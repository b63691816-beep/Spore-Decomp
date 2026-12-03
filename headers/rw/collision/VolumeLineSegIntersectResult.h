#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/collision/VolRef.h"
#include "rw/math/vpu/Vector3.h"
// Generated from App1.pdb TPI stream - type_index=0x15e22, size=0xd0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace collision {
        class VolRef;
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
        class VolumeLineSegIntersectResult
        {
        public:
            const rw::collision::Volume * v;  // 0x0
            rw::math::vpu::Vector3 position;  // 0x10
            rw::math::vpu::Vector3 normal;  // 0x20
            rw::math::vpu::Vector3 volParam;  // 0x30
            float lineParam;  // 0x40
            rw::collision::VolRef vRef;  // 0x50
            VolumeLineSegIntersectResult(const rw::collision::VolumeLineSegIntersectResult *);
            VolumeLineSegIntersectResult();
        };

        static_assert(sizeof(VolumeLineSegIntersectResult) == 0xd0, "rw::collision::VolumeLineSegIntersectResult size mismatch vs pre-release PDB");
    }
}
