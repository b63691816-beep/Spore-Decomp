#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4ae79, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIModelManager;
}

namespace EA {
    class AutoRefCount_SP__cIModelManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cIModelManager * mpObject;  // 0x0
        AutoRefCount_SP__cIModelManager_(SP::cIModelManager *, EA::AutoRefCount_SP__cIModelManager_::NoAddRef);
        AutoRefCount_SP__cIModelManager_(const EA::AutoRefCount_SP__cIModelManager_ *);
        AutoRefCount_SP__cIModelManager_(SP::cIModelManager *);
        AutoRefCount_SP__cIModelManager_();
        ~AutoRefCount_SP__cIModelManager_();
        EA::AutoRefCount_SP__cIModelManager_ * operator=(SP::cIModelManager *);
        SP::cIModelManager * operator*();
        SP::cIModelManager * operator->();
        operator SP::cIModelManager *();
        void Reset();
        void Attach(SP::cIModelManager *);
        SP::cIModelManager * Detach();
        void * * AsPPVoidParam();
        SP::cIModelManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cIModelManager_) == 0x4, "EA::AutoRefCount_SP__cIModelManager_ size mismatch vs pre-release PDB");
}
