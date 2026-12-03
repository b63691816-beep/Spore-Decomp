#pragma once
namespace rw { namespace math { namespace fpu { class Vector3Template_double_0_; }}}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_1_; }}}
namespace rw { namespace math { namespace vpu { class Vector3; }}}
#include "rw/math/fpu/Vector3Template_double_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x4a6d, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace fpu {
            class __declspec(align(16)) Vector3Template_double_1_
            {
            public:
        enum __unnamed {
                    NumberOfElement = 3,
                };
                Vector3Template_double_1_();
                Vector3Template_double_1_(const double *);
                Vector3Template_double_1_(double, double, double);
                Vector3Template_double_1_(const rw::math::vpu::Vector3 *);
                Vector3Template_double_1_(const rw::math::fpu::Vector3Template_double_0_ *);
                Vector3Template_double_1_(const rw::math::fpu::Vector3Template_double_1_ *);
                Vector3Template_double_1_(const rw::math::fpu::Vector3Template_float_0_ *);
                Vector3Template_double_1_(const rw::math::fpu::Vector3Template_float_1_ *);
                void Set(double, double, double);
                void SetComponent(int, double);
                void SetX(double);
                void SetY(double);
                void SetZ(double);
                void SetZero();
                double * GetX();
                const double * GetX() const;
                double * GetY();
                const double * GetY() const;
                double * GetZ();
                const double * GetZ() const;
                double * X();
                const double * X() const;
                double * Y();
                const double * Y() const;
                double * Z();
                const double * Z() const;
                const double * GetComponent(int) const;
                double * GetComponent(int);
                const double * operator[](int) const;
                double * operator[](int);
                double x;  // 0x0
                double y;  // 0x8
                double z;  // 0x10
                double PaddingForAlignment[1];  // 0x18  (was [16] in PDB dump: byte-count at wrong offset)
            };

            static_assert(sizeof(Vector3Template_double_1_) == 0x20, "rw::math::fpu::Vector3Template_double_1_ size mismatch vs pre-release PDB");
        }
    }
}
