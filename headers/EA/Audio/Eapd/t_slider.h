#pragma once
#include "EA/Audio/Eapd/Symbol.h"
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5ce36, size=0x48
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
            class _text;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class t_slider
            {
            public:
                EA::Audio::Eapd::_text object;  // 0x0
                bool8 bLoadbang;  // 0x28
                EA::Audio::Eapd::Symbol send;  // 0x2c
                EA::Audio::Eapd::Symbol receive;  // 0x34
                float fState;  // 0x3c
                float fMin;  // 0x40
                float fMax;  // 0x44
            };

            static_assert(sizeof(t_slider) == 0x48, "EA::Audio::Eapd::t_slider size mismatch vs pre-release PDB");
        }
    }
}
