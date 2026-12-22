#pragma once
#include "EA/ResourceMan/Key.h"
// Generated from App1.pdb TPI stream - type_index=0x175e5, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace eastl {
    class hash_node_EA__ResourceMan__Key_0_
    {
    public:
        EA::ResourceMan::Key mValue;  // 0x0
        eastl::hash_node_EA__ResourceMan__Key_0_ * mpNext;  // 0xc
        hash_node_EA__ResourceMan__Key_0_();
    };

    static_assert(sizeof(hash_node_EA__ResourceMan__Key_0_) == 0x10, "eastl::hash_node_EA__ResourceMan__Key_0_ size mismatch vs pre-release PDB");
}
