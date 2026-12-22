#pragma once
#include "eastl/allocator.h"
#include "eastl/rbtree_node_base.h"
namespace eastl { class less_cSPColorRGB_; }
namespace eastl { class pair_cSPColorRGB_const__float_; }
namespace eastl { class rbtree_node_eastl__pair_cSPColorRGB_const__float___; }
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_cSPColorRGB_.h"
#include "eastl/pair_cSPColorRGB_const__float_.h"
#include "eastl/pair_eastl__rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB__b8e161af.h"
#include "eastl/rb_base_cSPColorRGB_eastl__pair_cSPColorRGB_const__float__eastl__less_cSPColorRGB__eastl___77636f30.h"
#include "eastl/rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float_898edf7b.h"
#include "eastl/rbtree_node_eastl__pair_cSPColorRGB_const__float___.h"
#include "eastl/use_first_eastl__pair_cSPColorRGB_const__float___.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x380e3, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_cSPColorRGB_eastl__pair_cSPColorRGB_const__float__eastl__less_cSPColorRGB__eastl__allocator_eastl__use_first_eastl__pair_cSPColorRGB_const__float____1_1_ : public eastl::rb_base_cSPColorRGB_eastl__pair_cSPColorRGB_const__float__eastl__less_cSPColorRGB__eastl__use_first_eastl__pair_cSPColorRGB_const__float____1_eastl__rbtree_cSPColorRGB_eastl__pair_cSPColorRGB_const__float__eastl__less_cSPColorRGB__eastl__allocator_eastl__use_first_eastl__pair_cSPColorRGB_const__float____1_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::allocator mAllocator;  // 0x18
        rbtree_cSPColorRGB_eastl__pair_cSPColorRGB_const__float__eastl__less_cSPColorRGB__eastl__allocator_eastl__use_first_eastl__pair_cSPColorRGB_const__float____1_1_(const eastl::rbtree_cSPColorRGB_eastl__pair_cSPColorRGB_const__float__eastl__less_cSPColorRGB__eastl__allocator_eastl__use_first_eastl__pair_cSPColorRGB_const__float____1_1_ *);
        rbtree_cSPColorRGB_eastl__pair_cSPColorRGB_const__float__eastl__less_cSPColorRGB__eastl__allocator_eastl__use_first_eastl__pair_cSPColorRGB_const__float____1_1_(const eastl::less_cSPColorRGB_ *, const eastl::allocator *);
        rbtree_cSPColorRGB_eastl__pair_cSPColorRGB_const__float__eastl__less_cSPColorRGB__eastl__allocator_eastl__use_first_eastl__pair_cSPColorRGB_const__float____1_1_(const eastl::allocator *);
        ~rbtree_cSPColorRGB_eastl__pair_cSPColorRGB_const__float__eastl__less_cSPColorRGB__eastl__allocator_eastl__use_first_eastl__pair_cSPColorRGB_const__float____1_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float____eastl__pair_cSPColorRGB_const__float____ begin();
        eastl::rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float____eastl__pair_cSPColorRGB_const__float____ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float____eastl__pair_cSPColorRGB_const__float____ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float____eastl__pair_cSPColorRGB_const__float____ > rend();
        void swap(eastl::rbtree_cSPColorRGB_eastl__pair_cSPColorRGB_const__float__eastl__less_cSPColorRGB__eastl__allocator_eastl__use_first_eastl__pair_cSPColorRGB_const__float____1_1_ *);
        eastl::rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float____eastl__pair_cSPColorRGB_const__float____ insert(eastl::rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float____eastl__pair_cSPColorRGB_const__float____, const eastl::pair_cSPColorRGB_const__float_ *);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float____eastl__pair_cSPColorRGB_const__float_____bool_ insert(const eastl::pair_cSPColorRGB_const__float_ *);
        void clear();
        void reset();
        void erase(const cSPColorRGB *, const cSPColorRGB *);
        eastl::rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float____eastl__pair_cSPColorRGB_const__float____ erase(eastl::rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float____eastl__pair_cSPColorRGB_const__float____, eastl::rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float____eastl__pair_cSPColorRGB_const__float____);
        eastl::rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float____eastl__pair_cSPColorRGB_const__float____ erase(eastl::rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float____eastl__pair_cSPColorRGB_const__float____);
        eastl::rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float____eastl__pair_cSPColorRGB_const__float____ find(const cSPColorRGB *);
        eastl::rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float____eastl__pair_cSPColorRGB_const__float____ lower_bound(const cSPColorRGB *);
        eastl::rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float____eastl__pair_cSPColorRGB_const__float____ upper_bound(const cSPColorRGB *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator<eastl::pair_cSPColorRGB_const__float_,eastl::pair_cSPColorRGB_const__float_ const *,eastl::pair_cSPColorRGB_const__float_ const &>);
    protected:
        eastl::rbtree_node_eastl__pair_cSPColorRGB_const__float___ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_eastl__pair_cSPColorRGB_const__float___ *);
        eastl::rbtree_node_eastl__pair_cSPColorRGB_const__float___ * DoCreateNode(const eastl::rbtree_node_eastl__pair_cSPColorRGB_const__float___ *, eastl::rbtree_node_eastl__pair_cSPColorRGB_const__float___ *);
        eastl::rbtree_node_eastl__pair_cSPColorRGB_const__float___ * DoCreateNode(const eastl::pair_cSPColorRGB_const__float_ *);
        eastl::rbtree_node_eastl__pair_cSPColorRGB_const__float___ * DoCopySubtree(const eastl::rbtree_node_eastl__pair_cSPColorRGB_const__float___ *, eastl::rbtree_node_eastl__pair_cSPColorRGB_const__float___ *);
        void DoNukeSubtree(eastl::rbtree_node_eastl__pair_cSPColorRGB_const__float___ *);
        eastl::rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float____eastl__pair_cSPColorRGB_const__float____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float____eastl__pair_cSPColorRGB_const__float____, const eastl::pair_cSPColorRGB_const__float_ *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float____eastl__pair_cSPColorRGB_const__float____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float____eastl__pair_cSPColorRGB_const__float____, const eastl::pair_cSPColorRGB_const__float_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float____eastl__pair_cSPColorRGB_const__float____ DoInsertValue(const eastl::pair_cSPColorRGB_const__float_ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float____eastl__pair_cSPColorRGB_const__float_____bool_ DoInsertValue(const eastl::pair_cSPColorRGB_const__float_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float____eastl__pair_cSPColorRGB_const__float____ DoInsertValueImpl(eastl::rbtree_node_eastl__pair_cSPColorRGB_const__float___ *, const eastl::pair_cSPColorRGB_const__float_ *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_cSPColorRGB_eastl__pair_cSPColorRGB_const__float__eastl__less_cSPColorRGB__eastl__allocator_eastl__use_first_eastl__pair_cSPColorRGB_const__float____1_1_) == 0x1c, "eastl::rbtree_cSPColorRGB_eastl__pair_cSPColorRGB_const__float__eastl__less_cSPColorRGB__eastl__allocator_eastl__use_first_eastl__pair_cSPColorRGB_const__float____1_1_ size mismatch vs pre-release PDB");
}
