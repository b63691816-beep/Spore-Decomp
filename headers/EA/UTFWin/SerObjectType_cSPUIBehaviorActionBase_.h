#pragma once
#include "EA/UTFWin/SerTypeInfo.h"
namespace EA { namespace UTFWin { class SerInfo; }}
namespace SP { class cSPUIBehaviorActionBase; }
// Generated from App1.pdb TPI stream - type_index=0x4da4e, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class SerObjectType_cSPUIBehaviorActionBase_
        {
        public:
            static const EA::UTFWin::SerTypeInfo kTypeInfo;  // static const/member (value not captured)
            static void GetSerInfo(EA::UTFWin::SerInfo *, SP::cSPUIBehaviorActionBase *);
        };

        static_assert(sizeof(SerObjectType_cSPUIBehaviorActionBase_) == 0x1, "EA::UTFWin::SerObjectType_cSPUIBehaviorActionBase_ size mismatch vs pre-release PDB");
    }
}
