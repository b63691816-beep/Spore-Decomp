#pragma once
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5cc1d, size=0x2c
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
            class _change
            {
            public:
                EA::Audio::Eapd::_text x_obj;  // 0x0
                float x_f;  // 0x28
            };

            static_assert(sizeof(_change) == 0x2c, "EA::Audio::Eapd::_change size mismatch vs pre-release PDB");
        }
    }
}
