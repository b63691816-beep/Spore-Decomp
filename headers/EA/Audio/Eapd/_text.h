#pragma once
#include "EA/Audio/Eapd/Symbol.h"
#include "EA/Audio/Eapd/_gobj.h"
// Generated from App1.pdb TPI stream - type_index=0x5bb29, size=0x28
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
            class _binbuf;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class _gobj;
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
            class _outlet;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _text
            {
            public:
                EA::Audio::Eapd::_gobj te_g;  // 0x0
                EA::Audio::Eapd::_binbuf * te_binbuf;  // 0x8
                EA::Audio::Eapd::_outlet * te_outlet;  // 0xc
                EA::Audio::Eapd::_inlet * te_inlet;  // 0x10
                short te_xpix;  // 0x14
                short te_ypix;  // 0x16
                short te_width;  // 0x18
                unsigned int te_type : 2;  // 0x1c
                EA::Audio::Eapd::Symbol te_desc;  // 0x20
            };

            static_assert(sizeof(_text) == 0x28, "EA::Audio::Eapd::_text size mismatch vs pre-release PDB");
        }
    }
}
