#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/math/vpu/Vector3.h"
namespace rw { namespace collision { class Feature; }}
namespace rw { namespace collision { class Interval; }}
// Generated from App1.pdb TPI stream - type_index=0x15e18, size=0xa0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace collision {
        class Volume;
        class AABBoxMemoryDumpPolicy;
    }
}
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
        class GPInstance
        {
        public:
            rw::math::vpu::Vector3 pos;  // 0x0
            rw::math::vpu::Vector3 face_normals[3];  // 0x10  (was [48] in PDB dump: dim was bytes, sizeof(rw::math::vpu::Vector3)=16)
            rw::math::vpu::Vector3 edge_directions[3];  // 0x40  (was [48] in PDB dump: dim was bytes, sizeof(rw::math::vpu::Vector3)=16)
            float box_sizes[3];  // 0x70  (was [12] in PDB dump: dim was bytes, sizeof(float)=4)
            float fatness;  // 0x7c
            const rw::collision::Volume * volume;  // 0x80
            unsigned int tag;  // 0x84
            int num_face_normals;  // 0x88
            int num_edge_directions;  // 0x8c
            void (__near_c *GetMaximumFeature)(const rw::collision::GPInstance *, unsigned int, const rw::math::vpu::Vector3 *, rw::collision::Feature *);  // 0x90
            void (__near_c *GetInterval)(const rw::collision::GPInstance *, const rw::math::vpu::Vector3 *, rw::collision::Interval *);  // 0x94
            void (__near_c *GetIntervals)(const rw::collision::GPInstance *, rw::math::vpu::Vector3 *, unsigned int, rw::collision::Interval *);  // 0x98
            void (__near_c *GetBBox)(const rw::collision::GPInstance *, AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> *);  // 0x9c
            GPInstance(const rw::collision::GPInstance *);
            GPInstance();
        };

        static_assert(sizeof(GPInstance) == 0xa0, "rw::collision::GPInstance size mismatch vs pre-release PDB");
    }
}
