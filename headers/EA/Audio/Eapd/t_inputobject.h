#pragma once
#include "EA/Audio/Eapd/InputType.h"
#include "EA/Audio/Eapd/Symbol.h"
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5bb39, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class InputManager;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            enum InputType;
        }
    }
}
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
            class t_inputobject;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class t_inputobject
            {
            public:
                EA::Audio::Eapd::_text object;  // 0x0
                EA::Audio::Eapd::_outlet * pOutlet;  // 0x28
                EA::Audio::Eapd::Symbol name;  // 0x2c
                EA::Audio::Eapd::InputType type;  // 0x34
                bool8 bPaused;  // 0x38
                EA::Audio::Eapd::InputManager * pInputManager;  // 0x3c
                EA::Audio::Eapd::t_inputobject * pNext;  // 0x40
            };

            static_assert(sizeof(t_inputobject) == 0x44, "EA::Audio::Eapd::t_inputobject size mismatch vs pre-release PDB");
        }
    }
}
