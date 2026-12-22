#pragma once
// Generated from App1.pdb TPI stream - type_index=0x27e44, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorPageControls;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorPageControls_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorPageControls * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorPageControls_(SP::cSPEditorPageControls *, EA::AutoRefCount_SP__cSPEditorPageControls_::NoAddRef);
        AutoRefCount_SP__cSPEditorPageControls_(const EA::AutoRefCount_SP__cSPEditorPageControls_ *);
        AutoRefCount_SP__cSPEditorPageControls_(SP::cSPEditorPageControls *);
        AutoRefCount_SP__cSPEditorPageControls_();
        ~AutoRefCount_SP__cSPEditorPageControls_();
        EA::AutoRefCount_SP__cSPEditorPageControls_ * operator=(SP::cSPEditorPageControls *);
        SP::cSPEditorPageControls * operator*();
        SP::cSPEditorPageControls * operator->();
        operator SP::cSPEditorPageControls *();
        void Reset();
        void Attach(SP::cSPEditorPageControls *);
        SP::cSPEditorPageControls * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorPageControls * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorPageControls_) == 0x4, "EA::AutoRefCount_SP__cSPEditorPageControls_ size mismatch vs pre-release PDB");
}
