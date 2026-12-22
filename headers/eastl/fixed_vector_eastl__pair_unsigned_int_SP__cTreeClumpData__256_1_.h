#pragma once
namespace eastl { class pair_unsigned_int_SP__cTreeClumpData_; }
#include "eastl/aligned_buffer_1503232_8_.h"
#include "eastl/fixed_vector_allocator_5872_256_8_0_1_.h"
#include "eastl/pair_unsigned_int_SP__cTreeClumpData_.h"
#include "eastl/vector_eastl__pair_unsigned_int_SP__cTreeClumpData__eastl__fixed_vector_allocator_5872_256_8_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0xc8ce, size=0x16f018
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_eastl__pair_unsigned_int_SP__cTreeClumpData__256_1_ : public eastl::vector_eastl__pair_unsigned_int_SP__cTreeClumpData__eastl__fixed_vector_allocator_5872_256_8_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_1503232_8_ mBuffer;  // 0x18
    public:
        fixed_vector_eastl__pair_unsigned_int_SP__cTreeClumpData__256_1_(const eastl::fixed_vector_eastl__pair_unsigned_int_SP__cTreeClumpData__256_1_ *);
        fixed_vector_eastl__pair_unsigned_int_SP__cTreeClumpData__256_1_(unsigned int, const eastl::pair_unsigned_int_SP__cTreeClumpData_ *);
        fixed_vector_eastl__pair_unsigned_int_SP__cTreeClumpData__256_1_(unsigned int);
        fixed_vector_eastl__pair_unsigned_int_SP__cTreeClumpData__256_1_();
        void swap(eastl::fixed_vector_eastl__pair_unsigned_int_SP__cTreeClumpData__256_1_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_eastl__pair_unsigned_int_SP__cTreeClumpData__256_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_eastl__pair_unsigned_int_SP__cTreeClumpData__256_1_) == 0x16f018, "eastl::fixed_vector_eastl__pair_unsigned_int_SP__cTreeClumpData__256_1_ size mismatch vs pre-release PDB");
}
