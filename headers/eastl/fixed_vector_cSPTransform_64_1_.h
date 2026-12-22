#pragma once
#include "eastl/aligned_buffer_3584_4_.h"
#include "eastl/fixed_vector_allocator_56_64_4_0_1_.h"
#include "eastl/vector_cSPTransform_eastl__fixed_vector_allocator_56_64_4_0_1___.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x36f6d, size=0xe14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_cSPTransform_64_1_ : public eastl::vector_cSPTransform_eastl__fixed_vector_allocator_56_64_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_3584_4_ mBuffer;  // 0x14
    public:
        fixed_vector_cSPTransform_64_1_(const eastl::fixed_vector_cSPTransform_64_1_ *);
        fixed_vector_cSPTransform_64_1_(unsigned int, const cSPTransform *);
        fixed_vector_cSPTransform_64_1_(unsigned int);
        fixed_vector_cSPTransform_64_1_();
        void swap(eastl::fixed_vector_cSPTransform_64_1_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_cSPTransform_64_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_cSPTransform_64_1_) == 0xe14, "eastl::fixed_vector_cSPTransform_64_1_ size mismatch vs pre-release PDB");
}
