#pragma once
#include "SP/Havok/CollisionListener_cCollisionPairHash.h"
#include "eastl/prime_rehash_policy.h"
namespace eastl { class default_ranged_hash; }
namespace eastl { class fixed_hashtable_allocator_10_16_8_4_0_1_; }
namespace eastl { class hash_node_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_; }
namespace eastl { class mod_range_hashing; }
namespace eastl { class pair_eastl__pair_hkRigidBody___hkRigidBody____const__float_; }
namespace eastl { class pair_hkRigidBody___hkRigidBody___; }
namespace eastl { class use_first_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float___; }
#include "eastl/fixed_hashtable_allocator_10_16_8_4_0_1_.h"
#include "eastl/hash_code_base_eastl__pair_hkRigidBody___hkRigidBody____eastl__pair_eastl__pair_hkRigidBod_e7d4d28b.h"
#include "eastl/hash_node_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_.h"
#include "eastl/hashtable_iterator_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_0_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/pair_eastl__hashtable_iterator_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__7a5a84e0.h"
#include "eastl/pair_eastl__pair_hkRigidBody___hkRigidBody____const__float_.h"
#include "eastl/pair_hkRigidBody___hkRigidBody___.h"
#include "eastl/rehash_base_eastl__prime_rehash_policy_eastl__hashtable_eastl__pair_hkRigidBody___hkRigidB_508979e6.h"
#include "eastl/use_first_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float___.h"
// Generated from App1.pdb TPI stream - type_index=0x2ef73, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class prime_rehash_policy;
}

namespace eastl {
    class hashtable_eastl__pair_hkRigidBody___hkRigidBody____eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__eastl__fixed_hashtable_allocator_10_16_8_4_0_1__eastl__use_first_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float____SP__Havok__CollisionListener__cCollisionPairHash_SP__Havok__CollisionListener__cCollisionPairHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ : public eastl::rehash_base_eastl__prime_rehash_policy_eastl__hashtable_eastl__pair_hkRigidBody___hkRigidBody____eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__eastl__fixed_hashtable_allocator_10_16_8_4_0_1__eastl__use_first_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float____SP__Havok__CollisionListener__cCollisionPairHash_SP__Havok__CollisionListener__cCollisionPairHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1___, public eastl::hash_code_base_eastl__pair_hkRigidBody___hkRigidBody____eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__eastl__use_first_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float____SP__Havok__CollisionListener__cCollisionPairHash_SP__Havok__CollisionListener__cCollisionPairHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    public:
        static const bool8 kCacheHashCode;  // static const/member (value not captured)
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
    protected:
        eastl::hash_node_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_ * * mpBucketArray;  // 0x4
        unsigned int mnBucketCount;  // 0x8
        unsigned int mnElementCount;  // 0xc
        eastl::prime_rehash_policy mRehashPolicy;  // 0x10
        eastl::fixed_hashtable_allocator_10_16_8_4_0_1_ mAllocator;  // 0x1c
    public:
        hashtable_eastl__pair_hkRigidBody___hkRigidBody____eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__eastl__fixed_hashtable_allocator_10_16_8_4_0_1__eastl__use_first_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float____SP__Havok__CollisionListener__cCollisionPairHash_SP__Havok__CollisionListener__cCollisionPairHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_(const eastl::hashtable_eastl__pair_hkRigidBody___hkRigidBody____eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__eastl__fixed_hashtable_allocator_10_16_8_4_0_1__eastl__use_first_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float____SP__Havok__CollisionListener__cCollisionPairHash_SP__Havok__CollisionListener__cCollisionPairHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ *);
        hashtable_eastl__pair_hkRigidBody___hkRigidBody____eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__eastl__fixed_hashtable_allocator_10_16_8_4_0_1__eastl__use_first_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float____SP__Havok__CollisionListener__cCollisionPairHash_SP__Havok__CollisionListener__cCollisionPairHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_(unsigned int, const SP::Havok::CollisionListener_cCollisionPairHash *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const SP::Havok::CollisionListener_cCollisionPairHash *, const eastl::use_first_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float___ *, const eastl::fixed_hashtable_allocator_10_16_8_4_0_1_ *);
        ~hashtable_eastl__pair_hkRigidBody___hkRigidBody____eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__eastl__fixed_hashtable_allocator_10_16_8_4_0_1__eastl__use_first_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float____SP__Havok__CollisionListener__cCollisionPairHash_SP__Havok__CollisionListener__cCollisionPairHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_();
        eastl::fixed_hashtable_allocator_10_16_8_4_0_1_ * get_allocator();
        void set_allocator(const eastl::fixed_hashtable_allocator_10_16_8_4_0_1_ *);
        void swap(eastl::hashtable_eastl__pair_hkRigidBody___hkRigidBody____eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__eastl__fixed_hashtable_allocator_10_16_8_4_0_1__eastl__use_first_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float____SP__Havok__CollisionListener__cCollisionPairHash_SP__Havok__CollisionListener__cCollisionPairHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ *);
        eastl::hashtable_iterator_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_0_ begin();
        eastl::hashtable_iterator_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_0_ end();
        unsigned int size();
        bool8 empty();
        unsigned int bucket_count();
        unsigned int bucket_size(unsigned int);
        float load_factor();
        void rehash_policy(const eastl::prime_rehash_policy *);
        const eastl::prime_rehash_policy * rehash_policy();
        eastl::hashtable_iterator_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_0_ find(const eastl::pair_hkRigidBody___hkRigidBody___ *);
        eastl::hashtable_iterator_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_0_ find_by_hash(unsigned int);
        unsigned int count(const eastl::pair_hkRigidBody___hkRigidBody___ *);
        eastl::pair<eastl::hashtable_iterator_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_0_,eastl::hashtable_iterator_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_0_ > equal_range(const eastl::pair_hkRigidBody___hkRigidBody___ *);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_0__bool_ insert(eastl::hashtable_iterator<eastl::pair_eastl__pair_hkRigidBody___hkRigidBody____const__float_,1,0>, const eastl::pair_eastl__pair_hkRigidBody___hkRigidBody____const__float_ *);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_0__bool_ insert(const eastl::pair_eastl__pair_hkRigidBody___hkRigidBody____const__float_ *);
        unsigned int erase(const eastl::pair_hkRigidBody___hkRigidBody___ *);
        eastl::hashtable_iterator_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_0_ erase(eastl::hashtable_iterator_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_0_, eastl::hashtable_iterator_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_0_);
        eastl::hashtable_iterator_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_0_ erase(eastl::hashtable_iterator_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_0_);
        void clear();
        void reset();
        void rehash(unsigned int);
        bool8 validate();
        int validate_iterator(eastl::hashtable_iterator<eastl::pair_eastl__pair_hkRigidBody___hkRigidBody____const__float_,1,0>);
    protected:
        eastl::hash_node_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_ * DoAllocateNode(const eastl::pair_eastl__pair_hkRigidBody___hkRigidBody____const__float_ *);
        void DoFreeNode(eastl::hash_node_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_ *);
        void DoFreeNodes(eastl::hash_node_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_ * *, unsigned int);
        eastl::hash_node_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_ * * DoAllocateBuckets(unsigned int);
        void DoFreeBuckets(eastl::hash_node_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_ * *, unsigned int);
        eastl::hashtable_iterator_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_0_ DoInsertValue(const eastl::pair_eastl__pair_hkRigidBody___hkRigidBody____const__float_ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_0__bool_ DoInsertValue(const eastl::pair_eastl__pair_hkRigidBody___hkRigidBody____const__float_ *, eastl::integral_constant_bool_1_);
        void DoRehash(unsigned int);
        eastl::hash_node_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_ * DoFindNode(eastl::hash_node_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_ *, unsigned int);
        eastl::hash_node_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_ * DoFindNode(eastl::hash_node_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__0_ *, const eastl::pair_hkRigidBody___hkRigidBody___ *, unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(hashtable_eastl__pair_hkRigidBody___hkRigidBody____eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__eastl__fixed_hashtable_allocator_10_16_8_4_0_1__eastl__use_first_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float____SP__Havok__CollisionListener__cCollisionPairHash_SP__Havok__CollisionListener__cCollisionPairHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_) == 0x34, "eastl::hashtable_eastl__pair_hkRigidBody___hkRigidBody____eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float__eastl__fixed_hashtable_allocator_10_16_8_4_0_1__eastl__use_first_eastl__pair_eastl__pair_hkRigidBody___hkRigidBody____const__float____SP__Havok__CollisionListener__cCollisionPairHash_SP__Havok__CollisionListener__cCollisionPairHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ size mismatch vs pre-release PDB");
}
