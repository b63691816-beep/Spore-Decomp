#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1ee19, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorSkinManager;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorSkinManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorSkinManager * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorSkinManager_(SP::cSPEditorSkinManager *, EA::AutoRefCount_SP__cSPEditorSkinManager_::NoAddRef);
        AutoRefCount_SP__cSPEditorSkinManager_(const EA::AutoRefCount_SP__cSPEditorSkinManager_ *);
        AutoRefCount_SP__cSPEditorSkinManager_(SP::cSPEditorSkinManager *);
        AutoRefCount_SP__cSPEditorSkinManager_();
        ~AutoRefCount_SP__cSPEditorSkinManager_();
        EA::AutoRefCount_SP__cSPEditorSkinManager_ * operator=(SP::cSPEditorSkinManager *);
        SP::cSPEditorSkinManager * operator*();
        SP::cSPEditorSkinManager * operator->();
        operator SP::cSPEditorSkinManager *();
        void Reset();
        void Attach(SP::cSPEditorSkinManager *);
        SP::cSPEditorSkinManager * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorSkinManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorSkinManager_) == 0x4, "EA::AutoRefCount_SP__cSPEditorSkinManager_ size mismatch vs pre-release PDB");
}
