#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4373b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCacheDatabase;
}

namespace EA {
    class AutoRefCount_SP__cCacheDatabase_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cCacheDatabase * mpObject;  // 0x0
        AutoRefCount_SP__cCacheDatabase_(SP::cCacheDatabase *, EA::AutoRefCount_SP__cCacheDatabase_::NoAddRef);
        AutoRefCount_SP__cCacheDatabase_(const EA::AutoRefCount_SP__cCacheDatabase_ *);
        AutoRefCount_SP__cCacheDatabase_(SP::cCacheDatabase *);
        AutoRefCount_SP__cCacheDatabase_();
        ~AutoRefCount_SP__cCacheDatabase_();
        EA::AutoRefCount_SP__cCacheDatabase_ * operator=(SP::cCacheDatabase *);
        SP::cCacheDatabase * operator*();
        SP::cCacheDatabase * operator->();
        operator SP::cCacheDatabase *();
        void Reset();
        void Attach(SP::cCacheDatabase *);
        SP::cCacheDatabase * Detach();
        void * * AsPPVoidParam();
        SP::cCacheDatabase * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cCacheDatabase_) == 0x4, "EA::AutoRefCount_SP__cCacheDatabase_ size mismatch vs pre-release PDB");
}
