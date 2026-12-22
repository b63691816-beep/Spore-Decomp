#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3b3f9, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cShaderDataGameInfo
    {
    public:
        enum __unnamed {
            kID = 584,
        };
        float mGameTime;  // 0x0
        float mRealTime;  // 0x4
        float mPaused;  // 0x8
        float mActive;  // 0xc
    };

    static_assert(sizeof(cShaderDataGameInfo) == 0x10, "SP::cShaderDataGameInfo size mismatch vs pre-release PDB");
}
