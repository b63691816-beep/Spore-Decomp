#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4d5d2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WinGrid;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWinControls__WinGrid_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWinControls::WinGrid * mpObject;  // 0x0
        AutoRefCount_EA__UTFWinControls__WinGrid_(EA::UTFWinControls::WinGrid *, EA::AutoRefCount_EA__UTFWinControls__WinGrid_::NoAddRef);
        AutoRefCount_EA__UTFWinControls__WinGrid_(const EA::AutoRefCount_EA__UTFWinControls__WinGrid_ *);
        AutoRefCount_EA__UTFWinControls__WinGrid_(EA::UTFWinControls::WinGrid *);
        AutoRefCount_EA__UTFWinControls__WinGrid_();
        ~AutoRefCount_EA__UTFWinControls__WinGrid_();
        EA::AutoRefCount_EA__UTFWinControls__WinGrid_ * operator=(EA::UTFWinControls::WinGrid *);
        EA::UTFWinControls::WinGrid * operator*();
        EA::UTFWinControls::WinGrid * operator->();
        operator EA::UTFWinControls::WinGrid *();
        void Reset();
        void Attach(EA::UTFWinControls::WinGrid *);
        EA::UTFWinControls::WinGrid * Detach();
        void * * AsPPVoidParam();
        EA::UTFWinControls::WinGrid * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWinControls__WinGrid_) == 0x4, "EA::AutoRefCount_EA__UTFWinControls__WinGrid_ size mismatch vs pre-release PDB");
}
