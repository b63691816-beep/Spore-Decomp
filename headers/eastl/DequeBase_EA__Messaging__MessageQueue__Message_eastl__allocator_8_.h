#pragma once
#include "EA/Messaging/MessageQueue_Message.h"
#include "eastl/allocator.h"
#include "eastl/DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message____1dbca3ad.h"
// Generated from App1.pdb TPI stream - type_index=0x3502, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}

namespace eastl {
    class DequeBase_EA__Messaging__MessageQueue__Message_eastl__allocator_8_
    {
    public:
        enum Side {
            kSideFront = 0,
            kSideBack = 1,
        };
        static const unsigned int kMinPtrArraySize;  // static const/member (value not captured)
        static const unsigned int kSubarraySize;  // static const/member (value not captured)
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kNodeSize;  // static const/member (value not captured)
    protected:
        EA::Messaging::MessageQueue_Message * * mpPtrArray;  // 0x0
        unsigned int mnPtrArraySize;  // 0x4
        eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ mItBegin;  // 0x8
        eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ mItEnd;  // 0x18
        eastl::allocator mAllocator;  // 0x28
    public:
        DequeBase_EA__Messaging__MessageQueue__Message_eastl__allocator_8_(const eastl::DequeBase_EA__Messaging__MessageQueue__Message_eastl__allocator_8_ *);
        DequeBase_EA__Messaging__MessageQueue__Message_eastl__allocator_8_(unsigned int, const eastl::allocator *);
        DequeBase_EA__Messaging__MessageQueue__Message_eastl__allocator_8_(const eastl::allocator *);
        ~DequeBase_EA__Messaging__MessageQueue__Message_eastl__allocator_8_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
    protected:
        EA::Messaging::MessageQueue_Message * DoAllocateSubarray();
        void DoFreeSubarray(EA::Messaging::MessageQueue_Message *);
        void DoFreeSubarrays(EA::Messaging::MessageQueue_Message * *, EA::Messaging::MessageQueue_Message * *);
        EA::Messaging::MessageQueue_Message * * DoAllocatePtrArray(unsigned int);
        void DoFreePtrArray(EA::Messaging::MessageQueue_Message * *, unsigned int);
        eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ DoReallocSubarray(unsigned int, eastl::DequeBase_EA__Messaging__MessageQueue__Message_eastl__allocator_8_::Side);
        void DoReallocPtrArray(unsigned int, eastl::DequeBase_EA__Messaging__MessageQueue__Message_eastl__allocator_8_::Side);
        void DoInit(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(DequeBase_EA__Messaging__MessageQueue__Message_eastl__allocator_8_) == 0x2c, "eastl::DequeBase_EA__Messaging__MessageQueue__Message_eastl__allocator_8_ size mismatch vs pre-release PDB");
}
