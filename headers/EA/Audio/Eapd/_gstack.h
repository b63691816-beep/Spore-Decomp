#pragma once
#include "EA/Audio/Eapd/Symbol.h"
// Generated from App1.pdb TPI stream - type_index=0x5c64f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class Symbol;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class _class;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class _gstack;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _gstack
            {
            public:
                EA::Audio::Eapd::_class * * g_what;  // 0x0
                EA::Audio::Eapd::Symbol g_loadingabstraction;  // 0x4
                EA::Audio::Eapd::_gstack * g_next;  // 0xc
            };

            static_assert(sizeof(_gstack) == 0x10, "EA::Audio::Eapd::_gstack size mismatch vs pre-release PDB");
        }
    }
}
