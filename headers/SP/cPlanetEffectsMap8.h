#pragma once
namespace SP { class cTerrainMapUint8; }
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "SP/cPlanetEffectsMapBase.h"
#include "EA/AutoRefCount_SP__cTerrainMapUint8_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x25a5e, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPlanetEffectsMap8 : public SP::cPlanetEffectsMapBase
    {
    public:
        cPlanetEffectsMap8(const SP::cPlanetEffectsMap8 *);
        cPlanetEffectsMap8(SP::cTerrainMapUint8 *, float, float);
        virtual ~cPlanetEffectsMap8();
        virtual float Height(const rw::math::fpu::Vector3Template_float_0_ *);
    protected:
        EA::AutoRefCount_SP__cTerrainMapUint8_ mMap;  // 0x28
        float mBase;  // 0x2c
        float mRange;  // 0x30
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPlanetEffectsMap8) == 0x34, "SP::cPlanetEffectsMap8 size mismatch vs pre-release PDB");
}
