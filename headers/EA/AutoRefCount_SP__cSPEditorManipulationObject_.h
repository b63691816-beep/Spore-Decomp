#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1ede6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorManipulationObject;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorManipulationObject_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorManipulationObject * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorManipulationObject_(SP::cSPEditorManipulationObject *, EA::AutoRefCount_SP__cSPEditorManipulationObject_::NoAddRef);
        AutoRefCount_SP__cSPEditorManipulationObject_(const EA::AutoRefCount_SP__cSPEditorManipulationObject_ *);
        AutoRefCount_SP__cSPEditorManipulationObject_(SP::cSPEditorManipulationObject *);
        AutoRefCount_SP__cSPEditorManipulationObject_();
        ~AutoRefCount_SP__cSPEditorManipulationObject_();
        EA::AutoRefCount_SP__cSPEditorManipulationObject_ * operator=(SP::cSPEditorManipulationObject *);
        SP::cSPEditorManipulationObject * operator*();
        SP::cSPEditorManipulationObject * operator->();
        operator SP::cSPEditorManipulationObject *();
        void Reset();
        void Attach(SP::cSPEditorManipulationObject *);
        SP::cSPEditorManipulationObject * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorManipulationObject * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorManipulationObject_) == 0x4, "EA::AutoRefCount_SP__cSPEditorManipulationObject_ size mismatch vs pre-release PDB");
}
