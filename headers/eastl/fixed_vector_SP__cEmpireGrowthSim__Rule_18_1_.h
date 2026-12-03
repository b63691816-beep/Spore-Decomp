#pragma once
#include "SP/cEmpireGrowthSim_Rule.h"
#include "eastl/aligned_buffer_792_4_.h"
#include "eastl/fixed_vector_allocator_44_18_4_0_1_.h"
#include "eastl/vector_SP__cEmpireGrowthSim__Rule_eastl__fixed_vector_allocator_44_18_4_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0x24c1d, size=0x32c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_SP__cEmpireGrowthSim__Rule_18_1_ : public eastl::vector_SP__cEmpireGrowthSim__Rule_eastl__fixed_vector_allocator_44_18_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_792_4_ mBuffer;  // 0x14
    public:
        fixed_vector_SP__cEmpireGrowthSim__Rule_18_1_(const eastl::fixed_vector_SP__cEmpireGrowthSim__Rule_18_1_ *);
        fixed_vector_SP__cEmpireGrowthSim__Rule_18_1_(unsigned int, const SP::cEmpireGrowthSim_Rule *);
        fixed_vector_SP__cEmpireGrowthSim__Rule_18_1_(unsigned int);
        fixed_vector_SP__cEmpireGrowthSim__Rule_18_1_();
        void swap(eastl::fixed_vector_SP__cEmpireGrowthSim__Rule_18_1_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_SP__cEmpireGrowthSim__Rule_18_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_SP__cEmpireGrowthSim__Rule_18_1_) == 0x32c, "eastl::fixed_vector_SP__cEmpireGrowthSim__Rule_18_1_ size mismatch vs pre-release PDB");
}
