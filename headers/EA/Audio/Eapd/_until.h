#pragma once
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5cc29, size=0x30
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
            class _until
            {
            public:
                EA::Audio::Eapd::_text x_obj;  // 0x0
                int x_run;  // 0x28
                int x_count;  // 0x2c
            };

            static_assert(sizeof(_until) == 0x30, "EA::Audio::Eapd::_until size mismatch vs pre-release PDB");
        }
    }
}
