#pragma once
#include "eastl/allocator.h"
#include "eastl/rbtree_node_base.h"
namespace eastl { class less_wchar_t_; }
namespace eastl { class rbtree_node_wchar_t_; }
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_wchar_t_.h"
#include "eastl/pair_eastl__rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const____bool_.h"
#include "eastl/rb_base_wchar_t_wchar_t_eastl__less_wchar_t__eastl__use_self_wchar_t__1_eastl__rbtree_wcha_fd723f1c.h"
#include "eastl/rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___.h"
#include "eastl/rbtree_node_wchar_t_.h"
#include "eastl/use_self_wchar_t_.h"
// Generated from App1.pdb TPI stream - type_index=0x1f28b, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_wchar_t_wchar_t_eastl__less_wchar_t__eastl__allocator_eastl__use_self_wchar_t__0_1_ : public eastl::rb_base_wchar_t_wchar_t_eastl__less_wchar_t__eastl__use_self_wchar_t__1_eastl__rbtree_wchar_t_wchar_t_eastl__less_wchar_t__eastl__allocator_eastl__use_self_wchar_t__0_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::allocator mAllocator;  // 0x18
        rbtree_wchar_t_wchar_t_eastl__less_wchar_t__eastl__allocator_eastl__use_self_wchar_t__0_1_(const eastl::rbtree_wchar_t_wchar_t_eastl__less_wchar_t__eastl__allocator_eastl__use_self_wchar_t__0_1_ *);
        rbtree_wchar_t_wchar_t_eastl__less_wchar_t__eastl__allocator_eastl__use_self_wchar_t__0_1_(const eastl::less_wchar_t_ *, const eastl::allocator *);
        rbtree_wchar_t_wchar_t_eastl__less_wchar_t__eastl__allocator_eastl__use_self_wchar_t__0_1_(const eastl::allocator *);
        ~rbtree_wchar_t_wchar_t_eastl__less_wchar_t__eastl__allocator_eastl__use_self_wchar_t__0_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___ begin();
        eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___ > rend();
        void swap(eastl::rbtree_wchar_t_wchar_t_eastl__less_wchar_t__eastl__allocator_eastl__use_self_wchar_t__0_1_ *);
        eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___ insert(eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___, const wchar_t *);
        eastl::pair_eastl__rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const____bool_ insert(const wchar_t *);
        void clear();
        void reset();
        void erase(const wchar_t *, const wchar_t *);
        eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___ erase(eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___, eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___);
        eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___ erase(eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___);
        eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___ find(const wchar_t *);
        eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___ lower_bound(const wchar_t *);
        eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___ upper_bound(const wchar_t *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___);
    protected:
        eastl::rbtree_node_wchar_t_ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_wchar_t_ *);
        eastl::rbtree_node_wchar_t_ * DoCreateNode(const eastl::rbtree_node_wchar_t_ *, eastl::rbtree_node_wchar_t_ *);
        eastl::rbtree_node_wchar_t_ * DoCreateNode(const wchar_t *);
        eastl::rbtree_node_wchar_t_ * DoCopySubtree(const eastl::rbtree_node_wchar_t_ *, eastl::rbtree_node_wchar_t_ *);
        void DoNukeSubtree(eastl::rbtree_node_wchar_t_ *);
        eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___ DoInsertValue(eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___, const wchar_t *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___ DoInsertValue(eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___, const wchar_t *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___ DoInsertValue(const wchar_t *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const____bool_ DoInsertValue(const wchar_t *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___ DoInsertValueImpl(eastl::rbtree_node_wchar_t_ *, const wchar_t *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_wchar_t_wchar_t_eastl__less_wchar_t__eastl__allocator_eastl__use_self_wchar_t__0_1_) == 0x1c, "eastl::rbtree_wchar_t_wchar_t_eastl__less_wchar_t__eastl__allocator_eastl__use_self_wchar_t__0_1_ size mismatch vs pre-release PDB");
}
