#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4639b, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cShaderDataDepthRender
    {
    public:
        enum __unnamed {
            kID = 561,
        };
        float mMaxDepth;  // 0x0
        float mFocalPlane;  // 0x4
        float mDepthFallOff;  // 0x8
    };

    static_assert(sizeof(cShaderDataDepthRender) == 0xc, "SP::cShaderDataDepthRender size mismatch vs pre-release PDB");
}
