#pragma once
#include "EA/UTFWin/SerTypeInfo.h"
namespace EA { namespace UTFWin { class SerInfo; }}
namespace SP { class cSPUIBehaviorPredicateWinState; }
// Generated from App1.pdb TPI stream - type_index=0x4db8c, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class SerObjectType_cSPUIBehaviorPredicateWinState_
        {
        public:
            static const EA::UTFWin::SerTypeInfo kTypeInfo;  // static const/member (value not captured)
            static void GetSerInfo(EA::UTFWin::SerInfo *, SP::cSPUIBehaviorPredicateWinState *);
        };

        static_assert(sizeof(SerObjectType_cSPUIBehaviorPredicateWinState_) == 0x1, "EA::UTFWin::SerObjectType_cSPUIBehaviorPredicateWinState_ size mismatch vs pre-release PDB");
    }
}
