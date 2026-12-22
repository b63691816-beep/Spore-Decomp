#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4ae49, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIMaterialManager;
}

namespace EA {
    class AutoRefCount_SP__cIMaterialManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cIMaterialManager * mpObject;  // 0x0
        AutoRefCount_SP__cIMaterialManager_(SP::cIMaterialManager *, EA::AutoRefCount_SP__cIMaterialManager_::NoAddRef);
        AutoRefCount_SP__cIMaterialManager_(const EA::AutoRefCount_SP__cIMaterialManager_ *);
        AutoRefCount_SP__cIMaterialManager_(SP::cIMaterialManager *);
        AutoRefCount_SP__cIMaterialManager_();
        ~AutoRefCount_SP__cIMaterialManager_();
        EA::AutoRefCount_SP__cIMaterialManager_ * operator=(SP::cIMaterialManager *);
        SP::cIMaterialManager * operator*();
        SP::cIMaterialManager * operator->();
        operator SP::cIMaterialManager *();
        void Reset();
        void Attach(SP::cIMaterialManager *);
        SP::cIMaterialManager * Detach();
        void * * AsPPVoidParam();
        SP::cIMaterialManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cIMaterialManager_) == 0x4, "EA::AutoRefCount_SP__cIMaterialManager_ size mismatch vs pre-release PDB");
}
