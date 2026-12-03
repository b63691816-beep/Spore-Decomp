#pragma once
// Generated from App1.pdb TPI stream - type_index=0x275c1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IWinTextEdit;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWinControls__IWinTextEdit_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWinControls::IWinTextEdit * mpObject;  // 0x0
        AutoRefCount_EA__UTFWinControls__IWinTextEdit_(EA::UTFWinControls::IWinTextEdit *, EA::AutoRefCount_EA__UTFWinControls__IWinTextEdit_::NoAddRef);
        AutoRefCount_EA__UTFWinControls__IWinTextEdit_(const EA::AutoRefCount_EA__UTFWinControls__IWinTextEdit_ *);
        AutoRefCount_EA__UTFWinControls__IWinTextEdit_(EA::UTFWinControls::IWinTextEdit *);
        AutoRefCount_EA__UTFWinControls__IWinTextEdit_();
        ~AutoRefCount_EA__UTFWinControls__IWinTextEdit_();
        EA::AutoRefCount_EA__UTFWinControls__IWinTextEdit_ * operator=(EA::UTFWinControls::IWinTextEdit *);
        EA::UTFWinControls::IWinTextEdit * operator*();
        EA::UTFWinControls::IWinTextEdit * operator->();
        operator EA::UTFWinControls::IWinTextEdit *();
        void Reset();
        void Attach(EA::UTFWinControls::IWinTextEdit *);
        EA::UTFWinControls::IWinTextEdit * Detach();
        void * * AsPPVoidParam();
        EA::UTFWinControls::IWinTextEdit * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWinControls__IWinTextEdit_) == 0x4, "EA::AutoRefCount_EA__UTFWinControls__IWinTextEdit_ size mismatch vs pre-release PDB");
}
