#pragma once
#include "EA/AutoRefCount_SP__cFruitGroup_.h"
#include "EA/AutoRefCount_SP__cGameData_.h"
// Generated from App1.pdb TPI stream - type_index=0xd602, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEgg;
}
namespace SP {
    class cFruit;
}
namespace SP {
    class cGameData;
}
namespace SP {
    class cSPCreatureBase;
}

namespace SP {
    class cCachedSpatialObject
    {
    public:
        cCachedSpatialObject(const SP::cCachedSpatialObject *);
        cCachedSpatialObject();
        ~cCachedSpatialObject();
        bool8 operator<(const SP::cCachedSpatialObject *);
        float mDistance;  // 0x0
        bool8 mbCanSee;  // 0x4
        bool8 mbCanHear;  // 0x5
        union { // overlapping PDB members (flattened union)
            SP::cSPCreatureBase * mpCreature;  // 0x8
            SP::cEgg * mpEgg;  // 0x8
            SP::cFruit * mpGroundFruit;  // 0x8
            SP::cGameData * mpOther;  // 0x8
        };
        EA::AutoRefCount_SP__cFruitGroup_ mpFruitTree;  // 0xc
        EA::AutoRefCount_SP__cGameData_ mpData;  // 0x10
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCachedSpatialObject) == 0x14, "SP::cCachedSpatialObject size mismatch vs pre-release PDB");
}
