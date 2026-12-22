#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4043a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinExtras {
        class WinXHTML;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWinExtras__WinXHTML_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWinExtras::WinXHTML * mpObject;  // 0x0
        AutoRefCount_EA__UTFWinExtras__WinXHTML_(EA::UTFWinExtras::WinXHTML *, EA::AutoRefCount_EA__UTFWinExtras__WinXHTML_::NoAddRef);
        AutoRefCount_EA__UTFWinExtras__WinXHTML_(const EA::AutoRefCount_EA__UTFWinExtras__WinXHTML_ *);
        AutoRefCount_EA__UTFWinExtras__WinXHTML_(EA::UTFWinExtras::WinXHTML *);
        AutoRefCount_EA__UTFWinExtras__WinXHTML_();
        ~AutoRefCount_EA__UTFWinExtras__WinXHTML_();
        EA::AutoRefCount_EA__UTFWinExtras__WinXHTML_ * operator=(EA::UTFWinExtras::WinXHTML *);
        EA::UTFWinExtras::WinXHTML * operator*();
        EA::UTFWinExtras::WinXHTML * operator->();
        operator EA::UTFWinExtras::WinXHTML *();
        void Reset();
        void Attach(EA::UTFWinExtras::WinXHTML *);
        EA::UTFWinExtras::WinXHTML * Detach();
        void * * AsPPVoidParam();
        EA::UTFWinExtras::WinXHTML * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWinExtras__WinXHTML_) == 0x4, "EA::AutoRefCount_EA__UTFWinExtras__WinXHTML_ size mismatch vs pre-release PDB");
}
