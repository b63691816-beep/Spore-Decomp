#pragma once
namespace rw { namespace math { namespace fpu { class Matrix33Template_double_0_; }}}
namespace rw { namespace math { namespace fpu { class Matrix33Template_float_0_; }}}
namespace rw { namespace math { namespace fpu { class Matrix33Template_float_1_; }}}
namespace rw { namespace math { namespace fpu { class Vector3Template_double_1_; }}}
namespace rw { namespace math { namespace vpu { class Matrix33; }}}
#include "rw/math/fpu/Matrix33Template_double_0_.h"
#include "rw/math/fpu/Matrix33Template_float_0_.h"
#include "rw/math/fpu/Matrix33Template_float_1_.h"
#include "rw/math/fpu/Vector3Template_double_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x4ad4, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace fpu {
            class __declspec(align(16)) Matrix33Template_double_1_
            {
            public:
        enum __unnamed {
                    NumberOfElement = 9,
                };
                void Set(const rw::math::fpu::Vector3Template_double_1_ *, const rw::math::fpu::Vector3Template_double_1_ *, const rw::math::fpu::Vector3Template_double_1_ *);
                void Set(double, double, double, double, double, double, double, double, double);
                Matrix33Template_double_1_(const rw::math::fpu::Vector3Template_double_1_ *, const rw::math::fpu::Vector3Template_double_1_ *, const rw::math::fpu::Vector3Template_double_1_ *);
                Matrix33Template_double_1_(const double *);
                Matrix33Template_double_1_(double, double, double, double, double, double, double, double, double);
                Matrix33Template_double_1_();
                Matrix33Template_double_1_(const rw::math::vpu::Matrix33 *);
                Matrix33Template_double_1_(const rw::math::fpu::Matrix33Template_double_0_ *);
                Matrix33Template_double_1_(const rw::math::fpu::Matrix33Template_double_1_ *);
                Matrix33Template_double_1_(const rw::math::fpu::Matrix33Template_float_0_ *);
                Matrix33Template_double_1_(const rw::math::fpu::Matrix33Template_float_1_ *);
                void SetZero();
                void SetIdentity();
                const double * GetElem(int, int) const;
                double * GetElem(int, int);
                const double * GetElem(int) const;
                double * GetElem(int);
                const double * operator()(int, int) const;
                double * operator()(int, int);
                const rw::math::fpu::Vector3Template_double_1_ * GetRow(int) const;
                rw::math::fpu::Vector3Template_double_1_ * GetRow(int);
                const rw::math::fpu::Vector3Template_double_1_ * GetX() const;
                rw::math::fpu::Vector3Template_double_1_ * GetX();
                const rw::math::fpu::Vector3Template_double_1_ * GetY() const;
                rw::math::fpu::Vector3Template_double_1_ * GetY();
                const rw::math::fpu::Vector3Template_double_1_ * GetZ() const;
                rw::math::fpu::Vector3Template_double_1_ * GetZ();
                const rw::math::fpu::Vector3Template_double_1_ * XAxis() const;
                rw::math::fpu::Vector3Template_double_1_ * XAxis();
                const rw::math::fpu::Vector3Template_double_1_ * YAxis() const;
                rw::math::fpu::Vector3Template_double_1_ * YAxis();
                const rw::math::fpu::Vector3Template_double_1_ * ZAxis() const;
                rw::math::fpu::Vector3Template_double_1_ * ZAxis();
                const rw::math::fpu::Vector3Template_double_1_ * Right() const;
                rw::math::fpu::Vector3Template_double_1_ * Right();
                const rw::math::fpu::Vector3Template_double_1_ * Up() const;
                rw::math::fpu::Vector3Template_double_1_ * Up();
                const rw::math::fpu::Vector3Template_double_1_ * At() const;
                rw::math::fpu::Vector3Template_double_1_ * At();
                void SetElem(int, int, double);
                void SetElem(int, double);
                void SetRow(int, const rw::math::fpu::Vector3Template_double_1_ *);
                void SetX(const rw::math::fpu::Vector3Template_double_1_ *);
                void SetY(const rw::math::fpu::Vector3Template_double_1_ *);
                void SetZ(const rw::math::fpu::Vector3Template_double_1_ *);
                rw::math::fpu::Vector3Template_double_1_ xAxis;  // 0x0
                rw::math::fpu::Vector3Template_double_1_ yAxis;  // 0x20
                rw::math::fpu::Vector3Template_double_1_ zAxis;  // 0x40
            };

            static_assert(sizeof(Matrix33Template_double_1_) == 0x60, "rw::math::fpu::Matrix33Template_double_1_ size mismatch vs pre-release PDB");
        }
    }
}
