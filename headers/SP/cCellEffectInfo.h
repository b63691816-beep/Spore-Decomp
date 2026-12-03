#pragma once
// Generated from App1.pdb TPI stream - type_index=0x57912, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCellEffectInfo
    {
    public:
        int mEffectIndex;  // 0x0
        float mMinHeight;  // 0x4
        float mMaxHeight;  // 0x8
        char mDistributeType;  // 0xc
        char mResourceType;  // 0xd
        unsigned char mOverrideSet;  // 0xe
        cCellEffectInfo();
    };

    static_assert(sizeof(cCellEffectInfo) == 0x10, "SP::cCellEffectInfo size mismatch vs pre-release PDB");
}
