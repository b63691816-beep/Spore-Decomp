#pragma once
#include "EA/Allocator/EASTLCoreAllocator.h"
#include "eastl/prime_rehash_policy.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class KeyHash; }}
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_EA__ResourceMan__Key_; }
namespace eastl { class hash_node_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____0_; }
namespace eastl { class mod_range_hashing; }
namespace eastl { class pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator___; }
namespace eastl { class use_first_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator_____; }
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/equal_to_EA__ResourceMan__Key_.h"
#include "eastl/hash_code_base_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_s_52117559.h"
#include "eastl/hash_node_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____0_.h"
#include "eastl/hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eas_ce063b44.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator___.h"
#include "eastl/pair_eastl__hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_babd5963.h"
#include "eastl/rehash_base_eastl__prime_rehash_policy_eastl__hashtable_EA__ResourceMan__Key_eastl__pair_E_e19a75fc.h"
#include "eastl/use_first_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator_____.h"
// Generated from App1.pdb TPI stream - type_index=0x35b4, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class EASTLCoreAllocator;
    }
}
namespace eastl {
    class prime_rehash_policy;
}

namespace eastl {
    class hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator______eastl__equal_to_EA__ResourceMan__Key__EA__ResourceMan__KeyHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ : public eastl::rehash_base_eastl__prime_rehash_policy_eastl__hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator______eastl__equal_to_EA__ResourceMan__Key__EA__ResourceMan__KeyHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1___, public eastl::hash_code_base_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator______eastl__equal_to_EA__ResourceMan__Key__EA__ResourceMan__KeyHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    public:
        static const bool8 kCacheHashCode;  // static const/member (value not captured)
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
    protected:
        eastl::hash_node_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____0_ * * mpBucketArray;  // 0x4
        unsigned int mnBucketCount;  // 0x8
        unsigned int mnElementCount;  // 0xc
        eastl::prime_rehash_policy mRehashPolicy;  // 0x10
        EA::Allocator::EASTLCoreAllocator mAllocator;  // 0x1c
    public:
        hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator______eastl__equal_to_EA__ResourceMan__Key__EA__ResourceMan__KeyHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_(const eastl::hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator______eastl__equal_to_EA__ResourceMan__Key__EA__ResourceMan__KeyHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ *);
        hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator______eastl__equal_to_EA__ResourceMan__Key__EA__ResourceMan__KeyHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_(unsigned int, const EA::ResourceMan::KeyHash *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const eastl::equal_to_EA__ResourceMan__Key_ *, const eastl::use_first_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator_____ *, const EA::Allocator::EASTLCoreAllocator *);
        ~hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator______eastl__equal_to_EA__ResourceMan__Key__EA__ResourceMan__KeyHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_();
        EA::Allocator::EASTLCoreAllocator * get_allocator();
        void set_allocator(const EA::Allocator::EASTLCoreAllocator *);
        void swap(eastl::hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator______eastl__equal_to_EA__ResourceMan__Key__EA__ResourceMan__KeyHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ *);
        eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____0_0_ begin();
        eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____0_0_ end();
        unsigned int size();
        bool8 empty();
        unsigned int bucket_count();
        unsigned int bucket_size(unsigned int);
        float load_factor();
        void rehash_policy(const eastl::prime_rehash_policy *);
        const eastl::prime_rehash_policy * rehash_policy();
        eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____0_0_ find(const EA::ResourceMan::Key *);
        eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____0_0_ find_by_hash(unsigned int);
        unsigned int count(const EA::ResourceMan::Key *);
        eastl::pair<eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____0_0_,eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____0_0_ > equal_range(const EA::ResourceMan::Key *);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____0_0__bool_ insert(eastl::hashtable_iterator<eastl::pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator___,1,0>, const eastl::pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator___ *);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____0_0__bool_ insert(const eastl::pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator___ *);
        unsigned int erase(const EA::ResourceMan::Key *);
        eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____0_0_ erase(eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____0_0_, eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____0_0_);
        eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____0_0_ erase(eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____0_0_);
        void clear();
        void reset();
        void rehash(unsigned int);
        bool8 validate();
        int validate_iterator(eastl::hashtable_iterator<eastl::pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator___,1,0>);
    protected:
        eastl::hash_node_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____0_ * DoAllocateNode(const eastl::pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator___ *);
        void DoFreeNode(eastl::hash_node_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____0_ *);
        void DoFreeNodes(eastl::hash_node_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____0_ * *, unsigned int);
        eastl::hash_node_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____0_ * * DoAllocateBuckets(unsigned int);
        void DoFreeBuckets(eastl::hash_node_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____0_ * *, unsigned int);
        eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____0_0_ DoInsertValue(const eastl::pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator___ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____0_0__bool_ DoInsertValue(const eastl::pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator___ *, eastl::integral_constant_bool_1_);
        void DoRehash(unsigned int);
        eastl::hash_node_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____0_ * DoFindNode(eastl::hash_node_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____0_ *, unsigned int);
        eastl::hash_node_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____0_ * DoFindNode(eastl::hash_node_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____0_ *, const EA::ResourceMan::Key *, unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator______eastl__equal_to_EA__ResourceMan__Key__EA__ResourceMan__KeyHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_) == 0x28, "eastl::hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator____EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator______eastl__equal_to_EA__ResourceMan__Key__EA__ResourceMan__KeyHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ size mismatch vs pre-release PDB");
}
