#pragma once
#include "SP/eModelType.h"
// Generated from App1.pdb TPI stream - type_index=0x29f6e, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eModelType;
}

namespace SP {
    namespace cSPMission {
        namespace PickGiveOnAcceptItems {
            namespace __l8 {
                class tPlantDelivery
                {
                public:
                    int quantity;  // 0x0
                    SP::eModelType modelType;  // 0x4
                };

                static_assert(sizeof(tPlantDelivery) == 0x8, "SP::cSPMission::PickGiveOnAcceptItems::__l8::tPlantDelivery size mismatch vs pre-release PDB");
            }
        }
    }
}
