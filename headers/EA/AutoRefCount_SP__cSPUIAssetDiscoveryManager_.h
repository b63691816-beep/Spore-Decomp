#pragma once
// Generated from App1.pdb TPI stream - type_index=0x207c1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIAssetDiscoveryManager;
}

namespace EA {
    class AutoRefCount_SP__cSPUIAssetDiscoveryManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUIAssetDiscoveryManager * mpObject;  // 0x0
        AutoRefCount_SP__cSPUIAssetDiscoveryManager_(SP::cSPUIAssetDiscoveryManager *, EA::AutoRefCount_SP__cSPUIAssetDiscoveryManager_::NoAddRef);
        AutoRefCount_SP__cSPUIAssetDiscoveryManager_(const EA::AutoRefCount_SP__cSPUIAssetDiscoveryManager_ *);
        AutoRefCount_SP__cSPUIAssetDiscoveryManager_(SP::cSPUIAssetDiscoveryManager *);
        AutoRefCount_SP__cSPUIAssetDiscoveryManager_();
        ~AutoRefCount_SP__cSPUIAssetDiscoveryManager_();
        EA::AutoRefCount_SP__cSPUIAssetDiscoveryManager_ * operator=(SP::cSPUIAssetDiscoveryManager *);
        SP::cSPUIAssetDiscoveryManager * operator*();
        SP::cSPUIAssetDiscoveryManager * operator->();
        operator SP::cSPUIAssetDiscoveryManager *();
        void Reset();
        void Attach(SP::cSPUIAssetDiscoveryManager *);
        SP::cSPUIAssetDiscoveryManager * Detach();
        void * * AsPPVoidParam();
        SP::cSPUIAssetDiscoveryManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUIAssetDiscoveryManager_) == 0x4, "EA::AutoRefCount_SP__cSPUIAssetDiscoveryManager_ size mismatch vs pre-release PDB");
}
