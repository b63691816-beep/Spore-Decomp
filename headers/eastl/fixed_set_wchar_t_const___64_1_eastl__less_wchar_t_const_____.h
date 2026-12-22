#pragma once
namespace eastl { class less_wchar_t_const___; }
#include "eastl/fixed_node_pool_20_64_4_0_1_.h"
#include "eastl/less_wchar_t_const___.h"
#include "eastl/set_wchar_t_const___eastl__less_wchar_t_const____eastl__fixed_node_pool_20_64_4_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0x5355b, size=0x540
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_set_wchar_t_const___64_1_eastl__less_wchar_t_const_____ : public eastl::set_wchar_t_const___eastl__less_wchar_t_const____eastl__fixed_node_pool_20_64_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        char mBuffer[1300];  // 0x2c
    public:
        fixed_set_wchar_t_const___64_1_eastl__less_wchar_t_const_____(const eastl::fixed_set_wchar_t_const___64_1_eastl__less_wchar_t_const_____ *);
        fixed_set_wchar_t_const___64_1_eastl__less_wchar_t_const_____(const eastl::less_wchar_t_const___ *);
        fixed_set_wchar_t_const___64_1_eastl__less_wchar_t_const_____();
        void swap(eastl::fixed_set_wchar_t_const___64_1_eastl__less_wchar_t_const_____ *);
        void reset();
        unsigned int max_size();
        ~fixed_set_wchar_t_const___64_1_eastl__less_wchar_t_const_____();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_set_wchar_t_const___64_1_eastl__less_wchar_t_const_____) == 0x540, "eastl::fixed_set_wchar_t_const___64_1_eastl__less_wchar_t_const_____ size mismatch vs pre-release PDB");
}
