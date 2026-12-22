#pragma once
// Generated from App1.pdb TPI stream - type_index=0x59fd4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCreatureAnimResourceWrapper;
}

namespace EA {
    class AutoRefCount_SP__cSPCreatureAnimResourceWrapper_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPCreatureAnimResourceWrapper * mpObject;  // 0x0
        AutoRefCount_SP__cSPCreatureAnimResourceWrapper_(SP::cSPCreatureAnimResourceWrapper *, EA::AutoRefCount_SP__cSPCreatureAnimResourceWrapper_::NoAddRef);
        AutoRefCount_SP__cSPCreatureAnimResourceWrapper_(const EA::AutoRefCount_SP__cSPCreatureAnimResourceWrapper_ *);
        AutoRefCount_SP__cSPCreatureAnimResourceWrapper_(SP::cSPCreatureAnimResourceWrapper *);
        AutoRefCount_SP__cSPCreatureAnimResourceWrapper_();
        ~AutoRefCount_SP__cSPCreatureAnimResourceWrapper_();
        EA::AutoRefCount_SP__cSPCreatureAnimResourceWrapper_ * operator=(SP::cSPCreatureAnimResourceWrapper *);
        SP::cSPCreatureAnimResourceWrapper * operator*();
        SP::cSPCreatureAnimResourceWrapper * operator->();
        operator SP::cSPCreatureAnimResourceWrapper *();
        void Reset();
        void Attach(SP::cSPCreatureAnimResourceWrapper *);
        SP::cSPCreatureAnimResourceWrapper * Detach();
        void * * AsPPVoidParam();
        SP::cSPCreatureAnimResourceWrapper * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPCreatureAnimResourceWrapper_) == 0x4, "EA::AutoRefCount_SP__cSPCreatureAnimResourceWrapper_ size mismatch vs pre-release PDB");
}
