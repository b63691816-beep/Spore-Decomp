#pragma once
// Generated from App1.pdb TPI stream - type_index=0x73b7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLocomotiveObject;
}

namespace EA {
    class AutoRefCount_SP__cLocomotiveObject_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cLocomotiveObject * mpObject;  // 0x0
        AutoRefCount_SP__cLocomotiveObject_(SP::cLocomotiveObject *, EA::AutoRefCount_SP__cLocomotiveObject_::NoAddRef);
        AutoRefCount_SP__cLocomotiveObject_(const EA::AutoRefCount_SP__cLocomotiveObject_ *);
        AutoRefCount_SP__cLocomotiveObject_(SP::cLocomotiveObject *);
        AutoRefCount_SP__cLocomotiveObject_();
        ~AutoRefCount_SP__cLocomotiveObject_();
        EA::AutoRefCount_SP__cLocomotiveObject_ * operator=(SP::cLocomotiveObject *);
        SP::cLocomotiveObject * operator*();
        SP::cLocomotiveObject * operator->();
        operator SP::cLocomotiveObject *();
        void Reset();
        void Attach(SP::cLocomotiveObject *);
        SP::cLocomotiveObject * Detach();
        void * * AsPPVoidParam();
        SP::cLocomotiveObject * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cLocomotiveObject_) == 0x4, "EA::AutoRefCount_SP__cLocomotiveObject_ size mismatch vs pre-release PDB");
}
