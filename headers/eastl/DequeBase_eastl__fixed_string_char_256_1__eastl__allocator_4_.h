#pragma once
#include "eastl/allocator.h"
namespace eastl { class fixed_string_char_256_1_; }
#include "eastl/DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fix_0343bcce.h"
#include "eastl/fixed_string_char_256_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x326d5, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}

namespace eastl {
    class DequeBase_eastl__fixed_string_char_256_1__eastl__allocator_4_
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
        eastl::fixed_string_char_256_1_ * * mpPtrArray;  // 0x0
        unsigned int mnPtrArraySize;  // 0x4
        eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ mItBegin;  // 0x8
        eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ mItEnd;  // 0x18
        eastl::allocator mAllocator;  // 0x28
    public:
        DequeBase_eastl__fixed_string_char_256_1__eastl__allocator_4_(const eastl::DequeBase_eastl__fixed_string_char_256_1__eastl__allocator_4_ *);
        DequeBase_eastl__fixed_string_char_256_1__eastl__allocator_4_(unsigned int, const eastl::allocator *);
        DequeBase_eastl__fixed_string_char_256_1__eastl__allocator_4_(const eastl::allocator *);
        ~DequeBase_eastl__fixed_string_char_256_1__eastl__allocator_4_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
    protected:
        eastl::fixed_string_char_256_1_ * DoAllocateSubarray();
        void DoFreeSubarray(eastl::fixed_string_char_256_1_ *);
        void DoFreeSubarrays(eastl::fixed_string_char_256_1_ * *, eastl::fixed_string_char_256_1_ * *);
        eastl::fixed_string_char_256_1_ * * DoAllocatePtrArray(unsigned int);
        void DoFreePtrArray(eastl::fixed_string_char_256_1_ * *, unsigned int);
        eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ DoReallocSubarray(unsigned int, eastl::DequeBase_eastl__fixed_string_char_256_1__eastl__allocator_4_::Side);
        void DoReallocPtrArray(unsigned int, eastl::DequeBase_eastl__fixed_string_char_256_1__eastl__allocator_4_::Side);
        void DoInit(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(DequeBase_eastl__fixed_string_char_256_1__eastl__allocator_4_) == 0x2c, "eastl::DequeBase_eastl__fixed_string_char_256_1__eastl__allocator_4_ size mismatch vs pre-release PDB");
}
