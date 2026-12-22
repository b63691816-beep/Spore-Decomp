#pragma once
#include "rw/math/vpu/VecFloatRefIndex.h"
namespace rw { namespace math { namespace vpu { class VecFloat; }}}
namespace rw { namespace math { namespace vpu { class VecFloatRefIndex; }}}
namespace rw { namespace math { namespace vpu { class VecFloatRef_0_; }}}
namespace rw { namespace math { namespace vpu { class VecFloatRef_1_; }}}
namespace rw { namespace math { namespace vpu { class VecFloatRef_3_; }}}
// Generated from App1.pdb TPI stream - type_index=0x5708, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.


namespace rw {
    namespace math {
        namespace vpu {
            class VecFloatRef_2_
            {
            public:
        enum __unnamed {
                    mIndex = 2,
                };
                VecFloatRef_2_(__m128 *);
                float GetFloat();
                void SetFloat(float);
                const __m128 * GetVector();
                int GetIndex();
                rw::math::vpu::VecFloatRef_2_ * operator=(float);
                rw::math::vpu::VecFloatRef_2_ * operator=(const rw::math::vpu::VecFloat *);
                rw::math::vpu::VecFloatRef_2_ * operator=(rw::math::vpu::VecFloatRefIndex);
                rw::math::vpu::VecFloatRef_2_ * operator=(rw::math::vpu::VecFloatRef_3_);
                rw::math::vpu::VecFloatRef_2_ * operator=(rw::math::vpu::VecFloatRef_1_);
                rw::math::vpu::VecFloatRef_2_ * operator=(rw::math::vpu::VecFloatRef_0_);
                operator float();
                rw::math::vpu::VecFloatRef_2_ * operator+=(const float *);
                rw::math::vpu::VecFloatRef_2_ * operator+=(const rw::math::vpu::VecFloatRefIndex *);
                rw::math::vpu::VecFloatRef_2_ * operator+=(const rw::math::vpu::VecFloat *);
                rw::math::vpu::VecFloatRef_2_ * operator/=(const float *);
                rw::math::vpu::VecFloatRef_2_ * operator/=(const rw::math::vpu::VecFloatRefIndex *);
                rw::math::vpu::VecFloatRef_2_ * operator/=(const rw::math::vpu::VecFloat *);
                rw::math::vpu::VecFloatRef_2_ * operator-=(const float *);
                rw::math::vpu::VecFloatRef_2_ * operator-=(const rw::math::vpu::VecFloatRefIndex *);
                rw::math::vpu::VecFloatRef_2_ * operator-=(const rw::math::vpu::VecFloat *);
                rw::math::vpu::VecFloatRef_2_ * operator*=(const float *);
                rw::math::vpu::VecFloatRef_2_ * operator*=(const rw::math::vpu::VecFloatRefIndex *);
                rw::math::vpu::VecFloatRef_2_ * operator*=(const rw::math::vpu::VecFloat *);
                __m128 * mV;  // 0x0
            };

            static_assert(sizeof(VecFloatRef_2_) == 0x4, "rw::math::vpu::VecFloatRef_2_ size mismatch vs pre-release PDB");
        }
    }
}
