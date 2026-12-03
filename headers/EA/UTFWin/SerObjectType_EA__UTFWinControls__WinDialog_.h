#pragma once
#include "EA/UTFWin/SerTypeInfo.h"
namespace EA { namespace UTFWin { class SerInfo; }}
namespace EA { namespace UTFWinControls { class WinDialog; }}
// Generated from App1.pdb TPI stream - type_index=0x55fbd, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class SerObjectType_EA__UTFWinControls__WinDialog_
        {
        public:
            static const EA::UTFWin::SerTypeInfo kTypeInfo;  // static const/member (value not captured)
            static void GetSerInfo(EA::UTFWin::SerInfo *, EA::UTFWinControls::WinDialog *);
        };

        static_assert(sizeof(SerObjectType_EA__UTFWinControls__WinDialog_) == 0x1, "EA::UTFWin::SerObjectType_EA__UTFWinControls__WinDialog_ size mismatch vs pre-release PDB");
    }
}
