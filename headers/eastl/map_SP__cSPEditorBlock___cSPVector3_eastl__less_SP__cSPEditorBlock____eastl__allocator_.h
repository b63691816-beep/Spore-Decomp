#pragma once
namespace SP { class cSPEditorBlock; }
namespace eastl { class allocator; }
namespace eastl { class less_SP__cSPEditorBlock___; }
#include "eastl/less_SP__cSPEditorBlock___.h"
#include "eastl/pair_SP__cSPEditorBlock___const_cSPVector3_.h"
#include "eastl/rbtree_SP__cSPEditorBlock___eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__less_7a68780b.h"
#include "eastl/rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEdit_106ced40.h"
#include "eastl/use_first_eastl__pair_SP__cSPEditorBlock___const_cSPVector3___.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x3ad7c, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_SP__cSPEditorBlock___cSPVector3_eastl__less_SP__cSPEditorBlock____eastl__allocator_ : public eastl::rbtree_SP__cSPEditorBlock___eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__less_SP__cSPEditorBlock____eastl__allocator_eastl__use_first_eastl__pair_SP__cSPEditorBlock___const_cSPVector3____1_1_
    {
    public:
        map_SP__cSPEditorBlock___cSPVector3_eastl__less_SP__cSPEditorBlock____eastl__allocator_(const eastl::map_SP__cSPEditorBlock___cSPVector3_eastl__less_SP__cSPEditorBlock____eastl__allocator_ *);
        map_SP__cSPEditorBlock___cSPVector3_eastl__less_SP__cSPEditorBlock____eastl__allocator_(const eastl::less_SP__cSPEditorBlock___ *, const eastl::allocator *);
        map_SP__cSPEditorBlock___cSPVector3_eastl__less_SP__cSPEditorBlock____eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEditorBlock___const_cSPVector3____eastl__pair_SP__cSPEditorBlock___const_cSPVector3____ erase(eastl::rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEditorBlock___const_cSPVector3____eastl__pair_SP__cSPEditorBlock___const_cSPVector3____, eastl::rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEditorBlock___const_cSPVector3____eastl__pair_SP__cSPEditorBlock___const_cSPVector3____);
        eastl::rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEditorBlock___const_cSPVector3____eastl__pair_SP__cSPEditorBlock___const_cSPVector3____ erase(eastl::rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEditorBlock___const_cSPVector3____eastl__pair_SP__cSPEditorBlock___const_cSPVector3____);
        unsigned int erase(SP::cSPEditorBlock * *);
        unsigned int count(SP::cSPEditorBlock * *);
        eastl::pair<eastl::rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEditorBlock___const_cSPVector3____eastl__pair_SP__cSPEditorBlock___const_cSPVector3____,eastl::rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEditorBlock___const_cSPVector3____eastl__pair_SP__cSPEditorBlock___const_cSPVector3____ > equal_range(SP::cSPEditorBlock * *);
        cSPVector3 * operator[](SP::cSPEditorBlock * *);
        ~map_SP__cSPEditorBlock___cSPVector3_eastl__less_SP__cSPEditorBlock____eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(map_SP__cSPEditorBlock___cSPVector3_eastl__less_SP__cSPEditorBlock____eastl__allocator_) == 0x1c, "eastl::map_SP__cSPEditorBlock___cSPVector3_eastl__less_SP__cSPEditorBlock____eastl__allocator_ size mismatch vs pre-release PDB");
}
