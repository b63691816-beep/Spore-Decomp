#pragma once
namespace eastl { class equal_to_SP__Obstacle___; }
namespace eastl { class hash_SP__Obstacle___; }
namespace eastl { class hash_node_eastl__pair_SP__Obstacle___const_float__0_; }
#include "eastl/equal_to_SP__Obstacle___.h"
#include "eastl/fixed_hashtable_allocator_34_12_32_4_0_1_.h"
#include "eastl/hash_SP__Obstacle___.h"
#include "eastl/hash_map_SP__Obstacle___float_eastl__hash_SP__Obstacle____eastl__equal_to_SP__Obstacle_____1bc0fdd8.h"
#include "eastl/hash_node_eastl__pair_SP__Obstacle___const_float__0_.h"
#include "eastl/pair_SP__Obstacle___const_float_.h"
// Generated from App1.pdb TPI stream - type_index=0xd99e, size=0x2d0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_hash_map_SP__Obstacle___float_32_33_1_eastl__hash_SP__Obstacle____eastl__equal_to_SP__Obstacle____0_ : public eastl::hash_map_SP__Obstacle___float_eastl__hash_SP__Obstacle____eastl__equal_to_SP__Obstacle____eastl__fixed_hashtable_allocator_34_12_32_4_0_1__0_
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::hash_node_eastl__pair_SP__Obstacle___const_float__0_ * * mBucketBuffer[34];  // 0x34  (was [136] in PDB dump: dim was bytes, sizeof(eastl::hash_node_eastl__pair_SP__Obstacle___const_float__0_ * *)=4)
        char mNodeBuffer[532];  // 0xbc
    public:
        fixed_hash_map_SP__Obstacle___float_32_33_1_eastl__hash_SP__Obstacle____eastl__equal_to_SP__Obstacle____0_(const eastl::fixed_hash_map_SP__Obstacle___float_32_33_1_eastl__hash_SP__Obstacle____eastl__equal_to_SP__Obstacle____0_ *);
        fixed_hash_map_SP__Obstacle___float_32_33_1_eastl__hash_SP__Obstacle____eastl__equal_to_SP__Obstacle____0_(const eastl::hash_SP__Obstacle___ *, const eastl::equal_to_SP__Obstacle___ *);
        void swap(eastl::fixed_hash_map_SP__Obstacle___float_32_33_1_eastl__hash_SP__Obstacle____eastl__equal_to_SP__Obstacle____0_ *);
        void reset();
        unsigned int max_size();
        ~fixed_hash_map_SP__Obstacle___float_32_33_1_eastl__hash_SP__Obstacle____eastl__equal_to_SP__Obstacle____0_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_hash_map_SP__Obstacle___float_32_33_1_eastl__hash_SP__Obstacle____eastl__equal_to_SP__Obstacle____0_) == 0x2d0, "eastl::fixed_hash_map_SP__Obstacle___float_32_33_1_eastl__hash_SP__Obstacle____eastl__equal_to_SP__Obstacle____0_ size mismatch vs pre-release PDB");
}
