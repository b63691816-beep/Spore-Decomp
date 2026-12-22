#pragma once
#include "eastl/allocator.h"
#include "eastl/rbtree_node_base.h"
namespace eastl { class less_int_; }
namespace eastl { class pair_int_const__SP__tEffectivenessEffect_; }
namespace eastl { class rbtree_node_eastl__pair_int_const__SP__tEffectivenessEffect___; }
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_int_.h"
#include "eastl/pair_eastl__rbtree_iterator_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__pair_i_15223ab1.h"
#include "eastl/pair_int_const__SP__tEffectivenessEffect_.h"
#include "eastl/rb_base_int_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__less_int__eastl__use_f_69071a7f.h"
#include "eastl/rbtree_iterator_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__pair_int_const__SP_1ad210b5.h"
#include "eastl/rbtree_node_eastl__pair_int_const__SP__tEffectivenessEffect___.h"
#include "eastl/use_first_eastl__pair_int_const__SP__tEffectivenessEffect___.h"
// Generated from App1.pdb TPI stream - type_index=0x13cc6, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_int_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__SP__tEffectivenessEffect____1_1_ : public eastl::rb_base_int_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__less_int__eastl__use_first_eastl__pair_int_const__SP__tEffectivenessEffect____1_eastl__rbtree_int_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__SP__tEffectivenessEffect____1_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::allocator mAllocator;  // 0x18
        rbtree_int_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__SP__tEffectivenessEffect____1_1_(const eastl::rbtree_int_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__SP__tEffectivenessEffect____1_1_ *);
        rbtree_int_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__SP__tEffectivenessEffect____1_1_(const eastl::less_int_ *, const eastl::allocator *);
        rbtree_int_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__SP__tEffectivenessEffect____1_1_(const eastl::allocator *);
        ~rbtree_int_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__SP__tEffectivenessEffect____1_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__pair_int_const__SP__tEffectivenessEffect____eastl__pair_int_const__SP__tEffectivenessEffect____ begin();
        eastl::rbtree_iterator_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__pair_int_const__SP__tEffectivenessEffect____eastl__pair_int_const__SP__tEffectivenessEffect____ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__pair_int_const__SP__tEffectivenessEffect____eastl__pair_int_const__SP__tEffectivenessEffect____ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__pair_int_const__SP__tEffectivenessEffect____eastl__pair_int_const__SP__tEffectivenessEffect____ > rend();
        void swap(eastl::rbtree_int_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__SP__tEffectivenessEffect____1_1_ *);
        eastl::rbtree_iterator_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__pair_int_const__SP__tEffectivenessEffect____eastl__pair_int_const__SP__tEffectivenessEffect____ insert(eastl::rbtree_iterator_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__pair_int_const__SP__tEffectivenessEffect____eastl__pair_int_const__SP__tEffectivenessEffect____, const eastl::pair_int_const__SP__tEffectivenessEffect_ *);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__pair_int_const__SP__tEffectivenessEffect____eastl__pair_int_const__SP__tEffectivenessEffect_____bool_ insert(const eastl::pair_int_const__SP__tEffectivenessEffect_ *);
        void clear();
        void reset();
        void erase(const int *, const int *);
        eastl::rbtree_iterator_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__pair_int_const__SP__tEffectivenessEffect____eastl__pair_int_const__SP__tEffectivenessEffect____ erase(eastl::rbtree_iterator_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__pair_int_const__SP__tEffectivenessEffect____eastl__pair_int_const__SP__tEffectivenessEffect____, eastl::rbtree_iterator_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__pair_int_const__SP__tEffectivenessEffect____eastl__pair_int_const__SP__tEffectivenessEffect____);
        eastl::rbtree_iterator_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__pair_int_const__SP__tEffectivenessEffect____eastl__pair_int_const__SP__tEffectivenessEffect____ erase(eastl::rbtree_iterator_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__pair_int_const__SP__tEffectivenessEffect____eastl__pair_int_const__SP__tEffectivenessEffect____);
        eastl::rbtree_iterator_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__pair_int_const__SP__tEffectivenessEffect____eastl__pair_int_const__SP__tEffectivenessEffect____ find(const int *);
        eastl::rbtree_iterator_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__pair_int_const__SP__tEffectivenessEffect____eastl__pair_int_const__SP__tEffectivenessEffect____ lower_bound(const int *);
        eastl::rbtree_iterator_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__pair_int_const__SP__tEffectivenessEffect____eastl__pair_int_const__SP__tEffectivenessEffect____ upper_bound(const int *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator<eastl::pair_int_const__SP__tEffectivenessEffect_,eastl::pair_int_const__SP__tEffectivenessEffect_ const *,eastl::pair_int_const__SP__tEffectivenessEffect_ const &>);
    protected:
        eastl::rbtree_node_eastl__pair_int_const__SP__tEffectivenessEffect___ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_eastl__pair_int_const__SP__tEffectivenessEffect___ *);
        eastl::rbtree_node_eastl__pair_int_const__SP__tEffectivenessEffect___ * DoCreateNode(const eastl::rbtree_node_eastl__pair_int_const__SP__tEffectivenessEffect___ *, eastl::rbtree_node_eastl__pair_int_const__SP__tEffectivenessEffect___ *);
        eastl::rbtree_node_eastl__pair_int_const__SP__tEffectivenessEffect___ * DoCreateNode(const eastl::pair_int_const__SP__tEffectivenessEffect_ *);
        eastl::rbtree_node_eastl__pair_int_const__SP__tEffectivenessEffect___ * DoCopySubtree(const eastl::rbtree_node_eastl__pair_int_const__SP__tEffectivenessEffect___ *, eastl::rbtree_node_eastl__pair_int_const__SP__tEffectivenessEffect___ *);
        void DoNukeSubtree(eastl::rbtree_node_eastl__pair_int_const__SP__tEffectivenessEffect___ *);
        eastl::rbtree_iterator_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__pair_int_const__SP__tEffectivenessEffect____eastl__pair_int_const__SP__tEffectivenessEffect____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__pair_int_const__SP__tEffectivenessEffect____eastl__pair_int_const__SP__tEffectivenessEffect____, const eastl::pair_int_const__SP__tEffectivenessEffect_ *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__pair_int_const__SP__tEffectivenessEffect____eastl__pair_int_const__SP__tEffectivenessEffect____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__pair_int_const__SP__tEffectivenessEffect____eastl__pair_int_const__SP__tEffectivenessEffect____, const eastl::pair_int_const__SP__tEffectivenessEffect_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__pair_int_const__SP__tEffectivenessEffect____eastl__pair_int_const__SP__tEffectivenessEffect____ DoInsertValue(const eastl::pair_int_const__SP__tEffectivenessEffect_ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__pair_int_const__SP__tEffectivenessEffect____eastl__pair_int_const__SP__tEffectivenessEffect_____bool_ DoInsertValue(const eastl::pair_int_const__SP__tEffectivenessEffect_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__pair_int_const__SP__tEffectivenessEffect____eastl__pair_int_const__SP__tEffectivenessEffect____ DoInsertValueImpl(eastl::rbtree_node_eastl__pair_int_const__SP__tEffectivenessEffect___ *, const eastl::pair_int_const__SP__tEffectivenessEffect_ *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_int_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__SP__tEffectivenessEffect____1_1_) == 0x1c, "eastl::rbtree_int_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__SP__tEffectivenessEffect____1_1_ size mismatch vs pre-release PDB");
}
