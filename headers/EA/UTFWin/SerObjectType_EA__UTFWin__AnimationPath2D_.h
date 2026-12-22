#pragma once
#include "EA/UTFWin/SerTypeInfo.h"
namespace EA { namespace UTFWin { class AnimationPath2D; }}
namespace EA { namespace UTFWin { class SerInfo; }}
// Generated from App1.pdb TPI stream - type_index=0x556b9, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class SerObjectType_EA__UTFWin__AnimationPath2D_
        {
        public:
            static const EA::UTFWin::SerTypeInfo kTypeInfo;  // static const/member (value not captured)
            static void GetSerInfo(EA::UTFWin::SerInfo *, EA::UTFWin::AnimationPath2D *);
        };

        static_assert(sizeof(SerObjectType_EA__UTFWin__AnimationPath2D_) == 0x1, "EA::UTFWin::SerObjectType_EA__UTFWin__AnimationPath2D_ size mismatch vs pre-release PDB");
    }
}
