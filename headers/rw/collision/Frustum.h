#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/collision/Plane.h"
namespace rw { namespace math { namespace vpu { class Matrix44Affine; }}}
namespace rw { namespace math { namespace vpu { class Vector3; }}}
// Generated from App1.pdb TPI stream - type_index=0x15ecb, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace collision {
        class Plane;
    }
}

namespace rw {
    namespace collision {
        class Frustum
        {
        public:
        enum PlaneIndex {
                PLANE_NA = 0,
                PLANE_FRONT = 0,
                PLANE_BACK = 1,
                PLANE_LEFT = 2,
                PLANE_RIGHT = 3,
                PLANE_TOP = 4,
                PLANE_BOTTOM = 5,
                PLANE_MAX = 6,
                PLANE_FORCEENUMSIZEINT = 2147483647,
            };
            Frustum(const rw::collision::Frustum *);
            Frustum();
            void SetPlane(unsigned int, const rw::collision::Plane *);
            rw::collision::Plane GetPlane(unsigned int);
            const rw::collision::Plane * GetPlane(unsigned int) const;
            void TransformPlanes(const rw::math::vpu::Matrix44Affine *);
            unsigned int IsSphereInFrustum(const rw::math::vpu::Vector3 *, float);
            unsigned int IsBoxInFrustum(const rw::math::vpu::Vector3 *);
        private:
            rw::collision::Plane m_planes[6];  // 0x0  (was [96] in PDB dump: dim was bytes, sizeof(rw::collision::Plane)=16)
        };

        static_assert(sizeof(Frustum) == 0x60, "rw::collision::Frustum size mismatch vs pre-release PDB");
    }
}
