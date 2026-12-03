#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/math/vpu/Vector3.h"
// Generated from App1.pdb TPI stream - type_index=0x15d51, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace vpu {
            class Vector3;
            class Matrix44Affine;
        }
    }
}
namespace rw {
    namespace collision {
        class AABBoxMemoryDumpPolicy;
    }
}

namespace rw {
    namespace collision {
        class AALineClipper
        {
        public:
            rw::math::vpu::Vector3 m_origin;  // 0x0
            rw::math::vpu::Vector3 m_delta;  // 0x10
            rw::math::vpu::Vector3 m_recip;  // 0x20
            rw::math::vpu::Vector3 m_padding;  // 0x30
            void Init(const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *, const AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> *);
            AALineClipper(const rw::collision::AALineClipper *);
            AALineClipper(const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *, const AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> *);
            AALineClipper(const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *, const AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> *);
            unsigned int ClipToAABBox(float *, float *, const AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> *);
        };

        static_assert(sizeof(AALineClipper) == 0x40, "rw::collision::AALineClipper size mismatch vs pre-release PDB");
    }
}
