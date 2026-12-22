#pragma once
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5cd9d, size=0x58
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
            class _text;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class t_hang;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class t_pipeout;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class t_pipe
            {
            public:
                EA::Audio::Eapd::_text x_obj;  // 0x0
                int x_noutputs;  // 0x28
                int x_nhangs;  // 0x2c
                float x_deltime;  // 0x30
                double x_settime;  // 0x38
                EA::Audio::Eapd::t_pipeout * x_outputs;  // 0x40
                EA::Audio::Eapd::t_hang * x_hangs;  // 0x44
                EA::Audio::Eapd::t_hang * x_activehangs;  // 0x48
                EA::Audio::Eapd::t_hang * x_freehangs;  // 0x4c
                EA::Audio::Eapd::_clock * x_clock;  // 0x50
            };

            static_assert(sizeof(t_pipe) == 0x58, "EA::Audio::Eapd::t_pipe size mismatch vs pre-release PDB");
        }
    }
}
