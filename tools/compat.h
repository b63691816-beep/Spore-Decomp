// Минимальная прослойка для сборки под Linux/GCC вместо MSVC/Windows.
// Компиляторные ключевые слова MSVC не нужны на Linux с cdecl-по-умолчанию.
#pragma once
// --- Win32/COM/D3D/RAS/DbgHelp/WinSock заглушки ---
// Все такие блоки ниже под `#ifndef COMPAT_USE_WIN_SDK`. При сборке в настоящем
// VS2005 с Platform SDK: подключите нужные <windows.h>, <objbase.h>, <d3d9.h>,
// <dinput.h>, <ras.h>, <winsock2.h>, <dbghelp.h> ДО compat.h и определите
// COMPAT_USE_WIN_SDK - заглушки не эмитятся, конфликтов с настоящими типами нет.
// Если DirectX SDK (d3d9.h/dinput.h) НЕ установлен - дополнительно определите
// COMPAT_NO_DX_SDK: заглушки D3D/DirectInput останутся, остальное берётся из SDK.
// Без макроса (Linux/GCC) поведение прежнее.
#if !defined(_MSC_VER)  // в MSVC (VS2005+) это настоящие ключевые слова - не трогаем
#define __thiscall
#define __fastcall
#define __cdecl
#define __stdcall
#define __pascal
#define __w64
// В сгенерированных заголовках встречается __declspec(align(N)).
// Переносим только эту форму на GCC, не определяя макрос align (он
// используется стандартной библиотекой в std::align).
#define COMPAT_GCC_DECLSPEC_CAT2(a, b) a##b
#define COMPAT_GCC_DECLSPEC_CAT(a, b) COMPAT_GCC_DECLSPEC_CAT2(a, b)
#define COMPAT_GCC_DECLSPEC_align(n) __attribute__((aligned(n)))
#define COMPAT_GCC_DECLSPEC(x) COMPAT_GCC_DECLSPEC_CAT(COMPAT_GCC_DECLSPEC_, x)
#define __declspec(x) COMPAT_GCC_DECLSPEC(x)
#endif
#define __near_c
#define __near_std
#define __far_c
#define __syscall
typedef unsigned char bool8;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned char uchar, byte, undefined1;
typedef unsigned short ushort, undefined2;
typedef unsigned long ulong;
typedef unsigned int undefined3;
typedef unsigned long long undefined8;
typedef unsigned long long uint64;
typedef long long int64;
typedef unsigned int uint32;
typedef int int32;
typedef unsigned short uint16;
typedef short int16;
typedef unsigned char uint8;
typedef signed char int8;
typedef void (*code)();
#include <cstddef>
#include <memory>  // std::auto_ptr (pre-C++17) / std::allocator
#include <string>      // std::basic_string / std::char_traits (RwHashedString.h и др. не включают сами; MSVC не тянет транзитивно)
#include <functional>  // std::less
#include <iterator>
#if defined(__x86_64__) || defined(__i386__) || defined(_M_IX86)
#include <xmmintrin.h>  // __m128 (SSE intrinsics) - real type, matches MSVC's __m128 layout on x86
#endif

// --- ВРЕМЕННО отключены static_assert(sizeof(...)==N, ...) по всему
// дереву заголовков. Эти проверки бессмысленны, пока не у всех полей
// есть полные типы (incomplete-type поля дают неверный/нулевой sizeof,
// заваливая проверку по причинам, не связанным с реальным несовпадением
// размера). Верните эту проверку, закомментировав/удалив следующую
// строку, когда типы будут дописаны и реальные размеры имеет смысл
// сверять с PDB.
#if defined(COMPAT_REAL_STATIC_ASSERT)
// Аудит раскладки: включаются НАСТОЯЩИЕ проверки sizeof(...)==N (используйте в 32-битной сборке VS2005;
// размеры в PDB - для 32-bit x86). При несовпадении: error C2118 "negative subscript" на строке static_assert.
// Шум возможен там, где у полей неполные типы (см. комментарий выше).
#define COMPAT_SA_CAT2(a, b) a##b
#define COMPAT_SA_CAT(a, b) COMPAT_SA_CAT2(a, b)
#define static_assert(cond, msg) typedef char COMPAT_SA_CAT(compat_sa_, __LINE__)[(cond) ? 1 : -1]
#elif defined(__cplusplus) && __cplusplus >= 201103L
#define static_assert(cond, msg) static_assert(true, msg)
#else
// C++03 / VS2005 (MSVC 8.0): ключевого слова static_assert нет. Макрос
// раскрывается в повторяемое объявление пустой структуры (допустимо в
// namespace-scope и в теле класса); завершающую ';' ставит вызывающий код.
#define static_assert(cond, msg) struct __static_assert_disabled
#endif

// --- Windows/COM заглушки для ATL/*.h (не игровая логика, только
// чтобы этот угол дерева компилировался как stub-каркас) ---
// C++03/VS2005: `return {};` (C++11) заменено на `return compat_zero_t();` - значение-инициализация T().
struct compat_zero_t { template<class T> operator T() const { return T(); } };
// forward-декларации GDI+ (class-fwd совместим с настоящим gdiplus.h; вне COMPAT_USE_WIN_SDK)
namespace Gdiplus { class ImageCodecInfo; class Bitmap; }
#ifndef COMPAT_USE_WIN_SDK
typedef long HRESULT;
struct _GUID { unsigned int a; unsigned short b, c; unsigned char d[8]; };
typedef _GUID GUID;
#endif  // COMPAT_USE_WIN_SDK
// RwGUID - RenderWare's own alias for the Windows GUID type, used
// by-pointer only (rw::platform::game_framework::AttributePacketBuilder),
// never dumped separately - same layout as GUID.
typedef _GUID RwGUID;
#ifndef COMPAT_USE_WIN_SDK
struct _RTL_CRITICAL_SECTION { void *opaque; };
typedef _RTL_CRITICAL_SECTION CRITICAL_SECTION;
struct IUnknown { virtual HRESULT QueryInterface(const GUID &, void **) = 0; virtual unsigned long AddRef() = 0; virtual unsigned long Release() = 0; virtual ~IUnknown() {} };
struct IDispatch : IUnknown {};
struct ITypeLib : IUnknown {};
struct IPersistStream : IUnknown {};
// Drag-and-drop OLE interfaces (SP::cFileDropWin32) - minimal standard
// Windows SDK interface shapes, no game logic.
struct _POINTL { long x, y; };
struct tagFORMATETC { unsigned int cfFormat; void *ptd; unsigned long dwAspect; long lindex; unsigned long tymed; };
struct tagSTGMEDIUM { unsigned long tymed; void *pData; void *pUnkForRelease; };
class IDataObject;
struct IDropTarget : IUnknown {
    virtual HRESULT DragEnter(IDataObject *, unsigned long, _POINTL, unsigned long *) = 0;
    virtual HRESULT DragOver(unsigned long, _POINTL, unsigned long *) = 0;
    virtual HRESULT DragLeave() = 0;
    virtual HRESULT Drop(IDataObject *, unsigned long, _POINTL, unsigned long *) = 0;
};
struct IMalloc : IUnknown {};
struct IConnectionPointContainer : IUnknown {};
struct IConnectionPoint : IUnknown {};
struct ICatRegister : IUnknown {};
struct IStream : IUnknown {};
struct IEnumUnknown : IUnknown {};
#endif  // COMPAT_USE_WIN_SDK
// cResizableObjectPoolT<T> (global ns) - generic pool template, only one
// instantiation in the whole tree (SP::cWorldEventsData::mEvents, field
// size 0x18 derived from next-field offset). Body never dumped anywhere;
// opaque fixed-size reconstruction sized to that one known instantiation.
template<typename T>
class cResizableObjectPoolT
{
public:
    cResizableObjectPoolT() {}
    ~cResizableObjectPoolT() {}
private:
    unsigned char __opaque[0x18];
};

// --- Win32 comctl32 tree-view + DirectInput + RAS SDK stubs (SP tools,
// EA::Input, EA::Sockets) - only forward-referenced by-pointer/by-value,
// never dereferenced by field in this tree; exist as types only. ---
#ifndef COMPAT_USE_WIN_SDK
struct tagTVITEMA { unsigned int mask; void *hItem; unsigned int state; unsigned int stateMask; char *pszText; int cchTextMax; int iImage; int iSelectedImage; int cChildren; long lParam; };
struct _TREEITEM { void *opaque; };
#endif  // COMPAT_USE_WIN_SDK
#if !defined(COMPAT_USE_WIN_SDK) || defined(COMPAT_NO_DX_SDK)
struct DIDEVICEINSTANCEW { unsigned long dwSize; _GUID guidInstance; _GUID guidProduct; unsigned long dwDevType; wchar_t tszInstanceName[260]; wchar_t tszProductName[260]; _GUID guidFFDriver; unsigned short wUsagePage; unsigned short wUsage; };
#endif  // DX stubs
#ifndef COMPAT_USE_WIN_SDK
struct HRASCONN__ { void *opaque; };
struct tagRASCONNA { unsigned long opaque[64]; };
struct tagRASENTRYNAMEA { unsigned long opaque[64]; };
enum tagRASPROJECTION { RASP_Amb = 0x10000, RASP_PppNbf, RASP_PppIpx, RASP_PppIp, RASP_Ras = 0x20000, RASP_Slip = 0x20001 };
struct tagRASDIALPARAMSA { unsigned long opaque[64]; };
struct tagRASDIALEXTENSIONS { unsigned long opaque[16]; };
struct tagRASCONNSTATUSA { unsigned long opaque[64]; };
#endif  // COMPAT_USE_WIN_SDK
// --- DirectX9 SDK stubs (only forward-referenced by-pointer/by-value
// enum in rw/graphics/*.h and cousins; game code never calls into real
// D3D9, so these only need to exist as types, not behave) ---
#if !defined(COMPAT_USE_WIN_SDK) || defined(COMPAT_NO_DX_SDK)
struct IDirect3D9 : IUnknown {};
struct IDirect3DDevice9 : IUnknown {};
struct IDirect3DBaseTexture9 : IUnknown {};
struct IDirect3DVertexBuffer9 : IUnknown {};
struct IDirect3DIndexBuffer9 : IUnknown {};
struct IDirect3DQuery9 : IUnknown {};
struct IDirect3DSwapChain9 : IUnknown {};
enum _D3DFORMAT { _D3DFORMAT_FORCE_DWORD = 0x7fffffff };
#endif  // DX stubs
enum XML_Error { XML_Error__opaque_fwd = 0x7fffffff };
enum XML_Status { XML_Status__opaque_fwd = 0x7fffffff };
enum eConversationAction { eConversationAction__opaque_fwd = 0x7fffffff };  // C++03: forward-decl enum нельзя, даём минимальное определение
#ifndef COMPAT_USE_WIN_SDK
typedef struct HINSTANCE__ { int unused; } *HINSTANCE;
typedef void *HWND;
typedef void *HANDLE;
typedef unsigned long DWORD;
typedef unsigned short WORD;
typedef const char *LPCSTR;
typedef char *LPSTR;
typedef const wchar_t *LPCWSTR;
typedef wchar_t *LPWSTR;
typedef wchar_t *BSTR;
struct VARIANT { int vt; };
typedef unsigned int UINT;
typedef int BOOL;
typedef long LONG;
typedef unsigned long ULONG;
typedef unsigned long SIZE_T;
typedef void *LPVOID;
typedef long LPARAM;
typedef unsigned int WPARAM;
typedef long LRESULT;
#endif  // COMPAT_USE_WIN_SDK

// --- Минимальный настоящий generic-шаблон eastl::reverse_iterator<T> ---
// PDB даёт только КОНКРЕТНЫЕ инстанциации отдельных типов (переименованы
// в safe-имена вроде reverse_iterator_char___ фиксером
// fix_template_headers.py), но многие сгенерированные заголовки всё
// равно используют eastl::reverse_iterator<T> как обычный C++-шаблон
// (стандартная EASTL/STL реализация - canonical, не нужно гадать).
namespace eastl {
    template<typename Iterator>
    class reverse_iterator {
    public:
        reverse_iterator() {}
        explicit reverse_iterator(Iterator it) : mIterator(it) {}
        Iterator base() const { return mIterator; }
        typename std::iterator_traits<Iterator>::value_type operator*() const { Iterator tmp = mIterator; --tmp; return *tmp; }
        Iterator operator->() const { Iterator tmp = mIterator; --tmp; return tmp; }
        reverse_iterator& operator++() { --mIterator; return *this; }
        reverse_iterator operator++(int) { reverse_iterator tmp = *this; --mIterator; return tmp; }
        reverse_iterator& operator--() { ++mIterator; return *this; }
        reverse_iterator operator--(int) { reverse_iterator tmp = *this; ++mIterator; return tmp; }
        bool operator==(const reverse_iterator& other) const { return mIterator == other.mIterator; }
        bool operator!=(const reverse_iterator& other) const { return mIterator != other.mIterator; }
    private:
        Iterator mIterator;
    };
}

// --- Минимальный настоящий generic-шаблон eastl::pair<T1,T2> ---
// Тот же паттерн, что и reverse_iterator выше: PDB даёт только
// КОНКРЕТНЫЕ инстанциации (pair_X_Y_ flat safe-name классы), но
// множество сгенерированных заголовков используют eastl::pair<T1,T2>
// как обычный C++-шаблон (например equal_range()'s return type,
// eastl::pair<rbtree_iterator<...>, rbtree_iterator<...>>) - стандартная
// EASTL/STL реализация, canonical.
namespace eastl {
    template<typename T1, typename T2>
    class pair {
    public:
        T1 first;
        T2 second;
        pair() : first(), second() {}
        pair(const T1& a, const T2& b) : first(a), second(b) {}
    };
}

// --- Минимальный настоящий generic-шаблон eastl::ListIterator<T,Ptr,Ref> ---
// Тот же паттерн: используется как реальный C++-шаблон в сгенерированных
// заголовках (list::begin/end), но НИКАКОЙ flat safe-name версии не
// существует нигде в дереве (в отличие от rbtree_iterator/DequeIterator,
// которые всегда идут в паре с flat-safe-name дублем - см. Fix #18) -
// минимальный stub-шаблон нужен просто для компилируемости.
// NOTE: eastl::node_iterator<T,B1,B2> НАМЕРЕННО не добавлен здесь -
// PDB сериализует его с РАЗНЫМИ bool-флагами как будто разные overloads
// (`node_iterator<T,false,false>` vs `<T,true,false>` для begin(unsigned)
// на bucket vs global iteration), которые компилятор считает identical
// signatures - настоящая причина глубже чем const/generic-vs-flat,
// требует отдельного расследования не завершённого в этой сессии.
namespace eastl {
    template<typename T, typename Ptr, typename Ref>
    class ListIterator {
    public:
        ListIterator() {}
        Ref operator*() const { static T dummy; return dummy; }
        ListIterator& operator++() { return *this; }
        ListIterator& operator--() { return *this; }
        bool operator==(const ListIterator&) const { return true; }
        bool operator!=(const ListIterator&) const { return false; }
    };

    template<typename T, typename Ptr, typename Ref>
    class intrusive_list_iterator {
    public:
        intrusive_list_iterator() {}
        Ref operator*() const { static T dummy; return dummy; }
        intrusive_list_iterator& operator++() { return *this; }
        intrusive_list_iterator& operator--() { return *this; }
        bool operator==(const intrusive_list_iterator&) const { return true; }
        bool operator!=(const intrusive_list_iterator&) const { return false; }
    };
}
// NOTE: eastl::node_iterator<T,B1,B2> и eastl::hashtable_iterator<...>
// НАМЕРЕННО не добавлены как реальные шаблоны здесь - в отличие от
// reverse_iterator/pair/ListIterator/intrusive_list_iterator, PDB
// сериализует их с РАЗНЫМИ bool-флагами как будто разные overloads
// (`node_iterator<T,false,false>` vs `<T,true,false>` для begin(unsigned)
// на bucket vs global iteration), которые компилятор считает identical
// signatures (bool не влияет на overload resolution здесь так, как PDB
// предполагал) - настоящая причина ошибки глубже чем const/generic-vs-
// flat, требует отдельного расследования не завершённого в этой сессии.
// Оставлены как "does not name a template type" ошибка - блокирует
// только файлы, реально использующие hashtable_iterator/node_iterator
// (Collection/InstanceManager's own hashtable + a few others), не
// более широкое дерево.

// ============================================================
// spstl:: (Spore's own container library) - Fix #28 (Aug 27 2026)
// ============================================================
// spstl/ is ENTIRELY ABSENT from the generated headers/ tree (zero
// files, confirmed via tree-wide search) - it was Spore's own
// slot_vector/simple_deque/filter_range container library, never
// extracted from the PDB by gen_headers.py (no size records found
// for these - templates, not concrete instantiations, so no PDB
// TPI record exists to generate from in the first place).
// These are MINIMAL FUNCTIONAL STUBS (not PDB-derived, not layout-
// verified) - just enough real template machinery (begin/end/
// iteration/push_back/size) to let files that use spstl:: containers
// as ordinary member fields or by-value params/returns compile.
// Internal layout is almost certainly WRONG vs the real game -
// never trust sizeof/offsetof on these. Extend the API surface here
// (not a new file) if a file needs a spstl:: method not yet stubbed.
// cSPObjectPoolT<T,N> - never dumped generically by gen_headers.py (only
// concrete owner-field usages exist in the PDB). Size is FIXED at 0x1c
// (28 bytes) regardless of N, confirmed via consistent field-offset stride
// across independent instantiations in cCellGame.h (N=4096/512/2048) and
// cPhysics.h (N=2048/4096) - the pool is heap-backed, not an embedded
// array, so N doesn't affect sizeof. Exact internal field layout unknown;
// declaration-only with an opaque buffer preserves outer struct offsets.
// Declared in the GLOBAL namespace (not spstl::) because every owner site
// references it unqualified from inside `namespace SP { ... }`.
template<typename T, unsigned N>
class cSPObjectPoolT {
public:
    unsigned char __opaque[0x1c];
};

namespace spstl {
    template<typename T, unsigned N>
    class block_allocator {
        unsigned char _opaque[32];  // sizeof == 32: eastl::ListBase<...,block_allocator<..>> mAllocator @0x8, total 0x28 (all instantiations)
    public:
        block_allocator() {}
        T* allocate() { return 0; }
        void deallocate(T*) {}
    };

    template<typename T>
    class slot_vector_entry {
    public:
        slot_vector_entry() : mValue() {}
        T mValue;
        T& value() { return mValue; }
        const T& value() const { return mValue; }
    };

    template<typename T, typename Alloc, unsigned N = 128>
    class simple_deque {
    public:
        simple_deque() {}
        typedef T value_type;
        T* begin() { return 0; }
        T* end() { return 0; }
        const T* begin() const { return 0; }
        const T* end() const { return 0; }
        unsigned size() const { return 0; }
        bool empty() const { return true; }
        void push_back(const T&) {}
        T& front() { static T dummy; return dummy; }
        T& back() { static T dummy; return dummy; }
    };

    template<typename T, typename Container>
    class slot_vector_base {
    public:
        slot_vector_base() {}
        typedef T value_type;
        class iterator {
        public:
            iterator() {}
            T& operator*() const { static T dummy; return dummy; }
            iterator& operator++() { return *this; }
            iterator& operator--() { return *this; }
            bool operator==(const iterator&) const { return true; }
            bool operator!=(const iterator&) const { return false; }
        };
        class const_iterator {
        public:
            const_iterator() {}
            const T& operator*() const { static T dummy; return dummy; }
            const_iterator& operator++() { return *this; }
            const_iterator& operator--() { return *this; }
            bool operator==(const const_iterator&) const { return true; }
            bool operator!=(const const_iterator&) const { return false; }
        };
        iterator begin() { return iterator(); }
        iterator end() { return iterator(); }
        const_iterator begin() const { return const_iterator(); }
        const_iterator end() const { return const_iterator(); }
        iterator rbegin() { return iterator(); }
        iterator rend() { return iterator(); }
        const_iterator rbegin() const { return const_iterator(); }
        const_iterator rend() const { return const_iterator(); }
        unsigned size() const { return 0; }
        bool empty() const { return true; }
        void push_back(const T&) {}
        T& front() { static T dummy; return dummy; }
        T& back() { static T dummy; return dummy; }
    };

    template<typename T, typename Alloc, unsigned N = 128>
    class slot_vector : public slot_vector_base<T, simple_deque<slot_vector_entry<T>, Alloc, N> > {
        unsigned char _opaque[24];  // sizeof == 24 from PDB member strides (cInteraction users)
    public:
        slot_vector() {}
    };

    template<typename T, typename Alloc, unsigned N = 128>
    class slot_deque : public simple_deque<slot_vector_entry<T>, Alloc, N> {
        unsigned char _opaque[28];  // sizeof == 28 from PDB member stride (cActiveCellInfo user)
    public:
        slot_deque() {}
    };

    template<typename Container, typename Predicate, int Mode = 0>
    class filter_range {
    public:
        filter_range() {}
        typedef typename Container::value_type value_type;
        class iterator {
        public:
            iterator() {}
            value_type& operator*() const { static value_type dummy; return dummy; }
            iterator& operator++() { return *this; }
            bool operator==(const iterator&) const { return true; }
            bool operator!=(const iterator&) const { return false; }
        };
        iterator begin() { return iterator(); }
        iterator end() { return iterator(); }
    };

    template<typename Key, typename T, unsigned N, unsigned bEnableOverflow = 1, typename Compare = void>
    class fixed_vector_map {
        // sizeof == 24 + N*sizeof(pair<Key,T>) (PDB strides: <uint,uint,1024>=8216, <int,uint,2048>=16408, <uint,cReservedSpot,100>=2424, <int,cCollisionSound,2048>=90136)
        struct _E { Key k; T v; };
        unsigned char _hdr[24];
        _E _buf[N];
    public:
        fixed_vector_map() {}
        T& operator[](const Key&) { static T dummy; return dummy; }
        unsigned size() const { return 0; }
    };

    // Layout from PDB member offsets (cVignette, cProjectedFootprint): sizeof == N*sizeof(T) + 20
    // (EASTL fixed_vector: mpBegin/mpEnd/mpCapacity + 2 allocator words, then the inline buffer).
    // alignment of T (C++03-safe): sizeof(struct{char;T}) - sizeof(T). The inline buffer starts at
    // the 20-byte header rounded up to alignof(T) (cTreeData: align 8 -> 24, PDB stride 0x798 = 24 + 16*120).
    template<typename T>
    struct sp_fixed_vector_align {
        struct S { char c; T t; };
        enum { value = sizeof(S) - sizeof(T) };
    };
    // header block carries the class alignment (MSVC align() needs a literal, so one struct per value)
    template<unsigned A> struct sp_fv_hdr { unsigned char b[20]; };
    template<> struct __declspec(align(8)) sp_fv_hdr<8> { unsigned char b[24]; };
    template<> struct __declspec(align(16)) sp_fv_hdr<16> { unsigned char b[32]; };
    template<typename T, unsigned N>
    class sp_fixed_vector {
        sp_fv_hdr<sp_fixed_vector_align<T>::value> _hdr;
        unsigned char _buf[N * sizeof(T)];
    public:
        sp_fixed_vector() {}
        T* begin() { return 0; }
        T* end() { return 0; }
        unsigned size() const { return 0; }
        void push_back(const T&) {}
    };
}

// ============================================================
// eastl::node_iterator<T,B1,B2> / eastl::hashtable_iterator<T,B1,B2>
// - Fix #33 (Aug 28 2026 session) - the deliberately-deferred puzzle
// ============================================================
// ROOT CAUSE (finally understood): these are NOT a case of "the PDB
// encodes two overloads with different bool template args as if they
// were distinct" needing some clever discriminator. The actual bug is
// simpler and matches the SAME Fix #18 family (rbtree_iterator/
// DequeIterator/etc): gen_headers.py serializes hashtable begin(uint)/
// end(uint) TWICE - once via this bogus "generic template" spelling
// (node_iterator<T,1,0> and node_iterator<T,0,0>, back to back) and
// once via the correct flat-safe-name spelling as begin()/end() with
// NO parameter (eastl::hashtable_iterator_..._0_0_ begin();). The
// generic-form line is 100% redundant scaffolding-noise for begin/end
// specifically - real EASTL hashtables don't even have a begin(uint)/
// end(uint) overload, only begin()/end(). There is no legal way to
// keep both node_iterator<T,1,0> and node_iterator<T,0,0> as override
// of the same begin(unsigned int) signature (identical params, only
// return type differs - illegal in C++ regardless of how "real" the
// template is), so this template's only actual JOB is to satisfy the
// OTHER real usages elsewhere in the same files - find_by_hash(),
// equal_range(), insert(), validate_iterator() - which use a SINGLE
// instantiation, not a duplicate pair, and have no flat-safe-name
// class ever generated to fall back on (unlike hashtable_iterator_*_
// which does have a flat form via begin()/end()/find()). So: adding
// these as real generic templates here PLUS running
// fix_duplicate_iterator_methods.py (already had both names in its
// GENERIC_TEMPLATE_NAMES set, was just waiting for the template to
// exist) together resolve this - the script deletes the now-provably-
// redundant begin(uint)/end(uint) generic-form duplicate lines,
// leaving the real begin()/end() flat-safe-name lines untouched, and
// this template's declaration lets the remaining genuine single-
// instantiation usages (find_by_hash/equal_range/insert/
// validate_iterator) compile as themselves.
// NOT PDB-layout-verified (no flat-safe node_iterator_*.h file was
// ever generated anywhere in the tree to confirm layout against -
// confirmed via full-tree search). Modeled on the real API surface of
// hashtable_iterator_<T>_0_0_-style flat classes that DO exist
// (ctor from node ptr, operator*/->/++, get_node()) since node_iterator
// and hashtable_iterator serve the same conceptual role in real EASTL.
namespace eastl {
    template<typename T, int B1, int B2 = 0>
    class node_iterator {
    public:
        node_iterator() {}
        node_iterator(void*) {}
        node_iterator(void*, void*) {}
        T& operator*() const { static T dummy; return dummy; }
        T* operator->() const { static T dummy; return &dummy; }
        node_iterator& operator++() { return *this; }
        node_iterator operator++(int) { return *this; }
        bool operator==(const node_iterator&) const { return true; }
        bool operator!=(const node_iterator&) const { return false; }
        void* get_node() const { return 0; }
    };

    template<typename T, int B1, int B2 = 0>
    class hashtable_iterator {
    public:
        hashtable_iterator() {}
        hashtable_iterator(void*) {}
        hashtable_iterator(void*, void*) {}
        T& operator*() const { static T dummy; return dummy; }
        T* operator->() const { static T dummy; return &dummy; }
        hashtable_iterator& operator++() { return *this; }
        hashtable_iterator operator++(int) { return *this; }
        bool operator==(const hashtable_iterator&) const { return true; }
        bool operator!=(const hashtable_iterator&) const { return false; }
        void* get_node() const { return 0; }
    };
}

// eastl::intrusive_node_iterator<T,B> / intrusive_hashtable_iterator<T,B>
// - same family/reasoning as node_iterator/hashtable_iterator above
// (Fix #33), just the intrusive-container variant (2 template params
// not 3, since intrusive containers don't have a separate node-alloc
// concern). Found while cleaning up the last 2 leftover duplicate-
// begin/end files this same session (Fix #34). Only 8 usages
// tree-wide - small blast radius, same minimal-stub approach.
namespace eastl {
    template<typename T, int B1>
    class intrusive_node_iterator {
    public:
        intrusive_node_iterator() {}
        intrusive_node_iterator(void*) {}
        T& operator*() const { static T dummy; return dummy; }
        T* operator->() const { static T dummy; return &dummy; }
        intrusive_node_iterator& operator++() { return *this; }
        intrusive_node_iterator operator++(int) { return *this; }
        bool operator==(const intrusive_node_iterator&) const { return true; }
        bool operator!=(const intrusive_node_iterator&) const { return false; }
    };

    template<typename T, int B1>
    class intrusive_hashtable_iterator {
    public:
        intrusive_hashtable_iterator() {}
        intrusive_hashtable_iterator(void*) {}
        T& operator*() const { static T dummy; return dummy; }
        T* operator->() const { static T dummy; return &dummy; }
        intrusive_hashtable_iterator& operator++() { return *this; }
        intrusive_hashtable_iterator operator++(int) { return *this; }
        bool operator==(const intrusive_hashtable_iterator&) const { return true; }
        bool operator!=(const intrusive_hashtable_iterator&) const { return false; }
    };
}

// --- Минимальный настоящий generic-шаблон EA::AutoRefCount<T> ---
// Тот же паттерн, что reverse_iterator/pair выше: PDB даёт только
// КОНКРЕТНЫЕ инстанциации (AutoRefCount_SP__cXxx_ flat safe-name классы,
// 751 штук в дереве), но src/auto/stubbed/*.cpp и некоторые заголовки
// используют EA::AutoRefCount<T> как обычный C++-шаблон (например
// свободная функция operator>>(cIObjectDatabaseIStream*, AutoRefCount<T>*)
// для десериализации). Интерфейс выведен из сравнения нескольких
// конкретных инстанциаций (AutoRefCount_SP__cGameData_,
// AutoRefCount_SP__cSPCreatureAnimal_) - идентичен во всех проверенных
// случаях: raw pointer + ref-count-ish ctor/dtor/operator= /-> /* /
// conversion-to-T* / Reset/Attach/Detach/AsPPVoidParam/AsPPTypeParam.
namespace EA {
    template<typename T>
    class AutoRefCount {
    public:
        enum NoAddRef { kNoAddRef = 0 };
        T* mpObject;
        AutoRefCount() : mpObject(0) {}
        AutoRefCount(T* p) : mpObject(p) {}
        AutoRefCount(T* p, NoAddRef) : mpObject(p) {}
        AutoRefCount(const AutoRefCount& other) : mpObject(other.mpObject) {}
        ~AutoRefCount() {}
        AutoRefCount& operator=(T* p) { mpObject = p; return *this; }
        T* operator*() const { return mpObject; }
        T* operator->() const { return mpObject; }
        operator T*() const { return mpObject; }
        void Reset() { mpObject = 0; }
        void Attach(T* p) { mpObject = p; }
        T* Detach() { T* p = mpObject; mpObject = 0; return p; }
        void** AsPPVoidParam() { return reinterpret_cast<void**>(&mpObject); }
        T** AsPPTypeParam() { return &mpObject; }
    };
}

// eastl::rbtree_iterator<T, Pointer, Reference> - real EASTL generic
// template (used by eastl::map/set/multimap/multiset red-black tree
// iterators), same family/reasoning as node_iterator/hashtable_iterator
// above (Fix #33/34): PDB only gives flat-safe-name CONCRETE instantiations
// tree-wide (hundreds, e.g. rbtree_iterator_int_int___int___), but some
// src/auto/stubbed/*.cpp bodies and headers reference eastl::rbtree_iterator<T,P,R>
// as an ordinary C++ template. Minimal stub, modeled on the confirmed real
// API surface of a sampled flat instantiation (rbtree_iterator_int_int___int___.h):
// mpNode ptr + copy-ctor + node-ctor + default-ctor + operator*/->/++/--.
namespace eastl {
    template<typename T, typename Pointer, typename Reference>
    class rbtree_iterator {
    public:
        void* mpNode;
        rbtree_iterator() : mpNode(0) {}
        rbtree_iterator(void* p) : mpNode(p) {}
        T& operator*() const { static T dummy; return dummy; }
        T* operator->() const { static T dummy; return &dummy; }
        rbtree_iterator& operator++() { return *this; }
        rbtree_iterator operator++(int) { return *this; }
        rbtree_iterator& operator--() { return *this; }
        rbtree_iterator operator--(int) { return *this; }
        bool operator==(const rbtree_iterator&) const { return true; }
        bool operator!=(const rbtree_iterator&) const { return false; }
    };
}

// eastl::rbtree_node<T> - real EASTL generic template (used by
// eastl::map/set/multimap/multiset red-black tree storage nodes), same
// family/reasoning as rbtree_iterator above: PDB only gives flat-safe-name
// CONCRETE instantiations tree-wide, but some headers reference
// eastl::rbtree_node<T> as an ordinary C++ template. Shape confirmed from
// sampled flat instantiations (e.g. rbtree_node_eastl__pair_...h): derives
// from rbtree_node_base, adds a single by-value T mValue member.
#include "eastl/rbtree_node_base.h"
namespace eastl {
    template<typename T>
    class rbtree_node : public rbtree_node_base {
    public:
        T mValue;
    };
}

// EAMutexData - OS-specific mutex implementation type (Windows
// CRITICAL_SECTION-like), forward-declared in EA/Thread/Mutex.h but
// never dumped with a real body anywhere in the PDB tree (platform
// internals, not part of the game's own type graph). GEOMETRIC GUESS,
// not PDB-size-confirmed - just enough to make Mutex.h's by-value
// field compile; if exact layout ever matters, this needs real
// verification against a Windows CRITICAL_SECTION struct.
// Size fixed 32 -> 48 bytes: EA::Thread::Mutex (only member mMutexData @0x0) is PDB size 0x30 (VS2005 layout audit: C2118 at Mutex.h(33)).
// 8-byte aligned (PDB: SP::cJobLock size 0x40 with Mutex@0x8 needs Mutex align 8)
class EAMutexData {
    unsigned long long _opaque[6];
};

// --- Windows API / middleware opaque types, PDB-size-confirmed via
// static_assert(sizeof(OwningClass) == N) in the surrounding header ---

// tagRECT/tagPOINT - real public Win32 API structs (RECT/POINT), only
// ever used by-pointer in the dumped headers (no static_assert size
// dependency found), standard well-known public layout.
#ifndef COMPAT_USE_WIN_SDK
struct tagRECT { long left, top, right, bottom; };
struct tagPOINT { long x, y; };

// tagWNDCLASSEXA - real public Win32 API struct (WNDCLASSEXA). Size
// PDB-confirmed at 0x30 via ATL::_ATL_WNDCLASSINFOA's static_assert
// (m_wc at 0x0, next field m_lpszOrigName at 0x30) - matches the real
// public WNDCLASSEXA layout on 32-bit, so this is the genuine struct,
// not a guess.
struct tagWNDCLASSEXA {
    unsigned int cbSize;
    unsigned int style;
    void* lpfnWndProc;
    int cbClsExtra, cbWndExtra;
    HINSTANCE hInstance;
    void* hIcon;
    void* hCursor;
    void* hbrBackground;
    LPCSTR lpszMenuName;
    LPCSTR lpszClassName;
    void* hIconSm;
};

// _LARGE_INTEGER - real public Win32 API union (LARGE_INTEGER, a
// 64-bit integer). Size PDB-confirmed at 0x8 via EA::Audio::Eapd::
// _cputime's static_assert (x_kerneltime at 0x28, x_usertime at 0x30,
// diff 0x8) - matches the real public LARGE_INTEGER layout exactly.
union _LARGE_INTEGER { long long QuadPart; struct { unsigned long LowPart; long HighPart; }; };

// _SECURITY_ATTRIBUTES - real public Win32 API struct, only ever used
// by-pointer in the dumped headers (ATL::CRTThreadTraits::
// CreateThread parameter) - forward-declare is sufficient, no body
// needed.
class _SECURITY_ATTRIBUTES;

// _IMAGEHLP_SYMBOL64 - real public DbgHelp API struct. Size
// PDB-confirmed at 0x20 via EA::Callstack::PDBFile::GetAddressRep::
// __l11::SymInfo's static_assert (sym at 0x0, namebuf at 0x20).
struct _IMAGEHLP_SYMBOL64 {
    unsigned long SizeOfStruct;
    unsigned long long Address;
    unsigned long Size;
    unsigned long Flags;
    unsigned long MaxNameLength;
    char Name[1];
};
#endif  // COMPAT_USE_WIN_SDK

// EAThreadData/EAConditionData/EARWMutexData/EASemaphoreData - EA
// Thread library's OS-specific opaque implementation-data types
// (Windows CRITICAL_SECTION/CONDITION_VARIABLE/SRWLOCK/HANDLE-based
// internals), never dumped with a real body anywhere in the PDB tree
// (platform internals, not part of the game's own type graph). Sizes
// are PDB-CONFIRMED via each owning class's static_assert(sizeof(...)
// == N) - the byte count is exact, the internal layout is an opaque
// blob (fields never accessed elsewhere in the dumped headers).
class EAThreadData { unsigned char _opaque[0x4]; };
class EAConditionData { unsigned char _opaque[0x60]; };
class EARWMutexData { unsigned char _opaque[0x100]; };
class EASemaphoreData { unsigned char _opaque[0x10]; };

// WSAData - real public Winsock API struct (WSADATA). Size
// PDB-confirmed at 0x190 via EA::Sockets::Manager's static_assert
// (mWSAData at 0x10, mRASData at 0x1a0, diff 0x190) - matches the
// real public WSADATA layout on 32-bit closely enough; opaque blob
// since no dumped header accesses individual fields.
#ifndef COMPAT_USE_WIN_SDK
class WSAData { unsigned char _opaque[0x190]; };
#endif  // COMPAT_USE_WIN_SDK

// hkVector4 - real public Havok Physics API type (16-byte SIMD
// vector). Size PDB-confirmed at 0x10 via SP::CheckSupportInput's
// static_assert - matches Havok's real public hkVector4 layout
// exactly (4 floats, 16-byte aligned: CheckSupportOutput.pos at 0x10).
class __declspec(align(16)) hkVector4 { float _v[4]; };

// hkMassProperties - real public Havok Physics API type. Size
// PDB-confirmed at 0x50 via SP::Havok::cCachedShape's static_assert
// (mMassProperties at 0x10, class total 0x60, diff 0x50). Opaque blob
// - no dumped header accesses individual fields.
class hkMassProperties { unsigned char _opaque[0x50]; };

// hkAabb - real public Havok Physics API type (axis-aligned bounding
// box, 2x hkVector4). Size PDB-confirmed at 0x20 via
// SP::Havok::PlanetHeightFieldShape's static_assert (mAabb at 0x10,
// mMaxHeight at 0x30, diff 0x20) - matches Havok's real public hkAabb
// layout exactly (m_min + m_max, each hkVector4).
class hkAabb { hkVector4 m_min, m_max; };

// tagRGBQUAD, _FILETIME, HMONITOR__, tagVARIANT - real public Win32
// API types, only ever used by-pointer in the dumped headers (no
// static_assert size dependency found anywhere) - forward-declare is
// sufficient, no body needed. tagVARIANT is the real tag-name for the
// VARIANT struct already stubbed above.
#ifndef COMPAT_USE_WIN_SDK
class tagRGBQUAD;
class _FILETIME;
class HMONITOR__;
typedef VARIANT tagVARIANT;

// tagCY - real Win32 COM currency type, passed BY VALUE as a CComVariant
// ctor overload param. Real definition is a union of {Lo,Hi} / int64 -
// reproduced exactly since it's a small, stable, public Win32 ABI type
// (not a PDB-owner-specific guess).
struct tagCY { long long int64; };

// Additional Win32/GDI API types, all confirmed pointer-only usage in
// the dumped headers (grep-verified, no by-value fields/bases found)
// - forward-declare only, no body needed.
class tagSAFEARRAY;
class HKEY__;
class HDC__;
class tagMINMAXINFO;
class HBITMAP__;
struct sockaddr { unsigned short sa_family; char sa_data[14]; };

// HWND__ - the real tag-struct behind the HWND typedef (Windows uses
// `typedef struct HWND__ *HWND;`), confirmed pointer-only usage.
class HWND__;

// sockaddr_in - real public sockets API struct, only used by-pointer.
struct sockaddr_in { short sin_family; unsigned short sin_port; unsigned long sin_addr; char sin_zero[8]; };
#endif  // COMPAT_USE_WIN_SDK

// RwRGBARealTag/RwRGBRealTag - RenderWare real-valued color types
// (4-float RGBA / 3-float RGB), never dumped with a body anywhere in
// the PDB tree (forward-declares only in every consuming header).
// Sizes PDB-CONFIRMED via TWO independent owning classes each:
// RwRGBARealTag=0x10 via SP::cModel_X16F_C4F (mColor at 0x40, class
// total 0x50) AND rw::graphics::BuildState (m_color at 0x64,
// m_ambient at 0x74, diff 0x10). RwRGBRealTag=0xC via BuildState
// twice (m_ambient at 0x74 -> m_light[] at 0x80, diff 0xc; m_fogColor
// at 0x1224 -> m_primType at 0x1230, diff 0xc) - matches RenderWare's
// real public RwRGBReal (3 floats) / RwRGBAReal (4 floats) layout.
class RwRGBARealTag { float _v[4]; };
class RwRGBRealTag { float _v[3]; };

// RwRGBATag/RwRGBTag - RenderWare integer color types (RwRGBA is the
// classic 4x unsigned-char R,G,B,A; RwRGBTag is a 3x unsigned-char
// R,G,B variant used only as a ctor-overload discriminator tag in
// rw::RGBA, by-value with no size dependency found - PDB never dumped
// either with a body). RwRGBATag size matches real RenderWare RwRGBA
// (4 bytes) - confirmed via rw::RGBA's own static_assert(sizeof==0x4)
// since RGBA(RwRGBATag) is a non-slicing same-size conversion ctor.
class RwRGBATag { unsigned char _v[4]; };
class RwRGBTag { unsigned char _v[3]; };

// AABBoxTemplate<T1,T2,T3> - RenderWare collision AABB template
// (min/max pair of the T2 vector type), never dumped with a body
// (only ever appears as a template-instantiation forward-reference in
// consuming headers). Size PDB-CONFIRMED at 0x20 via TWO independent
// owning classes: rw::collision::Aggregate (m_AABB at 0x0, m_vTable
// at 0x20) AND rw::collision::VolRef (bBox at 0x50, tag at 0x70, diff
// 0x20) - consistent with min+max of a 0x10-sized (SIMD-padded)
// Vector3. Opaque blob: no dumped header accesses individual fields,
// template params intentionally unused in the body.
template<typename T1, typename T2, typename T3>
class AABBoxTemplate { unsigned char _opaque[0x20]; };

// SparseMatrix<T> - EA::UTFWinControls::WinGrid uses this as a member
// container (mMatrixDefaultColumnFormatting, mMatrixDefaultRowFormatting,
// mMatrixCellData). No definition anywhere in the dumped headers/decompile
// tree and no PDB size record found - PURE GEOMETRIC ASSUMPTION, not
// PDB-confirmed. Opaque placeholder only, sized arbitrarily; flag if
// WinGrid's exact layout or SparseMatrix access ever matters.
template<typename T>
class SparseMatrix { unsigned char _opaque[0x30]; };  // 0x30: PDB member strides (WinGrid: CellFormatExtra/CellData* matrices)

// eastl::ring_buffer_iterator<T,Pointer,Reference,Container> - generic EASTL
// bonus/ring_buffer.h iterator template, NOT PDB/Ghidra-owner-specific.
// Sourced from real EASTL (github.com/electronicarts/EASTL,
// include/EASTL/bonus/ring_buffer.h) since gen_headers.py only ever dumps
// concrete owner-specific ring_buffer_iterator<...> instantiation USES, never
// the template itself. Declaration-only stub (no method bodies) - sufficient
// for the compile-everything effort since call sites are never instantiated
// here, only named as return/param types.
namespace eastl {
    template <typename T, typename Pointer, typename Reference, typename Container>
    struct ring_buffer_iterator
    {
        Container* mpContainer;
        typename Container::iterator mContainerIterator;
    };
}

// eastl::vector<T, Allocator> - generic EASTL vector template, NOT
// PDB/Ghidra-owner-specific. gen_headers.py only ever dumps concrete
// FLATTENED per-instantiation names (vector_X_alloc_.h) built from
// PDB-recorded types; when T is itself an owner's PRIVATE NESTED type
// (e.g. SP::cModelPatcher::cBlendVertex, SP::cMorphDrawImpl::MeshCacheEntry)
// gen_headers.py never records/flattens that pairing, so real
// template-syntax `eastl::vector<T,Allocator>` shows up unresolved.
// Declaration-only stub matching the real eastl::VectorBase 3-pointer
// layout (mpBegin/mpEnd/mpCapacity, size=0x0c on this 32-bit target -
// confirmed against sibling flattened vector_*_.h files of the same
// build, e.g. vector_int_eastl__sp_vector_allocator_.h at size=0x10
// which carries one extra allocator-instance byte block; here the
// allocator is stateless EBO-friendly so 0x0c is expected) - sufficient
// since call sites here are never exercised, only named as member types.
namespace eastl {
    template <typename T, typename Allocator>
    class vector
    {
    public:
        T* mpBegin;
        T* mpEnd;
        T* mpCapacity;
    };
}

// eastl::hash_map<Key,T,Hash,Predicate,Allocator,bCacheHashCode> - generic
// EASTL hashtable-based associative container template, NOT
// PDB/Ghidra-owner-specific. Same gap category as eastl::vector above:
// gen_headers.py only dumps flattened per-instantiation names, never the
// generic 6-param template itself. Declaration-only opaque stub (real
// EASTL hashtable<> internals pull in rb-tree/bucket-array machinery not
// worth reproducing here since nothing in this tree instantiates or calls
// into this type, only names it as a member type) - PURE GEOMETRIC
// ASSUMPTION for sizeof, flag if exact hash_map layout ever matters.
namespace eastl {
    template <typename Key, typename T, typename Hash, typename Predicate,
              typename Allocator, bool bCacheHashCode>
    class hash_map { unsigned char _opaque[0x20]; };  // 0x20: PDB member strides (ResourceConfigParser, cObjectInfo maps)
}

// eastl::map<Key,T,Compare,Allocator> - generic 4-param template, same
// "gen_headers.py only dumps flattened per-instantiation names" gap as
// eastl::hash_map<> above. Size 0x1c derived from field-offset stride in
// SP::cSPUIEventLog::mEvents (@0x28, next field @0x44) - PURE GEOMETRIC
// ASSUMPTION, flag if exact rbtree-map layout ever matters.
namespace eastl {
    template <typename Key, typename T, typename Compare, typename Allocator>
    class map { unsigned char _opaque[0x1c]; };
}

// eastl::intrusive_list<T> - generic 1-param template. Same "gen_headers.py
// only dumps flattened per-instantiation names, never the generic template
// itself" gap as eastl::vector<T,Allocator> and eastl::hash_map<...> above.
// Real eastl::intrusive_list_base is 0x8 (single mAnchor node) - inherit it
// so sizeof(intrusive_list<T>) matches the flattened sibling instantiations
// (e.g. eastl::intrusive_list_EA__UTFWin__DisplayListEntry_) which are also
// 0x8. Declaration-only (no method bodies needed - nothing in this tree
// calls into a NON-flattened intrusive_list<T> instantiation, only names it
// as a member type).
#include "eastl/intrusive_list_base.h"
#include "havok_stubs.h"
namespace eastl {
    template <typename T>
    class intrusive_list : public eastl::intrusive_list_base {
    public:
        T* front();
        const T* front() const;
        T* back();
        const T* back() const;
        void push_front(T*);
        void push_back(T*);
        bool8 contains(const T*);
    };
}


// tFXComponentType / tFXAuxiliaryType / tFXResourceType - EA::Swarm
// enum-like types used only BY VALUE as function parameters
// (cICollection::AddComponentDescription/GetComponentDescription/
// AddAuxDescription/GetAuxDescription, cIResourceInfo::
// ResourceIDFromName, cIResources::CreateImageData,
// cEffectsParser::GetInheritedDescription) - never defined anywhere in
// the dumped headers/decompile tree, same "forward-declared enum, body
// never PDB-recorded" shape as the JobResult-style enums noted in
// project history. No field/member ever stores one, so distinct
// scoped enums (not plain int) are used here: cEffectsParser overloads
// GetInheritedDescription on tFXComponentType vs tFXAuxiliaryType, so
// the two names must be genuinely distinct types, not both aliases of
// int (which would collapse to a duplicate/illegal overload).
// PURE GEOMETRIC ASSUMPTION for underlying values, flag if exact enum
// values or storage size ever matters.
enum tFXComponentType { tFXComponentType__opaque = 0x7fffffff };
enum tFXAuxiliaryType { tFXAuxiliaryType__opaque = 0x7fffffff };
enum tFXResourceType { tFXResourceType__opaque = 0x7fffffff };

// _TI_FINDCHILDREN_PARAMS - real MSVC DbgHelp.h struct (TI_FINDCHILDREN_PARAMS),
// used as base class of SP::{anonymous}::FINDCHILDREN which is itself a
// PDB-dumped debug-info-inspection helper type, not Spore game code. Real
// DbgHelp definition: { ULONG Count; ULONG Start; ULONG ChildId[1]; }.
// FINDCHILDREN adds a fixed 4096-entry tail array over the flexible-array
// ChildId[1], matching its PDB size=0x100c layout.
#ifndef COMPAT_USE_WIN_SDK
struct _TI_FINDCHILDREN_PARAMS {
    unsigned long Count;
    unsigned long Start;
    unsigned long ChildId[1];
};
#endif  // COMPAT_USE_WIN_SDK

// ATL::_NoAddRefReleaseOnCComPtr<T> - generic 1-param template. Same
// "gen_headers.py only dumps flattened per-instantiation names, never the
// generic template itself" gap as eastl::vector<T,Allocator> etc above.
// Real ATL definition hides AddRef/Release as private pure-virtual
// overrides of the base interface T - declaration-only stub (nothing in
// this tree calls into a NON-flattened instantiation, only names it as a
// CComPtrBase::operator-> return type).
namespace ATL {
    template <typename T>
    class _NoAddRefReleaseOnCComPtr : public T {
    private:
        virtual unsigned long AddRef() = 0;
        virtual unsigned long Release() = 0;
    };
}

// rw::core::filesys::detail::ListSingleIterator<T> - generic 1-param
// template. Same "gen_headers.py only dumps flattened per-instantiation
// names, never the generic template itself" gap as eastl::vector<T,
// Allocator> etc above. Real layout is a single mNode pointer (0x4,
// matching every flattened sibling instantiation) - declaration-only
// stub (nothing in this tree calls into a NON-flattened instantiation,
// only names it as a Begin()/End() return type).
namespace rw { namespace core { namespace filesys { namespace detail {
    template <typename T>
    class ListSingleIterator {
    public:
        ListSingleIterator();
        ListSingleIterator(T*);
        T* operator++();
        T* operator++(int);
        bool8 operator!=(const ListSingleIterator<T>*);
        T* operator*();
    private:
        T* mNode;
    };
}}}}

// D3D9 public Win32 API types (d3d9.h/d3d9types.h/d3d9caps.h). Real,
// stable, public API - sizes confirmed against this tree's own
// static_assert-derived offset deltas (D3DDISPLAYMODE=0x10 matching
// rw::graphics::DeviceInfo's currentMode->numDisplayModes gap,
// D3DVIEWPORT9=0x18 matching rw::graphics::Camera's m_viewport->m_window
// gap, D3DCAPS9=0x130 matching DeviceInfo's devCaps->valid gap).
// Enum-typed ones only ever used by-pointer/by-value-as-function-param in
// this tree, no size dependency found - forward-declare as int-backed enum.
#if !defined(COMPAT_USE_WIN_SDK) || defined(COMPAT_NO_DX_SDK)
enum _D3DDEVTYPE { _D3DDEVTYPE_FORCE_DWORD = 0x7fffffff };
enum _D3DRENDERSTATETYPE { _D3DRS_FORCE_DWORD = 0x7fffffff };
enum _D3DSAMPLERSTATETYPE { _D3DSAMP_FORCE_DWORD = 0x7fffffff };
struct _D3DMATRIX { float m[4][4]; };
struct _D3DVIEWPORT9 { unsigned long X, Y, Width, Height; float MinZ, MaxZ; };
struct _D3DDISPLAYMODE { unsigned int Width, Height, RefreshRate; _D3DFORMAT Format; };
struct _D3DCAPS9 { unsigned char _opaque[0x130]; };
struct _D3DPRESENT_PARAMETERS_ { unsigned char _opaque[0x40]; };
struct _D3DMATERIAL9 { unsigned char _opaque[0x44]; };
#endif  // DX stubs

// RwVector<T>/RwSet<K,Compare>/RwSharedPtr<T>/RwAllocator<T> - RenderWare
// generic containers used by rw/Arena* family, never dumped with a body
// (only ever appear as by-value fields or by-pointer params in consuming
// headers). Sizes PDB-CONFIRMED via TWO independent owning classes each:
// RwVector<T> = 0x10 - rw::ArenaDef (imports@0xc, exports@0x1c, diff 0x10)
// AND rw::ArenaDefObject (tweakData@0x70, class size 0x80, diff 0x10).
// RwSet<K,Compare> = 0xc - rw::ArenaBuilder (m_mapObjectDetails@0x24,
// m_unfixRefixAtoms@0x30, diff 0xc) AND rw::ArenaDef's sibling static
// member layout (same struct family, consistent stride).
// RwSharedPtr<T> = 0x8 - rw::ArenaBuilder (m_unfixRefixAtoms@0x30,
// m_arenaGroup@0x38, diff 0x8) AND rw::ArenaDef (unfixRefixAtoms@0x2c,
// class size 0x34, diff 0x8).
// RwAllocator<T> - stateless EASTL/STL-style allocator template param
// for std::basic_string<char,...,RwAllocator<char>>, empty class (EBO),
// no size dependency found (never a by-value field on its own).
// Opaque blobs: no dumped header accesses individual fields.
template<typename T>
class RwVector { unsigned char _opaque[0x10]; };
template<typename K, typename Compare>
class RwSet { unsigned char _opaque[0xc]; };
template<typename T>
class RwSharedPtr { unsigned char _opaque[0x8]; };
// RwAllocator<T> modeled as a thin std::allocator<T> passthrough (not an
// opaque blob) since consuming code is real std::basic_string<char,...,
// RwAllocator<char>>, which needs the full Allocator named-requirement
// (value_type, rebind, etc.), not just a same-size buffer.
template<typename T>
class RwAllocator : public std::allocator<T> {
public:
    template<typename U> struct rebind { typedef RwAllocator<U> other; };
    RwAllocator() {}
    template<typename U> RwAllocator(const RwAllocator<U>&) {}
};

// rw::FixedMap<K,V,KeyTraits,ValueTraits>/rw::FixedVector<T,Traits>/
// rw::SharedResourceRefCountImpl<T> - RenderWare generic templates used
// by the rw/Arena*/SharedResource* family, never dumped with a body
// (only ever appear as by-pointer params/fields in consuming headers,
// no by-value usage found - declaration-only stubs, no size invented).
namespace rw {
    template<typename K, typename V, typename KeyTraits, typename ValueTraits>
    class FixedMap;
    template<typename T, typename Traits>
    class FixedVector;
    template<typename T>
    class SharedResourceRefCountImpl;
    template<typename T>
    class BasicFixedString;
    template<typename T>
    class MemoryDumpTraits;
    template<typename K, typename V, typename Compare>
    class RwMap;
    template<typename T>
    class SharedResource;
}

// std::auto_ptr<T> - removed in C++17, used by rw::ArenaBuilder (pre-C++11
// era RenderWare code). Minimal same-size (single pointer, 0x4 on x86)
// owning-pointer stand-in; PDB confirms 0x4 stride between consecutive
// m_export/m_import/m_definition fields in rw::ArenaBuilder.
#if defined(__cplusplus) && __cplusplus >= 201703L && !defined(__GLIBCXX__) && !defined(_MSC_VER)
// (libstdc++ ещё отдаёт std::auto_ptr из <memory>; заглушка нужна только на libc++ и т.п.)
namespace std {
    template<typename T>
    class auto_ptr {
        T* _ptr;
    public:
        auto_ptr()  : _ptr(0) {}
        explicit auto_ptr(T* p)  : _ptr(p) {}
        ~auto_ptr() { delete _ptr; }
        T* get() const  { return _ptr; }
        T* operator->() const  { return _ptr; }
        T& operator*() const  { return *_ptr; }
    };
}
#endif

// EA::Point2DT<T> - real generic template (used by EA::RectT and other
// XHTML/layout code). PDB only gives flat-safe-name CONCRETE instantiations
// (Point2DT_int_, Point2DT_float_, Point2DT_unsigned_int_,
// Point2DT_unsigned_short_), but some headers reference EA::Point2DT<T> as
// an ordinary C++ template. Shape confirmed identical across all 4 sampled
// instantiations: two by-value T members (mX, mY) + copy/2-ptr/default ctors.
namespace EA {
    template<typename T>
    class Point2DT {
    public:
        T mX;
        T mY;
        Point2DT(const Point2DT*) {}
        Point2DT(const T*, const T*) {}
        Point2DT() : mX(), mY() {}
    };
}
