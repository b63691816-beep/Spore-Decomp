#pragma once
#include "EA/Audio/Eapd/_messresponder.h"
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5c7c9, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _clock;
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
            class _messresponder;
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
            class _message
            {
            public:
                EA::Audio::Eapd::_text m_text;  // 0x0
                EA::Audio::Eapd::_messresponder m_messresponder;  // 0x28
                EA::Audio::Eapd::_glist * m_glist;  // 0x30
                EA::Audio::Eapd::_clock * m_clock;  // 0x34
            };

            static_assert(sizeof(_message) == 0x38, "EA::Audio::Eapd::_message size mismatch vs pre-release PDB");
        }
    }
}
