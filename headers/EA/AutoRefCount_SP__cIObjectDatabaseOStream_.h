#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1646, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIObjectDatabaseOStream;
}

namespace EA {
    class AutoRefCount_SP__cIObjectDatabaseOStream_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cIObjectDatabaseOStream * mpObject;  // 0x0
        AutoRefCount_SP__cIObjectDatabaseOStream_(SP::cIObjectDatabaseOStream *, EA::AutoRefCount_SP__cIObjectDatabaseOStream_::NoAddRef);
        AutoRefCount_SP__cIObjectDatabaseOStream_(const EA::AutoRefCount_SP__cIObjectDatabaseOStream_ *);
        AutoRefCount_SP__cIObjectDatabaseOStream_(SP::cIObjectDatabaseOStream *);
        AutoRefCount_SP__cIObjectDatabaseOStream_();
        ~AutoRefCount_SP__cIObjectDatabaseOStream_();
        EA::AutoRefCount_SP__cIObjectDatabaseOStream_ * operator=(SP::cIObjectDatabaseOStream *);
        SP::cIObjectDatabaseOStream * operator*();
        SP::cIObjectDatabaseOStream * operator->();
        operator SP::cIObjectDatabaseOStream *();
        void Reset();
        void Attach(SP::cIObjectDatabaseOStream *);
        SP::cIObjectDatabaseOStream * Detach();
        void * * AsPPVoidParam();
        SP::cIObjectDatabaseOStream * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cIObjectDatabaseOStream_) == 0x4, "EA::AutoRefCount_SP__cIObjectDatabaseOStream_ size mismatch vs pre-release PDB");
}
