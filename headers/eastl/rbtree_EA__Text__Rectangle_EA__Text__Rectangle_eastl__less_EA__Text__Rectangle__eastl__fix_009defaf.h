#pragma once
#include "eastl/rbtree_node_base.h"
namespace EA { namespace Text { class Rectangle; }}
namespace eastl { class fixed_node_pool_32_4_4_0_1_; }
namespace eastl { class less_EA__Text__Rectangle_; }
namespace eastl { class rbtree_node_EA__Text__Rectangle_; }
#include "eastl/fixed_node_pool_32_4_4_0_1_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_EA__Text__Rectangle_.h"
#include "eastl/pair_eastl__rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rect_0ba115dd.h"
#include "eastl/rb_base_EA__Text__Rectangle_EA__Text__Rectangle_eastl__less_EA__Text__Rectangle__eastl__us_1fde2f1c.h"
#include "eastl/rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___.h"
#include "eastl/rbtree_node_EA__Text__Rectangle_.h"
#include "eastl/use_self_EA__Text__Rectangle_.h"
// Generated from App1.pdb TPI stream - type_index=0x519ee, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_EA__Text__Rectangle_EA__Text__Rectangle_eastl__less_EA__Text__Rectangle__eastl__fixed_node_pool_32_4_4_0_1__eastl__use_self_EA__Text__Rectangle__0_1_ : public eastl::rb_base_EA__Text__Rectangle_EA__Text__Rectangle_eastl__less_EA__Text__Rectangle__eastl__use_self_EA__Text__Rectangle__1_eastl__rbtree_EA__Text__Rectangle_EA__Text__Rectangle_eastl__less_EA__Text__Rectangle__eastl__fixed_node_pool_32_4_4_0_1__eastl__use_self_EA__Text__Rectangle__0_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::fixed_node_pool_32_4_4_0_1_ mAllocator;  // 0x18
        rbtree_EA__Text__Rectangle_EA__Text__Rectangle_eastl__less_EA__Text__Rectangle__eastl__fixed_node_pool_32_4_4_0_1__eastl__use_self_EA__Text__Rectangle__0_1_(const eastl::rbtree_EA__Text__Rectangle_EA__Text__Rectangle_eastl__less_EA__Text__Rectangle__eastl__fixed_node_pool_32_4_4_0_1__eastl__use_self_EA__Text__Rectangle__0_1_ *);
        rbtree_EA__Text__Rectangle_EA__Text__Rectangle_eastl__less_EA__Text__Rectangle__eastl__fixed_node_pool_32_4_4_0_1__eastl__use_self_EA__Text__Rectangle__0_1_(const eastl::less_EA__Text__Rectangle_ *, const eastl::fixed_node_pool_32_4_4_0_1_ *);
        rbtree_EA__Text__Rectangle_EA__Text__Rectangle_eastl__less_EA__Text__Rectangle__eastl__fixed_node_pool_32_4_4_0_1__eastl__use_self_EA__Text__Rectangle__0_1_(const eastl::fixed_node_pool_32_4_4_0_1_ *);
        ~rbtree_EA__Text__Rectangle_EA__Text__Rectangle_eastl__less_EA__Text__Rectangle__eastl__fixed_node_pool_32_4_4_0_1__eastl__use_self_EA__Text__Rectangle__0_1_();
        eastl::fixed_node_pool_32_4_4_0_1_ * get_allocator();
        void set_allocator(const eastl::fixed_node_pool_32_4_4_0_1_ *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___ begin();
        eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___ > rend();
        void swap(eastl::rbtree_EA__Text__Rectangle_EA__Text__Rectangle_eastl__less_EA__Text__Rectangle__eastl__fixed_node_pool_32_4_4_0_1__eastl__use_self_EA__Text__Rectangle__0_1_ *);
        eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___ insert(eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___, const EA::Text::Rectangle *);
        eastl::pair_eastl__rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const____bool_ insert(const EA::Text::Rectangle *);
        void clear();
        void reset();
        void erase(const EA::Text::Rectangle *, const EA::Text::Rectangle *);
        eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___ erase(eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___, eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___);
        eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___ erase(eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___);
        eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___ find(const EA::Text::Rectangle *);
        eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___ lower_bound(const EA::Text::Rectangle *);
        eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___ upper_bound(const EA::Text::Rectangle *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___);
    protected:
        eastl::rbtree_node_EA__Text__Rectangle_ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_EA__Text__Rectangle_ *);
        eastl::rbtree_node_EA__Text__Rectangle_ * DoCreateNode(const eastl::rbtree_node_EA__Text__Rectangle_ *, eastl::rbtree_node_EA__Text__Rectangle_ *);
        eastl::rbtree_node_EA__Text__Rectangle_ * DoCreateNode(const EA::Text::Rectangle *);
        eastl::rbtree_node_EA__Text__Rectangle_ * DoCopySubtree(const eastl::rbtree_node_EA__Text__Rectangle_ *, eastl::rbtree_node_EA__Text__Rectangle_ *);
        void DoNukeSubtree(eastl::rbtree_node_EA__Text__Rectangle_ *);
        eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___ DoInsertValue(eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___, const EA::Text::Rectangle *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___ DoInsertValue(eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___, const EA::Text::Rectangle *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___ DoInsertValue(const EA::Text::Rectangle *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const____bool_ DoInsertValue(const EA::Text::Rectangle *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___ DoInsertValueImpl(eastl::rbtree_node_EA__Text__Rectangle_ *, const EA::Text::Rectangle *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_EA__Text__Rectangle_EA__Text__Rectangle_eastl__less_EA__Text__Rectangle__eastl__fixed_node_pool_32_4_4_0_1__eastl__use_self_EA__Text__Rectangle__0_1_) == 0x2c, "eastl::rbtree_EA__Text__Rectangle_EA__Text__Rectangle_eastl__less_EA__Text__Rectangle__eastl__fixed_node_pool_32_4_4_0_1__eastl__use_self_EA__Text__Rectangle__0_1_ size mismatch vs pre-release PDB");
}
