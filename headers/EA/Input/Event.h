#pragma once
#include "EA/Input/ButtonEvent.h"
#include "EA/Input/CharEvent.h"
#include "EA/Input/DeviceType.h"
#include "EA/Input/EventType.h"
#include "EA/Input/KeyEvent.h"
#include "EA/Input/MouseButtonEvent.h"
#include "EA/Input/MouseMoveEvent.h"
#include "EA/Input/MouseWheelEvent.h"
#include "EA/Input/StickEvent.h"
// Generated from App1.pdb TPI stream - type_index=0x3b07c, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Input {
        class ButtonEvent;
    }
}
namespace EA {
    namespace Input {
        class CharEvent;
    }
}
namespace EA {
    namespace Input {
        enum DeviceType;
    }
}
namespace EA {
    namespace Input {
        enum EventType;
    }
}
namespace EA {
    namespace Input {
        class KeyEvent;
    }
}
namespace EA {
    namespace Input {
        class MouseButtonEvent;
    }
}
namespace EA {
    namespace Input {
        class MouseMoveEvent;
    }
}
namespace EA {
    namespace Input {
        class MouseWheelEvent;
    }
}
namespace EA {
    namespace Input {
        class StickEvent;
    }
}

namespace EA {
    namespace Input {
        class Event
        {
        public:
            EA::Input::DeviceType mDeviceType;  // 0x0
            unsigned int mnDeviceIndex;  // 0x4
            EA::Input::EventType mEventType;  // 0x8
            union {  // views of the same storage (PDB dump had them flattened)
                EA::Input::KeyEvent mKeyEvent;  // 0xc
                EA::Input::CharEvent mCharEvent;  // 0xc
                EA::Input::ButtonEvent mButtonEvent;  // 0xc
                EA::Input::StickEvent mStickEvent;  // 0xc
                EA::Input::MouseButtonEvent mMouseButtonEvent;  // 0xc
                EA::Input::MouseMoveEvent mMouseMoveEvent;  // 0xc
                EA::Input::MouseWheelEvent mMouseWheelEvent;  // 0xc
            };
        };

        static_assert(sizeof(Event) == 0x20, "EA::Input::Event size mismatch vs pre-release PDB");
    }
}
