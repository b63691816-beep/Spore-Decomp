#pragma once
#include "eastl/allocator.h"
#include "SP/cTerrainMap_unsigned_char_.h"
// Generated from App1.pdb TPI stream - type_index=0x1c7b2, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainMapUint8 : public SP::cTerrainMap_unsigned_char_
    {
    public:
        cTerrainMapUint8(const SP::cTerrainMapUint8 *);
        cTerrainMapUint8(unsigned int, unsigned char);
        cTerrainMapUint8();
        virtual ~cTerrainMapUint8();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainMapUint8) == 0x20, "SP::cTerrainMapUint8 size mismatch vs pre-release PDB");
}
