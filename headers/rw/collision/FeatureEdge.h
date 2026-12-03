#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/math/vpu/Vector3.h"
// Generated from App1.pdb TPI stream - type_index=0x15da6, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace vpu {
            class Vector3;
        }
    }
}

namespace rw {
    namespace collision {
        class FeatureEdge
        {
        public:
            rw::math::vpu::Vector3 base;  // 0x0
            rw::math::vpu::Vector3 dir;  // 0x10
            rw::math::vpu::Vector3 pn;  // 0x20
            float length;  // 0x30
            FeatureEdge(const rw::collision::FeatureEdge *);
            FeatureEdge(const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *, float);
            FeatureEdge(const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *, float);
            FeatureEdge(const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *);
            FeatureEdge();
            void build_plane(const rw::math::vpu::Vector3 *);
            rw::math::vpu::Vector3 endpoint();
            rw::math::vpu::Vector3 midpoint();
            unsigned int constrain_point(rw::math::vpu::Vector3 *);
        };

        static_assert(sizeof(FeatureEdge) == 0x40, "rw::collision::FeatureEdge size mismatch vs pre-release PDB");
    }
}
