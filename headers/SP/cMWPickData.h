#pragma once
// Generated from App1.pdb TPI stream - type_index=0x23fdd, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMWModel;
}

namespace SP {
    class cMWPickData
    {
    public:
        SP::cMWModel * mModel;  // 0x0
        float mHitT;  // 0x4
    };

    static_assert(sizeof(cMWPickData) == 0x8, "SP::cMWPickData size mismatch vs pre-release PDB");
}
