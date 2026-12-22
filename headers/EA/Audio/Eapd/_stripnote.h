#pragma once
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5cd2e, size=0x34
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
            class _stripnote
            {
            public:
                EA::Audio::Eapd::_text x_obj;  // 0x0
                float x_velo;  // 0x28
                EA::Audio::Eapd::_outlet * x_pitchout;  // 0x2c
                EA::Audio::Eapd::_outlet * x_velout;  // 0x30
            };

            static_assert(sizeof(_stripnote) == 0x34, "EA::Audio::Eapd::_stripnote size mismatch vs pre-release PDB");
        }
    }
}
