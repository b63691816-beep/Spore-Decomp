#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3af1b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorAnimationManager;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorAnimationManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorAnimationManager * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorAnimationManager_(SP::cSPEditorAnimationManager *, EA::AutoRefCount_SP__cSPEditorAnimationManager_::NoAddRef);
        AutoRefCount_SP__cSPEditorAnimationManager_(const EA::AutoRefCount_SP__cSPEditorAnimationManager_ *);
        AutoRefCount_SP__cSPEditorAnimationManager_(SP::cSPEditorAnimationManager *);
        AutoRefCount_SP__cSPEditorAnimationManager_();
        ~AutoRefCount_SP__cSPEditorAnimationManager_();
        EA::AutoRefCount_SP__cSPEditorAnimationManager_ * operator=(SP::cSPEditorAnimationManager *);
        SP::cSPEditorAnimationManager * operator*();
        SP::cSPEditorAnimationManager * operator->();
        operator SP::cSPEditorAnimationManager *();
        void Reset();
        void Attach(SP::cSPEditorAnimationManager *);
        SP::cSPEditorAnimationManager * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorAnimationManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorAnimationManager_) == 0x4, "EA::AutoRefCount_SP__cSPEditorAnimationManager_ size mismatch vs pre-release PDB");
}
