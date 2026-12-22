#pragma once
// Generated from App1.pdb TPI stream - type_index=0x27813, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IComboBoxDrawable;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWinControls__IComboBoxDrawable_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWinControls::IComboBoxDrawable * mpObject;  // 0x0
        AutoRefCount_EA__UTFWinControls__IComboBoxDrawable_(EA::UTFWinControls::IComboBoxDrawable *, EA::AutoRefCount_EA__UTFWinControls__IComboBoxDrawable_::NoAddRef);
        AutoRefCount_EA__UTFWinControls__IComboBoxDrawable_(const EA::AutoRefCount_EA__UTFWinControls__IComboBoxDrawable_ *);
        AutoRefCount_EA__UTFWinControls__IComboBoxDrawable_(EA::UTFWinControls::IComboBoxDrawable *);
        AutoRefCount_EA__UTFWinControls__IComboBoxDrawable_();
        ~AutoRefCount_EA__UTFWinControls__IComboBoxDrawable_();
        EA::AutoRefCount_EA__UTFWinControls__IComboBoxDrawable_ * operator=(EA::UTFWinControls::IComboBoxDrawable *);
        EA::UTFWinControls::IComboBoxDrawable * operator*();
        EA::UTFWinControls::IComboBoxDrawable * operator->();
        operator EA::UTFWinControls::IComboBoxDrawable *();
        void Reset();
        void Attach(EA::UTFWinControls::IComboBoxDrawable *);
        EA::UTFWinControls::IComboBoxDrawable * Detach();
        void * * AsPPVoidParam();
        EA::UTFWinControls::IComboBoxDrawable * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWinControls__IComboBoxDrawable_) == 0x4, "EA::AutoRefCount_EA__UTFWinControls__IComboBoxDrawable_ size mismatch vs pre-release PDB");
}
