#pragma once
#include "eastl/rbtree_node_base.h"
namespace eastl { class fixed_node_pool_24_32_4_0_1_; }
namespace eastl { class less_unsigned_int_; }
namespace eastl { class pair_unsigned_int_const__float_; }
namespace eastl { class rbtree_node_eastl__pair_unsigned_int_const__float___; }
#include "eastl/fixed_node_pool_24_32_4_0_1_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/pair_eastl__rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_in_b2b24d18.h"
#include "eastl/pair_unsigned_int_const__float_.h"
#include "eastl/rb_base_unsigned_int_eastl__pair_unsigned_int_const__float__eastl__less_unsigned_int__east_f841afa3.h"
#include "eastl/rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__flo_5007cab1.h"
#include "eastl/rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__flo_aef1946a.h"
#include "eastl/rbtree_node_eastl__pair_unsigned_int_const__float___.h"
#include "eastl/use_first_eastl__pair_unsigned_int_const__float___.h"
// Generated from App1.pdb TPI stream - type_index=0x31066, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_unsigned_int_eastl__pair_unsigned_int_const__float__eastl__less_unsigned_int__eastl__fixed_node_pool_24_32_4_0_1__eastl__use_first_eastl__pair_unsigned_int_const__float____1_1_ : public eastl::rb_base_unsigned_int_eastl__pair_unsigned_int_const__float__eastl__less_unsigned_int__eastl__use_first_eastl__pair_unsigned_int_const__float____1_eastl__rbtree_unsigned_int_eastl__pair_unsigned_int_const__float__eastl__less_unsigned_int__eastl__fixed_node_pool_24_32_4_0_1__eastl__use_first_eastl__pair_unsigned_int_const__float____1_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::fixed_node_pool_24_32_4_0_1_ mAllocator;  // 0x18
        rbtree_unsigned_int_eastl__pair_unsigned_int_const__float__eastl__less_unsigned_int__eastl__fixed_node_pool_24_32_4_0_1__eastl__use_first_eastl__pair_unsigned_int_const__float____1_1_(const eastl::rbtree_unsigned_int_eastl__pair_unsigned_int_const__float__eastl__less_unsigned_int__eastl__fixed_node_pool_24_32_4_0_1__eastl__use_first_eastl__pair_unsigned_int_const__float____1_1_ *);
        rbtree_unsigned_int_eastl__pair_unsigned_int_const__float__eastl__less_unsigned_int__eastl__fixed_node_pool_24_32_4_0_1__eastl__use_first_eastl__pair_unsigned_int_const__float____1_1_(const eastl::less_unsigned_int_ *, const eastl::fixed_node_pool_24_32_4_0_1_ *);
        rbtree_unsigned_int_eastl__pair_unsigned_int_const__float__eastl__less_unsigned_int__eastl__fixed_node_pool_24_32_4_0_1__eastl__use_first_eastl__pair_unsigned_int_const__float____1_1_(const eastl::fixed_node_pool_24_32_4_0_1_ *);
        ~rbtree_unsigned_int_eastl__pair_unsigned_int_const__float__eastl__less_unsigned_int__eastl__fixed_node_pool_24_32_4_0_1__eastl__use_first_eastl__pair_unsigned_int_const__float____1_1_();
        eastl::fixed_node_pool_24_32_4_0_1_ * get_allocator();
        void set_allocator(const eastl::fixed_node_pool_24_32_4_0_1_ *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__float__const___eastl__pair_unsigned_int_const__float__const___ begin() const;
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__float____eastl__pair_unsigned_int_const__float____ begin();
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__float__const___eastl__pair_unsigned_int_const__float__const___ end() const;
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__float____eastl__pair_unsigned_int_const__float____ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__float__const___eastl__pair_unsigned_int_const__float__const___ > rbegin() const;
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__float____eastl__pair_unsigned_int_const__float____ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__float__const___eastl__pair_unsigned_int_const__float__const___ > rend() const;
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__float____eastl__pair_unsigned_int_const__float____ > rend();
        void swap(eastl::rbtree_unsigned_int_eastl__pair_unsigned_int_const__float__eastl__less_unsigned_int__eastl__fixed_node_pool_24_32_4_0_1__eastl__use_first_eastl__pair_unsigned_int_const__float____1_1_ *);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__float____eastl__pair_unsigned_int_const__float____ insert(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__float____eastl__pair_unsigned_int_const__float____, const eastl::pair_unsigned_int_const__float_ *);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__float____eastl__pair_unsigned_int_const__float_____bool_ insert(const eastl::pair_unsigned_int_const__float_ *);
        void clear();
        void reset();
        void erase(const unsigned int *, const unsigned int *);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__float____eastl__pair_unsigned_int_const__float____ erase(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__float____eastl__pair_unsigned_int_const__float____, eastl::rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__float____eastl__pair_unsigned_int_const__float____);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__float____eastl__pair_unsigned_int_const__float____ erase(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__float____eastl__pair_unsigned_int_const__float____);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__float__const___eastl__pair_unsigned_int_const__float__const___ find(const unsigned int *) const;
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__float____eastl__pair_unsigned_int_const__float____ find(const unsigned int *);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__float__const___eastl__pair_unsigned_int_const__float__const___ lower_bound(const unsigned int *) const;
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__float____eastl__pair_unsigned_int_const__float____ lower_bound(const unsigned int *);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__float__const___eastl__pair_unsigned_int_const__float__const___ upper_bound(const unsigned int *) const;
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__float____eastl__pair_unsigned_int_const__float____ upper_bound(const unsigned int *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__float__const___eastl__pair_unsigned_int_const__float__const___);
    protected:
        eastl::rbtree_node_eastl__pair_unsigned_int_const__float___ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_eastl__pair_unsigned_int_const__float___ *);
        eastl::rbtree_node_eastl__pair_unsigned_int_const__float___ * DoCreateNode(const eastl::rbtree_node_eastl__pair_unsigned_int_const__float___ *, eastl::rbtree_node_eastl__pair_unsigned_int_const__float___ *);
        eastl::rbtree_node_eastl__pair_unsigned_int_const__float___ * DoCreateNode(const eastl::pair_unsigned_int_const__float_ *);
        eastl::rbtree_node_eastl__pair_unsigned_int_const__float___ * DoCopySubtree(const eastl::rbtree_node_eastl__pair_unsigned_int_const__float___ *, eastl::rbtree_node_eastl__pair_unsigned_int_const__float___ *);
        void DoNukeSubtree(eastl::rbtree_node_eastl__pair_unsigned_int_const__float___ *);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__float____eastl__pair_unsigned_int_const__float____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__float____eastl__pair_unsigned_int_const__float____, const eastl::pair_unsigned_int_const__float_ *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__float____eastl__pair_unsigned_int_const__float____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__float____eastl__pair_unsigned_int_const__float____, const eastl::pair_unsigned_int_const__float_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__float____eastl__pair_unsigned_int_const__float____ DoInsertValue(const eastl::pair_unsigned_int_const__float_ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__float____eastl__pair_unsigned_int_const__float_____bool_ DoInsertValue(const eastl::pair_unsigned_int_const__float_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__float__eastl__pair_unsigned_int_const__float____eastl__pair_unsigned_int_const__float____ DoInsertValueImpl(eastl::rbtree_node_eastl__pair_unsigned_int_const__float___ *, const eastl::pair_unsigned_int_const__float_ *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_unsigned_int_eastl__pair_unsigned_int_const__float__eastl__less_unsigned_int__eastl__fixed_node_pool_24_32_4_0_1__eastl__use_first_eastl__pair_unsigned_int_const__float____1_1_) == 0x2c, "eastl::rbtree_unsigned_int_eastl__pair_unsigned_int_const__float__eastl__less_unsigned_int__eastl__fixed_node_pool_24_32_4_0_1__eastl__use_first_eastl__pair_unsigned_int_const__float____1_1_ size mismatch vs pre-release PDB");
}
