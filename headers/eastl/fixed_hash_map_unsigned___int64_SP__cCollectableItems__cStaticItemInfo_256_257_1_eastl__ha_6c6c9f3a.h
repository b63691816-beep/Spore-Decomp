#pragma once
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
namespace eastl { class equal_to_unsigned___int64_; }
namespace eastl { class hash_node_eastl__pair_unsigned___int64_const__SP__cCollectableItems__cStaticItemInfo__0_; }
namespace eastl { class hash_unsigned___int64_; }
#include "eastl/equal_to_unsigned___int64_.h"
#include "eastl/fixed_hashtable_allocator_258_56_256_8_0_1_.h"
#include "eastl/hash_map_unsigned___int64_SP__cCollectableItems__cStaticItemInfo_eastl__hash_unsigned___in_abdaddfa.h"
#include "eastl/hash_node_eastl__pair_unsigned___int64_const__SP__cCollectableItems__cStaticItemInfo__0_.h"
#include "eastl/hash_unsigned___int64_.h"
#include "eastl/pair_unsigned___int64_const__SP__cCollectableItems__cStaticItemInfo_.h"
// Generated from App1.pdb TPI stream - type_index=0x181e6, size=0x407c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_hash_map_unsigned___int64_SP__cCollectableItems__cStaticItemInfo_256_257_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_ : public eastl::hash_map_unsigned___int64_SP__cCollectableItems__cStaticItemInfo_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__eastl__fixed_hashtable_allocator_258_56_256_8_0_1__0_
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::hash_node_eastl__pair_unsigned___int64_const__SP__cCollectableItems__cStaticItemInfo__0_ * * mBucketBuffer[258];  // 0x34  (was [1032] in PDB dump: dim was bytes, sizeof(eastl::hash_node_eastl__pair_unsigned___int64_const__SP__cCollectableItems__cStaticItemInfo__0_ * *)=4)
        char mNodeBuffer[15424];  // 0x43c
    public:
        fixed_hash_map_unsigned___int64_SP__cCollectableItems__cStaticItemInfo_256_257_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_(const eastl::fixed_hash_map_unsigned___int64_SP__cCollectableItems__cStaticItemInfo_256_257_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_ *);
        fixed_hash_map_unsigned___int64_SP__cCollectableItems__cStaticItemInfo_256_257_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_(const eastl::hash_unsigned___int64_ *, const eastl::equal_to_unsigned___int64_ *);
        void swap(eastl::fixed_hash_map_unsigned___int64_SP__cCollectableItems__cStaticItemInfo_256_257_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_ *);
        void reset();
        unsigned int max_size();
        ~fixed_hash_map_unsigned___int64_SP__cCollectableItems__cStaticItemInfo_256_257_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_hash_map_unsigned___int64_SP__cCollectableItems__cStaticItemInfo_256_257_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_) == 0x407c, "eastl::fixed_hash_map_unsigned___int64_SP__cCollectableItems__cStaticItemInfo_256_257_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_ size mismatch vs pre-release PDB");
}
