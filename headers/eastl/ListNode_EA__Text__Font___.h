#pragma once
#include "eastl/ListNodeBase.h"
// Generated from App1.pdb TPI stream - type_index=0x3a984, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class Font;
    }
}

namespace eastl {
    class ListNode_EA__Text__Font___ : public eastl::ListNodeBase
    {
    public:
        EA::Text::Font * mValue;  // 0x8
    };

    static_assert(sizeof(ListNode_EA__Text__Font___) == 0xc, "eastl::ListNode_EA__Text__Font___ size mismatch vs pre-release PDB");
}
