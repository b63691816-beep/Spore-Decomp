#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/math/vpu/Matrix44Affine.h"
#include "rw/collision/AABBoxMemoryDumpPolicy.h"
#include "rw/math/vpu/Vector3.h"
// Generated from App1.pdb TPI stream - type_index=0x15e39, size=0x80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace collision {
        class Volume;
    }
}
namespace rw {
    namespace math {
        namespace vpu {
            class Matrix44Affine;
        }
    }
}

namespace rw {
    namespace collision {
        class VolRef
        {
        public:
            const rw::collision::Volume * volume;  // 0x0
            rw::math::vpu::Matrix44Affine * tm;  // 0x4
            rw::math::vpu::Matrix44Affine tmContents;  // 0x10
            AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> bBox;  // 0x50
            unsigned int tag;  // 0x70
            unsigned char numTagBits;  // 0x74
            VolRef(const rw::collision::VolRef *);
            VolRef();
        };

        static_assert(sizeof(VolRef) == 0x80, "rw::collision::VolRef size mismatch vs pre-release PDB");
    }
}
