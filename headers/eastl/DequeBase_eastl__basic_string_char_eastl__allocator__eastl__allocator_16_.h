#pragma once
#include "eastl/allocator.h"
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "eastl/DequeIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__a_b4286938.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xce52, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}

namespace eastl {
    class DequeBase_eastl__basic_string_char_eastl__allocator__eastl__allocator_16_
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
        eastl::basic_string_char_eastl__allocator_ * * mpPtrArray;  // 0x0
        unsigned int mnPtrArraySize;  // 0x4
        eastl::DequeIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____16_ mItBegin;  // 0x8
        eastl::DequeIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____16_ mItEnd;  // 0x18
        eastl::allocator mAllocator;  // 0x28
    public:
        DequeBase_eastl__basic_string_char_eastl__allocator__eastl__allocator_16_(const eastl::DequeBase_eastl__basic_string_char_eastl__allocator__eastl__allocator_16_ *);
        DequeBase_eastl__basic_string_char_eastl__allocator__eastl__allocator_16_(unsigned int, const eastl::allocator *);
        DequeBase_eastl__basic_string_char_eastl__allocator__eastl__allocator_16_(const eastl::allocator *);
        ~DequeBase_eastl__basic_string_char_eastl__allocator__eastl__allocator_16_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
    protected:
        eastl::basic_string_char_eastl__allocator_ * DoAllocateSubarray();
        void DoFreeSubarray(eastl::basic_string_char_eastl__allocator_ *);
        void DoFreeSubarrays(eastl::basic_string_char_eastl__allocator_ * *, eastl::basic_string_char_eastl__allocator_ * *);
        eastl::basic_string_char_eastl__allocator_ * * DoAllocatePtrArray(unsigned int);
        void DoFreePtrArray(eastl::basic_string_char_eastl__allocator_ * *, unsigned int);
        eastl::DequeIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____16_ DoReallocSubarray(unsigned int, eastl::DequeBase_eastl__basic_string_char_eastl__allocator__eastl__allocator_16_::Side);
        void DoReallocPtrArray(unsigned int, eastl::DequeBase_eastl__basic_string_char_eastl__allocator__eastl__allocator_16_::Side);
        void DoInit(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(DequeBase_eastl__basic_string_char_eastl__allocator__eastl__allocator_16_) == 0x2c, "eastl::DequeBase_eastl__basic_string_char_eastl__allocator__eastl__allocator_16_ size mismatch vs pre-release PDB");
}
