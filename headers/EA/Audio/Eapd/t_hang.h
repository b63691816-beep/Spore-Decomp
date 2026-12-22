#pragma once
#include "EA/Audio/Eapd/_atom.h"
// Generated from App1.pdb TPI stream - type_index=0x5cd95, size=0x14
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
            class t_hang;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class t_hang
            {
            public:
                EA::Audio::Eapd::t_hang * h_next;  // 0x0
                float h_deltime;  // 0x4
                EA::Audio::Eapd::_atom h_vec[1];  // 0x8  (was [12] in PDB dump: dim was bytes, sizeof(EA::Audio::Eapd::_atom)=12)
            };

            static_assert(sizeof(t_hang) == 0x14, "EA::Audio::Eapd::t_hang size mismatch vs pre-release PDB");
        }
    }
}
