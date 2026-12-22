#pragma once
#include "eastl/allocator.h"
#include "eastl/rbtree_node_base.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace eastl { class less_EA__ResourceMan__Key_; }
namespace eastl { class pair_EA__ResourceMan__Key_const__unsigned_int_; }
namespace eastl { class rbtree_node_eastl__pair_EA__ResourceMan__Key_const__unsigned_int___; }
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_EA__ResourceMan__Key_.h"
#include "eastl/pair_EA__ResourceMan__Key_const__unsigned_int_.h"
#include "eastl/pair_eastl__rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__p_3c878d0f.h"
#include "eastl/rb_base_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl___9d3dde7f.h"
#include "eastl/rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__pair_EA__Reso_32c7ea21.h"
#include "eastl/rbtree_node_eastl__pair_EA__ResourceMan__Key_const__unsigned_int___.h"
#include "eastl/use_first_eastl__pair_EA__ResourceMan__Key_const__unsigned_int___.h"
// Generated from App1.pdb TPI stream - type_index=0x1577c, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__unsigned_int____1_1_ : public eastl::rb_base_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__less_EA__ResourceMan__Key__eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__unsigned_int____1_eastl__rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__unsigned_int____1_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::allocator mAllocator;  // 0x18
        rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__unsigned_int____1_1_(const eastl::rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__unsigned_int____1_1_ *);
        rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__unsigned_int____1_1_(const eastl::less_EA__ResourceMan__Key_ *, const eastl::allocator *);
        rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__unsigned_int____1_1_(const eastl::allocator *);
        ~rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__unsigned_int____1_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__pair_EA__ResourceMan__Key_const__unsigned_int____eastl__pair_EA__ResourceMan__Key_const__unsigned_int____ begin();
        eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__pair_EA__ResourceMan__Key_const__unsigned_int____eastl__pair_EA__ResourceMan__Key_const__unsigned_int____ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__pair_EA__ResourceMan__Key_const__unsigned_int____eastl__pair_EA__ResourceMan__Key_const__unsigned_int____ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__pair_EA__ResourceMan__Key_const__unsigned_int____eastl__pair_EA__ResourceMan__Key_const__unsigned_int____ > rend();
        void swap(eastl::rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__unsigned_int____1_1_ *);
        eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__pair_EA__ResourceMan__Key_const__unsigned_int____eastl__pair_EA__ResourceMan__Key_const__unsigned_int____ insert(eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__pair_EA__ResourceMan__Key_const__unsigned_int____eastl__pair_EA__ResourceMan__Key_const__unsigned_int____, const eastl::pair_EA__ResourceMan__Key_const__unsigned_int_ *);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__pair_EA__ResourceMan__Key_const__unsigned_int____eastl__pair_EA__ResourceMan__Key_const__unsigned_int_____bool_ insert(const eastl::pair_EA__ResourceMan__Key_const__unsigned_int_ *);
        void clear();
        void reset();
        void erase(const EA::ResourceMan::Key *, const EA::ResourceMan::Key *);
        eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__pair_EA__ResourceMan__Key_const__unsigned_int____eastl__pair_EA__ResourceMan__Key_const__unsigned_int____ erase(eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__pair_EA__ResourceMan__Key_const__unsigned_int____eastl__pair_EA__ResourceMan__Key_const__unsigned_int____, eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__pair_EA__ResourceMan__Key_const__unsigned_int____eastl__pair_EA__ResourceMan__Key_const__unsigned_int____);
        eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__pair_EA__ResourceMan__Key_const__unsigned_int____eastl__pair_EA__ResourceMan__Key_const__unsigned_int____ erase(eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__pair_EA__ResourceMan__Key_const__unsigned_int____eastl__pair_EA__ResourceMan__Key_const__unsigned_int____);
        eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__pair_EA__ResourceMan__Key_const__unsigned_int____eastl__pair_EA__ResourceMan__Key_const__unsigned_int____ find(const EA::ResourceMan::Key *);
        eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__pair_EA__ResourceMan__Key_const__unsigned_int____eastl__pair_EA__ResourceMan__Key_const__unsigned_int____ lower_bound(const EA::ResourceMan::Key *);
        eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__pair_EA__ResourceMan__Key_const__unsigned_int____eastl__pair_EA__ResourceMan__Key_const__unsigned_int____ upper_bound(const EA::ResourceMan::Key *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator<eastl::pair_EA__ResourceMan__Key_const__unsigned_int_,eastl::pair_EA__ResourceMan__Key_const__unsigned_int_ const *,eastl::pair_EA__ResourceMan__Key_const__unsigned_int_ const &>);
    protected:
        eastl::rbtree_node_eastl__pair_EA__ResourceMan__Key_const__unsigned_int___ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_eastl__pair_EA__ResourceMan__Key_const__unsigned_int___ *);
        eastl::rbtree_node_eastl__pair_EA__ResourceMan__Key_const__unsigned_int___ * DoCreateNode(const eastl::rbtree_node_eastl__pair_EA__ResourceMan__Key_const__unsigned_int___ *, eastl::rbtree_node_eastl__pair_EA__ResourceMan__Key_const__unsigned_int___ *);
        eastl::rbtree_node_eastl__pair_EA__ResourceMan__Key_const__unsigned_int___ * DoCreateNode(const eastl::pair_EA__ResourceMan__Key_const__unsigned_int_ *);
        eastl::rbtree_node_eastl__pair_EA__ResourceMan__Key_const__unsigned_int___ * DoCopySubtree(const eastl::rbtree_node_eastl__pair_EA__ResourceMan__Key_const__unsigned_int___ *, eastl::rbtree_node_eastl__pair_EA__ResourceMan__Key_const__unsigned_int___ *);
        void DoNukeSubtree(eastl::rbtree_node_eastl__pair_EA__ResourceMan__Key_const__unsigned_int___ *);
        eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__pair_EA__ResourceMan__Key_const__unsigned_int____eastl__pair_EA__ResourceMan__Key_const__unsigned_int____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__pair_EA__ResourceMan__Key_const__unsigned_int____eastl__pair_EA__ResourceMan__Key_const__unsigned_int____, const eastl::pair_EA__ResourceMan__Key_const__unsigned_int_ *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__pair_EA__ResourceMan__Key_const__unsigned_int____eastl__pair_EA__ResourceMan__Key_const__unsigned_int____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__pair_EA__ResourceMan__Key_const__unsigned_int____eastl__pair_EA__ResourceMan__Key_const__unsigned_int____, const eastl::pair_EA__ResourceMan__Key_const__unsigned_int_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__pair_EA__ResourceMan__Key_const__unsigned_int____eastl__pair_EA__ResourceMan__Key_const__unsigned_int____ DoInsertValue(const eastl::pair_EA__ResourceMan__Key_const__unsigned_int_ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__pair_EA__ResourceMan__Key_const__unsigned_int____eastl__pair_EA__ResourceMan__Key_const__unsigned_int_____bool_ DoInsertValue(const eastl::pair_EA__ResourceMan__Key_const__unsigned_int_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__pair_EA__ResourceMan__Key_const__unsigned_int____eastl__pair_EA__ResourceMan__Key_const__unsigned_int____ DoInsertValueImpl(eastl::rbtree_node_eastl__pair_EA__ResourceMan__Key_const__unsigned_int___ *, const eastl::pair_EA__ResourceMan__Key_const__unsigned_int_ *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__unsigned_int____1_1_) == 0x1c, "eastl::rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__unsigned_int__eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__unsigned_int____1_1_ size mismatch vs pre-release PDB");
}
