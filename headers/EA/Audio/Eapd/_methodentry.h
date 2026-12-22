#pragma once
#include "EA/Audio/Eapd/Symbol.h"
#include "EA/Audio/Eapd/t_atomtype.h"
// Generated from App1.pdb TPI stream - type_index=0x5c594, size=0x24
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
            enum t_atomtype;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _methodentry
            {
            public:
                EA::Audio::Eapd::Symbol me_name;  // 0x0
                void (__near_c *me_fun)(void *, ...);  // 0x8
                EA::Audio::Eapd::t_atomtype me_arg[6];  // 0xc  (was [24] in PDB dump: dim was bytes, sizeof(t_atomtype)=4)
            };

            static_assert(sizeof(_methodentry) == 0x24, "EA::Audio::Eapd::_methodentry size mismatch vs pre-release PDB");
        }
    }
}
