#pragma once
namespace rw { namespace math { namespace fpu { class Vector2Template_double_1_; }}}
namespace rw { namespace math { namespace fpu { class Vector2Template_float_0_; }}}
namespace rw { namespace math { namespace fpu { class Vector2Template_float_1_; }}}
namespace rw { namespace math { namespace vpu { class Vector2; }}}
#include "rw/math/fpu/Vector2Template_double_1_.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "rw/math/fpu/Vector2Template_float_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x4a14, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace fpu {
            class Vector2Template_double_0_
            {
            public:
        enum __unnamed {
                    NumberOfElement = 2,
                };
                Vector2Template_double_0_();
                Vector2Template_double_0_(const double *);
                Vector2Template_double_0_(double, double);
                Vector2Template_double_0_(const rw::math::vpu::Vector2 *);
                Vector2Template_double_0_(const rw::math::fpu::Vector2Template_double_0_ *);
                Vector2Template_double_0_(const rw::math::fpu::Vector2Template_double_1_ *);
                Vector2Template_double_0_(const rw::math::fpu::Vector2Template_float_0_ *);
                Vector2Template_double_0_(const rw::math::fpu::Vector2Template_float_1_ *);
                void Set(double, double);
                void SetComponent(int, double);
                void SetX(double);
                void SetY(double);
                void SetZero();
                double * GetX();
                const double * GetX() const;
                double * GetY();
                const double * GetY() const;
                double * X();
                const double * X() const;
                double * Y();
                const double * Y() const;
                const double * GetComponent(int) const;
                double * GetComponent(int);
                const double * operator[](int) const;
                double * operator[](int);
                double x;  // 0x0
                double y;  // 0x8
                // double PaddingForAlignment removed: PDB artifact ([8] was byte-count at overlapping offset); 2*double==0x10, no real padding
            };

            static_assert(sizeof(Vector2Template_double_0_) == 0x10, "rw::math::fpu::Vector2Template_double_0_ size mismatch vs pre-release PDB");
        }
    }
}
