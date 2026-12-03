#pragma once
#include "EA/ResourceMan/Key.h"
#include "eastl/ListNodeBase.h"
// Generated from App1.pdb TPI stream - type_index=0x262bf, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace eastl {
    class ListNode_EA__ResourceMan__Key_ : public eastl::ListNodeBase
    {
    public:
        EA::ResourceMan::Key mValue;  // 0x8
        ListNode_EA__ResourceMan__Key_();
    };

    static_assert(sizeof(ListNode_EA__ResourceMan__Key_) == 0x14, "eastl::ListNode_EA__ResourceMan__Key_ size mismatch vs pre-release PDB");
}
