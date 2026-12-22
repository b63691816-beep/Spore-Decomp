#pragma once
#include "EA/Audio/Eapd/word.h"
// Generated from App1.pdb TPI stream - type_index=0x5cc25, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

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
            union word;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _selectelement
            {
            public:
                EA::Audio::Eapd::word e_w;  // 0x0
                EA::Audio::Eapd::_outlet * e_outlet;  // 0x8
            };

            static_assert(sizeof(_selectelement) == 0xc, "EA::Audio::Eapd::_selectelement size mismatch vs pre-release PDB");
        }
    }
}
