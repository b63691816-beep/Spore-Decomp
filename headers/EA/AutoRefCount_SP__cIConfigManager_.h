#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3b2c3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIConfigManager;
}

namespace EA {
    class AutoRefCount_SP__cIConfigManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cIConfigManager * mpObject;  // 0x0
        AutoRefCount_SP__cIConfigManager_(SP::cIConfigManager *, EA::AutoRefCount_SP__cIConfigManager_::NoAddRef);
        AutoRefCount_SP__cIConfigManager_(const EA::AutoRefCount_SP__cIConfigManager_ *);
        AutoRefCount_SP__cIConfigManager_(SP::cIConfigManager *);
        AutoRefCount_SP__cIConfigManager_();
        ~AutoRefCount_SP__cIConfigManager_();
        EA::AutoRefCount_SP__cIConfigManager_ * operator=(SP::cIConfigManager *);
        SP::cIConfigManager * operator*();
        SP::cIConfigManager * operator->();
        operator SP::cIConfigManager *();
        void Reset();
        void Attach(SP::cIConfigManager *);
        SP::cIConfigManager * Detach();
        void * * AsPPVoidParam();
        SP::cIConfigManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cIConfigManager_) == 0x4, "EA::AutoRefCount_SP__cIConfigManager_ size mismatch vs pre-release PDB");
}
