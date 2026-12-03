#pragma once
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5cd22, size=0x44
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
            class voice;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class poly
            {
            public:
                EA::Audio::Eapd::_text x_obj;  // 0x0
                int x_n;  // 0x28
                EA::Audio::Eapd::voice * x_vec;  // 0x2c
                float x_vel;  // 0x30
                EA::Audio::Eapd::_outlet * x_pitchout;  // 0x34
                EA::Audio::Eapd::_outlet * x_velout;  // 0x38
                unsigned long x_serial;  // 0x3c
                int x_steal;  // 0x40
            };

            static_assert(sizeof(poly) == 0x44, "EA::Audio::Eapd::poly size mismatch vs pre-release PDB");
        }
    }
}
