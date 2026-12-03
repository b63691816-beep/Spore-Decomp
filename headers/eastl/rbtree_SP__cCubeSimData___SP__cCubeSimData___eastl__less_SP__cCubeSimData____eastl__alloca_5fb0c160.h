#pragma once
#include "eastl/allocator.h"
#include "eastl/rbtree_node_base.h"
namespace SP { class cCubeSimData; }
namespace eastl { class less_SP__cCubeSimData___; }
namespace eastl { class rbtree_node_SP__cCubeSimData___; }
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_SP__cCubeSimData___.h"
#include "eastl/pair_eastl__rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData_38ef8c31.h"
#include "eastl/rb_base_SP__cCubeSimData___SP__cCubeSimData___eastl__less_SP__cCubeSimData____eastl__use_s_7239ca71.h"
#include "eastl/rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___.h"
#include "eastl/rbtree_node_SP__cCubeSimData___.h"
#include "eastl/use_self_SP__cCubeSimData___.h"
// Generated from App1.pdb TPI stream - type_index=0x297c7, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_SP__cCubeSimData___SP__cCubeSimData___eastl__less_SP__cCubeSimData____eastl__allocator_eastl__use_self_SP__cCubeSimData____0_1_ : public eastl::rb_base_SP__cCubeSimData___SP__cCubeSimData___eastl__less_SP__cCubeSimData____eastl__use_self_SP__cCubeSimData____1_eastl__rbtree_SP__cCubeSimData___SP__cCubeSimData___eastl__less_SP__cCubeSimData____eastl__allocator_eastl__use_self_SP__cCubeSimData____0_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::allocator mAllocator;  // 0x18
        rbtree_SP__cCubeSimData___SP__cCubeSimData___eastl__less_SP__cCubeSimData____eastl__allocator_eastl__use_self_SP__cCubeSimData____0_1_(const eastl::rbtree_SP__cCubeSimData___SP__cCubeSimData___eastl__less_SP__cCubeSimData____eastl__allocator_eastl__use_self_SP__cCubeSimData____0_1_ *);
        rbtree_SP__cCubeSimData___SP__cCubeSimData___eastl__less_SP__cCubeSimData____eastl__allocator_eastl__use_self_SP__cCubeSimData____0_1_(const eastl::less_SP__cCubeSimData___ *, const eastl::allocator *);
        rbtree_SP__cCubeSimData___SP__cCubeSimData___eastl__less_SP__cCubeSimData____eastl__allocator_eastl__use_self_SP__cCubeSimData____0_1_(const eastl::allocator *);
        ~rbtree_SP__cCubeSimData___SP__cCubeSimData___eastl__less_SP__cCubeSimData____eastl__allocator_eastl__use_self_SP__cCubeSimData____0_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___ begin();
        eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___ > rend();
        void swap(eastl::rbtree_SP__cCubeSimData___SP__cCubeSimData___eastl__less_SP__cCubeSimData____eastl__allocator_eastl__use_self_SP__cCubeSimData____0_1_ *);
        eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___ insert(eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___, SP::cCubeSimData * *);
        eastl::pair_eastl__rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const____bool_ insert(SP::cCubeSimData * *);
        void clear();
        void reset();
        void erase(SP::cCubeSimData * *, SP::cCubeSimData * *);
        eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___ erase(eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___, eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___);
        eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___ erase(eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___);
        eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___ find(SP::cCubeSimData * *);
        eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___ lower_bound(SP::cCubeSimData * *);
        eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___ upper_bound(SP::cCubeSimData * *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___);
    protected:
        eastl::rbtree_node_SP__cCubeSimData___ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_SP__cCubeSimData___ *);
        eastl::rbtree_node_SP__cCubeSimData___ * DoCreateNode(const eastl::rbtree_node_SP__cCubeSimData___ *, eastl::rbtree_node_SP__cCubeSimData___ *);
        eastl::rbtree_node_SP__cCubeSimData___ * DoCreateNode(SP::cCubeSimData * *);
        eastl::rbtree_node_SP__cCubeSimData___ * DoCopySubtree(const eastl::rbtree_node_SP__cCubeSimData___ *, eastl::rbtree_node_SP__cCubeSimData___ *);
        void DoNukeSubtree(eastl::rbtree_node_SP__cCubeSimData___ *);
        eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___ DoInsertValue(eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___, SP::cCubeSimData * *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___ DoInsertValue(eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___, SP::cCubeSimData * *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___ DoInsertValue(SP::cCubeSimData * *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const____bool_ DoInsertValue(SP::cCubeSimData * *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___ DoInsertValueImpl(eastl::rbtree_node_SP__cCubeSimData___ *, SP::cCubeSimData * *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_SP__cCubeSimData___SP__cCubeSimData___eastl__less_SP__cCubeSimData____eastl__allocator_eastl__use_self_SP__cCubeSimData____0_1_) == 0x1c, "eastl::rbtree_SP__cCubeSimData___SP__cCubeSimData___eastl__less_SP__cCubeSimData____eastl__allocator_eastl__use_self_SP__cCubeSimData____0_1_ size mismatch vs pre-release PDB");
}
