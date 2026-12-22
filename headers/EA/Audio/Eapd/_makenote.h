#pragma once
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5cd2c, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _hang;
        }
    }
}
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
            class _makenote
            {
            public:
                EA::Audio::Eapd::_text x_obj;  // 0x0
                float x_velo;  // 0x28
                float x_dur;  // 0x2c
                EA::Audio::Eapd::_outlet * x_pitchout;  // 0x30
                EA::Audio::Eapd::_outlet * x_velout;  // 0x34
                EA::Audio::Eapd::_hang * x_hang;  // 0x38
            };

            static_assert(sizeof(_makenote) == 0x3c, "EA::Audio::Eapd::_makenote size mismatch vs pre-release PDB");
        }
    }
}
