#pragma once
#include "EA/RectT_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x3b4ba, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace App {
        class CanvasMoveEvent
        {
        public:
            unsigned int mCanvasMoveEventType;  // 0x0
            EA::RectT_int_ mRectClient;  // 0x4
            CanvasMoveEvent(const EA::App::CanvasMoveEvent *);
            CanvasMoveEvent();
        };

        static_assert(sizeof(CanvasMoveEvent) == 0x14, "EA::App::CanvasMoveEvent size mismatch vs pre-release PDB");
    }
}
