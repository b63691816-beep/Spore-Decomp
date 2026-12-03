#pragma once
#include "EA/UTFWin/SerTypeInfo.h"
namespace EA { namespace UTFWin { class SerInfo; }}
namespace SP { class cSPUITextWin; }
// Generated from App1.pdb TPI stream - type_index=0x4fb4d, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class SerObjectType_cSPUITextWin_
        {
        public:
            static const EA::UTFWin::SerTypeInfo kTypeInfo;  // static const/member (value not captured)
            static void GetSerInfo(EA::UTFWin::SerInfo *, SP::cSPUITextWin *);
        };

        static_assert(sizeof(SerObjectType_cSPUITextWin_) == 0x1, "EA::UTFWin::SerObjectType_cSPUITextWin_ size mismatch vs pre-release PDB");
    }
}
