#pragma once
#include "eastl/mod_range_hashing.h"
namespace SP { class cArenaResource; }
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_SP__cArenaResource___; }
namespace eastl { class hash_SP__cArenaResource___; }
namespace eastl { class hash_node_SP__cArenaResource___0_; }
namespace eastl { class use_self_SP__cArenaResource___; }
#include "eastl/equal_to_SP__cArenaResource___.h"
#include "eastl/hash_SP__cArenaResource___.h"
#include "eastl/hash_node_SP__cArenaResource___0_.h"
#include "eastl/use_self_SP__cArenaResource___.h"
// Generated from App1.pdb TPI stream - type_index=0x1c9aa, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class mod_range_hashing;
}

namespace eastl {
    class hash_code_base_SP__cArenaResource___SP__cArenaResource___eastl__use_self_SP__cArenaResource____eastl__equal_to_SP__cArenaResource____eastl__hash_SP__cArenaResource____eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    protected:
        eastl::use_self_SP__cArenaResource___ mExtractKey;  // 0x0
        eastl::equal_to_SP__cArenaResource___ mEqual;  // 0x1
        eastl::hash_SP__cArenaResource___ m_h1;  // 0x2
        eastl::mod_range_hashing m_h2;  // 0x3
    public:
        eastl::hash_SP__cArenaResource___ hash_function();
        eastl::equal_to_SP__cArenaResource___ equal_function();
    protected:
        hash_code_base_SP__cArenaResource___SP__cArenaResource___eastl__use_self_SP__cArenaResource____eastl__equal_to_SP__cArenaResource____eastl__hash_SP__cArenaResource____eastl__mod_range_hashing_eastl__default_ranged_hash_0_(const eastl::use_self_SP__cArenaResource___ *, const eastl::equal_to_SP__cArenaResource___ *, const eastl::hash_SP__cArenaResource___ *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *);
        unsigned int get_hash_code(SP::cArenaResource * *);
        unsigned int bucket_index(const eastl::hash_node_SP__cArenaResource___0_ *, unsigned int);
        unsigned int bucket_index(SP::cArenaResource * *, unsigned int, unsigned int);
        unsigned int bucket_index(unsigned int, unsigned int);
        bool8 compare(SP::cArenaResource * *, unsigned int, eastl::hash_node_SP__cArenaResource___0_ *);
        void copy_code(eastl::hash_node_SP__cArenaResource___0_ *, const eastl::hash_node_SP__cArenaResource___0_ *);
        void set_code(eastl::hash_node_SP__cArenaResource___0_ *, unsigned int);
        void base_swap(eastl::hash_code_base_SP__cArenaResource___SP__cArenaResource___eastl__use_self_SP__cArenaResource____eastl__equal_to_SP__cArenaResource____eastl__hash_SP__cArenaResource____eastl__mod_range_hashing_eastl__default_ranged_hash_0_ *);
    };

    static_assert(sizeof(hash_code_base_SP__cArenaResource___SP__cArenaResource___eastl__use_self_SP__cArenaResource____eastl__equal_to_SP__cArenaResource____eastl__hash_SP__cArenaResource____eastl__mod_range_hashing_eastl__default_ranged_hash_0_) == 0x4, "eastl::hash_code_base_SP__cArenaResource___SP__cArenaResource___eastl__use_self_SP__cArenaResource____eastl__equal_to_SP__cArenaResource____eastl__hash_SP__cArenaResource____eastl__mod_range_hashing_eastl__default_ranged_hash_0_ size mismatch vs pre-release PDB");
}
