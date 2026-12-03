#pragma once
#include "EA/Text/GlyphCache_GlyphInfoHash.h"
#include "EA/Text/GlyphCache_GlyphInfo.h"
#include "EA/Allocator/EASTLCoreAllocator.h"
#include "eastl/prime_rehash_policy.h"
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_EA__Text__GlyphCache__GlyphInfo_; }
namespace eastl { class hash_node_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_; }
namespace eastl { class mod_range_hashing; }
namespace eastl { class pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo_; }
namespace eastl { class use_first_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo___; }
#include "eastl/equal_to_EA__Text__GlyphCache__GlyphInfo_.h"
#include "eastl/hash_code_base_EA__Text__GlyphCache__GlyphInfo_eastl__pair_EA__Text__GlyphCache__GlyphInfo_80cbd4ff.h"
#include "eastl/hash_node_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_.h"
#include "eastl/hashtable_iterator_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextu_316113cf.h"
#include "eastl/hashtable_iterator_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextu_85e31cd8.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo_.h"
#include "eastl/pair_eastl__hashtable_iterator_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text_b7fdaca3.h"
#include "eastl/rehash_base_eastl__prime_rehash_policy_eastl__hashtable_EA__Text__GlyphCache__GlyphInfo_ea_54cb114d.h"
#include "eastl/use_first_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo___.h"
// Generated from App1.pdb TPI stream - type_index=0x4222, size=0x28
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
    class hashtable_EA__Text__GlyphCache__GlyphInfo_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo____eastl__equal_to_EA__Text__GlyphCache__GlyphInfo__EA__Text__GlyphCache__GlyphInfoHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ : public eastl::rehash_base_eastl__prime_rehash_policy_eastl__hashtable_EA__Text__GlyphCache__GlyphInfo_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo____eastl__equal_to_EA__Text__GlyphCache__GlyphInfo__EA__Text__GlyphCache__GlyphInfoHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1___, public eastl::hash_code_base_EA__Text__GlyphCache__GlyphInfo_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__eastl__use_first_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo____eastl__equal_to_EA__Text__GlyphCache__GlyphInfo__EA__Text__GlyphCache__GlyphInfoHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    public:
        static const bool8 kCacheHashCode;  // static const/member (value not captured)
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
    protected:
        eastl::hash_node_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_ * * mpBucketArray;  // 0x4
        unsigned int mnBucketCount;  // 0x8
        unsigned int mnElementCount;  // 0xc
        eastl::prime_rehash_policy mRehashPolicy;  // 0x10
        EA::Allocator::EASTLCoreAllocator mAllocator;  // 0x1c
    public:
        hashtable_EA__Text__GlyphCache__GlyphInfo_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo____eastl__equal_to_EA__Text__GlyphCache__GlyphInfo__EA__Text__GlyphCache__GlyphInfoHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_(const eastl::hashtable_EA__Text__GlyphCache__GlyphInfo_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo____eastl__equal_to_EA__Text__GlyphCache__GlyphInfo__EA__Text__GlyphCache__GlyphInfoHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ *);
        hashtable_EA__Text__GlyphCache__GlyphInfo_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo____eastl__equal_to_EA__Text__GlyphCache__GlyphInfo__EA__Text__GlyphCache__GlyphInfoHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_(unsigned int, const EA::Text::GlyphCache_GlyphInfoHash *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const eastl::equal_to_EA__Text__GlyphCache__GlyphInfo_ *, const eastl::use_first_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo___ *, const EA::Allocator::EASTLCoreAllocator *);
        ~hashtable_EA__Text__GlyphCache__GlyphInfo_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo____eastl__equal_to_EA__Text__GlyphCache__GlyphInfo__EA__Text__GlyphCache__GlyphInfoHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_();
        EA::Allocator::EASTLCoreAllocator * get_allocator();
        void set_allocator(const EA::Allocator::EASTLCoreAllocator *);
        void swap(eastl::hashtable_EA__Text__GlyphCache__GlyphInfo_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo____eastl__equal_to_EA__Text__GlyphCache__GlyphInfo__EA__Text__GlyphCache__GlyphInfoHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ *);
        eastl::hashtable_iterator_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__1_0_ begin();
        eastl::hashtable_iterator_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_0_ begin() const;
        eastl::hashtable_iterator_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__1_0_ end();
        eastl::hashtable_iterator_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_0_ end() const;
        unsigned int size();
        bool8 empty();
        unsigned int bucket_count();
        unsigned int bucket_size(unsigned int);
        float load_factor();
        void rehash_policy(const eastl::prime_rehash_policy *);
        const eastl::prime_rehash_policy * rehash_policy();
        eastl::hashtable_iterator_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__1_0_ find(const EA::Text::GlyphCache_GlyphInfo *);
        eastl::hashtable_iterator_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_0_ find(const EA::Text::GlyphCache_GlyphInfo *) const;
        eastl::hashtable_iterator_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__1_0_ find_by_hash(unsigned int);
        eastl::hashtable_iterator_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_0_ find_by_hash(unsigned int) const;
        unsigned int count(const EA::Text::GlyphCache_GlyphInfo *);
        eastl::pair<eastl::hashtable_iterator_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__1_0_,eastl::hashtable_iterator_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__1_0_ > equal_range(const EA::Text::GlyphCache_GlyphInfo *);
        eastl::pair<eastl::hashtable_iterator_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_0_,eastl::hashtable_iterator_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_0_ > equal_range(const EA::Text::GlyphCache_GlyphInfo *) const;
        eastl::pair_eastl__hashtable_iterator_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_0__bool_ insert(eastl::hashtable_iterator_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__1_0_, const eastl::pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo_ *);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_0__bool_ insert(const eastl::pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo_ *);
        unsigned int erase(const EA::Text::GlyphCache_GlyphInfo *);
        eastl::hashtable_iterator_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_0_ erase(eastl::hashtable_iterator_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_0_, eastl::hashtable_iterator_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_0_);
        eastl::hashtable_iterator_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_0_ erase(eastl::hashtable_iterator_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_0_);
        void clear();
        void reset();
        void rehash(unsigned int);
        bool8 validate();
        int validate_iterator(eastl::hashtable_iterator_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__1_0_);
    protected:
        eastl::hash_node_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_ * DoAllocateNode(const eastl::pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo_ *);
        void DoFreeNode(eastl::hash_node_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_ *);
        void DoFreeNodes(eastl::hash_node_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_ * *, unsigned int);
        eastl::hash_node_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_ * * DoAllocateBuckets(unsigned int);
        void DoFreeBuckets(eastl::hash_node_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_ * *, unsigned int);
        eastl::hashtable_iterator_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_0_ DoInsertValue(const eastl::pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo_ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_0__bool_ DoInsertValue(const eastl::pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo_ *, eastl::integral_constant_bool_1_);
        void DoRehash(unsigned int);
        eastl::hash_node_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_ * DoFindNode(eastl::hash_node_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_ *, unsigned int);
        eastl::hash_node_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_ * DoFindNode(eastl::hash_node_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__0_ *, const EA::Text::GlyphCache_GlyphInfo *, unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(hashtable_EA__Text__GlyphCache__GlyphInfo_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo____eastl__equal_to_EA__Text__GlyphCache__GlyphInfo__EA__Text__GlyphCache__GlyphInfoHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_) == 0x28, "eastl::hashtable_EA__Text__GlyphCache__GlyphInfo_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo__EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo____eastl__equal_to_EA__Text__GlyphCache__GlyphInfo__EA__Text__GlyphCache__GlyphInfoHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ size mismatch vs pre-release PDB");
}
