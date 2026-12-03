#pragma once
#include "eastl/rbtree_node_base.h"
namespace eastl { class fixed_node_pool_20_255_4_0_1_; }
namespace eastl { class less_unsigned_long_; }
namespace eastl { class rbtree_node_unsigned_long_; }
#include "eastl/fixed_node_pool_20_255_4_0_1_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_unsigned_long_.h"
#include "eastl/pair_eastl__rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const____bool_.h"
#include "eastl/rb_base_unsigned_long_unsigned_long_eastl__less_unsigned_long__eastl__use_self_unsigned_lo_1498c9ac.h"
#include "eastl/rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___.h"
#include "eastl/rbtree_node_unsigned_long_.h"
#include "eastl/use_self_unsigned_long_.h"
// Generated from App1.pdb TPI stream - type_index=0x59123, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_unsigned_long_unsigned_long_eastl__less_unsigned_long__eastl__fixed_node_pool_20_255_4_0_1__eastl__use_self_unsigned_long__0_1_ : public eastl::rb_base_unsigned_long_unsigned_long_eastl__less_unsigned_long__eastl__use_self_unsigned_long__1_eastl__rbtree_unsigned_long_unsigned_long_eastl__less_unsigned_long__eastl__fixed_node_pool_20_255_4_0_1__eastl__use_self_unsigned_long__0_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::fixed_node_pool_20_255_4_0_1_ mAllocator;  // 0x18
        rbtree_unsigned_long_unsigned_long_eastl__less_unsigned_long__eastl__fixed_node_pool_20_255_4_0_1__eastl__use_self_unsigned_long__0_1_(const eastl::rbtree_unsigned_long_unsigned_long_eastl__less_unsigned_long__eastl__fixed_node_pool_20_255_4_0_1__eastl__use_self_unsigned_long__0_1_ *);
        rbtree_unsigned_long_unsigned_long_eastl__less_unsigned_long__eastl__fixed_node_pool_20_255_4_0_1__eastl__use_self_unsigned_long__0_1_(const eastl::less_unsigned_long_ *, const eastl::fixed_node_pool_20_255_4_0_1_ *);
        rbtree_unsigned_long_unsigned_long_eastl__less_unsigned_long__eastl__fixed_node_pool_20_255_4_0_1__eastl__use_self_unsigned_long__0_1_(const eastl::fixed_node_pool_20_255_4_0_1_ *);
        ~rbtree_unsigned_long_unsigned_long_eastl__less_unsigned_long__eastl__fixed_node_pool_20_255_4_0_1__eastl__use_self_unsigned_long__0_1_();
        eastl::fixed_node_pool_20_255_4_0_1_ * get_allocator();
        void set_allocator(const eastl::fixed_node_pool_20_255_4_0_1_ *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___ begin();
        eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___ > rend();
        void swap(eastl::rbtree_unsigned_long_unsigned_long_eastl__less_unsigned_long__eastl__fixed_node_pool_20_255_4_0_1__eastl__use_self_unsigned_long__0_1_ *);
        eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___ insert(eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___, const unsigned long *);
        eastl::pair_eastl__rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const____bool_ insert(const unsigned long *);
        void clear();
        void reset();
        void erase(const unsigned long *, const unsigned long *);
        eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___ erase(eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___, eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___);
        eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___ erase(eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___);
        eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___ find(const unsigned long *);
        eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___ lower_bound(const unsigned long *);
        eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___ upper_bound(const unsigned long *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___);
    protected:
        eastl::rbtree_node_unsigned_long_ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_unsigned_long_ *);
        eastl::rbtree_node_unsigned_long_ * DoCreateNode(const eastl::rbtree_node_unsigned_long_ *, eastl::rbtree_node_unsigned_long_ *);
        eastl::rbtree_node_unsigned_long_ * DoCreateNode(const unsigned long *);
        eastl::rbtree_node_unsigned_long_ * DoCopySubtree(const eastl::rbtree_node_unsigned_long_ *, eastl::rbtree_node_unsigned_long_ *);
        void DoNukeSubtree(eastl::rbtree_node_unsigned_long_ *);
        eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___ DoInsertValue(eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___, const unsigned long *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___ DoInsertValue(eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___, const unsigned long *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___ DoInsertValue(const unsigned long *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const____bool_ DoInsertValue(const unsigned long *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___ DoInsertValueImpl(eastl::rbtree_node_unsigned_long_ *, const unsigned long *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_unsigned_long_unsigned_long_eastl__less_unsigned_long__eastl__fixed_node_pool_20_255_4_0_1__eastl__use_self_unsigned_long__0_1_) == 0x2c, "eastl::rbtree_unsigned_long_unsigned_long_eastl__less_unsigned_long__eastl__fixed_node_pool_20_255_4_0_1__eastl__use_self_unsigned_long__0_1_ size mismatch vs pre-release PDB");
}
