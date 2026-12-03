#pragma once
#include "eastl/allocator.h"
#include "eastl/prime_rehash_policy.h"
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_rw__graphics__CompiledState___; }
namespace eastl { class hash_node_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_; }
namespace eastl { class hash_rw__graphics__CompiledState___; }
namespace eastl { class mod_range_hashing; }
namespace eastl { class pair_rw__graphics__CompiledState___const_unsigned_int_; }
namespace eastl { class use_first_eastl__pair_rw__graphics__CompiledState___const_unsigned_int___; }
namespace rw { namespace graphics { class CompiledState; }}
#include "eastl/equal_to_rw__graphics__CompiledState___.h"
#include "eastl/hash_code_base_rw__graphics__CompiledState___eastl__pair_rw__graphics__CompiledState___con_97a925c7.h"
#include "eastl/hash_node_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_.h"
#include "eastl/hash_rw__graphics__CompiledState___.h"
#include "eastl/hashtable_iterator_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_0_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/pair_eastl__hashtable_iterator_eastl__pair_rw__graphics__CompiledState___const_unsigned_in_dbac17d2.h"
#include "eastl/pair_rw__graphics__CompiledState___const_unsigned_int_.h"
#include "eastl/rehash_base_eastl__prime_rehash_policy_eastl__hashtable_rw__graphics__CompiledState___east_c84ecead.h"
#include "eastl/use_first_eastl__pair_rw__graphics__CompiledState___const_unsigned_int___.h"
// Generated from App1.pdb TPI stream - type_index=0x3430c, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class prime_rehash_policy;
}

namespace eastl {
    class hashtable_rw__graphics__CompiledState___eastl__pair_rw__graphics__CompiledState___const_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_rw__graphics__CompiledState___const_unsigned_int____eastl__equal_to_rw__graphics__CompiledState____eastl__hash_rw__graphics__CompiledState____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ : public eastl::rehash_base_eastl__prime_rehash_policy_eastl__hashtable_rw__graphics__CompiledState___eastl__pair_rw__graphics__CompiledState___const_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_rw__graphics__CompiledState___const_unsigned_int____eastl__equal_to_rw__graphics__CompiledState____eastl__hash_rw__graphics__CompiledState____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1___, public eastl::hash_code_base_rw__graphics__CompiledState___eastl__pair_rw__graphics__CompiledState___const_unsigned_int__eastl__use_first_eastl__pair_rw__graphics__CompiledState___const_unsigned_int____eastl__equal_to_rw__graphics__CompiledState____eastl__hash_rw__graphics__CompiledState____eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    public:
        static const bool8 kCacheHashCode;  // static const/member (value not captured)
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
    protected:
        eastl::hash_node_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_ * * mpBucketArray;  // 0x4
        unsigned int mnBucketCount;  // 0x8
        unsigned int mnElementCount;  // 0xc
        eastl::prime_rehash_policy mRehashPolicy;  // 0x10
        eastl::allocator mAllocator;  // 0x1c
    public:
        hashtable_rw__graphics__CompiledState___eastl__pair_rw__graphics__CompiledState___const_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_rw__graphics__CompiledState___const_unsigned_int____eastl__equal_to_rw__graphics__CompiledState____eastl__hash_rw__graphics__CompiledState____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_(const eastl::hashtable_rw__graphics__CompiledState___eastl__pair_rw__graphics__CompiledState___const_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_rw__graphics__CompiledState___const_unsigned_int____eastl__equal_to_rw__graphics__CompiledState____eastl__hash_rw__graphics__CompiledState____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ *);
        hashtable_rw__graphics__CompiledState___eastl__pair_rw__graphics__CompiledState___const_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_rw__graphics__CompiledState___const_unsigned_int____eastl__equal_to_rw__graphics__CompiledState____eastl__hash_rw__graphics__CompiledState____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_(unsigned int, const eastl::hash_rw__graphics__CompiledState___ *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const eastl::equal_to_rw__graphics__CompiledState___ *, const eastl::use_first_eastl__pair_rw__graphics__CompiledState___const_unsigned_int___ *, const eastl::allocator *);
        ~hashtable_rw__graphics__CompiledState___eastl__pair_rw__graphics__CompiledState___const_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_rw__graphics__CompiledState___const_unsigned_int____eastl__equal_to_rw__graphics__CompiledState____eastl__hash_rw__graphics__CompiledState____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        void swap(eastl::hashtable_rw__graphics__CompiledState___eastl__pair_rw__graphics__CompiledState___const_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_rw__graphics__CompiledState___const_unsigned_int____eastl__equal_to_rw__graphics__CompiledState____eastl__hash_rw__graphics__CompiledState____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ *);
        eastl::hashtable_iterator_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_0_ begin();
        eastl::hashtable_iterator_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_0_ end();
        unsigned int size();
        bool8 empty();
        unsigned int bucket_count();
        unsigned int bucket_size(unsigned int);
        float load_factor();
        void rehash_policy(const eastl::prime_rehash_policy *);
        const eastl::prime_rehash_policy * rehash_policy();
        eastl::hashtable_iterator_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_0_ find(rw::graphics::CompiledState * *);
        eastl::hashtable_iterator_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_0_ find_by_hash(unsigned int);
        unsigned int count(rw::graphics::CompiledState * *);
        eastl::pair<eastl::hashtable_iterator_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_0_,eastl::hashtable_iterator_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_0_ > equal_range(rw::graphics::CompiledState * *);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_0__bool_ insert(eastl::hashtable_iterator<eastl::pair_rw__graphics__CompiledState___const_unsigned_int_,1,0>, const eastl::pair_rw__graphics__CompiledState___const_unsigned_int_ *);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_0__bool_ insert(const eastl::pair_rw__graphics__CompiledState___const_unsigned_int_ *);
        unsigned int erase(rw::graphics::CompiledState * *);
        eastl::hashtable_iterator_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_0_ erase(eastl::hashtable_iterator_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_0_, eastl::hashtable_iterator_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_0_);
        eastl::hashtable_iterator_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_0_ erase(eastl::hashtable_iterator_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_0_);
        void clear();
        void reset();
        void rehash(unsigned int);
        bool8 validate();
        int validate_iterator(eastl::hashtable_iterator<eastl::pair_rw__graphics__CompiledState___const_unsigned_int_,1,0>);
    protected:
        eastl::hash_node_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_ * DoAllocateNode(const eastl::pair_rw__graphics__CompiledState___const_unsigned_int_ *);
        void DoFreeNode(eastl::hash_node_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_ *);
        void DoFreeNodes(eastl::hash_node_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_ * *, unsigned int);
        eastl::hash_node_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_ * * DoAllocateBuckets(unsigned int);
        void DoFreeBuckets(eastl::hash_node_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_ * *, unsigned int);
        eastl::hashtable_iterator_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_0_ DoInsertValue(const eastl::pair_rw__graphics__CompiledState___const_unsigned_int_ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_0__bool_ DoInsertValue(const eastl::pair_rw__graphics__CompiledState___const_unsigned_int_ *, eastl::integral_constant_bool_1_);
        void DoRehash(unsigned int);
        eastl::hash_node_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_ * DoFindNode(eastl::hash_node_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_ *, unsigned int);
        eastl::hash_node_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_ * DoFindNode(eastl::hash_node_eastl__pair_rw__graphics__CompiledState___const_unsigned_int__0_ *, rw::graphics::CompiledState * *, unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(hashtable_rw__graphics__CompiledState___eastl__pair_rw__graphics__CompiledState___const_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_rw__graphics__CompiledState___const_unsigned_int____eastl__equal_to_rw__graphics__CompiledState____eastl__hash_rw__graphics__CompiledState____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_) == 0x20, "eastl::hashtable_rw__graphics__CompiledState___eastl__pair_rw__graphics__CompiledState___const_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_rw__graphics__CompiledState___const_unsigned_int____eastl__equal_to_rw__graphics__CompiledState____eastl__hash_rw__graphics__CompiledState____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ size mismatch vs pre-release PDB");
}
