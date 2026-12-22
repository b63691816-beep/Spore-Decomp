#pragma once
namespace rw { namespace math { namespace fpu { class Vector3Template_float_1_; }}}
namespace rw { namespace math { namespace fpu { class Vector4Template_double_0_; }}}
namespace rw { namespace math { namespace fpu { class Vector4Template_double_1_; }}}
namespace rw { namespace math { namespace fpu { class Vector4Template_float_0_; }}}
namespace rw { namespace math { namespace vpu { class Vector4; }}}
#include "rw/math/fpu/Vector3Template_float_1_.h"
#include "rw/math/fpu/Vector4Template_double_0_.h"
#include "rw/math/fpu/Vector4Template_double_1_.h"
#include "rw/math/fpu/Vector4Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x48db, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace fpu {
            class __declspec(align(16)) Vector4Template_float_1_
            {
            public:
        enum __unnamed {
                    NumberOfElement = 4,
                };
                Vector4Template_float_1_();
                Vector4Template_float_1_(const float *);
                Vector4Template_float_1_(float, float, float, float);
                Vector4Template_float_1_(const rw::math::fpu::Vector3Template_float_1_ *, const float);
                Vector4Template_float_1_(const rw::math::vpu::Vector4 *);
                Vector4Template_float_1_(const rw::math::fpu::Vector4Template_double_0_ *);
                Vector4Template_float_1_(const rw::math::fpu::Vector4Template_double_1_ *);
                Vector4Template_float_1_(const rw::math::fpu::Vector4Template_float_0_ *);
                Vector4Template_float_1_(const rw::math::fpu::Vector4Template_float_1_ *);
                void Set(float, float, float, float);
                void SetComponent(int, float);
                void SetX(float);
                void SetY(float);
                void SetZ(float);
                void SetW(float);
                void SetZero();
                float * GetX();
                const float * GetX() const;
                float * GetY();
                const float * GetY() const;
                float * GetZ();
                const float * GetZ() const;
                float * GetW();
                const float * GetW() const;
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

            static_assert(sizeof(Vector4Template_float_1_) == 0x10, "rw::math::fpu::Vector4Template_float_1_ size mismatch vs pre-release PDB");
        }
    }
}
