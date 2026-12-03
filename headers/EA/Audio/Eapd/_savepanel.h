#pragma once
#include "EA/Audio/Eapd/Symbol.h"
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5c751, size=0x30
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
            class _savepanel
            {
            public:
                EA::Audio::Eapd::_text x_obj;  // 0x0
                EA::Audio::Eapd::Symbol x_s;  // 0x28
            };

            static_assert(sizeof(_savepanel) == 0x30, "EA::Audio::Eapd::_savepanel size mismatch vs pre-release PDB");
        }
    }
}
