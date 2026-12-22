#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3c619, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIAssetBrowser;
}

namespace EA {
    class AutoRefCount_SP__cSPUIAssetBrowser_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUIAssetBrowser * mpObject;  // 0x0
        AutoRefCount_SP__cSPUIAssetBrowser_(SP::cSPUIAssetBrowser *, EA::AutoRefCount_SP__cSPUIAssetBrowser_::NoAddRef);
        AutoRefCount_SP__cSPUIAssetBrowser_(const EA::AutoRefCount_SP__cSPUIAssetBrowser_ *);
        AutoRefCount_SP__cSPUIAssetBrowser_(SP::cSPUIAssetBrowser *);
        AutoRefCount_SP__cSPUIAssetBrowser_();
        ~AutoRefCount_SP__cSPUIAssetBrowser_();
        EA::AutoRefCount_SP__cSPUIAssetBrowser_ * operator=(SP::cSPUIAssetBrowser *);
        SP::cSPUIAssetBrowser * operator*();
        SP::cSPUIAssetBrowser * operator->();
        operator SP::cSPUIAssetBrowser *();
        void Reset();
        void Attach(SP::cSPUIAssetBrowser *);
        SP::cSPUIAssetBrowser * Detach();
        void * * AsPPVoidParam();
        SP::cSPUIAssetBrowser * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUIAssetBrowser_) == 0x4, "EA::AutoRefCount_SP__cSPUIAssetBrowser_ size mismatch vs pre-release PDB");
}
