#pragma once
#include "eastl/allocator.h"
#include "SP/cTerrainMap_unsigned_short_.h"
// Generated from App1.pdb TPI stream - type_index=0x1c725, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainMapUint16 : public SP::cTerrainMap_unsigned_short_
    {
    public:
        cTerrainMapUint16(const SP::cTerrainMapUint16 *);
        cTerrainMapUint16(unsigned int, unsigned short);
        cTerrainMapUint16();
        virtual ~cTerrainMapUint16();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainMapUint16) == 0x20, "SP::cTerrainMapUint16 size mismatch vs pre-release PDB");
}
