#pragma once
// Generated from App1.pdb TPI stream - type_index=0x59fee, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCreatureAnimWorld;
}

namespace EA {
    class AutoRefCount_SP__cSPCreatureAnimWorld_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPCreatureAnimWorld * mpObject;  // 0x0
        AutoRefCount_SP__cSPCreatureAnimWorld_(SP::cSPCreatureAnimWorld *, EA::AutoRefCount_SP__cSPCreatureAnimWorld_::NoAddRef);
        AutoRefCount_SP__cSPCreatureAnimWorld_(const EA::AutoRefCount_SP__cSPCreatureAnimWorld_ *);
        AutoRefCount_SP__cSPCreatureAnimWorld_(SP::cSPCreatureAnimWorld *);
        AutoRefCount_SP__cSPCreatureAnimWorld_();
        ~AutoRefCount_SP__cSPCreatureAnimWorld_();
        EA::AutoRefCount_SP__cSPCreatureAnimWorld_ * operator=(SP::cSPCreatureAnimWorld *);
        SP::cSPCreatureAnimWorld * operator*();
        SP::cSPCreatureAnimWorld * operator->();
        operator SP::cSPCreatureAnimWorld *();
        void Reset();
        void Attach(SP::cSPCreatureAnimWorld *);
        SP::cSPCreatureAnimWorld * Detach();
        void * * AsPPVoidParam();
        SP::cSPCreatureAnimWorld * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPCreatureAnimWorld_) == 0x4, "EA::AutoRefCount_SP__cSPCreatureAnimWorld_ size mismatch vs pre-release PDB");
}
