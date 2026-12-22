#pragma once
#include "EA/UTFWin/SerTypeInfo.h"
namespace EA { namespace UTFWin { class CustomDrawable; }}
namespace EA { namespace UTFWin { class SerInfo; }}
// Generated from App1.pdb TPI stream - type_index=0x5564c, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class SerObjectType_EA__UTFWin__CustomDrawable_
        {
        public:
            static const EA::UTFWin::SerTypeInfo kTypeInfo;  // static const/member (value not captured)
            static void GetSerInfo(EA::UTFWin::SerInfo *, EA::UTFWin::CustomDrawable *);
        };

        static_assert(sizeof(SerObjectType_EA__UTFWin__CustomDrawable_) == 0x1, "EA::UTFWin::SerObjectType_EA__UTFWin__CustomDrawable_ size mismatch vs pre-release PDB");
    }
}
