#pragma once
#include "eastl/allocator.h"
#include "SP/cTerrainMap_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1c741, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainMapUint32 : public SP::cTerrainMap_unsigned_int_
    {
    public:
        cTerrainMapUint32(const SP::cTerrainMapUint32 *);
        cTerrainMapUint32(unsigned int, unsigned int);
        cTerrainMapUint32();
        virtual ~cTerrainMapUint32();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainMapUint32) == 0x20, "SP::cTerrainMapUint32 size mismatch vs pre-release PDB");
}
