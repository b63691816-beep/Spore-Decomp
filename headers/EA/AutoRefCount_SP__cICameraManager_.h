#pragma once
// Generated from App1.pdb TPI stream - type_index=0x889f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cICameraManager;
}

namespace EA {
    class AutoRefCount_SP__cICameraManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cICameraManager * mpObject;  // 0x0
        AutoRefCount_SP__cICameraManager_(SP::cICameraManager *, EA::AutoRefCount_SP__cICameraManager_::NoAddRef);
        AutoRefCount_SP__cICameraManager_(const EA::AutoRefCount_SP__cICameraManager_ *);
        AutoRefCount_SP__cICameraManager_(SP::cICameraManager *);
        AutoRefCount_SP__cICameraManager_();
        ~AutoRefCount_SP__cICameraManager_();
        EA::AutoRefCount_SP__cICameraManager_ * operator=(SP::cICameraManager *);
        SP::cICameraManager * operator*();
        SP::cICameraManager * operator->();
        operator SP::cICameraManager *();
        void Reset();
        void Attach(SP::cICameraManager *);
        SP::cICameraManager * Detach();
        void * * AsPPVoidParam();
        SP::cICameraManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cICameraManager_) == 0x4, "EA::AutoRefCount_SP__cICameraManager_ size mismatch vs pre-release PDB");
}
