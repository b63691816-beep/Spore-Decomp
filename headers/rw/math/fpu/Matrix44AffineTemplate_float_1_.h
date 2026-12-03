#pragma once
namespace rw { namespace math { namespace fpu { class Matrix44AffineTemplate_double_0_; }}}
namespace rw { namespace math { namespace fpu { class Matrix44AffineTemplate_double_1_; }}}
namespace rw { namespace math { namespace fpu { class Matrix44AffineTemplate_float_0_; }}}
namespace rw { namespace math { namespace fpu { class QuaternionTemplate_float_1_; }}}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_1_; }}}
namespace rw { namespace math { namespace vpu { class Matrix44Affine; }}}
#include "rw/math/fpu/Matrix44AffineTemplate_double_0_.h"
#include "rw/math/fpu/Matrix44AffineTemplate_double_1_.h"
#include "rw/math/fpu/Matrix44AffineTemplate_float_0_.h"
#include "rw/math/fpu/QuaternionTemplate_float_1_.h"
#include "rw/math/fpu/Vector3Template_float_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x4870, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace fpu {
            class __declspec(align(16)) Matrix44AffineTemplate_float_1_
            {
            public:
        enum __unnamed {
                    NumberOfElement = 12,
                };
                void Set(const rw::math::fpu::Vector3Template_float_1_ *, const rw::math::fpu::Vector3Template_float_1_ *, const rw::math::fpu::Vector3Template_float_1_ *, const rw::math::fpu::Vector3Template_float_1_ *);
                void Set(float, float, float, float, float, float, float, float, float, float, float, float);
                Matrix44AffineTemplate_float_1_(const rw::math::fpu::QuaternionTemplate_float_1_ *, const rw::math::fpu::Vector3Template_float_1_ *);
                Matrix44AffineTemplate_float_1_(const float *);
                Matrix44AffineTemplate_float_1_(float, float, float, float, float, float, float, float, float, float, float, float);
                Matrix44AffineTemplate_float_1_(const rw::math::fpu::Vector3Template_float_1_ *, const rw::math::fpu::Vector3Template_float_1_ *, const rw::math::fpu::Vector3Template_float_1_ *, const rw::math::fpu::Vector3Template_float_1_ *);
                Matrix44AffineTemplate_float_1_();
                Matrix44AffineTemplate_float_1_(const rw::math::vpu::Matrix44Affine *);
                Matrix44AffineTemplate_float_1_(const rw::math::fpu::Matrix44AffineTemplate_double_0_ *);
                Matrix44AffineTemplate_float_1_(const rw::math::fpu::Matrix44AffineTemplate_double_1_ *);
                Matrix44AffineTemplate_float_1_(const rw::math::fpu::Matrix44AffineTemplate_float_0_ *);
                Matrix44AffineTemplate_float_1_(const rw::math::fpu::Matrix44AffineTemplate_float_1_ *);
                void SetZero();
                void SetIdentity();
                const float * GetElem(int, int) const;
                float * GetElem(int, int);
                const float * GetElem(int) const;
                float * GetElem(int);
                const float * operator()(int, int) const;
                float * operator()(int, int);
                const rw::math::fpu::Vector3Template_float_1_ * GetRow(int) const;
                rw::math::fpu::Vector3Template_float_1_ * GetRow(int);
                const rw::math::fpu::Vector3Template_float_1_ * GetX() const;
                rw::math::fpu::Vector3Template_float_1_ * GetX();
                const rw::math::fpu::Vector3Template_float_1_ * GetY() const;
                rw::math::fpu::Vector3Template_float_1_ * GetY();
                const rw::math::fpu::Vector3Template_float_1_ * GetZ() const;
                rw::math::fpu::Vector3Template_float_1_ * GetZ();
                const rw::math::fpu::Vector3Template_float_1_ * GetW() const;
                rw::math::fpu::Vector3Template_float_1_ * GetW();
                const rw::math::fpu::Vector3Template_float_1_ * XAxis() const;
                rw::math::fpu::Vector3Template_float_1_ * XAxis();
                const rw::math::fpu::Vector3Template_float_1_ * YAxis() const;
                rw::math::fpu::Vector3Template_float_1_ * YAxis();
                const rw::math::fpu::Vector3Template_float_1_ * ZAxis() const;
                rw::math::fpu::Vector3Template_float_1_ * ZAxis();
                const rw::math::fpu::Vector3Template_float_1_ * WAxis() const;
                rw::math::fpu::Vector3Template_float_1_ * WAxis();
                const rw::math::fpu::Vector3Template_float_1_ * Right() const;
                rw::math::fpu::Vector3Template_float_1_ * Right();
                const rw::math::fpu::Vector3Template_float_1_ * Up() const;
                rw::math::fpu::Vector3Template_float_1_ * Up();
                const rw::math::fpu::Vector3Template_float_1_ * At() const;
                rw::math::fpu::Vector3Template_float_1_ * At();
                const rw::math::fpu::Vector3Template_float_1_ * Pos() const;
                rw::math::fpu::Vector3Template_float_1_ * Pos();
                void SetElem(int, int, float);
                void SetElem(int, float);
                void SetRow(int, const rw::math::fpu::Vector3Template_float_1_ *);
                void SetX(const rw::math::fpu::Vector3Template_float_1_ *);
                void SetY(const rw::math::fpu::Vector3Template_float_1_ *);
                void SetZ(const rw::math::fpu::Vector3Template_float_1_ *);
                void SetW(const rw::math::fpu::Vector3Template_float_1_ *);
                rw::math::fpu::Vector3Template_float_1_ xAxis;  // 0x0
                rw::math::fpu::Vector3Template_float_1_ yAxis;  // 0x10
                rw::math::fpu::Vector3Template_float_1_ zAxis;  // 0x20
                rw::math::fpu::Vector3Template_float_1_ wAxis;  // 0x30
            };

            static_assert(sizeof(Matrix44AffineTemplate_float_1_) == 0x40, "rw::math::fpu::Matrix44AffineTemplate_float_1_ size mismatch vs pre-release PDB");
        }
    }
}
