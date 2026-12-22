#pragma once
#include "SP/cBlockCoord.h"
#include "SP/cLevelExtents.h"
#include "SP/cLevelPartition.h"
#include "EA/COM/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
// Generated from App1.pdb TPI stream - type_index=0x18d5f, size=0x304
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBlockCoord;
}
namespace SP {
    class cLevelExtents;
}
namespace SP {
    class cLevelPartition;
}
namespace SP {
    class cTextureInstance;
}

namespace SP {
    class cLevelGrid
    {
    public:
        unsigned int id;  // 0x0
        SP::cBlockCoord block;  // 0x4
        SP::cTextureInstance * advectMap;  // 0x18
        SP::cLevelExtents extents;  // 0x1c
        int xPartitionWidth;  // 0x24
        int yPartitionWidth;  // 0x28
        int numPartitions;  // 0x2c
        SP::cLevelPartition partitions[36];  // 0x30  (was [720] in PDB dump: dim was bytes, sizeof(SP::cLevelPartition)=20)
        EA::COM::AutoRefCount_EA__Swarm__cIVisualEffect_ tilingEffect;  // 0x300
        cLevelGrid(const SP::cLevelGrid *);
        cLevelGrid();
        ~cLevelGrid();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cLevelGrid) == 0x304, "SP::cLevelGrid size mismatch vs pre-release PDB");
}
