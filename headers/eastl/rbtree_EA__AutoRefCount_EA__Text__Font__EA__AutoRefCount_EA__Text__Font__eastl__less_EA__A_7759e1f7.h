#pragma once
#include "eastl/rbtree_node_base.h"
namespace EA { class AutoRefCount_EA__Text__Font_; }
namespace eastl { class fixed_node_pool_20_8_4_0_1_; }
namespace eastl { class less_EA__AutoRefCount_EA__Text__Font___; }
namespace eastl { class rbtree_node_EA__AutoRefCount_EA__Text__Font___; }
#include "EA/AutoRefCount_EA__Text__Font_.h"
#include "eastl/fixed_node_pool_20_8_4_0_1_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_EA__AutoRefCount_EA__Text__Font___.h"
#include "eastl/pair_eastl__rbtree_iterator_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Fo_426ff3aa.h"
#include "eastl/rb_base_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__eastl__less_EA___234631e3.h"
#include "eastl/rbtree_iterator_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__const____c340c019.h"
#include "eastl/rbtree_node_EA__AutoRefCount_EA__Text__Font___.h"
#include "eastl/use_self_EA__AutoRefCount_EA__Text__Font___.h"
// Generated from App1.pdb TPI stream - type_index=0x16c8b, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__eastl__less_EA__AutoRefCount_EA__Text__Font____eastl__fixed_node_pool_20_8_4_0_1__eastl__use_self_EA__AutoRefCount_EA__Text__Font____0_1_ : public eastl::rb_base_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__eastl__less_EA__AutoRefCount_EA__Text__Font____eastl__use_self_EA__AutoRefCount_EA__Text__Font____1_eastl__rbtree_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__eastl__less_EA__AutoRefCount_EA__Text__Font____eastl__fixed_node_pool_20_8_4_0_1__eastl__use_self_EA__AutoRefCount_EA__Text__Font____0_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::fixed_node_pool_20_8_4_0_1_ mAllocator;  // 0x18
        rbtree_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__eastl__less_EA__AutoRefCount_EA__Text__Font____eastl__fixed_node_pool_20_8_4_0_1__eastl__use_self_EA__AutoRefCount_EA__Text__Font____0_1_(const eastl::rbtree_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__eastl__less_EA__AutoRefCount_EA__Text__Font____eastl__fixed_node_pool_20_8_4_0_1__eastl__use_self_EA__AutoRefCount_EA__Text__Font____0_1_ *);
        rbtree_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__eastl__less_EA__AutoRefCount_EA__Text__Font____eastl__fixed_node_pool_20_8_4_0_1__eastl__use_self_EA__AutoRefCount_EA__Text__Font____0_1_(const eastl::less_EA__AutoRefCount_EA__Text__Font___ *, const eastl::fixed_node_pool_20_8_4_0_1_ *);
        rbtree_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__eastl__less_EA__AutoRefCount_EA__Text__Font____eastl__fixed_node_pool_20_8_4_0_1__eastl__use_self_EA__AutoRefCount_EA__Text__Font____0_1_(const eastl::fixed_node_pool_20_8_4_0_1_ *);
        ~rbtree_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__eastl__less_EA__AutoRefCount_EA__Text__Font____eastl__fixed_node_pool_20_8_4_0_1__eastl__use_self_EA__AutoRefCount_EA__Text__Font____0_1_();
        eastl::fixed_node_pool_20_8_4_0_1_ * get_allocator();
        void set_allocator(const eastl::fixed_node_pool_20_8_4_0_1_ *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__const___EA__AutoRefCount_EA__Text__Font__const___ begin();
        eastl::rbtree_iterator_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__const___EA__AutoRefCount_EA__Text__Font__const___ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__const___EA__AutoRefCount_EA__Text__Font__const___ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__const___EA__AutoRefCount_EA__Text__Font__const___ > rend();
        void swap(eastl::rbtree_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__eastl__less_EA__AutoRefCount_EA__Text__Font____eastl__fixed_node_pool_20_8_4_0_1__eastl__use_self_EA__AutoRefCount_EA__Text__Font____0_1_ *);
        eastl::rbtree_iterator_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__const___EA__AutoRefCount_EA__Text__Font__const___ insert(eastl::rbtree_iterator_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__const___EA__AutoRefCount_EA__Text__Font__const___, const EA::AutoRefCount_EA__Text__Font_ *);
        eastl::pair_eastl__rbtree_iterator_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__const___EA__AutoRefCount_EA__Text__Font__const____bool_ insert(const EA::AutoRefCount_EA__Text__Font_ *);
        void clear();
        void reset();
        void erase(const EA::AutoRefCount_EA__Text__Font_ *, const EA::AutoRefCount_EA__Text__Font_ *);
        eastl::rbtree_iterator_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__const___EA__AutoRefCount_EA__Text__Font__const___ erase(eastl::rbtree_iterator_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__const___EA__AutoRefCount_EA__Text__Font__const___, eastl::rbtree_iterator_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__const___EA__AutoRefCount_EA__Text__Font__const___);
        eastl::rbtree_iterator_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__const___EA__AutoRefCount_EA__Text__Font__const___ erase(eastl::rbtree_iterator_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__const___EA__AutoRefCount_EA__Text__Font__const___);
        eastl::rbtree_iterator_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__const___EA__AutoRefCount_EA__Text__Font__const___ find(const EA::AutoRefCount_EA__Text__Font_ *);
        eastl::rbtree_iterator_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__const___EA__AutoRefCount_EA__Text__Font__const___ lower_bound(const EA::AutoRefCount_EA__Text__Font_ *);
        eastl::rbtree_iterator_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__const___EA__AutoRefCount_EA__Text__Font__const___ upper_bound(const EA::AutoRefCount_EA__Text__Font_ *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__const___EA__AutoRefCount_EA__Text__Font__const___);
    protected:
        eastl::rbtree_node_EA__AutoRefCount_EA__Text__Font___ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_EA__AutoRefCount_EA__Text__Font___ *);
        eastl::rbtree_node_EA__AutoRefCount_EA__Text__Font___ * DoCreateNode(const eastl::rbtree_node_EA__AutoRefCount_EA__Text__Font___ *, eastl::rbtree_node_EA__AutoRefCount_EA__Text__Font___ *);
        eastl::rbtree_node_EA__AutoRefCount_EA__Text__Font___ * DoCreateNode(const EA::AutoRefCount_EA__Text__Font_ *);
        eastl::rbtree_node_EA__AutoRefCount_EA__Text__Font___ * DoCopySubtree(const eastl::rbtree_node_EA__AutoRefCount_EA__Text__Font___ *, eastl::rbtree_node_EA__AutoRefCount_EA__Text__Font___ *);
        void DoNukeSubtree(eastl::rbtree_node_EA__AutoRefCount_EA__Text__Font___ *);
        eastl::rbtree_iterator_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__const___EA__AutoRefCount_EA__Text__Font__const___ DoInsertValue(eastl::rbtree_iterator_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__const___EA__AutoRefCount_EA__Text__Font__const___, const EA::AutoRefCount_EA__Text__Font_ *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__const___EA__AutoRefCount_EA__Text__Font__const___ DoInsertValue(eastl::rbtree_iterator_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__const___EA__AutoRefCount_EA__Text__Font__const___, const EA::AutoRefCount_EA__Text__Font_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__const___EA__AutoRefCount_EA__Text__Font__const___ DoInsertValue(const EA::AutoRefCount_EA__Text__Font_ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__const___EA__AutoRefCount_EA__Text__Font__const____bool_ DoInsertValue(const EA::AutoRefCount_EA__Text__Font_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__const___EA__AutoRefCount_EA__Text__Font__const___ DoInsertValueImpl(eastl::rbtree_node_EA__AutoRefCount_EA__Text__Font___ *, const EA::AutoRefCount_EA__Text__Font_ *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__eastl__less_EA__AutoRefCount_EA__Text__Font____eastl__fixed_node_pool_20_8_4_0_1__eastl__use_self_EA__AutoRefCount_EA__Text__Font____0_1_) == 0x2c, "eastl::rbtree_EA__AutoRefCount_EA__Text__Font__EA__AutoRefCount_EA__Text__Font__eastl__less_EA__AutoRefCount_EA__Text__Font____eastl__fixed_node_pool_20_8_4_0_1__eastl__use_self_EA__AutoRefCount_EA__Text__Font____0_1_ size mismatch vs pre-release PDB");
}
