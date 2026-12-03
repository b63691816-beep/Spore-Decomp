#pragma once
#include "SP/cEffectsModel_tDispatchData.h"
#include "eastl/aligned_buffer_48_4_.h"
#include "eastl/fixed_vector_allocator_12_4_4_0_1_.h"
#include "eastl/vector_SP__cEffectsModel__tDispatchData_eastl__fixed_vector_allocator_12_4_4_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0x461f2, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_SP__cEffectsModel__tDispatchData_4_1_ : public eastl::vector_SP__cEffectsModel__tDispatchData_eastl__fixed_vector_allocator_12_4_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_48_4_ mBuffer;  // 0x14
    public:
        fixed_vector_SP__cEffectsModel__tDispatchData_4_1_(const eastl::fixed_vector_SP__cEffectsModel__tDispatchData_4_1_ *);
        fixed_vector_SP__cEffectsModel__tDispatchData_4_1_(unsigned int, const SP::cEffectsModel_tDispatchData *);
        fixed_vector_SP__cEffectsModel__tDispatchData_4_1_(unsigned int);
        fixed_vector_SP__cEffectsModel__tDispatchData_4_1_();
        void swap(eastl::fixed_vector_SP__cEffectsModel__tDispatchData_4_1_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_SP__cEffectsModel__tDispatchData_4_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_SP__cEffectsModel__tDispatchData_4_1_) == 0x44, "eastl::fixed_vector_SP__cEffectsModel__tDispatchData_4_1_ size mismatch vs pre-release PDB");
}
