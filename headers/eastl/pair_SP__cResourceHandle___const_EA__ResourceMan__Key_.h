#pragma once
#include "EA/ResourceMan/Key.h"
// Generated from App1.pdb TPI stream - type_index=0x19111, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cResourceHandle;
}

namespace eastl {
    class pair_SP__cResourceHandle___const_EA__ResourceMan__Key_
    {
    public:
        SP::cResourceHandle * first;  // 0x0
        EA::ResourceMan::Key second;  // 0x4
        pair_SP__cResourceHandle___const_EA__ResourceMan__Key_(SP::cResourceHandle * *, const EA::ResourceMan::Key *);
        pair_SP__cResourceHandle___const_EA__ResourceMan__Key_();
    };

    static_assert(sizeof(pair_SP__cResourceHandle___const_EA__ResourceMan__Key_) == 0x10, "eastl::pair_SP__cResourceHandle___const_EA__ResourceMan__Key_ size mismatch vs pre-release PDB");
}
