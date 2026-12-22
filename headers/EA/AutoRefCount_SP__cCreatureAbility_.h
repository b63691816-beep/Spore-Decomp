#pragma once
// Generated from App1.pdb TPI stream - type_index=0xd429, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCreatureAbility;
}

namespace EA {
    class AutoRefCount_SP__cCreatureAbility_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cCreatureAbility * mpObject;  // 0x0
        AutoRefCount_SP__cCreatureAbility_(SP::cCreatureAbility *, EA::AutoRefCount_SP__cCreatureAbility_::NoAddRef);
        AutoRefCount_SP__cCreatureAbility_(const EA::AutoRefCount_SP__cCreatureAbility_ *);
        AutoRefCount_SP__cCreatureAbility_(SP::cCreatureAbility *);
        AutoRefCount_SP__cCreatureAbility_();
        ~AutoRefCount_SP__cCreatureAbility_();
        EA::AutoRefCount_SP__cCreatureAbility_ * operator=(SP::cCreatureAbility *);
        SP::cCreatureAbility * operator*();
        SP::cCreatureAbility * operator->();
        operator SP::cCreatureAbility *();
        void Reset();
        void Attach(SP::cCreatureAbility *);
        SP::cCreatureAbility * Detach();
        void * * AsPPVoidParam();
        SP::cCreatureAbility * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cCreatureAbility_) == 0x4, "EA::AutoRefCount_SP__cCreatureAbility_ size mismatch vs pre-release PDB");
}
