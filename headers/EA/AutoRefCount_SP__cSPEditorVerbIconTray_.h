#pragma once
// Generated from App1.pdb TPI stream - type_index=0x38ad7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorVerbIconTray;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorVerbIconTray_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorVerbIconTray * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorVerbIconTray_(SP::cSPEditorVerbIconTray *, EA::AutoRefCount_SP__cSPEditorVerbIconTray_::NoAddRef);
        AutoRefCount_SP__cSPEditorVerbIconTray_(const EA::AutoRefCount_SP__cSPEditorVerbIconTray_ *);
        AutoRefCount_SP__cSPEditorVerbIconTray_(SP::cSPEditorVerbIconTray *);
        AutoRefCount_SP__cSPEditorVerbIconTray_();
        ~AutoRefCount_SP__cSPEditorVerbIconTray_();
        EA::AutoRefCount_SP__cSPEditorVerbIconTray_ * operator=(SP::cSPEditorVerbIconTray *);
        SP::cSPEditorVerbIconTray * operator*();
        SP::cSPEditorVerbIconTray * operator->();
        operator SP::cSPEditorVerbIconTray *();
        void Reset();
        void Attach(SP::cSPEditorVerbIconTray *);
        SP::cSPEditorVerbIconTray * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorVerbIconTray * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorVerbIconTray_) == 0x4, "EA::AutoRefCount_SP__cSPEditorVerbIconTray_ size mismatch vs pre-release PDB");
}
