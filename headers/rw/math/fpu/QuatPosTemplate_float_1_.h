#pragma once
namespace rw { namespace math { namespace fpu { class QuatPosTemplate_double_0_; }}}
namespace rw { namespace math { namespace fpu { class QuatPosTemplate_double_1_; }}}
namespace rw { namespace math { namespace fpu { class QuatPosTemplate_float_0_; }}}
namespace rw { namespace math { namespace fpu { class QuaternionTemplate_float_1_; }}}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_1_; }}}
namespace rw { namespace math { namespace vpu { class QuatPos; }}}
#include "rw/math/fpu/QuatPosTemplate_double_0_.h"
#include "rw/math/fpu/QuatPosTemplate_double_1_.h"
#include "rw/math/fpu/QuatPosTemplate_float_0_.h"
#include "rw/math/fpu/QuaternionTemplate_float_1_.h"
#include "rw/math/fpu/Vector3Template_float_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x48c1, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace fpu {
            class __declspec(align(16)) QuatPosTemplate_float_1_
            {
            public:
        enum __unnamed {
                    NumberOfElement = 7,
                };
                QuatPosTemplate_float_1_(float *);
                QuatPosTemplate_float_1_(float, float, float, float, float, float, float);
                QuatPosTemplate_float_1_(const rw::math::fpu::QuaternionTemplate_float_1_ *, const rw::math::fpu::Vector3Template_float_1_ *);
                QuatPosTemplate_float_1_();
                QuatPosTemplate_float_1_(const rw::math::vpu::QuatPos *);
                QuatPosTemplate_float_1_(const rw::math::fpu::QuatPosTemplate_double_0_ *);
                QuatPosTemplate_float_1_(const rw::math::fpu::QuatPosTemplate_double_1_ *);
                QuatPosTemplate_float_1_(const rw::math::fpu::QuatPosTemplate_float_0_ *);
                QuatPosTemplate_float_1_(const rw::math::fpu::QuatPosTemplate_float_1_ *);
                void Set(float, float, float, float, float, float, float);
                void SetQuaternion(const rw::math::fpu::QuaternionTemplate_float_1_ *);
                void SetPos(const rw::math::fpu::Vector3Template_float_1_ *);
                void SetZero();
                void SetIdentity();
                const rw::math::fpu::QuaternionTemplate_float_1_ * GetQuaternion() const;
                rw::math::fpu::QuaternionTemplate_float_1_ * GetQuaternion();
                const rw::math::fpu::Vector3Template_float_1_ GetPos() const;
                rw::math::fpu::Vector3Template_float_1_ GetPos();
                rw::math::fpu::QuaternionTemplate_float_1_ quat;  // 0x0
                rw::math::fpu::Vector3Template_float_1_ pos;  // 0x10
            };

            static_assert(sizeof(QuatPosTemplate_float_1_) == 0x20, "rw::math::fpu::QuatPosTemplate_float_1_ size mismatch vs pre-release PDB");
        }
    }
}
