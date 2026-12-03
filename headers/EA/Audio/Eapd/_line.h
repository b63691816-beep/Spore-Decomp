#pragma once
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5cd99, size=0x70
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _clock;
        }
    }
}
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
            class _line
            {
            public:
                EA::Audio::Eapd::_text x_obj;  // 0x0
                EA::Audio::Eapd::_clock * x_clock;  // 0x28
                EA::Audio::Eapd::_outlet * x_line_outlet;  // 0x2c
                EA::Audio::Eapd::_outlet * x_done_outlet;  // 0x30
                double x_targettime;  // 0x38
                float x_targetval;  // 0x40
                double x_prevtime;  // 0x48
                float x_setval;  // 0x50
                int x_gotinlet;  // 0x54
                float x_grain;  // 0x58
                double x_1overtimediff;  // 0x60
                float x_in1val;  // 0x68
            };

            static_assert(sizeof(_line) == 0x70, "EA::Audio::Eapd::_line size mismatch vs pre-release PDB");
        }
    }
}
