#pragma once
// Generated from App1.pdb TPI stream - type_index=0x33d8d, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cShaderInfo
    {
    public:
        int mInstructionCount;  // 0x0
        int mConstantCount;  // 0x4
        int mSamplerCount;  // 0x8
        unsigned int mSamplersUsed;  // 0xc
        cShaderInfo();
    };

    static_assert(sizeof(cShaderInfo) == 0x10, "SP::cShaderInfo size mismatch vs pre-release PDB");
}
