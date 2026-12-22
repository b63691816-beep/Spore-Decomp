#pragma once
#include "EA/Audio/Eapd/_atom.h"
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5cc14, size=0x3c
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
            class _sel1
            {
            public:
                EA::Audio::Eapd::_text x_obj;  // 0x0
                EA::Audio::Eapd::_atom x_atom;  // 0x28
                EA::Audio::Eapd::_outlet * x_outlet1;  // 0x34
                EA::Audio::Eapd::_outlet * x_outlet2;  // 0x38
            };

            static_assert(sizeof(_sel1) == 0x3c, "EA::Audio::Eapd::_sel1 size mismatch vs pre-release PDB");
        }
    }
}
