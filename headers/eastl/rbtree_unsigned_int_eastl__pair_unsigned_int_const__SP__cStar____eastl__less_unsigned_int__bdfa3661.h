#pragma once
#include "eastl/allocator.h"
#include "eastl/rbtree_node_base.h"
namespace eastl { class less_unsigned_int_; }
namespace eastl { class pair_unsigned_int_const__SP__cStar___; }
namespace eastl { class rbtree_node_eastl__pair_unsigned_int_const__SP__cStar_____; }
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/pair_eastl__rbtree_iterator_eastl__pair_unsigned_int_const__SP__cStar____eastl__pair_unsig_f4559add.h"
#include "eastl/pair_unsigned_int_const__SP__cStar___.h"
#include "eastl/rb_base_unsigned_int_eastl__pair_unsigned_int_const__SP__cStar____eastl__less_unsigned_int_cab80a2b.h"
#include "eastl/rbtree_iterator_eastl__pair_unsigned_int_const__SP__cStar____eastl__pair_unsigned_int_cons_7b6f127a.h"
#include "eastl/rbtree_node_eastl__pair_unsigned_int_const__SP__cStar_____.h"
#include "eastl/use_first_eastl__pair_unsigned_int_const__SP__cStar_____.h"
// Generated from App1.pdb TPI stream - type_index=0xdf42, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cStar____eastl__less_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_unsigned_int_const__SP__cStar______1_1_ : public eastl::rb_base_unsigned_int_eastl__pair_unsigned_int_const__SP__cStar____eastl__less_unsigned_int__eastl__use_first_eastl__pair_unsigned_int_const__SP__cStar______1_eastl__rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cStar____eastl__less_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_unsigned_int_const__SP__cStar______1_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::allocator mAllocator;  // 0x18
        rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cStar____eastl__less_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_unsigned_int_const__SP__cStar______1_1_(const eastl::rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cStar____eastl__less_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_unsigned_int_const__SP__cStar______1_1_ *);
        rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cStar____eastl__less_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_unsigned_int_const__SP__cStar______1_1_(const eastl::less_unsigned_int_ *, const eastl::allocator *);
        rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cStar____eastl__less_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_unsigned_int_const__SP__cStar______1_1_(const eastl::allocator *);
        ~rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cStar____eastl__less_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_unsigned_int_const__SP__cStar______1_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cStar____eastl__pair_unsigned_int_const__SP__cStar______eastl__pair_unsigned_int_const__SP__cStar______ begin();
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cStar____eastl__pair_unsigned_int_const__SP__cStar______eastl__pair_unsigned_int_const__SP__cStar______ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cStar____eastl__pair_unsigned_int_const__SP__cStar______eastl__pair_unsigned_int_const__SP__cStar______ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cStar____eastl__pair_unsigned_int_const__SP__cStar______eastl__pair_unsigned_int_const__SP__cStar______ > rend();
        void swap(eastl::rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cStar____eastl__less_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_unsigned_int_const__SP__cStar______1_1_ *);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cStar____eastl__pair_unsigned_int_const__SP__cStar______eastl__pair_unsigned_int_const__SP__cStar______ insert(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cStar____eastl__pair_unsigned_int_const__SP__cStar______eastl__pair_unsigned_int_const__SP__cStar______, const eastl::pair_unsigned_int_const__SP__cStar___ *);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_unsigned_int_const__SP__cStar____eastl__pair_unsigned_int_const__SP__cStar______eastl__pair_unsigned_int_const__SP__cStar_______bool_ insert(const eastl::pair_unsigned_int_const__SP__cStar___ *);
        void clear();
        void reset();
        void erase(const unsigned int *, const unsigned int *);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cStar____eastl__pair_unsigned_int_const__SP__cStar______eastl__pair_unsigned_int_const__SP__cStar______ erase(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cStar____eastl__pair_unsigned_int_const__SP__cStar______eastl__pair_unsigned_int_const__SP__cStar______, eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cStar____eastl__pair_unsigned_int_const__SP__cStar______eastl__pair_unsigned_int_const__SP__cStar______);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cStar____eastl__pair_unsigned_int_const__SP__cStar______eastl__pair_unsigned_int_const__SP__cStar______ erase(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cStar____eastl__pair_unsigned_int_const__SP__cStar______eastl__pair_unsigned_int_const__SP__cStar______);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cStar____eastl__pair_unsigned_int_const__SP__cStar______eastl__pair_unsigned_int_const__SP__cStar______ find(const unsigned int *);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cStar____eastl__pair_unsigned_int_const__SP__cStar______eastl__pair_unsigned_int_const__SP__cStar______ lower_bound(const unsigned int *);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cStar____eastl__pair_unsigned_int_const__SP__cStar______eastl__pair_unsigned_int_const__SP__cStar______ upper_bound(const unsigned int *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator<eastl::pair_unsigned_int_const__SP__cStar___,eastl::pair_unsigned_int_const__SP__cStar___ const *,eastl::pair_unsigned_int_const__SP__cStar___ const &>);
    protected:
        eastl::rbtree_node_eastl__pair_unsigned_int_const__SP__cStar_____ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_eastl__pair_unsigned_int_const__SP__cStar_____ *);
        eastl::rbtree_node_eastl__pair_unsigned_int_const__SP__cStar_____ * DoCreateNode(const eastl::rbtree_node_eastl__pair_unsigned_int_const__SP__cStar_____ *, eastl::rbtree_node_eastl__pair_unsigned_int_const__SP__cStar_____ *);
        eastl::rbtree_node_eastl__pair_unsigned_int_const__SP__cStar_____ * DoCreateNode(const eastl::pair_unsigned_int_const__SP__cStar___ *);
        eastl::rbtree_node_eastl__pair_unsigned_int_const__SP__cStar_____ * DoCopySubtree(const eastl::rbtree_node_eastl__pair_unsigned_int_const__SP__cStar_____ *, eastl::rbtree_node_eastl__pair_unsigned_int_const__SP__cStar_____ *);
        void DoNukeSubtree(eastl::rbtree_node_eastl__pair_unsigned_int_const__SP__cStar_____ *);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cStar____eastl__pair_unsigned_int_const__SP__cStar______eastl__pair_unsigned_int_const__SP__cStar______ DoInsertValue(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cStar____eastl__pair_unsigned_int_const__SP__cStar______eastl__pair_unsigned_int_const__SP__cStar______, const eastl::pair_unsigned_int_const__SP__cStar___ *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cStar____eastl__pair_unsigned_int_const__SP__cStar______eastl__pair_unsigned_int_const__SP__cStar______ DoInsertValue(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cStar____eastl__pair_unsigned_int_const__SP__cStar______eastl__pair_unsigned_int_const__SP__cStar______, const eastl::pair_unsigned_int_const__SP__cStar___ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cStar____eastl__pair_unsigned_int_const__SP__cStar______eastl__pair_unsigned_int_const__SP__cStar______ DoInsertValue(const eastl::pair_unsigned_int_const__SP__cStar___ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_unsigned_int_const__SP__cStar____eastl__pair_unsigned_int_const__SP__cStar______eastl__pair_unsigned_int_const__SP__cStar_______bool_ DoInsertValue(const eastl::pair_unsigned_int_const__SP__cStar___ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__SP__cStar____eastl__pair_unsigned_int_const__SP__cStar______eastl__pair_unsigned_int_const__SP__cStar______ DoInsertValueImpl(eastl::rbtree_node_eastl__pair_unsigned_int_const__SP__cStar_____ *, const eastl::pair_unsigned_int_const__SP__cStar___ *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cStar____eastl__less_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_unsigned_int_const__SP__cStar______1_1_) == 0x1c, "eastl::rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cStar____eastl__less_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_unsigned_int_const__SP__cStar______1_1_ size mismatch vs pre-release PDB");
}
