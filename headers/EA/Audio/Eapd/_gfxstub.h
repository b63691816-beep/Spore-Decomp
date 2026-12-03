#pragma once
#include "EA/Audio/Eapd/Symbol.h"
// Generated from App1.pdb TPI stream - type_index=0x5c753, size=0x18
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
            class _gfxstub;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _gfxstub
            {
            public:
                EA::Audio::Eapd::_class * x_pd;  // 0x0
                EA::Audio::Eapd::_class * * x_owner;  // 0x4
                void * x_key;  // 0x8
                EA::Audio::Eapd::Symbol x_sym;  // 0xc
                EA::Audio::Eapd::_gfxstub * x_next;  // 0x14
            };

            static_assert(sizeof(_gfxstub) == 0x18, "EA::Audio::Eapd::_gfxstub size mismatch vs pre-release PDB");
        }
    }
}
