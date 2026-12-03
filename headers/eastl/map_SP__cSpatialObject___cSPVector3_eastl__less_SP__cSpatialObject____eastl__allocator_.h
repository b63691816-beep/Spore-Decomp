#pragma once
namespace SP { class cSpatialObject; }
namespace eastl { class allocator; }
namespace eastl { class less_SP__cSpatialObject___; }
#include "eastl/less_SP__cSpatialObject___.h"
#include "eastl/pair_SP__cSpatialObject___const_cSPVector3_.h"
#include "eastl/rbtree_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_cSPVector3__eastl__less_6f2015a0.h"
#include "eastl/rbtree_iterator_eastl__pair_SP__cSpatialObject___const_cSPVector3__eastl__pair_SP__cSpatia_a12f81c6.h"
#include "eastl/use_first_eastl__pair_SP__cSpatialObject___const_cSPVector3___.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x13ace, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_SP__cSpatialObject___cSPVector3_eastl__less_SP__cSpatialObject____eastl__allocator_ : public eastl::rbtree_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_cSPVector3__eastl__less_SP__cSpatialObject____eastl__allocator_eastl__use_first_eastl__pair_SP__cSpatialObject___const_cSPVector3____1_1_
    {
    public:
        map_SP__cSpatialObject___cSPVector3_eastl__less_SP__cSpatialObject____eastl__allocator_(const eastl::map_SP__cSpatialObject___cSPVector3_eastl__less_SP__cSpatialObject____eastl__allocator_ *);
        map_SP__cSpatialObject___cSPVector3_eastl__less_SP__cSpatialObject____eastl__allocator_(const eastl::less_SP__cSpatialObject___ *, const eastl::allocator *);
        map_SP__cSpatialObject___cSPVector3_eastl__less_SP__cSpatialObject____eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_eastl__pair_SP__cSpatialObject___const_cSPVector3__eastl__pair_SP__cSpatialObject___const_cSPVector3____eastl__pair_SP__cSpatialObject___const_cSPVector3____ erase(eastl::rbtree_iterator_eastl__pair_SP__cSpatialObject___const_cSPVector3__eastl__pair_SP__cSpatialObject___const_cSPVector3____eastl__pair_SP__cSpatialObject___const_cSPVector3____, eastl::rbtree_iterator_eastl__pair_SP__cSpatialObject___const_cSPVector3__eastl__pair_SP__cSpatialObject___const_cSPVector3____eastl__pair_SP__cSpatialObject___const_cSPVector3____);
        eastl::rbtree_iterator_eastl__pair_SP__cSpatialObject___const_cSPVector3__eastl__pair_SP__cSpatialObject___const_cSPVector3____eastl__pair_SP__cSpatialObject___const_cSPVector3____ erase(eastl::rbtree_iterator_eastl__pair_SP__cSpatialObject___const_cSPVector3__eastl__pair_SP__cSpatialObject___const_cSPVector3____eastl__pair_SP__cSpatialObject___const_cSPVector3____);
        unsigned int erase(SP::cSpatialObject * *);
        unsigned int count(SP::cSpatialObject * *);
        eastl::pair<eastl::rbtree_iterator_eastl__pair_SP__cSpatialObject___const_cSPVector3__eastl__pair_SP__cSpatialObject___const_cSPVector3____eastl__pair_SP__cSpatialObject___const_cSPVector3____,eastl::rbtree_iterator_eastl__pair_SP__cSpatialObject___const_cSPVector3__eastl__pair_SP__cSpatialObject___const_cSPVector3____eastl__pair_SP__cSpatialObject___const_cSPVector3____ > equal_range(SP::cSpatialObject * *);
        cSPVector3 * operator[](SP::cSpatialObject * *);
        ~map_SP__cSpatialObject___cSPVector3_eastl__less_SP__cSpatialObject____eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(map_SP__cSpatialObject___cSPVector3_eastl__less_SP__cSpatialObject____eastl__allocator_) == 0x1c, "eastl::map_SP__cSpatialObject___cSPVector3_eastl__less_SP__cSpatialObject____eastl__allocator_ size mismatch vs pre-release PDB");
}
