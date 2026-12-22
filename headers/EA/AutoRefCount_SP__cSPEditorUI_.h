#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1ed7f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorUI;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorUI_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorUI * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorUI_(SP::cSPEditorUI *, EA::AutoRefCount_SP__cSPEditorUI_::NoAddRef);
        AutoRefCount_SP__cSPEditorUI_(const EA::AutoRefCount_SP__cSPEditorUI_ *);
        AutoRefCount_SP__cSPEditorUI_(SP::cSPEditorUI *);
        AutoRefCount_SP__cSPEditorUI_();
        ~AutoRefCount_SP__cSPEditorUI_();
        EA::AutoRefCount_SP__cSPEditorUI_ * operator=(SP::cSPEditorUI *);
        SP::cSPEditorUI * operator*();
        SP::cSPEditorUI * operator->();
        operator SP::cSPEditorUI *();
        void Reset();
        void Attach(SP::cSPEditorUI *);
        SP::cSPEditorUI * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorUI * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorUI_) == 0x4, "EA::AutoRefCount_SP__cSPEditorUI_ size mismatch vs pre-release PDB");
}
