#pragma once
#include "SP/cGonzagoTimer.h"
#include "SP/cDamageDisplay_cAttackerStats.h"
namespace EA { class AutoRefCount_SP__cCombatant_; }
#include "EA/AutoRefCount_SP__cCombatant_.h"
// Generated from App1.pdb TPI stream - type_index=0x2a8a5, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats_
    {
    public:
        const EA::AutoRefCount_SP__cCombatant_ first;  // 0x0
        SP::cDamageDisplay_cAttackerStats second;  // 0x8
        pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats_(const eastl::pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats_ *);
        pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats_(const EA::AutoRefCount_SP__cCombatant_ *, const SP::cDamageDisplay_cAttackerStats *);
        pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats_();
        ~pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats_) == 0x30, "eastl::pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats_ size mismatch vs pre-release PDB");
}
