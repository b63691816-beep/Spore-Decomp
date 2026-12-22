#pragma once
#include "eastl/rbtree_node_base.h"
namespace eastl { class fixed_node_pool_20_64_4_0_1_; }
namespace eastl { class less_wchar_t_const___; }
namespace eastl { class rbtree_node_wchar_t_const___; }
#include "eastl/fixed_node_pool_20_64_4_0_1_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_wchar_t_const___.h"
#include "eastl/pair_eastl__rbtree_iterator_wchar_t_const___wchar_t_const___const___wchar_t_const___const____bool_.h"
#include "eastl/rb_base_wchar_t_const___wchar_t_const___eastl__less_wchar_t_const____eastl__use_self_wchar_8620d0d9.h"
#include "eastl/rbtree_iterator_wchar_t_const___wchar_t_const___const___wchar_t_const___const___.h"
#include "eastl/rbtree_node_wchar_t_const___.h"
#include "eastl/use_self_wchar_t_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x535b6, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_wchar_t_const___wchar_t_const___eastl__less_wchar_t_const____eastl__fixed_node_pool_20_64_4_0_1__eastl__use_self_wchar_t_const____0_1_ : public eastl::rb_base_wchar_t_const___wchar_t_const___eastl__less_wchar_t_const____eastl__use_self_wchar_t_const____1_eastl__rbtree_wchar_t_const___wchar_t_const___eastl__less_wchar_t_const____eastl__fixed_node_pool_20_64_4_0_1__eastl__use_self_wchar_t_const____0_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::fixed_node_pool_20_64_4_0_1_ mAllocator;  // 0x18
        rbtree_wchar_t_const___wchar_t_const___eastl__less_wchar_t_const____eastl__fixed_node_pool_20_64_4_0_1__eastl__use_self_wchar_t_const____0_1_(const eastl::rbtree_wchar_t_const___wchar_t_const___eastl__less_wchar_t_const____eastl__fixed_node_pool_20_64_4_0_1__eastl__use_self_wchar_t_const____0_1_ *);
        rbtree_wchar_t_const___wchar_t_const___eastl__less_wchar_t_const____eastl__fixed_node_pool_20_64_4_0_1__eastl__use_self_wchar_t_const____0_1_(const eastl::less_wchar_t_const___ *, const eastl::fixed_node_pool_20_64_4_0_1_ *);
        rbtree_wchar_t_const___wchar_t_const___eastl__less_wchar_t_const____eastl__fixed_node_pool_20_64_4_0_1__eastl__use_self_wchar_t_const____0_1_(const eastl::fixed_node_pool_20_64_4_0_1_ *);
        ~rbtree_wchar_t_const___wchar_t_const___eastl__less_wchar_t_const____eastl__fixed_node_pool_20_64_4_0_1__eastl__use_self_wchar_t_const____0_1_();
        eastl::fixed_node_pool_20_64_4_0_1_ * get_allocator();
        void set_allocator(const eastl::fixed_node_pool_20_64_4_0_1_ *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_wchar_t_const___wchar_t_const___const___wchar_t_const___const___ begin();
        eastl::rbtree_iterator_wchar_t_const___wchar_t_const___const___wchar_t_const___const___ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_wchar_t_const___wchar_t_const___const___wchar_t_const___const___ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_wchar_t_const___wchar_t_const___const___wchar_t_const___const___ > rend();
        void swap(eastl::rbtree_wchar_t_const___wchar_t_const___eastl__less_wchar_t_const____eastl__fixed_node_pool_20_64_4_0_1__eastl__use_self_wchar_t_const____0_1_ *);
        eastl::rbtree_iterator_wchar_t_const___wchar_t_const___const___wchar_t_const___const___ insert(eastl::rbtree_iterator_wchar_t_const___wchar_t_const___const___wchar_t_const___const___, const wchar_t * *);
        eastl::pair_eastl__rbtree_iterator_wchar_t_const___wchar_t_const___const___wchar_t_const___const____bool_ insert(const wchar_t * *);
        void clear();
        void reset();
        void erase(const wchar_t * *, const wchar_t * *);
        eastl::rbtree_iterator_wchar_t_const___wchar_t_const___const___wchar_t_const___const___ erase(eastl::rbtree_iterator_wchar_t_const___wchar_t_const___const___wchar_t_const___const___, eastl::rbtree_iterator_wchar_t_const___wchar_t_const___const___wchar_t_const___const___);
        eastl::rbtree_iterator_wchar_t_const___wchar_t_const___const___wchar_t_const___const___ erase(eastl::rbtree_iterator_wchar_t_const___wchar_t_const___const___wchar_t_const___const___);
        eastl::rbtree_iterator_wchar_t_const___wchar_t_const___const___wchar_t_const___const___ find(const wchar_t * *);
        eastl::rbtree_iterator_wchar_t_const___wchar_t_const___const___wchar_t_const___const___ lower_bound(const wchar_t * *);
        eastl::rbtree_iterator_wchar_t_const___wchar_t_const___const___wchar_t_const___const___ upper_bound(const wchar_t * *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator_wchar_t_const___wchar_t_const___const___wchar_t_const___const___);
    protected:
        eastl::rbtree_node_wchar_t_const___ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_wchar_t_const___ *);
        eastl::rbtree_node_wchar_t_const___ * DoCreateNode(const eastl::rbtree_node_wchar_t_const___ *, eastl::rbtree_node_wchar_t_const___ *);
        eastl::rbtree_node_wchar_t_const___ * DoCreateNode(const wchar_t * *);
        eastl::rbtree_node_wchar_t_const___ * DoCopySubtree(const eastl::rbtree_node_wchar_t_const___ *, eastl::rbtree_node_wchar_t_const___ *);
        void DoNukeSubtree(eastl::rbtree_node_wchar_t_const___ *);
        eastl::rbtree_iterator_wchar_t_const___wchar_t_const___const___wchar_t_const___const___ DoInsertValue(eastl::rbtree_iterator_wchar_t_const___wchar_t_const___const___wchar_t_const___const___, const wchar_t * *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_wchar_t_const___wchar_t_const___const___wchar_t_const___const___ DoInsertValue(eastl::rbtree_iterator_wchar_t_const___wchar_t_const___const___wchar_t_const___const___, const wchar_t * *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_wchar_t_const___wchar_t_const___const___wchar_t_const___const___ DoInsertValue(const wchar_t * *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_wchar_t_const___wchar_t_const___const___wchar_t_const___const____bool_ DoInsertValue(const wchar_t * *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_wchar_t_const___wchar_t_const___const___wchar_t_const___const___ DoInsertValueImpl(eastl::rbtree_node_wchar_t_const___ *, const wchar_t * *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_wchar_t_const___wchar_t_const___eastl__less_wchar_t_const____eastl__fixed_node_pool_20_64_4_0_1__eastl__use_self_wchar_t_const____0_1_) == 0x2c, "eastl::rbtree_wchar_t_const___wchar_t_const___eastl__less_wchar_t_const____eastl__fixed_node_pool_20_64_4_0_1__eastl__use_self_wchar_t_const____0_1_ size mismatch vs pre-release PDB");
}
