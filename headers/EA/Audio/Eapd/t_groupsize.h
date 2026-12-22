#pragma once
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5c813, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class Instance;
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
            class t_groupsize
            {
            public:
                EA::Audio::Eapd::_text object;  // 0x0
                EA::Audio::Eapd::_outlet * pSizeOutlet;  // 0x28
                EA::Audio::Eapd::Instance * pInstance;  // 0x2c
            };

            static_assert(sizeof(t_groupsize) == 0x30, "EA::Audio::Eapd::t_groupsize size mismatch vs pre-release PDB");
        }
    }
}
