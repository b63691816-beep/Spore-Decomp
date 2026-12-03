#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2d69d, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGlobalTuning
    {
    public:
        cGlobalTuning();
        void Init();
        float GetIDBrightnessForCurrentGameMode();
        float GetIDMinDistForCurrentGameMode();
        float GetIDMaxDistForCurrentGameMode();
        float kIdentityColorBrightnessCreature;  // 0x0
        float kIdentityColorBrightnessTribe;  // 0x4
        float kIdentityColorBrightnessCiv;  // 0x8
        float kIdentityColorBrightnessSpace;  // 0xc
        float kIdentityColorMinDistCreature;  // 0x10
        float kIdentityColorMaxDistCreature;  // 0x14
        float kIdentityColorMinDistTribe;  // 0x18
        float kIdentityColorMaxDistTribe;  // 0x1c
        float kIdentityColorMinDistCiv;  // 0x20
        float kIdentityColorMaxDistCiv;  // 0x24
        float kIdentityColorMinDistSpace;  // 0x28
        float kIdentityColorMaxDistSpace;  // 0x2c
    };

    static_assert(sizeof(cGlobalTuning) == 0x30, "SP::cGlobalTuning size mismatch vs pre-release PDB");
}
