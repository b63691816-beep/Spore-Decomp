#pragma once
#include "eastl/bitset_32_.h"
// Fix#43 family: cSPPlayMode.h holds SubModeParams_t BY VALUE (mPlayModeParams), so including
// it here is a genuine cycle. This file only uses cIModelWorld/cSPPlayMode/cSPPlayModeAnimation/
// cSPPlayModeUI BY POINTER - fwd-decls below are sufficient, the full-header includes
// (cSPPlayModePhotoBrowser.h, tMWAnimAction.h, tMWWorldType.h, cIModelWorld.h, cSPPlayMode.h,
// cSPPlayModeAnimation.h, cSPPlayModeUI.h) were all unnecessary and removed.
// Generated from App1.pdb TPI stream - type_index=0x1de5f, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIModelWorld;
}
namespace SP {
    class cSPPlayMode;
}
namespace SP {
    class cSPPlayModeAnimation;
}
namespace SP {
    class cSPPlayModeUI;
}

namespace SP {
    class SubModeParams_t
    {
    public:
        SP::cIModelWorld * modelWorld;  // 0x0
        eastl::bitset_32_ envInclude;  // 0x4
        eastl::bitset_32_ shadowInclude;  // 0x8
        eastl::bitset_32_ renderInclude;  // 0xc
        SP::cSPPlayModeUI * mUI;  // 0x10
        SP::cSPPlayModeAnimation * anim;  // 0x14
        SP::cSPPlayMode * playMode;  // 0x18
        SubModeParams_t();
    };

    static_assert(sizeof(SubModeParams_t) == 0x1c, "SP::SubModeParams_t size mismatch vs pre-release PDB");
}
