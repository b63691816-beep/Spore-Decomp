#pragma once
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_EA__ResourceMan__Resource__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_.h"
#include "EA/AutoRefCount_EA__ResourceMan__IAsyncRequest_.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "SP/cEditorBaker_cBlockApproxData.h"
#include "eastl/allocator.h"
#include "eastl/prime_rehash_policy.h"
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_unsigned___int64_; }
namespace eastl { class hash_node_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_; }
namespace eastl { class hash_unsigned___int64_; }
namespace eastl { class mod_range_hashing; }
namespace eastl { class pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData___; }
namespace eastl { class use_first_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData_____; }
#include "eastl/equal_to_unsigned___int64_.h"
#include "eastl/hash_code_base_unsigned___int64_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlo_3252a684.h"
#include "eastl/hash_node_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_.h"
#include "eastl/hash_unsigned___int64_.h"
#include "eastl/hashtable_iterator_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_0_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/pair_eastl__hashtable_iterator_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBloc_1d22cde4.h"
#include "eastl/pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData___.h"
#include "eastl/rehash_base_eastl__prime_rehash_policy_eastl__hashtable_unsigned___int64_eastl__pair_unsig_5271fcef.h"
#include "eastl/use_first_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData_____.h"
// Generated from App1.pdb TPI stream - type_index=0x35ca8, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class prime_rehash_policy;
}

namespace eastl {
    class hashtable_unsigned___int64_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____eastl__allocator_eastl__use_first_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData______eastl__equal_to_unsigned___int64__eastl__hash_unsigned___int64__eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ : public eastl::rehash_base_eastl__prime_rehash_policy_eastl__hashtable_unsigned___int64_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____eastl__allocator_eastl__use_first_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData______eastl__equal_to_unsigned___int64__eastl__hash_unsigned___int64__eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1___, public eastl::hash_code_base_unsigned___int64_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____eastl__use_first_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData______eastl__equal_to_unsigned___int64__eastl__hash_unsigned___int64__eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    public:
        static const bool8 kCacheHashCode;  // static const/member (value not captured)
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
    protected:
        eastl::hash_node_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_ * * mpBucketArray;  // 0x4
        unsigned int mnBucketCount;  // 0x8
        unsigned int mnElementCount;  // 0xc
        eastl::prime_rehash_policy mRehashPolicy;  // 0x10
        eastl::allocator mAllocator;  // 0x1c
    public:
        hashtable_unsigned___int64_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____eastl__allocator_eastl__use_first_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData______eastl__equal_to_unsigned___int64__eastl__hash_unsigned___int64__eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_(const eastl::hashtable_unsigned___int64_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____eastl__allocator_eastl__use_first_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData______eastl__equal_to_unsigned___int64__eastl__hash_unsigned___int64__eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ *);
        hashtable_unsigned___int64_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____eastl__allocator_eastl__use_first_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData______eastl__equal_to_unsigned___int64__eastl__hash_unsigned___int64__eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_(unsigned int, const eastl::hash_unsigned___int64_ *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const eastl::equal_to_unsigned___int64_ *, const eastl::use_first_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData_____ *, const eastl::allocator *);
        ~hashtable_unsigned___int64_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____eastl__allocator_eastl__use_first_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData______eastl__equal_to_unsigned___int64__eastl__hash_unsigned___int64__eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        void swap(eastl::hashtable_unsigned___int64_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____eastl__allocator_eastl__use_first_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData______eastl__equal_to_unsigned___int64__eastl__hash_unsigned___int64__eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ *);
        eastl::hashtable_iterator_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_0_ begin();
        eastl::hashtable_iterator_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_0_ end();
        unsigned int size();
        bool8 empty();
        unsigned int bucket_count();
        unsigned int bucket_size(unsigned int);
        float load_factor();
        void rehash_policy(const eastl::prime_rehash_policy *);
        const eastl::prime_rehash_policy * rehash_policy();
        eastl::hashtable_iterator_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_0_ find(const uint64 *);
        eastl::hashtable_iterator_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_0_ find_by_hash(unsigned int);
        unsigned int count(const uint64 *);
        eastl::pair<eastl::hashtable_iterator_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_0_,eastl::hashtable_iterator_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_0_ > equal_range(const uint64 *);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_0__bool_ insert(eastl::hashtable_iterator<eastl::pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData___,1,0>, const eastl::pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData___ *);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_0__bool_ insert(const eastl::pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData___ *);
        unsigned int erase(const uint64 *);
        eastl::hashtable_iterator_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_0_ erase(eastl::hashtable_iterator_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_0_, eastl::hashtable_iterator_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_0_);
        eastl::hashtable_iterator_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_0_ erase(eastl::hashtable_iterator_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_0_);
        void clear();
        void reset();
        void rehash(unsigned int);
        bool8 validate();
        int validate_iterator(eastl::hashtable_iterator<eastl::pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData___,1,0>);
    protected:
        eastl::hash_node_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_ * DoAllocateNode(const eastl::pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData___ *);
        void DoFreeNode(eastl::hash_node_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_ *);
        void DoFreeNodes(eastl::hash_node_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_ * *, unsigned int);
        eastl::hash_node_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_ * * DoAllocateBuckets(unsigned int);
        void DoFreeBuckets(eastl::hash_node_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_ * *, unsigned int);
        eastl::hashtable_iterator_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_0_ DoInsertValue(const eastl::pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData___ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__hashtable_iterator_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_0__bool_ DoInsertValue(const eastl::pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData___ *, eastl::integral_constant_bool_1_);
        void DoRehash(unsigned int);
        eastl::hash_node_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_ * DoFindNode(eastl::hash_node_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_ *, unsigned int);
        eastl::hash_node_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_ * DoFindNode(eastl::hash_node_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_ *, const uint64 *, unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(hashtable_unsigned___int64_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____eastl__allocator_eastl__use_first_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData______eastl__equal_to_unsigned___int64__eastl__hash_unsigned___int64__eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_) == 0x20, "eastl::hashtable_unsigned___int64_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____eastl__allocator_eastl__use_first_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData______eastl__equal_to_unsigned___int64__eastl__hash_unsigned___int64__eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_ size mismatch vs pre-release PDB");
}
