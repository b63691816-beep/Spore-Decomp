#pragma once
namespace SP { class cTerrainMapUint8; }
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "SP/cPlanetEffectsMap8.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x25a50, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPlanetEffectsMap8Lerp : public SP::cPlanetEffectsMap8
    {
    public:
        cPlanetEffectsMap8Lerp(const SP::cPlanetEffectsMap8Lerp *);
        cPlanetEffectsMap8Lerp(SP::cTerrainMapUint8 *, float, float);
        virtual float Height(const rw::math::fpu::Vector3Template_float_0_ *);
        virtual ~cPlanetEffectsMap8Lerp();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPlanetEffectsMap8Lerp) == 0x34, "SP::cPlanetEffectsMap8Lerp size mismatch vs pre-release PDB");
}
