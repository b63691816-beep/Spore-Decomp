#pragma once
namespace SP { class cTerrainMapUint16; }
namespace rw { namespace math { namespace fpu { class QuaternionTemplate_float_0_; }}}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "SP/cTerrainEffectSurfaceBase.h"
#include "EA/AutoRefCount_SP__cTerrainMapUint16_.h"
#include "rw/math/fpu/QuaternionTemplate_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x573b0, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainEffectSurfaceHeight : public SP::cTerrainEffectSurfaceBase
    {
    public:
        cTerrainEffectSurfaceHeight(const SP::cTerrainEffectSurfaceHeight *);
        cTerrainEffectSurfaceHeight(float, float, float, SP::cTerrainMapUint16 *);
        virtual bool8 ApplySurface(float, const rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Vector3Template_float_0_ *, void *, void *);
        virtual bool8 FindClosestSurfacePoint(const rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::QuaternionTemplate_float_0_ *, void *, void *);
        void SetRadiusAndHeights(float, float, float);
    protected:
        float mRadius;  // 0xc
        float mHeight;  // 0x10
        float mHeightMin;  // 0x14
        EA::AutoRefCount_SP__cTerrainMapUint16_ mHeightMap;  // 0x18
    public:
        virtual ~cTerrainEffectSurfaceHeight();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainEffectSurfaceHeight) == 0x1c, "SP::cTerrainEffectSurfaceHeight size mismatch vs pre-release PDB");
}
