#pragma once
namespace EA { namespace Swarm { class cBoundingBox; }}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "EA/Swarm/cMapBase.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
#include "rw/math/fpu/Vector4Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x5d77e, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cTestMap : public EA::Swarm::cMapBase
        {
        public:
            virtual void GetBounds(EA::Swarm::cBoundingBox *);
            virtual bool8 PointInMap(const rw::math::fpu::Vector3Template_float_0_ *);
            virtual bool8 InWorldSpace();
            virtual float Height(const rw::math::fpu::Vector3Template_float_0_ *);
            virtual rw::math::fpu::Vector3Template_float_0_ Normal(const rw::math::fpu::Vector3Template_float_0_ *);
            virtual rw::math::fpu::Vector3Template_float_0_ Velocity(const rw::math::fpu::Vector3Template_float_0_ *);
            virtual rw::math::fpu::Vector4Template_float_0_ ColorAlpha(const rw::math::fpu::Vector3Template_float_0_ *);
            cTestMap(const EA::Swarm::cTestMap *);
            cTestMap();
            virtual ~cTestMap();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cTestMap) == 0xc, "EA::Swarm::cTestMap size mismatch vs pre-release PDB");
    }
}
