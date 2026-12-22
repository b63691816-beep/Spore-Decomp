#pragma once
// Generated from App1.pdb TPI stream - type_index=0xc1be, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUISpaceTrading;
}

namespace EA {
    class AutoRefCount_SP__cSPUISpaceTrading_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUISpaceTrading * mpObject;  // 0x0
        AutoRefCount_SP__cSPUISpaceTrading_(SP::cSPUISpaceTrading *, EA::AutoRefCount_SP__cSPUISpaceTrading_::NoAddRef);
        AutoRefCount_SP__cSPUISpaceTrading_(const EA::AutoRefCount_SP__cSPUISpaceTrading_ *);
        AutoRefCount_SP__cSPUISpaceTrading_(SP::cSPUISpaceTrading *);
        AutoRefCount_SP__cSPUISpaceTrading_();
        ~AutoRefCount_SP__cSPUISpaceTrading_();
        EA::AutoRefCount_SP__cSPUISpaceTrading_ * operator=(SP::cSPUISpaceTrading *);
        SP::cSPUISpaceTrading * operator*();
        SP::cSPUISpaceTrading * operator->();
        operator SP::cSPUISpaceTrading *();
        void Reset();
        void Attach(SP::cSPUISpaceTrading *);
        SP::cSPUISpaceTrading * Detach();
        void * * AsPPVoidParam();
        SP::cSPUISpaceTrading * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUISpaceTrading_) == 0x4, "EA::AutoRefCount_SP__cSPUISpaceTrading_ size mismatch vs pre-release PDB");
}
