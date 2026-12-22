#pragma once
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0xa919, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class LerpT_float_
        {
        public:
            LerpT_float_(float, float);
            LerpT_float_();
            void Fill(float);
            void SetDesired(const float *, float);
            void SetCurrent(const float *);
            float GetDesired();
            float GetCurrent();
            bool8 Changing();
            void Update(float);
        protected:
            rw::math::fpu::Vector3Template_float_0_ Normalize(const rw::math::fpu::Vector3Template_float_0_ *);
            float Normalize(float);
            float Magnitude(const rw::math::fpu::Vector3Template_float_0_ *);
            float Magnitude(float);
            float mDesired;  // 0x0
            float mCurrent;  // 0x4
            float mStep;  // 0x8
        };

        static_assert(sizeof(LerpT_float_) == 0xc, "EA::Audio::LerpT_float_ size mismatch vs pre-release PDB");
    }
}
