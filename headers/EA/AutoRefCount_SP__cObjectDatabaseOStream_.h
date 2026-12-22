#pragma once
// Generated from App1.pdb TPI stream - type_index=0x42b5d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cObjectDatabaseOStream;
}

namespace EA {
    class AutoRefCount_SP__cObjectDatabaseOStream_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cObjectDatabaseOStream * mpObject;  // 0x0
        AutoRefCount_SP__cObjectDatabaseOStream_(SP::cObjectDatabaseOStream *, EA::AutoRefCount_SP__cObjectDatabaseOStream_::NoAddRef);
        AutoRefCount_SP__cObjectDatabaseOStream_(const EA::AutoRefCount_SP__cObjectDatabaseOStream_ *);
        AutoRefCount_SP__cObjectDatabaseOStream_(SP::cObjectDatabaseOStream *);
        AutoRefCount_SP__cObjectDatabaseOStream_();
        ~AutoRefCount_SP__cObjectDatabaseOStream_();
        EA::AutoRefCount_SP__cObjectDatabaseOStream_ * operator=(SP::cObjectDatabaseOStream *);
        SP::cObjectDatabaseOStream * operator*();
        SP::cObjectDatabaseOStream * operator->();
        operator SP::cObjectDatabaseOStream *();
        void Reset();
        void Attach(SP::cObjectDatabaseOStream *);
        SP::cObjectDatabaseOStream * Detach();
        void * * AsPPVoidParam();
        SP::cObjectDatabaseOStream * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cObjectDatabaseOStream_) == 0x4, "EA::AutoRefCount_SP__cObjectDatabaseOStream_ size mismatch vs pre-release PDB");
}
