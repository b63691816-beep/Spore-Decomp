#pragma once
#include "eastl/prime_rehash_policy.h"
namespace SP { class cSpatialObject; }
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_SP__cSpatialObject___; }
namespace eastl { class fixed_hashtable_allocator_258_12_256_4_0_1_; }
namespace eastl { class hash_SP__cSpatialObject___; }
namespace eastl { class hash_node_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_; }
namespace eastl { class mod_range_hashing; }
namespace eastl { class pair_SP__cSpatialObject___const_SP__SPCreatureProxy___; }
namespace eastl { class use_first_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy_____; }
#include "eastl/equal_to_SP__cSpatialObject___.h"
#include "eastl/fixed_hashtable_allocator_258_12_256_4_0_1_.h"
#include "eastl/hash_SP__cSpatialObject___.h"
#include "eastl/hash_code_base_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_SP__SPCreatureP_49e5a972.h"
#include "eastl/hash_node_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_.h"
#include "eastl/hashtable_iterator_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_0_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/pair_SP__cSpatialObject___const_SP__SPCreatureProxy___.h"
#include "eastl/pair_eastl__hashtable_iterator_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy__49dc4e6d.h"
#include "eastl/rehash_base_eastl__prime_rehash_policy_eastl__hashtable_SP__cSpatialObject___eastl__pair_S_0e24b6d0.h"
#include "eastl/use_first_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy_____.h"
// Generated from App1.pdb TPI stream - type_index=0x2ec6e, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class prime_rehash_policy;
}

namespace eastl {
    class hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____eastl__fixed_hashtable_allocator_258_12_256_4_0_1__eastl__use_first_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy______eastl__equal_to_SP__cSpatialObject____eastl__hash_SP__cSpatialObject____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ : public eastl::rehash_base_eastl__prime_rehash_policy_eastl__hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____eastl__fixed_hashtable_allocator_258_12_256_4_0_1__eastl__use_first_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy______eastl__equal_to_SP__cSpatialObject____eastl__hash_SP__cSpatialObject____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1___, public eastl::hash_code_base_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____eastl__use_first_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy______eastl__equal_to_SP__cSpatialObject____eastl__hash_SP__cSpatialObject____eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    public:
        static const bool8 kCacheHashCode;  // static const/member (value not captured)
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
    protected:
        eastl::hash_node_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_ * * mpBucketArray;  // 0x4
        unsigned int mnBucketCount;  // 0x8
        unsigned int mnElementCount;  // 0xc
        eastl::prime_rehash_policy mRehashPolicy;  // 0x10
        eastl::fixed_hashtable_allocator_258_12_256_4_0_1_ mAllocator;  // 0x1c
    public:
        hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____eastl__fixed_hashtable_allocator_258_12_256_4_0_1__eastl__use_first_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy______eastl__equal_to_SP__cSpatialObject____eastl__hash_SP__cSpatialObject____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_(const eastl::hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____eastl__fixed_hashtable_allocator_258_12_256_4_0_1__eastl__use_first_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy______eastl__equal_to_SP__cSpatialObject____eastl__hash_SP__cSpatialObject____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ *);
        hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____eastl__fixed_hashtable_allocator_258_12_256_4_0_1__eastl__use_first_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy______eastl__equal_to_SP__cSpatialObject____eastl__hash_SP__cSpatialObject____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_(unsigned int, const eastl::hash_SP__cSpatialObject___ *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const eastl::equal_to_SP__cSpatialObject___ *, const eastl::use_first_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy_____ *, const eastl::fixed_hashtable_allocator_258_12_256_4_0_1_ *);
        ~hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____eastl__fixed_hashtable_allocator_258_12_256_4_0_1__eastl__use_first_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy______eastl__equal_to_SP__cSpatialObject____eastl__hash_SP__cSpatialObject____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_();
        eastl::fixed_hashtable_allocator_258_12_256_4_0_1_ * get_allocator();
        void set_allocator(const eastl::fixed_hashtable_allocator_258_12_256_4_0_1_ *);
        void swap(eastl::hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____eastl__fixed_hashtable_allocator_258_12_256_4_0_1__eastl__use_first_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy______eastl__equal_to_SP__cSpatialObject____eastl__hash_SP__cSpatialObject____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ *);
        eastl::hashtable_iterator_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_0_ begin();
        eastl::hashtable_iterator_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_0_ end();
        unsigned int size();
        bool8 empty();
        unsigned int bucket_count();
        unsigned int bucket_size(unsigned int);
        float load_factor();
        void rehash_policy(const eastl::prime_rehash_policy *);
        const eastl::prime_rehash_policy * rehash_policy();
        eastl::hashtable_iterator_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_0_ find(SP::cSpatialObject * *);
        eastl::hashtable_iterator_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_0_ find_by_hash(unsigned int);
        unsigned int count(SP::cSpatialObject * *);
        eastl::pair<eastl::hashtable_iterator_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_0_,eastl::hashtable_iterator_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_0_ > equal_range(SP::cSpatialObject * *);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_0__bool_ insert(eastl::hashtable_iterator<eastl::pair_SP__cSpatialObject___const_SP__SPCreatureProxy___,1,0>, const eastl::pair_SP__cSpatialObject___const_SP__SPCreatureProxy___ *);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_0__bool_ insert(const eastl::pair_SP__cSpatialObject___const_SP__SPCreatureProxy___ *);
        unsigned int erase(SP::cSpatialObject * *);
        eastl::hashtable_iterator_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_0_ erase(eastl::hashtable_iterator_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_0_, eastl::hashtable_iterator_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_0_);
        eastl::hashtable_iterator_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_0_ erase(eastl::hashtable_iterator_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_0_);
        void clear();
        void reset();
        void rehash(unsigned int);
        bool8 validate();
        int validate_iterator(eastl::hashtable_iterator<eastl::pair_SP__cSpatialObject___const_SP__SPCreatureProxy___,1,0>);
    protected:
        eastl::hash_node_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_ * DoAllocateNode(const eastl::pair_SP__cSpatialObject___const_SP__SPCreatureProxy___ *);
        void DoFreeNode(eastl::hash_node_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_ *);
        void DoFreeNodes(eastl::hash_node_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_ * *, unsigned int);
        eastl::hash_node_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_ * * DoAllocateBuckets(unsigned int);
        void DoFreeBuckets(eastl::hash_node_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_ * *, unsigned int);
        eastl::hashtable_iterator_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_0_ DoInsertValue(const eastl::pair_SP__cSpatialObject___const_SP__SPCreatureProxy___ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_0__bool_ DoInsertValue(const eastl::pair_SP__cSpatialObject___const_SP__SPCreatureProxy___ *, eastl::integral_constant_bool_1_);
        void DoRehash(unsigned int);
        eastl::hash_node_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_ * DoFindNode(eastl::hash_node_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_ *, unsigned int);
        eastl::hash_node_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_ * DoFindNode(eastl::hash_node_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_ *, SP::cSpatialObject * *, unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____eastl__fixed_hashtable_allocator_258_12_256_4_0_1__eastl__use_first_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy______eastl__equal_to_SP__cSpatialObject____eastl__hash_SP__cSpatialObject____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_) == 0x34, "eastl::hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____eastl__fixed_hashtable_allocator_258_12_256_4_0_1__eastl__use_first_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy______eastl__equal_to_SP__cSpatialObject____eastl__hash_SP__cSpatialObject____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ size mismatch vs pre-release PDB");
}
