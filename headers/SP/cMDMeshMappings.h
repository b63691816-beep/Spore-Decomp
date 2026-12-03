#pragma once
// Generated from App1.pdb TPI stream - type_index=0x488b4, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMDMeshMappings
    {
    public:
        unsigned int mID;  // 0x0
        int mNumSubsets;  // 0x4
        int mSubsetOffset;  // 0x8
        int mNumBones;  // 0xc
        int mBoneOffset;  // 0x10
        int mNumAnims;  // 0x14
        int mAnimOffset;  // 0x18
    };

    static_assert(sizeof(cMDMeshMappings) == 0x1c, "SP::cMDMeshMappings size mismatch vs pre-release PDB");
}
