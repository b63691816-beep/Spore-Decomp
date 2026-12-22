#pragma once
namespace EA { class AutoRefCount_SP__cSpatialObject_; }
namespace eastl { class allocator; }
namespace eastl { class less_EA__AutoRefCount_SP__cSpatialObject___; }
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "eastl/less_EA__AutoRefCount_SP__cSpatialObject___.h"
#include "eastl/rbtree_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject__eastl__le_a9573947.h"
#include "eastl/rbtree_iterator_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject___4ba7373a.h"
#include "eastl/use_self_EA__AutoRefCount_SP__cSpatialObject___.h"
// Generated from App1.pdb TPI stream - type_index=0xe7aa, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class set_EA__AutoRefCount_SP__cSpatialObject__eastl__less_EA__AutoRefCount_SP__cSpatialObject____eastl__allocator_ : public eastl::rbtree_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject__eastl__less_EA__AutoRefCount_SP__cSpatialObject____eastl__allocator_eastl__use_self_EA__AutoRefCount_SP__cSpatialObject____0_1_
    {
    public:
        set_EA__AutoRefCount_SP__cSpatialObject__eastl__less_EA__AutoRefCount_SP__cSpatialObject____eastl__allocator_(const eastl::set_EA__AutoRefCount_SP__cSpatialObject__eastl__less_EA__AutoRefCount_SP__cSpatialObject____eastl__allocator_ *);
        set_EA__AutoRefCount_SP__cSpatialObject__eastl__less_EA__AutoRefCount_SP__cSpatialObject____eastl__allocator_(const eastl::less_EA__AutoRefCount_SP__cSpatialObject___ *, const eastl::allocator *);
        set_EA__AutoRefCount_SP__cSpatialObject__eastl__less_EA__AutoRefCount_SP__cSpatialObject____eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject__const___EA__AutoRefCount_SP__cSpatialObject__const___ erase(eastl::rbtree_iterator_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject__const___EA__AutoRefCount_SP__cSpatialObject__const___, eastl::rbtree_iterator_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject__const___EA__AutoRefCount_SP__cSpatialObject__const___);
        eastl::rbtree_iterator_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject__const___EA__AutoRefCount_SP__cSpatialObject__const___ erase(eastl::rbtree_iterator_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject__const___EA__AutoRefCount_SP__cSpatialObject__const___);
        unsigned int erase(const EA::AutoRefCount_SP__cSpatialObject_ *);
        unsigned int count(const EA::AutoRefCount_SP__cSpatialObject_ *);
        eastl::pair<eastl::rbtree_iterator_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject__const___EA__AutoRefCount_SP__cSpatialObject__const___,eastl::rbtree_iterator_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject__const___EA__AutoRefCount_SP__cSpatialObject__const___ > equal_range(const EA::AutoRefCount_SP__cSpatialObject_ *);
        ~set_EA__AutoRefCount_SP__cSpatialObject__eastl__less_EA__AutoRefCount_SP__cSpatialObject____eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(set_EA__AutoRefCount_SP__cSpatialObject__eastl__less_EA__AutoRefCount_SP__cSpatialObject____eastl__allocator_) == 0x1c, "eastl::set_EA__AutoRefCount_SP__cSpatialObject__eastl__less_EA__AutoRefCount_SP__cSpatialObject____eastl__allocator_ size mismatch vs pre-release PDB");
}
