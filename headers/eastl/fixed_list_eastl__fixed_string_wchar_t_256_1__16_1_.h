#pragma once
namespace eastl { class fixed_string_wchar_t_256_1_; }
#include "eastl/fixed_node_pool_540_16_4_0_1_.h"
#include "eastl/fixed_string_wchar_t_256_1_.h"
#include "eastl/list_eastl__fixed_string_wchar_t_256_1__eastl__fixed_node_pool_540_16_4_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0x5723e, size=0x23f8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_list_eastl__fixed_string_wchar_t_256_1__16_1_ : public eastl::list_eastl__fixed_string_wchar_t_256_1__eastl__fixed_node_pool_540_16_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        char mBuffer[9180];  // 0x1c
    public:
        fixed_list_eastl__fixed_string_wchar_t_256_1__16_1_(const eastl::fixed_list_eastl__fixed_string_wchar_t_256_1__16_1_ *);
        fixed_list_eastl__fixed_string_wchar_t_256_1__16_1_(unsigned int, const eastl::fixed_string_wchar_t_256_1_ *);
        fixed_list_eastl__fixed_string_wchar_t_256_1__16_1_(unsigned int);
        fixed_list_eastl__fixed_string_wchar_t_256_1__16_1_();
        void swap(eastl::fixed_list_eastl__fixed_string_wchar_t_256_1__16_1_ *);
        void reset();
        unsigned int max_size();
        ~fixed_list_eastl__fixed_string_wchar_t_256_1__16_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_list_eastl__fixed_string_wchar_t_256_1__16_1_) == 0x23f8, "eastl::fixed_list_eastl__fixed_string_wchar_t_256_1__16_1_ size mismatch vs pre-release PDB");
}
