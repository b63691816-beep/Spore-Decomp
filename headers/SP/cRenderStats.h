#pragma once
// Generated from App1.pdb TPI stream - type_index=0x6475, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRenderStats
    {
    public:
        float mMsPerFrame;  // 0x0
        float mFPS;  // 0x4
        float mSmoothedMsPerFrame;  // 0x8
        float mSmoothedFPS;  // 0xc
        float mRenderTime;  // 0x10
        int mLayers;  // 0x14
        int mJobs;  // 0x18
        int mJobsQueued;  // 0x1c
        int mVertices;  // 0x20
        int mIndices;  // 0x24
        int mPrimitives;  // 0x28
        cRenderStats();
    };

    static_assert(sizeof(cRenderStats) == 0x2c, "SP::cRenderStats size mismatch vs pre-release PDB");
}
