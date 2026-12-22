#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3e9f9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class StdDrawable;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWinControls__StdDrawable_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWinControls::StdDrawable * mpObject;  // 0x0
        AutoRefCount_EA__UTFWinControls__StdDrawable_(EA::UTFWinControls::StdDrawable *, EA::AutoRefCount_EA__UTFWinControls__StdDrawable_::NoAddRef);
        AutoRefCount_EA__UTFWinControls__StdDrawable_(const EA::AutoRefCount_EA__UTFWinControls__StdDrawable_ *);
        AutoRefCount_EA__UTFWinControls__StdDrawable_(EA::UTFWinControls::StdDrawable *);
        AutoRefCount_EA__UTFWinControls__StdDrawable_();
        ~AutoRefCount_EA__UTFWinControls__StdDrawable_();
        EA::AutoRefCount_EA__UTFWinControls__StdDrawable_ * operator=(EA::UTFWinControls::StdDrawable *);
        EA::UTFWinControls::StdDrawable * operator*();
        EA::UTFWinControls::StdDrawable * operator->();
        operator EA::UTFWinControls::StdDrawable *();
        void Reset();
        void Attach(EA::UTFWinControls::StdDrawable *);
        EA::UTFWinControls::StdDrawable * Detach();
        void * * AsPPVoidParam();
        EA::UTFWinControls::StdDrawable * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWinControls__StdDrawable_) == 0x4, "EA::AutoRefCount_EA__UTFWinControls__StdDrawable_ size mismatch vs pre-release PDB");
}
