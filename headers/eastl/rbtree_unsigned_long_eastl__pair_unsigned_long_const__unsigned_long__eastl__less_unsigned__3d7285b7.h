#pragma once
#include "eastl/allocator.h"
#include "eastl/rbtree_node_base.h"
namespace eastl { class less_unsigned_long_; }
namespace eastl { class pair_unsigned_long_const__unsigned_long_; }
namespace eastl { class rbtree_node_eastl__pair_unsigned_long_const__unsigned_long___; }
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_unsigned_long_.h"
#include "eastl/pair_eastl__rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_un_c539a8f5.h"
#include "eastl/pair_unsigned_long_const__unsigned_long_.h"
#include "eastl/rb_base_unsigned_long_eastl__pair_unsigned_long_const__unsigned_long__eastl__less_unsigned_e52d520b.h"
#include "eastl/rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long__1e2d7013.h"
#include "eastl/rbtree_node_eastl__pair_unsigned_long_const__unsigned_long___.h"
#include "eastl/use_first_eastl__pair_unsigned_long_const__unsigned_long___.h"
// Generated from App1.pdb TPI stream - type_index=0x595d0, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_unsigned_long_eastl__pair_unsigned_long_const__unsigned_long__eastl__less_unsigned_long__eastl__allocator_eastl__use_first_eastl__pair_unsigned_long_const__unsigned_long____1_1_ : public eastl::rb_base_unsigned_long_eastl__pair_unsigned_long_const__unsigned_long__eastl__less_unsigned_long__eastl__use_first_eastl__pair_unsigned_long_const__unsigned_long____1_eastl__rbtree_unsigned_long_eastl__pair_unsigned_long_const__unsigned_long__eastl__less_unsigned_long__eastl__allocator_eastl__use_first_eastl__pair_unsigned_long_const__unsigned_long____1_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::allocator mAllocator;  // 0x18
        rbtree_unsigned_long_eastl__pair_unsigned_long_const__unsigned_long__eastl__less_unsigned_long__eastl__allocator_eastl__use_first_eastl__pair_unsigned_long_const__unsigned_long____1_1_(const eastl::rbtree_unsigned_long_eastl__pair_unsigned_long_const__unsigned_long__eastl__less_unsigned_long__eastl__allocator_eastl__use_first_eastl__pair_unsigned_long_const__unsigned_long____1_1_ *);
        rbtree_unsigned_long_eastl__pair_unsigned_long_const__unsigned_long__eastl__less_unsigned_long__eastl__allocator_eastl__use_first_eastl__pair_unsigned_long_const__unsigned_long____1_1_(const eastl::less_unsigned_long_ *, const eastl::allocator *);
        rbtree_unsigned_long_eastl__pair_unsigned_long_const__unsigned_long__eastl__less_unsigned_long__eastl__allocator_eastl__use_first_eastl__pair_unsigned_long_const__unsigned_long____1_1_(const eastl::allocator *);
        ~rbtree_unsigned_long_eastl__pair_unsigned_long_const__unsigned_long__eastl__less_unsigned_long__eastl__allocator_eastl__use_first_eastl__pair_unsigned_long_const__unsigned_long____1_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long_const__unsigned_long____eastl__pair_unsigned_long_const__unsigned_long____ begin();
        eastl::rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long_const__unsigned_long____eastl__pair_unsigned_long_const__unsigned_long____ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long_const__unsigned_long____eastl__pair_unsigned_long_const__unsigned_long____ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long_const__unsigned_long____eastl__pair_unsigned_long_const__unsigned_long____ > rend();
        void swap(eastl::rbtree_unsigned_long_eastl__pair_unsigned_long_const__unsigned_long__eastl__less_unsigned_long__eastl__allocator_eastl__use_first_eastl__pair_unsigned_long_const__unsigned_long____1_1_ *);
        eastl::rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long_const__unsigned_long____eastl__pair_unsigned_long_const__unsigned_long____ insert(eastl::rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long_const__unsigned_long____eastl__pair_unsigned_long_const__unsigned_long____, const eastl::pair_unsigned_long_const__unsigned_long_ *);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long_const__unsigned_long____eastl__pair_unsigned_long_const__unsigned_long_____bool_ insert(const eastl::pair_unsigned_long_const__unsigned_long_ *);
        void clear();
        void reset();
        void erase(const unsigned long *, const unsigned long *);
        eastl::rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long_const__unsigned_long____eastl__pair_unsigned_long_const__unsigned_long____ erase(eastl::rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long_const__unsigned_long____eastl__pair_unsigned_long_const__unsigned_long____, eastl::rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long_const__unsigned_long____eastl__pair_unsigned_long_const__unsigned_long____);
        eastl::rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long_const__unsigned_long____eastl__pair_unsigned_long_const__unsigned_long____ erase(eastl::rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long_const__unsigned_long____eastl__pair_unsigned_long_const__unsigned_long____);
        eastl::rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long_const__unsigned_long____eastl__pair_unsigned_long_const__unsigned_long____ find(const unsigned long *);
        eastl::rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long_const__unsigned_long____eastl__pair_unsigned_long_const__unsigned_long____ lower_bound(const unsigned long *);
        eastl::rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long_const__unsigned_long____eastl__pair_unsigned_long_const__unsigned_long____ upper_bound(const unsigned long *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator<eastl::pair_unsigned_long_const__unsigned_long_,eastl::pair_unsigned_long_const__unsigned_long_ const *,eastl::pair_unsigned_long_const__unsigned_long_ const &>);
    protected:
        eastl::rbtree_node_eastl__pair_unsigned_long_const__unsigned_long___ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_eastl__pair_unsigned_long_const__unsigned_long___ *);
        eastl::rbtree_node_eastl__pair_unsigned_long_const__unsigned_long___ * DoCreateNode(const eastl::rbtree_node_eastl__pair_unsigned_long_const__unsigned_long___ *, eastl::rbtree_node_eastl__pair_unsigned_long_const__unsigned_long___ *);
        eastl::rbtree_node_eastl__pair_unsigned_long_const__unsigned_long___ * DoCreateNode(const eastl::pair_unsigned_long_const__unsigned_long_ *);
        eastl::rbtree_node_eastl__pair_unsigned_long_const__unsigned_long___ * DoCopySubtree(const eastl::rbtree_node_eastl__pair_unsigned_long_const__unsigned_long___ *, eastl::rbtree_node_eastl__pair_unsigned_long_const__unsigned_long___ *);
        void DoNukeSubtree(eastl::rbtree_node_eastl__pair_unsigned_long_const__unsigned_long___ *);
        eastl::rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long_const__unsigned_long____eastl__pair_unsigned_long_const__unsigned_long____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long_const__unsigned_long____eastl__pair_unsigned_long_const__unsigned_long____, const eastl::pair_unsigned_long_const__unsigned_long_ *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long_const__unsigned_long____eastl__pair_unsigned_long_const__unsigned_long____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long_const__unsigned_long____eastl__pair_unsigned_long_const__unsigned_long____, const eastl::pair_unsigned_long_const__unsigned_long_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long_const__unsigned_long____eastl__pair_unsigned_long_const__unsigned_long____ DoInsertValue(const eastl::pair_unsigned_long_const__unsigned_long_ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long_const__unsigned_long____eastl__pair_unsigned_long_const__unsigned_long_____bool_ DoInsertValue(const eastl::pair_unsigned_long_const__unsigned_long_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long_const__unsigned_long____eastl__pair_unsigned_long_const__unsigned_long____ DoInsertValueImpl(eastl::rbtree_node_eastl__pair_unsigned_long_const__unsigned_long___ *, const eastl::pair_unsigned_long_const__unsigned_long_ *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_unsigned_long_eastl__pair_unsigned_long_const__unsigned_long__eastl__less_unsigned_long__eastl__allocator_eastl__use_first_eastl__pair_unsigned_long_const__unsigned_long____1_1_) == 0x1c, "eastl::rbtree_unsigned_long_eastl__pair_unsigned_long_const__unsigned_long__eastl__less_unsigned_long__eastl__allocator_eastl__use_first_eastl__pair_unsigned_long_const__unsigned_long____1_1_ size mismatch vs pre-release PDB");
}
