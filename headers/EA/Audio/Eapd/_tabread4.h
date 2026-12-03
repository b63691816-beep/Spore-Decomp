#pragma once
#include "EA/Audio/Eapd/Symbol.h"
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5ce6f, size=0x30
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
            class _text;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _tabread4
            {
            public:
                EA::Audio::Eapd::_text x_obj;  // 0x0
                EA::Audio::Eapd::Symbol x_tablename;  // 0x28
            };

            static_assert(sizeof(_tabread4) == 0x30, "EA::Audio::Eapd::_tabread4 size mismatch vs pre-release PDB");
        }
    }
}
