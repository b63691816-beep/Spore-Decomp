#pragma once
#include "EA/App/CanvasEventType.h"
// Generated from App1.pdb TPI stream - type_index=0x3b4b1, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace App {
        class Canvas;
    }
}
namespace EA {
    namespace App {
        enum CanvasEventType;
    }
}
namespace EA {
    namespace App {
        class CanvasMoveEvent;
    }
}
namespace EA {
    namespace App {
        class PreTranslateEvent;
    }
}
namespace EA {
    namespace App {
        class RequestQuitEvent;
    }
}
namespace EA {
    namespace App {
        class WinProcEvent;
    }
}
namespace EA {
    namespace Input {
        class Event;
    }
}

namespace EA {
    namespace App {
        class CanvasEvent
        {
        public:
            EA::App::CanvasEventType mCanvasEventType;  // 0x0
            EA::App::Canvas * mpCanvas;  // 0x4
            union { // overlapping PDB members (flattened union)
                EA::Input::Event * mpInputEvent;  // 0x8
                EA::App::CanvasMoveEvent * mpCanvasMoveEvent;  // 0x8
                EA::App::RequestQuitEvent * mpRequestQuitEvent;  // 0x8
                EA::App::PreTranslateEvent * mpPreTranslateEvent;  // 0x8
                EA::App::WinProcEvent * mpWinProcEvent;  // 0x8
            };
        };

        static_assert(sizeof(CanvasEvent) == 0xc, "EA::App::CanvasEvent size mismatch vs pre-release PDB");
    }
}
