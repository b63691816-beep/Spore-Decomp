#pragma once
#include "eastl/mod_range_hashing.h"
namespace SP { class cDebugFlagsInfo; }
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_SP__cDebugFlagsInfo___; }
namespace eastl { class hash_SP__cDebugFlagsInfo___; }
namespace eastl { class hash_node_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_; }
namespace eastl { class use_first_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow_____; }
#include "eastl/equal_to_SP__cDebugFlagsInfo___.h"
#include "eastl/hash_SP__cDebugFlagsInfo___.h"
#include "eastl/hash_node_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_.h"
#include "eastl/pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow___.h"
#include "eastl/use_first_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow_____.h"
// Generated from App1.pdb TPI stream - type_index=0x313ae, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class mod_range_hashing;
}

namespace eastl {
    class hash_code_base_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____eastl__use_first_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow______eastl__equal_to_SP__cDebugFlagsInfo____eastl__hash_SP__cDebugFlagsInfo____eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    protected:
        eastl::use_first_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow_____ mExtractKey;  // 0x0
        eastl::equal_to_SP__cDebugFlagsInfo___ mEqual;  // 0x1
        eastl::hash_SP__cDebugFlagsInfo___ m_h1;  // 0x2
        eastl::mod_range_hashing m_h2;  // 0x3
    public:
        eastl::hash_SP__cDebugFlagsInfo___ hash_function();
        eastl::equal_to_SP__cDebugFlagsInfo___ equal_function();
    protected:
        hash_code_base_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____eastl__use_first_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow______eastl__equal_to_SP__cDebugFlagsInfo____eastl__hash_SP__cDebugFlagsInfo____eastl__mod_range_hashing_eastl__default_ranged_hash_0_(const eastl::use_first_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow_____ *, const eastl::equal_to_SP__cDebugFlagsInfo___ *, const eastl::hash_SP__cDebugFlagsInfo___ *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *);
        unsigned int get_hash_code(SP::cDebugFlagsInfo * *);
        unsigned int bucket_index(const eastl::hash_node_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_ *, unsigned int);
        unsigned int bucket_index(SP::cDebugFlagsInfo * *, unsigned int, unsigned int);
        unsigned int bucket_index(unsigned int, unsigned int);
        bool8 compare(SP::cDebugFlagsInfo * *, unsigned int, eastl::hash_node_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_ *);
        void copy_code(eastl::hash_node_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_ *, const eastl::hash_node_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_ *);
        void set_code(eastl::hash_node_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_ *, unsigned int);
        void base_swap(eastl::hash_code_base_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____eastl__use_first_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow______eastl__equal_to_SP__cDebugFlagsInfo____eastl__hash_SP__cDebugFlagsInfo____eastl__mod_range_hashing_eastl__default_ranged_hash_0_ *);
    };

    static_assert(sizeof(hash_code_base_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____eastl__use_first_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow______eastl__equal_to_SP__cDebugFlagsInfo____eastl__hash_SP__cDebugFlagsInfo____eastl__mod_range_hashing_eastl__default_ranged_hash_0_) == 0x4, "eastl::hash_code_base_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____eastl__use_first_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow______eastl__equal_to_SP__cDebugFlagsInfo____eastl__hash_SP__cDebugFlagsInfo____eastl__mod_range_hashing_eastl__default_ranged_hash_0_ size mismatch vs pre-release PDB");
}
