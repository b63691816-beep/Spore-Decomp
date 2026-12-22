#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4ae61, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cILightingManager;
}

namespace EA {
    class AutoRefCount_SP__cILightingManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cILightingManager * mpObject;  // 0x0
        AutoRefCount_SP__cILightingManager_(SP::cILightingManager *, EA::AutoRefCount_SP__cILightingManager_::NoAddRef);
        AutoRefCount_SP__cILightingManager_(const EA::AutoRefCount_SP__cILightingManager_ *);
        AutoRefCount_SP__cILightingManager_(SP::cILightingManager *);
        AutoRefCount_SP__cILightingManager_();
        ~AutoRefCount_SP__cILightingManager_();
        EA::AutoRefCount_SP__cILightingManager_ * operator=(SP::cILightingManager *);
        SP::cILightingManager * operator*();
        SP::cILightingManager * operator->();
        operator SP::cILightingManager *();
        void Reset();
        void Attach(SP::cILightingManager *);
        SP::cILightingManager * Detach();
        void * * AsPPVoidParam();
        SP::cILightingManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cILightingManager_) == 0x4, "EA::AutoRefCount_SP__cILightingManager_ size mismatch vs pre-release PDB");
}
