#pragma once
#include "eastl/mod_range_hashing.h"
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_eastl__basic_string_wchar_t_eastl__allocator___; }
namespace eastl { class hash_eastl__basic_string_wchar_t_eastl__allocator___; }
namespace eastl { class hash_node_eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__unsigned_int__0_; }
namespace eastl { class use_first_eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__unsigned_int___; }
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/equal_to_eastl__basic_string_wchar_t_eastl__allocator___.h"
#include "eastl/hash_eastl__basic_string_wchar_t_eastl__allocator___.h"
#include "eastl/hash_node_eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__unsigned_int__0_.h"
#include "eastl/pair_eastl__basic_string_wchar_t_eastl__allocator__const__unsigned_int_.h"
#include "eastl/use_first_eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__unsigned_int___.h"
// Generated from App1.pdb TPI stream - type_index=0x4b899, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class mod_range_hashing;
}

namespace eastl {
    class hash_code_base_eastl__basic_string_wchar_t_eastl__allocator__eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__unsigned_int__eastl__use_first_eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__unsigned_int____eastl__equal_to_eastl__basic_string_wchar_t_eastl__allocator____eastl__hash_eastl__basic_string_wchar_t_eastl__allocator____eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    protected:
        eastl::use_first_eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__unsigned_int___ mExtractKey;  // 0x0
        eastl::equal_to_eastl__basic_string_wchar_t_eastl__allocator___ mEqual;  // 0x1
        eastl::hash_eastl__basic_string_wchar_t_eastl__allocator___ m_h1;  // 0x2
        eastl::mod_range_hashing m_h2;  // 0x3
    public:
        eastl::hash_eastl__basic_string_wchar_t_eastl__allocator___ hash_function();
        eastl::equal_to_eastl__basic_string_wchar_t_eastl__allocator___ equal_function();
    protected:
        hash_code_base_eastl__basic_string_wchar_t_eastl__allocator__eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__unsigned_int__eastl__use_first_eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__unsigned_int____eastl__equal_to_eastl__basic_string_wchar_t_eastl__allocator____eastl__hash_eastl__basic_string_wchar_t_eastl__allocator____eastl__mod_range_hashing_eastl__default_ranged_hash_0_(const eastl::use_first_eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__unsigned_int___ *, const eastl::equal_to_eastl__basic_string_wchar_t_eastl__allocator___ *, const eastl::hash_eastl__basic_string_wchar_t_eastl__allocator___ *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *);
        unsigned int get_hash_code(const eastl::basic_string_wchar_t_eastl__allocator_ *);
        unsigned int bucket_index(const eastl::hash_node_eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__unsigned_int__0_ *, unsigned int);
        unsigned int bucket_index(const eastl::basic_string_wchar_t_eastl__allocator_ *, unsigned int, unsigned int);
        unsigned int bucket_index(unsigned int, unsigned int);
        bool8 compare(const eastl::basic_string_wchar_t_eastl__allocator_ *, unsigned int, eastl::hash_node_eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__unsigned_int__0_ *);
        void copy_code(eastl::hash_node_eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__unsigned_int__0_ *, const eastl::hash_node_eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__unsigned_int__0_ *);
        void set_code(eastl::hash_node_eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__unsigned_int__0_ *, unsigned int);
        void base_swap(eastl::hash_code_base_eastl__basic_string_wchar_t_eastl__allocator__eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__unsigned_int__eastl__use_first_eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__unsigned_int____eastl__equal_to_eastl__basic_string_wchar_t_eastl__allocator____eastl__hash_eastl__basic_string_wchar_t_eastl__allocator____eastl__mod_range_hashing_eastl__default_ranged_hash_0_ *);
    };

    static_assert(sizeof(hash_code_base_eastl__basic_string_wchar_t_eastl__allocator__eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__unsigned_int__eastl__use_first_eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__unsigned_int____eastl__equal_to_eastl__basic_string_wchar_t_eastl__allocator____eastl__hash_eastl__basic_string_wchar_t_eastl__allocator____eastl__mod_range_hashing_eastl__default_ranged_hash_0_) == 0x4, "eastl::hash_code_base_eastl__basic_string_wchar_t_eastl__allocator__eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__unsigned_int__eastl__use_first_eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__unsigned_int____eastl__equal_to_eastl__basic_string_wchar_t_eastl__allocator____eastl__hash_eastl__basic_string_wchar_t_eastl__allocator____eastl__mod_range_hashing_eastl__default_ranged_hash_0_ size mismatch vs pre-release PDB");
}
