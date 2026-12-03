#pragma once
namespace rw { namespace math { namespace fpu { class QuaternionTemplate_float_0_; }}}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "SP/cTerrainEffectSurfaceBase.h"
#include "rw/math/fpu/QuaternionTemplate_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x57392, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainEffectSurfaceSphere : public SP::cTerrainEffectSurfaceBase
    {
    public:
        cTerrainEffectSurfaceSphere(const SP::cTerrainEffectSurfaceSphere *);
        cTerrainEffectSurfaceSphere(float);
        virtual bool8 ApplySurface(float, const rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Vector3Template_float_0_ *, void *, void *);
        virtual bool8 FindClosestSurfacePoint(const rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::QuaternionTemplate_float_0_ *, void *, void *);
        void SetRadius(float);
    protected:
        float mRadius;  // 0xc
    public:
        virtual ~cTerrainEffectSurfaceSphere();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainEffectSurfaceSphere) == 0x10, "SP::cTerrainEffectSurfaceSphere size mismatch vs pre-release PDB");
}
