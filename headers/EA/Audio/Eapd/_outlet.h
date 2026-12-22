#pragma once
#include "EA/Audio/Eapd/Symbol.h"
// Generated from App1.pdb TPI stream - type_index=0x5c65b, size=0x1c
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
            class _outconnect;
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
            class _outlet
            {
            public:
                EA::Audio::Eapd::_text * o_owner;  // 0x0
                EA::Audio::Eapd::_outlet * o_next;  // 0x4
                EA::Audio::Eapd::_outconnect * o_connections;  // 0x8
                EA::Audio::Eapd::Symbol o_sym;  // 0xc
                EA::Audio::Eapd::Symbol o_desc;  // 0x14
            };

            static_assert(sizeof(_outlet) == 0x1c, "EA::Audio::Eapd::_outlet size mismatch vs pre-release PDB");
        }
    }
}
