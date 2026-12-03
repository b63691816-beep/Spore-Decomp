#pragma once
#include "eastl/mod_range_hashing.h"
#include "EA/COM/FactoryRegistry_FactoryInfo2.h"
#include "EA/COM/ClassId.h"
#include "eastl/allocator.h"
#include "eastl/prime_rehash_policy.h"
namespace EA { namespace COM { enum ClassId; }}
namespace EA { namespace COM { class ClassIdHash; }}
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_enum_EA__COM__ClassId_; }
namespace eastl { class hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_; }
namespace eastl { class mod_range_hashing; }
namespace eastl { class pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo_; }
namespace eastl { class use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo___; }
#include "eastl/equal_to_enum_EA__COM__ClassId_.h"
#include "eastl/hash_code_base_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__Fac_b81d8c39.h"
#include "eastl/hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_.h"
#include "eastl/hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__Fact_65b81dd1.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo_.h"
#include "eastl/rehash_base_eastl__prime_rehash_policy_eastl__hashtable_enum_EA__COM__ClassId_eastl__pair__191c1dd2.h"
#include "eastl/use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo___.h"
// Generated from App1.pdb TPI stream - type_index=0x3337, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class prime_rehash_policy;
}

namespace eastl {
    class hashtable_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__eastl__allocator_eastl__use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo____eastl__equal_to_enum_EA__COM__ClassId__EA__COM__ClassIdHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_0_ : public eastl::rehash_base_eastl__prime_rehash_policy_eastl__hashtable_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__eastl__allocator_eastl__use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo____eastl__equal_to_enum_EA__COM__ClassId__EA__COM__ClassIdHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_0___, public eastl::hash_code_base_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__eastl__use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo____eastl__equal_to_enum_EA__COM__ClassId__EA__COM__ClassIdHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    public:
        static const bool8 kCacheHashCode;  // static const/member (value not captured)
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
    protected:
        eastl::hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_ * * mpBucketArray;  // 0x4
        unsigned int mnBucketCount;  // 0x8
        unsigned int mnElementCount;  // 0xc
        eastl::prime_rehash_policy mRehashPolicy;  // 0x10
        eastl::allocator mAllocator;  // 0x1c
    public:
        hashtable_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__eastl__allocator_eastl__use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo____eastl__equal_to_enum_EA__COM__ClassId__EA__COM__ClassIdHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_0_(const eastl::hashtable_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__eastl__allocator_eastl__use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo____eastl__equal_to_enum_EA__COM__ClassId__EA__COM__ClassIdHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_0_ *);
        hashtable_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__eastl__allocator_eastl__use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo____eastl__equal_to_enum_EA__COM__ClassId__EA__COM__ClassIdHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_0_(unsigned int, const EA::COM::ClassIdHash *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const eastl::equal_to_enum_EA__COM__ClassId_ *, const eastl::use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo___ *, const eastl::allocator *);
        ~hashtable_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__eastl__allocator_eastl__use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo____eastl__equal_to_enum_EA__COM__ClassId__EA__COM__ClassIdHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_0_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        void swap(eastl::hashtable_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__eastl__allocator_eastl__use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo____eastl__equal_to_enum_EA__COM__ClassId__EA__COM__ClassIdHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_0_ *);
        eastl::hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_0_ begin();
        eastl::hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_0_ end();
        unsigned int size();
        bool8 empty();
        unsigned int bucket_count();
        unsigned int bucket_size(unsigned int);
        float load_factor();
        void rehash_policy(const eastl::prime_rehash_policy *);
        const eastl::prime_rehash_policy * rehash_policy();
        eastl::hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_0_ find(const EA::COM::ClassId *);
        eastl::hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_0_ find_by_hash(unsigned int);
        unsigned int count(const EA::COM::ClassId *);
        eastl::pair<eastl::hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_0_,eastl::hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_0_ > equal_range(const EA::COM::ClassId *);
        eastl::hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_0_ insert(eastl::hashtable_iterator<eastl::pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo_,1,0>, const eastl::pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo_ *);
        eastl::hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_0_ insert(const eastl::pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo_ *);
        unsigned int erase(const EA::COM::ClassId *);
        eastl::hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_0_ erase(eastl::hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_0_, eastl::hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_0_);
        eastl::hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_0_ erase(eastl::hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_0_);
        void clear();
        void reset();
        void rehash(unsigned int);
        bool8 validate();
        int validate_iterator(eastl::hashtable_iterator<eastl::pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo_,1,0>);
    protected:
        eastl::hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_ * DoAllocateNode(const eastl::pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo_ *);
        void DoFreeNode(eastl::hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_ *);
        void DoFreeNodes(eastl::hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_ * *, unsigned int);
        eastl::hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_ * * DoAllocateBuckets(unsigned int);
        void DoFreeBuckets(eastl::hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_ * *, unsigned int);
        eastl::hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_0_ DoInsertValue(const eastl::pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo_ *, eastl::integral_constant_bool_0_);
        eastl::pair<eastl::hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_0_,bool> DoInsertValue(const eastl::pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo_ *, eastl::integral_constant_bool_1_);
        void DoRehash(unsigned int);
        eastl::hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_ * DoFindNode(eastl::hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_ *, unsigned int);
        eastl::hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_ * DoFindNode(eastl::hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_ *, const EA::COM::ClassId *, unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(hashtable_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__eastl__allocator_eastl__use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo____eastl__equal_to_enum_EA__COM__ClassId__EA__COM__ClassIdHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_0_) == 0x20, "eastl::hashtable_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__eastl__allocator_eastl__use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo____eastl__equal_to_enum_EA__COM__ClassId__EA__COM__ClassIdHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_0_ size mismatch vs pre-release PDB");
}
