#pragma once
#include "eastl/mod_range_hashing.h"
namespace SP { class cSpatialObject; }
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_SP__cSpatialObject___; }
namespace eastl { class hash_SP__cSpatialObject___; }
namespace eastl { class hash_node_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_; }
namespace eastl { class use_first_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy_____; }
#include "eastl/equal_to_SP__cSpatialObject___.h"
#include "eastl/hash_SP__cSpatialObject___.h"
#include "eastl/hash_node_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_.h"
#include "eastl/pair_SP__cSpatialObject___const_SP__SPCreatureProxy___.h"
#include "eastl/use_first_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy_____.h"
// Generated from App1.pdb TPI stream - type_index=0x2f421, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class mod_range_hashing;
}

namespace eastl {
    class hash_code_base_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____eastl__use_first_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy______eastl__equal_to_SP__cSpatialObject____eastl__hash_SP__cSpatialObject____eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    protected:
        eastl::use_first_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy_____ mExtractKey;  // 0x0
        eastl::equal_to_SP__cSpatialObject___ mEqual;  // 0x1
        eastl::hash_SP__cSpatialObject___ m_h1;  // 0x2
        eastl::mod_range_hashing m_h2;  // 0x3
    public:
        eastl::hash_SP__cSpatialObject___ hash_function();
        eastl::equal_to_SP__cSpatialObject___ equal_function();
    protected:
        hash_code_base_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____eastl__use_first_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy______eastl__equal_to_SP__cSpatialObject____eastl__hash_SP__cSpatialObject____eastl__mod_range_hashing_eastl__default_ranged_hash_0_(const eastl::use_first_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy_____ *, const eastl::equal_to_SP__cSpatialObject___ *, const eastl::hash_SP__cSpatialObject___ *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *);
        unsigned int get_hash_code(SP::cSpatialObject * *);
        unsigned int bucket_index(const eastl::hash_node_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_ *, unsigned int);
        unsigned int bucket_index(SP::cSpatialObject * *, unsigned int, unsigned int);
        unsigned int bucket_index(unsigned int, unsigned int);
        bool8 compare(SP::cSpatialObject * *, unsigned int, eastl::hash_node_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_ *);
        void copy_code(eastl::hash_node_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_ *, const eastl::hash_node_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_ *);
        void set_code(eastl::hash_node_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_ *, unsigned int);
        void base_swap(eastl::hash_code_base_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____eastl__use_first_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy______eastl__equal_to_SP__cSpatialObject____eastl__hash_SP__cSpatialObject____eastl__mod_range_hashing_eastl__default_ranged_hash_0_ *);
    };

    static_assert(sizeof(hash_code_base_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____eastl__use_first_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy______eastl__equal_to_SP__cSpatialObject____eastl__hash_SP__cSpatialObject____eastl__mod_range_hashing_eastl__default_ranged_hash_0_) == 0x4, "eastl::hash_code_base_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____eastl__use_first_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy______eastl__equal_to_SP__cSpatialObject____eastl__hash_SP__cSpatialObject____eastl__mod_range_hashing_eastl__default_ranged_hash_0_ size mismatch vs pre-release PDB");
}
