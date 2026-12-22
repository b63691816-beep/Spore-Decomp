#pragma once
#include "EA/Audio/Eapd/Collection_keynode.h"
#include "EA/Audio/Eapd/Collection_keynode_equal_to.h"
#include "EA/Audio/Eapd/Collection_keynode_hash.h"
#include "eastl/mod_range_hashing.h"
namespace eastl { class default_ranged_hash; }
namespace eastl { class hash_node_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_; }
namespace eastl { class use_first_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec___; }
#include "eastl/hash_node_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collect_3da3a3f4.h"
#include "eastl/pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec_.h"
#include "eastl/use_first_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collect_c45b94bc.h"
// Generated from App1.pdb TPI stream - type_index=0x5cb2d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class mod_range_hashing;
}

namespace eastl {
    class hash_code_base_EA__Audio__Eapd__Collection__keynode_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__eastl__use_first_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec____EA__Audio__Eapd__Collection__keynode_equal_to_EA__Audio__Eapd__Collection__keynode_hash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    protected:
        eastl::use_first_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec___ mExtractKey;  // 0x0
        EA::Audio::Eapd::Collection_keynode_equal_to mEqual;  // 0x1
        EA::Audio::Eapd::Collection_keynode_hash m_h1;  // 0x2
        eastl::mod_range_hashing m_h2;  // 0x3
    public:
        EA::Audio::Eapd::Collection_keynode_hash hash_function();
        EA::Audio::Eapd::Collection_keynode_equal_to equal_function();
    protected:
        hash_code_base_EA__Audio__Eapd__Collection__keynode_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__eastl__use_first_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec____EA__Audio__Eapd__Collection__keynode_equal_to_EA__Audio__Eapd__Collection__keynode_hash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_(const eastl::use_first_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec___ *, const EA::Audio::Eapd::Collection_keynode_equal_to *, const EA::Audio::Eapd::Collection_keynode_hash *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *);
        unsigned int get_hash_code(const EA::Audio::Eapd::Collection_keynode *);
        unsigned int bucket_index(const eastl::hash_node_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_ *, unsigned int);
        unsigned int bucket_index(const EA::Audio::Eapd::Collection_keynode *, unsigned int, unsigned int);
        unsigned int bucket_index(unsigned int, unsigned int);
        bool8 compare(const EA::Audio::Eapd::Collection_keynode *, unsigned int, eastl::hash_node_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_ *);
        void copy_code(eastl::hash_node_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_ *, const eastl::hash_node_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_ *);
        void set_code(eastl::hash_node_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_ *, unsigned int);
        void base_swap(eastl::hash_code_base_EA__Audio__Eapd__Collection__keynode_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__eastl__use_first_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec____EA__Audio__Eapd__Collection__keynode_equal_to_EA__Audio__Eapd__Collection__keynode_hash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_ *);
    };

    static_assert(sizeof(hash_code_base_EA__Audio__Eapd__Collection__keynode_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__eastl__use_first_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec____EA__Audio__Eapd__Collection__keynode_equal_to_EA__Audio__Eapd__Collection__keynode_hash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_) == 0x4, "eastl::hash_code_base_EA__Audio__Eapd__Collection__keynode_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__eastl__use_first_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec____EA__Audio__Eapd__Collection__keynode_equal_to_EA__Audio__Eapd__Collection__keynode_hash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_ size mismatch vs pre-release PDB");
}
