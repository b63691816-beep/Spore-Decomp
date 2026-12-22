#pragma once
#include "cSPVector2.h"
#include "SP/cAIData.h"
#include "SP/cEatData.h"
#include "SP/cLocalizedString.h"
#include "SP/eCellDensity.h"
#include "SP/eCellPartType.h"
#include "SP/eCellType.h"
#include "SP/eSoundMaterial.h"
// Generated from App1.pdb TPI stream - type_index=0x192e0, size=0x190
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAIData;
}
namespace SP {
    class cEatData;
}
namespace SP {
    class cLocalizedString;
}
namespace SP {
    class cResourceHandle;
}
namespace SP {
    enum eCellDensity;
}
namespace SP {
    enum eCellPartType;
}
namespace SP {
    enum eCellType;
}
namespace SP {
    enum eSoundMaterial;
}
class cSPVector2;

namespace SP {
    class cSPCellData
    {
    public:
        SP::cResourceHandle * keyStructure;  // 0x0
        SP::cLocalizedString friendlyName;  // 0x4
        int hp;  // 0xa8
        int flags;  // 0xac
        SP::eCellType cellType;  // 0xb0
        SP::eCellPartType unlockType;  // 0xb4
        SP::eCellDensity density;  // 0xb8
        SP::eSoundMaterial soundType;  // 0xbc
        SP::cResourceHandle * keyBreak;  // 0xc0
        SP::cResourceHandle * keyPieces;  // 0xc4
        SP::cResourceHandle * keyLeak;  // 0xc8
        SP::cResourceHandle * keyExpel;  // 0xcc
        SP::cResourceHandle * keyLoot;  // 0xd0
        SP::cResourceHandle * explosionTable;  // 0xd4
        SP::cResourceHandle * keyPoison;  // 0xd8
        SP::cAIData ai;  // 0xdc
        int friendGroup;  // 0x174
        bool8 wontAttackPlayer;  // 0x178
        bool8 wontAttackPlayerWhenSmall;  // 0x179
        cSPVector2 sizeRange;  // 0x17c
        SP::cEatData eat;  // 0x184
        cSPCellData(const SP::cSPCellData *);
        cSPCellData();
    };

    static_assert(sizeof(cSPCellData) == 0x190, "SP::cSPCellData size mismatch vs pre-release PDB");
}
