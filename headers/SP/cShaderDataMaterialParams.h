#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1216f, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cShaderDataMaterialParams
    {
    public:
        enum tType {
            kBakedMinerals = 0,
            kBakedMineralsNormalMap = 1,
            kPipelineObjectsSporeGeneric = 2,
            kPipelineObjectsTerrainTint = 3,
            kPipelineObjectsCell = 4,
            kBakedFlora = 5,
            kBakedCreatures = 6,
            kBakedCreaturesNormalMap = 7,
            kMaxTypes = 8,
        };
        enum __unnamed {
            kID = 528,
        };
        unsigned char mType;  // 0x0
        unsigned char mPad[3];  // 0x1
        float mExponent;  // 0x4
        float mSpecStrength;  // 0x8
        float mInvBumpiness;  // 0xc
        float mGlossiness;  // 0x10
        cShaderDataMaterialParams();
    };

    static_assert(sizeof(cShaderDataMaterialParams) == 0x14, "SP::cShaderDataMaterialParams size mismatch vs pre-release PDB");
}
