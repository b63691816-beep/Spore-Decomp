#pragma once
// Generated from App1.pdb TPI stream - type_index=0x55c3d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class ILayoutProc;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWin__ILayoutProc_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWin::ILayoutProc * mpObject;  // 0x0
        AutoRefCount_EA__UTFWin__ILayoutProc_(EA::UTFWin::ILayoutProc *, EA::AutoRefCount_EA__UTFWin__ILayoutProc_::NoAddRef);
        AutoRefCount_EA__UTFWin__ILayoutProc_(const EA::AutoRefCount_EA__UTFWin__ILayoutProc_ *);
        AutoRefCount_EA__UTFWin__ILayoutProc_(EA::UTFWin::ILayoutProc *);
        AutoRefCount_EA__UTFWin__ILayoutProc_();
        ~AutoRefCount_EA__UTFWin__ILayoutProc_();
        EA::AutoRefCount_EA__UTFWin__ILayoutProc_ * operator=(EA::UTFWin::ILayoutProc *);
        EA::UTFWin::ILayoutProc * operator*();
        EA::UTFWin::ILayoutProc * operator->();
        operator EA::UTFWin::ILayoutProc *();
        void Reset();
        void Attach(EA::UTFWin::ILayoutProc *);
        EA::UTFWin::ILayoutProc * Detach();
        void * * AsPPVoidParam();
        EA::UTFWin::ILayoutProc * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWin__ILayoutProc_) == 0x4, "EA::AutoRefCount_EA__UTFWin__ILayoutProc_ size mismatch vs pre-release PDB");
}
