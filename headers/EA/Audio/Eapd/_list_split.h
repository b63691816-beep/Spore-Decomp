#pragma once
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5ccd7, size=0x38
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
            class _text;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _list_split
            {
            public:
                EA::Audio::Eapd::_text x_obj;  // 0x0
                float x_f;  // 0x28
                EA::Audio::Eapd::_outlet * x_out1;  // 0x2c
                EA::Audio::Eapd::_outlet * x_out2;  // 0x30
                EA::Audio::Eapd::_outlet * x_out3;  // 0x34
            };

            static_assert(sizeof(_list_split) == 0x38, "EA::Audio::Eapd::_list_split size mismatch vs pre-release PDB");
        }
    }
}
