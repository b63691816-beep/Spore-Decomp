#pragma once
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5cd08, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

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
            class _serial
            {
            public:
                EA::Audio::Eapd::_text x_obj;  // 0x0
                int x_portno;  // 0x28
                int x_open;  // 0x2c
            };

            static_assert(sizeof(_serial) == 0x30, "EA::Audio::Eapd::_serial size mismatch vs pre-release PDB");
        }
    }
}
