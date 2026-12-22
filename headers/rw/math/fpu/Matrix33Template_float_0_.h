#pragma once
namespace rw { namespace math { namespace fpu { class Matrix33Template_double_0_; }}}
namespace rw { namespace math { namespace fpu { class Matrix33Template_double_1_; }}}
namespace rw { namespace math { namespace fpu { class Matrix33Template_float_1_; }}}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
namespace rw { namespace math { namespace vpu { class Matrix33; }}}
#include "rw/math/fpu/Matrix33Template_double_0_.h"
#include "rw/math/fpu/Matrix33Template_double_1_.h"
#include "rw/math/fpu/Matrix33Template_float_1_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x10d4, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace fpu {
            class Matrix33Template_float_0_
            {
            public:
        enum __unnamed {
                    NumberOfElement = 9,
                };
                void Set(const rw::math::fpu::Vector3Template_float_0_ *, const rw::math::fpu::Vector3Template_float_0_ *, const rw::math::fpu::Vector3Template_float_0_ *);
                void Set(float, float, float, float, float, float, float, float, float);
                Matrix33Template_float_0_(const rw::math::fpu::Vector3Template_float_0_ *, const rw::math::fpu::Vector3Template_float_0_ *, const rw::math::fpu::Vector3Template_float_0_ *);
                Matrix33Template_float_0_(const float *);
                Matrix33Template_float_0_(float, float, float, float, float, float, float, float, float);
                Matrix33Template_float_0_();
                Matrix33Template_float_0_(const rw::math::vpu::Matrix33 *);
                Matrix33Template_float_0_(const rw::math::fpu::Matrix33Template_double_0_ *);
                Matrix33Template_float_0_(const rw::math::fpu::Matrix33Template_double_1_ *);
                Matrix33Template_float_0_(const rw::math::fpu::Matrix33Template_float_0_ *);
                Matrix33Template_float_0_(const rw::math::fpu::Matrix33Template_float_1_ *);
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
                const rw::math::fpu::Vector3Template_float_0_ * XAxis() const;
                rw::math::fpu::Vector3Template_float_0_ * XAxis();
                const rw::math::fpu::Vector3Template_float_0_ * YAxis() const;
                rw::math::fpu::Vector3Template_float_0_ * YAxis();
                const rw::math::fpu::Vector3Template_float_0_ * ZAxis() const;
                rw::math::fpu::Vector3Template_float_0_ * ZAxis();
                const rw::math::fpu::Vector3Template_float_0_ * Right() const;
                rw::math::fpu::Vector3Template_float_0_ * Right();
                const rw::math::fpu::Vector3Template_float_0_ * Up() const;
                rw::math::fpu::Vector3Template_float_0_ * Up();
                const rw::math::fpu::Vector3Template_float_0_ * At() const;
                rw::math::fpu::Vector3Template_float_0_ * At();
                void SetElem(int, int, float);
                void SetElem(int, float);
                void SetRow(int, const rw::math::fpu::Vector3Template_float_0_ *);
                void SetX(const rw::math::fpu::Vector3Template_float_0_ *);
                void SetY(const rw::math::fpu::Vector3Template_float_0_ *);
                void SetZ(const rw::math::fpu::Vector3Template_float_0_ *);
                rw::math::fpu::Vector3Template_float_0_ xAxis;  // 0x0
                rw::math::fpu::Vector3Template_float_0_ yAxis;  // 0xc
                rw::math::fpu::Vector3Template_float_0_ zAxis;  // 0x18
            };

            static_assert(sizeof(Matrix33Template_float_0_) == 0x24, "rw::math::fpu::Matrix33Template_float_0_ size mismatch vs pre-release PDB");
        }
    }
}
