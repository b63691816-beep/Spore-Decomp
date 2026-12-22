#pragma once
// Generated from App1.pdb TPI stream - type_index=0xc36b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSimulatorUniverse;
}

namespace EA {
    class AutoRefCount_SP__cSimulatorUniverse_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSimulatorUniverse * mpObject;  // 0x0
        AutoRefCount_SP__cSimulatorUniverse_(SP::cSimulatorUniverse *, EA::AutoRefCount_SP__cSimulatorUniverse_::NoAddRef);
        AutoRefCount_SP__cSimulatorUniverse_(const EA::AutoRefCount_SP__cSimulatorUniverse_ *);
        AutoRefCount_SP__cSimulatorUniverse_(SP::cSimulatorUniverse *);
        AutoRefCount_SP__cSimulatorUniverse_();
        ~AutoRefCount_SP__cSimulatorUniverse_();
        EA::AutoRefCount_SP__cSimulatorUniverse_ * operator=(SP::cSimulatorUniverse *);
        SP::cSimulatorUniverse * operator*();
        SP::cSimulatorUniverse * operator->();
        operator SP::cSimulatorUniverse *();
        void Reset();
        void Attach(SP::cSimulatorUniverse *);
        SP::cSimulatorUniverse * Detach();
        void * * AsPPVoidParam();
        SP::cSimulatorUniverse * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSimulatorUniverse_) == 0x4, "EA::AutoRefCount_SP__cSimulatorUniverse_ size mismatch vs pre-release PDB");
}
