#pragma once
#include "eastl/allocator.h"
#include "eastl/rbtree_node_base.h"
namespace SP { class cResourceHandle; }
namespace eastl { class less_SP__cResourceHandle___; }
namespace eastl { class pair_SP__cResourceHandle___const_int_; }
namespace eastl { class rbtree_node_eastl__pair_SP__cResourceHandle___const_int___; }
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_SP__cResourceHandle___.h"
#include "eastl/pair_SP__cResourceHandle___const_int_.h"
#include "eastl/pair_eastl__rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__c_6cec4d6b.h"
#include "eastl/rb_base_SP__cResourceHandle___eastl__pair_SP__cResourceHandle___const_int__eastl__less_SP__7d3a1270.h"
#include "eastl/rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHand_9a03f3c1.h"
#include "eastl/rbtree_node_eastl__pair_SP__cResourceHandle___const_int___.h"
#include "eastl/use_first_eastl__pair_SP__cResourceHandle___const_int___.h"
// Generated from App1.pdb TPI stream - type_index=0x1937b, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_SP__cResourceHandle___eastl__pair_SP__cResourceHandle___const_int__eastl__less_SP__cResourceHandle____eastl__allocator_eastl__use_first_eastl__pair_SP__cResourceHandle___const_int____1_1_ : public eastl::rb_base_SP__cResourceHandle___eastl__pair_SP__cResourceHandle___const_int__eastl__less_SP__cResourceHandle____eastl__use_first_eastl__pair_SP__cResourceHandle___const_int____1_eastl__rbtree_SP__cResourceHandle___eastl__pair_SP__cResourceHandle___const_int__eastl__less_SP__cResourceHandle____eastl__allocator_eastl__use_first_eastl__pair_SP__cResourceHandle___const_int____1_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::allocator mAllocator;  // 0x18
        rbtree_SP__cResourceHandle___eastl__pair_SP__cResourceHandle___const_int__eastl__less_SP__cResourceHandle____eastl__allocator_eastl__use_first_eastl__pair_SP__cResourceHandle___const_int____1_1_(const eastl::rbtree_SP__cResourceHandle___eastl__pair_SP__cResourceHandle___const_int__eastl__less_SP__cResourceHandle____eastl__allocator_eastl__use_first_eastl__pair_SP__cResourceHandle___const_int____1_1_ *);
        rbtree_SP__cResourceHandle___eastl__pair_SP__cResourceHandle___const_int__eastl__less_SP__cResourceHandle____eastl__allocator_eastl__use_first_eastl__pair_SP__cResourceHandle___const_int____1_1_(const eastl::less_SP__cResourceHandle___ *, const eastl::allocator *);
        rbtree_SP__cResourceHandle___eastl__pair_SP__cResourceHandle___const_int__eastl__less_SP__cResourceHandle____eastl__allocator_eastl__use_first_eastl__pair_SP__cResourceHandle___const_int____1_1_(const eastl::allocator *);
        ~rbtree_SP__cResourceHandle___eastl__pair_SP__cResourceHandle___const_int__eastl__less_SP__cResourceHandle____eastl__allocator_eastl__use_first_eastl__pair_SP__cResourceHandle___const_int____1_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHandle___const_int____eastl__pair_SP__cResourceHandle___const_int____ begin();
        eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHandle___const_int____eastl__pair_SP__cResourceHandle___const_int____ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHandle___const_int____eastl__pair_SP__cResourceHandle___const_int____ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHandle___const_int____eastl__pair_SP__cResourceHandle___const_int____ > rend();
        void swap(eastl::rbtree_SP__cResourceHandle___eastl__pair_SP__cResourceHandle___const_int__eastl__less_SP__cResourceHandle____eastl__allocator_eastl__use_first_eastl__pair_SP__cResourceHandle___const_int____1_1_ *);
        eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHandle___const_int____eastl__pair_SP__cResourceHandle___const_int____ insert(eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHandle___const_int____eastl__pair_SP__cResourceHandle___const_int____, const eastl::pair_SP__cResourceHandle___const_int_ *);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHandle___const_int____eastl__pair_SP__cResourceHandle___const_int_____bool_ insert(const eastl::pair_SP__cResourceHandle___const_int_ *);
        void clear();
        void reset();
        void erase(SP::cResourceHandle * *, SP::cResourceHandle * *);
        eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHandle___const_int____eastl__pair_SP__cResourceHandle___const_int____ erase(eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHandle___const_int____eastl__pair_SP__cResourceHandle___const_int____, eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHandle___const_int____eastl__pair_SP__cResourceHandle___const_int____);
        eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHandle___const_int____eastl__pair_SP__cResourceHandle___const_int____ erase(eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHandle___const_int____eastl__pair_SP__cResourceHandle___const_int____);
        eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHandle___const_int____eastl__pair_SP__cResourceHandle___const_int____ find(SP::cResourceHandle * *);
        eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHandle___const_int____eastl__pair_SP__cResourceHandle___const_int____ lower_bound(SP::cResourceHandle * *);
        eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHandle___const_int____eastl__pair_SP__cResourceHandle___const_int____ upper_bound(SP::cResourceHandle * *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator<eastl::pair_SP__cResourceHandle___const_int_,eastl::pair_SP__cResourceHandle___const_int_ const *,eastl::pair_SP__cResourceHandle___const_int_ const &>);
    protected:
        eastl::rbtree_node_eastl__pair_SP__cResourceHandle___const_int___ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_eastl__pair_SP__cResourceHandle___const_int___ *);
        eastl::rbtree_node_eastl__pair_SP__cResourceHandle___const_int___ * DoCreateNode(const eastl::rbtree_node_eastl__pair_SP__cResourceHandle___const_int___ *, eastl::rbtree_node_eastl__pair_SP__cResourceHandle___const_int___ *);
        eastl::rbtree_node_eastl__pair_SP__cResourceHandle___const_int___ * DoCreateNode(const eastl::pair_SP__cResourceHandle___const_int_ *);
        eastl::rbtree_node_eastl__pair_SP__cResourceHandle___const_int___ * DoCopySubtree(const eastl::rbtree_node_eastl__pair_SP__cResourceHandle___const_int___ *, eastl::rbtree_node_eastl__pair_SP__cResourceHandle___const_int___ *);
        void DoNukeSubtree(eastl::rbtree_node_eastl__pair_SP__cResourceHandle___const_int___ *);
        eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHandle___const_int____eastl__pair_SP__cResourceHandle___const_int____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHandle___const_int____eastl__pair_SP__cResourceHandle___const_int____, const eastl::pair_SP__cResourceHandle___const_int_ *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHandle___const_int____eastl__pair_SP__cResourceHandle___const_int____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHandle___const_int____eastl__pair_SP__cResourceHandle___const_int____, const eastl::pair_SP__cResourceHandle___const_int_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHandle___const_int____eastl__pair_SP__cResourceHandle___const_int____ DoInsertValue(const eastl::pair_SP__cResourceHandle___const_int_ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHandle___const_int____eastl__pair_SP__cResourceHandle___const_int_____bool_ DoInsertValue(const eastl::pair_SP__cResourceHandle___const_int_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHandle___const_int____eastl__pair_SP__cResourceHandle___const_int____ DoInsertValueImpl(eastl::rbtree_node_eastl__pair_SP__cResourceHandle___const_int___ *, const eastl::pair_SP__cResourceHandle___const_int_ *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_SP__cResourceHandle___eastl__pair_SP__cResourceHandle___const_int__eastl__less_SP__cResourceHandle____eastl__allocator_eastl__use_first_eastl__pair_SP__cResourceHandle___const_int____1_1_) == 0x1c, "eastl::rbtree_SP__cResourceHandle___eastl__pair_SP__cResourceHandle___const_int__eastl__less_SP__cResourceHandle____eastl__allocator_eastl__use_first_eastl__pair_SP__cResourceHandle___const_int____1_1_ size mismatch vs pre-release PDB");
}
