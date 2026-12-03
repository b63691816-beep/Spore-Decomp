#pragma once
// Generated from App1.pdb TPI stream - type_index=0x192e3, size=0xa4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLocalizedString
    {
    public:
        wchar_t string[80];  // 0x0  (was [160] in PDB dump: dim was bytes, sizeof(wchar_t)=2)
        unsigned int key;  // 0xa0
    };

    static_assert(sizeof(cLocalizedString) == 0xa4, "SP::cLocalizedString size mismatch vs pre-release PDB");
}
