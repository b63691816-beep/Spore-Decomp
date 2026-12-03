#pragma once
namespace rw { namespace math { namespace fpu { class QuaternionTemplate_double_0_; }}}
namespace rw { namespace math { namespace fpu { class QuaternionTemplate_double_1_; }}}
namespace rw { namespace math { namespace fpu { class QuaternionTemplate_float_0_; }}}
namespace rw { namespace math { namespace vpu { class Quaternion; }}}
#include "rw/math/fpu/QuaternionTemplate_double_0_.h"
#include "rw/math/fpu/QuaternionTemplate_double_1_.h"
#include "rw/math/fpu/QuaternionTemplate_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x4a93, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace fpu {
            class __declspec(align(16)) QuaternionTemplate_float_1_
            {
            public:
        enum __unnamed {
                    NumberOfElement = 4,
                };
                QuaternionTemplate_float_1_();
                QuaternionTemplate_float_1_(const float *);
                QuaternionTemplate_float_1_(float, float, float, float);
                QuaternionTemplate_float_1_(const rw::math::vpu::Quaternion *);
                QuaternionTemplate_float_1_(const rw::math::fpu::QuaternionTemplate_double_0_ *);
                QuaternionTemplate_float_1_(const rw::math::fpu::QuaternionTemplate_double_1_ *);
                QuaternionTemplate_float_1_(const rw::math::fpu::QuaternionTemplate_float_0_ *);
                QuaternionTemplate_float_1_(const rw::math::fpu::QuaternionTemplate_float_1_ *);
                void Set(float, float, float, float);
                void SetComponent(int, const float *);
                void SetX(float);
                void SetY(float);
                void SetZ(float);
                void SetW(float);
                void SetZero();
                void SetIdentity();
                float * GetX();
                float GetX() const;
                float * GetY();
                float GetY() const;
                float * GetZ();
                float GetZ() const;
                float * GetW();
                float GetW() const;
                float * X();
                const float * X() const;
                float * Y();
                const float * Y() const;
                float * Z();
                const float * Z() const;
                float * W();
                const float * W() const;
                const float * GetComponent(int) const;
                float * GetComponent(int);
                const float * operator[](int) const;
                float * operator[](int);
                float x;  // 0x0
                float y;  // 0x4
                float z;  // 0x8
                float w;  // 0xc
            };

            static_assert(sizeof(QuaternionTemplate_float_1_) == 0x10, "rw::math::fpu::QuaternionTemplate_float_1_ size mismatch vs pre-release PDB");
        }
    }
}
