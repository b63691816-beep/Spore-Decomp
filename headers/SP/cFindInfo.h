#pragma once
// Generated from App1.pdb TPI stream - type_index=0x193da, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cFindInfo
    {
    public:
        float awarenessRadiusFood;  // 0x0
        float awarenessRadiusPred;  // 0x4
        bool8 fearsMouths;  // 0x8
        bool8 fearsWeapons;  // 0x9
        bool8 fearsDamage;  // 0xa
        bool8 fearsElectric;  // 0xb
        bool8 fearsPoison;  // 0xc
    };

    static_assert(sizeof(cFindInfo) == 0x10, "SP::cFindInfo size mismatch vs pre-release PDB");
}
