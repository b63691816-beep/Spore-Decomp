#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace eastl { class fixed_node_pool_32_128_4_0_1_; }
namespace eastl { class less_EA__ResourceMan__Key_; }
#include "eastl/fixed_node_pool_32_128_4_0_1_.h"
#include "eastl/less_EA__ResourceMan__Key_.h"
#include "eastl/pair_EA__ResourceMan__Key_const__int_.h"
#include "eastl/rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__int__eastl__less_EA__R_320ce4e6.h"
#include "eastl/rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan___4a0a565c.h"
#include "eastl/use_first_eastl__pair_EA__ResourceMan__Key_const__int___.h"
// Generated from App1.pdb TPI stream - type_index=0x4d1f1, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_EA__ResourceMan__Key_int_eastl__less_EA__ResourceMan__Key__eastl__fixed_node_pool_32_128_4_0_1___ : public eastl::rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__int__eastl__less_EA__ResourceMan__Key__eastl__fixed_node_pool_32_128_4_0_1__eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__int____1_1_
    {
    public:
        map_EA__ResourceMan__Key_int_eastl__less_EA__ResourceMan__Key__eastl__fixed_node_pool_32_128_4_0_1___(const eastl::map_EA__ResourceMan__Key_int_eastl__less_EA__ResourceMan__Key__eastl__fixed_node_pool_32_128_4_0_1___ *);
        map_EA__ResourceMan__Key_int_eastl__less_EA__ResourceMan__Key__eastl__fixed_node_pool_32_128_4_0_1___(const eastl::less_EA__ResourceMan__Key_ *, const eastl::fixed_node_pool_32_128_4_0_1_ *);
        map_EA__ResourceMan__Key_int_eastl__less_EA__ResourceMan__Key__eastl__fixed_node_pool_32_128_4_0_1___(const eastl::fixed_node_pool_32_128_4_0_1_ *);
        eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan__Key_const__int____eastl__pair_EA__ResourceMan__Key_const__int____ erase(eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan__Key_const__int____eastl__pair_EA__ResourceMan__Key_const__int____, eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan__Key_const__int____eastl__pair_EA__ResourceMan__Key_const__int____);
        eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan__Key_const__int____eastl__pair_EA__ResourceMan__Key_const__int____ erase(eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan__Key_const__int____eastl__pair_EA__ResourceMan__Key_const__int____);
        unsigned int erase(const EA::ResourceMan::Key *);
        unsigned int count(const EA::ResourceMan::Key *);
        eastl::pair<eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan__Key_const__int____eastl__pair_EA__ResourceMan__Key_const__int____,eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__int__eastl__pair_EA__ResourceMan__Key_const__int____eastl__pair_EA__ResourceMan__Key_const__int____ > equal_range(const EA::ResourceMan::Key *);
        int * operator[](const EA::ResourceMan::Key *);
        ~map_EA__ResourceMan__Key_int_eastl__less_EA__ResourceMan__Key__eastl__fixed_node_pool_32_128_4_0_1___();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(map_EA__ResourceMan__Key_int_eastl__less_EA__ResourceMan__Key__eastl__fixed_node_pool_32_128_4_0_1___) == 0x2c, "eastl::map_EA__ResourceMan__Key_int_eastl__less_EA__ResourceMan__Key__eastl__fixed_node_pool_32_128_4_0_1___ size mismatch vs pre-release PDB");
}
