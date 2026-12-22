#pragma once
#include "EA/Audio/Eapd/_atom.h"
// Generated from App1.pdb TPI stream - type_index=0x5cd8e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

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
            class _outlet;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class t_pipeout
            {
            public:
                EA::Audio::Eapd::_atom p_atom;  // 0x0
                EA::Audio::Eapd::_outlet * p_outlet;  // 0xc
            };

            static_assert(sizeof(t_pipeout) == 0x10, "EA::Audio::Eapd::t_pipeout size mismatch vs pre-release PDB");
        }
    }
}
