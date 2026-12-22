#pragma once
#include "eastl/rbtree_node_base.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace eastl { class fixed_node_pool_32_128_4_0_1_; }
namespace eastl { class less_EA__ResourceMan__Key_; }
namespace eastl { class pair_EA__ResourceMan__Key_const__int_; }
namespace eastl { class rbtree_node_eastl__pair_EA__ResourceMan__Key_const__int___; }
#include "eastl/fixed_node_pool_32_128_4_0_1_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_EA__ResourceMan__Key_.h"
#include "eastl/pair_EA__ResourceMan__Key_const__int_.h"
#include "eastl/pair_eastl__rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__R_f2720924.h"
#include "eastl/rb_base_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__int__eastl__less_EA___fc349175.h"
#include "eastl/rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan___4a0a565c.h"
#include "eastl/rbtree_node_eastl__pair_EA__ResourceMan__Key_const__int___.h"
#include "eastl/use_first_eastl__pair_EA__ResourceMan__Key_const__int___.h"
// Generated from App1.pdb TPI stream - type_index=0x4d1db, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__int__eastl__less_EA__ResourceMan__Key__eastl__fixed_node_pool_32_128_4_0_1__eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__int____1_1_ : public eastl::rb_base_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__int__eastl__less_EA__ResourceMan__Key__eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__int____1_eastl__rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__int__eastl__less_EA__ResourceMan__Key__eastl__fixed_node_pool_32_128_4_0_1__eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__int____1_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::fixed_node_pool_32_128_4_0_1_ mAllocator;  // 0x18
        rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__int__eastl__less_EA__ResourceMan__Key__eastl__fixed_node_pool_32_128_4_0_1__eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__int____1_1_(const eastl::rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__int__eastl__less_EA__ResourceMan__Key__eastl__fixed_node_pool_32_128_4_0_1__eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__int____1_1_ *);
        rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__int__eastl__less_EA__ResourceMan__Key__eastl__fixed_node_pool_32_128_4_0_1__eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__int____1_1_(const eastl::less_EA__ResourceMan__Key_ *, const eastl::fixed_node_pool_32_128_4_0_1_ *);
        rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__int__eastl__less_EA__ResourceMan__Key__eastl__fixed_node_pool_32_128_4_0_1__eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__int____1_1_(const eastl::fixed_node_pool_32_128_4_0_1_ *);
        ~rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__int__eastl__less_EA__ResourceMan__Key__eastl__fixed_node_pool_32_128_4_0_1__eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__int____1_1_();
        eastl::fixed_node_pool_32_128_4_0_1_ * get_allocator();
        void set_allocator(const eastl::fixed_node_pool_32_128_4_0_1_ *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan__Key_const__int____eastl__pair_EA__ResourceMan__Key_const__int____ begin();
        eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan__Key_const__int____eastl__pair_EA__ResourceMan__Key_const__int____ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan__Key_const__int____eastl__pair_EA__ResourceMan__Key_const__int____ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan__Key_const__int____eastl__pair_EA__ResourceMan__Key_const__int____ > rend();
        void swap(eastl::rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__int__eastl__less_EA__ResourceMan__Key__eastl__fixed_node_pool_32_128_4_0_1__eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__int____1_1_ *);
        eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan__Key_const__int____eastl__pair_EA__ResourceMan__Key_const__int____ insert(eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan__Key_const__int____eastl__pair_EA__ResourceMan__Key_const__int____, const eastl::pair_EA__ResourceMan__Key_const__int_ *);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan__Key_const__int____eastl__pair_EA__ResourceMan__Key_const__int_____bool_ insert(const eastl::pair_EA__ResourceMan__Key_const__int_ *);
        void clear();
        void reset();
        void erase(const EA::ResourceMan::Key *, const EA::ResourceMan::Key *);
        eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan__Key_const__int____eastl__pair_EA__ResourceMan__Key_const__int____ erase(eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan__Key_const__int____eastl__pair_EA__ResourceMan__Key_const__int____, eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan__Key_const__int____eastl__pair_EA__ResourceMan__Key_const__int____);
        eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan__Key_const__int____eastl__pair_EA__ResourceMan__Key_const__int____ erase(eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan__Key_const__int____eastl__pair_EA__ResourceMan__Key_const__int____);
        eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan__Key_const__int____eastl__pair_EA__ResourceMan__Key_const__int____ find(const EA::ResourceMan::Key *);
        eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan__Key_const__int____eastl__pair_EA__ResourceMan__Key_const__int____ lower_bound(const EA::ResourceMan::Key *);
        eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan__Key_const__int____eastl__pair_EA__ResourceMan__Key_const__int____ upper_bound(const EA::ResourceMan::Key *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator<eastl::pair_EA__ResourceMan__Key_const__int_,eastl::pair_EA__ResourceMan__Key_const__int_ const *,eastl::pair_EA__ResourceMan__Key_const__int_ const &>);
    protected:
        eastl::rbtree_node_eastl__pair_EA__ResourceMan__Key_const__int___ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_eastl__pair_EA__ResourceMan__Key_const__int___ *);
        eastl::rbtree_node_eastl__pair_EA__ResourceMan__Key_const__int___ * DoCreateNode(const eastl::rbtree_node_eastl__pair_EA__ResourceMan__Key_const__int___ *, eastl::rbtree_node_eastl__pair_EA__ResourceMan__Key_const__int___ *);
        eastl::rbtree_node_eastl__pair_EA__ResourceMan__Key_const__int___ * DoCreateNode(const eastl::pair_EA__ResourceMan__Key_const__int_ *);
        eastl::rbtree_node_eastl__pair_EA__ResourceMan__Key_const__int___ * DoCopySubtree(const eastl::rbtree_node_eastl__pair_EA__ResourceMan__Key_const__int___ *, eastl::rbtree_node_eastl__pair_EA__ResourceMan__Key_const__int___ *);
        void DoNukeSubtree(eastl::rbtree_node_eastl__pair_EA__ResourceMan__Key_const__int___ *);
        eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan__Key_const__int____eastl__pair_EA__ResourceMan__Key_const__int____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan__Key_const__int____eastl__pair_EA__ResourceMan__Key_const__int____, const eastl::pair_EA__ResourceMan__Key_const__int_ *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan__Key_const__int____eastl__pair_EA__ResourceMan__Key_const__int____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan__Key_const__int____eastl__pair_EA__ResourceMan__Key_const__int____, const eastl::pair_EA__ResourceMan__Key_const__int_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan__Key_const__int____eastl__pair_EA__ResourceMan__Key_const__int____ DoInsertValue(const eastl::pair_EA__ResourceMan__Key_const__int_ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan__Key_const__int____eastl__pair_EA__ResourceMan__Key_const__int_____bool_ DoInsertValue(const eastl::pair_EA__ResourceMan__Key_const__int_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan__Key_const__int____eastl__pair_EA__ResourceMan__Key_const__int____ DoInsertValueImpl(eastl::rbtree_node_eastl__pair_EA__ResourceMan__Key_const__int___ *, const eastl::pair_EA__ResourceMan__Key_const__int_ *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__int__eastl__less_EA__ResourceMan__Key__eastl__fixed_node_pool_32_128_4_0_1__eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__int____1_1_) == 0x2c, "eastl::rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__int__eastl__less_EA__ResourceMan__Key__eastl__fixed_node_pool_32_128_4_0_1__eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__int____1_1_ size mismatch vs pre-release PDB");
}
