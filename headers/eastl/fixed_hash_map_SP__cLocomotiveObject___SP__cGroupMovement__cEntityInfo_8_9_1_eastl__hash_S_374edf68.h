#pragma once
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "SP/cActionCircle.h"
namespace eastl { class equal_to_SP__cLocomotiveObject___; }
namespace eastl { class hash_SP__cLocomotiveObject___; }
namespace eastl { class hash_node_eastl__pair_SP__cLocomotiveObject___const_SP__cGroupMovement__cEntityInfo__0_; }
#include "eastl/equal_to_SP__cLocomotiveObject___.h"
#include "eastl/fixed_hashtable_allocator_10_20_8_4_0_1_.h"
#include "eastl/hash_SP__cLocomotiveObject___.h"
#include "eastl/hash_map_SP__cLocomotiveObject___SP__cGroupMovement__cEntityInfo_eastl__hash_SP__cLocomoti_8beea11d.h"
#include "eastl/hash_node_eastl__pair_SP__cLocomotiveObject___const_SP__cGroupMovement__cEntityInfo__0_.h"
#include "eastl/pair_SP__cLocomotiveObject___const_SP__cGroupMovement__cEntityInfo_.h"
// Generated from App1.pdb TPI stream - type_index=0x20cdb, size=0x138
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_hash_map_SP__cLocomotiveObject___SP__cGroupMovement__cEntityInfo_8_9_1_eastl__hash_SP__cLocomotiveObject____eastl__equal_to_SP__cLocomotiveObject____0_ : public eastl::hash_map_SP__cLocomotiveObject___SP__cGroupMovement__cEntityInfo_eastl__hash_SP__cLocomotiveObject____eastl__equal_to_SP__cLocomotiveObject____eastl__fixed_hashtable_allocator_10_20_8_4_0_1__0_
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::hash_node_eastl__pair_SP__cLocomotiveObject___const_SP__cGroupMovement__cEntityInfo__0_ * * mBucketBuffer[10];  // 0x34  (was [40] in PDB dump: dim was bytes, sizeof(eastl::hash_node_eastl__pair_SP__cLocomotiveObject___const_SP__cGroupMovement__cEntityInfo__0_ * *)=4)
        char mNodeBuffer[220];  // 0x5c
    public:
        fixed_hash_map_SP__cLocomotiveObject___SP__cGroupMovement__cEntityInfo_8_9_1_eastl__hash_SP__cLocomotiveObject____eastl__equal_to_SP__cLocomotiveObject____0_(const eastl::fixed_hash_map_SP__cLocomotiveObject___SP__cGroupMovement__cEntityInfo_8_9_1_eastl__hash_SP__cLocomotiveObject____eastl__equal_to_SP__cLocomotiveObject____0_ *);
        fixed_hash_map_SP__cLocomotiveObject___SP__cGroupMovement__cEntityInfo_8_9_1_eastl__hash_SP__cLocomotiveObject____eastl__equal_to_SP__cLocomotiveObject____0_(const eastl::hash_SP__cLocomotiveObject___ *, const eastl::equal_to_SP__cLocomotiveObject___ *);
        void swap(eastl::fixed_hash_map_SP__cLocomotiveObject___SP__cGroupMovement__cEntityInfo_8_9_1_eastl__hash_SP__cLocomotiveObject____eastl__equal_to_SP__cLocomotiveObject____0_ *);
        void reset();
        unsigned int max_size();
        ~fixed_hash_map_SP__cLocomotiveObject___SP__cGroupMovement__cEntityInfo_8_9_1_eastl__hash_SP__cLocomotiveObject____eastl__equal_to_SP__cLocomotiveObject____0_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_hash_map_SP__cLocomotiveObject___SP__cGroupMovement__cEntityInfo_8_9_1_eastl__hash_SP__cLocomotiveObject____eastl__equal_to_SP__cLocomotiveObject____0_) == 0x138, "eastl::fixed_hash_map_SP__cLocomotiveObject___SP__cGroupMovement__cEntityInfo_8_9_1_eastl__hash_SP__cLocomotiveObject____eastl__equal_to_SP__cLocomotiveObject____0_ size mismatch vs pre-release PDB");
}
