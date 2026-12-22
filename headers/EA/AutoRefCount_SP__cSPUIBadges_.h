#pragma once
// Generated from App1.pdb TPI stream - type_index=0xc1a3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIBadges;
}

namespace EA {
    class AutoRefCount_SP__cSPUIBadges_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUIBadges * mpObject;  // 0x0
        AutoRefCount_SP__cSPUIBadges_(SP::cSPUIBadges *, EA::AutoRefCount_SP__cSPUIBadges_::NoAddRef);
        AutoRefCount_SP__cSPUIBadges_(const EA::AutoRefCount_SP__cSPUIBadges_ *);
        AutoRefCount_SP__cSPUIBadges_(SP::cSPUIBadges *);
        AutoRefCount_SP__cSPUIBadges_();
        ~AutoRefCount_SP__cSPUIBadges_();
        EA::AutoRefCount_SP__cSPUIBadges_ * operator=(SP::cSPUIBadges *);
        SP::cSPUIBadges * operator*();
        SP::cSPUIBadges * operator->();
        operator SP::cSPUIBadges *();
        void Reset();
        void Attach(SP::cSPUIBadges *);
        SP::cSPUIBadges * Detach();
        void * * AsPPVoidParam();
        SP::cSPUIBadges * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUIBadges_) == 0x4, "EA::AutoRefCount_SP__cSPUIBadges_ size mismatch vs pre-release PDB");
}
