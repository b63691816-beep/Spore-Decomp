#pragma once
// Generated from App1.pdb TPI stream - type_index=0xf376, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPAssetDataList;
}

namespace EA {
    class AutoRefCount_SP__cSPAssetDataList_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPAssetDataList * mpObject;  // 0x0
        AutoRefCount_SP__cSPAssetDataList_(SP::cSPAssetDataList *, EA::AutoRefCount_SP__cSPAssetDataList_::NoAddRef);
        AutoRefCount_SP__cSPAssetDataList_(const EA::AutoRefCount_SP__cSPAssetDataList_ *);
        AutoRefCount_SP__cSPAssetDataList_(SP::cSPAssetDataList *);
        AutoRefCount_SP__cSPAssetDataList_();
        ~AutoRefCount_SP__cSPAssetDataList_();
        EA::AutoRefCount_SP__cSPAssetDataList_ * operator=(SP::cSPAssetDataList *);
        SP::cSPAssetDataList * operator*();
        SP::cSPAssetDataList * operator->();
        operator SP::cSPAssetDataList *();
        void Reset();
        void Attach(SP::cSPAssetDataList *);
        SP::cSPAssetDataList * Detach();
        void * * AsPPVoidParam();
        SP::cSPAssetDataList * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPAssetDataList_) == 0x4, "EA::AutoRefCount_SP__cSPAssetDataList_ size mismatch vs pre-release PDB");
}
