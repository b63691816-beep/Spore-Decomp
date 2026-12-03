#pragma once
// Generated from App1.pdb TPI stream - type_index=0xe177, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRelationshipManager;
}

namespace EA {
    class AutoRefCount_SP__cRelationshipManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cRelationshipManager * mpObject;  // 0x0
        AutoRefCount_SP__cRelationshipManager_(SP::cRelationshipManager *, EA::AutoRefCount_SP__cRelationshipManager_::NoAddRef);
        AutoRefCount_SP__cRelationshipManager_(const EA::AutoRefCount_SP__cRelationshipManager_ *);
        AutoRefCount_SP__cRelationshipManager_(SP::cRelationshipManager *);
        AutoRefCount_SP__cRelationshipManager_();
        ~AutoRefCount_SP__cRelationshipManager_();
        EA::AutoRefCount_SP__cRelationshipManager_ * operator=(SP::cRelationshipManager *);
        SP::cRelationshipManager * operator*();
        SP::cRelationshipManager * operator->();
        operator SP::cRelationshipManager *();
        void Reset();
        void Attach(SP::cRelationshipManager *);
        SP::cRelationshipManager * Detach();
        void * * AsPPVoidParam();
        SP::cRelationshipManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cRelationshipManager_) == 0x4, "EA::AutoRefCount_SP__cRelationshipManager_ size mismatch vs pre-release PDB");
}
