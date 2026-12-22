#pragma once
#include "ATL/ChTraitsBase_char_.h"
// Generated from App1.pdb TPI stream - type_index=0x3155d, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class ChTraitsCRT_char_ : public ATL::ChTraitsBase_char_
    {
    public:
        static char * CharNextA(const char *);
        static int IsDigit(char);
        static int IsSpace(char);
        static int StringCompare(const char *, const char *);
        static int StringCompareIgnore(const char *, const char *);
        static int StringCollate(const char *, const char *);
        static int StringCollateIgnore(const char *, const char *);
        static char * StringFindString(char *, const char *);
        static const char * StringFindString(const char *, const char *);
        static const char * StringFindChar(const char *, char);
        static const char * StringFindCharRev(const char *, char);
        static const char * StringScanSet(const char *, const char *);
        static int StringSpanIncluding(const char *, const char *);
        static int StringSpanExcluding(const char *, const char *);
        static char * StringUppercase(char *);
        static char * StringLowercase(char *);
        static char * StringReverse(char *);
        static int GetFormattedLength(const char *, char *);
        static int Format(char *, const char *, char *);
        static int GetBaseTypeLength(const wchar_t *, int);
        static int GetBaseTypeLength(const wchar_t *);
        static int GetBaseTypeLength(const char *, int);
        static int GetBaseTypeLength(const char *);
        static void ConvertToBaseType(char *, int, const wchar_t *, int);
        static void ConvertToBaseType(char *, int, const char *, int);
        static void ConvertToOem(char *);
        static void ConvertToAnsi(char *);
        static void FloodCharacters(char, int, char *);
        static wchar_t * AllocSysString(const char *, int);
        static int ReAllocSysString(const char *, wchar_t * *, int);
        static unsigned long FormatMessageA(unsigned long, const void *, unsigned long, unsigned long, char *, unsigned long, char * *);
        static int SafeStringLen(const wchar_t *);
        static int SafeStringLen(const char *);
        static int GetCharLen(const char *);
        static int GetCharLen(const wchar_t *);
        static unsigned long GetEnvironmentVariableA(const char *, char *, unsigned long);
    };

    static_assert(sizeof(ChTraitsCRT_char_) == 0x1, "ATL::ChTraitsCRT_char_ size mismatch vs pre-release PDB");
}
