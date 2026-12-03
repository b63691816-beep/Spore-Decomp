#pragma once
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/fixed_node_pool_24_15_4_0_1_.h"
#include "eastl/list_eastl__basic_string_char_eastl__allocator__eastl__fixed_node_pool_24_15_4_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0xbca8, size=0x19c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_list_eastl__basic_string_char_eastl__allocator__15_1_ : public eastl::list_eastl__basic_string_char_eastl__allocator__eastl__fixed_node_pool_24_15_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        char mBuffer[384];  // 0x1c
    public:
        fixed_list_eastl__basic_string_char_eastl__allocator__15_1_(const eastl::fixed_list_eastl__basic_string_char_eastl__allocator__15_1_ *);
        fixed_list_eastl__basic_string_char_eastl__allocator__15_1_(unsigned int, const eastl::basic_string_char_eastl__allocator_ *);
        fixed_list_eastl__basic_string_char_eastl__allocator__15_1_(unsigned int);
        fixed_list_eastl__basic_string_char_eastl__allocator__15_1_();
        void swap(eastl::fixed_list_eastl__basic_string_char_eastl__allocator__15_1_ *);
        void reset();
        unsigned int max_size();
        ~fixed_list_eastl__basic_string_char_eastl__allocator__15_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_list_eastl__basic_string_char_eastl__allocator__15_1_) == 0x19c, "eastl::fixed_list_eastl__basic_string_char_eastl__allocator__15_1_ size mismatch vs pre-release PDB");
}
