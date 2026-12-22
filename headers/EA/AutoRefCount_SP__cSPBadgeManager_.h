#pragma once
// Generated from App1.pdb TPI stream - type_index=0xc284, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPBadgeManager;
}

namespace EA {
    class AutoRefCount_SP__cSPBadgeManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPBadgeManager * mpObject;  // 0x0
        AutoRefCount_SP__cSPBadgeManager_(SP::cSPBadgeManager *, EA::AutoRefCount_SP__cSPBadgeManager_::NoAddRef);
        AutoRefCount_SP__cSPBadgeManager_(const EA::AutoRefCount_SP__cSPBadgeManager_ *);
        AutoRefCount_SP__cSPBadgeManager_(SP::cSPBadgeManager *);
        AutoRefCount_SP__cSPBadgeManager_();
        ~AutoRefCount_SP__cSPBadgeManager_();
        EA::AutoRefCount_SP__cSPBadgeManager_ * operator=(SP::cSPBadgeManager *);
        SP::cSPBadgeManager * operator*();
        SP::cSPBadgeManager * operator->();
        operator SP::cSPBadgeManager *();
        void Reset();
        void Attach(SP::cSPBadgeManager *);
        SP::cSPBadgeManager * Detach();
        void * * AsPPVoidParam();
        SP::cSPBadgeManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPBadgeManager_) == 0x4, "EA::AutoRefCount_SP__cSPBadgeManager_ size mismatch vs pre-release PDB");
}
