#pragma once
#include "SP/cSPSpaceTrading_eRareState.h"
#include "EA/ResourceMan/Key.h"
// Generated from App1.pdb TPI stream - type_index=0x22d0c, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace eastl {
    class pair_EA__ResourceMan__Key_const__enum_SP__cSPSpaceTrading__eRareState_
    {
    public:
        const EA::ResourceMan::Key first;  // 0x0
        SP::cSPSpaceTrading_eRareState second;  // 0xc
        pair_EA__ResourceMan__Key_const__enum_SP__cSPSpaceTrading__eRareState_(const EA::ResourceMan::Key *, const SP::cSPSpaceTrading_eRareState *);
        pair_EA__ResourceMan__Key_const__enum_SP__cSPSpaceTrading__eRareState_();
    };

    static_assert(sizeof(pair_EA__ResourceMan__Key_const__enum_SP__cSPSpaceTrading__eRareState_) == 0x10, "eastl::pair_EA__ResourceMan__Key_const__enum_SP__cSPSpaceTrading__eRareState_ size mismatch vs pre-release PDB");
}
