#pragma once
#include "EA/COM/ClassId.h"
#include "eastl/allocator.h"
#include "eastl/prime_rehash_policy.h"
namespace EA { namespace COM { enum ClassId; }}
namespace EA { namespace COM { class ClassIdHash; }}
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_enum_EA__COM__ClassId_; }
namespace eastl { class hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___0_; }
namespace eastl { class mod_range_hashing; }
namespace eastl { class pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void__; }
namespace eastl { class use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void____; }
#include "eastl/equal_to_enum_EA__COM__ClassId_.h"
#include "eastl/hash_code_base_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUn_de9069aa.h"
#include "eastl/hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___0_.h"
#include "eastl/hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl_7977d259.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/pair_eastl__hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown3_4541fdc4.h"
#include "eastl/pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void__.h"
#include "eastl/rehash_base_eastl__prime_rehash_policy_eastl__hashtable_enum_EA__COM__ClassId_eastl__pair__c513e60f.h"
#include "eastl/use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void____.h"
// Generated from App1.pdb TPI stream - type_index=0x31df3, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class prime_rehash_policy;
}

namespace eastl {
    class hashtable_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___eastl__allocator_eastl__use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void_____eastl__equal_to_enum_EA__COM__ClassId__EA__COM__ClassIdHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ : public eastl::rehash_base_eastl__prime_rehash_policy_eastl__hashtable_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___eastl__allocator_eastl__use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void_____eastl__equal_to_enum_EA__COM__ClassId__EA__COM__ClassIdHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1___, public eastl::hash_code_base_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___eastl__use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void_____eastl__equal_to_enum_EA__COM__ClassId__EA__COM__ClassIdHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    public:
        static const bool8 kCacheHashCode;  // static const/member (value not captured)
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
    protected:
        eastl::hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___0_ * * mpBucketArray;  // 0x4
        unsigned int mnBucketCount;  // 0x8
        unsigned int mnElementCount;  // 0xc
        eastl::prime_rehash_policy mRehashPolicy;  // 0x10
        eastl::allocator mAllocator;  // 0x1c
    public:
        hashtable_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___eastl__allocator_eastl__use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void_____eastl__equal_to_enum_EA__COM__ClassId__EA__COM__ClassIdHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_(const eastl::hashtable_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___eastl__allocator_eastl__use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void_____eastl__equal_to_enum_EA__COM__ClassId__EA__COM__ClassIdHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ *);
        hashtable_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___eastl__allocator_eastl__use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void_____eastl__equal_to_enum_EA__COM__ClassId__EA__COM__ClassIdHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_(unsigned int, const EA::COM::ClassIdHash *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const eastl::equal_to_enum_EA__COM__ClassId_ *, const eastl::use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void____ *, const eastl::allocator *);
        ~hashtable_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___eastl__allocator_eastl__use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void_____eastl__equal_to_enum_EA__COM__ClassId__EA__COM__ClassIdHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        void swap(eastl::hashtable_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___eastl__allocator_eastl__use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void_____eastl__equal_to_enum_EA__COM__ClassId__EA__COM__ClassIdHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ *);
        eastl::hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___0_0_ begin();
        eastl::hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___0_0_ end();
        unsigned int size();
        bool8 empty();
        unsigned int bucket_count();
        unsigned int bucket_size(unsigned int);
        float load_factor();
        void rehash_policy(const eastl::prime_rehash_policy *);
        const eastl::prime_rehash_policy * rehash_policy();
        eastl::hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___0_0_ find(const EA::COM::ClassId *);
        eastl::hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___0_0_ find_by_hash(unsigned int);
        unsigned int count(const EA::COM::ClassId *);
        eastl::pair<eastl::hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___0_0_,eastl::hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___0_0_ > equal_range(const EA::COM::ClassId *);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___0_0__bool_ insert(eastl::hashtable_iterator<eastl::pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void__,1,0>, const eastl::pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void__ *);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___0_0__bool_ insert(const eastl::pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void__ *);
        unsigned int erase(const EA::COM::ClassId *);
        eastl::hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___0_0_ erase(eastl::hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___0_0_, eastl::hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___0_0_);
        eastl::hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___0_0_ erase(eastl::hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___0_0_);
        void clear();
        void reset();
        void rehash(unsigned int);
        bool8 validate();
        int validate_iterator(eastl::hashtable_iterator<eastl::pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void__,1,0>);
    protected:
        eastl::hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___0_ * DoAllocateNode(const eastl::pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void__ *);
        void DoFreeNode(eastl::hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___0_ *);
        void DoFreeNodes(eastl::hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___0_ * *, unsigned int);
        eastl::hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___0_ * * DoAllocateBuckets(unsigned int);
        void DoFreeBuckets(eastl::hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___0_ * *, unsigned int);
        eastl::hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___0_0_ DoInsertValue(const eastl::pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void__ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___0_0__bool_ DoInsertValue(const eastl::pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void__ *, eastl::integral_constant_bool_1_);
        void DoRehash(unsigned int);
        eastl::hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___0_ * DoFindNode(eastl::hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___0_ *, unsigned int);
        eastl::hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___0_ * DoFindNode(eastl::hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___0_ *, const EA::COM::ClassId *, unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(hashtable_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___eastl__allocator_eastl__use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void_____eastl__equal_to_enum_EA__COM__ClassId__EA__COM__ClassIdHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_) == 0x20, "eastl::hashtable_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void___eastl__allocator_eastl__use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void_____eastl__equal_to_enum_EA__COM__ClassId__EA__COM__ClassIdHash_eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ size mismatch vs pre-release PDB");
}
