#pragma once
// Generated from App1.pdb TPI stream - type_index=0xf3ac, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIFeedList;
}

namespace EA {
    class AutoRefCount_SP__cSPUIFeedList_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUIFeedList * mpObject;  // 0x0
        AutoRefCount_SP__cSPUIFeedList_(SP::cSPUIFeedList *, EA::AutoRefCount_SP__cSPUIFeedList_::NoAddRef);
        AutoRefCount_SP__cSPUIFeedList_(const EA::AutoRefCount_SP__cSPUIFeedList_ *);
        AutoRefCount_SP__cSPUIFeedList_(SP::cSPUIFeedList *);
        AutoRefCount_SP__cSPUIFeedList_();
        ~AutoRefCount_SP__cSPUIFeedList_();
        EA::AutoRefCount_SP__cSPUIFeedList_ * operator=(SP::cSPUIFeedList *);
        SP::cSPUIFeedList * operator*();
        SP::cSPUIFeedList * operator->();
        operator SP::cSPUIFeedList *();
        void Reset();
        void Attach(SP::cSPUIFeedList *);
        SP::cSPUIFeedList * Detach();
        void * * AsPPVoidParam();
        SP::cSPUIFeedList * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUIFeedList_) == 0x4, "EA::AutoRefCount_SP__cSPUIFeedList_ size mismatch vs pre-release PDB");
}
