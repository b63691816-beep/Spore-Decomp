#pragma once
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x5dd15, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cSubdivWindow
        {
        public:
            rw::math::fpu::Vector3Template_float_0_ mOffset;  // 0x0
            rw::math::fpu::Vector3Template_float_0_ mScale;  // 0xc
            cSubdivWindow(const EA::Swarm::cSubdivWindow *);
            cSubdivWindow(const rw::math::fpu::Vector3Template_float_0_ *, const rw::math::fpu::Vector3Template_float_0_ *);
        };

        static_assert(sizeof(cSubdivWindow) == 0x18, "EA::Swarm::cSubdivWindow size mismatch vs pre-release PDB");
    }
}
