#pragma once
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5ca38, size=0x30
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
            class _clip
            {
            public:
                EA::Audio::Eapd::_text x_ob;  // 0x0
                float x_f1;  // 0x28
                float x_f2;  // 0x2c
            };

            static_assert(sizeof(_clip) == 0x30, "EA::Audio::Eapd::_clip size mismatch vs pre-release PDB");
        }
    }
}
