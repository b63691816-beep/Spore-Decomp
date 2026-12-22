#pragma once
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
namespace SP {
    class cCity;
    class cPlanetModel_cLandTradeRoute
    {
    public:
        SP::cCity * city1;  // 0x0
        SP::cCity * city2;  // 0x4
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ path;  // 0x8
        cPlanetModel_cLandTradeRoute(const SP::cPlanetModel_cLandTradeRoute *);
        cPlanetModel_cLandTradeRoute();
        ~cPlanetModel_cLandTradeRoute();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
