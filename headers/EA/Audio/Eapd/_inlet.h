#pragma once
#include "EA/Audio/Eapd/Symbol.h"
#include "EA/Audio/Eapd/inletunion.h"
// Generated from App1.pdb TPI stream - type_index=0x5c657, size=0x28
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
            class _inlet;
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
            union inletunion;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _inlet
            {
            public:
                EA::Audio::Eapd::_class * i_pd;  // 0x0
                EA::Audio::Eapd::_inlet * i_next;  // 0x4
                EA::Audio::Eapd::_text * i_owner;  // 0x8
                EA::Audio::Eapd::_class * * i_dest;  // 0xc
                EA::Audio::Eapd::Symbol i_symfrom;  // 0x10
                EA::Audio::Eapd::inletunion i_un;  // 0x18
                EA::Audio::Eapd::Symbol i_desc;  // 0x20
            };

            static_assert(sizeof(_inlet) == 0x28, "EA::Audio::Eapd::_inlet size mismatch vs pre-release PDB");
        }
    }
}
