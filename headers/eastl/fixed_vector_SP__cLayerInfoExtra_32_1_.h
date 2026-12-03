#pragma once
namespace SP { class cLayerInfoExtra; }
#include "eastl/aligned_buffer_640_4_.h"
#include "eastl/fixed_vector_allocator_20_32_4_0_1_.h"
#include "eastl/vector_SP__cLayerInfoExtra_eastl__fixed_vector_allocator_20_32_4_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0x49bff, size=0x294
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_SP__cLayerInfoExtra_32_1_ : public eastl::vector_SP__cLayerInfoExtra_eastl__fixed_vector_allocator_20_32_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_640_4_ mBuffer;  // 0x14
    public:
        fixed_vector_SP__cLayerInfoExtra_32_1_(const eastl::fixed_vector_SP__cLayerInfoExtra_32_1_ *);
        fixed_vector_SP__cLayerInfoExtra_32_1_(unsigned int, const SP::cLayerInfoExtra *);
        fixed_vector_SP__cLayerInfoExtra_32_1_(unsigned int);
        fixed_vector_SP__cLayerInfoExtra_32_1_();
        void swap(eastl::fixed_vector_SP__cLayerInfoExtra_32_1_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_SP__cLayerInfoExtra_32_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_SP__cLayerInfoExtra_32_1_) == 0x294, "eastl::fixed_vector_SP__cLayerInfoExtra_32_1_ size mismatch vs pre-release PDB");
}
