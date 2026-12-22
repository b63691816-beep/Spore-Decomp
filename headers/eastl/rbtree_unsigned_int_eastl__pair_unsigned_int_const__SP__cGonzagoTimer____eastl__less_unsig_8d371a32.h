#pragma once
#include "eastl/allocator.h"
#include "eastl/rbtree_node_base.h"
namespace eastl { class less_unsigned_int_; }
namespace eastl { class pair_unsigned_int_const__SP__cGonzagoTimer___; }
namespace eastl { class rbtree_node_eastl__pair_unsigned_int_const__SP__cGonzagoTimer_____; }
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/pair_eastl__rbtree_iterator_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__pa_a1a602f7.h"
#include "eastl/pair_unsigned_int_const__SP__cGonzagoTimer___.h"
#include "eastl/rb_base_unsigned_int_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__less_unsi_faffdc25.h"
#include "eastl/rbtree_iterator_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__pair_unsigned__641e694c.h"
#include "eastl/rbtree_node_eastl__pair_unsigned_int_const__SP__cGonzagoTimer_____.h"
#include "eastl/use_first_eastl__pair_unsigned_int_const__SP__cGonzagoTimer_____.h"
// Generated from App1.pdb TPI stream - type_index=0x21811, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__less_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_unsigned_int_const__SP__cGonzagoTimer______1_1_ : public eastl::rb_base_unsigned_int_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__less_unsigned_int__eastl__use_first_eastl__pair_unsigned_int_const__SP__cGonzagoTimer______1_eastl__rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__less_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_unsigned_int_const__SP__cGonzagoTimer______1_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::allocator mAllocator;  // 0x18
        rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__less_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_unsigned_int_const__SP__cGonzagoTimer______1_1_(const eastl::rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__less_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_unsigned_int_const__SP__cGonzagoTimer______1_1_ *);
        rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__less_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_unsigned_int_const__SP__cGonzagoTimer______1_1_(const eastl::less_unsigned_int_ *, const eastl::allocator *);
        rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__less_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_unsigned_int_const__SP__cGonzagoTimer______1_1_(const eastl::allocator *);
        ~rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__less_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_unsigned_int_const__SP__cGonzagoTimer______1_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__pair_unsigned_int_const__SP__cGonzagoTimer______eastl__pair_unsigned_int_const__SP__cGonzagoTimer______ begin();
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__pair_unsigned_int_const__SP__cGonzagoTimer______eastl__pair_unsigned_int_const__SP__cGonzagoTimer______ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__pair_unsigned_int_const__SP__cGonzagoTimer______eastl__pair_unsigned_int_const__SP__cGonzagoTimer______ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__pair_unsigned_int_const__SP__cGonzagoTimer______eastl__pair_unsigned_int_const__SP__cGonzagoTimer______ > rend();
        void swap(eastl::rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__less_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_unsigned_int_const__SP__cGonzagoTimer______1_1_ *);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__pair_unsigned_int_const__SP__cGonzagoTimer______eastl__pair_unsigned_int_const__SP__cGonzagoTimer______ insert(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__pair_unsigned_int_const__SP__cGonzagoTimer______eastl__pair_unsigned_int_const__SP__cGonzagoTimer______, const eastl::pair_unsigned_int_const__SP__cGonzagoTimer___ *);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__pair_unsigned_int_const__SP__cGonzagoTimer______eastl__pair_unsigned_int_const__SP__cGonzagoTimer_______bool_ insert(const eastl::pair_unsigned_int_const__SP__cGonzagoTimer___ *);
        void clear();
        void reset();
        void erase(const unsigned int *, const unsigned int *);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__pair_unsigned_int_const__SP__cGonzagoTimer______eastl__pair_unsigned_int_const__SP__cGonzagoTimer______ erase(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__pair_unsigned_int_const__SP__cGonzagoTimer______eastl__pair_unsigned_int_const__SP__cGonzagoTimer______, eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__pair_unsigned_int_const__SP__cGonzagoTimer______eastl__pair_unsigned_int_const__SP__cGonzagoTimer______);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__pair_unsigned_int_const__SP__cGonzagoTimer______eastl__pair_unsigned_int_const__SP__cGonzagoTimer______ erase(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__pair_unsigned_int_const__SP__cGonzagoTimer______eastl__pair_unsigned_int_const__SP__cGonzagoTimer______);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__pair_unsigned_int_const__SP__cGonzagoTimer______eastl__pair_unsigned_int_const__SP__cGonzagoTimer______ find(const unsigned int *);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__pair_unsigned_int_const__SP__cGonzagoTimer______eastl__pair_unsigned_int_const__SP__cGonzagoTimer______ lower_bound(const unsigned int *);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__pair_unsigned_int_const__SP__cGonzagoTimer______eastl__pair_unsigned_int_const__SP__cGonzagoTimer______ upper_bound(const unsigned int *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator<eastl::pair_unsigned_int_const__SP__cGonzagoTimer___,eastl::pair_unsigned_int_const__SP__cGonzagoTimer___ const *,eastl::pair_unsigned_int_const__SP__cGonzagoTimer___ const &>);
    protected:
        eastl::rbtree_node_eastl__pair_unsigned_int_const__SP__cGonzagoTimer_____ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_eastl__pair_unsigned_int_const__SP__cGonzagoTimer_____ *);
        eastl::rbtree_node_eastl__pair_unsigned_int_const__SP__cGonzagoTimer_____ * DoCreateNode(const eastl::rbtree_node_eastl__pair_unsigned_int_const__SP__cGonzagoTimer_____ *, eastl::rbtree_node_eastl__pair_unsigned_int_const__SP__cGonzagoTimer_____ *);
        eastl::rbtree_node_eastl__pair_unsigned_int_const__SP__cGonzagoTimer_____ * DoCreateNode(const eastl::pair_unsigned_int_const__SP__cGonzagoTimer___ *);
        eastl::rbtree_node_eastl__pair_unsigned_int_const__SP__cGonzagoTimer_____ * DoCopySubtree(const eastl::rbtree_node_eastl__pair_unsigned_int_const__SP__cGonzagoTimer_____ *, eastl::rbtree_node_eastl__pair_unsigned_int_const__SP__cGonzagoTimer_____ *);
        void DoNukeSubtree(eastl::rbtree_node_eastl__pair_unsigned_int_const__SP__cGonzagoTimer_____ *);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__pair_unsigned_int_const__SP__cGonzagoTimer______eastl__pair_unsigned_int_const__SP__cGonzagoTimer______ DoInsertValue(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__pair_unsigned_int_const__SP__cGonzagoTimer______eastl__pair_unsigned_int_const__SP__cGonzagoTimer______, const eastl::pair_unsigned_int_const__SP__cGonzagoTimer___ *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__pair_unsigned_int_const__SP__cGonzagoTimer______eastl__pair_unsigned_int_const__SP__cGonzagoTimer______ DoInsertValue(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__pair_unsigned_int_const__SP__cGonzagoTimer______eastl__pair_unsigned_int_const__SP__cGonzagoTimer______, const eastl::pair_unsigned_int_const__SP__cGonzagoTimer___ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__pair_unsigned_int_const__SP__cGonzagoTimer______eastl__pair_unsigned_int_const__SP__cGonzagoTimer______ DoInsertValue(const eastl::pair_unsigned_int_const__SP__cGonzagoTimer___ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__pair_unsigned_int_const__SP__cGonzagoTimer______eastl__pair_unsigned_int_const__SP__cGonzagoTimer_______bool_ DoInsertValue(const eastl::pair_unsigned_int_const__SP__cGonzagoTimer___ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__pair_unsigned_int_const__SP__cGonzagoTimer______eastl__pair_unsigned_int_const__SP__cGonzagoTimer______ DoInsertValueImpl(eastl::rbtree_node_eastl__pair_unsigned_int_const__SP__cGonzagoTimer_____ *, const eastl::pair_unsigned_int_const__SP__cGonzagoTimer___ *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__less_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_unsigned_int_const__SP__cGonzagoTimer______1_1_) == 0x1c, "eastl::rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__less_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_unsigned_int_const__SP__cGonzagoTimer______1_1_ size mismatch vs pre-release PDB");
}
