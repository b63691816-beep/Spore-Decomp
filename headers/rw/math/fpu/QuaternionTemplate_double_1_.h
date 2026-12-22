#pragma once
namespace rw { namespace math { namespace fpu { class QuaternionTemplate_double_0_; }}}
namespace rw { namespace math { namespace fpu { class QuaternionTemplate_float_0_; }}}
namespace rw { namespace math { namespace fpu { class QuaternionTemplate_float_1_; }}}
namespace rw { namespace math { namespace vpu { class Quaternion; }}}
#include "rw/math/fpu/QuaternionTemplate_double_0_.h"
#include "rw/math/fpu/QuaternionTemplate_float_0_.h"
#include "rw/math/fpu/QuaternionTemplate_float_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x4a54, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace fpu {
            class __declspec(align(16)) QuaternionTemplate_double_1_
            {
            public:
        enum __unnamed {
                    NumberOfElement = 4,
                };
                QuaternionTemplate_double_1_();
                QuaternionTemplate_double_1_(const double *);
                QuaternionTemplate_double_1_(double, double, double, double);
                QuaternionTemplate_double_1_(const rw::math::vpu::Quaternion *);
                QuaternionTemplate_double_1_(const rw::math::fpu::QuaternionTemplate_double_0_ *);
                QuaternionTemplate_double_1_(const rw::math::fpu::QuaternionTemplate_double_1_ *);
                QuaternionTemplate_double_1_(const rw::math::fpu::QuaternionTemplate_float_0_ *);
                QuaternionTemplate_double_1_(const rw::math::fpu::QuaternionTemplate_float_1_ *);
                void Set(double, double, double, double);
                void SetComponent(int, const double *);
                void SetX(double);
                void SetY(double);
                void SetZ(double);
                void SetW(double);
                void SetZero();
                void SetIdentity();
                double * GetX();
                double GetX() const;
                double * GetY();
                double GetY() const;
                double * GetZ();
                double GetZ() const;
                double * GetW();
                double GetW() const;
                double * X();
                const double * X() const;
                double * Y();
                const double * Y() const;
                double * Z();
                const double * Z() const;
                double * W();
                const double * W() const;
                const double * GetComponent(int) const;
                double * GetComponent(int);
                const double * operator[](int) const;
                double * operator[](int);
                double x;  // 0x0
                double y;  // 0x8
                double z;  // 0x10
                double w;  // 0x18
            };

            static_assert(sizeof(QuaternionTemplate_double_1_) == 0x20, "rw::math::fpu::QuaternionTemplate_double_1_ size mismatch vs pre-release PDB");
        }
    }
}
