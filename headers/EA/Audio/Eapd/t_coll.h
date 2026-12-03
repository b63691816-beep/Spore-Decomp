#pragma once
#include "EA/Audio/Eapd/Collection.h"
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5cacd, size=0xd4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class Collection;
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
            class t_coll
            {
            public:
                EA::Audio::Eapd::_text object;  // 0x0
                EA::Audio::Eapd::Collection collection;  // 0x28
                EA::Audio::Eapd::_glist * pCanvas;  // 0xc8
                EA::Audio::Eapd::_outlet * pKeyout;  // 0xcc
                EA::Audio::Eapd::_outlet * pValout;  // 0xd0
                ~t_coll();
                t_coll(const EA::Audio::Eapd::t_coll *);
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(t_coll) == 0xd4, "EA::Audio::Eapd::t_coll size mismatch vs pre-release PDB");
        }
    }
}
