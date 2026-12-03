#pragma once
namespace rw { namespace math { namespace fpu { class Vector2Template_double_0_; }}}
namespace rw { namespace math { namespace fpu { class Vector2Template_double_1_; }}}
namespace rw { namespace math { namespace fpu { class Vector2Template_float_1_; }}}
namespace rw { namespace math { namespace vpu { class Vector2; }}}
#include "rw/math/fpu/Vector2Template_double_0_.h"
#include "rw/math/fpu/Vector2Template_double_1_.h"
#include "rw/math/fpu/Vector2Template_float_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x1347, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace fpu {
            class Vector2Template_float_0_
            {
            public:
        enum __unnamed {
                    NumberOfElement = 2,
                };
                Vector2Template_float_0_();
                Vector2Template_float_0_(const float *);
                Vector2Template_float_0_(float, float);
                Vector2Template_float_0_(const rw::math::vpu::Vector2 *);
                Vector2Template_float_0_(const rw::math::fpu::Vector2Template_double_0_ *);
                Vector2Template_float_0_(const rw::math::fpu::Vector2Template_double_1_ *);
                Vector2Template_float_0_(const rw::math::fpu::Vector2Template_float_0_ *);
                Vector2Template_float_0_(const rw::math::fpu::Vector2Template_float_1_ *);
                void Set(float, float);
                void SetComponent(int, float);
                void SetX(float);
                void SetY(float);
                void SetZero();
                float * GetX();
                const float * GetX() const;
                float * GetY();
                const float * GetY() const;
                float * X();
                const float * X() const;
                float * Y();
                const float * Y() const;
                const float * GetComponent(int) const;
                float * GetComponent(int);
                const float * operator[](int) const;
                float * operator[](int);
                float x;  // 0x0
                float y;  // 0x4
                // float PaddingForAlignment removed: PDB artifact ([4] was byte-count at overlapping offset); 2*float==0x8, no real padding
            };

            static_assert(sizeof(Vector2Template_float_0_) == 0x8, "rw::math::fpu::Vector2Template_float_0_ size mismatch vs pre-release PDB");
        }
    }
}
