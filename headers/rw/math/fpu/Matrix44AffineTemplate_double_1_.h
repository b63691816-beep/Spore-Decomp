#pragma once
namespace rw { namespace math { namespace fpu { class Matrix44AffineTemplate_double_0_; }}}
namespace rw { namespace math { namespace fpu { class Matrix44AffineTemplate_float_0_; }}}
namespace rw { namespace math { namespace fpu { class Matrix44AffineTemplate_float_1_; }}}
namespace rw { namespace math { namespace fpu { class QuaternionTemplate_double_1_; }}}
namespace rw { namespace math { namespace fpu { class Vector3Template_double_1_; }}}
namespace rw { namespace math { namespace vpu { class Matrix44Affine; }}}
#include "rw/math/fpu/Matrix44AffineTemplate_double_0_.h"
#include "rw/math/fpu/Matrix44AffineTemplate_float_0_.h"
#include "rw/math/fpu/Matrix44AffineTemplate_float_1_.h"
#include "rw/math/fpu/QuaternionTemplate_double_1_.h"
#include "rw/math/fpu/Vector3Template_double_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x49b5, size=0x80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace fpu {
            class __declspec(align(16)) Matrix44AffineTemplate_double_1_
            {
            public:
        enum __unnamed {
                    NumberOfElement = 12,
                };
                void Set(const rw::math::fpu::Vector3Template_double_1_ *, const rw::math::fpu::Vector3Template_double_1_ *, const rw::math::fpu::Vector3Template_double_1_ *, const rw::math::fpu::Vector3Template_double_1_ *);
                void Set(double, double, double, double, double, double, double, double, double, double, double, double);
                Matrix44AffineTemplate_double_1_(const rw::math::fpu::QuaternionTemplate_double_1_ *, const rw::math::fpu::Vector3Template_double_1_ *);
                Matrix44AffineTemplate_double_1_(const double *);
                Matrix44AffineTemplate_double_1_(double, double, double, double, double, double, double, double, double, double, double, double);
                Matrix44AffineTemplate_double_1_(const rw::math::fpu::Vector3Template_double_1_ *, const rw::math::fpu::Vector3Template_double_1_ *, const rw::math::fpu::Vector3Template_double_1_ *, const rw::math::fpu::Vector3Template_double_1_ *);
                Matrix44AffineTemplate_double_1_();
                Matrix44AffineTemplate_double_1_(const rw::math::vpu::Matrix44Affine *);
                Matrix44AffineTemplate_double_1_(const rw::math::fpu::Matrix44AffineTemplate_double_0_ *);
                Matrix44AffineTemplate_double_1_(const rw::math::fpu::Matrix44AffineTemplate_double_1_ *);
                Matrix44AffineTemplate_double_1_(const rw::math::fpu::Matrix44AffineTemplate_float_0_ *);
                Matrix44AffineTemplate_double_1_(const rw::math::fpu::Matrix44AffineTemplate_float_1_ *);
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
                const rw::math::fpu::Vector3Template_double_1_ * GetW() const;
                rw::math::fpu::Vector3Template_double_1_ * GetW();
                const rw::math::fpu::Vector3Template_double_1_ * XAxis() const;
                rw::math::fpu::Vector3Template_double_1_ * XAxis();
                const rw::math::fpu::Vector3Template_double_1_ * YAxis() const;
                rw::math::fpu::Vector3Template_double_1_ * YAxis();
                const rw::math::fpu::Vector3Template_double_1_ * ZAxis() const;
                rw::math::fpu::Vector3Template_double_1_ * ZAxis();
                const rw::math::fpu::Vector3Template_double_1_ * WAxis() const;
                rw::math::fpu::Vector3Template_double_1_ * WAxis();
                const rw::math::fpu::Vector3Template_double_1_ * Right() const;
                rw::math::fpu::Vector3Template_double_1_ * Right();
                const rw::math::fpu::Vector3Template_double_1_ * Up() const;
                rw::math::fpu::Vector3Template_double_1_ * Up();
                const rw::math::fpu::Vector3Template_double_1_ * At() const;
                rw::math::fpu::Vector3Template_double_1_ * At();
                const rw::math::fpu::Vector3Template_double_1_ * Pos() const;
                rw::math::fpu::Vector3Template_double_1_ * Pos();
                void SetElem(int, int, double);
                void SetElem(int, double);
                void SetRow(int, const rw::math::fpu::Vector3Template_double_1_ *);
                void SetX(const rw::math::fpu::Vector3Template_double_1_ *);
                void SetY(const rw::math::fpu::Vector3Template_double_1_ *);
                void SetZ(const rw::math::fpu::Vector3Template_double_1_ *);
                void SetW(const rw::math::fpu::Vector3Template_double_1_ *);
                rw::math::fpu::Vector3Template_double_1_ xAxis;  // 0x0
                rw::math::fpu::Vector3Template_double_1_ yAxis;  // 0x20
                rw::math::fpu::Vector3Template_double_1_ zAxis;  // 0x40
                rw::math::fpu::Vector3Template_double_1_ wAxis;  // 0x60
            };

            static_assert(sizeof(Matrix44AffineTemplate_double_1_) == 0x80, "rw::math::fpu::Matrix44AffineTemplate_double_1_ size mismatch vs pre-release PDB");
        }
    }
}
