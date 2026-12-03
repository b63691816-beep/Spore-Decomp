#pragma once
#include "EA/COM/InterfaceId.h"
#include "eastl/allocator.h"
#include "eastl/rbtree_node_base.h"
namespace EA { namespace COM { enum InterfaceId; }}
namespace eastl { class less_enum_EA__COM__InterfaceId_; }
namespace eastl { class rbtree_node_enum_EA__COM__InterfaceId_; }
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_enum_EA__COM__InterfaceId_.h"
#include "eastl/pair_eastl__rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___en_40a0b77f.h"
#include "eastl/rb_base_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_eastl__less_enum_EA__COM__Inte_66cd50bd.h"
#include "eastl/rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM___a2062630.h"
#include "eastl/rbtree_node_enum_EA__COM__InterfaceId_.h"
#include "eastl/use_self_enum_EA__COM__InterfaceId_.h"
// Generated from App1.pdb TPI stream - type_index=0x1132e, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_eastl__less_enum_EA__COM__InterfaceId__eastl__allocator_eastl__use_self_enum_EA__COM__InterfaceId__0_1_ : public eastl::rb_base_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_eastl__less_enum_EA__COM__InterfaceId__eastl__use_self_enum_EA__COM__InterfaceId__1_eastl__rbtree_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_eastl__less_enum_EA__COM__InterfaceId__eastl__allocator_eastl__use_self_enum_EA__COM__InterfaceId__0_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::allocator mAllocator;  // 0x18
        rbtree_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_eastl__less_enum_EA__COM__InterfaceId__eastl__allocator_eastl__use_self_enum_EA__COM__InterfaceId__0_1_(const eastl::rbtree_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_eastl__less_enum_EA__COM__InterfaceId__eastl__allocator_eastl__use_self_enum_EA__COM__InterfaceId__0_1_ *);
        rbtree_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_eastl__less_enum_EA__COM__InterfaceId__eastl__allocator_eastl__use_self_enum_EA__COM__InterfaceId__0_1_(const eastl::less_enum_EA__COM__InterfaceId_ *, const eastl::allocator *);
        rbtree_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_eastl__less_enum_EA__COM__InterfaceId__eastl__allocator_eastl__use_self_enum_EA__COM__InterfaceId__0_1_(const eastl::allocator *);
        ~rbtree_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_eastl__less_enum_EA__COM__InterfaceId__eastl__allocator_eastl__use_self_enum_EA__COM__InterfaceId__0_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM__InterfaceId_const___ begin();
        eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM__InterfaceId_const___ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM__InterfaceId_const___ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM__InterfaceId_const___ > rend();
        void swap(eastl::rbtree_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_eastl__less_enum_EA__COM__InterfaceId__eastl__allocator_eastl__use_self_enum_EA__COM__InterfaceId__0_1_ *);
        eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM__InterfaceId_const___ insert(eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM__InterfaceId_const___, const EA::COM::InterfaceId *);
        eastl::pair_eastl__rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM__InterfaceId_const____bool_ insert(const EA::COM::InterfaceId *);
        void clear();
        void reset();
        void erase(const EA::COM::InterfaceId *, const EA::COM::InterfaceId *);
        eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM__InterfaceId_const___ erase(eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM__InterfaceId_const___, eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM__InterfaceId_const___);
        eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM__InterfaceId_const___ erase(eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM__InterfaceId_const___);
        eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM__InterfaceId_const___ find(const EA::COM::InterfaceId *);
        eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM__InterfaceId_const___ lower_bound(const EA::COM::InterfaceId *);
        eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM__InterfaceId_const___ upper_bound(const EA::COM::InterfaceId *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM__InterfaceId_const___);
    protected:
        eastl::rbtree_node_enum_EA__COM__InterfaceId_ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_enum_EA__COM__InterfaceId_ *);
        eastl::rbtree_node_enum_EA__COM__InterfaceId_ * DoCreateNode(const eastl::rbtree_node_enum_EA__COM__InterfaceId_ *, eastl::rbtree_node_enum_EA__COM__InterfaceId_ *);
        eastl::rbtree_node_enum_EA__COM__InterfaceId_ * DoCreateNode(const EA::COM::InterfaceId *);
        eastl::rbtree_node_enum_EA__COM__InterfaceId_ * DoCopySubtree(const eastl::rbtree_node_enum_EA__COM__InterfaceId_ *, eastl::rbtree_node_enum_EA__COM__InterfaceId_ *);
        void DoNukeSubtree(eastl::rbtree_node_enum_EA__COM__InterfaceId_ *);
        eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM__InterfaceId_const___ DoInsertValue(eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM__InterfaceId_const___, const EA::COM::InterfaceId *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM__InterfaceId_const___ DoInsertValue(eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM__InterfaceId_const___, const EA::COM::InterfaceId *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM__InterfaceId_const___ DoInsertValue(const EA::COM::InterfaceId *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM__InterfaceId_const____bool_ DoInsertValue(const EA::COM::InterfaceId *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_const___enum_EA__COM__InterfaceId_const___ DoInsertValueImpl(eastl::rbtree_node_enum_EA__COM__InterfaceId_ *, const EA::COM::InterfaceId *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_eastl__less_enum_EA__COM__InterfaceId__eastl__allocator_eastl__use_self_enum_EA__COM__InterfaceId__0_1_) == 0x1c, "eastl::rbtree_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_eastl__less_enum_EA__COM__InterfaceId__eastl__allocator_eastl__use_self_enum_EA__COM__InterfaceId__0_1_ size mismatch vs pre-release PDB");
}
