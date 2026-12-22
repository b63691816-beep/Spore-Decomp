#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1214d, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cShaderDataDebugPSInfo
    {
    public:
        enum tInfoTypes {
            kInfoBatch = 0,
            kInfoInstance = 1,
            kInfoElements = 2,
            kInfoElementSize = 3,
            kInfoElementAlignment = 4,
            kInfoVertices = 5,
            kInfoIndices = 6,
            kInfoShaderType = 7,
            kInfoShaderID = 8,
            kInfoPSInstructions = 9,
            kInfoVSInstructions = 10,
            kInfoNumWeights = 11,
            kInfoNumBones = 12,
            kInfoNumTextures = 13,
            kInfoTextureSize = 14,
            kInfoTextureMIPs = 15,
            kInfoNumPSConstants = 16,
            kInfoNumVSConstants = 17,
            kInfoDrawLayer = 18,
            kMaxDebugInfo = 19,
        };
        enum __unnamed {
            kID = 582,
        };
        unsigned int mDebugInfo;  // 0x0
        float mMaxValue;  // 0x4
        unsigned int mLayer;  // 0x8
        unsigned int mNumVertices;  // 0xc
        unsigned int mNumIndices;  // 0x10
        cShaderDataDebugPSInfo();
    };

    static_assert(sizeof(cShaderDataDebugPSInfo) == 0x14, "SP::cShaderDataDebugPSInfo size mismatch vs pre-release PDB");
}
