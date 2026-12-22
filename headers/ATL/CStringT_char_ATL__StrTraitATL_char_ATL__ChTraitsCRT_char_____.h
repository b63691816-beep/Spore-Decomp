#pragma once
namespace ATL { class CSimpleStringT_char_0_; }
namespace ATL { class CSimpleStringT_char_1_; }
namespace ATL { class IAtlStringMgr; }
#include "ATL/CSimpleStringT_char_0_.h"
#include "ATL/CSimpleStringT_char_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x30349, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ : public ATL::CSimpleStringT_char_0_
    {
    public:
        CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____(const wchar_t *, int, ATL::IAtlStringMgr *);
        CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____(const wchar_t *, int);
        CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____(const char *, int, ATL::IAtlStringMgr *);
        CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____(const char *, int);
        CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____(wchar_t, int);
        CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____(char, int);
        CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____(const unsigned char *, ATL::IAtlStringMgr *);
        CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____(const unsigned char *);
        CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____(const wchar_t *, ATL::IAtlStringMgr *);
        CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____(const wchar_t *);
        CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____(const char *, ATL::IAtlStringMgr *);
        CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____(const char *);
        CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____(const ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ *);
        CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____(const tagVARIANT *, ATL::IAtlStringMgr *);
        CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____(const tagVARIANT *);
        CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____(ATL::IAtlStringMgr *);
        CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____();
        static void Construct(ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ *);
        operator ATL::CSimpleStringT_char_1_ &();
        ~CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____();
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ * operator=(const tagVARIANT *);
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ * operator=(wchar_t);
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ * operator=(char);
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ * operator=(const unsigned char *);
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ * operator=(const wchar_t *);
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ * operator=(const char *);
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ * operator+=(const tagVARIANT *);
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ * operator+=(wchar_t);
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ * operator+=(unsigned char);
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ * operator+=(char);
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ * operator+=(const wchar_t *);
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ * operator+=(const char *);
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ * operator+=(const ATL::CSimpleStringT_char_0_ *);
        int Compare(const char *);
        int CompareNoCase(const char *);
        int Collate(const char *);
        int CollateNoCase(const char *);
        int Delete(int, int);
        int Insert(int, const char *);
        int Insert(int, char);
        int Replace(const char *, const char *);
        int Replace(char, char);
        int Remove(char);
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ Tokenize(const char *, int *);
        int Find(const char *, int);
        int Find(char, int);
        int FindOneOf(const char *);
        int ReverseFind(char);
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ * MakeUpper();
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ * MakeLower();
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ * MakeReverse();
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ * TrimRight(const char *);
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ * TrimRight(char);
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ * TrimRight();
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ * TrimLeft(const char *);
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ * TrimLeft(char);
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ * TrimLeft();
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ * Trim(const char *);
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ * Trim(char);
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ * Trim();
        void CharToOemA();
        void OemToCharA();
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ Mid(int, int);
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ Mid(int);
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ Right(int);
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ Left(int);
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ SpanIncluding(const char *);
        ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ SpanExcluding(const char *);
        void Format(unsigned int, ...);
        void Format(const char *, ...);
        void AppendFormat(const char *, ...);
        void AppendFormat(unsigned int, ...);
        void AppendFormatV(const char *, char *);
        void FormatV(const char *, char *);
        void FormatMessageA(unsigned int, ...);
        void FormatMessageA(const char *, ...);
        void FormatMessageV(const char *, char * *);
        wchar_t * AllocSysString();
        wchar_t * SetSysString(wchar_t * *);
        int GetEnvironmentVariableA(const char *);
        int LoadStringA(HINSTANCE__ *, unsigned int, unsigned short);
        int LoadStringA(HINSTANCE__ *, unsigned int);
        int LoadStringA(unsigned int);
    private:
        bool8 CheckImplicitLoad(const void *);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____) == 0x4, "ATL::CStringT_char_ATL__StrTraitATL_char_ATL__ChTraitsCRT_char_____ size mismatch vs pre-release PDB");
}
