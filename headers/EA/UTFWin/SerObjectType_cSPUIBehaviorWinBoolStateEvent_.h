#pragma once
#include "EA/UTFWin/SerTypeInfo.h"
namespace EA { namespace UTFWin { class SerInfo; }}
namespace SP { class cSPUIBehaviorWinBoolStateEvent; }
// Generated from App1.pdb TPI stream - type_index=0x4db4b, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class SerObjectType_cSPUIBehaviorWinBoolStateEvent_
        {
        public:
            static const EA::UTFWin::SerTypeInfo kTypeInfo;  // static const/member (value not captured)
            static void GetSerInfo(EA::UTFWin::SerInfo *, SP::cSPUIBehaviorWinBoolStateEvent *);
        };

        static_assert(sizeof(SerObjectType_cSPUIBehaviorWinBoolStateEvent_) == 0x1, "EA::UTFWin::SerObjectType_cSPUIBehaviorWinBoolStateEvent_ size mismatch vs pre-release PDB");
    }
}
