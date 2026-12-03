#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4e166, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class ImageDrawable;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWinControls__ImageDrawable_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWinControls::ImageDrawable * mpObject;  // 0x0
        AutoRefCount_EA__UTFWinControls__ImageDrawable_(EA::UTFWinControls::ImageDrawable *, EA::AutoRefCount_EA__UTFWinControls__ImageDrawable_::NoAddRef);
        AutoRefCount_EA__UTFWinControls__ImageDrawable_(const EA::AutoRefCount_EA__UTFWinControls__ImageDrawable_ *);
        AutoRefCount_EA__UTFWinControls__ImageDrawable_(EA::UTFWinControls::ImageDrawable *);
        AutoRefCount_EA__UTFWinControls__ImageDrawable_();
        ~AutoRefCount_EA__UTFWinControls__ImageDrawable_();
        EA::AutoRefCount_EA__UTFWinControls__ImageDrawable_ * operator=(EA::UTFWinControls::ImageDrawable *);
        EA::UTFWinControls::ImageDrawable * operator*();
        EA::UTFWinControls::ImageDrawable * operator->();
        operator EA::UTFWinControls::ImageDrawable *();
        void Reset();
        void Attach(EA::UTFWinControls::ImageDrawable *);
        EA::UTFWinControls::ImageDrawable * Detach();
        void * * AsPPVoidParam();
        EA::UTFWinControls::ImageDrawable * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWinControls__ImageDrawable_) == 0x4, "EA::AutoRefCount_EA__UTFWinControls__ImageDrawable_ size mismatch vs pre-release PDB");
}
