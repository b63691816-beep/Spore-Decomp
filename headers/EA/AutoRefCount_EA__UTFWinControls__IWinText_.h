#pragma once
// Generated from App1.pdb TPI stream - type_index=0x277fa, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IWinText;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWinControls__IWinText_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWinControls::IWinText * mpObject;  // 0x0
        AutoRefCount_EA__UTFWinControls__IWinText_(EA::UTFWinControls::IWinText *, EA::AutoRefCount_EA__UTFWinControls__IWinText_::NoAddRef);
        AutoRefCount_EA__UTFWinControls__IWinText_(const EA::AutoRefCount_EA__UTFWinControls__IWinText_ *);
        AutoRefCount_EA__UTFWinControls__IWinText_(EA::UTFWinControls::IWinText *);
        AutoRefCount_EA__UTFWinControls__IWinText_();
        ~AutoRefCount_EA__UTFWinControls__IWinText_();
        EA::AutoRefCount_EA__UTFWinControls__IWinText_ * operator=(EA::UTFWinControls::IWinText *);
        EA::UTFWinControls::IWinText * operator*();
        EA::UTFWinControls::IWinText * operator->();
        operator EA::UTFWinControls::IWinText *();
        void Reset();
        void Attach(EA::UTFWinControls::IWinText *);
        EA::UTFWinControls::IWinText * Detach();
        void * * AsPPVoidParam();
        EA::UTFWinControls::IWinText * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWinControls__IWinText_) == 0x4, "EA::AutoRefCount_EA__UTFWinControls__IWinText_ size mismatch vs pre-release PDB");
}
