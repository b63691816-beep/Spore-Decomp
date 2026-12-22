#pragma once
#include "EA/ResourceMan/Key.h"
// Generated from App1.pdb TPI stream - type_index=0x140fd, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cSpeciesProfile;
}

namespace eastl {
    class pair_EA__ResourceMan__Key_const__SP__cSpeciesProfile___
    {
    public:
        const EA::ResourceMan::Key first;  // 0x0
        SP::cSpeciesProfile * second;  // 0xc
        pair_EA__ResourceMan__Key_const__SP__cSpeciesProfile___(const EA::ResourceMan::Key *, SP::cSpeciesProfile * *);
        pair_EA__ResourceMan__Key_const__SP__cSpeciesProfile___();
    };

    static_assert(sizeof(pair_EA__ResourceMan__Key_const__SP__cSpeciesProfile___) == 0x10, "eastl::pair_EA__ResourceMan__Key_const__SP__cSpeciesProfile___ size mismatch vs pre-release PDB");
}
