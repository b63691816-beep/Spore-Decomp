#pragma once
// Generated from App1.pdb TPI stream - type_index=0x38b0b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorVerbIcon;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorVerbIcon_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorVerbIcon * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorVerbIcon_(SP::cSPEditorVerbIcon *, EA::AutoRefCount_SP__cSPEditorVerbIcon_::NoAddRef);
        AutoRefCount_SP__cSPEditorVerbIcon_(const EA::AutoRefCount_SP__cSPEditorVerbIcon_ *);
        AutoRefCount_SP__cSPEditorVerbIcon_(SP::cSPEditorVerbIcon *);
        AutoRefCount_SP__cSPEditorVerbIcon_();
        ~AutoRefCount_SP__cSPEditorVerbIcon_();
        EA::AutoRefCount_SP__cSPEditorVerbIcon_ * operator=(SP::cSPEditorVerbIcon *);
        SP::cSPEditorVerbIcon * operator*();
        SP::cSPEditorVerbIcon * operator->();
        operator SP::cSPEditorVerbIcon *();
        void Reset();
        void Attach(SP::cSPEditorVerbIcon *);
        SP::cSPEditorVerbIcon * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorVerbIcon * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorVerbIcon_) == 0x4, "EA::AutoRefCount_SP__cSPEditorVerbIcon_ size mismatch vs pre-release PDB");
}
