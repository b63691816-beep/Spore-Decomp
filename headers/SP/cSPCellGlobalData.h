#pragma once
// Generated from App1.pdb TPI stream - type_index=0x19300, size=0xc4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cResourceHandle;
}

namespace SP {
    class cSPCellGlobalData
    {
    public:
        SP::cResourceHandle * world[5];  // 0x0  (was [20] in PDB dump: dim was bytes, sizeof(SP::cResourceHandle *)=4)
        SP::cResourceHandle * world_background[5];  // 0x14  (was [20] in PDB dump: dim was bytes, sizeof(SP::cResourceHandle *)=4)
        SP::cResourceHandle * worldRandom;  // 0x28
        SP::cResourceHandle * worldRandomBg;  // 0x2c
        SP::cResourceHandle * startCell;  // 0x30
        SP::cResourceHandle * startEgg;  // 0x34
        SP::cResourceHandle * startHatch;  // 0x38
        SP::cResourceHandle * effectMap;  // 0x3c
        SP::cResourceHandle * backgroundMap;  // 0x40
        float flowMultiplier;  // 0x44
        float npcSpeedMultiplier;  // 0x48
        float npcTurnSpeedMultiplier_Jet;  // 0x4c
        float npcTurnSpeedMultiplier_Flagella;  // 0x50
        float npcTurnSpeedMultiplier_Cilia;  // 0x54
        float densityRock;  // 0x58
        float densitySolid;  // 0x5c
        float densityLiquid;  // 0x60
        float densityAir;  // 0x64
        float backgroundOffset;  // 0x68
        float minDragCollisionSpeed;  // 0x6c
        float minImpactCollisionSpeed;  // 0x70
        float ciliaSpeedAsJet;  // 0x74
        float flagellaSpeedAsJet;  // 0x78
        float flagellaSpeedAsCilia;  // 0x7c
        SP::cResourceHandle * keyLookAlgorithm;  // 0x80
        float beachDistance;  // 0x84
        float finishLineDistance;  // 0x88
        float noPartSpeed;  // 0x8c
        float flagellaRampMinFactor;  // 0x90
        float flagellaRampTime;  // 0x94
        float flagellaRampResetAngle;  // 0x98
        float flagellaTurnSpeedRampStart;  // 0x9c
        float flagellaTurnSpeedRampEnd;  // 0xa0
        float flagellaTurnSpeedMin;  // 0xa4
        float flagellaTurnSpeedMax;  // 0xa8
        float ciliaTurnSpeed;  // 0xac
        float jetTurnSpeed;  // 0xb0
        float startLevelNoCreatureRadius;  // 0xb4
        float startLevelNoAnythingRadius;  // 0xb8
        int numHighLOD_FG;  // 0xbc
        int numHighLOD_BG;  // 0xc0
    };

    static_assert(sizeof(cSPCellGlobalData) == 0xc4, "SP::cSPCellGlobalData size mismatch vs pre-release PDB");
}
