#pragma once
#include "EA/Swarm/cTransform.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x5d9ce, size=0x7c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cTransform;
    }
}

namespace EA {
    namespace Swarm {
        class cPlaneStateInfo
        {
        public:
            rw::math::fpu::Vector3Template_float_0_ mNormal;  // 0x0
            float mD;  // 0xc
            rw::math::fpu::Vector3Template_float_0_ mVertices[4];  // 0x10  (was [48] in PDB dump: dim was bytes, sizeof(rw::math::fpu::Vector3Template_float_0_)=12)
            EA::Swarm::cTransform mToWorld;  // 0x40
            int mProjAxis;  // 0x78
            cPlaneStateInfo(const EA::Swarm::cPlaneStateInfo *);
            cPlaneStateInfo();
        };

        static_assert(sizeof(cPlaneStateInfo) == 0x7c, "EA::Swarm::cPlaneStateInfo size mismatch vs pre-release PDB");
    }
}
