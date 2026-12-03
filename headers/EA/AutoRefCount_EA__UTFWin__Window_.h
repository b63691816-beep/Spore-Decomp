#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4d69d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class Window;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWin__Window_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWin::Window * mpObject;  // 0x0
        AutoRefCount_EA__UTFWin__Window_(EA::UTFWin::Window *, EA::AutoRefCount_EA__UTFWin__Window_::NoAddRef);
        AutoRefCount_EA__UTFWin__Window_(const EA::AutoRefCount_EA__UTFWin__Window_ *);
        AutoRefCount_EA__UTFWin__Window_(EA::UTFWin::Window *);
        AutoRefCount_EA__UTFWin__Window_();
        ~AutoRefCount_EA__UTFWin__Window_();
        EA::AutoRefCount_EA__UTFWin__Window_ * operator=(EA::UTFWin::Window *);
        EA::UTFWin::Window * operator*();
        EA::UTFWin::Window * operator->();
        operator EA::UTFWin::Window *();
        void Reset();
        void Attach(EA::UTFWin::Window *);
        EA::UTFWin::Window * Detach();
        void * * AsPPVoidParam();
        EA::UTFWin::Window * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWin__Window_) == 0x4, "EA::AutoRefCount_EA__UTFWin__Window_ size mismatch vs pre-release PDB");
}
