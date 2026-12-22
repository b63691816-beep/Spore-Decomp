#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3c592, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cISPCreatureAnimManager;
}

namespace EA {
    class AutoRefCount_SP__cISPCreatureAnimManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cISPCreatureAnimManager * mpObject;  // 0x0
        AutoRefCount_SP__cISPCreatureAnimManager_(SP::cISPCreatureAnimManager *, EA::AutoRefCount_SP__cISPCreatureAnimManager_::NoAddRef);
        AutoRefCount_SP__cISPCreatureAnimManager_(const EA::AutoRefCount_SP__cISPCreatureAnimManager_ *);
        AutoRefCount_SP__cISPCreatureAnimManager_(SP::cISPCreatureAnimManager *);
        AutoRefCount_SP__cISPCreatureAnimManager_();
        ~AutoRefCount_SP__cISPCreatureAnimManager_();
        EA::AutoRefCount_SP__cISPCreatureAnimManager_ * operator=(SP::cISPCreatureAnimManager *);
        SP::cISPCreatureAnimManager * operator*();
        SP::cISPCreatureAnimManager * operator->();
        operator SP::cISPCreatureAnimManager *();
        void Reset();
        void Attach(SP::cISPCreatureAnimManager *);
        SP::cISPCreatureAnimManager * Detach();
        void * * AsPPVoidParam();
        SP::cISPCreatureAnimManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cISPCreatureAnimManager_) == 0x4, "EA::AutoRefCount_SP__cISPCreatureAnimManager_ size mismatch vs pre-release PDB");
}
