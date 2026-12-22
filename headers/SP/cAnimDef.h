#pragma once
#include "SP/eBackground.h"
#include "SP/eBig.h"
#include "SP/eCellAnimation.h"
#include "SP/eCellPartType.h"
#include "SP/ePlayerType.h"
// Generated from App1.pdb TPI stream - type_index=0x19589, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eBackground;
}
namespace SP {
    enum eBig;
}
namespace SP {
    enum eCellAnimation;
}
namespace SP {
    enum eCellPartType;
}
namespace SP {
    enum ePlayerType;
}

namespace SP {
    class cAnimDef
    {
    public:
        SP::eCellAnimation anim;  // 0x0
        int key;  // 0x4
        float weight;  // 0x8
        SP::ePlayerType playerType;  // 0xc
        SP::eCellPartType requiredPart;  // 0x10
        bool8 idle;  // 0x14
        SP::eBig big;  // 0x18
        SP::eBackground background;  // 0x1c
    };

    static_assert(sizeof(cAnimDef) == 0x20, "SP::cAnimDef size mismatch vs pre-release PDB");
}
