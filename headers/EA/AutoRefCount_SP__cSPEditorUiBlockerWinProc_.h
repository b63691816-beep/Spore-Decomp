#pragma once
// Generated from App1.pdb TPI stream - type_index=0x37778, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorUiBlockerWinProc;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorUiBlockerWinProc_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorUiBlockerWinProc * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorUiBlockerWinProc_(SP::cSPEditorUiBlockerWinProc *, EA::AutoRefCount_SP__cSPEditorUiBlockerWinProc_::NoAddRef);
        AutoRefCount_SP__cSPEditorUiBlockerWinProc_(const EA::AutoRefCount_SP__cSPEditorUiBlockerWinProc_ *);
        AutoRefCount_SP__cSPEditorUiBlockerWinProc_(SP::cSPEditorUiBlockerWinProc *);
        AutoRefCount_SP__cSPEditorUiBlockerWinProc_();
        ~AutoRefCount_SP__cSPEditorUiBlockerWinProc_();
        EA::AutoRefCount_SP__cSPEditorUiBlockerWinProc_ * operator=(SP::cSPEditorUiBlockerWinProc *);
        SP::cSPEditorUiBlockerWinProc * operator*();
        SP::cSPEditorUiBlockerWinProc * operator->();
        operator SP::cSPEditorUiBlockerWinProc *();
        void Reset();
        void Attach(SP::cSPEditorUiBlockerWinProc *);
        SP::cSPEditorUiBlockerWinProc * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorUiBlockerWinProc * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorUiBlockerWinProc_) == 0x4, "EA::AutoRefCount_SP__cSPEditorUiBlockerWinProc_ size mismatch vs pre-release PDB");
}
