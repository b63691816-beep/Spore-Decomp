#pragma once
#include "SP/cGonzagoPhysics_cSpatialObjectHash.h"
#include "eastl/mod_range_hashing.h"
namespace EA { class AutoRefCount_SP__cSpatialObject_; }
namespace eastl { class default_ranged_hash; }
namespace eastl { class hash_node_EA__AutoRefCount_SP__cSpatialObject__0_; }
namespace eastl { class use_self_EA__AutoRefCount_SP__cSpatialObject___; }
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "eastl/hash_node_EA__AutoRefCount_SP__cSpatialObject__0_.h"
#include "eastl/use_self_EA__AutoRefCount_SP__cSpatialObject___.h"
// Generated from App1.pdb TPI stream - type_index=0x12bbd, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class mod_range_hashing;
}

namespace eastl {
    class hash_code_base_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject__eastl__use_self_EA__AutoRefCount_SP__cSpatialObject____SP__cGonzagoPhysics__cSpatialObjectHash_SP__cGonzagoPhysics__cSpatialObjectHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    protected:
        eastl::use_self_EA__AutoRefCount_SP__cSpatialObject___ mExtractKey;  // 0x0
        SP::cGonzagoPhysics_cSpatialObjectHash mEqual;  // 0x1
        SP::cGonzagoPhysics_cSpatialObjectHash m_h1;  // 0x2
        eastl::mod_range_hashing m_h2;  // 0x3
    public:
        SP::cGonzagoPhysics_cSpatialObjectHash hash_function();
        SP::cGonzagoPhysics_cSpatialObjectHash equal_function();
    protected:
        hash_code_base_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject__eastl__use_self_EA__AutoRefCount_SP__cSpatialObject____SP__cGonzagoPhysics__cSpatialObjectHash_SP__cGonzagoPhysics__cSpatialObjectHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_(const eastl::use_self_EA__AutoRefCount_SP__cSpatialObject___ *, const SP::cGonzagoPhysics_cSpatialObjectHash *, const SP::cGonzagoPhysics_cSpatialObjectHash *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *);
        unsigned int get_hash_code(const EA::AutoRefCount_SP__cSpatialObject_ *);
        unsigned int bucket_index(const eastl::hash_node_EA__AutoRefCount_SP__cSpatialObject__0_ *, unsigned int);
        unsigned int bucket_index(const EA::AutoRefCount_SP__cSpatialObject_ *, unsigned int, unsigned int);
        unsigned int bucket_index(unsigned int, unsigned int);
        bool8 compare(const EA::AutoRefCount_SP__cSpatialObject_ *, unsigned int, eastl::hash_node_EA__AutoRefCount_SP__cSpatialObject__0_ *);
        void copy_code(eastl::hash_node_EA__AutoRefCount_SP__cSpatialObject__0_ *, const eastl::hash_node_EA__AutoRefCount_SP__cSpatialObject__0_ *);
        void set_code(eastl::hash_node_EA__AutoRefCount_SP__cSpatialObject__0_ *, unsigned int);
        void base_swap(eastl::hash_code_base_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject__eastl__use_self_EA__AutoRefCount_SP__cSpatialObject____SP__cGonzagoPhysics__cSpatialObjectHash_SP__cGonzagoPhysics__cSpatialObjectHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_ *);
    };

    static_assert(sizeof(hash_code_base_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject__eastl__use_self_EA__AutoRefCount_SP__cSpatialObject____SP__cGonzagoPhysics__cSpatialObjectHash_SP__cGonzagoPhysics__cSpatialObjectHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_) == 0x4, "eastl::hash_code_base_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject__eastl__use_self_EA__AutoRefCount_SP__cSpatialObject____SP__cGonzagoPhysics__cSpatialObjectHash_SP__cGonzagoPhysics__cSpatialObjectHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_ size mismatch vs pre-release PDB");
}
