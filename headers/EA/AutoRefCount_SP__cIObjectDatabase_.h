#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2dd4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIObjectDatabase;
}

namespace EA {
    class AutoRefCount_SP__cIObjectDatabase_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cIObjectDatabase * mpObject;  // 0x0
        AutoRefCount_SP__cIObjectDatabase_(SP::cIObjectDatabase *, EA::AutoRefCount_SP__cIObjectDatabase_::NoAddRef);
        AutoRefCount_SP__cIObjectDatabase_(const EA::AutoRefCount_SP__cIObjectDatabase_ *);
        AutoRefCount_SP__cIObjectDatabase_(SP::cIObjectDatabase *);
        AutoRefCount_SP__cIObjectDatabase_();
        ~AutoRefCount_SP__cIObjectDatabase_();
        EA::AutoRefCount_SP__cIObjectDatabase_ * operator=(SP::cIObjectDatabase *);
        SP::cIObjectDatabase * operator*();
        SP::cIObjectDatabase * operator->();
        operator SP::cIObjectDatabase *();
        void Reset();
        void Attach(SP::cIObjectDatabase *);
        SP::cIObjectDatabase * Detach();
        void * * AsPPVoidParam();
        SP::cIObjectDatabase * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cIObjectDatabase_) == 0x4, "EA::AutoRefCount_SP__cIObjectDatabase_ size mismatch vs pre-release PDB");
}
