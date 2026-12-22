#pragma once
#include "eastl/allocator.h"
#include "eastl/rbtree_node_base.h"
namespace SP { class cGameDataView; }
namespace eastl { class less_SP__cGameDataView___; }
namespace eastl { class pair_SP__cGameDataView___const_bool_; }
namespace eastl { class rbtree_node_eastl__pair_SP__cGameDataView___const_bool___; }
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_SP__cGameDataView___.h"
#include "eastl/pair_SP__cGameDataView___const_bool_.h"
#include "eastl/pair_eastl__rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cG_f3fe8ece.h"
#include "eastl/rb_base_SP__cGameDataView___eastl__pair_SP__cGameDataView___const_bool__eastl__less_SP__cG_016bbdee.h"
#include "eastl/rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView__78717af5.h"
#include "eastl/rbtree_node_eastl__pair_SP__cGameDataView___const_bool___.h"
#include "eastl/use_first_eastl__pair_SP__cGameDataView___const_bool___.h"
// Generated from App1.pdb TPI stream - type_index=0x113a9, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_SP__cGameDataView___eastl__pair_SP__cGameDataView___const_bool__eastl__less_SP__cGameDataView____eastl__allocator_eastl__use_first_eastl__pair_SP__cGameDataView___const_bool____1_1_ : public eastl::rb_base_SP__cGameDataView___eastl__pair_SP__cGameDataView___const_bool__eastl__less_SP__cGameDataView____eastl__use_first_eastl__pair_SP__cGameDataView___const_bool____1_eastl__rbtree_SP__cGameDataView___eastl__pair_SP__cGameDataView___const_bool__eastl__less_SP__cGameDataView____eastl__allocator_eastl__use_first_eastl__pair_SP__cGameDataView___const_bool____1_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::allocator mAllocator;  // 0x18
        rbtree_SP__cGameDataView___eastl__pair_SP__cGameDataView___const_bool__eastl__less_SP__cGameDataView____eastl__allocator_eastl__use_first_eastl__pair_SP__cGameDataView___const_bool____1_1_(const eastl::rbtree_SP__cGameDataView___eastl__pair_SP__cGameDataView___const_bool__eastl__less_SP__cGameDataView____eastl__allocator_eastl__use_first_eastl__pair_SP__cGameDataView___const_bool____1_1_ *);
        rbtree_SP__cGameDataView___eastl__pair_SP__cGameDataView___const_bool__eastl__less_SP__cGameDataView____eastl__allocator_eastl__use_first_eastl__pair_SP__cGameDataView___const_bool____1_1_(const eastl::less_SP__cGameDataView___ *, const eastl::allocator *);
        rbtree_SP__cGameDataView___eastl__pair_SP__cGameDataView___const_bool__eastl__less_SP__cGameDataView____eastl__allocator_eastl__use_first_eastl__pair_SP__cGameDataView___const_bool____1_1_(const eastl::allocator *);
        ~rbtree_SP__cGameDataView___eastl__pair_SP__cGameDataView___const_bool__eastl__less_SP__cGameDataView____eastl__allocator_eastl__use_first_eastl__pair_SP__cGameDataView___const_bool____1_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView___const_bool____eastl__pair_SP__cGameDataView___const_bool____ begin();
        eastl::rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView___const_bool____eastl__pair_SP__cGameDataView___const_bool____ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView___const_bool____eastl__pair_SP__cGameDataView___const_bool____ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView___const_bool____eastl__pair_SP__cGameDataView___const_bool____ > rend();
        void swap(eastl::rbtree_SP__cGameDataView___eastl__pair_SP__cGameDataView___const_bool__eastl__less_SP__cGameDataView____eastl__allocator_eastl__use_first_eastl__pair_SP__cGameDataView___const_bool____1_1_ *);
        eastl::rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView___const_bool____eastl__pair_SP__cGameDataView___const_bool____ insert(eastl::rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView___const_bool____eastl__pair_SP__cGameDataView___const_bool____, const eastl::pair_SP__cGameDataView___const_bool_ *);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView___const_bool____eastl__pair_SP__cGameDataView___const_bool_____bool_ insert(const eastl::pair_SP__cGameDataView___const_bool_ *);
        void clear();
        void reset();
        void erase(SP::cGameDataView * *, SP::cGameDataView * *);
        eastl::rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView___const_bool____eastl__pair_SP__cGameDataView___const_bool____ erase(eastl::rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView___const_bool____eastl__pair_SP__cGameDataView___const_bool____, eastl::rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView___const_bool____eastl__pair_SP__cGameDataView___const_bool____);
        eastl::rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView___const_bool____eastl__pair_SP__cGameDataView___const_bool____ erase(eastl::rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView___const_bool____eastl__pair_SP__cGameDataView___const_bool____);
        eastl::rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView___const_bool____eastl__pair_SP__cGameDataView___const_bool____ find(SP::cGameDataView * *);
        eastl::rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView___const_bool____eastl__pair_SP__cGameDataView___const_bool____ lower_bound(SP::cGameDataView * *);
        eastl::rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView___const_bool____eastl__pair_SP__cGameDataView___const_bool____ upper_bound(SP::cGameDataView * *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator<eastl::pair_SP__cGameDataView___const_bool_,eastl::pair_SP__cGameDataView___const_bool_ const *,eastl::pair_SP__cGameDataView___const_bool_ const &>);
    protected:
        eastl::rbtree_node_eastl__pair_SP__cGameDataView___const_bool___ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_eastl__pair_SP__cGameDataView___const_bool___ *);
        eastl::rbtree_node_eastl__pair_SP__cGameDataView___const_bool___ * DoCreateNode(const eastl::rbtree_node_eastl__pair_SP__cGameDataView___const_bool___ *, eastl::rbtree_node_eastl__pair_SP__cGameDataView___const_bool___ *);
        eastl::rbtree_node_eastl__pair_SP__cGameDataView___const_bool___ * DoCreateNode(const eastl::pair_SP__cGameDataView___const_bool_ *);
        eastl::rbtree_node_eastl__pair_SP__cGameDataView___const_bool___ * DoCopySubtree(const eastl::rbtree_node_eastl__pair_SP__cGameDataView___const_bool___ *, eastl::rbtree_node_eastl__pair_SP__cGameDataView___const_bool___ *);
        void DoNukeSubtree(eastl::rbtree_node_eastl__pair_SP__cGameDataView___const_bool___ *);
        eastl::rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView___const_bool____eastl__pair_SP__cGameDataView___const_bool____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView___const_bool____eastl__pair_SP__cGameDataView___const_bool____, const eastl::pair_SP__cGameDataView___const_bool_ *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView___const_bool____eastl__pair_SP__cGameDataView___const_bool____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView___const_bool____eastl__pair_SP__cGameDataView___const_bool____, const eastl::pair_SP__cGameDataView___const_bool_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView___const_bool____eastl__pair_SP__cGameDataView___const_bool____ DoInsertValue(const eastl::pair_SP__cGameDataView___const_bool_ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView___const_bool____eastl__pair_SP__cGameDataView___const_bool_____bool_ DoInsertValue(const eastl::pair_SP__cGameDataView___const_bool_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView___const_bool____eastl__pair_SP__cGameDataView___const_bool____ DoInsertValueImpl(eastl::rbtree_node_eastl__pair_SP__cGameDataView___const_bool___ *, const eastl::pair_SP__cGameDataView___const_bool_ *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_SP__cGameDataView___eastl__pair_SP__cGameDataView___const_bool__eastl__less_SP__cGameDataView____eastl__allocator_eastl__use_first_eastl__pair_SP__cGameDataView___const_bool____1_1_) == 0x1c, "eastl::rbtree_SP__cGameDataView___eastl__pair_SP__cGameDataView___const_bool__eastl__less_SP__cGameDataView____eastl__allocator_eastl__use_first_eastl__pair_SP__cGameDataView___const_bool____1_1_ size mismatch vs pre-release PDB");
}
