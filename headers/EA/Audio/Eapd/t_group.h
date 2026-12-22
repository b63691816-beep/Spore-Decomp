#pragma once
#include "EA/Audio/Eapd/Symbol.h"
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5c811, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class Group;
        }
    }
}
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
            class Symbol;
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
            class t_group
            {
            public:
                EA::Audio::Eapd::_text object;  // 0x0
                EA::Audio::Eapd::_outlet * pSizeOutlet;  // 0x28
                EA::Audio::Eapd::Symbol name;  // 0x2c
                EA::Audio::Eapd::Group * pGroup;  // 0x34
                EA::Audio::Eapd::Instance * pInstance;  // 0x38
            };

            static_assert(sizeof(t_group) == 0x3c, "EA::Audio::Eapd::t_group size mismatch vs pre-release PDB");
        }
    }
}
