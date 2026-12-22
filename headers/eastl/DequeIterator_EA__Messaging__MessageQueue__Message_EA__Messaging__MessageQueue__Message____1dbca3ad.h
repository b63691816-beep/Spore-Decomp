#pragma once
#include "EA/Messaging/MessageQueue_Message.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x42ae, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_
    {
        class Decrement
        {
        };
        class Increment
        {
        };

    public:
        EA::Messaging::MessageQueue_Message * mpCurrent;  // 0x0
        EA::Messaging::MessageQueue_Message * mpBegin;  // 0x4
        EA::Messaging::MessageQueue_Message * mpEnd;  // 0x8
        EA::Messaging::MessageQueue_Message * * mpCurrentArrayPtr;  // 0xc
        DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_(const eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ *, eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_::Decrement);
        DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_(const eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ *, eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_::Increment);
        DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_(const eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ *);
        DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_(EA::Messaging::MessageQueue_Message * *, EA::Messaging::MessageQueue_Message *);
        DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_();
        EA::Messaging::MessageQueue_Message * operator->();
        EA::Messaging::MessageQueue_Message * operator*();
        eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ operator++(int);
        eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ * operator++();
        eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ operator--(int);
        eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ * operator--();
        eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ * operator+=(int);
        eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ * operator-=(int);
        eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ operator+(int);
        eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ operator-(int);
        eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ copy(const eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ *, const eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ *, eastl::integral_constant_bool_0_);
        eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ copy(const eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ *, const eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ *, eastl::integral_constant_bool_1_);
        void copy_backward(const eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ *, const eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ *, eastl::integral_constant_bool_0_);
        void copy_backward(const eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ *, const eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ *, eastl::integral_constant_bool_1_);
        void SetSubarray(EA::Messaging::MessageQueue_Message * *);
    };

    static_assert(sizeof(DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_) == 0x10, "eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ size mismatch vs pre-release PDB");
}
