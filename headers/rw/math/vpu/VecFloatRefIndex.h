#pragma once
#include "rw/math/vpu/VectorAxis.h"
namespace rw { namespace math { namespace vpu { class VecFloat; }}}
// Generated from App1.pdb TPI stream - type_index=0x5742, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace vpu {
            enum VectorAxis;
        }
    }
}

namespace rw {
    namespace math {
        namespace vpu {
            class VecFloatRefIndex
            {
            public:
                VecFloatRefIndex(__m128 *, int);
                float GetFloat();
                void SetFloat(float);
                const __m128 * GetVector();
                int GetIndex();
                rw::math::vpu::VecFloatRefIndex * operator=(float);
                rw::math::vpu::VecFloatRefIndex * operator=(const rw::math::vpu::VecFloat *);
                operator float();
                rw::math::vpu::VecFloatRefIndex * operator+=(const float *);
                rw::math::vpu::VecFloatRefIndex * operator+=(const rw::math::vpu::VecFloatRefIndex *);
                rw::math::vpu::VecFloatRefIndex * operator+=(const rw::math::vpu::VecFloat *);
                rw::math::vpu::VecFloatRefIndex * operator-=(const float *);
                rw::math::vpu::VecFloatRefIndex * operator-=(const rw::math::vpu::VecFloatRefIndex *);
                rw::math::vpu::VecFloatRefIndex * operator-=(const rw::math::vpu::VecFloat *);
                rw::math::vpu::VecFloatRefIndex * operator*=(const float *);
                rw::math::vpu::VecFloatRefIndex * operator*=(const rw::math::vpu::VecFloatRefIndex *);
                rw::math::vpu::VecFloatRefIndex * operator*=(const rw::math::vpu::VecFloat *);
                rw::math::vpu::VecFloatRefIndex * operator/=(const float *);
                rw::math::vpu::VecFloatRefIndex * operator/=(const rw::math::vpu::VecFloatRefIndex *);
                rw::math::vpu::VecFloatRefIndex * operator/=(const rw::math::vpu::VecFloat *);
                __m128 * mV;  // 0x0
                rw::math::vpu::VectorAxis mIndex;  // 0x4
            };

            static_assert(sizeof(VecFloatRefIndex) == 0x8, "rw::math::vpu::VecFloatRefIndex size mismatch vs pre-release PDB");
        }
    }
}
