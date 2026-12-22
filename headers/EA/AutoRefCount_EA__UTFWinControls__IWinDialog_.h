#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4ec6b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IWinDialog;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWinControls__IWinDialog_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWinControls::IWinDialog * mpObject;  // 0x0
        AutoRefCount_EA__UTFWinControls__IWinDialog_(EA::UTFWinControls::IWinDialog *, EA::AutoRefCount_EA__UTFWinControls__IWinDialog_::NoAddRef);
        AutoRefCount_EA__UTFWinControls__IWinDialog_(const EA::AutoRefCount_EA__UTFWinControls__IWinDialog_ *);
        AutoRefCount_EA__UTFWinControls__IWinDialog_(EA::UTFWinControls::IWinDialog *);
        AutoRefCount_EA__UTFWinControls__IWinDialog_();
        ~AutoRefCount_EA__UTFWinControls__IWinDialog_();
        EA::AutoRefCount_EA__UTFWinControls__IWinDialog_ * operator=(EA::UTFWinControls::IWinDialog *);
        EA::UTFWinControls::IWinDialog * operator*();
        EA::UTFWinControls::IWinDialog * operator->();
        operator EA::UTFWinControls::IWinDialog *();
        void Reset();
        void Attach(EA::UTFWinControls::IWinDialog *);
        EA::UTFWinControls::IWinDialog * Detach();
        void * * AsPPVoidParam();
        EA::UTFWinControls::IWinDialog * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWinControls__IWinDialog_) == 0x4, "EA::AutoRefCount_EA__UTFWinControls__IWinDialog_ size mismatch vs pre-release PDB");
}
