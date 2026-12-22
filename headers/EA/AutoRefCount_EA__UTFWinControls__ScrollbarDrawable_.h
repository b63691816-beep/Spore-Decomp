#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3c633, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class ScrollbarDrawable;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWinControls__ScrollbarDrawable_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWinControls::ScrollbarDrawable * mpObject;  // 0x0
        AutoRefCount_EA__UTFWinControls__ScrollbarDrawable_(EA::UTFWinControls::ScrollbarDrawable *, EA::AutoRefCount_EA__UTFWinControls__ScrollbarDrawable_::NoAddRef);
        AutoRefCount_EA__UTFWinControls__ScrollbarDrawable_(const EA::AutoRefCount_EA__UTFWinControls__ScrollbarDrawable_ *);
        AutoRefCount_EA__UTFWinControls__ScrollbarDrawable_(EA::UTFWinControls::ScrollbarDrawable *);
        AutoRefCount_EA__UTFWinControls__ScrollbarDrawable_();
        ~AutoRefCount_EA__UTFWinControls__ScrollbarDrawable_();
        EA::AutoRefCount_EA__UTFWinControls__ScrollbarDrawable_ * operator=(EA::UTFWinControls::ScrollbarDrawable *);
        EA::UTFWinControls::ScrollbarDrawable * operator*();
        EA::UTFWinControls::ScrollbarDrawable * operator->();
        operator EA::UTFWinControls::ScrollbarDrawable *();
        void Reset();
        void Attach(EA::UTFWinControls::ScrollbarDrawable *);
        EA::UTFWinControls::ScrollbarDrawable * Detach();
        void * * AsPPVoidParam();
        EA::UTFWinControls::ScrollbarDrawable * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWinControls__ScrollbarDrawable_) == 0x4, "EA::AutoRefCount_EA__UTFWinControls__ScrollbarDrawable_ size mismatch vs pre-release PDB");
}
