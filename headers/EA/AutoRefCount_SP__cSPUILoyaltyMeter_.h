#pragma once
// Generated from App1.pdb TPI stream - type_index=0x13e11, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUILoyaltyMeter;
}

namespace EA {
    class AutoRefCount_SP__cSPUILoyaltyMeter_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUILoyaltyMeter * mpObject;  // 0x0
        AutoRefCount_SP__cSPUILoyaltyMeter_(SP::cSPUILoyaltyMeter *, EA::AutoRefCount_SP__cSPUILoyaltyMeter_::NoAddRef);
        AutoRefCount_SP__cSPUILoyaltyMeter_(const EA::AutoRefCount_SP__cSPUILoyaltyMeter_ *);
        AutoRefCount_SP__cSPUILoyaltyMeter_(SP::cSPUILoyaltyMeter *);
        AutoRefCount_SP__cSPUILoyaltyMeter_();
        ~AutoRefCount_SP__cSPUILoyaltyMeter_();
        EA::AutoRefCount_SP__cSPUILoyaltyMeter_ * operator=(SP::cSPUILoyaltyMeter *);
        SP::cSPUILoyaltyMeter * operator*();
        SP::cSPUILoyaltyMeter * operator->();
        operator SP::cSPUILoyaltyMeter *();
        void Reset();
        void Attach(SP::cSPUILoyaltyMeter *);
        SP::cSPUILoyaltyMeter * Detach();
        void * * AsPPVoidParam();
        SP::cSPUILoyaltyMeter * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUILoyaltyMeter_) == 0x4, "EA::AutoRefCount_SP__cSPUILoyaltyMeter_ size mismatch vs pre-release PDB");
}
