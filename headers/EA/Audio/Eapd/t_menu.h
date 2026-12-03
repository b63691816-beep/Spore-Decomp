#pragma once
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5ce64, size=0x3c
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
            class t_menu
            {
            public:
                EA::Audio::Eapd::_text object;  // 0x0
                EA::Audio::Eapd::_outlet * pDataOutlet;  // 0x28
                EA::Audio::Eapd::_outlet * pIndexOutlet;  // 0x2c
                int nSize;  // 0x30
                int nCapacity;  // 0x34
                EA::Audio::Eapd::_atom * pData;  // 0x38
            };

            static_assert(sizeof(t_menu) == 0x3c, "EA::Audio::Eapd::t_menu size mismatch vs pre-release PDB");
        }
    }
}
