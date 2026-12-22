#pragma once
#include "eastl/allocator.h"
#include "eastl/prime_rehash_policy.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class KeyHash; }}
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_EA__ResourceMan__Key_; }
namespace eastl { class hash_node_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__0_; }
namespace eastl { class mod_range_hashing; }
namespace eastl { class pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo_; }
namespace eastl { class use_first_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo___; }
#include "eastl/equal_to_EA__ResourceMan__Key_.h"
#include "eastl/hash_code_base_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtla_580f4cd8.h"
#include "eastl/hash_node_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__0_.h"
#include "eastl/hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__0_0_.h"
#include "eastl/hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__1_0_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo_.h"
#include "eastl/pair_eastl__hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__8fd626da.h"
#include "eastl/rehash_base_eastl__prime_rehash_policy_eastl__hashtable_EA__ResourceMan__Key_eastl__pair_E_e21469be.h"
#include "eastl/use_first_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo___.h"
// Generated from App1.pdb TPI stream - type_index=0x4e3ba, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class prime_rehash_policy;
}

namespace eastl {
    class hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__eastl__allocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo____eastl__equal_to_EA__ResourceMan__Key__EA__ResourceMan__KeyHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ : public eastl::rehash_base_eastl__prime_rehash_policy_eastl__hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__eastl__allocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo____eastl__equal_to_EA__ResourceMan__Key__EA__ResourceMan__KeyHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1___, public eastl::hash_code_base_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo____eastl__equal_to_EA__ResourceMan__Key__EA__ResourceMan__KeyHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    public:
        static const bool8 kCacheHashCode;  // static const/member (value not captured)
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
    protected:
        eastl::hash_node_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__0_ * * mpBucketArray;  // 0x4
        unsigned int mnBucketCount;  // 0x8
        unsigned int mnElementCount;  // 0xc
        eastl::prime_rehash_policy mRehashPolicy;  // 0x10
        eastl::allocator mAllocator;  // 0x1c
    public:
        hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__eastl__allocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo____eastl__equal_to_EA__ResourceMan__Key__EA__ResourceMan__KeyHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_(const eastl::hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__eastl__allocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo____eastl__equal_to_EA__ResourceMan__Key__EA__ResourceMan__KeyHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ *);
        hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__eastl__allocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo____eastl__equal_to_EA__ResourceMan__Key__EA__ResourceMan__KeyHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_(unsigned int, const EA::ResourceMan::KeyHash *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const eastl::equal_to_EA__ResourceMan__Key_ *, const eastl::use_first_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo___ *, const eastl::allocator *);
        ~hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__eastl__allocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo____eastl__equal_to_EA__ResourceMan__Key__EA__ResourceMan__KeyHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        void swap(eastl::hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__eastl__allocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo____eastl__equal_to_EA__ResourceMan__Key__EA__ResourceMan__KeyHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ *);
        eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__1_0_ begin();
        eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__0_0_ begin() const;
        eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__1_0_ end();
        eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__0_0_ end() const;
        unsigned int size();
        bool8 empty();
        unsigned int bucket_count();
        unsigned int bucket_size(unsigned int);
        float load_factor();
        void rehash_policy(const eastl::prime_rehash_policy *);
        const eastl::prime_rehash_policy * rehash_policy();
        eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__1_0_ find(const EA::ResourceMan::Key *);
        eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__0_0_ find(const EA::ResourceMan::Key *) const;
        eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__1_0_ find_by_hash(unsigned int);
        eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__0_0_ find_by_hash(unsigned int) const;
        unsigned int count(const EA::ResourceMan::Key *);
        eastl::pair<eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__1_0_,eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__1_0_ > equal_range(const EA::ResourceMan::Key *);
        eastl::pair<eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__0_0_,eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__0_0_ > equal_range(const EA::ResourceMan::Key *) const;
        eastl::pair_eastl__hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__0_0__bool_ insert(eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__1_0_, const eastl::pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo_ *);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__0_0__bool_ insert(const eastl::pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo_ *);
        unsigned int erase(const EA::ResourceMan::Key *);
        eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__0_0_ erase(eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__0_0_, eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__0_0_);
        eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__0_0_ erase(eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__0_0_);
        void clear();
        void reset();
        void rehash(unsigned int);
        bool8 validate();
        int validate_iterator(eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__1_0_);
    protected:
        eastl::hash_node_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__0_ * DoAllocateNode(const eastl::pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo_ *);
        void DoFreeNode(eastl::hash_node_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__0_ *);
        void DoFreeNodes(eastl::hash_node_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__0_ * *, unsigned int);
        eastl::hash_node_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__0_ * * DoAllocateBuckets(unsigned int);
        void DoFreeBuckets(eastl::hash_node_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__0_ * *, unsigned int);
        eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__0_0_ DoInsertValue(const eastl::pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo_ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__0_0__bool_ DoInsertValue(const eastl::pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo_ *, eastl::integral_constant_bool_1_);
        void DoRehash(unsigned int);
        eastl::hash_node_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__0_ * DoFindNode(eastl::hash_node_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__0_ *, unsigned int);
        eastl::hash_node_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__0_ * DoFindNode(eastl::hash_node_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__0_ *, const EA::ResourceMan::Key *, unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__eastl__allocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo____eastl__equal_to_EA__ResourceMan__Key__EA__ResourceMan__KeyHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_) == 0x20, "eastl::hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo__eastl__allocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo____eastl__equal_to_EA__ResourceMan__Key__EA__ResourceMan__KeyHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ size mismatch vs pre-release PDB");
}
