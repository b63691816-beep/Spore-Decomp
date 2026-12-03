#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1f03f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorAnimatedCreatureManager;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorAnimatedCreatureManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorAnimatedCreatureManager * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorAnimatedCreatureManager_(SP::cSPEditorAnimatedCreatureManager *, EA::AutoRefCount_SP__cSPEditorAnimatedCreatureManager_::NoAddRef);
        AutoRefCount_SP__cSPEditorAnimatedCreatureManager_(const EA::AutoRefCount_SP__cSPEditorAnimatedCreatureManager_ *);
        AutoRefCount_SP__cSPEditorAnimatedCreatureManager_(SP::cSPEditorAnimatedCreatureManager *);
        AutoRefCount_SP__cSPEditorAnimatedCreatureManager_();
        ~AutoRefCount_SP__cSPEditorAnimatedCreatureManager_();
        EA::AutoRefCount_SP__cSPEditorAnimatedCreatureManager_ * operator=(SP::cSPEditorAnimatedCreatureManager *);
        SP::cSPEditorAnimatedCreatureManager * operator*();
        SP::cSPEditorAnimatedCreatureManager * operator->();
        operator SP::cSPEditorAnimatedCreatureManager *();
        void Reset();
        void Attach(SP::cSPEditorAnimatedCreatureManager *);
        SP::cSPEditorAnimatedCreatureManager * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorAnimatedCreatureManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorAnimatedCreatureManager_) == 0x4, "EA::AutoRefCount_SP__cSPEditorAnimatedCreatureManager_ size mismatch vs pre-release PDB");
}
