#pragma once
namespace SP { class cVehicle; }
#include "eastl/aligned_buffer_240_4_.h"
#include "eastl/fixed_vector_allocator_4_60_4_0_1_.h"
#include "eastl/vector_SP__cVehicle___eastl__fixed_vector_allocator_4_60_4_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0x1fd24, size=0x104
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_SP__cVehicle___60_1_ : public eastl::vector_SP__cVehicle___eastl__fixed_vector_allocator_4_60_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_240_4_ mBuffer;  // 0x14
    public:
        fixed_vector_SP__cVehicle___60_1_(const eastl::fixed_vector_SP__cVehicle___60_1_ *);
        fixed_vector_SP__cVehicle___60_1_(unsigned int, SP::cVehicle * *);
        fixed_vector_SP__cVehicle___60_1_(unsigned int);
        fixed_vector_SP__cVehicle___60_1_();
        void swap(eastl::fixed_vector_SP__cVehicle___60_1_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_SP__cVehicle___60_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_SP__cVehicle___60_1_) == 0x104, "eastl::fixed_vector_SP__cVehicle___60_1_ size mismatch vs pre-release PDB");
}
