#pragma once
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_EA__AutoRefCount_SP__cPropertyList__eastl__less_unsigned_int__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x22fe6, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SpaceUIGlobals
    {
    public:
        eastl::map_unsigned_int_EA__AutoRefCount_SP__cPropertyList__eastl__less_unsigned_int__eastl__allocator_ panelToProplist;  // 0x0
        SpaceUIGlobals(const SP::SpaceUIGlobals *);
        SpaceUIGlobals();
        ~SpaceUIGlobals();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SpaceUIGlobals) == 0x1c, "SP::SpaceUIGlobals size mismatch vs pre-release PDB");
}
