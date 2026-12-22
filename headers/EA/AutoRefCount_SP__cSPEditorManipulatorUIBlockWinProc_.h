#pragma once
// Generated from App1.pdb TPI stream - type_index=0x37792, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorManipulatorUIBlockWinProc;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorManipulatorUIBlockWinProc_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorManipulatorUIBlockWinProc * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorManipulatorUIBlockWinProc_(SP::cSPEditorManipulatorUIBlockWinProc *, EA::AutoRefCount_SP__cSPEditorManipulatorUIBlockWinProc_::NoAddRef);
        AutoRefCount_SP__cSPEditorManipulatorUIBlockWinProc_(const EA::AutoRefCount_SP__cSPEditorManipulatorUIBlockWinProc_ *);
        AutoRefCount_SP__cSPEditorManipulatorUIBlockWinProc_(SP::cSPEditorManipulatorUIBlockWinProc *);
        AutoRefCount_SP__cSPEditorManipulatorUIBlockWinProc_();
        ~AutoRefCount_SP__cSPEditorManipulatorUIBlockWinProc_();
        EA::AutoRefCount_SP__cSPEditorManipulatorUIBlockWinProc_ * operator=(SP::cSPEditorManipulatorUIBlockWinProc *);
        SP::cSPEditorManipulatorUIBlockWinProc * operator*();
        SP::cSPEditorManipulatorUIBlockWinProc * operator->();
        operator SP::cSPEditorManipulatorUIBlockWinProc *();
        void Reset();
        void Attach(SP::cSPEditorManipulatorUIBlockWinProc *);
        SP::cSPEditorManipulatorUIBlockWinProc * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorManipulatorUIBlockWinProc * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorManipulatorUIBlockWinProc_) == 0x4, "EA::AutoRefCount_SP__cSPEditorManipulatorUIBlockWinProc_ size mismatch vs pre-release PDB");
}
