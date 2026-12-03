#pragma once
#include "EA/Audio/Eapd/Symbol.h"
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5c7a7, size=0x3c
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
            class _guiconnect;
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
            class _guiconnect
            {
            public:
                EA::Audio::Eapd::_text x_obj;  // 0x0
                EA::Audio::Eapd::_class * * x_who;  // 0x28
                EA::Audio::Eapd::Symbol x_sym;  // 0x2c
                EA::Audio::Eapd::_guiconnect * x_next;  // 0x34
                EA::Audio::Eapd::_guiconnect * x_prev;  // 0x38
            };

            static_assert(sizeof(_guiconnect) == 0x3c, "EA::Audio::Eapd::_guiconnect size mismatch vs pre-release PDB");
        }
    }
}
