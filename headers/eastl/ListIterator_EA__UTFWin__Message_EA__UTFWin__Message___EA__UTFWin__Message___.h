#pragma once
namespace EA { namespace UTFWin { class Message; }}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__UTFWin__Message_; }
#include "eastl/ListNode_EA__UTFWin__Message_.h"
// Generated from App1.pdb TPI stream - type_index=0x55b27, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_EA__UTFWin__Message_EA__UTFWin__Message___EA__UTFWin__Message___
    {
    public:
        eastl::ListNode_EA__UTFWin__Message_ * mpNode;  // 0x0
        ListIterator_EA__UTFWin__Message_EA__UTFWin__Message___EA__UTFWin__Message___(const eastl::ListIterator_EA__UTFWin__Message_EA__UTFWin__Message___EA__UTFWin__Message___ *);
        ListIterator_EA__UTFWin__Message_EA__UTFWin__Message___EA__UTFWin__Message___(const eastl::ListNodeBase *);
        ListIterator_EA__UTFWin__Message_EA__UTFWin__Message___EA__UTFWin__Message___();
        EA::UTFWin::Message * operator*();
        EA::UTFWin::Message * operator->();
        eastl::ListIterator_EA__UTFWin__Message_EA__UTFWin__Message___EA__UTFWin__Message___ operator++(int);
        eastl::ListIterator_EA__UTFWin__Message_EA__UTFWin__Message___EA__UTFWin__Message___ * operator++();
        eastl::ListIterator_EA__UTFWin__Message_EA__UTFWin__Message___EA__UTFWin__Message___ operator--(int);
        eastl::ListIterator_EA__UTFWin__Message_EA__UTFWin__Message___EA__UTFWin__Message___ * operator--();
    };

    static_assert(sizeof(ListIterator_EA__UTFWin__Message_EA__UTFWin__Message___EA__UTFWin__Message___) == 0x4, "eastl::ListIterator_EA__UTFWin__Message_EA__UTFWin__Message___EA__UTFWin__Message___ size mismatch vs pre-release PDB");
}
