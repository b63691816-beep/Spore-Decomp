#pragma once
namespace SP { class cTerrainMapUint16; }
namespace SP { class cTerrainMapUint32; }
namespace rw { namespace math { namespace fpu { class QuaternionTemplate_float_0_; }}}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "SP/cTerrainEffectSurfaceHeight.h"
#include "EA/AutoRefCount_SP__cTerrainMapUint32_.h"
#include "rw/math/fpu/QuaternionTemplate_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x573bf, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainEffectSurfaceHeightAndNormal : public SP::cTerrainEffectSurfaceHeight
    {
    public:
        cTerrainEffectSurfaceHeightAndNormal(const SP::cTerrainEffectSurfaceHeightAndNormal *);
        cTerrainEffectSurfaceHeightAndNormal(float, float, float, SP::cTerrainMapUint16 *, SP::cTerrainMapUint32 *);
        virtual bool8 ApplySurface(float, const rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Vector3Template_float_0_ *, void *, void *);
        virtual bool8 FindClosestSurfacePoint(const rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::QuaternionTemplate_float_0_ *, void *, void *);
    protected:
        EA::AutoRefCount_SP__cTerrainMapUint32_ mNormalMap;  // 0x1c
    public:
        virtual ~cTerrainEffectSurfaceHeightAndNormal();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainEffectSurfaceHeightAndNormal) == 0x20, "SP::cTerrainEffectSurfaceHeightAndNormal size mismatch vs pre-release PDB");
}
