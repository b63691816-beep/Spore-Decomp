#pragma once
#include "EA/AutoRefCount_SP__cPropertyList_.h"
// Generated from App1.pdb TPI stream - type_index=0x23aa0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerraformTuning
    {
    public:
        cTerraformTuning(const SP::cTerraformTuning *);
        cTerraformTuning();
        ~cTerraformTuning();
        void Init();
        float GetFloraChanceSpread();
        float GetAnimalChanceSpread();
        float GetWaterDivergenceRate();
        float GetAtmosphereDivergenceRate();
        float GetBullseyeSteepnessPower();
        float GetFloraBullseyeRadius();
        float GetFloraBullseyeForceScalar();
        float GetBullseyeMarbleMass();
        float GetBullseyeMarbleDamping();
        float GetBullseyeMarbleDragCoeff();
        float GetBullseyeTimeScale();
        float GetLavaThreshold();
        float GetMaxLavaCoverage();
        float GetIceThreshold();
        float GetSimpleFloraDecayRate();
        float GetSimpleFloraGrowthRate();
        int GetMaxBuildingsForT1Colony();
        int GetMaxBuildingsForT2Colony();
        int GetMaxBuildingsForT3Colony();
        EA::AutoRefCount_SP__cPropertyList_ mPropList;  // 0x0
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerraformTuning) == 0x4, "SP::cTerraformTuning size mismatch vs pre-release PDB");
}
