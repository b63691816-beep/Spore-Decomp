#pragma once
#include "eastl/aligned_buffer_2048_2_.h"
#include "eastl/fixed_vector_allocator_2_1024_2_0_1_.h"
#include "eastl/vector_unsigned_short_eastl__fixed_vector_allocator_2_1024_2_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0x51b52, size=0x814
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_unsigned_short_1024_1_ : public eastl::vector_unsigned_short_eastl__fixed_vector_allocator_2_1024_2_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_2048_2_ mBuffer;  // 0x14
    public:
        fixed_vector_unsigned_short_1024_1_(const eastl::fixed_vector_unsigned_short_1024_1_ *);
        fixed_vector_unsigned_short_1024_1_(unsigned int, const unsigned short *);
        fixed_vector_unsigned_short_1024_1_(unsigned int);
        fixed_vector_unsigned_short_1024_1_();
        void swap(eastl::fixed_vector_unsigned_short_1024_1_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_unsigned_short_1024_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_unsigned_short_1024_1_) == 0x814, "eastl::fixed_vector_unsigned_short_1024_1_ size mismatch vs pre-release PDB");
}
