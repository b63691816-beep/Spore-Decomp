#pragma once
#include "eastl/allocator.h"
#include "SP/cTerrainMap_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x1c7ed, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainMapFloat : public SP::cTerrainMap_float_
    {
    public:
        cTerrainMapFloat(const SP::cTerrainMapFloat *);
        cTerrainMapFloat(unsigned int, float);
        cTerrainMapFloat();
        virtual ~cTerrainMapFloat();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainMapFloat) == 0x20, "SP::cTerrainMapFloat size mismatch vs pre-release PDB");
}
