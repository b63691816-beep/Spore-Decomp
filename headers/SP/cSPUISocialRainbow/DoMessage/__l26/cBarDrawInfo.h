#pragma once
#include "SP/eSide.h"
// Generated from App1.pdb TPI stream - type_index=0x1b324, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class Image;
    }
}
namespace SP {
    enum eSide;
}

namespace SP {
    namespace cSPUISocialRainbow {
        namespace DoMessage {
            namespace __l26 {
                class cBarDrawInfo
                {
                public:
                    SP::eSide side;  // 0x0
                    float angle_from;  // 0x4
                    float angle_to;  // 0x8
                    EA::UTFWin::Image * pImageEndNotch;  // 0xc
                };

                static_assert(sizeof(cBarDrawInfo) == 0x10, "SP::cSPUISocialRainbow::DoMessage::__l26::cBarDrawInfo size mismatch vs pre-release PDB");
            }
        }
    }
}
