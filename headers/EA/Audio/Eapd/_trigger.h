#pragma once
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5cc35, size=0x30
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
            class triggerout;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _trigger
            {
            public:
                EA::Audio::Eapd::_text x_obj;  // 0x0
                long x_n;  // 0x28
                EA::Audio::Eapd::triggerout * x_vec;  // 0x2c
            };

            static_assert(sizeof(_trigger) == 0x30, "EA::Audio::Eapd::_trigger size mismatch vs pre-release PDB");
        }
    }
}
