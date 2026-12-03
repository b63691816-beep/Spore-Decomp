#pragma once
#include "EA/UTFWin/SerCustomPropInfo.h"
namespace EA { namespace UTFWin { class ISerializer; }}
namespace EA { namespace UTFWin { class SerItem; }}
namespace EA { namespace UTFWin { class SerPropertyInfo; }}
// Generated from App1.pdb TPI stream - type_index=0x4fa6c, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class SerStructAdaptor_EA__UTFWin__cDropShadowDescriptor_
        {
        public:
            static const EA::UTFWin::SerCustomPropInfo kCustomPropInfo;  // static const/member (value not captured)
            static bool8 GetFieldInfo(EA::UTFWin::SerItem *, const EA::UTFWin::SerItem *, const EA::UTFWin::SerPropertyInfo *, EA::UTFWin::ISerializer *);
        };

        static_assert(sizeof(SerStructAdaptor_EA__UTFWin__cDropShadowDescriptor_) == 0x1, "EA::UTFWin::SerStructAdaptor_EA__UTFWin__cDropShadowDescriptor_ size mismatch vs pre-release PDB");
    }
}
