#pragma once
namespace EA { namespace Text { class Rectangle; }}
namespace eastl { class fixed_node_pool_32_4_4_0_1_; }
namespace eastl { class less_EA__Text__Rectangle_; }
#include "eastl/fixed_node_pool_32_4_4_0_1_.h"
#include "eastl/less_EA__Text__Rectangle_.h"
#include "eastl/rbtree_EA__Text__Rectangle_EA__Text__Rectangle_eastl__less_EA__Text__Rectangle__eastl__fix_009defaf.h"
#include "eastl/rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___.h"
#include "eastl/use_self_EA__Text__Rectangle_.h"
// Generated from App1.pdb TPI stream - type_index=0x51a2b, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class set_EA__Text__Rectangle_eastl__less_EA__Text__Rectangle__eastl__fixed_node_pool_32_4_4_0_1___ : public eastl::rbtree_EA__Text__Rectangle_EA__Text__Rectangle_eastl__less_EA__Text__Rectangle__eastl__fixed_node_pool_32_4_4_0_1__eastl__use_self_EA__Text__Rectangle__0_1_
    {
    public:
        set_EA__Text__Rectangle_eastl__less_EA__Text__Rectangle__eastl__fixed_node_pool_32_4_4_0_1___(const eastl::set_EA__Text__Rectangle_eastl__less_EA__Text__Rectangle__eastl__fixed_node_pool_32_4_4_0_1___ *);
        set_EA__Text__Rectangle_eastl__less_EA__Text__Rectangle__eastl__fixed_node_pool_32_4_4_0_1___(const eastl::less_EA__Text__Rectangle_ *, const eastl::fixed_node_pool_32_4_4_0_1_ *);
        set_EA__Text__Rectangle_eastl__less_EA__Text__Rectangle__eastl__fixed_node_pool_32_4_4_0_1___(const eastl::fixed_node_pool_32_4_4_0_1_ *);
        eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___ erase(eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___, eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___);
        eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___ erase(eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___);
        unsigned int erase(const EA::Text::Rectangle *);
        unsigned int count(const EA::Text::Rectangle *);
        eastl::pair<eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___,eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___ > equal_range(const EA::Text::Rectangle *);
        ~set_EA__Text__Rectangle_eastl__less_EA__Text__Rectangle__eastl__fixed_node_pool_32_4_4_0_1___();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(set_EA__Text__Rectangle_eastl__less_EA__Text__Rectangle__eastl__fixed_node_pool_32_4_4_0_1___) == 0x2c, "eastl::set_EA__Text__Rectangle_eastl__less_EA__Text__Rectangle__eastl__fixed_node_pool_32_4_4_0_1___ size mismatch vs pre-release PDB");
}
