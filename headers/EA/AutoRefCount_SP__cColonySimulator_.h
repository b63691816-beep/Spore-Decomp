#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2003a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cColonySimulator;
}

namespace EA {
    class AutoRefCount_SP__cColonySimulator_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cColonySimulator * mpObject;  // 0x0
        AutoRefCount_SP__cColonySimulator_(SP::cColonySimulator *, EA::AutoRefCount_SP__cColonySimulator_::NoAddRef);
        AutoRefCount_SP__cColonySimulator_(const EA::AutoRefCount_SP__cColonySimulator_ *);
        AutoRefCount_SP__cColonySimulator_(SP::cColonySimulator *);
        AutoRefCount_SP__cColonySimulator_();
        ~AutoRefCount_SP__cColonySimulator_();
        EA::AutoRefCount_SP__cColonySimulator_ * operator=(SP::cColonySimulator *);
        SP::cColonySimulator * operator*();
        SP::cColonySimulator * operator->();
        operator SP::cColonySimulator *();
        void Reset();
        void Attach(SP::cColonySimulator *);
        SP::cColonySimulator * Detach();
        void * * AsPPVoidParam();
        SP::cColonySimulator * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cColonySimulator_) == 0x4, "EA::AutoRefCount_SP__cColonySimulator_ size mismatch vs pre-release PDB");
}
