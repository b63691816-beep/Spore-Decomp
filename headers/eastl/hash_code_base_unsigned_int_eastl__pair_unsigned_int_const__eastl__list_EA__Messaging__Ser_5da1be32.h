#pragma once
#include "eastl/mod_range_hashing.h"
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_unsigned_int_; }
namespace eastl { class hash_node_eastl__pair_unsigned_int_const__eastl__list_EA__Messaging__Server__HandlerInfo_eastl__allocator_____0_; }
namespace eastl { class hash_unsigned_int_; }
namespace eastl { class use_first_eastl__pair_unsigned_int_const__eastl__list_EA__Messaging__Server__HandlerInfo_eastl__allocator______; }
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_node_eastl__pair_unsigned_int_const__eastl__list_EA__Messaging__Server__HandlerInfo_e_a38c186e.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/list_EA__Messaging__Server__HandlerInfo_eastl__allocator_.h"
#include "eastl/pair_unsigned_int_const__eastl__list_EA__Messaging__Server__HandlerInfo_eastl__allocator____.h"
#include "eastl/use_first_eastl__pair_unsigned_int_const__eastl__list_EA__Messaging__Server__HandlerInfo_e_102c20b0.h"
// Generated from App1.pdb TPI stream - type_index=0x3adf, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class mod_range_hashing;
}

namespace eastl {
    class hash_code_base_unsigned_int_eastl__pair_unsigned_int_const__eastl__list_EA__Messaging__Server__HandlerInfo_eastl__allocator_____eastl__use_first_eastl__pair_unsigned_int_const__eastl__list_EA__Messaging__Server__HandlerInfo_eastl__allocator_______eastl__equal_to_unsigned_int__eastl__hash_unsigned_int__eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    protected:
        eastl::use_first_eastl__pair_unsigned_int_const__eastl__list_EA__Messaging__Server__HandlerInfo_eastl__allocator______ mExtractKey;  // 0x0
        eastl::equal_to_unsigned_int_ mEqual;  // 0x1
        eastl::hash_unsigned_int_ m_h1;  // 0x2
        eastl::mod_range_hashing m_h2;  // 0x3
    public:
        eastl::hash_unsigned_int_ hash_function();
        eastl::equal_to_unsigned_int_ equal_function();
    protected:
        hash_code_base_unsigned_int_eastl__pair_unsigned_int_const__eastl__list_EA__Messaging__Server__HandlerInfo_eastl__allocator_____eastl__use_first_eastl__pair_unsigned_int_const__eastl__list_EA__Messaging__Server__HandlerInfo_eastl__allocator_______eastl__equal_to_unsigned_int__eastl__hash_unsigned_int__eastl__mod_range_hashing_eastl__default_ranged_hash_0_(const eastl::use_first_eastl__pair_unsigned_int_const__eastl__list_EA__Messaging__Server__HandlerInfo_eastl__allocator______ *, const eastl::equal_to_unsigned_int_ *, const eastl::hash_unsigned_int_ *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *);
        unsigned int get_hash_code(const unsigned int *);
        unsigned int bucket_index(const eastl::hash_node_eastl__pair_unsigned_int_const__eastl__list_EA__Messaging__Server__HandlerInfo_eastl__allocator_____0_ *, unsigned int);
        unsigned int bucket_index(const unsigned int *, unsigned int, unsigned int);
        unsigned int bucket_index(unsigned int, unsigned int);
        bool8 compare(const unsigned int *, unsigned int, eastl::hash_node_eastl__pair_unsigned_int_const__eastl__list_EA__Messaging__Server__HandlerInfo_eastl__allocator_____0_ *);
        void copy_code(eastl::hash_node_eastl__pair_unsigned_int_const__eastl__list_EA__Messaging__Server__HandlerInfo_eastl__allocator_____0_ *, const eastl::hash_node_eastl__pair_unsigned_int_const__eastl__list_EA__Messaging__Server__HandlerInfo_eastl__allocator_____0_ *);
        void set_code(eastl::hash_node_eastl__pair_unsigned_int_const__eastl__list_EA__Messaging__Server__HandlerInfo_eastl__allocator_____0_ *, unsigned int);
        void base_swap(eastl::hash_code_base_unsigned_int_eastl__pair_unsigned_int_const__eastl__list_EA__Messaging__Server__HandlerInfo_eastl__allocator_____eastl__use_first_eastl__pair_unsigned_int_const__eastl__list_EA__Messaging__Server__HandlerInfo_eastl__allocator_______eastl__equal_to_unsigned_int__eastl__hash_unsigned_int__eastl__mod_range_hashing_eastl__default_ranged_hash_0_ *);
    };

    static_assert(sizeof(hash_code_base_unsigned_int_eastl__pair_unsigned_int_const__eastl__list_EA__Messaging__Server__HandlerInfo_eastl__allocator_____eastl__use_first_eastl__pair_unsigned_int_const__eastl__list_EA__Messaging__Server__HandlerInfo_eastl__allocator_______eastl__equal_to_unsigned_int__eastl__hash_unsigned_int__eastl__mod_range_hashing_eastl__default_ranged_hash_0_) == 0x4, "eastl::hash_code_base_unsigned_int_eastl__pair_unsigned_int_const__eastl__list_EA__Messaging__Server__HandlerInfo_eastl__allocator_____eastl__use_first_eastl__pair_unsigned_int_const__eastl__list_EA__Messaging__Server__HandlerInfo_eastl__allocator_______eastl__equal_to_unsigned_int__eastl__hash_unsigned_int__eastl__mod_range_hashing_eastl__default_ranged_hash_0_ size mismatch vs pre-release PDB");
}
