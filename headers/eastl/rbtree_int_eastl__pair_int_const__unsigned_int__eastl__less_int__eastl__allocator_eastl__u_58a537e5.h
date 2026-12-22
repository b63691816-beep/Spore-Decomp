#pragma once
#include "eastl/allocator.h"
#include "eastl/rbtree_node_base.h"
namespace eastl { class less_int_; }
namespace eastl { class pair_int_const__unsigned_int_; }
namespace eastl { class rbtree_node_eastl__pair_int_const__unsigned_int___; }
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_int_.h"
#include "eastl/pair_eastl__rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__un_5d81bae4.h"
#include "eastl/pair_int_const__unsigned_int_.h"
#include "eastl/rb_base_int_eastl__pair_int_const__unsigned_int__eastl__less_int__eastl__use_first_eastl___11735dfa.h"
#include "eastl/rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int___39ca7963.h"
#include "eastl/rbtree_node_eastl__pair_int_const__unsigned_int___.h"
#include "eastl/use_first_eastl__pair_int_const__unsigned_int___.h"
// Generated from App1.pdb TPI stream - type_index=0x18557, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_int_eastl__pair_int_const__unsigned_int__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__unsigned_int____1_1_ : public eastl::rb_base_int_eastl__pair_int_const__unsigned_int__eastl__less_int__eastl__use_first_eastl__pair_int_const__unsigned_int____1_eastl__rbtree_int_eastl__pair_int_const__unsigned_int__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__unsigned_int____1_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::allocator mAllocator;  // 0x18
        rbtree_int_eastl__pair_int_const__unsigned_int__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__unsigned_int____1_1_(const eastl::rbtree_int_eastl__pair_int_const__unsigned_int__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__unsigned_int____1_1_ *);
        rbtree_int_eastl__pair_int_const__unsigned_int__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__unsigned_int____1_1_(const eastl::less_int_ *, const eastl::allocator *);
        rbtree_int_eastl__pair_int_const__unsigned_int__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__unsigned_int____1_1_(const eastl::allocator *);
        ~rbtree_int_eastl__pair_int_const__unsigned_int__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__unsigned_int____1_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int____ begin();
        eastl::rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int____ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int____ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int____ > rend();
        void swap(eastl::rbtree_int_eastl__pair_int_const__unsigned_int__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__unsigned_int____1_1_ *);
        eastl::rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int____ insert(eastl::rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int____, const eastl::pair_int_const__unsigned_int_ *);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int_____bool_ insert(const eastl::pair_int_const__unsigned_int_ *);
        void clear();
        void reset();
        void erase(const int *, const int *);
        eastl::rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int____ erase(eastl::rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int____, eastl::rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int____);
        eastl::rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int____ erase(eastl::rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int____);
        eastl::rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int____ find(const int *);
        eastl::rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int____ lower_bound(const int *);
        eastl::rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int____ upper_bound(const int *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator<eastl::pair_int_const__unsigned_int_,eastl::pair_int_const__unsigned_int_ const *,eastl::pair_int_const__unsigned_int_ const &>);
    protected:
        eastl::rbtree_node_eastl__pair_int_const__unsigned_int___ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_eastl__pair_int_const__unsigned_int___ *);
        eastl::rbtree_node_eastl__pair_int_const__unsigned_int___ * DoCreateNode(const eastl::rbtree_node_eastl__pair_int_const__unsigned_int___ *, eastl::rbtree_node_eastl__pair_int_const__unsigned_int___ *);
        eastl::rbtree_node_eastl__pair_int_const__unsigned_int___ * DoCreateNode(const eastl::pair_int_const__unsigned_int_ *);
        eastl::rbtree_node_eastl__pair_int_const__unsigned_int___ * DoCopySubtree(const eastl::rbtree_node_eastl__pair_int_const__unsigned_int___ *, eastl::rbtree_node_eastl__pair_int_const__unsigned_int___ *);
        void DoNukeSubtree(eastl::rbtree_node_eastl__pair_int_const__unsigned_int___ *);
        eastl::rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int____, const eastl::pair_int_const__unsigned_int_ *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int____, const eastl::pair_int_const__unsigned_int_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int____ DoInsertValue(const eastl::pair_int_const__unsigned_int_ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int_____bool_ DoInsertValue(const eastl::pair_int_const__unsigned_int_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int____ DoInsertValueImpl(eastl::rbtree_node_eastl__pair_int_const__unsigned_int___ *, const eastl::pair_int_const__unsigned_int_ *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_int_eastl__pair_int_const__unsigned_int__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__unsigned_int____1_1_) == 0x1c, "eastl::rbtree_int_eastl__pair_int_const__unsigned_int__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__unsigned_int____1_1_ size mismatch vs pre-release PDB");
}
