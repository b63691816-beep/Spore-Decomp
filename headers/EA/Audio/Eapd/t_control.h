#pragma once
#include "EA/Audio/Eapd/Symbol.h"
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5c806, size=0x38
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
            class t_control
            {
            public:
                EA::Audio::Eapd::_text object;  // 0x0
                EA::Audio::Eapd::Symbol voiceSymbol;  // 0x28
                unsigned int voiceHandle;  // 0x30
                bool8 bIsValidVoice;  // 0x34
            };

            static_assert(sizeof(t_control) == 0x38, "EA::Audio::Eapd::t_control size mismatch vs pre-release PDB");
        }
    }
}
