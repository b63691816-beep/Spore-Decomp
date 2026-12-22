#pragma once
#include "eastl/aligned_buffer_128_4_.h"
#include "eastl/fixed_vector_allocator_4_32_4_0_0_.h"
#include "eastl/vector_char_const___eastl__fixed_vector_allocator_4_32_4_0_0___.h"
// Generated from App1.pdb TPI stream - type_index=0x42916, size=0x90
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_char_const___32_0_ : public eastl::vector_char_const___eastl__fixed_vector_allocator_4_32_4_0_0___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_128_4_ mBuffer;  // 0x10
    public:
        fixed_vector_char_const___32_0_(const eastl::fixed_vector_char_const___32_0_ *);
        fixed_vector_char_const___32_0_(unsigned int, const char * *);
        fixed_vector_char_const___32_0_(unsigned int);
        fixed_vector_char_const___32_0_();
        void swap(eastl::fixed_vector_char_const___32_0_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_char_const___32_0_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_char_const___32_0_) == 0x90, "eastl::fixed_vector_char_const___32_0_ size mismatch vs pre-release PDB");
}
