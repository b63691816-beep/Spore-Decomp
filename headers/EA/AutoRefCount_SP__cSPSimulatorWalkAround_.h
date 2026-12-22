#pragma once
// Generated from App1.pdb TPI stream - type_index=0xc350, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPSimulatorWalkAround;
}

namespace EA {
    class AutoRefCount_SP__cSPSimulatorWalkAround_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPSimulatorWalkAround * mpObject;  // 0x0
        AutoRefCount_SP__cSPSimulatorWalkAround_(SP::cSPSimulatorWalkAround *, EA::AutoRefCount_SP__cSPSimulatorWalkAround_::NoAddRef);
        AutoRefCount_SP__cSPSimulatorWalkAround_(const EA::AutoRefCount_SP__cSPSimulatorWalkAround_ *);
        AutoRefCount_SP__cSPSimulatorWalkAround_(SP::cSPSimulatorWalkAround *);
        AutoRefCount_SP__cSPSimulatorWalkAround_();
        ~AutoRefCount_SP__cSPSimulatorWalkAround_();
        EA::AutoRefCount_SP__cSPSimulatorWalkAround_ * operator=(SP::cSPSimulatorWalkAround *);
        SP::cSPSimulatorWalkAround * operator*();
        SP::cSPSimulatorWalkAround * operator->();
        operator SP::cSPSimulatorWalkAround *();
        void Reset();
        void Attach(SP::cSPSimulatorWalkAround *);
        SP::cSPSimulatorWalkAround * Detach();
        void * * AsPPVoidParam();
        SP::cSPSimulatorWalkAround * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPSimulatorWalkAround_) == 0x4, "EA::AutoRefCount_SP__cSPSimulatorWalkAround_ size mismatch vs pre-release PDB");
}
