#pragma once
// Generated from App1.pdb TPI stream - type_index=0x21f4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IDrawable;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWin__IDrawable_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWin::IDrawable * mpObject;  // 0x0
        AutoRefCount_EA__UTFWin__IDrawable_(EA::UTFWin::IDrawable *, EA::AutoRefCount_EA__UTFWin__IDrawable_::NoAddRef);
        AutoRefCount_EA__UTFWin__IDrawable_(const EA::AutoRefCount_EA__UTFWin__IDrawable_ *);
        AutoRefCount_EA__UTFWin__IDrawable_(EA::UTFWin::IDrawable *);
        AutoRefCount_EA__UTFWin__IDrawable_();
        ~AutoRefCount_EA__UTFWin__IDrawable_();
        EA::AutoRefCount_EA__UTFWin__IDrawable_ * operator=(EA::UTFWin::IDrawable *);
        EA::UTFWin::IDrawable * operator*();
        EA::UTFWin::IDrawable * operator->();
        operator EA::UTFWin::IDrawable *();
        void Reset();
        void Attach(EA::UTFWin::IDrawable *);
        EA::UTFWin::IDrawable * Detach();
        void * * AsPPVoidParam();
        EA::UTFWin::IDrawable * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWin__IDrawable_) == 0x4, "EA::AutoRefCount_EA__UTFWin__IDrawable_ size mismatch vs pre-release PDB");
}
