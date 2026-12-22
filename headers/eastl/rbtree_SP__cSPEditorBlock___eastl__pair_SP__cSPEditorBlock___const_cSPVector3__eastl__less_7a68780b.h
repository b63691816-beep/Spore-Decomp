#pragma once
#include "eastl/allocator.h"
#include "eastl/rbtree_node_base.h"
namespace SP { class cSPEditorBlock; }
namespace eastl { class less_SP__cSPEditorBlock___; }
namespace eastl { class pair_SP__cSPEditorBlock___const_cSPVector3_; }
namespace eastl { class rbtree_node_eastl__pair_SP__cSPEditorBlock___const_cSPVector3___; }
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_SP__cSPEditorBlock___.h"
#include "eastl/pair_SP__cSPEditorBlock___const_cSPVector3_.h"
#include "eastl/pair_eastl__rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_b16444c2.h"
#include "eastl/rb_base_SP__cSPEditorBlock___eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__les_1aa2a94a.h"
#include "eastl/rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEdit_106ced40.h"
#include "eastl/rbtree_node_eastl__pair_SP__cSPEditorBlock___const_cSPVector3___.h"
#include "eastl/use_first_eastl__pair_SP__cSPEditorBlock___const_cSPVector3___.h"
// Generated from App1.pdb TPI stream - type_index=0x3ad5c, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_SP__cSPEditorBlock___eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__less_SP__cSPEditorBlock____eastl__allocator_eastl__use_first_eastl__pair_SP__cSPEditorBlock___const_cSPVector3____1_1_ : public eastl::rb_base_SP__cSPEditorBlock___eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__less_SP__cSPEditorBlock____eastl__use_first_eastl__pair_SP__cSPEditorBlock___const_cSPVector3____1_eastl__rbtree_SP__cSPEditorBlock___eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__less_SP__cSPEditorBlock____eastl__allocator_eastl__use_first_eastl__pair_SP__cSPEditorBlock___const_cSPVector3____1_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::allocator mAllocator;  // 0x18
        rbtree_SP__cSPEditorBlock___eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__less_SP__cSPEditorBlock____eastl__allocator_eastl__use_first_eastl__pair_SP__cSPEditorBlock___const_cSPVector3____1_1_(const eastl::rbtree_SP__cSPEditorBlock___eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__less_SP__cSPEditorBlock____eastl__allocator_eastl__use_first_eastl__pair_SP__cSPEditorBlock___const_cSPVector3____1_1_ *);
        rbtree_SP__cSPEditorBlock___eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__less_SP__cSPEditorBlock____eastl__allocator_eastl__use_first_eastl__pair_SP__cSPEditorBlock___const_cSPVector3____1_1_(const eastl::less_SP__cSPEditorBlock___ *, const eastl::allocator *);
        rbtree_SP__cSPEditorBlock___eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__less_SP__cSPEditorBlock____eastl__allocator_eastl__use_first_eastl__pair_SP__cSPEditorBlock___const_cSPVector3____1_1_(const eastl::allocator *);
        ~rbtree_SP__cSPEditorBlock___eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__less_SP__cSPEditorBlock____eastl__allocator_eastl__use_first_eastl__pair_SP__cSPEditorBlock___const_cSPVector3____1_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEditorBlock___const_cSPVector3____eastl__pair_SP__cSPEditorBlock___const_cSPVector3____ begin();
        eastl::rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEditorBlock___const_cSPVector3____eastl__pair_SP__cSPEditorBlock___const_cSPVector3____ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEditorBlock___const_cSPVector3____eastl__pair_SP__cSPEditorBlock___const_cSPVector3____ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEditorBlock___const_cSPVector3____eastl__pair_SP__cSPEditorBlock___const_cSPVector3____ > rend();
        void swap(eastl::rbtree_SP__cSPEditorBlock___eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__less_SP__cSPEditorBlock____eastl__allocator_eastl__use_first_eastl__pair_SP__cSPEditorBlock___const_cSPVector3____1_1_ *);
        eastl::rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEditorBlock___const_cSPVector3____eastl__pair_SP__cSPEditorBlock___const_cSPVector3____ insert(eastl::rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEditorBlock___const_cSPVector3____eastl__pair_SP__cSPEditorBlock___const_cSPVector3____, const eastl::pair_SP__cSPEditorBlock___const_cSPVector3_ *);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEditorBlock___const_cSPVector3____eastl__pair_SP__cSPEditorBlock___const_cSPVector3_____bool_ insert(const eastl::pair_SP__cSPEditorBlock___const_cSPVector3_ *);
        void clear();
        void reset();
        void erase(SP::cSPEditorBlock * *, SP::cSPEditorBlock * *);
        eastl::rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEditorBlock___const_cSPVector3____eastl__pair_SP__cSPEditorBlock___const_cSPVector3____ erase(eastl::rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEditorBlock___const_cSPVector3____eastl__pair_SP__cSPEditorBlock___const_cSPVector3____, eastl::rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEditorBlock___const_cSPVector3____eastl__pair_SP__cSPEditorBlock___const_cSPVector3____);
        eastl::rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEditorBlock___const_cSPVector3____eastl__pair_SP__cSPEditorBlock___const_cSPVector3____ erase(eastl::rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEditorBlock___const_cSPVector3____eastl__pair_SP__cSPEditorBlock___const_cSPVector3____);
        eastl::rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEditorBlock___const_cSPVector3____eastl__pair_SP__cSPEditorBlock___const_cSPVector3____ find(SP::cSPEditorBlock * *);
        eastl::rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEditorBlock___const_cSPVector3____eastl__pair_SP__cSPEditorBlock___const_cSPVector3____ lower_bound(SP::cSPEditorBlock * *);
        eastl::rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEditorBlock___const_cSPVector3____eastl__pair_SP__cSPEditorBlock___const_cSPVector3____ upper_bound(SP::cSPEditorBlock * *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator<eastl::pair_SP__cSPEditorBlock___const_cSPVector3_,eastl::pair_SP__cSPEditorBlock___const_cSPVector3_ const *,eastl::pair_SP__cSPEditorBlock___const_cSPVector3_ const &>);
    protected:
        eastl::rbtree_node_eastl__pair_SP__cSPEditorBlock___const_cSPVector3___ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_eastl__pair_SP__cSPEditorBlock___const_cSPVector3___ *);
        eastl::rbtree_node_eastl__pair_SP__cSPEditorBlock___const_cSPVector3___ * DoCreateNode(const eastl::rbtree_node_eastl__pair_SP__cSPEditorBlock___const_cSPVector3___ *, eastl::rbtree_node_eastl__pair_SP__cSPEditorBlock___const_cSPVector3___ *);
        eastl::rbtree_node_eastl__pair_SP__cSPEditorBlock___const_cSPVector3___ * DoCreateNode(const eastl::pair_SP__cSPEditorBlock___const_cSPVector3_ *);
        eastl::rbtree_node_eastl__pair_SP__cSPEditorBlock___const_cSPVector3___ * DoCopySubtree(const eastl::rbtree_node_eastl__pair_SP__cSPEditorBlock___const_cSPVector3___ *, eastl::rbtree_node_eastl__pair_SP__cSPEditorBlock___const_cSPVector3___ *);
        void DoNukeSubtree(eastl::rbtree_node_eastl__pair_SP__cSPEditorBlock___const_cSPVector3___ *);
        eastl::rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEditorBlock___const_cSPVector3____eastl__pair_SP__cSPEditorBlock___const_cSPVector3____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEditorBlock___const_cSPVector3____eastl__pair_SP__cSPEditorBlock___const_cSPVector3____, const eastl::pair_SP__cSPEditorBlock___const_cSPVector3_ *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEditorBlock___const_cSPVector3____eastl__pair_SP__cSPEditorBlock___const_cSPVector3____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEditorBlock___const_cSPVector3____eastl__pair_SP__cSPEditorBlock___const_cSPVector3____, const eastl::pair_SP__cSPEditorBlock___const_cSPVector3_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEditorBlock___const_cSPVector3____eastl__pair_SP__cSPEditorBlock___const_cSPVector3____ DoInsertValue(const eastl::pair_SP__cSPEditorBlock___const_cSPVector3_ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEditorBlock___const_cSPVector3____eastl__pair_SP__cSPEditorBlock___const_cSPVector3_____bool_ DoInsertValue(const eastl::pair_SP__cSPEditorBlock___const_cSPVector3_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__pair_SP__cSPEditorBlock___const_cSPVector3____eastl__pair_SP__cSPEditorBlock___const_cSPVector3____ DoInsertValueImpl(eastl::rbtree_node_eastl__pair_SP__cSPEditorBlock___const_cSPVector3___ *, const eastl::pair_SP__cSPEditorBlock___const_cSPVector3_ *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_SP__cSPEditorBlock___eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__less_SP__cSPEditorBlock____eastl__allocator_eastl__use_first_eastl__pair_SP__cSPEditorBlock___const_cSPVector3____1_1_) == 0x1c, "eastl::rbtree_SP__cSPEditorBlock___eastl__pair_SP__cSPEditorBlock___const_cSPVector3__eastl__less_SP__cSPEditorBlock____eastl__allocator_eastl__use_first_eastl__pair_SP__cSPEditorBlock___const_cSPVector3____1_1_ size mismatch vs pre-release PDB");
}
