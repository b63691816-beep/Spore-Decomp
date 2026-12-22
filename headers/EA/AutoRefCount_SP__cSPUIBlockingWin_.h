#pragma once
// Generated from App1.pdb TPI stream - type_index=0x13cea, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIBlockingWin;
}

namespace EA {
    class AutoRefCount_SP__cSPUIBlockingWin_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUIBlockingWin * mpObject;  // 0x0
        AutoRefCount_SP__cSPUIBlockingWin_(SP::cSPUIBlockingWin *, EA::AutoRefCount_SP__cSPUIBlockingWin_::NoAddRef);
        AutoRefCount_SP__cSPUIBlockingWin_(const EA::AutoRefCount_SP__cSPUIBlockingWin_ *);
        AutoRefCount_SP__cSPUIBlockingWin_(SP::cSPUIBlockingWin *);
        AutoRefCount_SP__cSPUIBlockingWin_();
        ~AutoRefCount_SP__cSPUIBlockingWin_();
        EA::AutoRefCount_SP__cSPUIBlockingWin_ * operator=(SP::cSPUIBlockingWin *);
        SP::cSPUIBlockingWin * operator*();
        SP::cSPUIBlockingWin * operator->();
        operator SP::cSPUIBlockingWin *();
        void Reset();
        void Attach(SP::cSPUIBlockingWin *);
        SP::cSPUIBlockingWin * Detach();
        void * * AsPPVoidParam();
        SP::cSPUIBlockingWin * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUIBlockingWin_) == 0x4, "EA::AutoRefCount_SP__cSPUIBlockingWin_ size mismatch vs pre-release PDB");
}
