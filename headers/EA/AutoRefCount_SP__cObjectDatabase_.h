#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2bc1c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cObjectDatabase;
}

namespace EA {
    class AutoRefCount_SP__cObjectDatabase_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cObjectDatabase * mpObject;  // 0x0
        AutoRefCount_SP__cObjectDatabase_(SP::cObjectDatabase *, EA::AutoRefCount_SP__cObjectDatabase_::NoAddRef);
        AutoRefCount_SP__cObjectDatabase_(const EA::AutoRefCount_SP__cObjectDatabase_ *);
        AutoRefCount_SP__cObjectDatabase_(SP::cObjectDatabase *);
        AutoRefCount_SP__cObjectDatabase_();
        ~AutoRefCount_SP__cObjectDatabase_();
        EA::AutoRefCount_SP__cObjectDatabase_ * operator=(SP::cObjectDatabase *);
        SP::cObjectDatabase * operator*();
        SP::cObjectDatabase * operator->();
        operator SP::cObjectDatabase *();
        void Reset();
        void Attach(SP::cObjectDatabase *);
        SP::cObjectDatabase * Detach();
        void * * AsPPVoidParam();
        SP::cObjectDatabase * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cObjectDatabase_) == 0x4, "EA::AutoRefCount_SP__cObjectDatabase_ size mismatch vs pre-release PDB");
}
