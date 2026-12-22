#pragma once
#include "SP/eCellAI.h"
#include "SP/eCellType.h"
#include "SP/eMovementStyle.h"
// Generated from App1.pdb TPI stream - type_index=0x192e5, size=0x98
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cResourceHandle;
}
namespace SP {
    enum eCellAI;
}
namespace SP {
    enum eCellType;
}
namespace SP {
    enum eMovementStyle;
}

namespace SP {
    class cAIData
    {
    public:
        SP::eCellAI type;  // 0x0
        float awarenessRadius;  // 0x4
        float awarenessRadiusFood;  // 0x8
        float awarenessRadiusPred;  // 0xc
        SP::eMovementStyle movementStyle;  // 0x10
        bool8 flocking;  // 0x14
        float speed;  // 0x18
        float chaseSpeed;  // 0x1c
        float wanderSpeed;  // 0x20
        float fleeSpeed;  // 0x24
        float fearDamageRadius;  // 0x28
        float fearDeathRadius;  // 0x2c
        float fearDamageTime;  // 0x30
        float fearDeathTime;  // 0x34
        float turnFactor;  // 0x38
        float arcLength;  // 0x3c
        float arcLengthSecondary;  // 0x40
        int numArcs;  // 0x44
        SP::cResourceHandle * keyTransformation;  // 0x48
        SP::cResourceHandle * keyProjectile;  // 0x4c
        SP::eCellType foodType;  // 0x50
        int growCount;  // 0x54
        int digestionCount;  // 0x58
        float digestionTime;  // 0x5c
        SP::cResourceHandle * digestionOutput;  // 0x60
        float fleeTime;  // 0x64
        float fleeRestTime;  // 0x68
        float chaseTime;  // 0x6c
        float chaseRestTime;  // 0x70
        bool8 fearsMouths;  // 0x74
        bool8 fearsWeapons;  // 0x75
        bool8 fearsElectric;  // 0x76
        bool8 fearsPoison;  // 0x77
        bool8 fearsDamage;  // 0x78
        float awakeTime;  // 0x7c
        float sleepTime;  // 0x80
        int growAmount;  // 0x84
        float hatchDuration;  // 0x88
        float poisonRecharge;  // 0x8c
        float electricRecharge;  // 0x90
        float electricDischarge;  // 0x94
    };

    static_assert(sizeof(cAIData) == 0x98, "SP::cAIData size mismatch vs pre-release PDB");
}
