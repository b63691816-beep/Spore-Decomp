#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1aee6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IRenderable;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWin__IRenderable_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWin::IRenderable * mpObject;  // 0x0
        AutoRefCount_EA__UTFWin__IRenderable_(EA::UTFWin::IRenderable *, EA::AutoRefCount_EA__UTFWin__IRenderable_::NoAddRef);
        AutoRefCount_EA__UTFWin__IRenderable_(const EA::AutoRefCount_EA__UTFWin__IRenderable_ *);
        AutoRefCount_EA__UTFWin__IRenderable_(EA::UTFWin::IRenderable *);
        AutoRefCount_EA__UTFWin__IRenderable_();
        ~AutoRefCount_EA__UTFWin__IRenderable_();
        EA::AutoRefCount_EA__UTFWin__IRenderable_ * operator=(EA::UTFWin::IRenderable *);
        EA::UTFWin::IRenderable * operator*();
        EA::UTFWin::IRenderable * operator->();
        operator EA::UTFWin::IRenderable *();
        void Reset();
        void Attach(EA::UTFWin::IRenderable *);
        EA::UTFWin::IRenderable * Detach();
        void * * AsPPVoidParam();
        EA::UTFWin::IRenderable * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWin__IRenderable_) == 0x4, "EA::AutoRefCount_EA__UTFWin__IRenderable_ size mismatch vs pre-release PDB");
}
