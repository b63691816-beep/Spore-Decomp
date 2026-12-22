#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3dd54, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IWinSpinner;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWinControls__IWinSpinner_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWinControls::IWinSpinner * mpObject;  // 0x0
        AutoRefCount_EA__UTFWinControls__IWinSpinner_(EA::UTFWinControls::IWinSpinner *, EA::AutoRefCount_EA__UTFWinControls__IWinSpinner_::NoAddRef);
        AutoRefCount_EA__UTFWinControls__IWinSpinner_(const EA::AutoRefCount_EA__UTFWinControls__IWinSpinner_ *);
        AutoRefCount_EA__UTFWinControls__IWinSpinner_(EA::UTFWinControls::IWinSpinner *);
        AutoRefCount_EA__UTFWinControls__IWinSpinner_();
        ~AutoRefCount_EA__UTFWinControls__IWinSpinner_();
        EA::AutoRefCount_EA__UTFWinControls__IWinSpinner_ * operator=(EA::UTFWinControls::IWinSpinner *);
        EA::UTFWinControls::IWinSpinner * operator*();
        EA::UTFWinControls::IWinSpinner * operator->();
        operator EA::UTFWinControls::IWinSpinner *();
        void Reset();
        void Attach(EA::UTFWinControls::IWinSpinner *);
        EA::UTFWinControls::IWinSpinner * Detach();
        void * * AsPPVoidParam();
        EA::UTFWinControls::IWinSpinner * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWinControls__IWinSpinner_) == 0x4, "EA::AutoRefCount_EA__UTFWinControls__IWinSpinner_ size mismatch vs pre-release PDB");
}
