#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1aa3f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IWinButton;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWinControls__IWinButton_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWinControls::IWinButton * mpObject;  // 0x0
        AutoRefCount_EA__UTFWinControls__IWinButton_(EA::UTFWinControls::IWinButton *, EA::AutoRefCount_EA__UTFWinControls__IWinButton_::NoAddRef);
        AutoRefCount_EA__UTFWinControls__IWinButton_(const EA::AutoRefCount_EA__UTFWinControls__IWinButton_ *);
        AutoRefCount_EA__UTFWinControls__IWinButton_(EA::UTFWinControls::IWinButton *);
        AutoRefCount_EA__UTFWinControls__IWinButton_();
        ~AutoRefCount_EA__UTFWinControls__IWinButton_();
        EA::AutoRefCount_EA__UTFWinControls__IWinButton_ * operator=(EA::UTFWinControls::IWinButton *);
        EA::UTFWinControls::IWinButton * operator*();
        EA::UTFWinControls::IWinButton * operator->();
        operator EA::UTFWinControls::IWinButton *();
        void Reset();
        void Attach(EA::UTFWinControls::IWinButton *);
        EA::UTFWinControls::IWinButton * Detach();
        void * * AsPPVoidParam();
        EA::UTFWinControls::IWinButton * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWinControls__IWinButton_) == 0x4, "EA::AutoRefCount_EA__UTFWinControls__IWinButton_ size mismatch vs pre-release PDB");
}
