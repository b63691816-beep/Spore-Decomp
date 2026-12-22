#pragma once
// Generated from App1.pdb TPI stream - type_index=0x12f6e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEmpireGrowthSim;
}

namespace EA {
    class AutoRefCount_SP__cEmpireGrowthSim_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cEmpireGrowthSim * mpObject;  // 0x0
        AutoRefCount_SP__cEmpireGrowthSim_(SP::cEmpireGrowthSim *, EA::AutoRefCount_SP__cEmpireGrowthSim_::NoAddRef);
        AutoRefCount_SP__cEmpireGrowthSim_(const EA::AutoRefCount_SP__cEmpireGrowthSim_ *);
        AutoRefCount_SP__cEmpireGrowthSim_(SP::cEmpireGrowthSim *);
        AutoRefCount_SP__cEmpireGrowthSim_();
        ~AutoRefCount_SP__cEmpireGrowthSim_();
        EA::AutoRefCount_SP__cEmpireGrowthSim_ * operator=(SP::cEmpireGrowthSim *);
        SP::cEmpireGrowthSim * operator*();
        SP::cEmpireGrowthSim * operator->();
        operator SP::cEmpireGrowthSim *();
        void Reset();
        void Attach(SP::cEmpireGrowthSim *);
        SP::cEmpireGrowthSim * Detach();
        void * * AsPPVoidParam();
        SP::cEmpireGrowthSim * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cEmpireGrowthSim_) == 0x4, "EA::AutoRefCount_SP__cEmpireGrowthSim_ size mismatch vs pre-release PDB");
}
