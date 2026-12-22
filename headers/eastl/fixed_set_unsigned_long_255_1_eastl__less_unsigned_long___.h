#pragma once
namespace eastl { class less_unsigned_long_; }
#include "eastl/fixed_node_pool_20_255_4_0_1_.h"
#include "eastl/less_unsigned_long_.h"
#include "eastl/set_unsigned_long_eastl__less_unsigned_long__eastl__fixed_node_pool_20_255_4_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0x59136, size=0x142c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_set_unsigned_long_255_1_eastl__less_unsigned_long___ : public eastl::set_unsigned_long_eastl__less_unsigned_long__eastl__fixed_node_pool_20_255_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        char mBuffer[5120];  // 0x2c
    public:
        fixed_set_unsigned_long_255_1_eastl__less_unsigned_long___(const eastl::fixed_set_unsigned_long_255_1_eastl__less_unsigned_long___ *);
        fixed_set_unsigned_long_255_1_eastl__less_unsigned_long___(const eastl::less_unsigned_long_ *);
        fixed_set_unsigned_long_255_1_eastl__less_unsigned_long___();
        void swap(eastl::fixed_set_unsigned_long_255_1_eastl__less_unsigned_long___ *);
        void reset();
        unsigned int max_size();
        ~fixed_set_unsigned_long_255_1_eastl__less_unsigned_long___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_set_unsigned_long_255_1_eastl__less_unsigned_long___) == 0x142c, "eastl::fixed_set_unsigned_long_255_1_eastl__less_unsigned_long___ size mismatch vs pre-release PDB");
}
