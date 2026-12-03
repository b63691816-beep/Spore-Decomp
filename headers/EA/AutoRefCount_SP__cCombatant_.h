#pragma once
// Generated from App1.pdb TPI stream - type_index=0x74ad, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCombatant;
}

namespace EA {
    class AutoRefCount_SP__cCombatant_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cCombatant * mpObject;  // 0x0
        AutoRefCount_SP__cCombatant_(SP::cCombatant *, EA::AutoRefCount_SP__cCombatant_::NoAddRef);
        AutoRefCount_SP__cCombatant_(const EA::AutoRefCount_SP__cCombatant_ *);
        AutoRefCount_SP__cCombatant_(SP::cCombatant *);
        AutoRefCount_SP__cCombatant_();
        ~AutoRefCount_SP__cCombatant_();
        EA::AutoRefCount_SP__cCombatant_ * operator=(SP::cCombatant *);
        SP::cCombatant * operator*();
        SP::cCombatant * operator->();
        operator SP::cCombatant *();
        void Reset();
        void Attach(SP::cCombatant *);
        SP::cCombatant * Detach();
        void * * AsPPVoidParam();
        SP::cCombatant * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cCombatant_) == 0x4, "EA::AutoRefCount_SP__cCombatant_ size mismatch vs pre-release PDB");
}
