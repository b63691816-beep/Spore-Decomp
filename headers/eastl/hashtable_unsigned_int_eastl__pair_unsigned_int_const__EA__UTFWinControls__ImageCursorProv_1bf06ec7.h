#pragma once
#include "eastl/prime_rehash_policy.h"
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_unsigned_int_; }
namespace eastl { class fixed_hashtable_allocator_65_20_64_4_0_1_; }
namespace eastl { class hash_node_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_; }
namespace eastl { class hash_unsigned_int_; }
namespace eastl { class mod_range_hashing; }
namespace eastl { class pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor_; }
namespace eastl { class use_first_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor___; }
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/fixed_hashtable_allocator_65_20_64_4_0_1_.h"
#include "eastl/hash_code_base_unsigned_int_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCurso_8020a62b.h"
#include "eastl/hash_node_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/hashtable_iterator_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider_62f9c7e6.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/pair_eastl__hashtable_iterator_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCu_e8b41657.h"
#include "eastl/pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor_.h"
#include "eastl/rehash_base_eastl__prime_rehash_policy_eastl__hashtable_unsigned_int_eastl__pair_unsigned__7dd078c8.h"
#include "eastl/use_first_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor___.h"
// Generated from App1.pdb TPI stream - type_index=0x566f0, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class prime_rehash_policy;
}

namespace eastl {
    class hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__eastl__fixed_hashtable_allocator_65_20_64_4_0_1__eastl__use_first_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor____eastl__equal_to_unsigned_int__eastl__hash_unsigned_int__eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ : public eastl::rehash_base_eastl__prime_rehash_policy_eastl__hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__eastl__fixed_hashtable_allocator_65_20_64_4_0_1__eastl__use_first_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor____eastl__equal_to_unsigned_int__eastl__hash_unsigned_int__eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1___, public eastl::hash_code_base_unsigned_int_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__eastl__use_first_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor____eastl__equal_to_unsigned_int__eastl__hash_unsigned_int__eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    public:
        static const bool8 kCacheHashCode;  // static const/member (value not captured)
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
    protected:
        eastl::hash_node_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_ * * mpBucketArray;  // 0x4
        unsigned int mnBucketCount;  // 0x8
        unsigned int mnElementCount;  // 0xc
        eastl::prime_rehash_policy mRehashPolicy;  // 0x10
        eastl::fixed_hashtable_allocator_65_20_64_4_0_1_ mAllocator;  // 0x1c
    public:
        hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__eastl__fixed_hashtable_allocator_65_20_64_4_0_1__eastl__use_first_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor____eastl__equal_to_unsigned_int__eastl__hash_unsigned_int__eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_(const eastl::hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__eastl__fixed_hashtable_allocator_65_20_64_4_0_1__eastl__use_first_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor____eastl__equal_to_unsigned_int__eastl__hash_unsigned_int__eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ *);
        hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__eastl__fixed_hashtable_allocator_65_20_64_4_0_1__eastl__use_first_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor____eastl__equal_to_unsigned_int__eastl__hash_unsigned_int__eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_(unsigned int, const eastl::hash_unsigned_int_ *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const eastl::equal_to_unsigned_int_ *, const eastl::use_first_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor___ *, const eastl::fixed_hashtable_allocator_65_20_64_4_0_1_ *);
        ~hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__eastl__fixed_hashtable_allocator_65_20_64_4_0_1__eastl__use_first_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor____eastl__equal_to_unsigned_int__eastl__hash_unsigned_int__eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_();
        eastl::fixed_hashtable_allocator_65_20_64_4_0_1_ * get_allocator();
        void set_allocator(const eastl::fixed_hashtable_allocator_65_20_64_4_0_1_ *);
        void swap(eastl::hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__eastl__fixed_hashtable_allocator_65_20_64_4_0_1__eastl__use_first_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor____eastl__equal_to_unsigned_int__eastl__hash_unsigned_int__eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ *);
        eastl::hashtable_iterator_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_0_ begin();
        eastl::hashtable_iterator_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_0_ end();
        unsigned int size();
        bool8 empty();
        unsigned int bucket_count();
        unsigned int bucket_size(unsigned int);
        float load_factor();
        void rehash_policy(const eastl::prime_rehash_policy *);
        const eastl::prime_rehash_policy * rehash_policy();
        eastl::hashtable_iterator_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_0_ find(const unsigned int *);
        eastl::hashtable_iterator_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_0_ find_by_hash(unsigned int);
        unsigned int count(const unsigned int *);
        eastl::pair<eastl::hashtable_iterator_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_0_,eastl::hashtable_iterator_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_0_ > equal_range(const unsigned int *);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_0__bool_ insert(eastl::hashtable_iterator<eastl::pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor_,1,0>, const eastl::pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor_ *);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_0__bool_ insert(const eastl::pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor_ *);
        unsigned int erase(const unsigned int *);
        eastl::hashtable_iterator_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_0_ erase(eastl::hashtable_iterator_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_0_, eastl::hashtable_iterator_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_0_);
        eastl::hashtable_iterator_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_0_ erase(eastl::hashtable_iterator_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_0_);
        void clear();
        void reset();
        void rehash(unsigned int);
        bool8 validate();
        int validate_iterator(eastl::hashtable_iterator<eastl::pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor_,1,0>);
    protected:
        eastl::hash_node_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_ * DoAllocateNode(const eastl::pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor_ *);
        void DoFreeNode(eastl::hash_node_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_ *);
        void DoFreeNodes(eastl::hash_node_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_ * *, unsigned int);
        eastl::hash_node_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_ * * DoAllocateBuckets(unsigned int);
        void DoFreeBuckets(eastl::hash_node_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_ * *, unsigned int);
        eastl::hashtable_iterator_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_0_ DoInsertValue(const eastl::pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor_ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_0__bool_ DoInsertValue(const eastl::pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor_ *, eastl::integral_constant_bool_1_);
        void DoRehash(unsigned int);
        eastl::hash_node_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_ * DoFindNode(eastl::hash_node_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_ *, unsigned int);
        eastl::hash_node_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_ * DoFindNode(eastl::hash_node_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__0_ *, const unsigned int *, unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__eastl__fixed_hashtable_allocator_65_20_64_4_0_1__eastl__use_first_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor____eastl__equal_to_unsigned_int__eastl__hash_unsigned_int__eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_) == 0x34, "eastl::hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor__eastl__fixed_hashtable_allocator_65_20_64_4_0_1__eastl__use_first_eastl__pair_unsigned_int_const__EA__UTFWinControls__ImageCursorProvider__ImageCursor____eastl__equal_to_unsigned_int__eastl__hash_unsigned_int__eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ size mismatch vs pre-release PDB");
}
