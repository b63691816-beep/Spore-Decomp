#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3021c, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class _AtlStringThunks
    {
    public:
        int (__near_std *pfnCompareStringW)(unsigned long, unsigned long, const wchar_t *, int, const wchar_t *, int);  // 0x0
        int (__near_std *pfnGetStringTypeExW)(unsigned long, unsigned long, const wchar_t *, int, unsigned short *);  // 0x4
        int (__near_std *pfnlstrcmpiW)(const wchar_t *, const wchar_t *);  // 0x8
        wchar_t * (__near_std *pfnCharLowerW)(wchar_t *);  // 0xc
        wchar_t * (__near_std *pfnCharUpperW)(wchar_t *);  // 0x10
        unsigned long (__near_std *pfnGetEnvironmentVariableW)(const wchar_t *, wchar_t *, unsigned long);  // 0x14
    };

    static_assert(sizeof(_AtlStringThunks) == 0x18, "ATL::_AtlStringThunks size mismatch vs pre-release PDB");
}
