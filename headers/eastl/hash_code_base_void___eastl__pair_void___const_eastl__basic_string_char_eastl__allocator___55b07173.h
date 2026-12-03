#pragma once
#include "eastl/mod_range_hashing.h"
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_void___; }
namespace eastl { class hash_node_eastl__pair_void___const_eastl__basic_string_char_eastl__allocator____0_; }
namespace eastl { class hash_void___; }
namespace eastl { class use_first_eastl__pair_void___const_eastl__basic_string_char_eastl__allocator_____; }
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/equal_to_void___.h"
#include "eastl/hash_node_eastl__pair_void___const_eastl__basic_string_char_eastl__allocator____0_.h"
#include "eastl/hash_void___.h"
#include "eastl/pair_void___const_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/use_first_eastl__pair_void___const_eastl__basic_string_char_eastl__allocator_____.h"
// Generated from App1.pdb TPI stream - type_index=0x426e2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class mod_range_hashing;
}

namespace eastl {
    class hash_code_base_void___eastl__pair_void___const_eastl__basic_string_char_eastl__allocator____eastl__use_first_eastl__pair_void___const_eastl__basic_string_char_eastl__allocator______eastl__equal_to_void____eastl__hash_void____eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    protected:
        eastl::use_first_eastl__pair_void___const_eastl__basic_string_char_eastl__allocator_____ mExtractKey;  // 0x0
        eastl::equal_to_void___ mEqual;  // 0x1
        eastl::hash_void___ m_h1;  // 0x2
        eastl::mod_range_hashing m_h2;  // 0x3
    public:
        eastl::hash_void___ hash_function();
        eastl::equal_to_void___ equal_function();
    protected:
        hash_code_base_void___eastl__pair_void___const_eastl__basic_string_char_eastl__allocator____eastl__use_first_eastl__pair_void___const_eastl__basic_string_char_eastl__allocator______eastl__equal_to_void____eastl__hash_void____eastl__mod_range_hashing_eastl__default_ranged_hash_0_(const eastl::use_first_eastl__pair_void___const_eastl__basic_string_char_eastl__allocator_____ *, const eastl::equal_to_void___ *, const eastl::hash_void___ *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *);
        unsigned int get_hash_code(void * *);
        unsigned int bucket_index(const eastl::hash_node_eastl__pair_void___const_eastl__basic_string_char_eastl__allocator____0_ *, unsigned int);
        unsigned int bucket_index(void * *, unsigned int, unsigned int);
        unsigned int bucket_index(unsigned int, unsigned int);
        bool8 compare(void * *, unsigned int, eastl::hash_node_eastl__pair_void___const_eastl__basic_string_char_eastl__allocator____0_ *);
        void copy_code(eastl::hash_node_eastl__pair_void___const_eastl__basic_string_char_eastl__allocator____0_ *, const eastl::hash_node_eastl__pair_void___const_eastl__basic_string_char_eastl__allocator____0_ *);
        void set_code(eastl::hash_node_eastl__pair_void___const_eastl__basic_string_char_eastl__allocator____0_ *, unsigned int);
        void base_swap(eastl::hash_code_base_void___eastl__pair_void___const_eastl__basic_string_char_eastl__allocator____eastl__use_first_eastl__pair_void___const_eastl__basic_string_char_eastl__allocator______eastl__equal_to_void____eastl__hash_void____eastl__mod_range_hashing_eastl__default_ranged_hash_0_ *);
    };

    static_assert(sizeof(hash_code_base_void___eastl__pair_void___const_eastl__basic_string_char_eastl__allocator____eastl__use_first_eastl__pair_void___const_eastl__basic_string_char_eastl__allocator______eastl__equal_to_void____eastl__hash_void____eastl__mod_range_hashing_eastl__default_ranged_hash_0_) == 0x4, "eastl::hash_code_base_void___eastl__pair_void___const_eastl__basic_string_char_eastl__allocator____eastl__use_first_eastl__pair_void___const_eastl__basic_string_char_eastl__allocator______eastl__equal_to_void____eastl__hash_void____eastl__mod_range_hashing_eastl__default_ranged_hash_0_ size mismatch vs pre-release PDB");
}
