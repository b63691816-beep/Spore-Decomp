#pragma once
// Generated from App1.pdb TPI stream - type_index=0x42802, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGraphicsObjectStats
    {
    public:
        int mNumStaticVBs;  // 0x0
        int mNumDynamicVBs;  // 0x4
        unsigned int mVBSystemMemory;  // 0x8
        int mNumStaticIBs;  // 0xc
        int mNumDynamicIBs;  // 0x10
        unsigned int mIBSystemMemory;  // 0x14
        int mNumStaticTextures;  // 0x18
        int mNumDynamicTextures;  // 0x1c
        unsigned int mTextureSystemMemory;  // 0x20
    };

    static_assert(sizeof(cGraphicsObjectStats) == 0x24, "SP::cGraphicsObjectStats size mismatch vs pre-release PDB");
}
