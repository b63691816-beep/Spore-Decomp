#pragma once
#include "eastl/rbtree_node_base.h"
namespace eastl { class fixed_node_pool_20_32_4_0_1_; }
namespace eastl { class less_int_; }
namespace eastl { class rbtree_node_int_; }
#include "eastl/fixed_node_pool_20_32_4_0_1_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_int_.h"
#include "eastl/pair_eastl__rbtree_iterator_int_int_const___int_const____bool_.h"
#include "eastl/rb_base_int_int_eastl__less_int__eastl__use_self_int__1_eastl__rbtree_int_int_eastl__less__e6a54a38.h"
#include "eastl/rbtree_iterator_int_int_const___int_const___.h"
#include "eastl/rbtree_node_int_.h"
#include "eastl/use_self_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x2ee51, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_int_int_eastl__less_int__eastl__fixed_node_pool_20_32_4_0_1__eastl__use_self_int__0_1_ : public eastl::rb_base_int_int_eastl__less_int__eastl__use_self_int__1_eastl__rbtree_int_int_eastl__less_int__eastl__fixed_node_pool_20_32_4_0_1__eastl__use_self_int__0_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::fixed_node_pool_20_32_4_0_1_ mAllocator;  // 0x18
        rbtree_int_int_eastl__less_int__eastl__fixed_node_pool_20_32_4_0_1__eastl__use_self_int__0_1_(const eastl::rbtree_int_int_eastl__less_int__eastl__fixed_node_pool_20_32_4_0_1__eastl__use_self_int__0_1_ *);
        rbtree_int_int_eastl__less_int__eastl__fixed_node_pool_20_32_4_0_1__eastl__use_self_int__0_1_(const eastl::less_int_ *, const eastl::fixed_node_pool_20_32_4_0_1_ *);
        rbtree_int_int_eastl__less_int__eastl__fixed_node_pool_20_32_4_0_1__eastl__use_self_int__0_1_(const eastl::fixed_node_pool_20_32_4_0_1_ *);
        ~rbtree_int_int_eastl__less_int__eastl__fixed_node_pool_20_32_4_0_1__eastl__use_self_int__0_1_();
        eastl::fixed_node_pool_20_32_4_0_1_ * get_allocator();
        void set_allocator(const eastl::fixed_node_pool_20_32_4_0_1_ *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_int_int_const___int_const___ begin();
        eastl::rbtree_iterator_int_int_const___int_const___ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_int_int_const___int_const___ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_int_int_const___int_const___ > rend();
        void swap(eastl::rbtree_int_int_eastl__less_int__eastl__fixed_node_pool_20_32_4_0_1__eastl__use_self_int__0_1_ *);
        eastl::rbtree_iterator_int_int_const___int_const___ insert(eastl::rbtree_iterator_int_int_const___int_const___, const int *);
        eastl::pair_eastl__rbtree_iterator_int_int_const___int_const____bool_ insert(const int *);
        void clear();
        void reset();
        void erase(const int *, const int *);
        eastl::rbtree_iterator_int_int_const___int_const___ erase(eastl::rbtree_iterator_int_int_const___int_const___, eastl::rbtree_iterator_int_int_const___int_const___);
        eastl::rbtree_iterator_int_int_const___int_const___ erase(eastl::rbtree_iterator_int_int_const___int_const___);
        eastl::rbtree_iterator_int_int_const___int_const___ find(const int *);
        eastl::rbtree_iterator_int_int_const___int_const___ lower_bound(const int *);
        eastl::rbtree_iterator_int_int_const___int_const___ upper_bound(const int *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator_int_int_const___int_const___);
    protected:
        eastl::rbtree_node_int_ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_int_ *);
        eastl::rbtree_node_int_ * DoCreateNode(const eastl::rbtree_node_int_ *, eastl::rbtree_node_int_ *);
        eastl::rbtree_node_int_ * DoCreateNode(const int *);
        eastl::rbtree_node_int_ * DoCopySubtree(const eastl::rbtree_node_int_ *, eastl::rbtree_node_int_ *);
        void DoNukeSubtree(eastl::rbtree_node_int_ *);
        eastl::rbtree_iterator_int_int_const___int_const___ DoInsertValue(eastl::rbtree_iterator_int_int_const___int_const___, const int *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_int_int_const___int_const___ DoInsertValue(eastl::rbtree_iterator_int_int_const___int_const___, const int *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_int_int_const___int_const___ DoInsertValue(const int *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_int_int_const___int_const____bool_ DoInsertValue(const int *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_int_int_const___int_const___ DoInsertValueImpl(eastl::rbtree_node_int_ *, const int *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_int_int_eastl__less_int__eastl__fixed_node_pool_20_32_4_0_1__eastl__use_self_int__0_1_) == 0x2c, "eastl::rbtree_int_int_eastl__less_int__eastl__fixed_node_pool_20_32_4_0_1__eastl__use_self_int__0_1_ size mismatch vs pre-release PDB");
}
