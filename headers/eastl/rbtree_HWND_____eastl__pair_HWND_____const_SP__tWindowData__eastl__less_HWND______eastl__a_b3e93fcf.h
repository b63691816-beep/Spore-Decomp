#pragma once
#include "eastl/allocator.h"
#include "eastl/rbtree_node_base.h"
namespace eastl { class less_HWND_____; }
namespace eastl { class pair_HWND_____const_SP__tWindowData_; }
namespace eastl { class rbtree_node_eastl__pair_HWND_____const_SP__tWindowData___; }
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_HWND_____.h"
#include "eastl/pair_HWND_____const_SP__tWindowData_.h"
#include "eastl/pair_eastl__rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND___8454a9df.h"
#include "eastl/rb_base_HWND_____eastl__pair_HWND_____const_SP__tWindowData__eastl__less_HWND______eastl___7982e90c.h"
#include "eastl/rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__c8a7775d.h"
#include "eastl/rbtree_node_eastl__pair_HWND_____const_SP__tWindowData___.h"
#include "eastl/use_first_eastl__pair_HWND_____const_SP__tWindowData___.h"
// Generated from App1.pdb TPI stream - type_index=0x34785, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_HWND_____eastl__pair_HWND_____const_SP__tWindowData__eastl__less_HWND______eastl__allocator_eastl__use_first_eastl__pair_HWND_____const_SP__tWindowData____1_1_ : public eastl::rb_base_HWND_____eastl__pair_HWND_____const_SP__tWindowData__eastl__less_HWND______eastl__use_first_eastl__pair_HWND_____const_SP__tWindowData____1_eastl__rbtree_HWND_____eastl__pair_HWND_____const_SP__tWindowData__eastl__less_HWND______eastl__allocator_eastl__use_first_eastl__pair_HWND_____const_SP__tWindowData____1_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::allocator mAllocator;  // 0x18
        rbtree_HWND_____eastl__pair_HWND_____const_SP__tWindowData__eastl__less_HWND______eastl__allocator_eastl__use_first_eastl__pair_HWND_____const_SP__tWindowData____1_1_(const eastl::rbtree_HWND_____eastl__pair_HWND_____const_SP__tWindowData__eastl__less_HWND______eastl__allocator_eastl__use_first_eastl__pair_HWND_____const_SP__tWindowData____1_1_ *);
        rbtree_HWND_____eastl__pair_HWND_____const_SP__tWindowData__eastl__less_HWND______eastl__allocator_eastl__use_first_eastl__pair_HWND_____const_SP__tWindowData____1_1_(const eastl::less_HWND_____ *, const eastl::allocator *);
        rbtree_HWND_____eastl__pair_HWND_____const_SP__tWindowData__eastl__less_HWND______eastl__allocator_eastl__use_first_eastl__pair_HWND_____const_SP__tWindowData____1_1_(const eastl::allocator *);
        ~rbtree_HWND_____eastl__pair_HWND_____const_SP__tWindowData__eastl__less_HWND______eastl__allocator_eastl__use_first_eastl__pair_HWND_____const_SP__tWindowData____1_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__tWindowData____eastl__pair_HWND_____const_SP__tWindowData____ begin();
        eastl::rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__tWindowData____eastl__pair_HWND_____const_SP__tWindowData____ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__tWindowData____eastl__pair_HWND_____const_SP__tWindowData____ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__tWindowData____eastl__pair_HWND_____const_SP__tWindowData____ > rend();
        void swap(eastl::rbtree_HWND_____eastl__pair_HWND_____const_SP__tWindowData__eastl__less_HWND______eastl__allocator_eastl__use_first_eastl__pair_HWND_____const_SP__tWindowData____1_1_ *);
        eastl::rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__tWindowData____eastl__pair_HWND_____const_SP__tWindowData____ insert(eastl::rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__tWindowData____eastl__pair_HWND_____const_SP__tWindowData____, const eastl::pair_HWND_____const_SP__tWindowData_ *);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__tWindowData____eastl__pair_HWND_____const_SP__tWindowData_____bool_ insert(const eastl::pair_HWND_____const_SP__tWindowData_ *);
        void clear();
        void reset();
        void erase(HWND__ * *, HWND__ * *);
        eastl::rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__tWindowData____eastl__pair_HWND_____const_SP__tWindowData____ erase(eastl::rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__tWindowData____eastl__pair_HWND_____const_SP__tWindowData____, eastl::rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__tWindowData____eastl__pair_HWND_____const_SP__tWindowData____);
        eastl::rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__tWindowData____eastl__pair_HWND_____const_SP__tWindowData____ erase(eastl::rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__tWindowData____eastl__pair_HWND_____const_SP__tWindowData____);
        eastl::rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__tWindowData____eastl__pair_HWND_____const_SP__tWindowData____ find(HWND__ * *);
        eastl::rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__tWindowData____eastl__pair_HWND_____const_SP__tWindowData____ lower_bound(HWND__ * *);
        eastl::rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__tWindowData____eastl__pair_HWND_____const_SP__tWindowData____ upper_bound(HWND__ * *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator<eastl::pair_HWND_____const_SP__tWindowData_,eastl::pair_HWND_____const_SP__tWindowData_ const *,eastl::pair_HWND_____const_SP__tWindowData_ const &>);
    protected:
        eastl::rbtree_node_eastl__pair_HWND_____const_SP__tWindowData___ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_eastl__pair_HWND_____const_SP__tWindowData___ *);
        eastl::rbtree_node_eastl__pair_HWND_____const_SP__tWindowData___ * DoCreateNode(const eastl::rbtree_node_eastl__pair_HWND_____const_SP__tWindowData___ *, eastl::rbtree_node_eastl__pair_HWND_____const_SP__tWindowData___ *);
        eastl::rbtree_node_eastl__pair_HWND_____const_SP__tWindowData___ * DoCreateNode(const eastl::pair_HWND_____const_SP__tWindowData_ *);
        eastl::rbtree_node_eastl__pair_HWND_____const_SP__tWindowData___ * DoCopySubtree(const eastl::rbtree_node_eastl__pair_HWND_____const_SP__tWindowData___ *, eastl::rbtree_node_eastl__pair_HWND_____const_SP__tWindowData___ *);
        void DoNukeSubtree(eastl::rbtree_node_eastl__pair_HWND_____const_SP__tWindowData___ *);
        eastl::rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__tWindowData____eastl__pair_HWND_____const_SP__tWindowData____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__tWindowData____eastl__pair_HWND_____const_SP__tWindowData____, const eastl::pair_HWND_____const_SP__tWindowData_ *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__tWindowData____eastl__pair_HWND_____const_SP__tWindowData____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__tWindowData____eastl__pair_HWND_____const_SP__tWindowData____, const eastl::pair_HWND_____const_SP__tWindowData_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__tWindowData____eastl__pair_HWND_____const_SP__tWindowData____ DoInsertValue(const eastl::pair_HWND_____const_SP__tWindowData_ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__tWindowData____eastl__pair_HWND_____const_SP__tWindowData_____bool_ DoInsertValue(const eastl::pair_HWND_____const_SP__tWindowData_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_HWND_____const_SP__tWindowData__eastl__pair_HWND_____const_SP__tWindowData____eastl__pair_HWND_____const_SP__tWindowData____ DoInsertValueImpl(eastl::rbtree_node_eastl__pair_HWND_____const_SP__tWindowData___ *, const eastl::pair_HWND_____const_SP__tWindowData_ *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_HWND_____eastl__pair_HWND_____const_SP__tWindowData__eastl__less_HWND______eastl__allocator_eastl__use_first_eastl__pair_HWND_____const_SP__tWindowData____1_1_) == 0x1c, "eastl::rbtree_HWND_____eastl__pair_HWND_____const_SP__tWindowData__eastl__less_HWND______eastl__allocator_eastl__use_first_eastl__pair_HWND_____const_SP__tWindowData____1_1_ size mismatch vs pre-release PDB");
}
