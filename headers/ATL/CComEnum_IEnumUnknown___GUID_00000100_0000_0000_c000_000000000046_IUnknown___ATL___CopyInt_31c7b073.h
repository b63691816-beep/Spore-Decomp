#pragma once
namespace ATL { class _ATL_INTMAP_ENTRY; }
#include "ATL/CComMultiThreadModel.h"
// Generated from App1.pdb TPI stream - type_index=0x5f2ce, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

// ATL::CComEnumImpl<T,piid,Base,Copy>/CComObjectRootEx<ThreadModel>/
// _CopyInterface<T> - real ATL boilerplate templates (atlcom.h), never
// PDB-flattened anywhere in this tree (this is the only instantiation
// site found). Declaration-only stubs, local to this file since nothing
// else in the tree references them - same "generic template never
// PDB-dumped" gap category as eastl::vector<T,Allocator>/cCommandT<T>
// elsewhere in this project. No static_assert(sizeof) - PURE GEOMETRIC
// ASSUMPTION, flag if exact layout ever matters.
namespace ATL {
    template <typename T> class _CopyInterface {};
    template <typename Base, const _GUID *piid, typename T, typename Copy>
    class CComEnumImpl : public Base {};
    template <typename ThreadModel> class CComObjectRootEx {};
}
// IID_IEnumUnknown - standard Win32 COM GUID (00000100-0000-0000-C000-
// 000000000046), used as a template non-type parameter above. Declared
// extern (never defined/linked - nothing in this tree instantiates the
// enclosing class or reads the address), just needs to exist for the
// template argument to type-check.
extern const _GUID _GUID_00000100_0000_0000_c000_000000000046;

namespace ATL {
    class CComEnum_IEnumUnknown___GUID_00000100_0000_0000_c000_000000000046_IUnknown___ATL___CopyInterface_IUnknown__ATL__CComMultiThreadModel_ : public ATL::CComEnumImpl<IEnumUnknown,&_GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown> >, public ATL::CComObjectRootEx<ATL::CComMultiThreadModel>
    {
    public:
        static HRESULT _Cache(void *, const _GUID *, void * *, unsigned long);
        IUnknown * _GetRawUnknown();
        IUnknown * GetUnknown();
        HRESULT _InternalQueryInterface(const _GUID *, void * *);
        static const ATL::_ATL_INTMAP_ENTRY * _GetEntries();
        virtual unsigned long __stdcall AddRef() = 0;
        virtual unsigned long __stdcall Release() = 0;
        virtual HRESULT __stdcall QueryInterface(const _GUID *, void * *) = 0;
        CComEnum_IEnumUnknown___GUID_00000100_0000_0000_c000_000000000046_IUnknown___ATL___CopyInterface_IUnknown__ATL__CComMultiThreadModel_(const ATL::CComEnum_IEnumUnknown___GUID_00000100_0000_0000_c000_000000000046_IUnknown___ATL___CopyInterface_IUnknown__ATL__CComMultiThreadModel_ *);
        CComEnum_IEnumUnknown___GUID_00000100_0000_0000_c000_000000000046_IUnknown___ATL___CopyInterface_IUnknown__ATL__CComMultiThreadModel_();
        virtual ~CComEnum_IEnumUnknown___GUID_00000100_0000_0000_c000_000000000046_IUnknown___ATL___CopyInterface_IUnknown__ATL__CComMultiThreadModel_();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CComEnum_IEnumUnknown___GUID_00000100_0000_0000_c000_000000000046_IUnknown___ATL___CopyInterface_IUnknown__ATL__CComMultiThreadModel_) == 0x34, "ATL::CComEnum_IEnumUnknown___GUID_00000100_0000_0000_c000_000000000046_IUnknown___ATL___CopyInterface_IUnknown__ATL__CComMultiThreadModel_ size mismatch vs pre-release PDB");
}
