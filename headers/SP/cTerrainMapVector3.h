#pragma once
#include "eastl/allocator.h"
#include "SP/cTerrainMap_cSPVector3_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1c828, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainMapVector3 : public SP::cTerrainMap_cSPVector3_
    {
    public:
        cTerrainMapVector3(const SP::cTerrainMapVector3 *);
        cTerrainMapVector3(unsigned int, cSPVector3);
        cTerrainMapVector3();
        virtual ~cTerrainMapVector3();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainMapVector3) == 0x20, "SP::cTerrainMapVector3 size mismatch vs pre-release PDB");
}
