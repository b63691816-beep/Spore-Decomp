#pragma once
namespace eastl { class fixed_vector_allocator_8_50_4_0_1_; }
namespace eastl { class pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate___; }
#include "EA/AutoRefCount_EA__Audio__PrimitiveAggregate_.h"
#include "eastl/fixed_vector_allocator_8_50_4_0_1_.h"
#include "eastl/pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate___.h"
// Generated from App1.pdb TPI stream - type_index=0x5aa80, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class VectorBase_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate____eastl__fixed_vector_allocator_8_50_4_0_1___
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate___ * mpBegin;  // 0x0
        eastl::pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate___ * mpEnd;  // 0x4
        eastl::pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate___ * mpCapacity;  // 0x8
        eastl::fixed_vector_allocator_8_50_4_0_1_ mAllocator;  // 0xc
    public:
        VectorBase_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate____eastl__fixed_vector_allocator_8_50_4_0_1___(const eastl::VectorBase_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate____eastl__fixed_vector_allocator_8_50_4_0_1___ *);
        VectorBase_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate____eastl__fixed_vector_allocator_8_50_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_8_50_4_0_1_ *);
        VectorBase_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate____eastl__fixed_vector_allocator_8_50_4_0_1___(const eastl::fixed_vector_allocator_8_50_4_0_1_ *);
        ~VectorBase_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate____eastl__fixed_vector_allocator_8_50_4_0_1___();
        eastl::fixed_vector_allocator_8_50_4_0_1_ * get_allocator();
        void set_allocator(const eastl::fixed_vector_allocator_8_50_4_0_1_ *);
    protected:
        eastl::pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate___ * DoAllocate(unsigned int);
        void DoFree(eastl::pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate___ *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate____eastl__fixed_vector_allocator_8_50_4_0_1___) == 0x14, "eastl::VectorBase_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate____eastl__fixed_vector_allocator_8_50_4_0_1___ size mismatch vs pre-release PDB");
}
