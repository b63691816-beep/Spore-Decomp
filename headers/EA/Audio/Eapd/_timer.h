#pragma once
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5cd97, size=0x38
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
            class _timer
            {
            public:
                EA::Audio::Eapd::_text x_obj;  // 0x0
                double x_settime;  // 0x28
                bool8 x_ispaused;  // 0x30
            };

            static_assert(sizeof(_timer) == 0x38, "EA::Audio::Eapd::_timer size mismatch vs pre-release PDB");
        }
    }
}
