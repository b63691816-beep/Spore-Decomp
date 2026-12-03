#pragma once
#include "EA/Audio/Eapd/Collection_keynode_hash.h"
#include "eastl/prime_rehash_policy.h"
namespace EA { namespace Audio { namespace Eapd { class FixedHashtableAllocator_32_; }}}
namespace eastl { class default_ranged_hash; }
namespace eastl { class hash_node_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_; }
namespace eastl { class mod_range_hashing; }
namespace eastl { class pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec_; }
namespace eastl { class use_first_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec___; }
#include "EA/Audio/Eapd/FixedHashtableAllocator_32_.h"
#include "eastl/hash_code_base_EA__Audio__Eapd__Collection__keynode_eastl__pair_EA__Audio__Eapd__Collectio_0c2d5d5a.h"
#include "eastl/hash_node_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collect_3da3a3f4.h"
#include "eastl/hashtable_iterator_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd_4b0a0597.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec_.h"
#include "eastl/pair_eastl__hashtable_iterator_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__74e05d81.h"
#include "eastl/rehash_base_eastl__prime_rehash_policy_eastl__hashtable_EA__Audio__Eapd__Collection__keyno_d811afd5.h"
#include "eastl/use_first_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collect_c45b94bc.h"
// Generated from App1.pdb TPI stream - type_index=0x5cb8a, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class prime_rehash_policy;
}

namespace eastl {
    class hashtable_EA__Audio__Eapd__Collection__keynode_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__EA__Audio__Eapd__FixedHashtableAllocator_32__eastl__use_first_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec____EA__Audio__Eapd__Collection__keynode_equal_to_EA__Audio__Eapd__Collection__keynode_hash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ : public eastl::rehash_base_eastl__prime_rehash_policy_eastl__hashtable_EA__Audio__Eapd__Collection__keynode_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__EA__Audio__Eapd__FixedHashtableAllocator_32__eastl__use_first_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec____EA__Audio__Eapd__Collection__keynode_equal_to_EA__Audio__Eapd__Collection__keynode_hash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1___, public eastl::hash_code_base_EA__Audio__Eapd__Collection__keynode_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__eastl__use_first_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec____EA__Audio__Eapd__Collection__keynode_equal_to_EA__Audio__Eapd__Collection__keynode_hash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    public:
        static const bool8 kCacheHashCode;  // static const/member (value not captured)
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
    protected:
        eastl::hash_node_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_ * * mpBucketArray;  // 0x4
        unsigned int mnBucketCount;  // 0x8
        unsigned int mnElementCount;  // 0xc
        eastl::prime_rehash_policy mRehashPolicy;  // 0x10
        EA::Audio::Eapd::FixedHashtableAllocator_32_ mAllocator;  // 0x1c
    public:
        hashtable_EA__Audio__Eapd__Collection__keynode_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__EA__Audio__Eapd__FixedHashtableAllocator_32__eastl__use_first_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec____EA__Audio__Eapd__Collection__keynode_equal_to_EA__Audio__Eapd__Collection__keynode_hash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_(const eastl::hashtable_EA__Audio__Eapd__Collection__keynode_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__EA__Audio__Eapd__FixedHashtableAllocator_32__eastl__use_first_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec____EA__Audio__Eapd__Collection__keynode_equal_to_EA__Audio__Eapd__Collection__keynode_hash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ *);
        hashtable_EA__Audio__Eapd__Collection__keynode_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__EA__Audio__Eapd__FixedHashtableAllocator_32__eastl__use_first_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec____EA__Audio__Eapd__Collection__keynode_equal_to_EA__Audio__Eapd__Collection__keynode_hash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_(unsigned int, const EA::Audio::Eapd::Collection_keynode_hash *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const EA::Audio::Eapd::Collection_keynode_equal_to *, const eastl::use_first_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec___ *, const EA::Audio::Eapd::FixedHashtableAllocator_32_ *);
        ~hashtable_EA__Audio__Eapd__Collection__keynode_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__EA__Audio__Eapd__FixedHashtableAllocator_32__eastl__use_first_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec____EA__Audio__Eapd__Collection__keynode_equal_to_EA__Audio__Eapd__Collection__keynode_hash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_();
        EA::Audio::Eapd::FixedHashtableAllocator_32_ * get_allocator();
        void set_allocator(const EA::Audio::Eapd::FixedHashtableAllocator_32_ *);
        void swap(eastl::hashtable_EA__Audio__Eapd__Collection__keynode_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__EA__Audio__Eapd__FixedHashtableAllocator_32__eastl__use_first_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec____EA__Audio__Eapd__Collection__keynode_equal_to_EA__Audio__Eapd__Collection__keynode_hash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ *);
        eastl::hashtable_iterator_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_0_ begin();
        eastl::hashtable_iterator_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_0_ end();
        unsigned int size();
        bool8 empty();
        unsigned int bucket_count();
        unsigned int bucket_size(unsigned int);
        float load_factor();
        void rehash_policy(const eastl::prime_rehash_policy *);
        const eastl::prime_rehash_policy * rehash_policy();
        eastl::hashtable_iterator_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_0_ find(const EA::Audio::Eapd::Collection_keynode *);
        eastl::hashtable_iterator_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_0_ find_by_hash(unsigned int);
        unsigned int count(const EA::Audio::Eapd::Collection_keynode *);
        eastl::pair<eastl::hashtable_iterator_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_0_,eastl::hashtable_iterator_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_0_ > equal_range(const EA::Audio::Eapd::Collection_keynode *);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_0__bool_ insert(eastl::hashtable_iterator<eastl::pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec_,1,0>, const eastl::pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec_ *);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_0__bool_ insert(const eastl::pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec_ *);
        unsigned int erase(const EA::Audio::Eapd::Collection_keynode *);
        eastl::hashtable_iterator_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_0_ erase(eastl::hashtable_iterator_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_0_, eastl::hashtable_iterator_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_0_);
        eastl::hashtable_iterator_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_0_ erase(eastl::hashtable_iterator_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_0_);
        void clear();
        void reset();
        void rehash(unsigned int);
        bool8 validate();
        int validate_iterator(eastl::hashtable_iterator<eastl::pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec_,1,0>);
    protected:
        eastl::hash_node_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_ * DoAllocateNode(const eastl::pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec_ *);
        void DoFreeNode(eastl::hash_node_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_ *);
        void DoFreeNodes(eastl::hash_node_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_ * *, unsigned int);
        eastl::hash_node_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_ * * DoAllocateBuckets(unsigned int);
        void DoFreeBuckets(eastl::hash_node_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_ * *, unsigned int);
        eastl::hashtable_iterator_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_0_ DoInsertValue(const eastl::pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec_ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_0__bool_ DoInsertValue(const eastl::pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec_ *, eastl::integral_constant_bool_1_);
        void DoRehash(unsigned int);
        eastl::hash_node_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_ * DoFindNode(eastl::hash_node_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_ *, unsigned int);
        eastl::hash_node_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_ * DoFindNode(eastl::hash_node_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__0_ *, const EA::Audio::Eapd::Collection_keynode *, unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(hashtable_EA__Audio__Eapd__Collection__keynode_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__EA__Audio__Eapd__FixedHashtableAllocator_32__eastl__use_first_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec____EA__Audio__Eapd__Collection__keynode_equal_to_EA__Audio__Eapd__Collection__keynode_hash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_) == 0x54, "eastl::hashtable_EA__Audio__Eapd__Collection__keynode_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec__EA__Audio__Eapd__FixedHashtableAllocator_32__eastl__use_first_eastl__pair_EA__Audio__Eapd__Collection__keynode_const__EA__Audio__Eapd__Collection__atomvec____EA__Audio__Eapd__Collection__keynode_equal_to_EA__Audio__Eapd__Collection__keynode_hash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ size mismatch vs pre-release PDB");
}
