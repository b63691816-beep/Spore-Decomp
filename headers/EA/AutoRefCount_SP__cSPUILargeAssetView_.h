#pragma once
// Generated from App1.pdb TPI stream - type_index=0x40455, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUILargeAssetView;
}

namespace EA {
    class AutoRefCount_SP__cSPUILargeAssetView_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUILargeAssetView * mpObject;  // 0x0
        AutoRefCount_SP__cSPUILargeAssetView_(SP::cSPUILargeAssetView *, EA::AutoRefCount_SP__cSPUILargeAssetView_::NoAddRef);
        AutoRefCount_SP__cSPUILargeAssetView_(const EA::AutoRefCount_SP__cSPUILargeAssetView_ *);
        AutoRefCount_SP__cSPUILargeAssetView_(SP::cSPUILargeAssetView *);
        AutoRefCount_SP__cSPUILargeAssetView_();
        ~AutoRefCount_SP__cSPUILargeAssetView_();
        EA::AutoRefCount_SP__cSPUILargeAssetView_ * operator=(SP::cSPUILargeAssetView *);
        SP::cSPUILargeAssetView * operator*();
        SP::cSPUILargeAssetView * operator->();
        operator SP::cSPUILargeAssetView *();
        void Reset();
        void Attach(SP::cSPUILargeAssetView *);
        SP::cSPUILargeAssetView * Detach();
        void * * AsPPVoidParam();
        SP::cSPUILargeAssetView * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUILargeAssetView_) == 0x4, "EA::AutoRefCount_SP__cSPUILargeAssetView_ size mismatch vs pre-release PDB");
}
