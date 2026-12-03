#pragma once
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5cbff, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _outlet;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class _text;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class t_gate
            {
            public:
                EA::Audio::Eapd::_text object;  // 0x0
                EA::Audio::Eapd::_outlet * * ppOutlets;  // 0x28
                int nOutlets;  // 0x2c
                float fSelected;  // 0x30
            };

            static_assert(sizeof(t_gate) == 0x34, "EA::Audio::Eapd::t_gate size mismatch vs pre-release PDB");
        }
    }
}
