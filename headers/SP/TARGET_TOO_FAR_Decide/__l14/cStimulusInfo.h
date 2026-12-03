#pragma once
#include "SP/eIntentionTowardsTarget.h"
// Generated from App1.pdb TPI stream - type_index=0x2105c, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eIntentionTowardsTarget;
}

namespace SP {
    namespace TARGET_TOO_FAR_Decide {
        namespace __l14 {
            class cStimulusInfo
            {
            public:
                uint64 stimulusFlag;  // 0x0
                SP::eIntentionTowardsTarget intention;  // 0x8
                unsigned int radius;  // 0xc
            };

            static_assert(sizeof(cStimulusInfo) == 0x10, "SP::TARGET_TOO_FAR_Decide::__l14::cStimulusInfo size mismatch vs pre-release PDB");
        }
    }
}
