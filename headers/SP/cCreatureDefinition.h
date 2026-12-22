#pragma once
#include "SP/cSPCellPartAttachment.h"
#include "SP/eMovementStyle.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x18da5, size=0xf88
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCellPartAttachment;
}
namespace SP {
    enum eMovementStyle;
}
class cSPVector3;

namespace SP {
    class cCreatureDefinition
    {
    public:
        int numParts;  // 0x0
        SP::cSPCellPartAttachment parts[64];  // 0x4  (was [3840] in PDB dump: dim was bytes, sizeof(SP::cSPCellPartAttachment)=60)
        int counts[13];  // 0xf04  (was [52] in PDB dump: dim was bytes, sizeof(int)=4)
        cSPVector3 center;  // 0xf38
        float extents;  // 0xf44
        bool8 hasSpike;  // 0xf48
        bool8 hasEye;  // 0xf49
        float awarenessRadius;  // 0xf4c
        bool8 eatsSolid;  // 0xf50
        bool8 eatsLiquid;  // 0xf51
        SP::eMovementStyle movementStyle;  // 0xf54
        float speed;  // 0xf58
        float electricRechargePeriod;  // 0xf5c
        float electricDischargePeriod;  // 0xf60
        float electricJumpDistance;  // 0xf64
        int electricJumpCount;  // 0xf68
        float poisonRechargePeriod;  // 0xf6c
        int poisonPartsToDropEffectsFromCount;  // 0xf70
        int poisonPartsToDropEffectsFrom[3];  // 0xf74  (was [12] in PDB dump: dim was bytes, sizeof(int)=4)
        int speedScore;  // 0xf80
        int dangerScore;  // 0xf84
        cCreatureDefinition(const SP::cCreatureDefinition *);
        cCreatureDefinition();
    };

    static_assert(sizeof(cCreatureDefinition) == 0xf88, "SP::cCreatureDefinition size mismatch vs pre-release PDB");
}
