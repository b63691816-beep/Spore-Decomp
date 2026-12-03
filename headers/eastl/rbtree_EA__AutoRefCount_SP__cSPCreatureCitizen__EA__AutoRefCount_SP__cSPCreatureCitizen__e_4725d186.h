#pragma once
#include "eastl/allocator.h"
#include "eastl/rbtree_node_base.h"
namespace EA { class AutoRefCount_SP__cSPCreatureCitizen_; }
namespace eastl { class less_EA__AutoRefCount_SP__cSPCreatureCitizen___; }
namespace eastl { class rbtree_node_EA__AutoRefCount_SP__cSPCreatureCitizen___; }
#include "EA/AutoRefCount_SP__cSPCreatureCitizen_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_EA__AutoRefCount_SP__cSPCreatureCitizen___.h"
#include "eastl/pair_eastl__rbtree_iterator_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP___617967a4.h"
#include "eastl/rb_base_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen___daed448e.h"
#include "eastl/rbtree_iterator_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureC_30126455.h"
#include "eastl/rbtree_node_EA__AutoRefCount_SP__cSPCreatureCitizen___.h"
#include "eastl/use_self_EA__AutoRefCount_SP__cSPCreatureCitizen___.h"
// Generated from App1.pdb TPI stream - type_index=0x28adb, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__less_EA__AutoRefCount_SP__cSPCreatureCitizen____eastl__allocator_eastl__use_self_EA__AutoRefCount_SP__cSPCreatureCitizen____0_1_ : public eastl::rb_base_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__less_EA__AutoRefCount_SP__cSPCreatureCitizen____eastl__use_self_EA__AutoRefCount_SP__cSPCreatureCitizen____1_eastl__rbtree_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__less_EA__AutoRefCount_SP__cSPCreatureCitizen____eastl__allocator_eastl__use_self_EA__AutoRefCount_SP__cSPCreatureCitizen____0_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::allocator mAllocator;  // 0x18
        rbtree_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__less_EA__AutoRefCount_SP__cSPCreatureCitizen____eastl__allocator_eastl__use_self_EA__AutoRefCount_SP__cSPCreatureCitizen____0_1_(const eastl::rbtree_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__less_EA__AutoRefCount_SP__cSPCreatureCitizen____eastl__allocator_eastl__use_self_EA__AutoRefCount_SP__cSPCreatureCitizen____0_1_ *);
        rbtree_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__less_EA__AutoRefCount_SP__cSPCreatureCitizen____eastl__allocator_eastl__use_self_EA__AutoRefCount_SP__cSPCreatureCitizen____0_1_(const eastl::less_EA__AutoRefCount_SP__cSPCreatureCitizen___ *, const eastl::allocator *);
        rbtree_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__less_EA__AutoRefCount_SP__cSPCreatureCitizen____eastl__allocator_eastl__use_self_EA__AutoRefCount_SP__cSPCreatureCitizen____0_1_(const eastl::allocator *);
        ~rbtree_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__less_EA__AutoRefCount_SP__cSPCreatureCitizen____eastl__allocator_eastl__use_self_EA__AutoRefCount_SP__cSPCreatureCitizen____0_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__const___EA__AutoRefCount_SP__cSPCreatureCitizen__const___ begin();
        eastl::rbtree_iterator_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__const___EA__AutoRefCount_SP__cSPCreatureCitizen__const___ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__const___EA__AutoRefCount_SP__cSPCreatureCitizen__const___ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__const___EA__AutoRefCount_SP__cSPCreatureCitizen__const___ > rend();
        void swap(eastl::rbtree_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__less_EA__AutoRefCount_SP__cSPCreatureCitizen____eastl__allocator_eastl__use_self_EA__AutoRefCount_SP__cSPCreatureCitizen____0_1_ *);
        eastl::rbtree_iterator_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__const___EA__AutoRefCount_SP__cSPCreatureCitizen__const___ insert(eastl::rbtree_iterator_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__const___EA__AutoRefCount_SP__cSPCreatureCitizen__const___, const EA::AutoRefCount_SP__cSPCreatureCitizen_ *);
        eastl::pair_eastl__rbtree_iterator_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__const___EA__AutoRefCount_SP__cSPCreatureCitizen__const____bool_ insert(const EA::AutoRefCount_SP__cSPCreatureCitizen_ *);
        void clear();
        void reset();
        void erase(const EA::AutoRefCount_SP__cSPCreatureCitizen_ *, const EA::AutoRefCount_SP__cSPCreatureCitizen_ *);
        eastl::rbtree_iterator_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__const___EA__AutoRefCount_SP__cSPCreatureCitizen__const___ erase(eastl::rbtree_iterator_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__const___EA__AutoRefCount_SP__cSPCreatureCitizen__const___, eastl::rbtree_iterator_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__const___EA__AutoRefCount_SP__cSPCreatureCitizen__const___);
        eastl::rbtree_iterator_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__const___EA__AutoRefCount_SP__cSPCreatureCitizen__const___ erase(eastl::rbtree_iterator_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__const___EA__AutoRefCount_SP__cSPCreatureCitizen__const___);
        eastl::rbtree_iterator_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__const___EA__AutoRefCount_SP__cSPCreatureCitizen__const___ find(const EA::AutoRefCount_SP__cSPCreatureCitizen_ *);
        eastl::rbtree_iterator_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__const___EA__AutoRefCount_SP__cSPCreatureCitizen__const___ lower_bound(const EA::AutoRefCount_SP__cSPCreatureCitizen_ *);
        eastl::rbtree_iterator_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__const___EA__AutoRefCount_SP__cSPCreatureCitizen__const___ upper_bound(const EA::AutoRefCount_SP__cSPCreatureCitizen_ *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__const___EA__AutoRefCount_SP__cSPCreatureCitizen__const___);
    protected:
        eastl::rbtree_node_EA__AutoRefCount_SP__cSPCreatureCitizen___ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_EA__AutoRefCount_SP__cSPCreatureCitizen___ *);
        eastl::rbtree_node_EA__AutoRefCount_SP__cSPCreatureCitizen___ * DoCreateNode(const eastl::rbtree_node_EA__AutoRefCount_SP__cSPCreatureCitizen___ *, eastl::rbtree_node_EA__AutoRefCount_SP__cSPCreatureCitizen___ *);
        eastl::rbtree_node_EA__AutoRefCount_SP__cSPCreatureCitizen___ * DoCreateNode(const EA::AutoRefCount_SP__cSPCreatureCitizen_ *);
        eastl::rbtree_node_EA__AutoRefCount_SP__cSPCreatureCitizen___ * DoCopySubtree(const eastl::rbtree_node_EA__AutoRefCount_SP__cSPCreatureCitizen___ *, eastl::rbtree_node_EA__AutoRefCount_SP__cSPCreatureCitizen___ *);
        void DoNukeSubtree(eastl::rbtree_node_EA__AutoRefCount_SP__cSPCreatureCitizen___ *);
        eastl::rbtree_iterator_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__const___EA__AutoRefCount_SP__cSPCreatureCitizen__const___ DoInsertValue(eastl::rbtree_iterator_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__const___EA__AutoRefCount_SP__cSPCreatureCitizen__const___, const EA::AutoRefCount_SP__cSPCreatureCitizen_ *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__const___EA__AutoRefCount_SP__cSPCreatureCitizen__const___ DoInsertValue(eastl::rbtree_iterator_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__const___EA__AutoRefCount_SP__cSPCreatureCitizen__const___, const EA::AutoRefCount_SP__cSPCreatureCitizen_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__const___EA__AutoRefCount_SP__cSPCreatureCitizen__const___ DoInsertValue(const EA::AutoRefCount_SP__cSPCreatureCitizen_ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__const___EA__AutoRefCount_SP__cSPCreatureCitizen__const____bool_ DoInsertValue(const EA::AutoRefCount_SP__cSPCreatureCitizen_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__const___EA__AutoRefCount_SP__cSPCreatureCitizen__const___ DoInsertValueImpl(eastl::rbtree_node_EA__AutoRefCount_SP__cSPCreatureCitizen___ *, const EA::AutoRefCount_SP__cSPCreatureCitizen_ *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__less_EA__AutoRefCount_SP__cSPCreatureCitizen____eastl__allocator_eastl__use_self_EA__AutoRefCount_SP__cSPCreatureCitizen____0_1_) == 0x1c, "eastl::rbtree_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__less_EA__AutoRefCount_SP__cSPCreatureCitizen____eastl__allocator_eastl__use_self_EA__AutoRefCount_SP__cSPCreatureCitizen____0_1_ size mismatch vs pre-release PDB");
}
