#pragma once
// Generated from App1.pdb TPI stream - type_index=0x7669, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCreatureBase;
}

namespace EA {
    class AutoRefCount_SP__cSPCreatureBase_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPCreatureBase * mpObject;  // 0x0
        AutoRefCount_SP__cSPCreatureBase_(SP::cSPCreatureBase *, EA::AutoRefCount_SP__cSPCreatureBase_::NoAddRef);
        AutoRefCount_SP__cSPCreatureBase_(const EA::AutoRefCount_SP__cSPCreatureBase_ *);
        AutoRefCount_SP__cSPCreatureBase_(SP::cSPCreatureBase *);
        AutoRefCount_SP__cSPCreatureBase_();
        ~AutoRefCount_SP__cSPCreatureBase_();
        EA::AutoRefCount_SP__cSPCreatureBase_ * operator=(SP::cSPCreatureBase *);
        SP::cSPCreatureBase * operator*();
        SP::cSPCreatureBase * operator->();
        operator SP::cSPCreatureBase *();
        void Reset();
        void Attach(SP::cSPCreatureBase *);
        SP::cSPCreatureBase * Detach();
        void * * AsPPVoidParam();
        SP::cSPCreatureBase * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPCreatureBase_) == 0x4, "EA::AutoRefCount_SP__cSPCreatureBase_ size mismatch vs pre-release PDB");
}
