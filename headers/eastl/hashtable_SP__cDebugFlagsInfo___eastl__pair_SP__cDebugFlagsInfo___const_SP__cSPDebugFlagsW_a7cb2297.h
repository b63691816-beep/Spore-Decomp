#pragma once
#include "eastl/allocator.h"
#include "eastl/prime_rehash_policy.h"
namespace SP { class cDebugFlagsInfo; }
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_SP__cDebugFlagsInfo___; }
namespace eastl { class hash_SP__cDebugFlagsInfo___; }
namespace eastl { class hash_node_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_; }
namespace eastl { class mod_range_hashing; }
namespace eastl { class pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow___; }
namespace eastl { class use_first_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow_____; }
#include "eastl/equal_to_SP__cDebugFlagsInfo___.h"
#include "eastl/hash_SP__cDebugFlagsInfo___.h"
#include "eastl/hash_code_base_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugF_d0c86cf2.h"
#include "eastl/hash_node_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_.h"
#include "eastl/hashtable_iterator_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_0_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow___.h"
#include "eastl/pair_eastl__hashtable_iterator_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWi_a2105ef2.h"
#include "eastl/rehash_base_eastl__prime_rehash_policy_eastl__hashtable_SP__cDebugFlagsInfo___eastl__pair__61a2b83f.h"
#include "eastl/use_first_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow_____.h"
// Generated from App1.pdb TPI stream - type_index=0x30c39, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class prime_rehash_policy;
}

namespace eastl {
    class hashtable_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____eastl__allocator_eastl__use_first_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow______eastl__equal_to_SP__cDebugFlagsInfo____eastl__hash_SP__cDebugFlagsInfo____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ : public eastl::rehash_base_eastl__prime_rehash_policy_eastl__hashtable_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____eastl__allocator_eastl__use_first_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow______eastl__equal_to_SP__cDebugFlagsInfo____eastl__hash_SP__cDebugFlagsInfo____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1___, public eastl::hash_code_base_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____eastl__use_first_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow______eastl__equal_to_SP__cDebugFlagsInfo____eastl__hash_SP__cDebugFlagsInfo____eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    public:
        static const bool8 kCacheHashCode;  // static const/member (value not captured)
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
    protected:
        eastl::hash_node_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_ * * mpBucketArray;  // 0x4
        unsigned int mnBucketCount;  // 0x8
        unsigned int mnElementCount;  // 0xc
        eastl::prime_rehash_policy mRehashPolicy;  // 0x10
        eastl::allocator mAllocator;  // 0x1c
    public:
        hashtable_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____eastl__allocator_eastl__use_first_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow______eastl__equal_to_SP__cDebugFlagsInfo____eastl__hash_SP__cDebugFlagsInfo____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_(const eastl::hashtable_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____eastl__allocator_eastl__use_first_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow______eastl__equal_to_SP__cDebugFlagsInfo____eastl__hash_SP__cDebugFlagsInfo____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ *);
        hashtable_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____eastl__allocator_eastl__use_first_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow______eastl__equal_to_SP__cDebugFlagsInfo____eastl__hash_SP__cDebugFlagsInfo____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_(unsigned int, const eastl::hash_SP__cDebugFlagsInfo___ *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const eastl::equal_to_SP__cDebugFlagsInfo___ *, const eastl::use_first_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow_____ *, const eastl::allocator *);
        ~hashtable_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____eastl__allocator_eastl__use_first_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow______eastl__equal_to_SP__cDebugFlagsInfo____eastl__hash_SP__cDebugFlagsInfo____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        void swap(eastl::hashtable_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____eastl__allocator_eastl__use_first_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow______eastl__equal_to_SP__cDebugFlagsInfo____eastl__hash_SP__cDebugFlagsInfo____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ *);
        eastl::hashtable_iterator_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_0_ begin();
        eastl::hashtable_iterator_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_0_ end();
        unsigned int size();
        bool8 empty();
        unsigned int bucket_count();
        unsigned int bucket_size(unsigned int);
        float load_factor();
        void rehash_policy(const eastl::prime_rehash_policy *);
        const eastl::prime_rehash_policy * rehash_policy();
        eastl::hashtable_iterator_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_0_ find(SP::cDebugFlagsInfo * *);
        eastl::hashtable_iterator_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_0_ find_by_hash(unsigned int);
        unsigned int count(SP::cDebugFlagsInfo * *);
        eastl::pair<eastl::hashtable_iterator_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_0_,eastl::hashtable_iterator_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_0_ > equal_range(SP::cDebugFlagsInfo * *);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_0__bool_ insert(eastl::hashtable_iterator<eastl::pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow___,1,0>, const eastl::pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow___ *);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_0__bool_ insert(const eastl::pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow___ *);
        unsigned int erase(SP::cDebugFlagsInfo * *);
        eastl::hashtable_iterator_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_0_ erase(eastl::hashtable_iterator_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_0_, eastl::hashtable_iterator_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_0_);
        eastl::hashtable_iterator_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_0_ erase(eastl::hashtable_iterator_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_0_);
        void clear();
        void reset();
        void rehash(unsigned int);
        bool8 validate();
        int validate_iterator(eastl::hashtable_iterator<eastl::pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow___,1,0>);
    protected:
        eastl::hash_node_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_ * DoAllocateNode(const eastl::pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow___ *);
        void DoFreeNode(eastl::hash_node_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_ *);
        void DoFreeNodes(eastl::hash_node_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_ * *, unsigned int);
        eastl::hash_node_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_ * * DoAllocateBuckets(unsigned int);
        void DoFreeBuckets(eastl::hash_node_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_ * *, unsigned int);
        eastl::hashtable_iterator_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_0_ DoInsertValue(const eastl::pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow___ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_0__bool_ DoInsertValue(const eastl::pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow___ *, eastl::integral_constant_bool_1_);
        void DoRehash(unsigned int);
        eastl::hash_node_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_ * DoFindNode(eastl::hash_node_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_ *, unsigned int);
        eastl::hash_node_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_ * DoFindNode(eastl::hash_node_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____0_ *, SP::cDebugFlagsInfo * *, unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(hashtable_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____eastl__allocator_eastl__use_first_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow______eastl__equal_to_SP__cDebugFlagsInfo____eastl__hash_SP__cDebugFlagsInfo____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_) == 0x20, "eastl::hashtable_SP__cDebugFlagsInfo___eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow____eastl__allocator_eastl__use_first_eastl__pair_SP__cDebugFlagsInfo___const_SP__cSPDebugFlagsWindow______eastl__equal_to_SP__cDebugFlagsInfo____eastl__hash_SP__cDebugFlagsInfo____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ size mismatch vs pre-release PDB");
}
