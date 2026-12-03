#pragma once
namespace eastl { class equal_to_unsigned___int64_; }
namespace eastl { class hash_node_eastl__pair_unsigned___int64_const__unsigned___int64__0_; }
namespace eastl { class hash_unsigned___int64_; }
#include "eastl/equal_to_unsigned___int64_.h"
#include "eastl/fixed_hashtable_allocator_66_24_64_8_0_1_.h"
#include "eastl/hash_multimap_unsigned___int64_unsigned___int64_eastl__hash_unsigned___int64__eastl__equal_e5813073.h"
#include "eastl/hash_node_eastl__pair_unsigned___int64_const__unsigned___int64__0_.h"
#include "eastl/hash_unsigned___int64_.h"
#include "eastl/pair_unsigned___int64_const__unsigned___int64_.h"
// Generated from App1.pdb TPI stream - type_index=0x3b8ae, size=0x85c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_hash_multimap_unsigned___int64_unsigned___int64_64_65_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_ : public eastl::hash_multimap_unsigned___int64_unsigned___int64_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__eastl__fixed_hashtable_allocator_66_24_64_8_0_1__0_
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::hash_node_eastl__pair_unsigned___int64_const__unsigned___int64__0_ * * mBucketBuffer[66];  // 0x34  (was [264] in PDB dump: dim was bytes, sizeof(eastl::hash_node_eastl__pair_unsigned___int64_const__unsigned___int64__0_ * *)=4)
        char mNodeBuffer[1824];  // 0x13c
    public:
        fixed_hash_multimap_unsigned___int64_unsigned___int64_64_65_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_(const eastl::fixed_hash_multimap_unsigned___int64_unsigned___int64_64_65_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_ *);
        fixed_hash_multimap_unsigned___int64_unsigned___int64_64_65_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_(const eastl::hash_unsigned___int64_ *, const eastl::equal_to_unsigned___int64_ *);
        void swap(eastl::fixed_hash_multimap_unsigned___int64_unsigned___int64_64_65_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_ *);
        void reset();
        unsigned int max_size();
        ~fixed_hash_multimap_unsigned___int64_unsigned___int64_64_65_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_hash_multimap_unsigned___int64_unsigned___int64_64_65_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_) == 0x85c, "eastl::fixed_hash_multimap_unsigned___int64_unsigned___int64_64_65_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_ size mismatch vs pre-release PDB");
}
