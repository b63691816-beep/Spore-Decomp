#pragma once
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x10f2e, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class LerpT_rw__math__fpu__Vector3Template_float_0___
        {
        public:
            LerpT_rw__math__fpu__Vector3Template_float_0___(const EA::Audio::LerpT_rw__math__fpu__Vector3Template_float_0___ *);
            LerpT_rw__math__fpu__Vector3Template_float_0___(rw::math::fpu::Vector3Template_float_0_, rw::math::fpu::Vector3Template_float_0_);
            LerpT_rw__math__fpu__Vector3Template_float_0___();
            void Fill(rw::math::fpu::Vector3Template_float_0_);
            void SetDesired(const rw::math::fpu::Vector3Template_float_0_ *, float);
            void SetCurrent(const rw::math::fpu::Vector3Template_float_0_ *);
            rw::math::fpu::Vector3Template_float_0_ GetDesired();
            rw::math::fpu::Vector3Template_float_0_ GetCurrent();
            bool8 Changing();
            void Update(float);
        protected:
            rw::math::fpu::Vector3Template_float_0_ Normalize(const rw::math::fpu::Vector3Template_float_0_ *);
            float Normalize(float);
            float Magnitude(const rw::math::fpu::Vector3Template_float_0_ *);
            float Magnitude(float);
            rw::math::fpu::Vector3Template_float_0_ mDesired;  // 0x0
            rw::math::fpu::Vector3Template_float_0_ mCurrent;  // 0xc
            float mStep;  // 0x18
        };

        static_assert(sizeof(LerpT_rw__math__fpu__Vector3Template_float_0___) == 0x1c, "EA::Audio::LerpT_rw__math__fpu__Vector3Template_float_0___ size mismatch vs pre-release PDB");
    }
}
