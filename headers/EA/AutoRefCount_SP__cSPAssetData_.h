#pragma once
// Generated from App1.pdb TPI stream - type_index=0xff2f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPAssetData;
}

namespace EA {
    class AutoRefCount_SP__cSPAssetData_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPAssetData * mpObject;  // 0x0
        AutoRefCount_SP__cSPAssetData_(SP::cSPAssetData *, EA::AutoRefCount_SP__cSPAssetData_::NoAddRef);
        AutoRefCount_SP__cSPAssetData_(const EA::AutoRefCount_SP__cSPAssetData_ *);
        AutoRefCount_SP__cSPAssetData_(SP::cSPAssetData *);
        AutoRefCount_SP__cSPAssetData_();
        ~AutoRefCount_SP__cSPAssetData_();
        EA::AutoRefCount_SP__cSPAssetData_ * operator=(SP::cSPAssetData *);
        SP::cSPAssetData * operator*();
        SP::cSPAssetData * operator->();
        operator SP::cSPAssetData *();
        void Reset();
        void Attach(SP::cSPAssetData *);
        SP::cSPAssetData * Detach();
        void * * AsPPVoidParam();
        SP::cSPAssetData * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPAssetData_) == 0x4, "EA::AutoRefCount_SP__cSPAssetData_ size mismatch vs pre-release PDB");
}
