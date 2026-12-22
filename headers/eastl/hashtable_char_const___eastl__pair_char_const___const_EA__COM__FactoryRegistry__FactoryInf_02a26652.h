#pragma once
#include "eastl/allocator.h"
#include "eastl/prime_rehash_policy.h"
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_char_const___; }
namespace eastl { class hash_char_const___; }
namespace eastl { class hash_node_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__0_; }
namespace eastl { class mod_range_hashing; }
namespace eastl { class pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2_; }
namespace eastl { class use_first_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2___; }
#include "eastl/equal_to_char_const___.h"
#include "eastl/hash_char_const___.h"
#include "eastl/hash_code_base_char_const___eastl__pair_char_const___const_EA__COM__FactoryRegistry__Facto_101fe508.h"
#include "eastl/hash_node_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__0_.h"
#include "eastl/hashtable_iterator_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__0_0_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2_.h"
#include "eastl/rehash_base_eastl__prime_rehash_policy_eastl__hashtable_char_const___eastl__pair_char_cons_4c8d984e.h"
#include "eastl/use_first_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2___.h"
// Generated from App1.pdb TPI stream - type_index=0x4382, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class prime_rehash_policy;
}

namespace eastl {
    class hashtable_char_const___eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__eastl__allocator_eastl__use_first_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2____eastl__equal_to_char_const____eastl__hash_char_const____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_0_ : public eastl::rehash_base_eastl__prime_rehash_policy_eastl__hashtable_char_const___eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__eastl__allocator_eastl__use_first_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2____eastl__equal_to_char_const____eastl__hash_char_const____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_0___, public eastl::hash_code_base_char_const___eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__eastl__use_first_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2____eastl__equal_to_char_const____eastl__hash_char_const____eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    public:
        static const bool8 kCacheHashCode;  // static const/member (value not captured)
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
    protected:
        eastl::hash_node_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__0_ * * mpBucketArray;  // 0x4
        unsigned int mnBucketCount;  // 0x8
        unsigned int mnElementCount;  // 0xc
        eastl::prime_rehash_policy mRehashPolicy;  // 0x10
        eastl::allocator mAllocator;  // 0x1c
    public:
        hashtable_char_const___eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__eastl__allocator_eastl__use_first_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2____eastl__equal_to_char_const____eastl__hash_char_const____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_0_(const eastl::hashtable_char_const___eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__eastl__allocator_eastl__use_first_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2____eastl__equal_to_char_const____eastl__hash_char_const____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_0_ *);
        hashtable_char_const___eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__eastl__allocator_eastl__use_first_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2____eastl__equal_to_char_const____eastl__hash_char_const____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_0_(unsigned int, const eastl::hash_char_const___ *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const eastl::equal_to_char_const___ *, const eastl::use_first_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2___ *, const eastl::allocator *);
        ~hashtable_char_const___eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__eastl__allocator_eastl__use_first_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2____eastl__equal_to_char_const____eastl__hash_char_const____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_0_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        void swap(eastl::hashtable_char_const___eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__eastl__allocator_eastl__use_first_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2____eastl__equal_to_char_const____eastl__hash_char_const____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_0_ *);
        eastl::hashtable_iterator_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__0_0_ begin();
        eastl::hashtable_iterator_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__0_0_ end();
        unsigned int size();
        bool8 empty();
        unsigned int bucket_count();
        unsigned int bucket_size(unsigned int);
        float load_factor();
        void rehash_policy(const eastl::prime_rehash_policy *);
        const eastl::prime_rehash_policy * rehash_policy();
        eastl::hashtable_iterator_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__0_0_ find(const char * *);
        eastl::hashtable_iterator_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__0_0_ find_by_hash(unsigned int);
        unsigned int count(const char * *);
        eastl::pair<eastl::hashtable_iterator_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__0_0_,eastl::hashtable_iterator_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__0_0_ > equal_range(const char * *);
        eastl::hashtable_iterator_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__0_0_ insert(eastl::hashtable_iterator<eastl::pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2_,1,0>, const eastl::pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2_ *);
        eastl::hashtable_iterator_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__0_0_ insert(const eastl::pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2_ *);
        unsigned int erase(const char * *);
        eastl::hashtable_iterator_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__0_0_ erase(eastl::hashtable_iterator_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__0_0_, eastl::hashtable_iterator_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__0_0_);
        eastl::hashtable_iterator_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__0_0_ erase(eastl::hashtable_iterator_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__0_0_);
        void clear();
        void reset();
        void rehash(unsigned int);
        bool8 validate();
        int validate_iterator(eastl::hashtable_iterator<eastl::pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2_,1,0>);
    protected:
        eastl::hash_node_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__0_ * DoAllocateNode(const eastl::pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2_ *);
        void DoFreeNode(eastl::hash_node_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__0_ *);
        void DoFreeNodes(eastl::hash_node_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__0_ * *, unsigned int);
        eastl::hash_node_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__0_ * * DoAllocateBuckets(unsigned int);
        void DoFreeBuckets(eastl::hash_node_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__0_ * *, unsigned int);
        eastl::hashtable_iterator_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__0_0_ DoInsertValue(const eastl::pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2_ *, eastl::integral_constant_bool_0_);
        eastl::pair<eastl::hashtable_iterator_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__0_0_,bool> DoInsertValue(const eastl::pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2_ *, eastl::integral_constant_bool_1_);
        void DoRehash(unsigned int);
        eastl::hash_node_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__0_ * DoFindNode(eastl::hash_node_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__0_ *, unsigned int);
        eastl::hash_node_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__0_ * DoFindNode(eastl::hash_node_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__0_ *, const char * *, unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(hashtable_char_const___eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__eastl__allocator_eastl__use_first_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2____eastl__equal_to_char_const____eastl__hash_char_const____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_0_) == 0x20, "eastl::hashtable_char_const___eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2__eastl__allocator_eastl__use_first_eastl__pair_char_const___const_EA__COM__FactoryRegistry__FactoryInfo2____eastl__equal_to_char_const____eastl__hash_char_const____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_0_ size mismatch vs pre-release PDB");
}
