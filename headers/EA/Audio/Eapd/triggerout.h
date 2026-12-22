#pragma once
#include "EA/Audio/Eapd/t_triggertype.h"
// Generated from App1.pdb TPI stream - type_index=0x5cc1c, size=0x8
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
            enum t_triggertype;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class triggerout
            {
            public:
                EA::Audio::Eapd::t_triggertype u_type;  // 0x0
                EA::Audio::Eapd::_outlet * u_outlet;  // 0x4
            };

            static_assert(sizeof(triggerout) == 0x8, "EA::Audio::Eapd::triggerout size mismatch vs pre-release PDB");
        }
    }
}
