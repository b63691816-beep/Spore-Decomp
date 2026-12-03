#pragma once
namespace eastl { class pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate___; }
#include "EA/AutoRefCount_EA__Audio__PrimitiveAggregate_.h"
#include "eastl/aligned_buffer_400_4_.h"
#include "eastl/fixed_vector_allocator_8_50_4_0_1_.h"
#include "eastl/pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate___.h"
#include "eastl/vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate____eastl__f_661b6faf.h"
// Generated from App1.pdb TPI stream - type_index=0x5ab9c, size=0x1a4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate____50_1_ : public eastl::vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate____eastl__fixed_vector_allocator_8_50_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_400_4_ mBuffer;  // 0x14
    public:
        fixed_vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate____50_1_(const eastl::fixed_vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate____50_1_ *);
        fixed_vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate____50_1_(unsigned int, const eastl::pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate___ *);
        fixed_vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate____50_1_(unsigned int);
        fixed_vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate____50_1_();
        void swap(eastl::fixed_vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate____50_1_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate____50_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate____50_1_) == 0x1a4, "eastl::fixed_vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate____50_1_ size mismatch vs pre-release PDB");
}
