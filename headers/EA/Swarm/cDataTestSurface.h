#pragma once
namespace EA { namespace Swarm { class cIVisualEffect; }}
namespace EA { namespace Swarm { class cSurfaceInfo; }}
namespace rw { namespace math { namespace fpu { class QuaternionTemplate_float_0_; }}}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "EA/Swarm/cSurfaceBase.h"
#include "rw/math/fpu/QuaternionTemplate_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x5d55f, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cDataTestSurface : public EA::Swarm::cSurfaceBase
        {
        public:
            virtual bool8 FindClosestSurfacePoint(const rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::QuaternionTemplate_float_0_ *, void *, void *);
            virtual unsigned int NumParticleBytes();
            virtual void InitParticleData(const EA::Swarm::cSurfaceInfo *, void *, EA::Swarm::cIVisualEffect *);
            cDataTestSurface(const EA::Swarm::cDataTestSurface *);
            cDataTestSurface();
            virtual ~cDataTestSurface();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cDataTestSurface) == 0xc, "EA::Swarm::cDataTestSurface size mismatch vs pre-release PDB");
    }
}
