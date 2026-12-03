#pragma once
#include "eastl/aligned_buffer_1536_4_.h"
#include "eastl/fixed_vector_allocator_4_384_4_0_1_.h"
#include "eastl/vector_float_eastl__fixed_vector_allocator_4_384_4_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0x29122, size=0x614
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_float_384_1_ : public eastl::vector_float_eastl__fixed_vector_allocator_4_384_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_1536_4_ mBuffer;  // 0x14
    public:
        fixed_vector_float_384_1_(const eastl::fixed_vector_float_384_1_ *);
        fixed_vector_float_384_1_(unsigned int, const float *);
        fixed_vector_float_384_1_(unsigned int);
        fixed_vector_float_384_1_();
        void swap(eastl::fixed_vector_float_384_1_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_float_384_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_float_384_1_) == 0x614, "eastl::fixed_vector_float_384_1_ size mismatch vs pre-release PDB");
}
