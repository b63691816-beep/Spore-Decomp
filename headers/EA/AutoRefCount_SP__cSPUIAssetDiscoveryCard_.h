#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1a95f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIAssetDiscoveryCard;
}

namespace EA {
    class AutoRefCount_SP__cSPUIAssetDiscoveryCard_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUIAssetDiscoveryCard * mpObject;  // 0x0
        AutoRefCount_SP__cSPUIAssetDiscoveryCard_(SP::cSPUIAssetDiscoveryCard *, EA::AutoRefCount_SP__cSPUIAssetDiscoveryCard_::NoAddRef);
        AutoRefCount_SP__cSPUIAssetDiscoveryCard_(const EA::AutoRefCount_SP__cSPUIAssetDiscoveryCard_ *);
        AutoRefCount_SP__cSPUIAssetDiscoveryCard_(SP::cSPUIAssetDiscoveryCard *);
        AutoRefCount_SP__cSPUIAssetDiscoveryCard_();
        ~AutoRefCount_SP__cSPUIAssetDiscoveryCard_();
        EA::AutoRefCount_SP__cSPUIAssetDiscoveryCard_ * operator=(SP::cSPUIAssetDiscoveryCard *);
        SP::cSPUIAssetDiscoveryCard * operator*();
        SP::cSPUIAssetDiscoveryCard * operator->();
        operator SP::cSPUIAssetDiscoveryCard *();
        void Reset();
        void Attach(SP::cSPUIAssetDiscoveryCard *);
        SP::cSPUIAssetDiscoveryCard * Detach();
        void * * AsPPVoidParam();
        SP::cSPUIAssetDiscoveryCard * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUIAssetDiscoveryCard_) == 0x4, "EA::AutoRefCount_SP__cSPUIAssetDiscoveryCard_ size mismatch vs pre-release PDB");
}
