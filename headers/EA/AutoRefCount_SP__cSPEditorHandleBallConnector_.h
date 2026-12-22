#pragma once
// Generated from App1.pdb TPI stream - type_index=0x17c9f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorHandleBallConnector;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorHandleBallConnector_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorHandleBallConnector * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorHandleBallConnector_(SP::cSPEditorHandleBallConnector *, EA::AutoRefCount_SP__cSPEditorHandleBallConnector_::NoAddRef);
        AutoRefCount_SP__cSPEditorHandleBallConnector_(const EA::AutoRefCount_SP__cSPEditorHandleBallConnector_ *);
        AutoRefCount_SP__cSPEditorHandleBallConnector_(SP::cSPEditorHandleBallConnector *);
        AutoRefCount_SP__cSPEditorHandleBallConnector_();
        ~AutoRefCount_SP__cSPEditorHandleBallConnector_();
        EA::AutoRefCount_SP__cSPEditorHandleBallConnector_ * operator=(SP::cSPEditorHandleBallConnector *);
        SP::cSPEditorHandleBallConnector * operator*();
        SP::cSPEditorHandleBallConnector * operator->();
        operator SP::cSPEditorHandleBallConnector *();
        void Reset();
        void Attach(SP::cSPEditorHandleBallConnector *);
        SP::cSPEditorHandleBallConnector * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorHandleBallConnector * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorHandleBallConnector_) == 0x4, "EA::AutoRefCount_SP__cSPEditorHandleBallConnector_ size mismatch vs pre-release PDB");
}
