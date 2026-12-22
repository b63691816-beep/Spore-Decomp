#pragma once
#include "EA/ResourceMan/Key.h"
#include "SP/cProjectedFootprint.h"
// Generated from App1.pdb TPI stream - type_index=0xdae6, size=0xc24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cProjectedFootprint;
}

namespace eastl {
    class pair_EA__ResourceMan__Key_const__SP__cProjectedFootprint_
    {
    public:
        const EA::ResourceMan::Key first;  // 0x0
        SP::cProjectedFootprint second;  // 0xc
        pair_EA__ResourceMan__Key_const__SP__cProjectedFootprint_(const eastl::pair_EA__ResourceMan__Key_const__SP__cProjectedFootprint_ *);
        pair_EA__ResourceMan__Key_const__SP__cProjectedFootprint_(const EA::ResourceMan::Key *, const SP::cProjectedFootprint *);
        pair_EA__ResourceMan__Key_const__SP__cProjectedFootprint_();
        ~pair_EA__ResourceMan__Key_const__SP__cProjectedFootprint_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_EA__ResourceMan__Key_const__SP__cProjectedFootprint_) == 0xc24, "eastl::pair_EA__ResourceMan__Key_const__SP__cProjectedFootprint_ size mismatch vs pre-release PDB");
}
