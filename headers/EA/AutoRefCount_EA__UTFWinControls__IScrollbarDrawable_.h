#pragma once
// Generated from App1.pdb TPI stream - type_index=0x27842, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IScrollbarDrawable;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWinControls__IScrollbarDrawable_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWinControls::IScrollbarDrawable * mpObject;  // 0x0
        AutoRefCount_EA__UTFWinControls__IScrollbarDrawable_(EA::UTFWinControls::IScrollbarDrawable *, EA::AutoRefCount_EA__UTFWinControls__IScrollbarDrawable_::NoAddRef);
        AutoRefCount_EA__UTFWinControls__IScrollbarDrawable_(const EA::AutoRefCount_EA__UTFWinControls__IScrollbarDrawable_ *);
        AutoRefCount_EA__UTFWinControls__IScrollbarDrawable_(EA::UTFWinControls::IScrollbarDrawable *);
        AutoRefCount_EA__UTFWinControls__IScrollbarDrawable_();
        ~AutoRefCount_EA__UTFWinControls__IScrollbarDrawable_();
        EA::AutoRefCount_EA__UTFWinControls__IScrollbarDrawable_ * operator=(EA::UTFWinControls::IScrollbarDrawable *);
        EA::UTFWinControls::IScrollbarDrawable * operator*();
        EA::UTFWinControls::IScrollbarDrawable * operator->();
        operator EA::UTFWinControls::IScrollbarDrawable *();
        void Reset();
        void Attach(EA::UTFWinControls::IScrollbarDrawable *);
        EA::UTFWinControls::IScrollbarDrawable * Detach();
        void * * AsPPVoidParam();
        EA::UTFWinControls::IScrollbarDrawable * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWinControls__IScrollbarDrawable_) == 0x4, "EA::AutoRefCount_EA__UTFWinControls__IScrollbarDrawable_ size mismatch vs pre-release PDB");
}
