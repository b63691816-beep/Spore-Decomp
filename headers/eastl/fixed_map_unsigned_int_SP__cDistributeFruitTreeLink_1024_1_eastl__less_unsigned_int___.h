#pragma once
namespace eastl { class less_unsigned_int_; }
#include "eastl/fixed_node_pool_56_1024_8_0_1_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_SP__cDistributeFruitTreeLink_eastl__less_unsigned_int__eastl__fixed_node__1dd87522.h"
// Generated from App1.pdb TPI stream - type_index=0x1a46f, size=0xe064
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_map_unsigned_int_SP__cDistributeFruitTreeLink_1024_1_eastl__less_unsigned_int___ : public eastl::map_unsigned_int_SP__cDistributeFruitTreeLink_eastl__less_unsigned_int__eastl__fixed_node_pool_56_1024_8_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        char mBuffer[57400];  // 0x2c
    public:
        fixed_map_unsigned_int_SP__cDistributeFruitTreeLink_1024_1_eastl__less_unsigned_int___(const eastl::fixed_map_unsigned_int_SP__cDistributeFruitTreeLink_1024_1_eastl__less_unsigned_int___ *);
        fixed_map_unsigned_int_SP__cDistributeFruitTreeLink_1024_1_eastl__less_unsigned_int___(const eastl::less_unsigned_int_ *);
        fixed_map_unsigned_int_SP__cDistributeFruitTreeLink_1024_1_eastl__less_unsigned_int___();
        void swap(eastl::fixed_map_unsigned_int_SP__cDistributeFruitTreeLink_1024_1_eastl__less_unsigned_int___ *);
        void reset();
        unsigned int max_size();
        ~fixed_map_unsigned_int_SP__cDistributeFruitTreeLink_1024_1_eastl__less_unsigned_int___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_map_unsigned_int_SP__cDistributeFruitTreeLink_1024_1_eastl__less_unsigned_int___) == 0xe064, "eastl::fixed_map_unsigned_int_SP__cDistributeFruitTreeLink_1024_1_eastl__less_unsigned_int___ size mismatch vs pre-release PDB");
}
