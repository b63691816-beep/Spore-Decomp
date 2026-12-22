#pragma once
// Generated from App1.pdb TPI stream - type_index=0xfd79, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Pollen {
        class cAssetMetadata;
    }
}

namespace EA {
    class AutoRefCount_SP__Pollen__cAssetMetadata_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Pollen::cAssetMetadata * mpObject;  // 0x0
        AutoRefCount_SP__Pollen__cAssetMetadata_(SP::Pollen::cAssetMetadata *, EA::AutoRefCount_SP__Pollen__cAssetMetadata_::NoAddRef);
        AutoRefCount_SP__Pollen__cAssetMetadata_(const EA::AutoRefCount_SP__Pollen__cAssetMetadata_ *);
        AutoRefCount_SP__Pollen__cAssetMetadata_(SP::Pollen::cAssetMetadata *);
        AutoRefCount_SP__Pollen__cAssetMetadata_();
        ~AutoRefCount_SP__Pollen__cAssetMetadata_();
        EA::AutoRefCount_SP__Pollen__cAssetMetadata_ * operator=(SP::Pollen::cAssetMetadata *);
        SP::Pollen::cAssetMetadata * operator*();
        SP::Pollen::cAssetMetadata * operator->();
        operator SP::Pollen::cAssetMetadata *();
        void Reset();
        void Attach(SP::Pollen::cAssetMetadata *);
        SP::Pollen::cAssetMetadata * Detach();
        void * * AsPPVoidParam();
        SP::Pollen::cAssetMetadata * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Pollen__cAssetMetadata_) == 0x4, "EA::AutoRefCount_SP__Pollen__cAssetMetadata_ size mismatch vs pre-release PDB");
}
