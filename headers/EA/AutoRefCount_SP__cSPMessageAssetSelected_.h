#pragma once
// Generated from App1.pdb TPI stream - type_index=0x407e6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPMessageAssetSelected;
}

namespace EA {
    class AutoRefCount_SP__cSPMessageAssetSelected_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPMessageAssetSelected * mpObject;  // 0x0
        AutoRefCount_SP__cSPMessageAssetSelected_(SP::cSPMessageAssetSelected *, EA::AutoRefCount_SP__cSPMessageAssetSelected_::NoAddRef);
        AutoRefCount_SP__cSPMessageAssetSelected_(const EA::AutoRefCount_SP__cSPMessageAssetSelected_ *);
        AutoRefCount_SP__cSPMessageAssetSelected_(SP::cSPMessageAssetSelected *);
        AutoRefCount_SP__cSPMessageAssetSelected_();
        ~AutoRefCount_SP__cSPMessageAssetSelected_();
        EA::AutoRefCount_SP__cSPMessageAssetSelected_ * operator=(SP::cSPMessageAssetSelected *);
        SP::cSPMessageAssetSelected * operator*();
        SP::cSPMessageAssetSelected * operator->();
        operator SP::cSPMessageAssetSelected *();
        void Reset();
        void Attach(SP::cSPMessageAssetSelected *);
        SP::cSPMessageAssetSelected * Detach();
        void * * AsPPVoidParam();
        SP::cSPMessageAssetSelected * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPMessageAssetSelected_) == 0x4, "EA::AutoRefCount_SP__cSPMessageAssetSelected_ size mismatch vs pre-release PDB");
}
