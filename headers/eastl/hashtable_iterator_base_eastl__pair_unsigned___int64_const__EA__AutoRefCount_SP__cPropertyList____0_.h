#pragma once
namespace eastl { class hash_node_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__cPropertyList____0_; }
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "eastl/hash_node_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__cPropertyList____0_.h"
#include "eastl/pair_unsigned___int64_const__EA__AutoRefCount_SP__cPropertyList___.h"
// Generated from App1.pdb TPI stream - type_index=0x36353, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class hashtable_iterator_base_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__cPropertyList____0_
    {
    public:
        eastl::hash_node_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__cPropertyList____0_ * mpNode;  // 0x0
        eastl::hash_node_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__cPropertyList____0_ * * mpBucket;  // 0x4
        hashtable_iterator_base_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__cPropertyList____0_(eastl::hash_node_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__cPropertyList____0_ *, eastl::hash_node_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__cPropertyList____0_ * *);
        void increment_bucket();
        void increment();
    };

    static_assert(sizeof(hashtable_iterator_base_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__cPropertyList____0_) == 0x8, "eastl::hashtable_iterator_base_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__cPropertyList____0_ size mismatch vs pre-release PDB");
}
