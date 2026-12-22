#pragma once
namespace rw { namespace math { namespace fpu { class Matrix44Template_double_1_; }}}
namespace rw { namespace math { namespace fpu { class Matrix44Template_float_0_; }}}
namespace rw { namespace math { namespace fpu { class Matrix44Template_float_1_; }}}
namespace rw { namespace math { namespace fpu { class Vector4Template_double_0_; }}}
namespace rw { namespace math { namespace vpu { class Matrix44; }}}
#include "rw/math/fpu/Matrix44Template_double_1_.h"
#include "rw/math/fpu/Matrix44Template_float_0_.h"
#include "rw/math/fpu/Matrix44Template_float_1_.h"
#include "rw/math/fpu/Vector4Template_double_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x4948, size=0x80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace fpu {
            class Matrix44Template_double_0_
            {
            public:
        enum __unnamed {
                    NumberOfElement = 16,
                };
                void Set(const rw::math::fpu::Vector4Template_double_0_ *, const rw::math::fpu::Vector4Template_double_0_ *, const rw::math::fpu::Vector4Template_double_0_ *, const rw::math::fpu::Vector4Template_double_0_ *);
                void Set(double, double, double, double, double, double, double, double, double, double, double, double, double, double, double, double);
                Matrix44Template_double_0_(const double *);
                Matrix44Template_double_0_(double, double, double, double, double, double, double, double, double, double, double, double, double, double, double, double);
                Matrix44Template_double_0_(const rw::math::fpu::Vector4Template_double_0_ *, const rw::math::fpu::Vector4Template_double_0_ *, const rw::math::fpu::Vector4Template_double_0_ *, const rw::math::fpu::Vector4Template_double_0_ *);
                Matrix44Template_double_0_();
                Matrix44Template_double_0_(const rw::math::vpu::Matrix44 *);
                Matrix44Template_double_0_(const rw::math::fpu::Matrix44Template_double_0_ *);
                Matrix44Template_double_0_(const rw::math::fpu::Matrix44Template_double_1_ *);
                Matrix44Template_double_0_(const rw::math::fpu::Matrix44Template_float_0_ *);
                Matrix44Template_double_0_(const rw::math::fpu::Matrix44Template_float_1_ *);
                void SetZero();
                void SetIdentity();
                const double * GetElem(int, int) const;
                double * GetElem(int, int);
                const double * GetElem(int) const;
                double * GetElem(int);
                const double * operator()(int, int) const;
                double * operator()(int, int);
                const rw::math::fpu::Vector4Template_double_0_ * GetRow(int) const;
                rw::math::fpu::Vector4Template_double_0_ * GetRow(int);
                const rw::math::fpu::Vector4Template_double_0_ * GetX() const;
                rw::math::fpu::Vector4Template_double_0_ * GetX();
                const rw::math::fpu::Vector4Template_double_0_ * GetY() const;
                rw::math::fpu::Vector4Template_double_0_ * GetY();
                const rw::math::fpu::Vector4Template_double_0_ * GetZ() const;
                rw::math::fpu::Vector4Template_double_0_ * GetZ();
                const rw::math::fpu::Vector4Template_double_0_ * GetW() const;
                rw::math::fpu::Vector4Template_double_0_ * GetW();
                const rw::math::fpu::Vector4Template_double_0_ * XAxis() const;
                rw::math::fpu::Vector4Template_double_0_ * XAxis();
                const rw::math::fpu::Vector4Template_double_0_ * YAxis() const;
                rw::math::fpu::Vector4Template_double_0_ * YAxis();
                const rw::math::fpu::Vector4Template_double_0_ * ZAxis() const;
                rw::math::fpu::Vector4Template_double_0_ * ZAxis();
                const rw::math::fpu::Vector4Template_double_0_ * WAxis() const;
                rw::math::fpu::Vector4Template_double_0_ * WAxis();
                const rw::math::fpu::Vector4Template_double_0_ * Right() const;
                rw::math::fpu::Vector4Template_double_0_ * Right();
                const rw::math::fpu::Vector4Template_double_0_ * Up() const;
                rw::math::fpu::Vector4Template_double_0_ * Up();
                const rw::math::fpu::Vector4Template_double_0_ * At() const;
                rw::math::fpu::Vector4Template_double_0_ * At();
                const rw::math::fpu::Vector4Template_double_0_ * Pos() const;
                rw::math::fpu::Vector4Template_double_0_ * Pos();
                void SetElem(int, int, double);
                void SetElem(int, double);
                void SetRow(int, const rw::math::fpu::Vector4Template_double_0_ *);
                void SetX(const rw::math::fpu::Vector4Template_double_0_ *);
                void SetY(const rw::math::fpu::Vector4Template_double_0_ *);
                void SetZ(const rw::math::fpu::Vector4Template_double_0_ *);
                void SetW(const rw::math::fpu::Vector4Template_double_0_ *);
                rw::math::fpu::Vector4Template_double_0_ xAxis;  // 0x0
                rw::math::fpu::Vector4Template_double_0_ yAxis;  // 0x20
                rw::math::fpu::Vector4Template_double_0_ zAxis;  // 0x40
                rw::math::fpu::Vector4Template_double_0_ wAxis;  // 0x60
            };

            static_assert(sizeof(Matrix44Template_double_0_) == 0x80, "rw::math::fpu::Matrix44Template_double_0_ size mismatch vs pre-release PDB");
        }
    }
}
