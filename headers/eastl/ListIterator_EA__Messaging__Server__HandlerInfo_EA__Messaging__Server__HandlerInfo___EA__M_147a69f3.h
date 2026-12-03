#pragma once
#include "EA/Messaging/Server_HandlerInfo.h"
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__Messaging__Server__HandlerInfo_; }
#include "eastl/ListNode_EA__Messaging__Server__HandlerInfo_.h"
// Generated from App1.pdb TPI stream - type_index=0x50910, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_EA__Messaging__Server__HandlerInfo_EA__Messaging__Server__HandlerInfo___EA__Messaging__Server__HandlerInfo___
    {
    public:
        eastl::ListNode_EA__Messaging__Server__HandlerInfo_ * mpNode;  // 0x0
        ListIterator_EA__Messaging__Server__HandlerInfo_EA__Messaging__Server__HandlerInfo___EA__Messaging__Server__HandlerInfo___(const eastl::ListIterator_EA__Messaging__Server__HandlerInfo_EA__Messaging__Server__HandlerInfo___EA__Messaging__Server__HandlerInfo___ *);
        ListIterator_EA__Messaging__Server__HandlerInfo_EA__Messaging__Server__HandlerInfo___EA__Messaging__Server__HandlerInfo___(const eastl::ListNodeBase *);
        ListIterator_EA__Messaging__Server__HandlerInfo_EA__Messaging__Server__HandlerInfo___EA__Messaging__Server__HandlerInfo___();
        EA::Messaging::Server_HandlerInfo * operator*();
        EA::Messaging::Server_HandlerInfo * operator->();
        eastl::ListIterator_EA__Messaging__Server__HandlerInfo_EA__Messaging__Server__HandlerInfo___EA__Messaging__Server__HandlerInfo___ operator++(int);
        eastl::ListIterator_EA__Messaging__Server__HandlerInfo_EA__Messaging__Server__HandlerInfo___EA__Messaging__Server__HandlerInfo___ * operator++();
        eastl::ListIterator_EA__Messaging__Server__HandlerInfo_EA__Messaging__Server__HandlerInfo___EA__Messaging__Server__HandlerInfo___ operator--(int);
        eastl::ListIterator_EA__Messaging__Server__HandlerInfo_EA__Messaging__Server__HandlerInfo___EA__Messaging__Server__HandlerInfo___ * operator--();
    };

    static_assert(sizeof(ListIterator_EA__Messaging__Server__HandlerInfo_EA__Messaging__Server__HandlerInfo___EA__Messaging__Server__HandlerInfo___) == 0x4, "eastl::ListIterator_EA__Messaging__Server__HandlerInfo_EA__Messaging__Server__HandlerInfo___EA__Messaging__Server__HandlerInfo___ size mismatch vs pre-release PDB");
}
