#pragma once
#include "EA/ResourceMan/Key.h"
#include "SP/tRelationshipData.h"
// Generated from App1.pdb TPI stream - type_index=0x1b27e, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class tRelationshipData;
}

namespace eastl {
    class pair_EA__ResourceMan__Key_const__SP__tRelationshipData_
    {
    public:
        const EA::ResourceMan::Key first;  // 0x0
        SP::tRelationshipData second;  // 0xc
        pair_EA__ResourceMan__Key_const__SP__tRelationshipData_(const EA::ResourceMan::Key *, const SP::tRelationshipData *);
        pair_EA__ResourceMan__Key_const__SP__tRelationshipData_();
    };

    static_assert(sizeof(pair_EA__ResourceMan__Key_const__SP__tRelationshipData_) == 0x24, "eastl::pair_EA__ResourceMan__Key_const__SP__tRelationshipData_ size mismatch vs pre-release PDB");
}
