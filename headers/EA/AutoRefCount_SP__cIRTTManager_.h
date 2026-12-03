#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4ae19, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIRTTManager;
}

namespace EA {
    class AutoRefCount_SP__cIRTTManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cIRTTManager * mpObject;  // 0x0
        AutoRefCount_SP__cIRTTManager_(SP::cIRTTManager *, EA::AutoRefCount_SP__cIRTTManager_::NoAddRef);
        AutoRefCount_SP__cIRTTManager_(const EA::AutoRefCount_SP__cIRTTManager_ *);
        AutoRefCount_SP__cIRTTManager_(SP::cIRTTManager *);
        AutoRefCount_SP__cIRTTManager_();
        ~AutoRefCount_SP__cIRTTManager_();
        EA::AutoRefCount_SP__cIRTTManager_ * operator=(SP::cIRTTManager *);
        SP::cIRTTManager * operator*();
        SP::cIRTTManager * operator->();
        operator SP::cIRTTManager *();
        void Reset();
        void Attach(SP::cIRTTManager *);
        SP::cIRTTManager * Detach();
        void * * AsPPVoidParam();
        SP::cIRTTManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cIRTTManager_) == 0x4, "EA::AutoRefCount_SP__cIRTTManager_ size mismatch vs pre-release PDB");
}
