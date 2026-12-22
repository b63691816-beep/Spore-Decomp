#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4e105, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IButtonDrawable;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWinControls__IButtonDrawable_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWinControls::IButtonDrawable * mpObject;  // 0x0
        AutoRefCount_EA__UTFWinControls__IButtonDrawable_(EA::UTFWinControls::IButtonDrawable *, EA::AutoRefCount_EA__UTFWinControls__IButtonDrawable_::NoAddRef);
        AutoRefCount_EA__UTFWinControls__IButtonDrawable_(const EA::AutoRefCount_EA__UTFWinControls__IButtonDrawable_ *);
        AutoRefCount_EA__UTFWinControls__IButtonDrawable_(EA::UTFWinControls::IButtonDrawable *);
        AutoRefCount_EA__UTFWinControls__IButtonDrawable_();
        ~AutoRefCount_EA__UTFWinControls__IButtonDrawable_();
        EA::AutoRefCount_EA__UTFWinControls__IButtonDrawable_ * operator=(EA::UTFWinControls::IButtonDrawable *);
        EA::UTFWinControls::IButtonDrawable * operator*();
        EA::UTFWinControls::IButtonDrawable * operator->();
        operator EA::UTFWinControls::IButtonDrawable *();
        void Reset();
        void Attach(EA::UTFWinControls::IButtonDrawable *);
        EA::UTFWinControls::IButtonDrawable * Detach();
        void * * AsPPVoidParam();
        EA::UTFWinControls::IButtonDrawable * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWinControls__IButtonDrawable_) == 0x4, "EA::AutoRefCount_EA__UTFWinControls__IButtonDrawable_ size mismatch vs pre-release PDB");
}
