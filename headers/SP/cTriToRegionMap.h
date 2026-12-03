#pragma once
#include "SP/cTriToRegionMap_cTriToRegionMapEntry.h"
// Generated from App1.pdb TPI stream - type_index=0x485bb, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

    #include "eastl/vector_SP__cTriToRegionMap__cTriToRegionMapEntry_eastl__sp_vector_allocator_.h"
namespace SP {
class cTriToRegionMap
    {
    public:
        typedef SP::cTriToRegionMap_cTriToRegionMapEntry cTriToRegionMapEntry;
        void Reset();
        void AddRegion(int, int, int);
        int LookupRegion(int);
    protected:
        eastl::vector_SP__cTriToRegionMap__cTriToRegionMapEntry_eastl__sp_vector_allocator_ mRegions;  // 0x0
    public:
        cTriToRegionMap(const SP::cTriToRegionMap *);
        cTriToRegionMap();
        ~cTriToRegionMap();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cTriToRegionMap) == 0x10, "SP::cTriToRegionMap size mismatch vs pre-release PDB");
}
