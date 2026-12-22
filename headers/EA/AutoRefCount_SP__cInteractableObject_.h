#pragma once
// Generated from App1.pdb TPI stream - type_index=0x14407, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cInteractableObject;
}

namespace EA {
    class AutoRefCount_SP__cInteractableObject_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cInteractableObject * mpObject;  // 0x0
        AutoRefCount_SP__cInteractableObject_(SP::cInteractableObject *, EA::AutoRefCount_SP__cInteractableObject_::NoAddRef);
        AutoRefCount_SP__cInteractableObject_(const EA::AutoRefCount_SP__cInteractableObject_ *);
        AutoRefCount_SP__cInteractableObject_(SP::cInteractableObject *);
        AutoRefCount_SP__cInteractableObject_();
        ~AutoRefCount_SP__cInteractableObject_();
        EA::AutoRefCount_SP__cInteractableObject_ * operator=(SP::cInteractableObject *);
        SP::cInteractableObject * operator*();
        SP::cInteractableObject * operator->();
        operator SP::cInteractableObject *();
        void Reset();
        void Attach(SP::cInteractableObject *);
        SP::cInteractableObject * Detach();
        void * * AsPPVoidParam();
        SP::cInteractableObject * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cInteractableObject_) == 0x4, "EA::AutoRefCount_SP__cInteractableObject_ size mismatch vs pre-release PDB");
}
