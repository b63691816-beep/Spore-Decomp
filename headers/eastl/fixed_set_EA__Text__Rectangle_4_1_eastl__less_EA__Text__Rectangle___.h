#pragma once
namespace eastl { class less_EA__Text__Rectangle_; }
#include "eastl/fixed_node_pool_32_4_4_0_1_.h"
#include "eastl/less_EA__Text__Rectangle_.h"
#include "eastl/set_EA__Text__Rectangle_eastl__less_EA__Text__Rectangle__eastl__fixed_node_pool_32_4_4_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0x51753, size=0xcc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_set_EA__Text__Rectangle_4_1_eastl__less_EA__Text__Rectangle___ : public eastl::set_EA__Text__Rectangle_eastl__less_EA__Text__Rectangle__eastl__fixed_node_pool_32_4_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        char mBuffer[160];  // 0x2c
    public:
        fixed_set_EA__Text__Rectangle_4_1_eastl__less_EA__Text__Rectangle___(const eastl::fixed_set_EA__Text__Rectangle_4_1_eastl__less_EA__Text__Rectangle___ *);
        fixed_set_EA__Text__Rectangle_4_1_eastl__less_EA__Text__Rectangle___(const eastl::less_EA__Text__Rectangle_ *);
        fixed_set_EA__Text__Rectangle_4_1_eastl__less_EA__Text__Rectangle___();
        void swap(eastl::fixed_set_EA__Text__Rectangle_4_1_eastl__less_EA__Text__Rectangle___ *);
        void reset();
        unsigned int max_size();
        ~fixed_set_EA__Text__Rectangle_4_1_eastl__less_EA__Text__Rectangle___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_set_EA__Text__Rectangle_4_1_eastl__less_EA__Text__Rectangle___) == 0xcc, "eastl::fixed_set_EA__Text__Rectangle_4_1_eastl__less_EA__Text__Rectangle___ size mismatch vs pre-release PDB");
}
