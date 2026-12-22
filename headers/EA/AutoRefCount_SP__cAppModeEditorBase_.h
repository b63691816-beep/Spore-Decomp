#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3af4b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAppModeEditorBase;
}

namespace EA {
    class AutoRefCount_SP__cAppModeEditorBase_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cAppModeEditorBase * mpObject;  // 0x0
        AutoRefCount_SP__cAppModeEditorBase_(SP::cAppModeEditorBase *, EA::AutoRefCount_SP__cAppModeEditorBase_::NoAddRef);
        AutoRefCount_SP__cAppModeEditorBase_(const EA::AutoRefCount_SP__cAppModeEditorBase_ *);
        AutoRefCount_SP__cAppModeEditorBase_(SP::cAppModeEditorBase *);
        AutoRefCount_SP__cAppModeEditorBase_();
        ~AutoRefCount_SP__cAppModeEditorBase_();
        EA::AutoRefCount_SP__cAppModeEditorBase_ * operator=(SP::cAppModeEditorBase *);
        SP::cAppModeEditorBase * operator*();
        SP::cAppModeEditorBase * operator->();
        operator SP::cAppModeEditorBase *();
        void Reset();
        void Attach(SP::cAppModeEditorBase *);
        SP::cAppModeEditorBase * Detach();
        void * * AsPPVoidParam();
        SP::cAppModeEditorBase * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cAppModeEditorBase_) == 0x4, "EA::AutoRefCount_SP__cAppModeEditorBase_ size mismatch vs pre-release PDB");
}
