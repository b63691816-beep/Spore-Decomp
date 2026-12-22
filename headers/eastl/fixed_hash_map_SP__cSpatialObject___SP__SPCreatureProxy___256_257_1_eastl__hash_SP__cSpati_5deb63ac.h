#pragma once
namespace eastl { class equal_to_SP__cSpatialObject___; }
namespace eastl { class hash_SP__cSpatialObject___; }
namespace eastl { class hash_node_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_; }
#include "eastl/equal_to_SP__cSpatialObject___.h"
#include "eastl/fixed_hashtable_allocator_258_12_256_4_0_1_.h"
#include "eastl/hash_SP__cSpatialObject___.h"
#include "eastl/hash_map_SP__cSpatialObject___SP__SPCreatureProxy___eastl__hash_SP__cSpatialObject____east_dd84fd71.h"
#include "eastl/hash_node_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_.h"
#include "eastl/pair_SP__cSpatialObject___const_SP__SPCreatureProxy___.h"
// Generated from App1.pdb TPI stream - type_index=0x2deeb, size=0x1450
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_hash_map_SP__cSpatialObject___SP__SPCreatureProxy___256_257_1_eastl__hash_SP__cSpatialObject____eastl__equal_to_SP__cSpatialObject____0_ : public eastl::hash_map_SP__cSpatialObject___SP__SPCreatureProxy___eastl__hash_SP__cSpatialObject____eastl__equal_to_SP__cSpatialObject____eastl__fixed_hashtable_allocator_258_12_256_4_0_1__0_
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::hash_node_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_ * * mBucketBuffer[258];  // 0x34  (was [1032] in PDB dump: dim was bytes, sizeof(eastl::hash_node_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy____0_ * *)=4)
        char mNodeBuffer[4116];  // 0x43c
    public:
        fixed_hash_map_SP__cSpatialObject___SP__SPCreatureProxy___256_257_1_eastl__hash_SP__cSpatialObject____eastl__equal_to_SP__cSpatialObject____0_(const eastl::fixed_hash_map_SP__cSpatialObject___SP__SPCreatureProxy___256_257_1_eastl__hash_SP__cSpatialObject____eastl__equal_to_SP__cSpatialObject____0_ *);
        fixed_hash_map_SP__cSpatialObject___SP__SPCreatureProxy___256_257_1_eastl__hash_SP__cSpatialObject____eastl__equal_to_SP__cSpatialObject____0_(const eastl::hash_SP__cSpatialObject___ *, const eastl::equal_to_SP__cSpatialObject___ *);
        void swap(eastl::fixed_hash_map_SP__cSpatialObject___SP__SPCreatureProxy___256_257_1_eastl__hash_SP__cSpatialObject____eastl__equal_to_SP__cSpatialObject____0_ *);
        void reset();
        unsigned int max_size();
        ~fixed_hash_map_SP__cSpatialObject___SP__SPCreatureProxy___256_257_1_eastl__hash_SP__cSpatialObject____eastl__equal_to_SP__cSpatialObject____0_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_hash_map_SP__cSpatialObject___SP__SPCreatureProxy___256_257_1_eastl__hash_SP__cSpatialObject____eastl__equal_to_SP__cSpatialObject____0_) == 0x1450, "eastl::fixed_hash_map_SP__cSpatialObject___SP__SPCreatureProxy___256_257_1_eastl__hash_SP__cSpatialObject____eastl__equal_to_SP__cSpatialObject____0_ size mismatch vs pre-release PDB");
}
