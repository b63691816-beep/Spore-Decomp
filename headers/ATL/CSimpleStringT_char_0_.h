#pragma once
namespace ATL { class CSimpleStringT_char_1_; }
namespace ATL { class CStringData; }
namespace ATL { class IAtlStringMgr; }
#include "ATL/CSimpleStringT_char_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x3020d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CSimpleStringT_char_0_
    {
    public:
        CSimpleStringT_char_0_(const char *, int, ATL::IAtlStringMgr *);
        CSimpleStringT_char_0_(const char *, ATL::IAtlStringMgr *);
        CSimpleStringT_char_0_(const ATL::CSimpleStringT_char_1_ *);
        CSimpleStringT_char_0_(const ATL::CSimpleStringT_char_0_ *);
        CSimpleStringT_char_0_(ATL::IAtlStringMgr *);
        ~CSimpleStringT_char_0_();
        operator ATL::CSimpleStringT_char_1_ &();
        ATL::CSimpleStringT_char_0_ * operator=(const char *);
        ATL::CSimpleStringT_char_0_ * operator=(const ATL::CSimpleStringT_char_1_ *);
        ATL::CSimpleStringT_char_0_ * operator+=(const ATL::CSimpleStringT_char_0_ *);
        ATL::CSimpleStringT_char_0_ * operator+=(wchar_t);
        ATL::CSimpleStringT_char_0_ * operator+=(unsigned char);
        ATL::CSimpleStringT_char_0_ * operator+=(char);
        ATL::CSimpleStringT_char_0_ * operator+=(const char *);
        char operator[](int);
        operator const char *();
        void Append(const ATL::CSimpleStringT_char_0_ *);
        void Append(const char *, int);
        void Append(const char *);
        void AppendChar(char);
        void Empty();
        void FreeExtra();
        int GetAllocLength();
        char GetAt(int);
        char * GetBuffer(int);
        char * GetBuffer();
        char * GetBufferSetLength(int);
        int GetLength();
        ATL::IAtlStringMgr * GetManager();
        const char * GetString();
        bool8 IsEmpty();
        char * LockBuffer();
        void UnlockBuffer();
        void Preallocate(int);
        void ReleaseBuffer(int);
        void ReleaseBufferSetLength(int);
        void Truncate(int);
        void SetAt(int, char);
        void SetManager(ATL::IAtlStringMgr *);
        void SetString(const char *, int);
        void SetString(const char *);
        static void CopyChars(char *, const char *, int);
        static void CopyCharsOverlapped(char *, const char *, int);
        static int StringLength(const wchar_t *);
        static int StringLength(const char *);
    protected:
        static void Concatenate(ATL::CSimpleStringT_char_0_ *, const char *, int, const char *, int);
        static void ThrowMemoryException();
    private:
        void Attach(ATL::CStringData *);
        void Fork(int);
        ATL::CStringData * GetData();
        char * PrepareWrite(int);
        void PrepareWrite2(int);
        void Reallocate(int);
        void SetLength(int);
        static ATL::CStringData * CloneData(ATL::CStringData *);
        char * m_pszData;  // 0x0
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CSimpleStringT_char_0_) == 0x4, "ATL::CSimpleStringT_char_0_ size mismatch vs pre-release PDB");
}
