#pragma once
// Generated from App1.pdb TPI stream - type_index=0x42b42, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cObjectDatabaseIStream;
}

namespace EA {
    class AutoRefCount_SP__cObjectDatabaseIStream_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cObjectDatabaseIStream * mpObject;  // 0x0
        AutoRefCount_SP__cObjectDatabaseIStream_(SP::cObjectDatabaseIStream *, EA::AutoRefCount_SP__cObjectDatabaseIStream_::NoAddRef);
        AutoRefCount_SP__cObjectDatabaseIStream_(const EA::AutoRefCount_SP__cObjectDatabaseIStream_ *);
        AutoRefCount_SP__cObjectDatabaseIStream_(SP::cObjectDatabaseIStream *);
        AutoRefCount_SP__cObjectDatabaseIStream_();
        ~AutoRefCount_SP__cObjectDatabaseIStream_();
        EA::AutoRefCount_SP__cObjectDatabaseIStream_ * operator=(SP::cObjectDatabaseIStream *);
        SP::cObjectDatabaseIStream * operator*();
        SP::cObjectDatabaseIStream * operator->();
        operator SP::cObjectDatabaseIStream *();
        void Reset();
        void Attach(SP::cObjectDatabaseIStream *);
        SP::cObjectDatabaseIStream * Detach();
        void * * AsPPVoidParam();
        SP::cObjectDatabaseIStream * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cObjectDatabaseIStream_) == 0x4, "EA::AutoRefCount_SP__cObjectDatabaseIStream_ size mismatch vs pre-release PDB");
}
