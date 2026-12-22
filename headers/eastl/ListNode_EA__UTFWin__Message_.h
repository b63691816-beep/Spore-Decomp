#pragma once
#include "EA/UTFWin/Message.h"
#include "eastl/ListNodeBase.h"
// Generated from App1.pdb TPI stream - type_index=0x55b07, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class Message;
    }
}

namespace eastl {
    class ListNode_EA__UTFWin__Message_ : public eastl::ListNodeBase
    {
    public:
        EA::UTFWin::Message mValue;  // 0x8
        ListNode_EA__UTFWin__Message_();
    };

    static_assert(sizeof(ListNode_EA__UTFWin__Message_) == 0x24, "eastl::ListNode_EA__UTFWin__Message_ size mismatch vs pre-release PDB");
}
