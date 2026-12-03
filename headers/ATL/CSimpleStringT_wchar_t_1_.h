#pragma once
namespace ATL { class CSimpleStringT_wchar_t_0_; }
namespace ATL { class CStringData; }
namespace ATL { class IAtlStringMgr; }
#include "ATL/CSimpleStringT_wchar_t_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x30b75, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CSimpleStringT_wchar_t_1_
    {
    public:
        CSimpleStringT_wchar_t_1_(const wchar_t *, int, ATL::IAtlStringMgr *);
        CSimpleStringT_wchar_t_1_(const wchar_t *, ATL::IAtlStringMgr *);
        CSimpleStringT_wchar_t_1_(const ATL::CSimpleStringT_wchar_t_0_ *);
        CSimpleStringT_wchar_t_1_(const ATL::CSimpleStringT_wchar_t_1_ *);
        CSimpleStringT_wchar_t_1_(ATL::IAtlStringMgr *);
        ~CSimpleStringT_wchar_t_1_();
        operator ATL::CSimpleStringT_wchar_t_0_ &();
        ATL::CSimpleStringT_wchar_t_1_ * operator=(const wchar_t *);
        ATL::CSimpleStringT_wchar_t_1_ * operator=(const ATL::CSimpleStringT_wchar_t_0_ *);
        ATL::CSimpleStringT_wchar_t_1_ * operator+=(wchar_t);
        ATL::CSimpleStringT_wchar_t_1_ * operator+=(unsigned char);
        ATL::CSimpleStringT_wchar_t_1_ * operator+=(char);
        ATL::CSimpleStringT_wchar_t_1_ * operator+=(const wchar_t *);
        ATL::CSimpleStringT_wchar_t_1_ * operator+=(const ATL::CSimpleStringT_wchar_t_1_ *);
        wchar_t operator[](int);
        operator const wchar_t *();
        void Append(const ATL::CSimpleStringT_wchar_t_1_ *);
        void Append(const wchar_t *, int);
        void Append(const wchar_t *);
        void AppendChar(wchar_t);
        void Empty();
        void FreeExtra();
        int GetAllocLength();
        wchar_t GetAt(int);
        wchar_t * GetBuffer(int);
        wchar_t * GetBuffer();
        wchar_t * GetBufferSetLength(int);
        int GetLength();
        ATL::IAtlStringMgr * GetManager();
        const wchar_t * GetString();
        bool8 IsEmpty();
        wchar_t * LockBuffer();
        void UnlockBuffer();
        void Preallocate(int);
        void ReleaseBuffer(int);
        void ReleaseBufferSetLength(int);
        void Truncate(int);
        void SetAt(int, wchar_t);
        void SetManager(ATL::IAtlStringMgr *);
        void SetString(const wchar_t *, int);
        void SetString(const wchar_t *);
        static void CopyChars(wchar_t *, const wchar_t *, int);
        static void CopyCharsOverlapped(wchar_t *, const wchar_t *, int);
        static int StringLength(const wchar_t *);
        static int StringLength(const char *);
    protected:
        static void Concatenate(ATL::CSimpleStringT_wchar_t_1_ *, const wchar_t *, int, const wchar_t *, int);
        static void ThrowMemoryException();
    private:
        void Attach(ATL::CStringData *);
        void Fork(int);
        ATL::CStringData * GetData();
        wchar_t * PrepareWrite(int);
        void PrepareWrite2(int);
        void Reallocate(int);
        void SetLength(int);
        static ATL::CStringData * CloneData(ATL::CStringData *);
        wchar_t * m_pszData;  // 0x0
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CSimpleStringT_wchar_t_1_) == 0x4, "ATL::CSimpleStringT_wchar_t_1_ size mismatch vs pre-release PDB");
}
