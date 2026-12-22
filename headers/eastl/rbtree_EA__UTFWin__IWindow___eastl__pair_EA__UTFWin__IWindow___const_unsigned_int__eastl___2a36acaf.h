#pragma once
#include "eastl/allocator.h"
#include "eastl/rbtree_node_base.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace eastl { class less_EA__UTFWin__IWindow___; }
namespace eastl { class pair_EA__UTFWin__IWindow___const_unsigned_int_; }
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_EA__UTFWin__IWindow___.h"
#include "eastl/pair_EA__UTFWin__IWindow___const_unsigned_int_.h"
#include "eastl/rb_base_EA__UTFWin__IWindow___eastl__pair_EA__UTFWin__IWindow___const_unsigned_int__eastl__59863014.h"
// Generated from App1.pdb TPI stream - type_index=0x3b01f, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_EA__UTFWin__IWindow___eastl__pair_EA__UTFWin__IWindow___const_unsigned_int__eastl__less_EA__UTFWin__IWindow____eastl__allocator_eastl__use_first_eastl__pair_EA__UTFWin__IWindow___const_unsigned_int____1_1_ : public eastl::rb_base_EA__UTFWin__IWindow___eastl__pair_EA__UTFWin__IWindow___const_unsigned_int__eastl__less_EA__UTFWin__IWindow____eastl__use_first_eastl__pair_EA__UTFWin__IWindow___const_unsigned_int____1_eastl__rbtree_EA__UTFWin__IWindow___eastl__pair_EA__UTFWin__IWindow___const_unsigned_int__eastl__less_EA__UTFWin__IWindow____eastl__allocator_eastl__use_first_eastl__pair_EA__UTFWin__IWindow___const_unsigned_int____1_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::allocator mAllocator;  // 0x18
        rbtree_EA__UTFWin__IWindow___eastl__pair_EA__UTFWin__IWindow___const_unsigned_int__eastl__less_EA__UTFWin__IWindow____eastl__allocator_eastl__use_first_eastl__pair_EA__UTFWin__IWindow___const_unsigned_int____1_1_(const eastl::rbtree_EA__UTFWin__IWindow___eastl__pair_EA__UTFWin__IWindow___const_unsigned_int__eastl__less_EA__UTFWin__IWindow____eastl__allocator_eastl__use_first_eastl__pair_EA__UTFWin__IWindow___const_unsigned_int____1_1_ *);
        rbtree_EA__UTFWin__IWindow___eastl__pair_EA__UTFWin__IWindow___const_unsigned_int__eastl__less_EA__UTFWin__IWindow____eastl__allocator_eastl__use_first_eastl__pair_EA__UTFWin__IWindow___const_unsigned_int____1_1_(const eastl::less_EA__UTFWin__IWindow___ *, const eastl::allocator *);
        rbtree_EA__UTFWin__IWindow___eastl__pair_EA__UTFWin__IWindow___const_unsigned_int__eastl__less_EA__UTFWin__IWindow____eastl__allocator_eastl__use_first_eastl__pair_EA__UTFWin__IWindow___const_unsigned_int____1_1_(const eastl::allocator *);
        ~rbtree_EA__UTFWin__IWindow___eastl__pair_EA__UTFWin__IWindow___const_unsigned_int__eastl__less_EA__UTFWin__IWindow____eastl__allocator_eastl__use_first_eastl__pair_EA__UTFWin__IWindow___const_unsigned_int____1_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ const *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ const &> begin() const;
        eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ &> begin();
        eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ const *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ const &> end() const;
        eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ &> end();
        eastl::reverse_iterator<eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ const *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ const &> > rbegin() const;
        eastl::reverse_iterator<eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ &> > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ const *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ const &> > rend() const;
        eastl::reverse_iterator<eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ &> > rend();
        void swap(eastl::rbtree_EA__UTFWin__IWindow___eastl__pair_EA__UTFWin__IWindow___const_unsigned_int__eastl__less_EA__UTFWin__IWindow____eastl__allocator_eastl__use_first_eastl__pair_EA__UTFWin__IWindow___const_unsigned_int____1_1_ *);
        eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ &> insert(eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ &>, const eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *);
        eastl::pair<eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ &>,bool> insert(const eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *);
        void clear();
        void reset();
        void erase(EA::UTFWin::IWindow * *, EA::UTFWin::IWindow * *);
        eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ &> erase(eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ &>, eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ &>);
        eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ &> erase(eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ &>);
        eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ const *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ const &> find(EA::UTFWin::IWindow * *) const;
        eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ &> find(EA::UTFWin::IWindow * *);
        eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ const *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ const &> lower_bound(EA::UTFWin::IWindow * *) const;
        eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ &> lower_bound(EA::UTFWin::IWindow * *);
        eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ const *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ const &> upper_bound(EA::UTFWin::IWindow * *) const;
        eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ &> upper_bound(EA::UTFWin::IWindow * *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ const *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ const &>);
    protected:
        eastl::rbtree_node<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ > * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ > *);
        eastl::rbtree_node<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ > * DoCreateNode(const eastl::rbtree_node<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ > *, eastl::rbtree_node<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ > *);
        eastl::rbtree_node<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ > * DoCreateNode(const eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *);
        eastl::rbtree_node<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ > * DoCopySubtree(const eastl::rbtree_node<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ > *, eastl::rbtree_node<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ > *);
        void DoNukeSubtree(eastl::rbtree_node<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ > *);
        eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ &> DoInsertValue(eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ &>, const eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ &> DoInsertValue(eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ &>, const eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ &> DoInsertValue(const eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *, eastl::integral_constant_bool_0_);
        eastl::pair<eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ &>,bool> DoInsertValue(const eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ &> DoInsertValueImpl(eastl::rbtree_node<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ > *, const eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_EA__UTFWin__IWindow___eastl__pair_EA__UTFWin__IWindow___const_unsigned_int__eastl__less_EA__UTFWin__IWindow____eastl__allocator_eastl__use_first_eastl__pair_EA__UTFWin__IWindow___const_unsigned_int____1_1_) == 0x1c, "eastl::rbtree_EA__UTFWin__IWindow___eastl__pair_EA__UTFWin__IWindow___const_unsigned_int__eastl__less_EA__UTFWin__IWindow____eastl__allocator_eastl__use_first_eastl__pair_EA__UTFWin__IWindow___const_unsigned_int____1_1_ size mismatch vs pre-release PDB");
}
