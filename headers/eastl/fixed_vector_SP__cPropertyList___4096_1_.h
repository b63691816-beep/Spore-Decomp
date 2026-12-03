#pragma once
namespace SP { class cPropertyList; }
#include "eastl/aligned_buffer_16384_4_.h"
#include "eastl/fixed_vector_allocator_4_4096_4_0_1_.h"
#include "eastl/vector_SP__cPropertyList___eastl__fixed_vector_allocator_4_4096_4_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0x43130, size=0x4014
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_SP__cPropertyList___4096_1_ : public eastl::vector_SP__cPropertyList___eastl__fixed_vector_allocator_4_4096_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_16384_4_ mBuffer;  // 0x14
    public:
        fixed_vector_SP__cPropertyList___4096_1_(const eastl::fixed_vector_SP__cPropertyList___4096_1_ *);
        fixed_vector_SP__cPropertyList___4096_1_(unsigned int, SP::cPropertyList * *);
        fixed_vector_SP__cPropertyList___4096_1_(unsigned int);
        fixed_vector_SP__cPropertyList___4096_1_();
        void swap(eastl::fixed_vector_SP__cPropertyList___4096_1_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_SP__cPropertyList___4096_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_SP__cPropertyList___4096_1_) == 0x4014, "eastl::fixed_vector_SP__cPropertyList___4096_1_ size mismatch vs pre-release PDB");
}
