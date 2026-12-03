#pragma once
// Generated from App1.pdb TPI stream - type_index=0x170ef, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IWinScrollbar;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWinControls__IWinScrollbar_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWinControls::IWinScrollbar * mpObject;  // 0x0
        AutoRefCount_EA__UTFWinControls__IWinScrollbar_(EA::UTFWinControls::IWinScrollbar *, EA::AutoRefCount_EA__UTFWinControls__IWinScrollbar_::NoAddRef);
        AutoRefCount_EA__UTFWinControls__IWinScrollbar_(const EA::AutoRefCount_EA__UTFWinControls__IWinScrollbar_ *);
        AutoRefCount_EA__UTFWinControls__IWinScrollbar_(EA::UTFWinControls::IWinScrollbar *);
        AutoRefCount_EA__UTFWinControls__IWinScrollbar_();
        ~AutoRefCount_EA__UTFWinControls__IWinScrollbar_();
        EA::AutoRefCount_EA__UTFWinControls__IWinScrollbar_ * operator=(EA::UTFWinControls::IWinScrollbar *);
        EA::UTFWinControls::IWinScrollbar * operator*();
        EA::UTFWinControls::IWinScrollbar * operator->();
        operator EA::UTFWinControls::IWinScrollbar *();
        void Reset();
        void Attach(EA::UTFWinControls::IWinScrollbar *);
        EA::UTFWinControls::IWinScrollbar * Detach();
        void * * AsPPVoidParam();
        EA::UTFWinControls::IWinScrollbar * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWinControls__IWinScrollbar_) == 0x4, "EA::AutoRefCount_EA__UTFWinControls__IWinScrollbar_ size mismatch vs pre-release PDB");
}
