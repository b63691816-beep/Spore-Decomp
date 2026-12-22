#pragma once
#include "SP/cBehaviorSpaceTurret_cSpaceTurretStateInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x22648, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cInteractionAgent;
}

namespace eastl {
    class pair_SP__cInteractionAgent___const_SP__cBehaviorSpaceTurret__cSpaceTurretStateInfo_
    {
    public:
        SP::cInteractionAgent * first;  // 0x0
        SP::cBehaviorSpaceTurret_cSpaceTurretStateInfo second;  // 0x8
        pair_SP__cInteractionAgent___const_SP__cBehaviorSpaceTurret__cSpaceTurretStateInfo_(const eastl::pair_SP__cInteractionAgent___const_SP__cBehaviorSpaceTurret__cSpaceTurretStateInfo_ *);
        pair_SP__cInteractionAgent___const_SP__cBehaviorSpaceTurret__cSpaceTurretStateInfo_(SP::cInteractionAgent * *, const SP::cBehaviorSpaceTurret_cSpaceTurretStateInfo *);
        pair_SP__cInteractionAgent___const_SP__cBehaviorSpaceTurret__cSpaceTurretStateInfo_();
        ~pair_SP__cInteractionAgent___const_SP__cBehaviorSpaceTurret__cSpaceTurretStateInfo_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_SP__cInteractionAgent___const_SP__cBehaviorSpaceTurret__cSpaceTurretStateInfo_) == 0x30, "eastl::pair_SP__cInteractionAgent___const_SP__cBehaviorSpaceTurret__cSpaceTurretStateInfo_ size mismatch vs pre-release PDB");
}
