#pragma once
namespace SP { class cTerrainMapUint8; }
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "SP/cPlanetEffectsMap8.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x25a6d, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPlanetEffectsMap8Thresholded : public SP::cPlanetEffectsMap8
    {
    public:
        cPlanetEffectsMap8Thresholded(const SP::cPlanetEffectsMap8Thresholded *);
        cPlanetEffectsMap8Thresholded(SP::cTerrainMapUint8 *, float, float, float);
        virtual float Height(const rw::math::fpu::Vector3Template_float_0_ *);
    protected:
        float mThreshold;  // 0x34
    public:
        virtual ~cPlanetEffectsMap8Thresholded();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPlanetEffectsMap8Thresholded) == 0x38, "SP::cPlanetEffectsMap8Thresholded size mismatch vs pre-release PDB");
}
