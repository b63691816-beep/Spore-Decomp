#pragma once
namespace EA { namespace Swarm { class cIVisualEffect; }}
namespace EA { namespace Swarm { class cSurfaceInfo; }}
namespace EA { namespace Swarm { class cTransform; }}
namespace rw { namespace math { namespace fpu { class QuaternionTemplate_float_0_; }}}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "EA/Swarm/cISurface.h"
#include "EA/RefCountTemplate_int_.h"
#include "rw/math/fpu/QuaternionTemplate_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x25093, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cSurfaceBase : public EA::Swarm::cISurface, public EA::RefCountTemplate_int_
        {
        public:
            virtual int AddRef();
            virtual int Release();
            virtual bool8 ApplySurface(float, const rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Vector3Template_float_0_ *, void *, void *);
            virtual float DistanceFromSurface(const rw::math::fpu::Vector3Template_float_0_ *, void *, void *);
            virtual bool8 FindClosestSurfacePoint(const rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::QuaternionTemplate_float_0_ *, void *, void *);
            virtual bool8 MovePointAlongSurface(const rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::QuaternionTemplate_float_0_ *, void *, void *);
            virtual void ProjectPointToMap(rw::math::fpu::Vector3Template_float_0_ *, void *, void *);
            virtual unsigned int NumStateBytes();
            virtual void InitStateData(const EA::Swarm::cSurfaceInfo *, const EA::Swarm::cTransform *, const EA::Swarm::cTransform *, void *);
            virtual void ReleaseStateData(void *);
            virtual unsigned int NumParticleBytes();
            virtual void InitParticleData(const EA::Swarm::cSurfaceInfo *, void *, EA::Swarm::cIVisualEffect *);
            virtual void ReleaseParticleData(void *);
            cSurfaceBase(const EA::Swarm::cSurfaceBase *);
            cSurfaceBase();
            virtual ~cSurfaceBase();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cSurfaceBase) == 0xc, "EA::Swarm::cSurfaceBase size mismatch vs pre-release PDB");
    }
}
