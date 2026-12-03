#pragma once
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5cd8c, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _clock;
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
            class _metro
            {
            public:
                EA::Audio::Eapd::_text x_obj;  // 0x0
                EA::Audio::Eapd::_clock * x_clock;  // 0x28
                float x_deltime;  // 0x2c
                int x_hit;  // 0x30
            };

            static_assert(sizeof(_metro) == 0x34, "EA::Audio::Eapd::_metro size mismatch vs pre-release PDB");
        }
    }
}
