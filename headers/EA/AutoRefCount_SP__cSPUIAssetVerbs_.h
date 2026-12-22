#pragma once
// Generated from App1.pdb TPI stream - type_index=0xf3e2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIAssetVerbs;
}

namespace EA {
    class AutoRefCount_SP__cSPUIAssetVerbs_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUIAssetVerbs * mpObject;  // 0x0
        AutoRefCount_SP__cSPUIAssetVerbs_(SP::cSPUIAssetVerbs *, EA::AutoRefCount_SP__cSPUIAssetVerbs_::NoAddRef);
        AutoRefCount_SP__cSPUIAssetVerbs_(const EA::AutoRefCount_SP__cSPUIAssetVerbs_ *);
        AutoRefCount_SP__cSPUIAssetVerbs_(SP::cSPUIAssetVerbs *);
        AutoRefCount_SP__cSPUIAssetVerbs_();
        ~AutoRefCount_SP__cSPUIAssetVerbs_();
        EA::AutoRefCount_SP__cSPUIAssetVerbs_ * operator=(SP::cSPUIAssetVerbs *);
        SP::cSPUIAssetVerbs * operator*();
        SP::cSPUIAssetVerbs * operator->();
        operator SP::cSPUIAssetVerbs *();
        void Reset();
        void Attach(SP::cSPUIAssetVerbs *);
        SP::cSPUIAssetVerbs * Detach();
        void * * AsPPVoidParam();
        SP::cSPUIAssetVerbs * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUIAssetVerbs_) == 0x4, "EA::AutoRefCount_SP__cSPUIAssetVerbs_ size mismatch vs pre-release PDB");
}
