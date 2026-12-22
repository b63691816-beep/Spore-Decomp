#pragma once
// Generated from App1.pdb TPI stream - type_index=0xf514, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIFeedListItem;
}

namespace EA {
    class AutoRefCount_SP__cSPUIFeedListItem_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUIFeedListItem * mpObject;  // 0x0
        AutoRefCount_SP__cSPUIFeedListItem_(SP::cSPUIFeedListItem *, EA::AutoRefCount_SP__cSPUIFeedListItem_::NoAddRef);
        AutoRefCount_SP__cSPUIFeedListItem_(const EA::AutoRefCount_SP__cSPUIFeedListItem_ *);
        AutoRefCount_SP__cSPUIFeedListItem_(SP::cSPUIFeedListItem *);
        AutoRefCount_SP__cSPUIFeedListItem_();
        ~AutoRefCount_SP__cSPUIFeedListItem_();
        EA::AutoRefCount_SP__cSPUIFeedListItem_ * operator=(SP::cSPUIFeedListItem *);
        SP::cSPUIFeedListItem * operator*();
        SP::cSPUIFeedListItem * operator->();
        operator SP::cSPUIFeedListItem *();
        void Reset();
        void Attach(SP::cSPUIFeedListItem *);
        SP::cSPUIFeedListItem * Detach();
        void * * AsPPVoidParam();
        SP::cSPUIFeedListItem * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUIFeedListItem_) == 0x4, "EA::AutoRefCount_SP__cSPUIFeedListItem_ size mismatch vs pre-release PDB");
}
