#pragma once
#include "EA/Messaging/MessageQueue_Message.h"
#include "eastl/DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message____1dbca3ad.h"
#include "eastl/iterator_std__random_access_iterator_tag_EA__Messaging__MessageQueue__Message_int_EA__Mess_4389f79b.h"
// Generated from App1.pdb TPI stream - type_index=0x50803, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator_eastl__DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8___ : public eastl::iterator_std__random_access_iterator_tag_EA__Messaging__MessageQueue__Message_int_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___
    {
    protected:
        eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ mIterator;  // 0x0
    public:
        reverse_iterator_eastl__DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8___(const eastl::reverse_iterator_eastl__DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8___ *);
        reverse_iterator_eastl__DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8___(eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_);
        reverse_iterator_eastl__DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8___();
        eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ base();
        EA::Messaging::MessageQueue_Message * operator*();
        EA::Messaging::MessageQueue_Message * operator->();
        eastl::reverse_iterator_eastl__DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8___ operator++(int);
        eastl::reverse_iterator_eastl__DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8___ * operator++();
        eastl::reverse_iterator_eastl__DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8___ operator--(int);
        eastl::reverse_iterator_eastl__DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8___ * operator--();
        eastl::reverse_iterator_eastl__DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8___ operator+(int);
        eastl::reverse_iterator_eastl__DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8___ * operator+=(int);
        eastl::reverse_iterator_eastl__DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8___ operator-(int);
        eastl::reverse_iterator_eastl__DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8___ * operator-=(int);
        EA::Messaging::MessageQueue_Message * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_eastl__DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8___) == 0x10, "eastl::reverse_iterator_eastl__DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8___ size mismatch vs pre-release PDB");
}
