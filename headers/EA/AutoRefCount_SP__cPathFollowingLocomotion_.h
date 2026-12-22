#pragma once
// Generated from App1.pdb TPI stream - type_index=0xe745, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPathFollowingLocomotion;
}

namespace EA {
    class AutoRefCount_SP__cPathFollowingLocomotion_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cPathFollowingLocomotion * mpObject;  // 0x0
        AutoRefCount_SP__cPathFollowingLocomotion_(SP::cPathFollowingLocomotion *, EA::AutoRefCount_SP__cPathFollowingLocomotion_::NoAddRef);
        AutoRefCount_SP__cPathFollowingLocomotion_(const EA::AutoRefCount_SP__cPathFollowingLocomotion_ *);
        AutoRefCount_SP__cPathFollowingLocomotion_(SP::cPathFollowingLocomotion *);
        AutoRefCount_SP__cPathFollowingLocomotion_();
        ~AutoRefCount_SP__cPathFollowingLocomotion_();
        EA::AutoRefCount_SP__cPathFollowingLocomotion_ * operator=(SP::cPathFollowingLocomotion *);
        SP::cPathFollowingLocomotion * operator*();
        SP::cPathFollowingLocomotion * operator->();
        operator SP::cPathFollowingLocomotion *();
        void Reset();
        void Attach(SP::cPathFollowingLocomotion *);
        SP::cPathFollowingLocomotion * Detach();
        void * * AsPPVoidParam();
        SP::cPathFollowingLocomotion * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cPathFollowingLocomotion_) == 0x4, "EA::AutoRefCount_SP__cPathFollowingLocomotion_ size mismatch vs pre-release PDB");
}
