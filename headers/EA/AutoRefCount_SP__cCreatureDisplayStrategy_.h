#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1463d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCreatureDisplayStrategy;
}

namespace EA {
    class AutoRefCount_SP__cCreatureDisplayStrategy_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cCreatureDisplayStrategy * mpObject;  // 0x0
        AutoRefCount_SP__cCreatureDisplayStrategy_(SP::cCreatureDisplayStrategy *, EA::AutoRefCount_SP__cCreatureDisplayStrategy_::NoAddRef);
        AutoRefCount_SP__cCreatureDisplayStrategy_(const EA::AutoRefCount_SP__cCreatureDisplayStrategy_ *);
        AutoRefCount_SP__cCreatureDisplayStrategy_(SP::cCreatureDisplayStrategy *);
        AutoRefCount_SP__cCreatureDisplayStrategy_();
        ~AutoRefCount_SP__cCreatureDisplayStrategy_();
        EA::AutoRefCount_SP__cCreatureDisplayStrategy_ * operator=(SP::cCreatureDisplayStrategy *);
        SP::cCreatureDisplayStrategy * operator*();
        SP::cCreatureDisplayStrategy * operator->();
        operator SP::cCreatureDisplayStrategy *();
        void Reset();
        void Attach(SP::cCreatureDisplayStrategy *);
        SP::cCreatureDisplayStrategy * Detach();
        void * * AsPPVoidParam();
        SP::cCreatureDisplayStrategy * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cCreatureDisplayStrategy_) == 0x4, "EA::AutoRefCount_SP__cCreatureDisplayStrategy_ size mismatch vs pre-release PDB");
}
