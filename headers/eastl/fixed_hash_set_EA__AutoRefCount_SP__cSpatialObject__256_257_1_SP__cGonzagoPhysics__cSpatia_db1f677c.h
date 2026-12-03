#pragma once
#include "SP/cGonzagoPhysics_cSpatialObjectHash.h"
namespace eastl { class hash_node_EA__AutoRefCount_SP__cSpatialObject__0_; }
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "eastl/fixed_hashtable_allocator_258_8_256_4_0_1_.h"
#include "eastl/hash_node_EA__AutoRefCount_SP__cSpatialObject__0_.h"
#include "eastl/hash_set_EA__AutoRefCount_SP__cSpatialObject__SP__cGonzagoPhysics__cSpatialObjectHash_SP___940fd97b.h"
// Generated from App1.pdb TPI stream - type_index=0x12b8f, size=0x104c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_hash_set_EA__AutoRefCount_SP__cSpatialObject__256_257_1_SP__cGonzagoPhysics__cSpatialObjectHash_SP__cGonzagoPhysics__cSpatialObjectHash_0_ : public eastl::hash_set_EA__AutoRefCount_SP__cSpatialObject__SP__cGonzagoPhysics__cSpatialObjectHash_SP__cGonzagoPhysics__cSpatialObjectHash_eastl__fixed_hashtable_allocator_258_8_256_4_0_1__0_
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::hash_node_EA__AutoRefCount_SP__cSpatialObject__0_ * * mBucketBuffer[258];  // 0x34  (was [1032] in PDB dump: dim was bytes, sizeof(eastl::hash_node_EA__AutoRefCount_SP__cSpatialObject__0_ * *)=4)
        char mNodeBuffer[3088];  // 0x43c
    public:
        fixed_hash_set_EA__AutoRefCount_SP__cSpatialObject__256_257_1_SP__cGonzagoPhysics__cSpatialObjectHash_SP__cGonzagoPhysics__cSpatialObjectHash_0_(const eastl::fixed_hash_set_EA__AutoRefCount_SP__cSpatialObject__256_257_1_SP__cGonzagoPhysics__cSpatialObjectHash_SP__cGonzagoPhysics__cSpatialObjectHash_0_ *);
        fixed_hash_set_EA__AutoRefCount_SP__cSpatialObject__256_257_1_SP__cGonzagoPhysics__cSpatialObjectHash_SP__cGonzagoPhysics__cSpatialObjectHash_0_(const SP::cGonzagoPhysics_cSpatialObjectHash *, const SP::cGonzagoPhysics_cSpatialObjectHash *);
        void swap(eastl::fixed_hash_set_EA__AutoRefCount_SP__cSpatialObject__256_257_1_SP__cGonzagoPhysics__cSpatialObjectHash_SP__cGonzagoPhysics__cSpatialObjectHash_0_ *);
        void reset();
        unsigned int max_size();
        ~fixed_hash_set_EA__AutoRefCount_SP__cSpatialObject__256_257_1_SP__cGonzagoPhysics__cSpatialObjectHash_SP__cGonzagoPhysics__cSpatialObjectHash_0_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_hash_set_EA__AutoRefCount_SP__cSpatialObject__256_257_1_SP__cGonzagoPhysics__cSpatialObjectHash_SP__cGonzagoPhysics__cSpatialObjectHash_0_) == 0x104c, "eastl::fixed_hash_set_EA__AutoRefCount_SP__cSpatialObject__256_257_1_SP__cGonzagoPhysics__cSpatialObjectHash_SP__cGonzagoPhysics__cSpatialObjectHash_0_ size mismatch vs pre-release PDB");
}
