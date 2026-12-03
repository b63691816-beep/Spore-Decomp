#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/math/vpu/Vector3.h"
#include "rw/math/vpu/Vector3Plus.h"
namespace rw { namespace math { namespace vpu { class Matrix44Affine; }}}
namespace rw { namespace math { namespace vpu { class Vector3; }}}
// Generated from App1.pdb TPI stream - type_index=0x15e4c, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace vpu {
            class Vector3Plus;
        }
    }
}

namespace rw {
    namespace collision {
        class Plane
        {
        public:
            Plane(const rw::collision::Plane *);
            Plane(const rw::math::vpu::Vector3 *, float);
            Plane();
            rw::math::vpu::Vector3 GetNormal();
            float GetDistance();
            void SetDistance(float);
            void SetNormal(const rw::math::vpu::Vector3 *);
            void Transform(const rw::math::vpu::Matrix44Affine *);
            unsigned int PointTest(const rw::math::vpu::Vector3 *);
            unsigned int SphereTest(const rw::math::vpu::Vector3 *, float);
        private:
            rw::math::vpu::Vector3Plus m_data;  // 0x0
        };

        static_assert(sizeof(Plane) == 0x10, "rw::collision::Plane size mismatch vs pre-release PDB");
    }
}
