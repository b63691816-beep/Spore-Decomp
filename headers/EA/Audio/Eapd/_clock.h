#pragma once
#include "EA/Audio/Eapd/t_clockstate.h"
// Generated from App1.pdb TPI stream - type_index=0x5c63f, size=0x18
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
            enum t_clockstate;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _clock
            {
            public:
                double c_settime;  // 0x0
                EA::Audio::Eapd::t_clockstate c_state;  // 0x8
                void * c_owner;  // 0xc
                void (__near_c *c_fn)(void *);  // 0x10
                EA::Audio::Eapd::_clock * c_next;  // 0x14
            };

            static_assert(sizeof(_clock) == 0x18, "EA::Audio::Eapd::_clock size mismatch vs pre-release PDB");
        }
    }
}
