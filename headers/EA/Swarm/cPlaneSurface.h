#pragma once
namespace EA { namespace ArgScript { class cArguments; }}
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace Swarm { class cSurfaceInfo; }}
namespace EA { namespace Swarm { class cTransform; }}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "EA/Swarm/cSurfaceBase.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x5d52b, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cPlaneSurface : public EA::Swarm::cSurfaceBase
        {
        public:
            virtual bool8 ApplySurface(float, const rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Vector3Template_float_0_ *, void *, void *);
            virtual unsigned int NumStateBytes();
            virtual void InitStateData(const EA::Swarm::cSurfaceInfo *, const EA::Swarm::cTransform *, const EA::Swarm::cTransform *, void *);
            static void ParseExtraOptions(EA::ArgScript::cIParser *, EA::ArgScript::cArguments *, EA::Swarm::cSurfaceInfo *);
            cPlaneSurface(const EA::Swarm::cPlaneSurface *);
            cPlaneSurface();
            virtual ~cPlaneSurface();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cPlaneSurface) == 0xc, "EA::Swarm::cPlaneSurface size mismatch vs pre-release PDB");
    }
}
