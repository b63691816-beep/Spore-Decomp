#pragma once
namespace eastl { class pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive___; }
#include "EA/AutoRefCount_EA__Audio__IPrimitive_.h"
#include "eastl/aligned_buffer_160_4_.h"
#include "eastl/fixed_vector_allocator_8_20_4_0_1_.h"
#include "eastl/pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive___.h"
#include "eastl/vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive____eastl__fixed_vec_8f0de72e.h"
// Generated from App1.pdb TPI stream - type_index=0xa686, size=0xb4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive____20_1_ : public eastl::vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive____eastl__fixed_vector_allocator_8_20_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_160_4_ mBuffer;  // 0x14
    public:
        fixed_vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive____20_1_(const eastl::fixed_vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive____20_1_ *);
        fixed_vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive____20_1_(unsigned int, const eastl::pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive___ *);
        fixed_vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive____20_1_(unsigned int);
        fixed_vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive____20_1_();
        void swap(eastl::fixed_vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive____20_1_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive____20_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive____20_1_) == 0xb4, "eastl::fixed_vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive____20_1_ size mismatch vs pre-release PDB");
}
