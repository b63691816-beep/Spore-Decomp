#pragma once
#include "SP/Thumbnail/cImportExport_AssetGUID.h"
#include "SP/Thumbnail/cImportExport_AssetGUIDHash.h"
#include "eastl/allocator.h"
#include "eastl/prime_rehash_policy.h"
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_SP__Thumbnail__cImportExport__AssetGUID_; }
namespace eastl { class hash_node_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_; }
namespace eastl { class mod_range_hashing; }
namespace eastl { class pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key_; }
namespace eastl { class use_first_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key___; }
#include "eastl/equal_to_SP__Thumbnail__cImportExport__AssetGUID_.h"
#include "eastl/hash_code_base_SP__Thumbnail__cImportExport__AssetGUID_eastl__pair_SP__Thumbnail__cImportE_f75211d3.h"
#include "eastl/hash_node_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_.h"
#include "eastl/hashtable_iterator_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__Resource_a8a056e6.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key_.h"
#include "eastl/pair_eastl__hashtable_iterator_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const___78e57452.h"
#include "eastl/rehash_base_eastl__prime_rehash_policy_eastl__hashtable_SP__Thumbnail__cImportExport__Asse_1a3e3e5a.h"
#include "eastl/use_first_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key___.h"
// Generated from App1.pdb TPI stream - type_index=0xfc1f, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class prime_rehash_policy;
}

namespace eastl {
    class hashtable_SP__Thumbnail__cImportExport__AssetGUID_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__eastl__allocator_eastl__use_first_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key____eastl__equal_to_SP__Thumbnail__cImportExport__AssetGUID__SP__Thumbnail__cImportExport__AssetGUIDHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ : public eastl::rehash_base_eastl__prime_rehash_policy_eastl__hashtable_SP__Thumbnail__cImportExport__AssetGUID_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__eastl__allocator_eastl__use_first_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key____eastl__equal_to_SP__Thumbnail__cImportExport__AssetGUID__SP__Thumbnail__cImportExport__AssetGUIDHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1___, public eastl::hash_code_base_SP__Thumbnail__cImportExport__AssetGUID_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__eastl__use_first_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key____eastl__equal_to_SP__Thumbnail__cImportExport__AssetGUID__SP__Thumbnail__cImportExport__AssetGUIDHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    public:
        static const bool8 kCacheHashCode;  // static const/member (value not captured)
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
    protected:
        eastl::hash_node_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_ * * mpBucketArray;  // 0x4
        unsigned int mnBucketCount;  // 0x8
        unsigned int mnElementCount;  // 0xc
        eastl::prime_rehash_policy mRehashPolicy;  // 0x10
        eastl::allocator mAllocator;  // 0x1c
    public:
        hashtable_SP__Thumbnail__cImportExport__AssetGUID_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__eastl__allocator_eastl__use_first_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key____eastl__equal_to_SP__Thumbnail__cImportExport__AssetGUID__SP__Thumbnail__cImportExport__AssetGUIDHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_(const eastl::hashtable_SP__Thumbnail__cImportExport__AssetGUID_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__eastl__allocator_eastl__use_first_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key____eastl__equal_to_SP__Thumbnail__cImportExport__AssetGUID__SP__Thumbnail__cImportExport__AssetGUIDHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ *);
        hashtable_SP__Thumbnail__cImportExport__AssetGUID_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__eastl__allocator_eastl__use_first_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key____eastl__equal_to_SP__Thumbnail__cImportExport__AssetGUID__SP__Thumbnail__cImportExport__AssetGUIDHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_(unsigned int, const SP::Thumbnail::cImportExport_AssetGUIDHash *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const eastl::equal_to_SP__Thumbnail__cImportExport__AssetGUID_ *, const eastl::use_first_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key___ *, const eastl::allocator *);
        ~hashtable_SP__Thumbnail__cImportExport__AssetGUID_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__eastl__allocator_eastl__use_first_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key____eastl__equal_to_SP__Thumbnail__cImportExport__AssetGUID__SP__Thumbnail__cImportExport__AssetGUIDHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        void swap(eastl::hashtable_SP__Thumbnail__cImportExport__AssetGUID_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__eastl__allocator_eastl__use_first_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key____eastl__equal_to_SP__Thumbnail__cImportExport__AssetGUID__SP__Thumbnail__cImportExport__AssetGUIDHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ *);
        eastl::hashtable_iterator_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_0_ begin();
        eastl::hashtable_iterator_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_0_ end();
        unsigned int size();
        bool8 empty();
        unsigned int bucket_count();
        unsigned int bucket_size(unsigned int);
        float load_factor();
        void rehash_policy(const eastl::prime_rehash_policy *);
        const eastl::prime_rehash_policy * rehash_policy();
        eastl::hashtable_iterator_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_0_ find(const SP::Thumbnail::cImportExport_AssetGUID *);
        eastl::hashtable_iterator_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_0_ find_by_hash(unsigned int);
        unsigned int count(const SP::Thumbnail::cImportExport_AssetGUID *);
        eastl::pair<eastl::hashtable_iterator_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_0_,eastl::hashtable_iterator_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_0_ > equal_range(const SP::Thumbnail::cImportExport_AssetGUID *);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_0__bool_ insert(eastl::hashtable_iterator<eastl::pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key_,1,0>, const eastl::pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key_ *);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_0__bool_ insert(const eastl::pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key_ *);
        unsigned int erase(const SP::Thumbnail::cImportExport_AssetGUID *);
        eastl::hashtable_iterator_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_0_ erase(eastl::hashtable_iterator_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_0_, eastl::hashtable_iterator_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_0_);
        eastl::hashtable_iterator_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_0_ erase(eastl::hashtable_iterator_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_0_);
        void clear();
        void reset();
        void rehash(unsigned int);
        bool8 validate();
        int validate_iterator(eastl::hashtable_iterator<eastl::pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key_,1,0>);
    protected:
        eastl::hash_node_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_ * DoAllocateNode(const eastl::pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key_ *);
        void DoFreeNode(eastl::hash_node_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_ *);
        void DoFreeNodes(eastl::hash_node_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_ * *, unsigned int);
        eastl::hash_node_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_ * * DoAllocateBuckets(unsigned int);
        void DoFreeBuckets(eastl::hash_node_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_ * *, unsigned int);
        eastl::hashtable_iterator_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_0_ DoInsertValue(const eastl::pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key_ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_0__bool_ DoInsertValue(const eastl::pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key_ *, eastl::integral_constant_bool_1_);
        void DoRehash(unsigned int);
        eastl::hash_node_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_ * DoFindNode(eastl::hash_node_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_ *, unsigned int);
        eastl::hash_node_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_ * DoFindNode(eastl::hash_node_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__0_ *, const SP::Thumbnail::cImportExport_AssetGUID *, unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(hashtable_SP__Thumbnail__cImportExport__AssetGUID_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__eastl__allocator_eastl__use_first_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key____eastl__equal_to_SP__Thumbnail__cImportExport__AssetGUID__SP__Thumbnail__cImportExport__AssetGUIDHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_) == 0x20, "eastl::hashtable_SP__Thumbnail__cImportExport__AssetGUID_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key__eastl__allocator_eastl__use_first_eastl__pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key____eastl__equal_to_SP__Thumbnail__cImportExport__AssetGUID__SP__Thumbnail__cImportExport__AssetGUIDHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ size mismatch vs pre-release PDB");
}
