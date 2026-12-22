#pragma once
#include "EA/ResourceMan/Key.h"
#include "SP/cBakeInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x3586d, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cBakeInfo;
}

namespace eastl {
    class pair_EA__ResourceMan__Key_SP__cBakeInfo_
    {
    public:
        EA::ResourceMan::Key first;  // 0x0
        SP::cBakeInfo second;  // 0xc
        pair_EA__ResourceMan__Key_SP__cBakeInfo_(const EA::ResourceMan::Key *, const SP::cBakeInfo *);
        pair_EA__ResourceMan__Key_SP__cBakeInfo_();
    };

    static_assert(sizeof(pair_EA__ResourceMan__Key_SP__cBakeInfo_) == 0x14, "eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ size mismatch vs pre-release PDB");
}
