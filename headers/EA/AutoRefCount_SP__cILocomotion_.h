#pragma once
// Generated from App1.pdb TPI stream - type_index=0xd131, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cILocomotion;
}

namespace EA {
    class AutoRefCount_SP__cILocomotion_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cILocomotion * mpObject;  // 0x0
        AutoRefCount_SP__cILocomotion_(SP::cILocomotion *, EA::AutoRefCount_SP__cILocomotion_::NoAddRef);
        AutoRefCount_SP__cILocomotion_(const EA::AutoRefCount_SP__cILocomotion_ *);
        AutoRefCount_SP__cILocomotion_(SP::cILocomotion *);
        AutoRefCount_SP__cILocomotion_();
        ~AutoRefCount_SP__cILocomotion_();
        EA::AutoRefCount_SP__cILocomotion_ * operator=(SP::cILocomotion *);
        SP::cILocomotion * operator*();
        SP::cILocomotion * operator->();
        operator SP::cILocomotion *();
        void Reset();
        void Attach(SP::cILocomotion *);
        SP::cILocomotion * Detach();
        void * * AsPPVoidParam();
        SP::cILocomotion * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cILocomotion_) == 0x4, "EA::AutoRefCount_SP__cILocomotion_ size mismatch vs pre-release PDB");
}
