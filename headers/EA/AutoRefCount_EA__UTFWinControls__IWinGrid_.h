#pragma once
// Generated from App1.pdb TPI stream - type_index=0x275da, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IWinGrid;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWinControls__IWinGrid_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWinControls::IWinGrid * mpObject;  // 0x0
        AutoRefCount_EA__UTFWinControls__IWinGrid_(EA::UTFWinControls::IWinGrid *, EA::AutoRefCount_EA__UTFWinControls__IWinGrid_::NoAddRef);
        AutoRefCount_EA__UTFWinControls__IWinGrid_(const EA::AutoRefCount_EA__UTFWinControls__IWinGrid_ *);
        AutoRefCount_EA__UTFWinControls__IWinGrid_(EA::UTFWinControls::IWinGrid *);
        AutoRefCount_EA__UTFWinControls__IWinGrid_();
        ~AutoRefCount_EA__UTFWinControls__IWinGrid_();
        EA::AutoRefCount_EA__UTFWinControls__IWinGrid_ * operator=(EA::UTFWinControls::IWinGrid *);
        EA::UTFWinControls::IWinGrid * operator*();
        EA::UTFWinControls::IWinGrid * operator->();
        operator EA::UTFWinControls::IWinGrid *();
        void Reset();
        void Attach(EA::UTFWinControls::IWinGrid *);
        EA::UTFWinControls::IWinGrid * Detach();
        void * * AsPPVoidParam();
        EA::UTFWinControls::IWinGrid * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWinControls__IWinGrid_) == 0x4, "EA::AutoRefCount_EA__UTFWinControls__IWinGrid_ size mismatch vs pre-release PDB");
}
