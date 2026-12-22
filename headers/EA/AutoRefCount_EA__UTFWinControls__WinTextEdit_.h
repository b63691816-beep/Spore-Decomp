#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4d668, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WinTextEdit;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWinControls__WinTextEdit_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWinControls::WinTextEdit * mpObject;  // 0x0
        AutoRefCount_EA__UTFWinControls__WinTextEdit_(EA::UTFWinControls::WinTextEdit *, EA::AutoRefCount_EA__UTFWinControls__WinTextEdit_::NoAddRef);
        AutoRefCount_EA__UTFWinControls__WinTextEdit_(const EA::AutoRefCount_EA__UTFWinControls__WinTextEdit_ *);
        AutoRefCount_EA__UTFWinControls__WinTextEdit_(EA::UTFWinControls::WinTextEdit *);
        AutoRefCount_EA__UTFWinControls__WinTextEdit_();
        ~AutoRefCount_EA__UTFWinControls__WinTextEdit_();
        EA::AutoRefCount_EA__UTFWinControls__WinTextEdit_ * operator=(EA::UTFWinControls::WinTextEdit *);
        EA::UTFWinControls::WinTextEdit * operator*();
        EA::UTFWinControls::WinTextEdit * operator->();
        operator EA::UTFWinControls::WinTextEdit *();
        void Reset();
        void Attach(EA::UTFWinControls::WinTextEdit *);
        EA::UTFWinControls::WinTextEdit * Detach();
        void * * AsPPVoidParam();
        EA::UTFWinControls::WinTextEdit * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWinControls__WinTextEdit_) == 0x4, "EA::AutoRefCount_EA__UTFWinControls__WinTextEdit_ size mismatch vs pre-release PDB");
}
