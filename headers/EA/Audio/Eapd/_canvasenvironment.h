#pragma once
#include "EA/Audio/Eapd/Symbol.h"
// Generated from App1.pdb TPI stream - type_index=0x5c716, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class Symbol;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class _atom;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _canvasenvironment
            {
            public:
                EA::Audio::Eapd::Symbol ce_location;  // 0x0
                int ce_argc;  // 0x8
                EA::Audio::Eapd::_atom * ce_argv;  // 0xc
                int ce_dollarzero;  // 0x10
            };

            static_assert(sizeof(_canvasenvironment) == 0x14, "EA::Audio::Eapd::_canvasenvironment size mismatch vs pre-release PDB");
        }
    }
}
