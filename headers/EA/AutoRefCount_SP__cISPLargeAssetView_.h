#pragma once
// Generated from App1.pdb TPI stream - type_index=0xf4a8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cISPLargeAssetView;
}

namespace EA {
    class AutoRefCount_SP__cISPLargeAssetView_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cISPLargeAssetView * mpObject;  // 0x0
        AutoRefCount_SP__cISPLargeAssetView_(SP::cISPLargeAssetView *, EA::AutoRefCount_SP__cISPLargeAssetView_::NoAddRef);
        AutoRefCount_SP__cISPLargeAssetView_(const EA::AutoRefCount_SP__cISPLargeAssetView_ *);
        AutoRefCount_SP__cISPLargeAssetView_(SP::cISPLargeAssetView *);
        AutoRefCount_SP__cISPLargeAssetView_();
        ~AutoRefCount_SP__cISPLargeAssetView_();
        EA::AutoRefCount_SP__cISPLargeAssetView_ * operator=(SP::cISPLargeAssetView *);
        SP::cISPLargeAssetView * operator*();
        SP::cISPLargeAssetView * operator->();
        operator SP::cISPLargeAssetView *();
        void Reset();
        void Attach(SP::cISPLargeAssetView *);
        SP::cISPLargeAssetView * Detach();
        void * * AsPPVoidParam();
        SP::cISPLargeAssetView * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cISPLargeAssetView_) == 0x4, "EA::AutoRefCount_SP__cISPLargeAssetView_ size mismatch vs pre-release PDB");
}
