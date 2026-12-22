#pragma once
#include "SP/eSpeciesBracket.h"
// Generated from App1.pdb TPI stream - type_index=0x29f43, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eSpeciesBracket;
}

namespace SP {
    namespace cMissionBalance {
        namespace OnAccept {
            namespace __l6 {
                class tPlantRequest
                {
                public:
                    int quantity;  // 0x0
                    SP::eSpeciesBracket plantSize;  // 0x4
                    int numGiven;  // 0x8
                };

                static_assert(sizeof(tPlantRequest) == 0xc, "SP::cMissionBalance::OnAccept::__l6::tPlantRequest size mismatch vs pre-release PDB");
            }
        }
    }
}
