#pragma once
namespace rw { namespace math { namespace fpu { class Vector3Template_double_0_; }}}
namespace rw { namespace math { namespace fpu { class Vector3Template_double_1_; }}}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_1_; }}}
namespace rw { namespace math { namespace vpu { class Vector3; }}}
#include "rw/math/fpu/Vector3Template_double_0_.h"
#include "rw/math/fpu/Vector3Template_double_1_.h"
#include "rw/math/fpu/Vector3Template_float_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x103b, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace fpu {
            class Vector3Template_float_0_
            {
            public:
        enum __unnamed {
                    NumberOfElement = 3,
                };
                Vector3Template_float_0_();
                Vector3Template_float_0_(const float *);
                Vector3Template_float_0_(float, float, float);
                Vector3Template_float_0_(const rw::math::vpu::Vector3 *);
                Vector3Template_float_0_(const rw::math::fpu::Vector3Template_double_0_ *);
                Vector3Template_float_0_(const rw::math::fpu::Vector3Template_double_1_ *);
                Vector3Template_float_0_(const rw::math::fpu::Vector3Template_float_0_ *);
                Vector3Template_float_0_(const rw::math::fpu::Vector3Template_float_1_ *);
                void Set(float, float, float);
                void SetComponent(int, float);
                void SetX(float);
                void SetY(float);
                void SetZ(float);
                void SetZero();
                float * GetX();
                const float * GetX() const;
                float * GetY();
                const float * GetY() const;
                float * GetZ();
                const float * GetZ() const;
                float * X();
                const float * X() const;
                float * Y();
                const float * Y() const;
                float * Z();
                const float * Z() const;
                const float * GetComponent(int) const;
                float * GetComponent(int);
                const float * operator[](int) const;
                float * operator[](int);
                float x;  // 0x0
                float y;  // 0x4
                float z;  // 0x8
                // float PaddingForAlignment removed: PDB artifact ([4] was byte-count at overlapping offset); 3*float==0xc, no real padding
            };

            static_assert(sizeof(Vector3Template_float_0_) == 0xc, "rw::math::fpu::Vector3Template_float_0_ size mismatch vs pre-release PDB");
        }
    }
}
