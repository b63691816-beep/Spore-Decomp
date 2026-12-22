#pragma once
namespace eastl { class less_int_; }
#include "eastl/fixed_node_pool_20_32_4_0_1_.h"
#include "eastl/less_int_.h"
#include "eastl/set_int_eastl__less_int__eastl__fixed_node_pool_20_32_4_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0x2ded4, size=0x2c0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_set_int_32_1_eastl__less_int___ : public eastl::set_int_eastl__less_int__eastl__fixed_node_pool_20_32_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        char mBuffer[660];  // 0x2c
    public:
        fixed_set_int_32_1_eastl__less_int___(const eastl::fixed_set_int_32_1_eastl__less_int___ *);
        fixed_set_int_32_1_eastl__less_int___(const eastl::less_int_ *);
        fixed_set_int_32_1_eastl__less_int___();
        void swap(eastl::fixed_set_int_32_1_eastl__less_int___ *);
        void reset();
        unsigned int max_size();
        ~fixed_set_int_32_1_eastl__less_int___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_set_int_32_1_eastl__less_int___) == 0x2c0, "eastl::fixed_set_int_32_1_eastl__less_int___ size mismatch vs pre-release PDB");
}
