#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5740c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IWinSlider;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWinControls__IWinSlider_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWinControls::IWinSlider * mpObject;  // 0x0
        AutoRefCount_EA__UTFWinControls__IWinSlider_(EA::UTFWinControls::IWinSlider *, EA::AutoRefCount_EA__UTFWinControls__IWinSlider_::NoAddRef);
        AutoRefCount_EA__UTFWinControls__IWinSlider_(const EA::AutoRefCount_EA__UTFWinControls__IWinSlider_ *);
        AutoRefCount_EA__UTFWinControls__IWinSlider_(EA::UTFWinControls::IWinSlider *);
        AutoRefCount_EA__UTFWinControls__IWinSlider_();
        ~AutoRefCount_EA__UTFWinControls__IWinSlider_();
        EA::AutoRefCount_EA__UTFWinControls__IWinSlider_ * operator=(EA::UTFWinControls::IWinSlider *);
        EA::UTFWinControls::IWinSlider * operator*();
        EA::UTFWinControls::IWinSlider * operator->();
        operator EA::UTFWinControls::IWinSlider *();
        void Reset();
        void Attach(EA::UTFWinControls::IWinSlider *);
        EA::UTFWinControls::IWinSlider * Detach();
        void * * AsPPVoidParam();
        EA::UTFWinControls::IWinSlider * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWinControls__IWinSlider_) == 0x4, "EA::AutoRefCount_EA__UTFWinControls__IWinSlider_ size mismatch vs pre-release PDB");
}
