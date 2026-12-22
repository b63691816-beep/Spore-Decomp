#pragma once
#include "EA/Audio/Eapd/_text.h"
#include "EA/Audio/Eapd/t_atomtype.h"
// Generated from App1.pdb TPI stream - type_index=0x5cc18, size=0x38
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
            class _routeelement;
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
            enum t_atomtype;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _route
            {
            public:
                EA::Audio::Eapd::_text x_obj;  // 0x0
                EA::Audio::Eapd::t_atomtype x_type;  // 0x28
                long x_nelement;  // 0x2c
                EA::Audio::Eapd::_routeelement * x_vec;  // 0x30
                EA::Audio::Eapd::_outlet * x_rejectout;  // 0x34
            };

            static_assert(sizeof(_route) == 0x38, "EA::Audio::Eapd::_route size mismatch vs pre-release PDB");
        }
    }
}
