#pragma once
#include "EA/ResourceMan/Key.h"
// Generated from App1.pdb TPI stream - type_index=0x29810, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class cSPEradicateInfo
    {
    public:
        cSPEradicateInfo(bool8, const EA::ResourceMan::Key *);
        bool8 mbPlant;  // 0x0
        EA::ResourceMan::Key mSpeciesKey;  // 0x4
    };

    static_assert(sizeof(cSPEradicateInfo) == 0x10, "SP::cSPEradicateInfo size mismatch vs pre-release PDB");
}
