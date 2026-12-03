#pragma once
#include "eastl/allocator.h"
namespace eastl { class pair_float_unsigned_int_; }
#include "eastl/DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pai_f52e9632.h"
#include "eastl/pair_float_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x3f760, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}

namespace eastl {
    class DequeBase_eastl__pair_float_unsigned_int__eastl__allocator_32_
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
        eastl::pair_float_unsigned_int_ * * mpPtrArray;  // 0x0
        unsigned int mnPtrArraySize;  // 0x4
        eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_ mItBegin;  // 0x8
        eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_ mItEnd;  // 0x18
        eastl::allocator mAllocator;  // 0x28
    public:
        DequeBase_eastl__pair_float_unsigned_int__eastl__allocator_32_(const eastl::DequeBase_eastl__pair_float_unsigned_int__eastl__allocator_32_ *);
        DequeBase_eastl__pair_float_unsigned_int__eastl__allocator_32_(unsigned int, const eastl::allocator *);
        DequeBase_eastl__pair_float_unsigned_int__eastl__allocator_32_(const eastl::allocator *);
        ~DequeBase_eastl__pair_float_unsigned_int__eastl__allocator_32_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
    protected:
        eastl::pair_float_unsigned_int_ * DoAllocateSubarray();
        void DoFreeSubarray(eastl::pair_float_unsigned_int_ *);
        void DoFreeSubarrays(eastl::pair_float_unsigned_int_ * *, eastl::pair_float_unsigned_int_ * *);
        eastl::pair_float_unsigned_int_ * * DoAllocatePtrArray(unsigned int);
        void DoFreePtrArray(eastl::pair_float_unsigned_int_ * *, unsigned int);
        eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_ DoReallocSubarray(unsigned int, eastl::DequeBase_eastl__pair_float_unsigned_int__eastl__allocator_32_::Side);
        void DoReallocPtrArray(unsigned int, eastl::DequeBase_eastl__pair_float_unsigned_int__eastl__allocator_32_::Side);
        void DoInit(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(DequeBase_eastl__pair_float_unsigned_int__eastl__allocator_32_) == 0x2c, "eastl::DequeBase_eastl__pair_float_unsigned_int__eastl__allocator_32_ size mismatch vs pre-release PDB");
}
