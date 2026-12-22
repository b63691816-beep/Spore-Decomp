#pragma once
#include "eastl/allocator.h"
#include "eastl/prime_rehash_policy.h"
namespace SP { class cString; }
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_SP__cString___; }
namespace eastl { class hash_SP__cString___; }
namespace eastl { class hash_node_SP__cString___0_; }
namespace eastl { class mod_range_hashing; }
namespace eastl { class use_self_SP__cString___; }
#include "eastl/equal_to_SP__cString___.h"
#include "eastl/hash_SP__cString___.h"
#include "eastl/hash_code_base_SP__cString___SP__cString___eastl__use_self_SP__cString____eastl__equal_to__8c110840.h"
#include "eastl/hash_node_SP__cString___0_.h"
#include "eastl/hashtable_iterator_SP__cString___1_0_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/pair_eastl__hashtable_iterator_SP__cString___1_0__bool_.h"
#include "eastl/rehash_base_eastl__prime_rehash_policy_eastl__hashtable_SP__cString___SP__cString___eastl__e44e6ec1.h"
#include "eastl/use_self_SP__cString___.h"
// Generated from App1.pdb TPI stream - type_index=0x423dd, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class prime_rehash_policy;
}

namespace eastl {
    class hashtable_SP__cString___SP__cString___eastl__allocator_eastl__use_self_SP__cString____eastl__equal_to_SP__cString____eastl__hash_SP__cString____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_0_1_ : public eastl::rehash_base_eastl__prime_rehash_policy_eastl__hashtable_SP__cString___SP__cString___eastl__allocator_eastl__use_self_SP__cString____eastl__equal_to_SP__cString____eastl__hash_SP__cString____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_0_1___, public eastl::hash_code_base_SP__cString___SP__cString___eastl__use_self_SP__cString____eastl__equal_to_SP__cString____eastl__hash_SP__cString____eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    public:
        static const bool8 kCacheHashCode;  // static const/member (value not captured)
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
    protected:
        eastl::hash_node_SP__cString___0_ * * mpBucketArray;  // 0x4
        unsigned int mnBucketCount;  // 0x8
        unsigned int mnElementCount;  // 0xc
        eastl::prime_rehash_policy mRehashPolicy;  // 0x10
        eastl::allocator mAllocator;  // 0x1c
    public:
        hashtable_SP__cString___SP__cString___eastl__allocator_eastl__use_self_SP__cString____eastl__equal_to_SP__cString____eastl__hash_SP__cString____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_0_1_(const eastl::hashtable_SP__cString___SP__cString___eastl__allocator_eastl__use_self_SP__cString____eastl__equal_to_SP__cString____eastl__hash_SP__cString____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_0_1_ *);
        hashtable_SP__cString___SP__cString___eastl__allocator_eastl__use_self_SP__cString____eastl__equal_to_SP__cString____eastl__hash_SP__cString____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_0_1_(unsigned int, const eastl::hash_SP__cString___ *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const eastl::equal_to_SP__cString___ *, const eastl::use_self_SP__cString___ *, const eastl::allocator *);
        ~hashtable_SP__cString___SP__cString___eastl__allocator_eastl__use_self_SP__cString____eastl__equal_to_SP__cString____eastl__hash_SP__cString____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_0_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        void swap(eastl::hashtable_SP__cString___SP__cString___eastl__allocator_eastl__use_self_SP__cString____eastl__equal_to_SP__cString____eastl__hash_SP__cString____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_0_1_ *);
        eastl::hashtable_iterator_SP__cString___1_0_ begin();
        eastl::hashtable_iterator_SP__cString___1_0_ end();
        unsigned int size();
        bool8 empty();
        unsigned int bucket_count();
        unsigned int bucket_size(unsigned int);
        float load_factor();
        void rehash_policy(const eastl::prime_rehash_policy *);
        const eastl::prime_rehash_policy * rehash_policy();
        eastl::hashtable_iterator_SP__cString___1_0_ find(SP::cString * *);
        eastl::hashtable_iterator_SP__cString___1_0_ find_by_hash(unsigned int);
        unsigned int count(SP::cString * *);
        eastl::pair<eastl::hashtable_iterator_SP__cString___1_0_,eastl::hashtable_iterator_SP__cString___1_0_ > equal_range(SP::cString * *);
        eastl::pair_eastl__hashtable_iterator_SP__cString___1_0__bool_ insert(eastl::hashtable_iterator_SP__cString___1_0_, SP::cString * *);
        eastl::pair_eastl__hashtable_iterator_SP__cString___1_0__bool_ insert(SP::cString * *);
        unsigned int erase(SP::cString * *);
        eastl::hashtable_iterator_SP__cString___1_0_ erase(eastl::hashtable_iterator_SP__cString___1_0_, eastl::hashtable_iterator_SP__cString___1_0_);
        eastl::hashtable_iterator_SP__cString___1_0_ erase(eastl::hashtable_iterator_SP__cString___1_0_);
        void clear();
        void reset();
        void rehash(unsigned int);
        bool8 validate();
        int validate_iterator(eastl::hashtable_iterator_SP__cString___1_0_);
    protected:
        eastl::hash_node_SP__cString___0_ * DoAllocateNode(SP::cString * *);
        void DoFreeNode(eastl::hash_node_SP__cString___0_ *);
        void DoFreeNodes(eastl::hash_node_SP__cString___0_ * *, unsigned int);
        eastl::hash_node_SP__cString___0_ * * DoAllocateBuckets(unsigned int);
        void DoFreeBuckets(eastl::hash_node_SP__cString___0_ * *, unsigned int);
        eastl::hashtable_iterator_SP__cString___1_0_ DoInsertValue(SP::cString * *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__hashtable_iterator_SP__cString___1_0__bool_ DoInsertValue(SP::cString * *, eastl::integral_constant_bool_1_);
        void DoRehash(unsigned int);
        eastl::hash_node_SP__cString___0_ * DoFindNode(eastl::hash_node_SP__cString___0_ *, unsigned int);
        eastl::hash_node_SP__cString___0_ * DoFindNode(eastl::hash_node_SP__cString___0_ *, SP::cString * *, unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(hashtable_SP__cString___SP__cString___eastl__allocator_eastl__use_self_SP__cString____eastl__equal_to_SP__cString____eastl__hash_SP__cString____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_0_1_) == 0x20, "eastl::hashtable_SP__cString___SP__cString___eastl__allocator_eastl__use_self_SP__cString____eastl__equal_to_SP__cString____eastl__hash_SP__cString____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_0_1_ size mismatch vs pre-release PDB");
}
