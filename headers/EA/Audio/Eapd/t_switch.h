#pragma once
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5cc07, size=0x34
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
            class t_spigot;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class t_switch
            {
            public:
                EA::Audio::Eapd::_text object;  // 0x0
                EA::Audio::Eapd::t_spigot * pSpigots;  // 0x28
                int nSpigots;  // 0x2c
                int nSelected;  // 0x30
            };

            static_assert(sizeof(t_switch) == 0x34, "EA::Audio::Eapd::t_switch size mismatch vs pre-release PDB");
        }
    }
}
