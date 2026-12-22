#pragma once
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5cd04, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _text;
        }
    }
}
union _LARGE_INTEGER;

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _cputime
            {
            public:
                EA::Audio::Eapd::_text x_obj;  // 0x0
                _LARGE_INTEGER x_kerneltime;  // 0x28
                _LARGE_INTEGER x_usertime;  // 0x30
                int x_warned;  // 0x38
            };

            static_assert(sizeof(_cputime) == 0x40, "EA::Audio::Eapd::_cputime size mismatch vs pre-release PDB");
        }
    }
}
