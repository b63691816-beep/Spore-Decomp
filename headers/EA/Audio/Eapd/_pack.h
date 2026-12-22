#pragma once
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5cc09, size=0x34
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
            class _text;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _pack
            {
            public:
                EA::Audio::Eapd::_text x_obj;  // 0x0
                long x_n;  // 0x28
                EA::Audio::Eapd::_atom * x_vec;  // 0x2c
                EA::Audio::Eapd::_atom * x_outvec;  // 0x30
            };

            static_assert(sizeof(_pack) == 0x34, "EA::Audio::Eapd::_pack size mismatch vs pre-release PDB");
        }
    }
}
