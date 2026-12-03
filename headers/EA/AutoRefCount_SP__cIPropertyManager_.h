#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3b274, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIPropertyManager;
}

namespace EA {
    class AutoRefCount_SP__cIPropertyManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cIPropertyManager * mpObject;  // 0x0
        AutoRefCount_SP__cIPropertyManager_(SP::cIPropertyManager *, EA::AutoRefCount_SP__cIPropertyManager_::NoAddRef);
        AutoRefCount_SP__cIPropertyManager_(const EA::AutoRefCount_SP__cIPropertyManager_ *);
        AutoRefCount_SP__cIPropertyManager_(SP::cIPropertyManager *);
        AutoRefCount_SP__cIPropertyManager_();
        ~AutoRefCount_SP__cIPropertyManager_();
        EA::AutoRefCount_SP__cIPropertyManager_ * operator=(SP::cIPropertyManager *);
        SP::cIPropertyManager * operator*();
        SP::cIPropertyManager * operator->();
        operator SP::cIPropertyManager *();
        void Reset();
        void Attach(SP::cIPropertyManager *);
        SP::cIPropertyManager * Detach();
        void * * AsPPVoidParam();
        SP::cIPropertyManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cIPropertyManager_) == 0x4, "EA::AutoRefCount_SP__cIPropertyManager_ size mismatch vs pre-release PDB");
}
