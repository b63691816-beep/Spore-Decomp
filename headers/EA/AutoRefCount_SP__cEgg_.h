#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1426d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEgg;
}

namespace EA {
    class AutoRefCount_SP__cEgg_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cEgg * mpObject;  // 0x0
        AutoRefCount_SP__cEgg_(SP::cEgg *, EA::AutoRefCount_SP__cEgg_::NoAddRef);
        AutoRefCount_SP__cEgg_(const EA::AutoRefCount_SP__cEgg_ *);
        AutoRefCount_SP__cEgg_(SP::cEgg *);
        AutoRefCount_SP__cEgg_();
        ~AutoRefCount_SP__cEgg_();
        EA::AutoRefCount_SP__cEgg_ * operator=(SP::cEgg *);
        SP::cEgg * operator*();
        SP::cEgg * operator->();
        operator SP::cEgg *();
        void Reset();
        void Attach(SP::cEgg *);
        SP::cEgg * Detach();
        void * * AsPPVoidParam();
        SP::cEgg * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cEgg_) == 0x4, "EA::AutoRefCount_SP__cEgg_ size mismatch vs pre-release PDB");
}
