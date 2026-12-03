#pragma once
namespace eastl { class hash_node_eastl__pair_EA__ResourceMan__Key_const__SP__cTextureInstanceInternal____0_; }
#include "eastl/hash_node_eastl__pair_EA__ResourceMan__Key_const__SP__cTextureInstanceInternal____0_.h"
#include "eastl/pair_EA__ResourceMan__Key_const__SP__cTextureInstanceInternal___.h"
// Generated from App1.pdb TPI stream - type_index=0x4b095, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class hashtable_iterator_base_eastl__pair_EA__ResourceMan__Key_const__SP__cTextureInstanceInternal____0_
    {
    public:
        eastl::hash_node_eastl__pair_EA__ResourceMan__Key_const__SP__cTextureInstanceInternal____0_ * mpNode;  // 0x0
        eastl::hash_node_eastl__pair_EA__ResourceMan__Key_const__SP__cTextureInstanceInternal____0_ * * mpBucket;  // 0x4
        hashtable_iterator_base_eastl__pair_EA__ResourceMan__Key_const__SP__cTextureInstanceInternal____0_(eastl::hash_node_eastl__pair_EA__ResourceMan__Key_const__SP__cTextureInstanceInternal____0_ *, eastl::hash_node_eastl__pair_EA__ResourceMan__Key_const__SP__cTextureInstanceInternal____0_ * *);
        void increment_bucket();
        void increment();
    };

    static_assert(sizeof(hashtable_iterator_base_eastl__pair_EA__ResourceMan__Key_const__SP__cTextureInstanceInternal____0_) == 0x8, "eastl::hashtable_iterator_base_eastl__pair_EA__ResourceMan__Key_const__SP__cTextureInstanceInternal____0_ size mismatch vs pre-release PDB");
}
