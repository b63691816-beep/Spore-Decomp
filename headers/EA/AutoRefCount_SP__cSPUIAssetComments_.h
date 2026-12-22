#pragma once
// Generated from App1.pdb TPI stream - type_index=0x40470, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIAssetComments;
}

namespace EA {
    class AutoRefCount_SP__cSPUIAssetComments_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUIAssetComments * mpObject;  // 0x0
        AutoRefCount_SP__cSPUIAssetComments_(SP::cSPUIAssetComments *, EA::AutoRefCount_SP__cSPUIAssetComments_::NoAddRef);
        AutoRefCount_SP__cSPUIAssetComments_(const EA::AutoRefCount_SP__cSPUIAssetComments_ *);
        AutoRefCount_SP__cSPUIAssetComments_(SP::cSPUIAssetComments *);
        AutoRefCount_SP__cSPUIAssetComments_();
        ~AutoRefCount_SP__cSPUIAssetComments_();
        EA::AutoRefCount_SP__cSPUIAssetComments_ * operator=(SP::cSPUIAssetComments *);
        SP::cSPUIAssetComments * operator*();
        SP::cSPUIAssetComments * operator->();
        operator SP::cSPUIAssetComments *();
        void Reset();
        void Attach(SP::cSPUIAssetComments *);
        SP::cSPUIAssetComments * Detach();
        void * * AsPPVoidParam();
        SP::cSPUIAssetComments * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUIAssetComments_) == 0x4, "EA::AutoRefCount_SP__cSPUIAssetComments_ size mismatch vs pre-release PDB");
}
