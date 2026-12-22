#pragma once
// Generated from App1.pdb TPI stream - type_index=0x13b69, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorBudget;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorBudget_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorBudget * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorBudget_(SP::cSPEditorBudget *, EA::AutoRefCount_SP__cSPEditorBudget_::NoAddRef);
        AutoRefCount_SP__cSPEditorBudget_(const EA::AutoRefCount_SP__cSPEditorBudget_ *);
        AutoRefCount_SP__cSPEditorBudget_(SP::cSPEditorBudget *);
        AutoRefCount_SP__cSPEditorBudget_();
        ~AutoRefCount_SP__cSPEditorBudget_();
        EA::AutoRefCount_SP__cSPEditorBudget_ * operator=(SP::cSPEditorBudget *);
        SP::cSPEditorBudget * operator*();
        SP::cSPEditorBudget * operator->();
        operator SP::cSPEditorBudget *();
        void Reset();
        void Attach(SP::cSPEditorBudget *);
        SP::cSPEditorBudget * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorBudget * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorBudget_) == 0x4, "EA::AutoRefCount_SP__cSPEditorBudget_ size mismatch vs pre-release PDB");
}
