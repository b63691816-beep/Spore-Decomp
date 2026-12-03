#pragma once
#include "EA/Swarm/tDecalType.h"
#include "EA/Swarm/cDecal.h"
// Generated from App1.pdb TPI stream - type_index=0x57361, size=0x6c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        enum tDecalType;
    }
}

namespace SP {
    class cTerrainDecal : public EA::Swarm::cDecal
    {
    public:
        EA::Swarm::tDecalType mType;  // 0x68
        cTerrainDecal(const SP::cTerrainDecal *);
        cTerrainDecal();
    };

    static_assert(sizeof(cTerrainDecal) == 0x6c, "SP::cTerrainDecal size mismatch vs pre-release PDB");
}
