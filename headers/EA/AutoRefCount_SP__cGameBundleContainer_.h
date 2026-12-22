#pragma once
// Generated from App1.pdb TPI stream - type_index=0xd196, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameBundleContainer;
}

namespace EA {
    class AutoRefCount_SP__cGameBundleContainer_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cGameBundleContainer * mpObject;  // 0x0
        AutoRefCount_SP__cGameBundleContainer_(SP::cGameBundleContainer *, EA::AutoRefCount_SP__cGameBundleContainer_::NoAddRef);
        AutoRefCount_SP__cGameBundleContainer_(const EA::AutoRefCount_SP__cGameBundleContainer_ *);
        AutoRefCount_SP__cGameBundleContainer_(SP::cGameBundleContainer *);
        AutoRefCount_SP__cGameBundleContainer_();
        ~AutoRefCount_SP__cGameBundleContainer_();
        EA::AutoRefCount_SP__cGameBundleContainer_ * operator=(SP::cGameBundleContainer *);
        SP::cGameBundleContainer * operator*();
        SP::cGameBundleContainer * operator->();
        operator SP::cGameBundleContainer *();
        void Reset();
        void Attach(SP::cGameBundleContainer *);
        SP::cGameBundleContainer * Detach();
        void * * AsPPVoidParam();
        SP::cGameBundleContainer * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cGameBundleContainer_) == 0x4, "EA::AutoRefCount_SP__cGameBundleContainer_ size mismatch vs pre-release PDB");
}
