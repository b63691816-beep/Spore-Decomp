#pragma once
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5ba2d, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _glist;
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
namespace SP {
    namespace Audio {
        class Mixer;
    }
}

namespace SP {
    namespace Audio {
        class t_mixer
        {
        public:
            EA::Audio::Eapd::_text x_obj;  // 0x0
            SP::Audio::Mixer * pMixer;  // 0x28
            EA::Audio::Eapd::_glist * pCanvas;  // 0x2c
        };

        static_assert(sizeof(t_mixer) == 0x30, "SP::Audio::t_mixer size mismatch vs pre-release PDB");
    }
}
