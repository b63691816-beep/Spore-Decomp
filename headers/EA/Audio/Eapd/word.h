#pragma once
#include "EA/Audio/Eapd/Symbol.h"
// Generated from App1.pdb TPI stream - type_index=0x5bbfc, size=0x8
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
            union word
            {
            public:
                float w_float;  // 0x0
                EA::Audio::Eapd::Symbol w_symbol;  // 0x0
                int w_index;  // 0x0
            };

            static_assert(sizeof(word) == 0x8, "EA::Audio::Eapd::word size mismatch vs pre-release PDB");
        }
    }
}
