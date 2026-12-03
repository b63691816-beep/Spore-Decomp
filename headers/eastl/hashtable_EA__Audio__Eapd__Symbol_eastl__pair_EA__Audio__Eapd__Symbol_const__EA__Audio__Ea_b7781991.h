#pragma once
#include "EA/Audio/Eapd/StlAllocator.h"
#include "eastl/prime_rehash_policy.h"
namespace EA { namespace Audio { namespace Eapd { class Symbol; }}}
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_EA__Audio__Eapd__Symbol_; }
namespace eastl { class hash_EA__Audio__Eapd__Symbol_; }
namespace eastl { class hash_node_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____0_; }
namespace eastl { class mod_range_hashing; }
namespace eastl { class pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group___; }
namespace eastl { class use_first_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group_____; }
#include "eastl/equal_to_EA__Audio__Eapd__Symbol_.h"
#include "eastl/hash_EA__Audio__Eapd__Symbol_.h"
#include "eastl/hash_code_base_EA__Audio__Eapd__Symbol_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audi_b9f321e7.h"
#include "eastl/hash_node_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____0_.h"
#include "eastl/hashtable_iterator_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____0_0_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group___.h"
#include "eastl/pair_eastl__hashtable_iterator_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__685b6b3a.h"
#include "eastl/rehash_base_eastl__prime_rehash_policy_eastl__hashtable_EA__Audio__Eapd__Symbol_eastl__pai_3912ed0b.h"
#include "eastl/use_first_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group_____.h"
// Generated from App1.pdb TPI stream - type_index=0x5cfcc, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class StlAllocator;
        }
    }
}
namespace eastl {
    class prime_rehash_policy;
}

namespace eastl {
    class hashtable_EA__Audio__Eapd__Symbol_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____EA__Audio__Eapd__StlAllocator_eastl__use_first_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group______eastl__equal_to_EA__Audio__Eapd__Symbol__eastl__hash_EA__Audio__Eapd__Symbol__eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ : public eastl::rehash_base_eastl__prime_rehash_policy_eastl__hashtable_EA__Audio__Eapd__Symbol_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____EA__Audio__Eapd__StlAllocator_eastl__use_first_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group______eastl__equal_to_EA__Audio__Eapd__Symbol__eastl__hash_EA__Audio__Eapd__Symbol__eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1___, public eastl::hash_code_base_EA__Audio__Eapd__Symbol_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____eastl__use_first_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group______eastl__equal_to_EA__Audio__Eapd__Symbol__eastl__hash_EA__Audio__Eapd__Symbol__eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    public:
        static const bool8 kCacheHashCode;  // static const/member (value not captured)
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
    protected:
        eastl::hash_node_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____0_ * * mpBucketArray;  // 0x4
        unsigned int mnBucketCount;  // 0x8
        unsigned int mnElementCount;  // 0xc
        eastl::prime_rehash_policy mRehashPolicy;  // 0x10
        EA::Audio::Eapd::StlAllocator mAllocator;  // 0x1c
    public:
        hashtable_EA__Audio__Eapd__Symbol_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____EA__Audio__Eapd__StlAllocator_eastl__use_first_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group______eastl__equal_to_EA__Audio__Eapd__Symbol__eastl__hash_EA__Audio__Eapd__Symbol__eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_(const eastl::hashtable_EA__Audio__Eapd__Symbol_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____EA__Audio__Eapd__StlAllocator_eastl__use_first_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group______eastl__equal_to_EA__Audio__Eapd__Symbol__eastl__hash_EA__Audio__Eapd__Symbol__eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ *);
        hashtable_EA__Audio__Eapd__Symbol_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____EA__Audio__Eapd__StlAllocator_eastl__use_first_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group______eastl__equal_to_EA__Audio__Eapd__Symbol__eastl__hash_EA__Audio__Eapd__Symbol__eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_(unsigned int, const eastl::hash_EA__Audio__Eapd__Symbol_ *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const eastl::equal_to_EA__Audio__Eapd__Symbol_ *, const eastl::use_first_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group_____ *, const EA::Audio::Eapd::StlAllocator *);
        ~hashtable_EA__Audio__Eapd__Symbol_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____EA__Audio__Eapd__StlAllocator_eastl__use_first_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group______eastl__equal_to_EA__Audio__Eapd__Symbol__eastl__hash_EA__Audio__Eapd__Symbol__eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_();
        EA::Audio::Eapd::StlAllocator * get_allocator();
        void set_allocator(const EA::Audio::Eapd::StlAllocator *);
        void swap(eastl::hashtable_EA__Audio__Eapd__Symbol_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____EA__Audio__Eapd__StlAllocator_eastl__use_first_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group______eastl__equal_to_EA__Audio__Eapd__Symbol__eastl__hash_EA__Audio__Eapd__Symbol__eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ *);
        eastl::hashtable_iterator_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____0_0_ begin();
        eastl::hashtable_iterator_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____0_0_ end();
        unsigned int size();
        bool8 empty();
        unsigned int bucket_count();
        unsigned int bucket_size(unsigned int);
        float load_factor();
        void rehash_policy(const eastl::prime_rehash_policy *);
        const eastl::prime_rehash_policy * rehash_policy();
        eastl::hashtable_iterator_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____0_0_ find(const EA::Audio::Eapd::Symbol *);
        eastl::hashtable_iterator_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____0_0_ find_by_hash(unsigned int);
        unsigned int count(const EA::Audio::Eapd::Symbol *);
        eastl::pair<eastl::hashtable_iterator_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____0_0_,eastl::hashtable_iterator_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____0_0_ > equal_range(const EA::Audio::Eapd::Symbol *);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____0_0__bool_ insert(eastl::hashtable_iterator<eastl::pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group___,1,0>, const eastl::pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group___ *);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____0_0__bool_ insert(const eastl::pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group___ *);
        unsigned int erase(const EA::Audio::Eapd::Symbol *);
        eastl::hashtable_iterator_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____0_0_ erase(eastl::hashtable_iterator_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____0_0_, eastl::hashtable_iterator_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____0_0_);
        eastl::hashtable_iterator_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____0_0_ erase(eastl::hashtable_iterator_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____0_0_);
        void clear();
        void reset();
        void rehash(unsigned int);
        bool8 validate();
        int validate_iterator(eastl::hashtable_iterator<eastl::pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group___,1,0>);
    protected:
        eastl::hash_node_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____0_ * DoAllocateNode(const eastl::pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group___ *);
        void DoFreeNode(eastl::hash_node_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____0_ *);
        void DoFreeNodes(eastl::hash_node_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____0_ * *, unsigned int);
        eastl::hash_node_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____0_ * * DoAllocateBuckets(unsigned int);
        void DoFreeBuckets(eastl::hash_node_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____0_ * *, unsigned int);
        eastl::hashtable_iterator_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____0_0_ DoInsertValue(const eastl::pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group___ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____0_0__bool_ DoInsertValue(const eastl::pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group___ *, eastl::integral_constant_bool_1_);
        void DoRehash(unsigned int);
        eastl::hash_node_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____0_ * DoFindNode(eastl::hash_node_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____0_ *, unsigned int);
        eastl::hash_node_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____0_ * DoFindNode(eastl::hash_node_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____0_ *, const EA::Audio::Eapd::Symbol *, unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(hashtable_EA__Audio__Eapd__Symbol_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____EA__Audio__Eapd__StlAllocator_eastl__use_first_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group______eastl__equal_to_EA__Audio__Eapd__Symbol__eastl__hash_EA__Audio__Eapd__Symbol__eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_) == 0x28, "eastl::hashtable_EA__Audio__Eapd__Symbol_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group____EA__Audio__Eapd__StlAllocator_eastl__use_first_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group______eastl__equal_to_EA__Audio__Eapd__Symbol__eastl__hash_EA__Audio__Eapd__Symbol__eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ size mismatch vs pre-release PDB");
}
