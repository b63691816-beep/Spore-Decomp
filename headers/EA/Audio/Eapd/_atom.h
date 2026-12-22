#pragma once
#include "EA/Audio/Eapd/t_atomtype.h"
#include "EA/Audio/Eapd/word.h"
// Generated from App1.pdb TPI stream - type_index=0x5bbc4, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            enum t_atomtype;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            union word;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _atom
            {
            public:
                EA::Audio::Eapd::t_atomtype a_type;  // 0x0
                EA::Audio::Eapd::word a_w;  // 0x4
            };

            static_assert(sizeof(_atom) == 0xc, "EA::Audio::Eapd::_atom size mismatch vs pre-release PDB");
        }
    }
}
