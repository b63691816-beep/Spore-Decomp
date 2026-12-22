#pragma once
namespace rw { namespace math { namespace fpu { class Matrix44AffineTemplate_double_0_; }}}
namespace rw { namespace math { namespace fpu { class Matrix44AffineTemplate_double_1_; }}}
namespace rw { namespace math { namespace fpu { class Matrix44AffineTemplate_float_1_; }}}
namespace rw { namespace math { namespace fpu { class QuaternionTemplate_float_0_; }}}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
namespace rw { namespace math { namespace vpu { class Matrix44Affine; }}}
#include "rw/math/fpu/Matrix44AffineTemplate_double_0_.h"
#include "rw/math/fpu/Matrix44AffineTemplate_double_1_.h"
#include "rw/math/fpu/Matrix44AffineTemplate_float_1_.h"
#include "rw/math/fpu/QuaternionTemplate_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x482b, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace fpu {
            class Matrix44AffineTemplate_float_0_
            {
            public:
        enum __unnamed {
                    NumberOfElement = 12,
                };
                void Set(const rw::math::fpu::Vector3Template_float_0_ *, const rw::math::fpu::Vector3Template_float_0_ *, const rw::math::fpu::Vector3Template_float_0_ *, const rw::math::fpu::Vector3Template_float_0_ *);
                void Set(float, float, float, float, float, float, float, float, float, float, float, float);
                Matrix44AffineTemplate_float_0_(const rw::math::fpu::QuaternionTemplate_float_0_ *, const rw::math::fpu::Vector3Template_float_0_ *);
                Matrix44AffineTemplate_float_0_(const float *);
                Matrix44AffineTemplate_float_0_(float, float, float, float, float, float, float, float, float, float, float, float);
                Matrix44AffineTemplate_float_0_(const rw::math::fpu::Vector3Template_float_0_ *, const rw::math::fpu::Vector3Template_float_0_ *, const rw::math::fpu::Vector3Template_float_0_ *, const rw::math::fpu::Vector3Template_float_0_ *);
                Matrix44AffineTemplate_float_0_();
                Matrix44AffineTemplate_float_0_(const rw::math::vpu::Matrix44Affine *);
                Matrix44AffineTemplate_float_0_(const rw::math::fpu::Matrix44AffineTemplate_double_0_ *);
                Matrix44AffineTemplate_float_0_(const rw::math::fpu::Matrix44AffineTemplate_double_1_ *);
                Matrix44AffineTemplate_float_0_(const rw::math::fpu::Matrix44AffineTemplate_float_0_ *);
                Matrix44AffineTemplate_float_0_(const rw::math::fpu::Matrix44AffineTemplate_float_1_ *);
                void SetZero();
                void SetIdentity();
                const float * GetElem(int, int) const;
                float * GetElem(int, int);
                const float * GetElem(int) const;
                float * GetElem(int);
                const float * operator()(int, int) const;
                float * operator()(int, int);
                const rw::math::fpu::Vector3Template_float_0_ * GetRow(int) const;
                rw::math::fpu::Vector3Template_float_0_ * GetRow(int);
                const rw::math::fpu::Vector3Template_float_0_ * GetX() const;
                rw::math::fpu::Vector3Template_float_0_ * GetX();
                const rw::math::fpu::Vector3Template_float_0_ * GetY() const;
                rw::math::fpu::Vector3Template_float_0_ * GetY();
                const rw::math::fpu::Vector3Template_float_0_ * GetZ() const;
                rw::math::fpu::Vector3Template_float_0_ * GetZ();
                const rw::math::fpu::Vector3Template_float_0_ * GetW() const;
                rw::math::fpu::Vector3Template_float_0_ * GetW();
                const rw::math::fpu::Vector3Template_float_0_ * XAxis() const;
                rw::math::fpu::Vector3Template_float_0_ * XAxis();
                const rw::math::fpu::Vector3Template_float_0_ * YAxis() const;
                rw::math::fpu::Vector3Template_float_0_ * YAxis();
                const rw::math::fpu::Vector3Template_float_0_ * ZAxis() const;
                rw::math::fpu::Vector3Template_float_0_ * ZAxis();
                const rw::math::fpu::Vector3Template_float_0_ * WAxis() const;
                rw::math::fpu::Vector3Template_float_0_ * WAxis();
                const rw::math::fpu::Vector3Template_float_0_ * Right() const;
                rw::math::fpu::Vector3Template_float_0_ * Right();
                const rw::math::fpu::Vector3Template_float_0_ * Up() const;
                rw::math::fpu::Vector3Template_float_0_ * Up();
                const rw::math::fpu::Vector3Template_float_0_ * At() const;
                rw::math::fpu::Vector3Template_float_0_ * At();
                const rw::math::fpu::Vector3Template_float_0_ * Pos() const;
                rw::math::fpu::Vector3Template_float_0_ * Pos();
                void SetElem(int, int, float);
                void SetElem(int, float);
                void SetRow(int, const rw::math::fpu::Vector3Template_float_0_ *);
                void SetX(const rw::math::fpu::Vector3Template_float_0_ *);
                void SetY(const rw::math::fpu::Vector3Template_float_0_ *);
                void SetZ(const rw::math::fpu::Vector3Template_float_0_ *);
                void SetW(const rw::math::fpu::Vector3Template_float_0_ *);
                rw::math::fpu::Vector3Template_float_0_ xAxis;  // 0x0
                rw::math::fpu::Vector3Template_float_0_ yAxis;  // 0xc
                rw::math::fpu::Vector3Template_float_0_ zAxis;  // 0x18
                rw::math::fpu::Vector3Template_float_0_ wAxis;  // 0x24
            };

            static_assert(sizeof(Matrix44AffineTemplate_float_0_) == 0x30, "rw::math::fpu::Matrix44AffineTemplate_float_0_ size mismatch vs pre-release PDB");
        }
    }
}
