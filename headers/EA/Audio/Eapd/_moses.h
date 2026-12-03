#pragma once
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5cc22, size=0x30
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
            class _moses
            {
            public:
                EA::Audio::Eapd::_text x_ob;  // 0x0
                EA::Audio::Eapd::_outlet * x_out2;  // 0x28
                float x_y;  // 0x2c
            };

            static_assert(sizeof(_moses) == 0x30, "EA::Audio::Eapd::_moses size mismatch vs pre-release PDB");
        }
    }
}
