#pragma once
namespace rw { namespace math { namespace fpu { class QuatPosTemplate_double_0_; }}}
namespace rw { namespace math { namespace fpu { class QuatPosTemplate_double_1_; }}}
namespace rw { namespace math { namespace fpu { class QuatPosTemplate_float_1_; }}}
namespace rw { namespace math { namespace fpu { class QuaternionTemplate_float_0_; }}}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
namespace rw { namespace math { namespace vpu { class QuatPos; }}}
#include "rw/math/fpu/QuatPosTemplate_double_0_.h"
#include "rw/math/fpu/QuatPosTemplate_double_1_.h"
#include "rw/math/fpu/QuatPosTemplate_float_1_.h"
#include "rw/math/fpu/QuaternionTemplate_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x491f, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace fpu {
            class QuatPosTemplate_float_0_
            {
            public:
        enum __unnamed {
                    NumberOfElement = 7,
                };
                QuatPosTemplate_float_0_(float *);
                QuatPosTemplate_float_0_(float, float, float, float, float, float, float);
                QuatPosTemplate_float_0_(const rw::math::fpu::QuaternionTemplate_float_0_ *, const rw::math::fpu::Vector3Template_float_0_ *);
                QuatPosTemplate_float_0_();
                QuatPosTemplate_float_0_(const rw::math::vpu::QuatPos *);
                QuatPosTemplate_float_0_(const rw::math::fpu::QuatPosTemplate_double_0_ *);
                QuatPosTemplate_float_0_(const rw::math::fpu::QuatPosTemplate_double_1_ *);
                QuatPosTemplate_float_0_(const rw::math::fpu::QuatPosTemplate_float_0_ *);
                QuatPosTemplate_float_0_(const rw::math::fpu::QuatPosTemplate_float_1_ *);
                void Set(float, float, float, float, float, float, float);
                void SetQuaternion(const rw::math::fpu::QuaternionTemplate_float_0_ *);
                void SetPos(const rw::math::fpu::Vector3Template_float_0_ *);
                void SetZero();
                void SetIdentity();
                const rw::math::fpu::QuaternionTemplate_float_0_ * GetQuaternion() const;
                rw::math::fpu::QuaternionTemplate_float_0_ * GetQuaternion();
                const rw::math::fpu::Vector3Template_float_0_ GetPos() const;
                rw::math::fpu::Vector3Template_float_0_ GetPos();
                rw::math::fpu::QuaternionTemplate_float_0_ quat;  // 0x0
                rw::math::fpu::Vector3Template_float_0_ pos;  // 0x10
            };

            static_assert(sizeof(QuatPosTemplate_float_0_) == 0x1c, "rw::math::fpu::QuatPosTemplate_float_0_ size mismatch vs pre-release PDB");
        }
    }
}
