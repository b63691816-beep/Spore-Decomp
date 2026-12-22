#pragma once
// Generated from App1.pdb TPI stream - type_index=0x23021, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IImageDrawable;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWinControls__IImageDrawable_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWinControls::IImageDrawable * mpObject;  // 0x0
        AutoRefCount_EA__UTFWinControls__IImageDrawable_(EA::UTFWinControls::IImageDrawable *, EA::AutoRefCount_EA__UTFWinControls__IImageDrawable_::NoAddRef);
        AutoRefCount_EA__UTFWinControls__IImageDrawable_(const EA::AutoRefCount_EA__UTFWinControls__IImageDrawable_ *);
        AutoRefCount_EA__UTFWinControls__IImageDrawable_(EA::UTFWinControls::IImageDrawable *);
        AutoRefCount_EA__UTFWinControls__IImageDrawable_();
        ~AutoRefCount_EA__UTFWinControls__IImageDrawable_();
        EA::AutoRefCount_EA__UTFWinControls__IImageDrawable_ * operator=(EA::UTFWinControls::IImageDrawable *);
        EA::UTFWinControls::IImageDrawable * operator*();
        EA::UTFWinControls::IImageDrawable * operator->();
        operator EA::UTFWinControls::IImageDrawable *();
        void Reset();
        void Attach(EA::UTFWinControls::IImageDrawable *);
        EA::UTFWinControls::IImageDrawable * Detach();
        void * * AsPPVoidParam();
        EA::UTFWinControls::IImageDrawable * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWinControls__IImageDrawable_) == 0x4, "EA::AutoRefCount_EA__UTFWinControls__IImageDrawable_ size mismatch vs pre-release PDB");
}
