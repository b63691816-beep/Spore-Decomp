#pragma once
#include "EA/ResourceMan/Key.h"
#include "SP/Havok/cCachedShape.h"
// Generated from App1.pdb TPI stream - type_index=0x2eeb0, size=0x70
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    namespace Havok {
        class cCachedShape;
    }
}

namespace eastl {
    class pair_EA__ResourceMan__Key_const__SP__Havok__cCachedShape_
    {
    public:
        const EA::ResourceMan::Key first;  // 0x0
        SP::Havok::cCachedShape second;  // 0x10
        pair_EA__ResourceMan__Key_const__SP__Havok__cCachedShape_(const eastl::pair_EA__ResourceMan__Key_const__SP__Havok__cCachedShape_ *);
        pair_EA__ResourceMan__Key_const__SP__Havok__cCachedShape_(const EA::ResourceMan::Key *, const SP::Havok::cCachedShape *);
        pair_EA__ResourceMan__Key_const__SP__Havok__cCachedShape_();
    };

    static_assert(sizeof(pair_EA__ResourceMan__Key_const__SP__Havok__cCachedShape_) == 0x70, "eastl::pair_EA__ResourceMan__Key_const__SP__Havok__cCachedShape_ size mismatch vs pre-release PDB");
}
