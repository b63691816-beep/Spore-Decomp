#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1c18a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cUICard;
}

namespace EA {
    class AutoRefCount_SP__cUICard_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cUICard * mpObject;  // 0x0
        AutoRefCount_SP__cUICard_(SP::cUICard *, EA::AutoRefCount_SP__cUICard_::NoAddRef);
        AutoRefCount_SP__cUICard_(const EA::AutoRefCount_SP__cUICard_ *);
        AutoRefCount_SP__cUICard_(SP::cUICard *);
        AutoRefCount_SP__cUICard_();
        ~AutoRefCount_SP__cUICard_();
        EA::AutoRefCount_SP__cUICard_ * operator=(SP::cUICard *);
        SP::cUICard * operator*();
        SP::cUICard * operator->();
        operator SP::cUICard *();
        void Reset();
        void Attach(SP::cUICard *);
        SP::cUICard * Detach();
        void * * AsPPVoidParam();
        SP::cUICard * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cUICard_) == 0x4, "EA::AutoRefCount_SP__cUICard_ size mismatch vs pre-release PDB");
}
