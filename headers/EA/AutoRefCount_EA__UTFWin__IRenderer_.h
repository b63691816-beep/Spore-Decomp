#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2a0c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IRenderer;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWin__IRenderer_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWin::IRenderer * mpObject;  // 0x0
        AutoRefCount_EA__UTFWin__IRenderer_(EA::UTFWin::IRenderer *, EA::AutoRefCount_EA__UTFWin__IRenderer_::NoAddRef);
        AutoRefCount_EA__UTFWin__IRenderer_(const EA::AutoRefCount_EA__UTFWin__IRenderer_ *);
        AutoRefCount_EA__UTFWin__IRenderer_(EA::UTFWin::IRenderer *);
        AutoRefCount_EA__UTFWin__IRenderer_();
        ~AutoRefCount_EA__UTFWin__IRenderer_();
        EA::AutoRefCount_EA__UTFWin__IRenderer_ * operator=(EA::UTFWin::IRenderer *);
        EA::UTFWin::IRenderer * operator*();
        EA::UTFWin::IRenderer * operator->();
        operator EA::UTFWin::IRenderer *();
        void Reset();
        void Attach(EA::UTFWin::IRenderer *);
        EA::UTFWin::IRenderer * Detach();
        void * * AsPPVoidParam();
        EA::UTFWin::IRenderer * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWin__IRenderer_) == 0x4, "EA::AutoRefCount_EA__UTFWin__IRenderer_ size mismatch vs pre-release PDB");
}
