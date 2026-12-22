#pragma once
#include "EA/Audio/Eapd/Symbol.h"
// Generated from App1.pdb TPI stream - type_index=0x5c659, size=0x8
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
            union inletunion
            {
            public:
                EA::Audio::Eapd::Symbol iu_symto;  // 0x0
                float * iu_floatslot;  // 0x0
                EA::Audio::Eapd::Symbol * iu_symslot;  // 0x0
            };

            static_assert(sizeof(inletunion) == 0x8, "EA::Audio::Eapd::inletunion size mismatch vs pre-release PDB");
        }
    }
}
