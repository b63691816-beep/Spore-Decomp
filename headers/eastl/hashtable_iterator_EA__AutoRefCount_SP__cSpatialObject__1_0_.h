#pragma once
namespace EA { class AutoRefCount_SP__cSpatialObject_; }
namespace eastl { class hash_node_EA__AutoRefCount_SP__cSpatialObject__0_; }
namespace eastl { class hashtable_iterator_EA__AutoRefCount_SP__cSpatialObject__0_0_; }
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "eastl/hash_node_EA__AutoRefCount_SP__cSpatialObject__0_.h"
#include "eastl/hashtable_iterator_EA__AutoRefCount_SP__cSpatialObject__0_0_.h"
#include "eastl/hashtable_iterator_base_EA__AutoRefCount_SP__cSpatialObject__0_.h"
// Generated from App1.pdb TPI stream - type_index=0x2f25f, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class hashtable_iterator_EA__AutoRefCount_SP__cSpatialObject__1_0_ : public eastl::hashtable_iterator_base_EA__AutoRefCount_SP__cSpatialObject__0_
    {
    public:
        hashtable_iterator_EA__AutoRefCount_SP__cSpatialObject__1_0_(const eastl::hashtable_iterator_EA__AutoRefCount_SP__cSpatialObject__0_0_ *);
        hashtable_iterator_EA__AutoRefCount_SP__cSpatialObject__1_0_(eastl::hash_node_EA__AutoRefCount_SP__cSpatialObject__0_ * *);
        hashtable_iterator_EA__AutoRefCount_SP__cSpatialObject__1_0_(eastl::hash_node_EA__AutoRefCount_SP__cSpatialObject__0_ *, eastl::hash_node_EA__AutoRefCount_SP__cSpatialObject__0_ * *);
        const EA::AutoRefCount_SP__cSpatialObject_ * operator*();
        const EA::AutoRefCount_SP__cSpatialObject_ * operator->();
        eastl::hashtable_iterator_EA__AutoRefCount_SP__cSpatialObject__1_0_ operator++(int);
        eastl::hashtable_iterator_EA__AutoRefCount_SP__cSpatialObject__1_0_ * operator++();
        const eastl::hash_node_EA__AutoRefCount_SP__cSpatialObject__0_ * get_node();
        void __dflt_ctor_closure();
    };

    static_assert(sizeof(hashtable_iterator_EA__AutoRefCount_SP__cSpatialObject__1_0_) == 0x8, "eastl::hashtable_iterator_EA__AutoRefCount_SP__cSpatialObject__1_0_ size mismatch vs pre-release PDB");
}
