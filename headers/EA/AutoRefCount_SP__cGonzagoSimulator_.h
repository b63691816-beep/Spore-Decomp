#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1be66, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoSimulator;
}

namespace EA {
    class AutoRefCount_SP__cGonzagoSimulator_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cGonzagoSimulator * mpObject;  // 0x0
        AutoRefCount_SP__cGonzagoSimulator_(SP::cGonzagoSimulator *, EA::AutoRefCount_SP__cGonzagoSimulator_::NoAddRef);
        AutoRefCount_SP__cGonzagoSimulator_(const EA::AutoRefCount_SP__cGonzagoSimulator_ *);
        AutoRefCount_SP__cGonzagoSimulator_(SP::cGonzagoSimulator *);
        AutoRefCount_SP__cGonzagoSimulator_();
        ~AutoRefCount_SP__cGonzagoSimulator_();
        EA::AutoRefCount_SP__cGonzagoSimulator_ * operator=(SP::cGonzagoSimulator *);
        SP::cGonzagoSimulator * operator*();
        SP::cGonzagoSimulator * operator->();
        operator SP::cGonzagoSimulator *();
        void Reset();
        void Attach(SP::cGonzagoSimulator *);
        SP::cGonzagoSimulator * Detach();
        void * * AsPPVoidParam();
        SP::cGonzagoSimulator * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cGonzagoSimulator_) == 0x4, "EA::AutoRefCount_SP__cGonzagoSimulator_ size mismatch vs pre-release PDB");
}
