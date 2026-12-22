#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/math/vpu/Quaternion.h"
#include "rw/math/vpu/Vector3.h"
namespace rw { namespace math { namespace vpu { class VecFloat; }}}
namespace rw { namespace math { namespace vpu { class VecFloatRefIndex; }}}
// Generated from App1.pdb TPI stream - type_index=0x5854, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace vpu {
            class Quaternion;
        }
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
    namespace math {
        namespace vpu {
            class QuatPos
            {
            public:
        enum __unnamed {
                    NumberOfElement = 7,
                };
                QuatPos(const rw::math::vpu::VecFloatRefIndex *, const rw::math::vpu::VecFloatRefIndex *, const rw::math::vpu::VecFloatRefIndex *, const rw::math::vpu::VecFloatRefIndex *, const rw::math::vpu::VecFloatRefIndex *, const rw::math::vpu::VecFloatRefIndex *, const rw::math::vpu::VecFloatRefIndex *);
                QuatPos(const rw::math::vpu::VecFloat *, const rw::math::vpu::VecFloat *, const rw::math::vpu::VecFloat *, const rw::math::vpu::VecFloat *, const rw::math::vpu::VecFloat *, const rw::math::vpu::VecFloat *, const rw::math::vpu::VecFloat *);
                QuatPos(const float *);
                QuatPos(float, float, float, float, float, float, float);
                QuatPos(const __m128 *, const __m128 *);
                QuatPos(const rw::math::vpu::Quaternion *, const rw::math::vpu::Vector3 *);
                QuatPos(const rw::math::vpu::QuatPos *);
                QuatPos();
                void Set(const rw::math::vpu::VecFloatRefIndex *, const rw::math::vpu::VecFloatRefIndex *, const rw::math::vpu::VecFloatRefIndex *, const rw::math::vpu::VecFloatRefIndex *, const rw::math::vpu::VecFloatRefIndex *, const rw::math::vpu::VecFloatRefIndex *, const rw::math::vpu::VecFloatRefIndex *);
                void Set(const rw::math::vpu::VecFloat *, const rw::math::vpu::VecFloat *, const rw::math::vpu::VecFloat *, const rw::math::vpu::VecFloat *, const rw::math::vpu::VecFloat *, const rw::math::vpu::VecFloat *, const rw::math::vpu::VecFloat *);
                void Set(float, float, float, float, float, float, float);
                void SetQuaternion(const rw::math::vpu::Quaternion *);
                void SetPos(const rw::math::vpu::Vector3 *);
                void SetZero();
                void SetIdentity();
                const rw::math::vpu::Quaternion * GetQuaternion() const;
                rw::math::vpu::Quaternion * GetQuaternion();
                const rw::math::vpu::Vector3 * GetPos() const;
                rw::math::vpu::Vector3 * GetPos();
                rw::math::vpu::Quaternion quat;  // 0x0
                rw::math::vpu::Vector3 pos;  // 0x10
            };

            static_assert(sizeof(QuatPos) == 0x20, "rw::math::vpu::QuatPos size mismatch vs pre-release PDB");
        }
    }
}
