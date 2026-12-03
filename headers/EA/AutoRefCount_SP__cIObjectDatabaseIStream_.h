#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2265, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIObjectDatabaseIStream;
}

namespace EA {
    class AutoRefCount_SP__cIObjectDatabaseIStream_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cIObjectDatabaseIStream * mpObject;  // 0x0
        AutoRefCount_SP__cIObjectDatabaseIStream_(SP::cIObjectDatabaseIStream *, EA::AutoRefCount_SP__cIObjectDatabaseIStream_::NoAddRef);
        AutoRefCount_SP__cIObjectDatabaseIStream_(const EA::AutoRefCount_SP__cIObjectDatabaseIStream_ *);
        AutoRefCount_SP__cIObjectDatabaseIStream_(SP::cIObjectDatabaseIStream *);
        AutoRefCount_SP__cIObjectDatabaseIStream_();
        ~AutoRefCount_SP__cIObjectDatabaseIStream_();
        EA::AutoRefCount_SP__cIObjectDatabaseIStream_ * operator=(SP::cIObjectDatabaseIStream *);
        SP::cIObjectDatabaseIStream * operator*();
        SP::cIObjectDatabaseIStream * operator->();
        operator SP::cIObjectDatabaseIStream *();
        void Reset();
        void Attach(SP::cIObjectDatabaseIStream *);
        SP::cIObjectDatabaseIStream * Detach();
        void * * AsPPVoidParam();
        SP::cIObjectDatabaseIStream * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cIObjectDatabaseIStream_) == 0x4, "EA::AutoRefCount_SP__cIObjectDatabaseIStream_ size mismatch vs pre-release PDB");
}
