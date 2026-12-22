#pragma once
#include "eastl/allocator.h"
#include "eastl/prime_rehash_policy.h"
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_void___; }
namespace eastl { class hash_node_void___0_; }
namespace eastl { class hash_void___; }
namespace eastl { class mod_range_hashing; }
namespace eastl { class use_self_void___; }
#include "eastl/equal_to_void___.h"
#include "eastl/hash_code_base_void___void___eastl__use_self_void____eastl__equal_to_void____eastl__hash_v_bde082e9.h"
#include "eastl/hash_node_void___0_.h"
#include "eastl/hash_void___.h"
#include "eastl/hashtable_iterator_void___1_0_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/pair_eastl__hashtable_iterator_void___1_0__bool_.h"
#include "eastl/rehash_base_eastl__prime_rehash_policy_eastl__hashtable_void___void___eastl__allocator_eas_7eddc9cd.h"
#include "eastl/use_self_void___.h"
// Generated from App1.pdb TPI stream - type_index=0x339e3, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class prime_rehash_policy;
}

namespace eastl {
    class hashtable_void___void___eastl__allocator_eastl__use_self_void____eastl__equal_to_void____eastl__hash_void____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_0_1_ : public eastl::rehash_base_eastl__prime_rehash_policy_eastl__hashtable_void___void___eastl__allocator_eastl__use_self_void____eastl__equal_to_void____eastl__hash_void____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_0_1___, public eastl::hash_code_base_void___void___eastl__use_self_void____eastl__equal_to_void____eastl__hash_void____eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    public:
        static const bool8 kCacheHashCode;  // static const/member (value not captured)
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
    protected:
        eastl::hash_node_void___0_ * * mpBucketArray;  // 0x4
        unsigned int mnBucketCount;  // 0x8
        unsigned int mnElementCount;  // 0xc
        eastl::prime_rehash_policy mRehashPolicy;  // 0x10
        eastl::allocator mAllocator;  // 0x1c
    public:
        hashtable_void___void___eastl__allocator_eastl__use_self_void____eastl__equal_to_void____eastl__hash_void____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_0_1_(const eastl::hashtable_void___void___eastl__allocator_eastl__use_self_void____eastl__equal_to_void____eastl__hash_void____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_0_1_ *);
        hashtable_void___void___eastl__allocator_eastl__use_self_void____eastl__equal_to_void____eastl__hash_void____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_0_1_(unsigned int, const eastl::hash_void___ *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const eastl::equal_to_void___ *, const eastl::use_self_void___ *, const eastl::allocator *);
        ~hashtable_void___void___eastl__allocator_eastl__use_self_void____eastl__equal_to_void____eastl__hash_void____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_0_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        void swap(eastl::hashtable_void___void___eastl__allocator_eastl__use_self_void____eastl__equal_to_void____eastl__hash_void____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_0_1_ *);
        eastl::hashtable_iterator_void___1_0_ begin();
        eastl::hashtable_iterator_void___1_0_ end();
        unsigned int size();
        bool8 empty();
        unsigned int bucket_count();
        unsigned int bucket_size(unsigned int);
        float load_factor();
        void rehash_policy(const eastl::prime_rehash_policy *);
        const eastl::prime_rehash_policy * rehash_policy();
        eastl::hashtable_iterator_void___1_0_ find(void * *);
        eastl::hashtable_iterator_void___1_0_ find_by_hash(unsigned int);
        unsigned int count(void * *);
        eastl::pair<eastl::hashtable_iterator_void___1_0_,eastl::hashtable_iterator_void___1_0_ > equal_range(void * *);
        eastl::pair_eastl__hashtable_iterator_void___1_0__bool_ insert(eastl::hashtable_iterator_void___1_0_, void * *);
        eastl::pair_eastl__hashtable_iterator_void___1_0__bool_ insert(void * *);
        unsigned int erase(void * *);
        eastl::hashtable_iterator_void___1_0_ erase(eastl::hashtable_iterator_void___1_0_, eastl::hashtable_iterator_void___1_0_);
        eastl::hashtable_iterator_void___1_0_ erase(eastl::hashtable_iterator_void___1_0_);
        void clear();
        void reset();
        void rehash(unsigned int);
        bool8 validate();
        int validate_iterator(eastl::hashtable_iterator_void___1_0_);
    protected:
        eastl::hash_node_void___0_ * DoAllocateNode(void * *);
        void DoFreeNode(eastl::hash_node_void___0_ *);
        void DoFreeNodes(eastl::hash_node_void___0_ * *, unsigned int);
        eastl::hash_node_void___0_ * * DoAllocateBuckets(unsigned int);
        void DoFreeBuckets(eastl::hash_node_void___0_ * *, unsigned int);
        eastl::hashtable_iterator_void___1_0_ DoInsertValue(void * *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__hashtable_iterator_void___1_0__bool_ DoInsertValue(void * *, eastl::integral_constant_bool_1_);
        void DoRehash(unsigned int);
        eastl::hash_node_void___0_ * DoFindNode(eastl::hash_node_void___0_ *, unsigned int);
        eastl::hash_node_void___0_ * DoFindNode(eastl::hash_node_void___0_ *, void * *, unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(hashtable_void___void___eastl__allocator_eastl__use_self_void____eastl__equal_to_void____eastl__hash_void____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_0_1_) == 0x20, "eastl::hashtable_void___void___eastl__allocator_eastl__use_self_void____eastl__equal_to_void____eastl__hash_void____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_0_1_ size mismatch vs pre-release PDB");
}
