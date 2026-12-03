#pragma once
#include "ATL/ChTraitsBase_wchar_t_.h"
// Generated from App1.pdb TPI stream - type_index=0x3029d, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class ChTraitsOS_wchar_t_ : public ATL::ChTraitsBase_wchar_t_
    {
    protected:
        static int CompareStringW(unsigned long, unsigned long, const wchar_t *, int, const wchar_t *, int);
        static int GetStringTypeExW(unsigned long, unsigned long, const wchar_t *, int, unsigned short *);
        static int lstrcmpiW(const wchar_t *, const wchar_t *);
        static wchar_t * CharLowerW(wchar_t *);
        static wchar_t * CharUpperW(wchar_t *);
        static unsigned long _GetEnvironmentVariableW(const wchar_t *, wchar_t *, unsigned long);
    public:
        static int tclen(const wchar_t *);
        static const wchar_t * strchr(const wchar_t *, wchar_t);
        static const wchar_t * strrchr(const wchar_t *, wchar_t);
        static wchar_t * _strrev(wchar_t *);
        static const wchar_t * strstr(const wchar_t *, const wchar_t *);
        static int strspn(const wchar_t *, const wchar_t *);
        static int strcspn(const wchar_t *, const wchar_t *);
        static const wchar_t * strpbrk(const wchar_t *, const wchar_t *);
        static wchar_t * CharNextA(const wchar_t *);
        static int IsDigit(wchar_t);
        static int IsSpace(wchar_t);
        static int StringCompare(const wchar_t *, const wchar_t *);
        static int StringCompareIgnore(const wchar_t *, const wchar_t *);
        static int StringCollate(const wchar_t *, const wchar_t *);
        static int StringCollateIgnore(const wchar_t *, const wchar_t *);
        static wchar_t * StringFindString(wchar_t *, const wchar_t *);
        static const wchar_t * StringFindString(const wchar_t *, const wchar_t *);
        static const wchar_t * StringFindChar(const wchar_t *, wchar_t);
        static const wchar_t * StringFindCharRev(const wchar_t *, wchar_t);
        static const wchar_t * StringScanSet(const wchar_t *, const wchar_t *);
        static int StringSpanIncluding(const wchar_t *, const wchar_t *);
        static int StringSpanExcluding(const wchar_t *, const wchar_t *);
        static wchar_t * StringUppercase(wchar_t *);
        static wchar_t * StringLowercase(wchar_t *);
        static wchar_t * StringReverse(wchar_t *);
        static int GetBaseTypeLength(const wchar_t *, int);
        static int GetBaseTypeLength(const wchar_t *);
        static int GetBaseTypeLength(const char *, int);
        static int GetBaseTypeLength(const char *);
        static void ConvertToBaseType(wchar_t *, int, const wchar_t *, int);
        static void ConvertToBaseType(wchar_t *, int, const char *, int);
        static void FloodCharacters(wchar_t, int, wchar_t *);
        static wchar_t * AllocSysString(const wchar_t *, int);
        static int ReAllocSysString(const wchar_t *, wchar_t * *, int);
        static int SafeStringLen(const wchar_t *);
        static int SafeStringLen(const char *);
        static int GetCharLen(const char *);
        static int GetCharLen(const wchar_t *);
        static unsigned long GetEnvironmentVariableA(const wchar_t *, wchar_t *, unsigned long);
    };

    static_assert(sizeof(ChTraitsOS_wchar_t_) == 0x1, "ATL::ChTraitsOS_wchar_t_ size mismatch vs pre-release PDB");
}
