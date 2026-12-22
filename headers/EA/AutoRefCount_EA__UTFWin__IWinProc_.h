#pragma once
// Generated from App1.pdb TPI stream - type_index=0xf8b2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IWinProc;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWin__IWinProc_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWin::IWinProc * mpObject;  // 0x0
        AutoRefCount_EA__UTFWin__IWinProc_(EA::UTFWin::IWinProc *, EA::AutoRefCount_EA__UTFWin__IWinProc_::NoAddRef);
        AutoRefCount_EA__UTFWin__IWinProc_(const EA::AutoRefCount_EA__UTFWin__IWinProc_ *);
        AutoRefCount_EA__UTFWin__IWinProc_(EA::UTFWin::IWinProc *);
        AutoRefCount_EA__UTFWin__IWinProc_();
        ~AutoRefCount_EA__UTFWin__IWinProc_();
        EA::AutoRefCount_EA__UTFWin__IWinProc_ * operator=(EA::UTFWin::IWinProc *);
        EA::UTFWin::IWinProc * operator*();
        EA::UTFWin::IWinProc * operator->();
        operator EA::UTFWin::IWinProc *();
        void Reset();
        void Attach(EA::UTFWin::IWinProc *);
        EA::UTFWin::IWinProc * Detach();
        void * * AsPPVoidParam();
        EA::UTFWin::IWinProc * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWin__IWinProc_) == 0x4, "EA::AutoRefCount_EA__UTFWin__IWinProc_ size mismatch vs pre-release PDB");
}
