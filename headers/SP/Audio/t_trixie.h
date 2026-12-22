#pragma once
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5c195, size=0x38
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
namespace SP {
    namespace Audio {
        class Trixie;
    }
}

namespace SP {
    namespace Audio {
        class t_trixie
        {
        public:
            EA::Audio::Eapd::_text x_obj;  // 0x0
            SP::Audio::Trixie * pTrixie;  // 0x28
            EA::Audio::Eapd::_outlet * pOutlet;  // 0x2c
            EA::Audio::Eapd::_outlet * pOutletBang;  // 0x30
            EA::Audio::Eapd::_glist * pCanvas;  // 0x34
        };

        static_assert(sizeof(t_trixie) == 0x38, "SP::Audio::t_trixie size mismatch vs pre-release PDB");
    }
}
