#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x32c0f, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    namespace nRouter {
        namespace IntersectsWaterOrSteepSlope {
            namespace __l15 {
                class cSearchData
                {
                public:
                    cSPVector3 dir;  // 0x0
                    cSPVector3 endPosition;  // 0xc
                    float distance;  // 0x18
                    cSearchData(const SP::nRouter::IntersectsWaterOrSteepSlope::__l15::cSearchData *);
                    cSearchData();
                };

                static_assert(sizeof(cSearchData) == 0x1c, "SP::nRouter::IntersectsWaterOrSteepSlope::__l15::cSearchData size mismatch vs pre-release PDB");
            }
        }
    }
}
