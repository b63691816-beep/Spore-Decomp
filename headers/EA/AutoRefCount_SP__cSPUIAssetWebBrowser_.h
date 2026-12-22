#pragma once
// Generated from App1.pdb TPI stream - type_index=0xf4de, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIAssetWebBrowser;
}

namespace EA {
    class AutoRefCount_SP__cSPUIAssetWebBrowser_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUIAssetWebBrowser * mpObject;  // 0x0
        AutoRefCount_SP__cSPUIAssetWebBrowser_(SP::cSPUIAssetWebBrowser *, EA::AutoRefCount_SP__cSPUIAssetWebBrowser_::NoAddRef);
        AutoRefCount_SP__cSPUIAssetWebBrowser_(const EA::AutoRefCount_SP__cSPUIAssetWebBrowser_ *);
        AutoRefCount_SP__cSPUIAssetWebBrowser_(SP::cSPUIAssetWebBrowser *);
        AutoRefCount_SP__cSPUIAssetWebBrowser_();
        ~AutoRefCount_SP__cSPUIAssetWebBrowser_();
        EA::AutoRefCount_SP__cSPUIAssetWebBrowser_ * operator=(SP::cSPUIAssetWebBrowser *);
        SP::cSPUIAssetWebBrowser * operator*();
        SP::cSPUIAssetWebBrowser * operator->();
        operator SP::cSPUIAssetWebBrowser *();
        void Reset();
        void Attach(SP::cSPUIAssetWebBrowser *);
        SP::cSPUIAssetWebBrowser * Detach();
        void * * AsPPVoidParam();
        SP::cSPUIAssetWebBrowser * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUIAssetWebBrowser_) == 0x4, "EA::AutoRefCount_SP__cSPUIAssetWebBrowser_ size mismatch vs pre-release PDB");
}
