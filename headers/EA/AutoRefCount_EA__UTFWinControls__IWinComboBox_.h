#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1bd78, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IWinComboBox;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWinControls__IWinComboBox_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWinControls::IWinComboBox * mpObject;  // 0x0
        AutoRefCount_EA__UTFWinControls__IWinComboBox_(EA::UTFWinControls::IWinComboBox *, EA::AutoRefCount_EA__UTFWinControls__IWinComboBox_::NoAddRef);
        AutoRefCount_EA__UTFWinControls__IWinComboBox_(const EA::AutoRefCount_EA__UTFWinControls__IWinComboBox_ *);
        AutoRefCount_EA__UTFWinControls__IWinComboBox_(EA::UTFWinControls::IWinComboBox *);
        AutoRefCount_EA__UTFWinControls__IWinComboBox_();
        ~AutoRefCount_EA__UTFWinControls__IWinComboBox_();
        EA::AutoRefCount_EA__UTFWinControls__IWinComboBox_ * operator=(EA::UTFWinControls::IWinComboBox *);
        EA::UTFWinControls::IWinComboBox * operator*();
        EA::UTFWinControls::IWinComboBox * operator->();
        operator EA::UTFWinControls::IWinComboBox *();
        void Reset();
        void Attach(EA::UTFWinControls::IWinComboBox *);
        EA::UTFWinControls::IWinComboBox * Detach();
        void * * AsPPVoidParam();
        EA::UTFWinControls::IWinComboBox * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWinControls__IWinComboBox_) == 0x4, "EA::AutoRefCount_EA__UTFWinControls__IWinComboBox_ size mismatch vs pre-release PDB");
}
