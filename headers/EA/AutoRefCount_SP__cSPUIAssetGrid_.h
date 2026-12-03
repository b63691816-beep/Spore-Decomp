#pragma once
// Generated from App1.pdb TPI stream - type_index=0xf391, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIAssetGrid;
}

namespace EA {
    class AutoRefCount_SP__cSPUIAssetGrid_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUIAssetGrid * mpObject;  // 0x0
        AutoRefCount_SP__cSPUIAssetGrid_(SP::cSPUIAssetGrid *, EA::AutoRefCount_SP__cSPUIAssetGrid_::NoAddRef);
        AutoRefCount_SP__cSPUIAssetGrid_(const EA::AutoRefCount_SP__cSPUIAssetGrid_ *);
        AutoRefCount_SP__cSPUIAssetGrid_(SP::cSPUIAssetGrid *);
        AutoRefCount_SP__cSPUIAssetGrid_();
        ~AutoRefCount_SP__cSPUIAssetGrid_();
        EA::AutoRefCount_SP__cSPUIAssetGrid_ * operator=(SP::cSPUIAssetGrid *);
        SP::cSPUIAssetGrid * operator*();
        SP::cSPUIAssetGrid * operator->();
        operator SP::cSPUIAssetGrid *();
        void Reset();
        void Attach(SP::cSPUIAssetGrid *);
        SP::cSPUIAssetGrid * Detach();
        void * * AsPPVoidParam();
        SP::cSPUIAssetGrid * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUIAssetGrid_) == 0x4, "EA::AutoRefCount_SP__cSPUIAssetGrid_ size mismatch vs pre-release PDB");
}
