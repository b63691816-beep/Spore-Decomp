#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1edcb, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorHandle;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorHandle_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorHandle * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorHandle_(SP::cSPEditorHandle *, EA::AutoRefCount_SP__cSPEditorHandle_::NoAddRef);
        AutoRefCount_SP__cSPEditorHandle_(const EA::AutoRefCount_SP__cSPEditorHandle_ *);
        AutoRefCount_SP__cSPEditorHandle_(SP::cSPEditorHandle *);
        AutoRefCount_SP__cSPEditorHandle_();
        ~AutoRefCount_SP__cSPEditorHandle_();
        EA::AutoRefCount_SP__cSPEditorHandle_ * operator=(SP::cSPEditorHandle *);
        SP::cSPEditorHandle * operator*();
        SP::cSPEditorHandle * operator->();
        operator SP::cSPEditorHandle *();
        void Reset();
        void Attach(SP::cSPEditorHandle *);
        SP::cSPEditorHandle * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorHandle * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorHandle_) == 0x4, "EA::AutoRefCount_SP__cSPEditorHandle_ size mismatch vs pre-release PDB");
}
