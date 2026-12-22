#pragma once
#include "eastl/allocator.h"
#include "eastl/rbtree_node_base.h"
namespace EA { namespace Swarm { class cDistributeEffect; }}
namespace eastl { class less_EA__Swarm__cDistributeEffect___; }
namespace eastl { class rbtree_node_EA__Swarm__cDistributeEffect___; }
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_EA__Swarm__cDistributeEffect___.h"
#include "eastl/rb_base_EA__Swarm__cDistributeEffect___EA__Swarm__cDistributeEffect___eastl__less_EA__Swar_cea85e61.h"
#include "eastl/rbtree_node_EA__Swarm__cDistributeEffect___.h"
// Generated from App1.pdb TPI stream - type_index=0x2522e, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_EA__Swarm__cDistributeEffect___EA__Swarm__cDistributeEffect___eastl__less_EA__Swarm__cDistributeEffect____eastl__allocator_eastl__use_self_EA__Swarm__cDistributeEffect____0_1_ : public eastl::rb_base_EA__Swarm__cDistributeEffect___EA__Swarm__cDistributeEffect___eastl__less_EA__Swarm__cDistributeEffect____eastl__use_self_EA__Swarm__cDistributeEffect____1_eastl__rbtree_EA__Swarm__cDistributeEffect___EA__Swarm__cDistributeEffect___eastl__less_EA__Swarm__cDistributeEffect____eastl__allocator_eastl__use_self_EA__Swarm__cDistributeEffect____0_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::allocator mAllocator;  // 0x18
        rbtree_EA__Swarm__cDistributeEffect___EA__Swarm__cDistributeEffect___eastl__less_EA__Swarm__cDistributeEffect____eastl__allocator_eastl__use_self_EA__Swarm__cDistributeEffect____0_1_(const eastl::rbtree_EA__Swarm__cDistributeEffect___EA__Swarm__cDistributeEffect___eastl__less_EA__Swarm__cDistributeEffect____eastl__allocator_eastl__use_self_EA__Swarm__cDistributeEffect____0_1_ *);
        rbtree_EA__Swarm__cDistributeEffect___EA__Swarm__cDistributeEffect___eastl__less_EA__Swarm__cDistributeEffect____eastl__allocator_eastl__use_self_EA__Swarm__cDistributeEffect____0_1_(const eastl::less_EA__Swarm__cDistributeEffect___ *, const eastl::allocator *);
        rbtree_EA__Swarm__cDistributeEffect___EA__Swarm__cDistributeEffect___eastl__less_EA__Swarm__cDistributeEffect____eastl__allocator_eastl__use_self_EA__Swarm__cDistributeEffect____0_1_(const eastl::allocator *);
        ~rbtree_EA__Swarm__cDistributeEffect___EA__Swarm__cDistributeEffect___eastl__less_EA__Swarm__cDistributeEffect____eastl__allocator_eastl__use_self_EA__Swarm__cDistributeEffect____0_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator<EA::Swarm::cDistributeEffect *,EA::Swarm::cDistributeEffect * const *,EA::Swarm::cDistributeEffect * const &> begin();
        eastl::rbtree_iterator<EA::Swarm::cDistributeEffect *,EA::Swarm::cDistributeEffect * const *,EA::Swarm::cDistributeEffect * const &> end();
        eastl::reverse_iterator<eastl::rbtree_iterator<EA::Swarm::cDistributeEffect *,EA::Swarm::cDistributeEffect * const *,EA::Swarm::cDistributeEffect * const &> > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator<EA::Swarm::cDistributeEffect *,EA::Swarm::cDistributeEffect * const *,EA::Swarm::cDistributeEffect * const &> > rend();
        void swap(eastl::rbtree_EA__Swarm__cDistributeEffect___EA__Swarm__cDistributeEffect___eastl__less_EA__Swarm__cDistributeEffect____eastl__allocator_eastl__use_self_EA__Swarm__cDistributeEffect____0_1_ *);
        eastl::rbtree_iterator<EA::Swarm::cDistributeEffect *,EA::Swarm::cDistributeEffect * const *,EA::Swarm::cDistributeEffect * const &> insert(eastl::rbtree_iterator<EA::Swarm::cDistributeEffect *,EA::Swarm::cDistributeEffect * const *,EA::Swarm::cDistributeEffect * const &>, EA::Swarm::cDistributeEffect * *);
        eastl::pair<eastl::rbtree_iterator<EA::Swarm::cDistributeEffect *,EA::Swarm::cDistributeEffect * const *,EA::Swarm::cDistributeEffect * const &>,bool> insert(EA::Swarm::cDistributeEffect * *);
        void clear();
        void reset();
        void erase(EA::Swarm::cDistributeEffect * *, EA::Swarm::cDistributeEffect * *);
        eastl::rbtree_iterator<EA::Swarm::cDistributeEffect *,EA::Swarm::cDistributeEffect * const *,EA::Swarm::cDistributeEffect * const &> erase(eastl::rbtree_iterator<EA::Swarm::cDistributeEffect *,EA::Swarm::cDistributeEffect * const *,EA::Swarm::cDistributeEffect * const &>, eastl::rbtree_iterator<EA::Swarm::cDistributeEffect *,EA::Swarm::cDistributeEffect * const *,EA::Swarm::cDistributeEffect * const &>);
        eastl::rbtree_iterator<EA::Swarm::cDistributeEffect *,EA::Swarm::cDistributeEffect * const *,EA::Swarm::cDistributeEffect * const &> erase(eastl::rbtree_iterator<EA::Swarm::cDistributeEffect *,EA::Swarm::cDistributeEffect * const *,EA::Swarm::cDistributeEffect * const &>);
        eastl::rbtree_iterator<EA::Swarm::cDistributeEffect *,EA::Swarm::cDistributeEffect * const *,EA::Swarm::cDistributeEffect * const &> find(EA::Swarm::cDistributeEffect * *);
        eastl::rbtree_iterator<EA::Swarm::cDistributeEffect *,EA::Swarm::cDistributeEffect * const *,EA::Swarm::cDistributeEffect * const &> lower_bound(EA::Swarm::cDistributeEffect * *);
        eastl::rbtree_iterator<EA::Swarm::cDistributeEffect *,EA::Swarm::cDistributeEffect * const *,EA::Swarm::cDistributeEffect * const &> upper_bound(EA::Swarm::cDistributeEffect * *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator<EA::Swarm::cDistributeEffect *,EA::Swarm::cDistributeEffect * const *,EA::Swarm::cDistributeEffect * const &>);
    protected:
        eastl::rbtree_node_EA__Swarm__cDistributeEffect___ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_EA__Swarm__cDistributeEffect___ *);
        eastl::rbtree_node_EA__Swarm__cDistributeEffect___ * DoCreateNode(const eastl::rbtree_node_EA__Swarm__cDistributeEffect___ *, eastl::rbtree_node_EA__Swarm__cDistributeEffect___ *);
        eastl::rbtree_node_EA__Swarm__cDistributeEffect___ * DoCreateNode(EA::Swarm::cDistributeEffect * *);
        eastl::rbtree_node_EA__Swarm__cDistributeEffect___ * DoCopySubtree(const eastl::rbtree_node_EA__Swarm__cDistributeEffect___ *, eastl::rbtree_node_EA__Swarm__cDistributeEffect___ *);
        void DoNukeSubtree(eastl::rbtree_node_EA__Swarm__cDistributeEffect___ *);
        eastl::rbtree_iterator<EA::Swarm::cDistributeEffect *,EA::Swarm::cDistributeEffect * const *,EA::Swarm::cDistributeEffect * const &> DoInsertValue(eastl::rbtree_iterator<EA::Swarm::cDistributeEffect *,EA::Swarm::cDistributeEffect * const *,EA::Swarm::cDistributeEffect * const &>, EA::Swarm::cDistributeEffect * *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator<EA::Swarm::cDistributeEffect *,EA::Swarm::cDistributeEffect * const *,EA::Swarm::cDistributeEffect * const &> DoInsertValue(eastl::rbtree_iterator<EA::Swarm::cDistributeEffect *,EA::Swarm::cDistributeEffect * const *,EA::Swarm::cDistributeEffect * const &>, EA::Swarm::cDistributeEffect * *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator<EA::Swarm::cDistributeEffect *,EA::Swarm::cDistributeEffect * const *,EA::Swarm::cDistributeEffect * const &> DoInsertValue(EA::Swarm::cDistributeEffect * *, eastl::integral_constant_bool_0_);
        eastl::pair<eastl::rbtree_iterator<EA::Swarm::cDistributeEffect *,EA::Swarm::cDistributeEffect * const *,EA::Swarm::cDistributeEffect * const &>,bool> DoInsertValue(EA::Swarm::cDistributeEffect * *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator<EA::Swarm::cDistributeEffect *,EA::Swarm::cDistributeEffect * const *,EA::Swarm::cDistributeEffect * const &> DoInsertValueImpl(eastl::rbtree_node_EA__Swarm__cDistributeEffect___ *, EA::Swarm::cDistributeEffect * *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_EA__Swarm__cDistributeEffect___EA__Swarm__cDistributeEffect___eastl__less_EA__Swarm__cDistributeEffect____eastl__allocator_eastl__use_self_EA__Swarm__cDistributeEffect____0_1_) == 0x1c, "eastl::rbtree_EA__Swarm__cDistributeEffect___EA__Swarm__cDistributeEffect___eastl__less_EA__Swarm__cDistributeEffect____eastl__allocator_eastl__use_self_EA__Swarm__cDistributeEffect____0_1_ size mismatch vs pre-release PDB");
}
