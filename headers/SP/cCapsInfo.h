#pragma once
// Generated from App1.pdb TPI stream - type_index=0x13ea3, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCapsInfo
    {
    public:
        cCapsInfo();
        unsigned int count;  // 0x0
        unsigned int totalCapabilities;  // 0x4
        unsigned int maxValue;  // 0x8
        float totalPartScale;  // 0xc
        float totalVolume;  // 0x10
    };

    static_assert(sizeof(cCapsInfo) == 0x14, "SP::cCapsInfo size mismatch vs pre-release PDB");
}
