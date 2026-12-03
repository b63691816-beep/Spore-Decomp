#pragma once
// Generated from App1.pdb TPI stream - type_index=0x22dcd, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerraformCheatState
    {
    public:
        cTerraformCheatState();
        ~cTerraformCheatState();
        bool8 mUseDebugColors;  // 0x0
        float mOldTerrainType;  // 0x4
        float mAtmosphereCheatDelta;  // 0x8
        float mTemperatureCheatDelta;  // 0xc
        bool8 mPauseBiomeSim;  // 0x10
        bool8 mAriWIP;  // 0x11
        bool8 mShowCubeMapJ;  // 0x12
        bool8 mShowCubeMapE;  // 0x13
        bool8 mShowCubeMapA;  // 0x14
        bool8 mShowCubeMapSpecies;  // 0x15
        bool8 mShowCubeMapPlants;  // 0x16
        bool8 mShowCubeMapAnimals;  // 0x17
        int mRow;  // 0x18
        int mColumn;  // 0x1c
        bool8 mShow3DBullseye;  // 0x20
        bool8 mShowWaterEnvelope;  // 0x21
        bool8 mDebugBiosphere;  // 0x22
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerraformCheatState) == 0x24, "SP::cTerraformCheatState size mismatch vs pre-release PDB");
}
