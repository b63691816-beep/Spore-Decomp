#pragma once
#include "eastl/allocator.h"
#include "eastl/rbtree_node_base.h"
namespace SP { class cEmpire; }
namespace eastl { class less_SP__cEmpire___; }
namespace eastl { class rbtree_node_SP__cEmpire___; }
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_SP__cEmpire___.h"
#include "eastl/pair_eastl__rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const____bool_.h"
#include "eastl/rb_base_SP__cEmpire___SP__cEmpire___eastl__less_SP__cEmpire____eastl__use_self_SP__cEmpire_9838b163.h"
#include "eastl/rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___.h"
#include "eastl/rbtree_node_SP__cEmpire___.h"
#include "eastl/use_self_SP__cEmpire___.h"
// Generated from App1.pdb TPI stream - type_index=0x24da4, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_SP__cEmpire___SP__cEmpire___eastl__less_SP__cEmpire____eastl__allocator_eastl__use_self_SP__cEmpire____0_1_ : public eastl::rb_base_SP__cEmpire___SP__cEmpire___eastl__less_SP__cEmpire____eastl__use_self_SP__cEmpire____1_eastl__rbtree_SP__cEmpire___SP__cEmpire___eastl__less_SP__cEmpire____eastl__allocator_eastl__use_self_SP__cEmpire____0_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::allocator mAllocator;  // 0x18
        rbtree_SP__cEmpire___SP__cEmpire___eastl__less_SP__cEmpire____eastl__allocator_eastl__use_self_SP__cEmpire____0_1_(const eastl::rbtree_SP__cEmpire___SP__cEmpire___eastl__less_SP__cEmpire____eastl__allocator_eastl__use_self_SP__cEmpire____0_1_ *);
        rbtree_SP__cEmpire___SP__cEmpire___eastl__less_SP__cEmpire____eastl__allocator_eastl__use_self_SP__cEmpire____0_1_(const eastl::less_SP__cEmpire___ *, const eastl::allocator *);
        rbtree_SP__cEmpire___SP__cEmpire___eastl__less_SP__cEmpire____eastl__allocator_eastl__use_self_SP__cEmpire____0_1_(const eastl::allocator *);
        ~rbtree_SP__cEmpire___SP__cEmpire___eastl__less_SP__cEmpire____eastl__allocator_eastl__use_self_SP__cEmpire____0_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___ begin();
        eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___ > rend();
        void swap(eastl::rbtree_SP__cEmpire___SP__cEmpire___eastl__less_SP__cEmpire____eastl__allocator_eastl__use_self_SP__cEmpire____0_1_ *);
        eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___ insert(eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___, SP::cEmpire * *);
        eastl::pair_eastl__rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const____bool_ insert(SP::cEmpire * *);
        void clear();
        void reset();
        void erase(SP::cEmpire * *, SP::cEmpire * *);
        eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___ erase(eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___, eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___);
        eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___ erase(eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___);
        eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___ find(SP::cEmpire * *);
        eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___ lower_bound(SP::cEmpire * *);
        eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___ upper_bound(SP::cEmpire * *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___);
    protected:
        eastl::rbtree_node_SP__cEmpire___ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_SP__cEmpire___ *);
        eastl::rbtree_node_SP__cEmpire___ * DoCreateNode(const eastl::rbtree_node_SP__cEmpire___ *, eastl::rbtree_node_SP__cEmpire___ *);
        eastl::rbtree_node_SP__cEmpire___ * DoCreateNode(SP::cEmpire * *);
        eastl::rbtree_node_SP__cEmpire___ * DoCopySubtree(const eastl::rbtree_node_SP__cEmpire___ *, eastl::rbtree_node_SP__cEmpire___ *);
        void DoNukeSubtree(eastl::rbtree_node_SP__cEmpire___ *);
        eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___ DoInsertValue(eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___, SP::cEmpire * *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___ DoInsertValue(eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___, SP::cEmpire * *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___ DoInsertValue(SP::cEmpire * *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const____bool_ DoInsertValue(SP::cEmpire * *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___ DoInsertValueImpl(eastl::rbtree_node_SP__cEmpire___ *, SP::cEmpire * *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_SP__cEmpire___SP__cEmpire___eastl__less_SP__cEmpire____eastl__allocator_eastl__use_self_SP__cEmpire____0_1_) == 0x1c, "eastl::rbtree_SP__cEmpire___SP__cEmpire___eastl__less_SP__cEmpire____eastl__allocator_eastl__use_self_SP__cEmpire____0_1_ size mismatch vs pre-release PDB");
}
