#pragma once
namespace eastl { class pair_unsigned_int_SP__cFishingHotSpot_; }
#include "eastl/aligned_buffer_880_8_.h"
#include "eastl/fixed_vector_allocator_88_10_8_0_1_.h"
#include "eastl/pair_unsigned_int_SP__cFishingHotSpot_.h"
#include "eastl/vector_eastl__pair_unsigned_int_SP__cFishingHotSpot__eastl__fixed_vector_allocator_88_10_8_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0xeb9f, size=0x388
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_eastl__pair_unsigned_int_SP__cFishingHotSpot__10_1_ : public eastl::vector_eastl__pair_unsigned_int_SP__cFishingHotSpot__eastl__fixed_vector_allocator_88_10_8_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_880_8_ mBuffer;  // 0x18
    public:
        fixed_vector_eastl__pair_unsigned_int_SP__cFishingHotSpot__10_1_(const eastl::fixed_vector_eastl__pair_unsigned_int_SP__cFishingHotSpot__10_1_ *);
        fixed_vector_eastl__pair_unsigned_int_SP__cFishingHotSpot__10_1_(unsigned int, const eastl::pair_unsigned_int_SP__cFishingHotSpot_ *);
        fixed_vector_eastl__pair_unsigned_int_SP__cFishingHotSpot__10_1_(unsigned int);
        fixed_vector_eastl__pair_unsigned_int_SP__cFishingHotSpot__10_1_();
        void swap(eastl::fixed_vector_eastl__pair_unsigned_int_SP__cFishingHotSpot__10_1_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_eastl__pair_unsigned_int_SP__cFishingHotSpot__10_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_eastl__pair_unsigned_int_SP__cFishingHotSpot__10_1_) == 0x388, "eastl::fixed_vector_eastl__pair_unsigned_int_SP__cFishingHotSpot__10_1_ size mismatch vs pre-release PDB");
}
