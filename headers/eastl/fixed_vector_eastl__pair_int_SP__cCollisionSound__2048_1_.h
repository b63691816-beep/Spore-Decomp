#pragma once
namespace eastl { class pair_int_SP__cCollisionSound_; }
#include "eastl/aligned_buffer_90112_4_.h"
#include "eastl/fixed_vector_allocator_44_2048_4_0_1_.h"
#include "eastl/pair_int_SP__cCollisionSound_.h"
#include "eastl/vector_eastl__pair_int_SP__cCollisionSound__eastl__fixed_vector_allocator_44_2048_4_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0x191bc, size=0x16014
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_eastl__pair_int_SP__cCollisionSound__2048_1_ : public eastl::vector_eastl__pair_int_SP__cCollisionSound__eastl__fixed_vector_allocator_44_2048_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_90112_4_ mBuffer;  // 0x14
    public:
        fixed_vector_eastl__pair_int_SP__cCollisionSound__2048_1_(const eastl::fixed_vector_eastl__pair_int_SP__cCollisionSound__2048_1_ *);
        fixed_vector_eastl__pair_int_SP__cCollisionSound__2048_1_(unsigned int, const eastl::pair_int_SP__cCollisionSound_ *);
        fixed_vector_eastl__pair_int_SP__cCollisionSound__2048_1_(unsigned int);
        fixed_vector_eastl__pair_int_SP__cCollisionSound__2048_1_();
        void swap(eastl::fixed_vector_eastl__pair_int_SP__cCollisionSound__2048_1_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_eastl__pair_int_SP__cCollisionSound__2048_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_eastl__pair_int_SP__cCollisionSound__2048_1_) == 0x16014, "eastl::fixed_vector_eastl__pair_int_SP__cCollisionSound__2048_1_ size mismatch vs pre-release PDB");
}
