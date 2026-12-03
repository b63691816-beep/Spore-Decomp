#pragma once
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1c327, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tInterCityRoadViewDescriptor
    {
    public:
        eastl::basic_string_wchar_t_eastl__allocator_ roadMaterial;  // 0x0
        tInterCityRoadViewDescriptor(const SP::tInterCityRoadViewDescriptor *);
        tInterCityRoadViewDescriptor();
        ~tInterCityRoadViewDescriptor();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(tInterCityRoadViewDescriptor) == 0x10, "SP::tInterCityRoadViewDescriptor size mismatch vs pre-release PDB");
}
