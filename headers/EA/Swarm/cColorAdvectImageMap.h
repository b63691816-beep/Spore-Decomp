#pragma once
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "EA/Swarm/cColorImageMap.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
#include "rw/math/fpu/Vector4Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x5d755, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cColorAdvectImageMap : public EA::Swarm::cColorImageMap
        {
        public:
            cColorAdvectImageMap(const EA::Swarm::cColorAdvectImageMap *);
            cColorAdvectImageMap();
            virtual ~cColorAdvectImageMap();
            virtual rw::math::fpu::Vector3Template_float_0_ Velocity(const rw::math::fpu::Vector3Template_float_0_ *);
            virtual rw::math::fpu::Vector4Template_float_0_ ColorAlpha(const rw::math::fpu::Vector3Template_float_0_ *);
        protected:
            const unsigned int * mSampleData;  // 0x44
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cColorAdvectImageMap) == 0x48, "EA::Swarm::cColorAdvectImageMap size mismatch vs pre-release PDB");
    }
}
