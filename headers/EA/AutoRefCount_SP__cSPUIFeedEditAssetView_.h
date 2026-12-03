#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4048a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIFeedEditAssetView;
}

namespace EA {
    class AutoRefCount_SP__cSPUIFeedEditAssetView_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUIFeedEditAssetView * mpObject;  // 0x0
        AutoRefCount_SP__cSPUIFeedEditAssetView_(SP::cSPUIFeedEditAssetView *, EA::AutoRefCount_SP__cSPUIFeedEditAssetView_::NoAddRef);
        AutoRefCount_SP__cSPUIFeedEditAssetView_(const EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ *);
        AutoRefCount_SP__cSPUIFeedEditAssetView_(SP::cSPUIFeedEditAssetView *);
        AutoRefCount_SP__cSPUIFeedEditAssetView_();
        ~AutoRefCount_SP__cSPUIFeedEditAssetView_();
        EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ * operator=(SP::cSPUIFeedEditAssetView *);
        SP::cSPUIFeedEditAssetView * operator*();
        SP::cSPUIFeedEditAssetView * operator->();
        operator SP::cSPUIFeedEditAssetView *();
        void Reset();
        void Attach(SP::cSPUIFeedEditAssetView *);
        SP::cSPUIFeedEditAssetView * Detach();
        void * * AsPPVoidParam();
        SP::cSPUIFeedEditAssetView * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUIFeedEditAssetView_) == 0x4, "EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ size mismatch vs pre-release PDB");
}
