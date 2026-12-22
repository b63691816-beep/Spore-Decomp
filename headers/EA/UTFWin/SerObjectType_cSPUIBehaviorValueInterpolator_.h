#pragma once
#include "EA/UTFWin/SerTypeInfo.h"
namespace EA { namespace UTFWin { class SerInfo; }}
namespace SP { class cSPUIBehaviorValueInterpolator; }
// Generated from App1.pdb TPI stream - type_index=0x10bba, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class SerObjectType_cSPUIBehaviorValueInterpolator_
        {
        public:
            static const EA::UTFWin::SerTypeInfo kTypeInfo;  // static const/member (value not captured)
            static void GetSerInfo(EA::UTFWin::SerInfo *, SP::cSPUIBehaviorValueInterpolator *);
        };

        static_assert(sizeof(SerObjectType_cSPUIBehaviorValueInterpolator_) == 0x1, "EA::UTFWin::SerObjectType_cSPUIBehaviorValueInterpolator_ size mismatch vs pre-release PDB");
    }
}
