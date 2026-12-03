#pragma once
// Generated from App1.pdb TPI stream - type_index=0xf3fb, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIAssetView;
}

namespace EA {
    class AutoRefCount_SP__cSPUIAssetView_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUIAssetView * mpObject;  // 0x0
        AutoRefCount_SP__cSPUIAssetView_(SP::cSPUIAssetView *, EA::AutoRefCount_SP__cSPUIAssetView_::NoAddRef);
        AutoRefCount_SP__cSPUIAssetView_(const EA::AutoRefCount_SP__cSPUIAssetView_ *);
        AutoRefCount_SP__cSPUIAssetView_(SP::cSPUIAssetView *);
        AutoRefCount_SP__cSPUIAssetView_();
        ~AutoRefCount_SP__cSPUIAssetView_();
        EA::AutoRefCount_SP__cSPUIAssetView_ * operator=(SP::cSPUIAssetView *);
        SP::cSPUIAssetView * operator*();
        SP::cSPUIAssetView * operator->();
        operator SP::cSPUIAssetView *();
        void Reset();
        void Attach(SP::cSPUIAssetView *);
        SP::cSPUIAssetView * Detach();
        void * * AsPPVoidParam();
        SP::cSPUIAssetView * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUIAssetView_) == 0x4, "EA::AutoRefCount_SP__cSPUIAssetView_ size mismatch vs pre-release PDB");
}
