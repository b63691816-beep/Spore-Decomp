#pragma once
#include "SP/eGameMode.h"
// Generated from App1.pdb TPI stream - type_index=0x2dd5d, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eGameMode;
}

namespace SP {
    namespace cGonzagoSystem {
        namespace HandleMessage {
            namespace __l23 {
                class cData
                {
                public:
                    SP::eGameMode mGameMode;  // 0x0
                    float mTimeOutSeconds;  // 0x4
                    int mTimeOutTicks;  // 0x8
                    bool8 mTicksMode;  // 0xc
                };

                static_assert(sizeof(cData) == 0x10, "SP::cGonzagoSystem::HandleMessage::__l23::cData size mismatch vs pre-release PDB");
            }
        }
    }
}
