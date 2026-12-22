#pragma once
namespace rw { namespace math { namespace fpu { class QuatPosTemplate_double_0_; }}}
namespace rw { namespace math { namespace fpu { class QuatPosTemplate_float_0_; }}}
namespace rw { namespace math { namespace fpu { class QuatPosTemplate_float_1_; }}}
namespace rw { namespace math { namespace fpu { class QuaternionTemplate_double_1_; }}}
namespace rw { namespace math { namespace fpu { class Vector3Template_double_1_; }}}
namespace rw { namespace math { namespace vpu { class QuatPos; }}}
#include "rw/math/fpu/QuatPosTemplate_double_0_.h"
#include "rw/math/fpu/QuatPosTemplate_float_0_.h"
#include "rw/math/fpu/QuatPosTemplate_float_1_.h"
#include "rw/math/fpu/QuaternionTemplate_double_1_.h"
#include "rw/math/fpu/Vector3Template_double_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x47ed, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace fpu {
            class __declspec(align(16)) QuatPosTemplate_double_1_
            {
            public:
        enum __unnamed {
                    NumberOfElement = 7,
                };
                QuatPosTemplate_double_1_(double *);
                QuatPosTemplate_double_1_(double, double, double, double, double, double, double);
                QuatPosTemplate_double_1_(const rw::math::fpu::QuaternionTemplate_double_1_ *, const rw::math::fpu::Vector3Template_double_1_ *);
                QuatPosTemplate_double_1_();
                QuatPosTemplate_double_1_(const rw::math::vpu::QuatPos *);
                QuatPosTemplate_double_1_(const rw::math::fpu::QuatPosTemplate_double_0_ *);
                QuatPosTemplate_double_1_(const rw::math::fpu::QuatPosTemplate_double_1_ *);
                QuatPosTemplate_double_1_(const rw::math::fpu::QuatPosTemplate_float_0_ *);
                QuatPosTemplate_double_1_(const rw::math::fpu::QuatPosTemplate_float_1_ *);
                void Set(double, double, double, double, double, double, double);
                void SetQuaternion(const rw::math::fpu::QuaternionTemplate_double_1_ *);
                void SetPos(const rw::math::fpu::Vector3Template_double_1_ *);
                void SetZero();
                void SetIdentity();
                const rw::math::fpu::QuaternionTemplate_double_1_ * GetQuaternion() const;
                rw::math::fpu::QuaternionTemplate_double_1_ * GetQuaternion();
                const rw::math::fpu::Vector3Template_double_1_ GetPos() const;
                rw::math::fpu::Vector3Template_double_1_ GetPos();
                rw::math::fpu::QuaternionTemplate_double_1_ quat;  // 0x0
                rw::math::fpu::Vector3Template_double_1_ pos;  // 0x20
            };

            static_assert(sizeof(QuatPosTemplate_double_1_) == 0x40, "rw::math::fpu::QuatPosTemplate_double_1_ size mismatch vs pre-release PDB");
        }
    }
}
