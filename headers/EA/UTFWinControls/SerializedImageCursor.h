#pragma once
#include "EA/Point2DT_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x565ef, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class Image;
    }
}

namespace EA {
    namespace UTFWinControls {
        class SerializedImageCursor
        {
        public:
            static const unsigned int kStructID;  // static const/member (value not captured)
            unsigned int mCursorId;  // 0x0
            EA::Point2DT_int_ mPickPoint;  // 0x4
            EA::UTFWin::Image * mpImage;  // 0xc
            SerializedImageCursor(const EA::UTFWinControls::SerializedImageCursor *);
            SerializedImageCursor();
        };

        static_assert(sizeof(SerializedImageCursor) == 0x10, "EA::UTFWinControls::SerializedImageCursor size mismatch vs pre-release PDB");
    }
}
