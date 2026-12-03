#pragma once
#include "EA/Audio/Eapd/_alist.h"
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5ccdf, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _alist;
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
            class _list_prepend
            {
            public:
                EA::Audio::Eapd::_text x_obj;  // 0x0
                EA::Audio::Eapd::_alist x_alist;  // 0x28
            };

            static_assert(sizeof(_list_prepend) == 0x34, "EA::Audio::Eapd::_list_prepend size mismatch vs pre-release PDB");
        }
    }
}
