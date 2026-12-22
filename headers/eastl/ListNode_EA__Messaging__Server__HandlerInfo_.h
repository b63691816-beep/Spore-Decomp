#pragma once
#include "eastl/ListNodeBase.h"
#include "EA/Messaging/Server_HandlerInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x50822, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListNode_EA__Messaging__Server__HandlerInfo_ : public eastl::ListNodeBase
    {
    public:
        EA::Messaging::Server_HandlerInfo mValue;  // 0x8
    };

    static_assert(sizeof(ListNode_EA__Messaging__Server__HandlerInfo_) == 0x1c, "eastl::ListNode_EA__Messaging__Server__HandlerInfo_ size mismatch vs pre-release PDB");
}
