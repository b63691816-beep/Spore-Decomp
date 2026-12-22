#pragma once
#include "EA/Audio/Eapd/Symbol.h"
#include "EA/Audio/Eapd/_atom.h"
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5c7cb, size=0x90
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
            class _atom;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class _glist;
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
            class _gatom
            {
            public:
                EA::Audio::Eapd::_text a_text;  // 0x0
                EA::Audio::Eapd::_atom a_atom;  // 0x28
                EA::Audio::Eapd::_glist * a_glist;  // 0x34
                float a_toggle;  // 0x38
                float a_draghi;  // 0x3c
                float a_draglo;  // 0x40
                EA::Audio::Eapd::Symbol a_label;  // 0x44
                EA::Audio::Eapd::Symbol a_symfrom;  // 0x4c
                EA::Audio::Eapd::Symbol a_symto;  // 0x54
                char a_buf[40];  // 0x5c
                char a_shift;  // 0x84
                char a_wherelabel;  // 0x85
                EA::Audio::Eapd::Symbol a_expanded_to;  // 0x88
            };

            static_assert(sizeof(_gatom) == 0x90, "EA::Audio::Eapd::_gatom size mismatch vs pre-release PDB");
        }
    }
}
