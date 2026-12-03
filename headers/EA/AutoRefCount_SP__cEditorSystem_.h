#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4d478, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEditorSystem;
}

namespace EA {
    class AutoRefCount_SP__cEditorSystem_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cEditorSystem * mpObject;  // 0x0
        AutoRefCount_SP__cEditorSystem_(SP::cEditorSystem *, EA::AutoRefCount_SP__cEditorSystem_::NoAddRef);
        AutoRefCount_SP__cEditorSystem_(const EA::AutoRefCount_SP__cEditorSystem_ *);
        AutoRefCount_SP__cEditorSystem_(SP::cEditorSystem *);
        AutoRefCount_SP__cEditorSystem_();
        ~AutoRefCount_SP__cEditorSystem_();
        EA::AutoRefCount_SP__cEditorSystem_ * operator=(SP::cEditorSystem *);
        SP::cEditorSystem * operator*();
        SP::cEditorSystem * operator->();
        operator SP::cEditorSystem *();
        void Reset();
        void Attach(SP::cEditorSystem *);
        SP::cEditorSystem * Detach();
        void * * AsPPVoidParam();
        SP::cEditorSystem * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cEditorSystem_) == 0x4, "EA::AutoRefCount_SP__cEditorSystem_ size mismatch vs pre-release PDB");
}
