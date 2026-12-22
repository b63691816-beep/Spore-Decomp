#pragma once
namespace EA { namespace Swarm { class cIVisualEffect; }}
namespace EA { namespace Swarm { class cSurfaceInfo; }}
namespace EA { namespace Swarm { class cTransform; }}
namespace rw { namespace math { namespace fpu { class QuaternionTemplate_float_0_; }}}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "rw/math/fpu/QuaternionTemplate_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x4bc11, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cISurface
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual int Release() = 0;
            virtual int AddRef() = 0;
            virtual bool8 ApplySurface(float, const rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Vector3Template_float_0_ *, void *, void *) = 0;
            virtual float DistanceFromSurface(const rw::math::fpu::Vector3Template_float_0_ *, void *, void *) = 0;
            virtual bool8 FindClosestSurfacePoint(const rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::QuaternionTemplate_float_0_ *, void *, void *) = 0;
            virtual bool8 MovePointAlongSurface(const rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::QuaternionTemplate_float_0_ *, void *, void *) = 0;
            virtual void ProjectPointToMap(rw::math::fpu::Vector3Template_float_0_ *, void *, void *) = 0;
            virtual unsigned int NumStateBytes() = 0;
            virtual void InitStateData(const EA::Swarm::cSurfaceInfo *, const EA::Swarm::cTransform *, const EA::Swarm::cTransform *, void *) = 0;
            virtual void ReleaseStateData(void *) = 0;
            virtual unsigned int NumParticleBytes() = 0;
            virtual void InitParticleData(const EA::Swarm::cSurfaceInfo *, void *, EA::Swarm::cIVisualEffect *) = 0;
            virtual void ReleaseParticleData(void *) = 0;
            cISurface(const EA::Swarm::cISurface *);
            cISurface();
        };

        static_assert(sizeof(cISurface) == 0x4, "EA::Swarm::cISurface size mismatch vs pre-release PDB");
    }
}
