#pragma once
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5cc1a, size=0x34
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
            class _swap
            {
            public:
                EA::Audio::Eapd::_text x_obj;  // 0x0
                EA::Audio::Eapd::_outlet * x_out2;  // 0x28
                float x_f1;  // 0x2c
                float x_f2;  // 0x30
            };

            static_assert(sizeof(_swap) == 0x34, "EA::Audio::Eapd::_swap size mismatch vs pre-release PDB");
        }
    }
}
