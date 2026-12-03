#pragma once
// Generated from App1.pdb TPI stream - type_index=0x59fb9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCreatureAnimManager;
}

namespace EA {
    class AutoRefCount_SP__cSPCreatureAnimManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPCreatureAnimManager * mpObject;  // 0x0
        AutoRefCount_SP__cSPCreatureAnimManager_(SP::cSPCreatureAnimManager *, EA::AutoRefCount_SP__cSPCreatureAnimManager_::NoAddRef);
        AutoRefCount_SP__cSPCreatureAnimManager_(const EA::AutoRefCount_SP__cSPCreatureAnimManager_ *);
        AutoRefCount_SP__cSPCreatureAnimManager_(SP::cSPCreatureAnimManager *);
        AutoRefCount_SP__cSPCreatureAnimManager_();
        ~AutoRefCount_SP__cSPCreatureAnimManager_();
        EA::AutoRefCount_SP__cSPCreatureAnimManager_ * operator=(SP::cSPCreatureAnimManager *);
        SP::cSPCreatureAnimManager * operator*();
        SP::cSPCreatureAnimManager * operator->();
        operator SP::cSPCreatureAnimManager *();
        void Reset();
        void Attach(SP::cSPCreatureAnimManager *);
        SP::cSPCreatureAnimManager * Detach();
        void * * AsPPVoidParam();
        SP::cSPCreatureAnimManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPCreatureAnimManager_) == 0x4, "EA::AutoRefCount_SP__cSPCreatureAnimManager_ size mismatch vs pre-release PDB");
}
