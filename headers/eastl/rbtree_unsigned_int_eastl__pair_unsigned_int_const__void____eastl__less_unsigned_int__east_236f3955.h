#pragma once
#include "eastl/rbtree_node_base.h"
namespace eastl { class fixed_node_pool_24_8_4_0_1_; }
namespace eastl { class less_unsigned_int_; }
namespace eastl { class pair_unsigned_int_const__void___; }
namespace eastl { class rbtree_node_eastl__pair_unsigned_int_const__void_____; }
#include "eastl/fixed_node_pool_24_8_4_0_1_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/pair_eastl__rbtree_iterator_eastl__pair_unsigned_int_const__void____eastl__pair_unsigned_i_103ad340.h"
#include "eastl/pair_unsigned_int_const__void___.h"
#include "eastl/rb_base_unsigned_int_eastl__pair_unsigned_int_const__void____eastl__less_unsigned_int__eas_66f60300.h"
#include "eastl/rbtree_iterator_eastl__pair_unsigned_int_const__void____eastl__pair_unsigned_int_const__vo_80e49544.h"
#include "eastl/rbtree_node_eastl__pair_unsigned_int_const__void_____.h"
#include "eastl/use_first_eastl__pair_unsigned_int_const__void_____.h"
// Generated from App1.pdb TPI stream - type_index=0x4cb26, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_unsigned_int_eastl__pair_unsigned_int_const__void____eastl__less_unsigned_int__eastl__fixed_node_pool_24_8_4_0_1__eastl__use_first_eastl__pair_unsigned_int_const__void______1_1_ : public eastl::rb_base_unsigned_int_eastl__pair_unsigned_int_const__void____eastl__less_unsigned_int__eastl__use_first_eastl__pair_unsigned_int_const__void______1_eastl__rbtree_unsigned_int_eastl__pair_unsigned_int_const__void____eastl__less_unsigned_int__eastl__fixed_node_pool_24_8_4_0_1__eastl__use_first_eastl__pair_unsigned_int_const__void______1_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::fixed_node_pool_24_8_4_0_1_ mAllocator;  // 0x18
        rbtree_unsigned_int_eastl__pair_unsigned_int_const__void____eastl__less_unsigned_int__eastl__fixed_node_pool_24_8_4_0_1__eastl__use_first_eastl__pair_unsigned_int_const__void______1_1_(const eastl::rbtree_unsigned_int_eastl__pair_unsigned_int_const__void____eastl__less_unsigned_int__eastl__fixed_node_pool_24_8_4_0_1__eastl__use_first_eastl__pair_unsigned_int_const__void______1_1_ *);
        rbtree_unsigned_int_eastl__pair_unsigned_int_const__void____eastl__less_unsigned_int__eastl__fixed_node_pool_24_8_4_0_1__eastl__use_first_eastl__pair_unsigned_int_const__void______1_1_(const eastl::less_unsigned_int_ *, const eastl::fixed_node_pool_24_8_4_0_1_ *);
        rbtree_unsigned_int_eastl__pair_unsigned_int_const__void____eastl__less_unsigned_int__eastl__fixed_node_pool_24_8_4_0_1__eastl__use_first_eastl__pair_unsigned_int_const__void______1_1_(const eastl::fixed_node_pool_24_8_4_0_1_ *);
        ~rbtree_unsigned_int_eastl__pair_unsigned_int_const__void____eastl__less_unsigned_int__eastl__fixed_node_pool_24_8_4_0_1__eastl__use_first_eastl__pair_unsigned_int_const__void______1_1_();
        eastl::fixed_node_pool_24_8_4_0_1_ * get_allocator();
        void set_allocator(const eastl::fixed_node_pool_24_8_4_0_1_ *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__void____eastl__pair_unsigned_int_const__void______eastl__pair_unsigned_int_const__void______ begin();
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__void____eastl__pair_unsigned_int_const__void______eastl__pair_unsigned_int_const__void______ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_unsigned_int_const__void____eastl__pair_unsigned_int_const__void______eastl__pair_unsigned_int_const__void______ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_unsigned_int_const__void____eastl__pair_unsigned_int_const__void______eastl__pair_unsigned_int_const__void______ > rend();
        void swap(eastl::rbtree_unsigned_int_eastl__pair_unsigned_int_const__void____eastl__less_unsigned_int__eastl__fixed_node_pool_24_8_4_0_1__eastl__use_first_eastl__pair_unsigned_int_const__void______1_1_ *);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__void____eastl__pair_unsigned_int_const__void______eastl__pair_unsigned_int_const__void______ insert(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__void____eastl__pair_unsigned_int_const__void______eastl__pair_unsigned_int_const__void______, const eastl::pair_unsigned_int_const__void___ *);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_unsigned_int_const__void____eastl__pair_unsigned_int_const__void______eastl__pair_unsigned_int_const__void_______bool_ insert(const eastl::pair_unsigned_int_const__void___ *);
        void clear();
        void reset();
        void erase(const unsigned int *, const unsigned int *);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__void____eastl__pair_unsigned_int_const__void______eastl__pair_unsigned_int_const__void______ erase(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__void____eastl__pair_unsigned_int_const__void______eastl__pair_unsigned_int_const__void______, eastl::rbtree_iterator_eastl__pair_unsigned_int_const__void____eastl__pair_unsigned_int_const__void______eastl__pair_unsigned_int_const__void______);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__void____eastl__pair_unsigned_int_const__void______eastl__pair_unsigned_int_const__void______ erase(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__void____eastl__pair_unsigned_int_const__void______eastl__pair_unsigned_int_const__void______);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__void____eastl__pair_unsigned_int_const__void______eastl__pair_unsigned_int_const__void______ find(const unsigned int *);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__void____eastl__pair_unsigned_int_const__void______eastl__pair_unsigned_int_const__void______ lower_bound(const unsigned int *);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__void____eastl__pair_unsigned_int_const__void______eastl__pair_unsigned_int_const__void______ upper_bound(const unsigned int *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator<eastl::pair_unsigned_int_const__void___,eastl::pair_unsigned_int_const__void___ const *,eastl::pair_unsigned_int_const__void___ const &>);
    protected:
        eastl::rbtree_node_eastl__pair_unsigned_int_const__void_____ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_eastl__pair_unsigned_int_const__void_____ *);
        eastl::rbtree_node_eastl__pair_unsigned_int_const__void_____ * DoCreateNode(const eastl::rbtree_node_eastl__pair_unsigned_int_const__void_____ *, eastl::rbtree_node_eastl__pair_unsigned_int_const__void_____ *);
        eastl::rbtree_node_eastl__pair_unsigned_int_const__void_____ * DoCreateNode(const eastl::pair_unsigned_int_const__void___ *);
        eastl::rbtree_node_eastl__pair_unsigned_int_const__void_____ * DoCopySubtree(const eastl::rbtree_node_eastl__pair_unsigned_int_const__void_____ *, eastl::rbtree_node_eastl__pair_unsigned_int_const__void_____ *);
        void DoNukeSubtree(eastl::rbtree_node_eastl__pair_unsigned_int_const__void_____ *);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__void____eastl__pair_unsigned_int_const__void______eastl__pair_unsigned_int_const__void______ DoInsertValue(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__void____eastl__pair_unsigned_int_const__void______eastl__pair_unsigned_int_const__void______, const eastl::pair_unsigned_int_const__void___ *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__void____eastl__pair_unsigned_int_const__void______eastl__pair_unsigned_int_const__void______ DoInsertValue(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__void____eastl__pair_unsigned_int_const__void______eastl__pair_unsigned_int_const__void______, const eastl::pair_unsigned_int_const__void___ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__void____eastl__pair_unsigned_int_const__void______eastl__pair_unsigned_int_const__void______ DoInsertValue(const eastl::pair_unsigned_int_const__void___ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_unsigned_int_const__void____eastl__pair_unsigned_int_const__void______eastl__pair_unsigned_int_const__void_______bool_ DoInsertValue(const eastl::pair_unsigned_int_const__void___ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__void____eastl__pair_unsigned_int_const__void______eastl__pair_unsigned_int_const__void______ DoInsertValueImpl(eastl::rbtree_node_eastl__pair_unsigned_int_const__void_____ *, const eastl::pair_unsigned_int_const__void___ *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_unsigned_int_eastl__pair_unsigned_int_const__void____eastl__less_unsigned_int__eastl__fixed_node_pool_24_8_4_0_1__eastl__use_first_eastl__pair_unsigned_int_const__void______1_1_) == 0x2c, "eastl::rbtree_unsigned_int_eastl__pair_unsigned_int_const__void____eastl__less_unsigned_int__eastl__fixed_node_pool_24_8_4_0_1__eastl__use_first_eastl__pair_unsigned_int_const__void______1_1_ size mismatch vs pre-release PDB");
}
