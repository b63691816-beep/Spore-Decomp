#pragma once
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5cc12, size=0x30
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
            class unpackout;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _unpack
            {
            public:
                EA::Audio::Eapd::_text x_obj;  // 0x0
                long x_n;  // 0x28
                EA::Audio::Eapd::unpackout * x_vec;  // 0x2c
            };

            static_assert(sizeof(_unpack) == 0x30, "EA::Audio::Eapd::_unpack size mismatch vs pre-release PDB");
        }
    }
}
