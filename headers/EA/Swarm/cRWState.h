#pragma once
namespace EA { namespace Swarm { class cRandomWalk; }}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x264ec, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cRWState
        {
        public:
            float mNextTime;  // 0x0
            float mStrengthV;  // 0x4
            float mStrengthH;  // 0x8
            float mTheta;  // 0xc
            float mGamma;  // 0x10
            unsigned int mTurnCounter;  // 0x14
            void Init(EA::Swarm::cRandomWalk *, const rw::math::fpu::Vector3Template_float_0_ *, bool8);
            void Update(EA::Swarm::cRandomWalk *);
            void AccumulateForce(rw::math::fpu::Vector3Template_float_0_ *);
        };

        static_assert(sizeof(cRWState) == 0x18, "EA::Swarm::cRWState size mismatch vs pre-release PDB");
    }
}
