#pragma once
#include "eastl/allocator.h"
#include "eastl/rbtree_node_base.h"
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class less_eastl__basic_string_char_eastl__allocator___; }
namespace eastl { class rbtree_node_eastl__basic_string_char_eastl__allocator___; }
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/pair_eastl__rbtree_iterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_0c137718.h"
#include "eastl/rb_base_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocat_f627b47b.h"
#include "eastl/rbtree_iterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__c043f4a5.h"
#include "eastl/rbtree_node_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/use_self_eastl__basic_string_char_eastl__allocator___.h"
// Generated from App1.pdb TPI stream - type_index=0x39d33, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__eastl__less_eastl__basic_string_char_eastl__allocator____eastl__allocator_eastl__use_self_eastl__basic_string_char_eastl__allocator____0_1_ : public eastl::rb_base_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__eastl__less_eastl__basic_string_char_eastl__allocator____eastl__use_self_eastl__basic_string_char_eastl__allocator____1_eastl__rbtree_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__eastl__less_eastl__basic_string_char_eastl__allocator____eastl__allocator_eastl__use_self_eastl__basic_string_char_eastl__allocator____0_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::allocator mAllocator;  // 0x18
        rbtree_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__eastl__less_eastl__basic_string_char_eastl__allocator____eastl__allocator_eastl__use_self_eastl__basic_string_char_eastl__allocator____0_1_(const eastl::rbtree_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__eastl__less_eastl__basic_string_char_eastl__allocator____eastl__allocator_eastl__use_self_eastl__basic_string_char_eastl__allocator____0_1_ *);
        rbtree_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__eastl__less_eastl__basic_string_char_eastl__allocator____eastl__allocator_eastl__use_self_eastl__basic_string_char_eastl__allocator____0_1_(const eastl::less_eastl__basic_string_char_eastl__allocator___ *, const eastl::allocator *);
        rbtree_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__eastl__less_eastl__basic_string_char_eastl__allocator____eastl__allocator_eastl__use_self_eastl__basic_string_char_eastl__allocator____0_1_(const eastl::allocator *);
        ~rbtree_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__eastl__less_eastl__basic_string_char_eastl__allocator____eastl__allocator_eastl__use_self_eastl__basic_string_char_eastl__allocator____0_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___ begin();
        eastl::rbtree_iterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___ > rend();
        void swap(eastl::rbtree_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__eastl__less_eastl__basic_string_char_eastl__allocator____eastl__allocator_eastl__use_self_eastl__basic_string_char_eastl__allocator____0_1_ *);
        eastl::rbtree_iterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___ insert(eastl::rbtree_iterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___, const eastl::basic_string_char_eastl__allocator_ *);
        eastl::pair_eastl__rbtree_iterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const____bool_ insert(const eastl::basic_string_char_eastl__allocator_ *);
        void clear();
        void reset();
        void erase(const eastl::basic_string_char_eastl__allocator_ *, const eastl::basic_string_char_eastl__allocator_ *);
        eastl::rbtree_iterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___ erase(eastl::rbtree_iterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___, eastl::rbtree_iterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___);
        eastl::rbtree_iterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___ erase(eastl::rbtree_iterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___);
        eastl::rbtree_iterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___ find(const eastl::basic_string_char_eastl__allocator_ *);
        eastl::rbtree_iterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___ lower_bound(const eastl::basic_string_char_eastl__allocator_ *);
        eastl::rbtree_iterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___ upper_bound(const eastl::basic_string_char_eastl__allocator_ *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___);
    protected:
        eastl::rbtree_node_eastl__basic_string_char_eastl__allocator___ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_eastl__basic_string_char_eastl__allocator___ *);
        eastl::rbtree_node_eastl__basic_string_char_eastl__allocator___ * DoCreateNode(const eastl::rbtree_node_eastl__basic_string_char_eastl__allocator___ *, eastl::rbtree_node_eastl__basic_string_char_eastl__allocator___ *);
        eastl::rbtree_node_eastl__basic_string_char_eastl__allocator___ * DoCreateNode(const eastl::basic_string_char_eastl__allocator_ *);
        eastl::rbtree_node_eastl__basic_string_char_eastl__allocator___ * DoCopySubtree(const eastl::rbtree_node_eastl__basic_string_char_eastl__allocator___ *, eastl::rbtree_node_eastl__basic_string_char_eastl__allocator___ *);
        void DoNukeSubtree(eastl::rbtree_node_eastl__basic_string_char_eastl__allocator___ *);
        eastl::rbtree_iterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___ DoInsertValue(eastl::rbtree_iterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___, const eastl::basic_string_char_eastl__allocator_ *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___ DoInsertValue(eastl::rbtree_iterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___, const eastl::basic_string_char_eastl__allocator_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___ DoInsertValue(const eastl::basic_string_char_eastl__allocator_ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const____bool_ DoInsertValue(const eastl::basic_string_char_eastl__allocator_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___ DoInsertValueImpl(eastl::rbtree_node_eastl__basic_string_char_eastl__allocator___ *, const eastl::basic_string_char_eastl__allocator_ *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__eastl__less_eastl__basic_string_char_eastl__allocator____eastl__allocator_eastl__use_self_eastl__basic_string_char_eastl__allocator____0_1_) == 0x1c, "eastl::rbtree_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__eastl__less_eastl__basic_string_char_eastl__allocator____eastl__allocator_eastl__use_self_eastl__basic_string_char_eastl__allocator____0_1_ size mismatch vs pre-release PDB");
}
