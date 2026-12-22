#pragma once
#include "rw/math/vpu/VecFloatRefIndex.h"
namespace rw { namespace math { namespace vpu { class VecFloat; }}}
namespace rw { namespace math { namespace vpu { class VecFloatRefIndex; }}}
namespace rw { namespace math { namespace vpu { class VecFloatRef_1_; }}}
namespace rw { namespace math { namespace vpu { class VecFloatRef_2_; }}}
namespace rw { namespace math { namespace vpu { class VecFloatRef_3_; }}}
// Generated from App1.pdb TPI stream - type_index=0x56db, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.


namespace rw {
    namespace math {
        namespace vpu {
            class VecFloatRef_0_
            {
            public:
        enum __unnamed {
                    mIndex = 0,
                };
                VecFloatRef_0_(__m128 *);
                float GetFloat();
                void SetFloat(float);
                const __m128 * GetVector();
                int GetIndex();
                rw::math::vpu::VecFloatRef_0_ * operator=(float);
                rw::math::vpu::VecFloatRef_0_ * operator=(const rw::math::vpu::VecFloat *);
                rw::math::vpu::VecFloatRef_0_ * operator=(rw::math::vpu::VecFloatRefIndex);
                rw::math::vpu::VecFloatRef_0_ * operator=(rw::math::vpu::VecFloatRef_3_);
                rw::math::vpu::VecFloatRef_0_ * operator=(rw::math::vpu::VecFloatRef_2_);
                rw::math::vpu::VecFloatRef_0_ * operator=(rw::math::vpu::VecFloatRef_1_);
                operator float();
                rw::math::vpu::VecFloatRef_0_ * operator+=(const float *);
                rw::math::vpu::VecFloatRef_0_ * operator+=(const rw::math::vpu::VecFloatRefIndex *);
                rw::math::vpu::VecFloatRef_0_ * operator+=(const rw::math::vpu::VecFloat *);
                rw::math::vpu::VecFloatRef_0_ * operator/=(const float *);
                rw::math::vpu::VecFloatRef_0_ * operator/=(const rw::math::vpu::VecFloatRefIndex *);
                rw::math::vpu::VecFloatRef_0_ * operator/=(const rw::math::vpu::VecFloat *);
                rw::math::vpu::VecFloatRef_0_ * operator-=(const float *);
                rw::math::vpu::VecFloatRef_0_ * operator-=(const rw::math::vpu::VecFloatRefIndex *);
                rw::math::vpu::VecFloatRef_0_ * operator-=(const rw::math::vpu::VecFloat *);
                rw::math::vpu::VecFloatRef_0_ * operator*=(const float *);
                rw::math::vpu::VecFloatRef_0_ * operator*=(const rw::math::vpu::VecFloatRefIndex *);
                rw::math::vpu::VecFloatRef_0_ * operator*=(const rw::math::vpu::VecFloat *);
                __m128 * mV;  // 0x0
            };

            static_assert(sizeof(VecFloatRef_0_) == 0x4, "rw::math::vpu::VecFloatRef_0_ size mismatch vs pre-release PDB");
        }
    }
}
