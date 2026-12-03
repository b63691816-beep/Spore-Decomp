#pragma once
#include "rw/math/vpu/VecFloatRefIndex.h"
namespace rw { namespace math { namespace vpu { class VecFloatRefIndex; }}}
// Generated from App1.pdb TPI stream - type_index=0x5731, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.


namespace rw {
    namespace math {
        namespace vpu {
            class VecFloat
            {
            public:
                VecFloat(const rw::math::vpu::VecFloat *);
                VecFloat(rw::math::vpu::VecFloatRefIndex);
                VecFloat(float);
                VecFloat(const __m128 *, int);
                VecFloat(const __m128 *);
                VecFloat();
                float GetFloat();
                void SetFloat(float);
                const __m128 * GetVector();
                operator float();
                rw::math::vpu::VecFloat * operator=(const rw::math::vpu::VecFloatRefIndex *);
                rw::math::vpu::VecFloat * operator=(const float *);
                __m128 mV;  // 0x0
            };

            static_assert(sizeof(VecFloat) == 0x10, "rw::math::vpu::VecFloat size mismatch vs pre-release PDB");
        }
    }
}
