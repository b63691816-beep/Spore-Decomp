#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1134f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cISPCreatureAnimWorld;
}

namespace EA {
    class AutoRefCount_SP__cISPCreatureAnimWorld_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cISPCreatureAnimWorld * mpObject;  // 0x0
        AutoRefCount_SP__cISPCreatureAnimWorld_(SP::cISPCreatureAnimWorld *, EA::AutoRefCount_SP__cISPCreatureAnimWorld_::NoAddRef);
        AutoRefCount_SP__cISPCreatureAnimWorld_(const EA::AutoRefCount_SP__cISPCreatureAnimWorld_ *);
        AutoRefCount_SP__cISPCreatureAnimWorld_(SP::cISPCreatureAnimWorld *);
        AutoRefCount_SP__cISPCreatureAnimWorld_();
        ~AutoRefCount_SP__cISPCreatureAnimWorld_();
        EA::AutoRefCount_SP__cISPCreatureAnimWorld_ * operator=(SP::cISPCreatureAnimWorld *);
        SP::cISPCreatureAnimWorld * operator*();
        SP::cISPCreatureAnimWorld * operator->();
        operator SP::cISPCreatureAnimWorld *();
        void Reset();
        void Attach(SP::cISPCreatureAnimWorld *);
        SP::cISPCreatureAnimWorld * Detach();
        void * * AsPPVoidParam();
        SP::cISPCreatureAnimWorld * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cISPCreatureAnimWorld_) == 0x4, "EA::AutoRefCount_SP__cISPCreatureAnimWorld_ size mismatch vs pre-release PDB");
}
