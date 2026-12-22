#pragma once
// Generated from App1.pdb TPI stream - type_index=0x404f2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIFeedListCategory;
}

namespace EA {
    class AutoRefCount_SP__cSPUIFeedListCategory_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUIFeedListCategory * mpObject;  // 0x0
        AutoRefCount_SP__cSPUIFeedListCategory_(SP::cSPUIFeedListCategory *, EA::AutoRefCount_SP__cSPUIFeedListCategory_::NoAddRef);
        AutoRefCount_SP__cSPUIFeedListCategory_(const EA::AutoRefCount_SP__cSPUIFeedListCategory_ *);
        AutoRefCount_SP__cSPUIFeedListCategory_(SP::cSPUIFeedListCategory *);
        AutoRefCount_SP__cSPUIFeedListCategory_();
        ~AutoRefCount_SP__cSPUIFeedListCategory_();
        EA::AutoRefCount_SP__cSPUIFeedListCategory_ * operator=(SP::cSPUIFeedListCategory *);
        SP::cSPUIFeedListCategory * operator*();
        SP::cSPUIFeedListCategory * operator->();
        operator SP::cSPUIFeedListCategory *();
        void Reset();
        void Attach(SP::cSPUIFeedListCategory *);
        SP::cSPUIFeedListCategory * Detach();
        void * * AsPPVoidParam();
        SP::cSPUIFeedListCategory * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUIFeedListCategory_) == 0x4, "EA::AutoRefCount_SP__cSPUIFeedListCategory_ size mismatch vs pre-release PDB");
}
