#pragma once
#include "EA/UTFWin/SerCustomPropInfo.h"
namespace EA { namespace UTFWin { class ISerializer; }}
namespace EA { namespace UTFWin { class SerItem; }}
namespace EA { namespace UTFWin { class SerPropertyInfo; }}
// Generated from App1.pdb TPI stream - type_index=0x4db1e, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class SerBaseAdapter_cSPUIBehaviorActionWinInterpolator_cSPUIBehaviorActionBase_
        {
        public:
            static bool8 GetFieldInfo(EA::UTFWin::SerItem *, const EA::UTFWin::SerItem *, const EA::UTFWin::SerPropertyInfo *, EA::UTFWin::ISerializer *);
            static const EA::UTFWin::SerCustomPropInfo kCustomPropInfo;  // static const/member (value not captured)
        };

        static_assert(sizeof(SerBaseAdapter_cSPUIBehaviorActionWinInterpolator_cSPUIBehaviorActionBase_) == 0x1, "EA::UTFWin::SerBaseAdapter_cSPUIBehaviorActionWinInterpolator_cSPUIBehaviorActionBase_ size mismatch vs pre-release PDB");
    }
}
