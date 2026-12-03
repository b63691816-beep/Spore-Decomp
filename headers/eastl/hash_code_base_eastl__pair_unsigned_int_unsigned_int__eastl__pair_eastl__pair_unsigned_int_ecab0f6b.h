#pragma once
#include "eastl/vector_SP__cAppStateManager__cActionMessage_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cAppStateManager__cAppFlagSetting_eastl__sp_vector_allocator_.h"
#include "EA/AutoRefCount_SP__MessageBasicRC_5___.h"
#include "SP/cAppStateManager_cTransitionHash.h"
#include "eastl/mod_range_hashing.h"
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_eastl__pair_unsigned_int_unsigned_int___; }
namespace eastl { class hash_node_eastl__pair_eastl__pair_unsigned_int_unsigned_int__const__unsigned_int__0_; }
namespace eastl { class pair_unsigned_int_unsigned_int_; }
namespace eastl { class use_first_eastl__pair_eastl__pair_unsigned_int_unsigned_int__const__unsigned_int___; }
#include "eastl/equal_to_eastl__pair_unsigned_int_unsigned_int___.h"
#include "eastl/hash_node_eastl__pair_eastl__pair_unsigned_int_unsigned_int__const__unsigned_int__0_.h"
#include "eastl/pair_eastl__pair_unsigned_int_unsigned_int__const__unsigned_int_.h"
#include "eastl/pair_unsigned_int_unsigned_int_.h"
#include "eastl/use_first_eastl__pair_eastl__pair_unsigned_int_unsigned_int__const__unsigned_int___.h"
// Generated from App1.pdb TPI stream - type_index=0x833e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class mod_range_hashing;
}

namespace eastl {
    class hash_code_base_eastl__pair_unsigned_int_unsigned_int__eastl__pair_eastl__pair_unsigned_int_unsigned_int__const__unsigned_int__eastl__use_first_eastl__pair_eastl__pair_unsigned_int_unsigned_int__const__unsigned_int____eastl__equal_to_eastl__pair_unsigned_int_unsigned_int____SP__cAppStateManager__cTransitionHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    protected:
        eastl::use_first_eastl__pair_eastl__pair_unsigned_int_unsigned_int__const__unsigned_int___ mExtractKey;  // 0x0
        eastl::equal_to_eastl__pair_unsigned_int_unsigned_int___ mEqual;  // 0x1
        SP::cAppStateManager_cTransitionHash m_h1;  // 0x2
        eastl::mod_range_hashing m_h2;  // 0x3
    public:
        SP::cAppStateManager_cTransitionHash hash_function();
        eastl::equal_to_eastl__pair_unsigned_int_unsigned_int___ equal_function();
    protected:
        hash_code_base_eastl__pair_unsigned_int_unsigned_int__eastl__pair_eastl__pair_unsigned_int_unsigned_int__const__unsigned_int__eastl__use_first_eastl__pair_eastl__pair_unsigned_int_unsigned_int__const__unsigned_int____eastl__equal_to_eastl__pair_unsigned_int_unsigned_int____SP__cAppStateManager__cTransitionHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_(const eastl::use_first_eastl__pair_eastl__pair_unsigned_int_unsigned_int__const__unsigned_int___ *, const eastl::equal_to_eastl__pair_unsigned_int_unsigned_int___ *, const SP::cAppStateManager_cTransitionHash *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *);
        unsigned int get_hash_code(const eastl::pair_unsigned_int_unsigned_int_ *);
        unsigned int bucket_index(const eastl::hash_node_eastl__pair_eastl__pair_unsigned_int_unsigned_int__const__unsigned_int__0_ *, unsigned int);
        unsigned int bucket_index(const eastl::pair_unsigned_int_unsigned_int_ *, unsigned int, unsigned int);
        unsigned int bucket_index(unsigned int, unsigned int);
        bool8 compare(const eastl::pair_unsigned_int_unsigned_int_ *, unsigned int, eastl::hash_node_eastl__pair_eastl__pair_unsigned_int_unsigned_int__const__unsigned_int__0_ *);
        void copy_code(eastl::hash_node_eastl__pair_eastl__pair_unsigned_int_unsigned_int__const__unsigned_int__0_ *, const eastl::hash_node_eastl__pair_eastl__pair_unsigned_int_unsigned_int__const__unsigned_int__0_ *);
        void set_code(eastl::hash_node_eastl__pair_eastl__pair_unsigned_int_unsigned_int__const__unsigned_int__0_ *, unsigned int);
        void base_swap(eastl::hash_code_base_eastl__pair_unsigned_int_unsigned_int__eastl__pair_eastl__pair_unsigned_int_unsigned_int__const__unsigned_int__eastl__use_first_eastl__pair_eastl__pair_unsigned_int_unsigned_int__const__unsigned_int____eastl__equal_to_eastl__pair_unsigned_int_unsigned_int____SP__cAppStateManager__cTransitionHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_ *);
    };

    static_assert(sizeof(hash_code_base_eastl__pair_unsigned_int_unsigned_int__eastl__pair_eastl__pair_unsigned_int_unsigned_int__const__unsigned_int__eastl__use_first_eastl__pair_eastl__pair_unsigned_int_unsigned_int__const__unsigned_int____eastl__equal_to_eastl__pair_unsigned_int_unsigned_int____SP__cAppStateManager__cTransitionHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_) == 0x4, "eastl::hash_code_base_eastl__pair_unsigned_int_unsigned_int__eastl__pair_eastl__pair_unsigned_int_unsigned_int__const__unsigned_int__eastl__use_first_eastl__pair_eastl__pair_unsigned_int_unsigned_int__const__unsigned_int____eastl__equal_to_eastl__pair_unsigned_int_unsigned_int____SP__cAppStateManager__cTransitionHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_ size mismatch vs pre-release PDB");
}
