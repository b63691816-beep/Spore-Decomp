#pragma once
#include "eastl/allocator.h"
#include "eastl/prime_rehash_policy.h"
namespace eastl { class default_ranged_hash; }
namespace eastl { class hash_node_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_; }
namespace eastl { class hash_wchar_t_const___; }
namespace eastl { class mod_range_hashing; }
namespace eastl { class pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler___; }
namespace eastl { class str_equal_to_wchar_t_const___; }
namespace eastl { class use_first_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler_____; }
#include "EA/AutoRefCount_EA__XHTML__Resource__IProtocolHandler_.h"
#include "eastl/hash_code_base_wchar_t_const___eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTM_8c9a078f.h"
#include "eastl/hash_node_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtoco_cdb08e75.h"
#include "eastl/hash_wchar_t_const___.h"
#include "eastl/hashtable_iterator_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__08c7cc45.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/pair_eastl__hashtable_iterator_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTM_46bd2e96.h"
#include "eastl/pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler___.h"
#include "eastl/rehash_base_eastl__prime_rehash_policy_eastl__hashtable_wchar_t_const___eastl__pair_wchar__a55e05de.h"
#include "eastl/str_equal_to_wchar_t_const___.h"
#include "eastl/use_first_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtoco_9a3dfc8e.h"
// Generated from App1.pdb TPI stream - type_index=0x3d1b9, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class prime_rehash_policy;
}

namespace eastl {
    class hashtable_wchar_t_const___eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____eastl__allocator_eastl__use_first_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler______eastl__str_equal_to_wchar_t_const____eastl__hash_wchar_t_const____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ : public eastl::rehash_base_eastl__prime_rehash_policy_eastl__hashtable_wchar_t_const___eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____eastl__allocator_eastl__use_first_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler______eastl__str_equal_to_wchar_t_const____eastl__hash_wchar_t_const____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1___, public eastl::hash_code_base_wchar_t_const___eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____eastl__use_first_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler______eastl__str_equal_to_wchar_t_const____eastl__hash_wchar_t_const____eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    public:
        static const bool8 kCacheHashCode;  // static const/member (value not captured)
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
    protected:
        eastl::hash_node_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_ * * mpBucketArray;  // 0x4
        unsigned int mnBucketCount;  // 0x8
        unsigned int mnElementCount;  // 0xc
        eastl::prime_rehash_policy mRehashPolicy;  // 0x10
        eastl::allocator mAllocator;  // 0x1c
    public:
        hashtable_wchar_t_const___eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____eastl__allocator_eastl__use_first_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler______eastl__str_equal_to_wchar_t_const____eastl__hash_wchar_t_const____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_(const eastl::hashtable_wchar_t_const___eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____eastl__allocator_eastl__use_first_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler______eastl__str_equal_to_wchar_t_const____eastl__hash_wchar_t_const____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ *);
        hashtable_wchar_t_const___eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____eastl__allocator_eastl__use_first_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler______eastl__str_equal_to_wchar_t_const____eastl__hash_wchar_t_const____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_(unsigned int, const eastl::hash_wchar_t_const___ *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const eastl::str_equal_to_wchar_t_const___ *, const eastl::use_first_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler_____ *, const eastl::allocator *);
        ~hashtable_wchar_t_const___eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____eastl__allocator_eastl__use_first_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler______eastl__str_equal_to_wchar_t_const____eastl__hash_wchar_t_const____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        void swap(eastl::hashtable_wchar_t_const___eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____eastl__allocator_eastl__use_first_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler______eastl__str_equal_to_wchar_t_const____eastl__hash_wchar_t_const____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ *);
        eastl::hashtable_iterator_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_0_ begin();
        eastl::hashtable_iterator_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_0_ end();
        unsigned int size();
        bool8 empty();
        unsigned int bucket_count();
        unsigned int bucket_size(unsigned int);
        float load_factor();
        void rehash_policy(const eastl::prime_rehash_policy *);
        const eastl::prime_rehash_policy * rehash_policy();
        eastl::hashtable_iterator_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_0_ find(const wchar_t * *);
        eastl::hashtable_iterator_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_0_ find_by_hash(unsigned int);
        unsigned int count(const wchar_t * *);
        eastl::pair<eastl::hashtable_iterator_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_0_,eastl::hashtable_iterator_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_0_ > equal_range(const wchar_t * *);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_0__bool_ insert(eastl::hashtable_iterator<eastl::pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler___,1,0>, const eastl::pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler___ *);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_0__bool_ insert(const eastl::pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler___ *);
        unsigned int erase(const wchar_t * *);
        eastl::hashtable_iterator_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_0_ erase(eastl::hashtable_iterator_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_0_, eastl::hashtable_iterator_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_0_);
        eastl::hashtable_iterator_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_0_ erase(eastl::hashtable_iterator_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_0_);
        void clear();
        void reset();
        void rehash(unsigned int);
        bool8 validate();
        int validate_iterator(eastl::hashtable_iterator<eastl::pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler___,1,0>);
    protected:
        eastl::hash_node_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_ * DoAllocateNode(const eastl::pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler___ *);
        void DoFreeNode(eastl::hash_node_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_ *);
        void DoFreeNodes(eastl::hash_node_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_ * *, unsigned int);
        eastl::hash_node_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_ * * DoAllocateBuckets(unsigned int);
        void DoFreeBuckets(eastl::hash_node_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_ * *, unsigned int);
        eastl::hashtable_iterator_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_0_ DoInsertValue(const eastl::pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler___ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_0__bool_ DoInsertValue(const eastl::pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler___ *, eastl::integral_constant_bool_1_);
        void DoRehash(unsigned int);
        eastl::hash_node_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_ * DoFindNode(eastl::hash_node_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_ *, unsigned int);
        eastl::hash_node_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_ * DoFindNode(eastl::hash_node_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____0_ *, const wchar_t * *, unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(hashtable_wchar_t_const___eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____eastl__allocator_eastl__use_first_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler______eastl__str_equal_to_wchar_t_const____eastl__hash_wchar_t_const____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_) == 0x20, "eastl::hashtable_wchar_t_const___eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler____eastl__allocator_eastl__use_first_eastl__pair_wchar_t_const___const_EA__AutoRefCount_EA__XHTML__Resource__IProtocolHandler______eastl__str_equal_to_wchar_t_const____eastl__hash_wchar_t_const____eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ size mismatch vs pre-release PDB");
}
