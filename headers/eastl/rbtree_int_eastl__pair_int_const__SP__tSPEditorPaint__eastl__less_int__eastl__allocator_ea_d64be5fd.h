#pragma once
#include "eastl/allocator.h"
#include "eastl/rbtree_node_base.h"
namespace eastl { class less_int_; }
namespace eastl { class pair_int_const__SP__tSPEditorPaint_; }
namespace eastl { class rbtree_node_eastl__pair_int_const__SP__tSPEditorPaint___; }
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_int_.h"
#include "eastl/pair_eastl__rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_con_ab796e70.h"
#include "eastl/pair_int_const__SP__tSPEditorPaint_.h"
#include "eastl/rb_base_int_eastl__pair_int_const__SP__tSPEditorPaint__eastl__less_int__eastl__use_first_e_558658c6.h"
#include "eastl/rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPE_5300b95f.h"
#include "eastl/rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPE_80110af7.h"
#include "eastl/rbtree_node_eastl__pair_int_const__SP__tSPEditorPaint___.h"
#include "eastl/use_first_eastl__pair_int_const__SP__tSPEditorPaint___.h"
// Generated from App1.pdb TPI stream - type_index=0x17be4, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_int_eastl__pair_int_const__SP__tSPEditorPaint__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__SP__tSPEditorPaint____1_1_ : public eastl::rb_base_int_eastl__pair_int_const__SP__tSPEditorPaint__eastl__less_int__eastl__use_first_eastl__pair_int_const__SP__tSPEditorPaint____1_eastl__rbtree_int_eastl__pair_int_const__SP__tSPEditorPaint__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__SP__tSPEditorPaint____1_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::allocator mAllocator;  // 0x18
        rbtree_int_eastl__pair_int_const__SP__tSPEditorPaint__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__SP__tSPEditorPaint____1_1_(const eastl::rbtree_int_eastl__pair_int_const__SP__tSPEditorPaint__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__SP__tSPEditorPaint____1_1_ *);
        rbtree_int_eastl__pair_int_const__SP__tSPEditorPaint__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__SP__tSPEditorPaint____1_1_(const eastl::less_int_ *, const eastl::allocator *);
        rbtree_int_eastl__pair_int_const__SP__tSPEditorPaint__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__SP__tSPEditorPaint____1_1_(const eastl::allocator *);
        ~rbtree_int_eastl__pair_int_const__SP__tSPEditorPaint__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__SP__tSPEditorPaint____1_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPEditorPaint__const___eastl__pair_int_const__SP__tSPEditorPaint__const___ begin() const;
        eastl::rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPEditorPaint____eastl__pair_int_const__SP__tSPEditorPaint____ begin();
        eastl::rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPEditorPaint__const___eastl__pair_int_const__SP__tSPEditorPaint__const___ end() const;
        eastl::rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPEditorPaint____eastl__pair_int_const__SP__tSPEditorPaint____ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPEditorPaint__const___eastl__pair_int_const__SP__tSPEditorPaint__const___ > rbegin() const;
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPEditorPaint____eastl__pair_int_const__SP__tSPEditorPaint____ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPEditorPaint__const___eastl__pair_int_const__SP__tSPEditorPaint__const___ > rend() const;
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPEditorPaint____eastl__pair_int_const__SP__tSPEditorPaint____ > rend();
        void swap(eastl::rbtree_int_eastl__pair_int_const__SP__tSPEditorPaint__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__SP__tSPEditorPaint____1_1_ *);
        eastl::rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPEditorPaint____eastl__pair_int_const__SP__tSPEditorPaint____ insert(eastl::rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPEditorPaint____eastl__pair_int_const__SP__tSPEditorPaint____, const eastl::pair_int_const__SP__tSPEditorPaint_ *);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPEditorPaint____eastl__pair_int_const__SP__tSPEditorPaint_____bool_ insert(const eastl::pair_int_const__SP__tSPEditorPaint_ *);
        void clear();
        void reset();
        void erase(const int *, const int *);
        eastl::rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPEditorPaint____eastl__pair_int_const__SP__tSPEditorPaint____ erase(eastl::rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPEditorPaint____eastl__pair_int_const__SP__tSPEditorPaint____, eastl::rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPEditorPaint____eastl__pair_int_const__SP__tSPEditorPaint____);
        eastl::rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPEditorPaint____eastl__pair_int_const__SP__tSPEditorPaint____ erase(eastl::rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPEditorPaint____eastl__pair_int_const__SP__tSPEditorPaint____);
        eastl::rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPEditorPaint__const___eastl__pair_int_const__SP__tSPEditorPaint__const___ find(const int *) const;
        eastl::rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPEditorPaint____eastl__pair_int_const__SP__tSPEditorPaint____ find(const int *);
        eastl::rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPEditorPaint__const___eastl__pair_int_const__SP__tSPEditorPaint__const___ lower_bound(const int *) const;
        eastl::rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPEditorPaint____eastl__pair_int_const__SP__tSPEditorPaint____ lower_bound(const int *);
        eastl::rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPEditorPaint__const___eastl__pair_int_const__SP__tSPEditorPaint__const___ upper_bound(const int *) const;
        eastl::rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPEditorPaint____eastl__pair_int_const__SP__tSPEditorPaint____ upper_bound(const int *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPEditorPaint__const___eastl__pair_int_const__SP__tSPEditorPaint__const___);
    protected:
        eastl::rbtree_node_eastl__pair_int_const__SP__tSPEditorPaint___ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_eastl__pair_int_const__SP__tSPEditorPaint___ *);
        eastl::rbtree_node_eastl__pair_int_const__SP__tSPEditorPaint___ * DoCreateNode(const eastl::rbtree_node_eastl__pair_int_const__SP__tSPEditorPaint___ *, eastl::rbtree_node_eastl__pair_int_const__SP__tSPEditorPaint___ *);
        eastl::rbtree_node_eastl__pair_int_const__SP__tSPEditorPaint___ * DoCreateNode(const eastl::pair_int_const__SP__tSPEditorPaint_ *);
        eastl::rbtree_node_eastl__pair_int_const__SP__tSPEditorPaint___ * DoCopySubtree(const eastl::rbtree_node_eastl__pair_int_const__SP__tSPEditorPaint___ *, eastl::rbtree_node_eastl__pair_int_const__SP__tSPEditorPaint___ *);
        void DoNukeSubtree(eastl::rbtree_node_eastl__pair_int_const__SP__tSPEditorPaint___ *);
        eastl::rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPEditorPaint____eastl__pair_int_const__SP__tSPEditorPaint____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPEditorPaint____eastl__pair_int_const__SP__tSPEditorPaint____, const eastl::pair_int_const__SP__tSPEditorPaint_ *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPEditorPaint____eastl__pair_int_const__SP__tSPEditorPaint____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPEditorPaint____eastl__pair_int_const__SP__tSPEditorPaint____, const eastl::pair_int_const__SP__tSPEditorPaint_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPEditorPaint____eastl__pair_int_const__SP__tSPEditorPaint____ DoInsertValue(const eastl::pair_int_const__SP__tSPEditorPaint_ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPEditorPaint____eastl__pair_int_const__SP__tSPEditorPaint_____bool_ DoInsertValue(const eastl::pair_int_const__SP__tSPEditorPaint_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_int_const__SP__tSPEditorPaint__eastl__pair_int_const__SP__tSPEditorPaint____eastl__pair_int_const__SP__tSPEditorPaint____ DoInsertValueImpl(eastl::rbtree_node_eastl__pair_int_const__SP__tSPEditorPaint___ *, const eastl::pair_int_const__SP__tSPEditorPaint_ *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_int_eastl__pair_int_const__SP__tSPEditorPaint__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__SP__tSPEditorPaint____1_1_) == 0x1c, "eastl::rbtree_int_eastl__pair_int_const__SP__tSPEditorPaint__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__SP__tSPEditorPaint____1_1_ size mismatch vs pre-release PDB");
}
