#pragma once
// Generated from App1.pdb TPI stream - type_index=0x203d3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameBundleGroundContainer;
}

namespace EA {
    class AutoRefCount_SP__cGameBundleGroundContainer_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cGameBundleGroundContainer * mpObject;  // 0x0
        AutoRefCount_SP__cGameBundleGroundContainer_(SP::cGameBundleGroundContainer *, EA::AutoRefCount_SP__cGameBundleGroundContainer_::NoAddRef);
        AutoRefCount_SP__cGameBundleGroundContainer_(const EA::AutoRefCount_SP__cGameBundleGroundContainer_ *);
        AutoRefCount_SP__cGameBundleGroundContainer_(SP::cGameBundleGroundContainer *);
        AutoRefCount_SP__cGameBundleGroundContainer_();
        ~AutoRefCount_SP__cGameBundleGroundContainer_();
        EA::AutoRefCount_SP__cGameBundleGroundContainer_ * operator=(SP::cGameBundleGroundContainer *);
        SP::cGameBundleGroundContainer * operator*();
        SP::cGameBundleGroundContainer * operator->();
        operator SP::cGameBundleGroundContainer *();
        void Reset();
        void Attach(SP::cGameBundleGroundContainer *);
        SP::cGameBundleGroundContainer * Detach();
        void * * AsPPVoidParam();
        SP::cGameBundleGroundContainer * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cGameBundleGroundContainer_) == 0x4, "EA::AutoRefCount_SP__cGameBundleGroundContainer_ size mismatch vs pre-release PDB");
}
