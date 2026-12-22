#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/math/vpu/Vector3.h"
// Generated from App1.pdb TPI stream - type_index=0x16053, size=0x20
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
        class ClusteredMeshCluster
        {
        public:
            unsigned short unitCount;  // 0x0
            unsigned short unitDataSize;  // 0x2
            unsigned short unitDataStart;  // 0x4
            unsigned short normalStart;  // 0x6
            unsigned char vertexCount;  // 0x8
            unsigned char normalCount;  // 0x9
            unsigned char padding[6];  // 0xa
            rw::math::vpu::Vector3 vertexArray[1];  // 0x10  (was [16] in PDB dump: dim was bytes, sizeof(rw::math::vpu::Vector3)=16)
            unsigned char * UnitData();
            rw::math::vpu::Vector3 * NormalArray();
            ClusteredMeshCluster(const rw::collision::ClusteredMeshCluster *);
            ClusteredMeshCluster();
        };

        static_assert(sizeof(ClusteredMeshCluster) == 0x20, "rw::collision::ClusteredMeshCluster size mismatch vs pre-release PDB");
    }
}
