#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/collision/FeatureEdge.h"
#include "rw/math/vpu/Vector3.h"
// Generated from App1.pdb TPI stream - type_index=0x15db7, size=0x140
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace collision {
        class FeatureEdge;
    }
}
namespace rw {
    namespace math {
        namespace vpu {
            class Vector3;
        }
    }
}

namespace rw {
    namespace collision {
        class Feature
        {
        public:
            unsigned int region;  // 0x0
            rw::collision::FeatureEdge edges[4];  // 0x10  (was [256] in PDB dump: dim was bytes, sizeof(rw::collision::FeatureEdge)=64)
            rw::math::vpu::Vector3 ownNormal;  // 0x110
            rw::math::vpu::Vector3 pt;  // 0x120
            int numedges;  // 0x130
            rw::math::vpu::Vector3 Center();
            int MappedType();
            void BuildEdgePlanes(const rw::math::vpu::Vector3 *);
            void BuildEdgePlanes(unsigned int, const rw::math::vpu::Vector3 *);
            Feature(const rw::collision::Feature *);
            Feature();
        };

        static_assert(sizeof(Feature) == 0x140, "rw::collision::Feature size mismatch vs pre-release PDB");
    }
}
