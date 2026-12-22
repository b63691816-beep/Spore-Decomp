#pragma once
#include "eastl/allocator.h"
#include "eastl/rbtree_node_base.h"
namespace eastl { class less_int_; }
namespace eastl { class pair_int_const__SP__cCreatureDefinition_; }
namespace eastl { class rbtree_node_eastl__pair_int_const__SP__cCreatureDefinition___; }
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_int_.h"
#include "eastl/pair_eastl__rbtree_iterator_eastl__pair_int_const__SP__cCreatureDefinition__eastl__pair_in_e4aa4e66.h"
#include "eastl/pair_int_const__SP__cCreatureDefinition_.h"
#include "eastl/rb_base_int_eastl__pair_int_const__SP__cCreatureDefinition__eastl__less_int__eastl__use_fi_4a0b2610.h"
#include "eastl/rbtree_iterator_eastl__pair_int_const__SP__cCreatureDefinition__eastl__pair_int_const__SP__a5bb2d15.h"
#include "eastl/rbtree_node_eastl__pair_int_const__SP__cCreatureDefinition___.h"
#include "eastl/use_first_eastl__pair_int_const__SP__cCreatureDefinition___.h"
// Generated from App1.pdb TPI stream - type_index=0x19055, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_int_eastl__pair_int_const__SP__cCreatureDefinition__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__SP__cCreatureDefinition____1_1_ : public eastl::rb_base_int_eastl__pair_int_const__SP__cCreatureDefinition__eastl__less_int__eastl__use_first_eastl__pair_int_const__SP__cCreatureDefinition____1_eastl__rbtree_int_eastl__pair_int_const__SP__cCreatureDefinition__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__SP__cCreatureDefinition____1_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::allocator mAllocator;  // 0x18
        rbtree_int_eastl__pair_int_const__SP__cCreatureDefinition__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__SP__cCreatureDefinition____1_1_(const eastl::rbtree_int_eastl__pair_int_const__SP__cCreatureDefinition__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__SP__cCreatureDefinition____1_1_ *);
        rbtree_int_eastl__pair_int_const__SP__cCreatureDefinition__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__SP__cCreatureDefinition____1_1_(const eastl::less_int_ *, const eastl::allocator *);
        rbtree_int_eastl__pair_int_const__SP__cCreatureDefinition__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__SP__cCreatureDefinition____1_1_(const eastl::allocator *);
        ~rbtree_int_eastl__pair_int_const__SP__cCreatureDefinition__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__SP__cCreatureDefinition____1_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_eastl__pair_int_const__SP__cCreatureDefinition__eastl__pair_int_const__SP__cCreatureDefinition____eastl__pair_int_const__SP__cCreatureDefinition____ begin();
        eastl::rbtree_iterator_eastl__pair_int_const__SP__cCreatureDefinition__eastl__pair_int_const__SP__cCreatureDefinition____eastl__pair_int_const__SP__cCreatureDefinition____ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_int_const__SP__cCreatureDefinition__eastl__pair_int_const__SP__cCreatureDefinition____eastl__pair_int_const__SP__cCreatureDefinition____ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_int_const__SP__cCreatureDefinition__eastl__pair_int_const__SP__cCreatureDefinition____eastl__pair_int_const__SP__cCreatureDefinition____ > rend();
        void swap(eastl::rbtree_int_eastl__pair_int_const__SP__cCreatureDefinition__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__SP__cCreatureDefinition____1_1_ *);
        eastl::rbtree_iterator_eastl__pair_int_const__SP__cCreatureDefinition__eastl__pair_int_const__SP__cCreatureDefinition____eastl__pair_int_const__SP__cCreatureDefinition____ insert(eastl::rbtree_iterator_eastl__pair_int_const__SP__cCreatureDefinition__eastl__pair_int_const__SP__cCreatureDefinition____eastl__pair_int_const__SP__cCreatureDefinition____, const eastl::pair_int_const__SP__cCreatureDefinition_ *);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_int_const__SP__cCreatureDefinition__eastl__pair_int_const__SP__cCreatureDefinition____eastl__pair_int_const__SP__cCreatureDefinition_____bool_ insert(const eastl::pair_int_const__SP__cCreatureDefinition_ *);
        void clear();
        void reset();
        void erase(const int *, const int *);
        eastl::rbtree_iterator_eastl__pair_int_const__SP__cCreatureDefinition__eastl__pair_int_const__SP__cCreatureDefinition____eastl__pair_int_const__SP__cCreatureDefinition____ erase(eastl::rbtree_iterator_eastl__pair_int_const__SP__cCreatureDefinition__eastl__pair_int_const__SP__cCreatureDefinition____eastl__pair_int_const__SP__cCreatureDefinition____, eastl::rbtree_iterator_eastl__pair_int_const__SP__cCreatureDefinition__eastl__pair_int_const__SP__cCreatureDefinition____eastl__pair_int_const__SP__cCreatureDefinition____);
        eastl::rbtree_iterator_eastl__pair_int_const__SP__cCreatureDefinition__eastl__pair_int_const__SP__cCreatureDefinition____eastl__pair_int_const__SP__cCreatureDefinition____ erase(eastl::rbtree_iterator_eastl__pair_int_const__SP__cCreatureDefinition__eastl__pair_int_const__SP__cCreatureDefinition____eastl__pair_int_const__SP__cCreatureDefinition____);
        eastl::rbtree_iterator_eastl__pair_int_const__SP__cCreatureDefinition__eastl__pair_int_const__SP__cCreatureDefinition____eastl__pair_int_const__SP__cCreatureDefinition____ find(const int *);
        eastl::rbtree_iterator_eastl__pair_int_const__SP__cCreatureDefinition__eastl__pair_int_const__SP__cCreatureDefinition____eastl__pair_int_const__SP__cCreatureDefinition____ lower_bound(const int *);
        eastl::rbtree_iterator_eastl__pair_int_const__SP__cCreatureDefinition__eastl__pair_int_const__SP__cCreatureDefinition____eastl__pair_int_const__SP__cCreatureDefinition____ upper_bound(const int *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator<eastl::pair_int_const__SP__cCreatureDefinition_,eastl::pair_int_const__SP__cCreatureDefinition_ const *,eastl::pair_int_const__SP__cCreatureDefinition_ const &>);
    protected:
        eastl::rbtree_node_eastl__pair_int_const__SP__cCreatureDefinition___ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_eastl__pair_int_const__SP__cCreatureDefinition___ *);
        eastl::rbtree_node_eastl__pair_int_const__SP__cCreatureDefinition___ * DoCreateNode(const eastl::rbtree_node_eastl__pair_int_const__SP__cCreatureDefinition___ *, eastl::rbtree_node_eastl__pair_int_const__SP__cCreatureDefinition___ *);
        eastl::rbtree_node_eastl__pair_int_const__SP__cCreatureDefinition___ * DoCreateNode(const eastl::pair_int_const__SP__cCreatureDefinition_ *);
        eastl::rbtree_node_eastl__pair_int_const__SP__cCreatureDefinition___ * DoCopySubtree(const eastl::rbtree_node_eastl__pair_int_const__SP__cCreatureDefinition___ *, eastl::rbtree_node_eastl__pair_int_const__SP__cCreatureDefinition___ *);
        void DoNukeSubtree(eastl::rbtree_node_eastl__pair_int_const__SP__cCreatureDefinition___ *);
        eastl::rbtree_iterator_eastl__pair_int_const__SP__cCreatureDefinition__eastl__pair_int_const__SP__cCreatureDefinition____eastl__pair_int_const__SP__cCreatureDefinition____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_int_const__SP__cCreatureDefinition__eastl__pair_int_const__SP__cCreatureDefinition____eastl__pair_int_const__SP__cCreatureDefinition____, const eastl::pair_int_const__SP__cCreatureDefinition_ *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_eastl__pair_int_const__SP__cCreatureDefinition__eastl__pair_int_const__SP__cCreatureDefinition____eastl__pair_int_const__SP__cCreatureDefinition____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_int_const__SP__cCreatureDefinition__eastl__pair_int_const__SP__cCreatureDefinition____eastl__pair_int_const__SP__cCreatureDefinition____, const eastl::pair_int_const__SP__cCreatureDefinition_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_int_const__SP__cCreatureDefinition__eastl__pair_int_const__SP__cCreatureDefinition____eastl__pair_int_const__SP__cCreatureDefinition____ DoInsertValue(const eastl::pair_int_const__SP__cCreatureDefinition_ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_int_const__SP__cCreatureDefinition__eastl__pair_int_const__SP__cCreatureDefinition____eastl__pair_int_const__SP__cCreatureDefinition_____bool_ DoInsertValue(const eastl::pair_int_const__SP__cCreatureDefinition_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_int_const__SP__cCreatureDefinition__eastl__pair_int_const__SP__cCreatureDefinition____eastl__pair_int_const__SP__cCreatureDefinition____ DoInsertValueImpl(eastl::rbtree_node_eastl__pair_int_const__SP__cCreatureDefinition___ *, const eastl::pair_int_const__SP__cCreatureDefinition_ *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_int_eastl__pair_int_const__SP__cCreatureDefinition__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__SP__cCreatureDefinition____1_1_) == 0x1c, "eastl::rbtree_int_eastl__pair_int_const__SP__cCreatureDefinition__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__SP__cCreatureDefinition____1_1_ size mismatch vs pre-release PDB");
}
