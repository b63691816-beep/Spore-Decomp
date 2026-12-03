#pragma once
#include "EA/Audio/Eapd/Symbol.h"
#include "EA/Audio/Eapd/IVoiceParameterIterator.h"
#include "EA/Audio/Eapd/Play.h"
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5c8b6, size=0xec
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class Callback;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class Play;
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
            class t_play
            {
            public:
                EA::Audio::Eapd::_text object;  // 0x0
                EA::Audio::Eapd::Play play;  // 0x28
                EA::Audio::Eapd::Callback * pUpdateCallback;  // 0xe0
                EA::Audio::Eapd::_outlet * pDoneOutlet;  // 0xe4
                bool8 bIsDynamic;  // 0xe8
                ~t_play();
                t_play(const EA::Audio::Eapd::t_play *);
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(t_play) == 0xec, "EA::Audio::Eapd::t_play size mismatch vs pre-release PDB");
        }
    }
}
