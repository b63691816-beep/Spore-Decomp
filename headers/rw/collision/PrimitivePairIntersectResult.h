#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/collision/Feature.h"
#include "rw/math/vpu/Vector3.h"
// Generated from App1.pdb TPI stream - type_index=0x15f68, size=0x430
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace collision {
        class Feature;
    }
}
namespace rw {
    namespace collision {
        class Volume;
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
        class PrimitivePairIntersectResult
        {
        public:
            const rw::collision::Volume * v1;  // 0x0
            unsigned int tag1;  // 0x4
            const rw::collision::Volume * v2;  // 0x8
            unsigned int tag2;  // 0xc
            int vNindex;  // 0x10
            rw::collision::Feature f1;  // 0x20
            rw::collision::Feature f2;  // 0x160
            rw::math::vpu::Vector3 sepDir;  // 0x2a0
            float sepDist;  // 0x2b0
            rw::math::vpu::Vector3 normal;  // 0x2c0
            rw::math::vpu::Vector3 pointOn1;  // 0x2d0
            rw::math::vpu::Vector3 pointOn2;  // 0x2e0
            float distance;  // 0x2f0
            rw::math::vpu::Vector3 pointsOn1[8];  // 0x300  (was [128] in PDB dump: dim was bytes, sizeof(rw::math::vpu::Vector3)=16)
            rw::math::vpu::Vector3 pointsOn2[8];  // 0x380  (was [128] in PDB dump: dim was bytes, sizeof(rw::math::vpu::Vector3)=16)
            float distances[8];  // 0x400  (was [32] in PDB dump: dim was bytes, sizeof(float)=4)
            unsigned int numPoints;  // 0x420
            PrimitivePairIntersectResult(const rw::collision::PrimitivePairIntersectResult *);
            PrimitivePairIntersectResult();
        };

        static_assert(sizeof(PrimitivePairIntersectResult) == 0x430, "rw::collision::PrimitivePairIntersectResult size mismatch vs pre-release PDB");
    }
}
