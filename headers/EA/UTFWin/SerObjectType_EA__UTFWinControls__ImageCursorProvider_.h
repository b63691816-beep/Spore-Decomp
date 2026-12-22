#pragma once
#include "EA/UTFWin/SerTypeInfo.h"
namespace EA { namespace UTFWin { class SerInfo; }}
namespace EA { namespace UTFWinControls { class ImageCursorProvider; }}
// Generated from App1.pdb TPI stream - type_index=0x565e5, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class SerObjectType_EA__UTFWinControls__ImageCursorProvider_
        {
        public:
            static const EA::UTFWin::SerTypeInfo kTypeInfo;  // static const/member (value not captured)
            static void GetSerInfo(EA::UTFWin::SerInfo *, EA::UTFWinControls::ImageCursorProvider *);
        };

        static_assert(sizeof(SerObjectType_EA__UTFWinControls__ImageCursorProvider_) == 0x1, "EA::UTFWin::SerObjectType_EA__UTFWinControls__ImageCursorProvider_ size mismatch vs pre-release PDB");
    }
}
