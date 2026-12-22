#pragma once
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5ce4c, size=0x30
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
            class _inlet;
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
            class _vinlet
            {
            public:
                EA::Audio::Eapd::_text x_obj;  // 0x0
                EA::Audio::Eapd::_glist * x_canvas;  // 0x28
                EA::Audio::Eapd::_inlet * x_inlet;  // 0x2c
            };

            static_assert(sizeof(_vinlet) == 0x30, "EA::Audio::Eapd::_vinlet size mismatch vs pre-release PDB");
        }
    }
}
