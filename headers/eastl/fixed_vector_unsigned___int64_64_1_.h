#pragma once
#include "eastl/aligned_buffer_512_8_.h"
#include "eastl/fixed_vector_allocator_8_64_8_0_1_.h"
#include "eastl/vector_unsigned___int64_eastl__fixed_vector_allocator_8_64_8_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0x1820e, size=0x218
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_unsigned___int64_64_1_ : public eastl::vector_unsigned___int64_eastl__fixed_vector_allocator_8_64_8_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_512_8_ mBuffer;  // 0x18
    public:
        fixed_vector_unsigned___int64_64_1_(const eastl::fixed_vector_unsigned___int64_64_1_ *);
        fixed_vector_unsigned___int64_64_1_(unsigned int, const uint64 *);
        fixed_vector_unsigned___int64_64_1_(unsigned int);
        fixed_vector_unsigned___int64_64_1_();
        void swap(eastl::fixed_vector_unsigned___int64_64_1_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_unsigned___int64_64_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_unsigned___int64_64_1_) == 0x218, "eastl::fixed_vector_unsigned___int64_64_1_ size mismatch vs pre-release PDB");
}
