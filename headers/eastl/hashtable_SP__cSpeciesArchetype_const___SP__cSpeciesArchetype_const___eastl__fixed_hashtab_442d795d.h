#pragma once
#include "eastl/prime_rehash_policy.h"
namespace SP { class cSpeciesArchetype; }
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_SP__cSpeciesArchetype_const___; }
namespace eastl { class fixed_hashtable_allocator_34_8_32_4_0_1_; }
namespace eastl { class hash_SP__cSpeciesArchetype_const___; }
namespace eastl { class hash_node_SP__cSpeciesArchetype_const___0_; }
namespace eastl { class mod_range_hashing; }
namespace eastl { class use_self_SP__cSpeciesArchetype_const___; }
#include "eastl/equal_to_SP__cSpeciesArchetype_const___.h"
#include "eastl/fixed_hashtable_allocator_34_8_32_4_0_1_.h"
#include "eastl/hash_SP__cSpeciesArchetype_const___.h"
#include "eastl/hash_code_base_SP__cSpeciesArchetype_const___SP__cSpeciesArchetype_const___eastl__use_self_d5ed7093.h"
#include "eastl/hash_node_SP__cSpeciesArchetype_const___0_.h"
#include "eastl/hashtable_iterator_SP__cSpeciesArchetype_const___1_0_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/pair_eastl__hashtable_iterator_SP__cSpeciesArchetype_const___1_0__bool_.h"
#include "eastl/rehash_base_eastl__prime_rehash_policy_eastl__hashtable_SP__cSpeciesArchetype_const___SP___d655fd08.h"
#include "eastl/use_self_SP__cSpeciesArchetype_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x26fd6, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class prime_rehash_policy;
}

namespace eastl {
    class hashtable_SP__cSpeciesArchetype_const___SP__cSpeciesArchetype_const___eastl__fixed_hashtable_allocator_34_8_32_4_0_1__eastl__use_self_SP__cSpeciesArchetype_const____eastl__equal_to_SP__cSpeciesArchetype_const____eastl__hash_SP__cSpeciesArchetype_const____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_0_1_ : public eastl::rehash_base_eastl__prime_rehash_policy_eastl__hashtable_SP__cSpeciesArchetype_const___SP__cSpeciesArchetype_const___eastl__fixed_hashtable_allocator_34_8_32_4_0_1__eastl__use_self_SP__cSpeciesArchetype_const____eastl__equal_to_SP__cSpeciesArchetype_const____eastl__hash_SP__cSpeciesArchetype_const____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_0_1___, public eastl::hash_code_base_SP__cSpeciesArchetype_const___SP__cSpeciesArchetype_const___eastl__use_self_SP__cSpeciesArchetype_const____eastl__equal_to_SP__cSpeciesArchetype_const____eastl__hash_SP__cSpeciesArchetype_const____eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    public:
        static const bool8 kCacheHashCode;  // static const/member (value not captured)
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
    protected:
        eastl::hash_node_SP__cSpeciesArchetype_const___0_ * * mpBucketArray;  // 0x4
        unsigned int mnBucketCount;  // 0x8
        unsigned int mnElementCount;  // 0xc
        eastl::prime_rehash_policy mRehashPolicy;  // 0x10
        eastl::fixed_hashtable_allocator_34_8_32_4_0_1_ mAllocator;  // 0x1c
    public:
        hashtable_SP__cSpeciesArchetype_const___SP__cSpeciesArchetype_const___eastl__fixed_hashtable_allocator_34_8_32_4_0_1__eastl__use_self_SP__cSpeciesArchetype_const____eastl__equal_to_SP__cSpeciesArchetype_const____eastl__hash_SP__cSpeciesArchetype_const____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_0_1_(const eastl::hashtable_SP__cSpeciesArchetype_const___SP__cSpeciesArchetype_const___eastl__fixed_hashtable_allocator_34_8_32_4_0_1__eastl__use_self_SP__cSpeciesArchetype_const____eastl__equal_to_SP__cSpeciesArchetype_const____eastl__hash_SP__cSpeciesArchetype_const____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_0_1_ *);
        hashtable_SP__cSpeciesArchetype_const___SP__cSpeciesArchetype_const___eastl__fixed_hashtable_allocator_34_8_32_4_0_1__eastl__use_self_SP__cSpeciesArchetype_const____eastl__equal_to_SP__cSpeciesArchetype_const____eastl__hash_SP__cSpeciesArchetype_const____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_0_1_(unsigned int, const eastl::hash_SP__cSpeciesArchetype_const___ *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const eastl::equal_to_SP__cSpeciesArchetype_const___ *, const eastl::use_self_SP__cSpeciesArchetype_const___ *, const eastl::fixed_hashtable_allocator_34_8_32_4_0_1_ *);
        ~hashtable_SP__cSpeciesArchetype_const___SP__cSpeciesArchetype_const___eastl__fixed_hashtable_allocator_34_8_32_4_0_1__eastl__use_self_SP__cSpeciesArchetype_const____eastl__equal_to_SP__cSpeciesArchetype_const____eastl__hash_SP__cSpeciesArchetype_const____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_0_1_();
        eastl::fixed_hashtable_allocator_34_8_32_4_0_1_ * get_allocator();
        void set_allocator(const eastl::fixed_hashtable_allocator_34_8_32_4_0_1_ *);
        void swap(eastl::hashtable_SP__cSpeciesArchetype_const___SP__cSpeciesArchetype_const___eastl__fixed_hashtable_allocator_34_8_32_4_0_1__eastl__use_self_SP__cSpeciesArchetype_const____eastl__equal_to_SP__cSpeciesArchetype_const____eastl__hash_SP__cSpeciesArchetype_const____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_0_1_ *);
        eastl::hashtable_iterator_SP__cSpeciesArchetype_const___1_0_ begin();
        eastl::hashtable_iterator_SP__cSpeciesArchetype_const___1_0_ end();
        unsigned int size();
        bool8 empty();
        unsigned int bucket_count();
        unsigned int bucket_size(unsigned int);
        float load_factor();
        void rehash_policy(const eastl::prime_rehash_policy *);
        const eastl::prime_rehash_policy * rehash_policy();
        eastl::hashtable_iterator_SP__cSpeciesArchetype_const___1_0_ find(const SP::cSpeciesArchetype * *);
        eastl::hashtable_iterator_SP__cSpeciesArchetype_const___1_0_ find_by_hash(unsigned int);
        unsigned int count(const SP::cSpeciesArchetype * *);
        eastl::pair<eastl::hashtable_iterator_SP__cSpeciesArchetype_const___1_0_,eastl::hashtable_iterator_SP__cSpeciesArchetype_const___1_0_ > equal_range(const SP::cSpeciesArchetype * *);
        eastl::pair_eastl__hashtable_iterator_SP__cSpeciesArchetype_const___1_0__bool_ insert(eastl::hashtable_iterator_SP__cSpeciesArchetype_const___1_0_, const SP::cSpeciesArchetype * *);
        eastl::pair_eastl__hashtable_iterator_SP__cSpeciesArchetype_const___1_0__bool_ insert(const SP::cSpeciesArchetype * *);
        unsigned int erase(const SP::cSpeciesArchetype * *);
        eastl::hashtable_iterator_SP__cSpeciesArchetype_const___1_0_ erase(eastl::hashtable_iterator_SP__cSpeciesArchetype_const___1_0_, eastl::hashtable_iterator_SP__cSpeciesArchetype_const___1_0_);
        eastl::hashtable_iterator_SP__cSpeciesArchetype_const___1_0_ erase(eastl::hashtable_iterator_SP__cSpeciesArchetype_const___1_0_);
        void clear();
        void reset();
        void rehash(unsigned int);
        bool8 validate();
        int validate_iterator(eastl::hashtable_iterator_SP__cSpeciesArchetype_const___1_0_);
    protected:
        eastl::hash_node_SP__cSpeciesArchetype_const___0_ * DoAllocateNode(const SP::cSpeciesArchetype * *);
        void DoFreeNode(eastl::hash_node_SP__cSpeciesArchetype_const___0_ *);
        void DoFreeNodes(eastl::hash_node_SP__cSpeciesArchetype_const___0_ * *, unsigned int);
        eastl::hash_node_SP__cSpeciesArchetype_const___0_ * * DoAllocateBuckets(unsigned int);
        void DoFreeBuckets(eastl::hash_node_SP__cSpeciesArchetype_const___0_ * *, unsigned int);
        eastl::hashtable_iterator_SP__cSpeciesArchetype_const___1_0_ DoInsertValue(const SP::cSpeciesArchetype * *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__hashtable_iterator_SP__cSpeciesArchetype_const___1_0__bool_ DoInsertValue(const SP::cSpeciesArchetype * *, eastl::integral_constant_bool_1_);
        void DoRehash(unsigned int);
        eastl::hash_node_SP__cSpeciesArchetype_const___0_ * DoFindNode(eastl::hash_node_SP__cSpeciesArchetype_const___0_ *, unsigned int);
        eastl::hash_node_SP__cSpeciesArchetype_const___0_ * DoFindNode(eastl::hash_node_SP__cSpeciesArchetype_const___0_ *, const SP::cSpeciesArchetype * *, unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(hashtable_SP__cSpeciesArchetype_const___SP__cSpeciesArchetype_const___eastl__fixed_hashtable_allocator_34_8_32_4_0_1__eastl__use_self_SP__cSpeciesArchetype_const____eastl__equal_to_SP__cSpeciesArchetype_const____eastl__hash_SP__cSpeciesArchetype_const____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_0_1_) == 0x34, "eastl::hashtable_SP__cSpeciesArchetype_const___SP__cSpeciesArchetype_const___eastl__fixed_hashtable_allocator_34_8_32_4_0_1__eastl__use_self_SP__cSpeciesArchetype_const____eastl__equal_to_SP__cSpeciesArchetype_const____eastl__hash_SP__cSpeciesArchetype_const____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_0_1_ size mismatch vs pre-release PDB");
}
