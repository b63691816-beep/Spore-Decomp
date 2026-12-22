#pragma once
namespace eastl { class fixed_node_pool_20_255_4_0_1_; }
namespace eastl { class less_unsigned_long_; }
#include "eastl/fixed_node_pool_20_255_4_0_1_.h"
#include "eastl/less_unsigned_long_.h"
#include "eastl/rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___.h"
#include "eastl/rbtree_unsigned_long_unsigned_long_eastl__less_unsigned_long__eastl__fixed_node_pool_20_25_57c11d0d.h"
#include "eastl/use_self_unsigned_long_.h"
// Generated from App1.pdb TPI stream - type_index=0x591db, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class set_unsigned_long_eastl__less_unsigned_long__eastl__fixed_node_pool_20_255_4_0_1___ : public eastl::rbtree_unsigned_long_unsigned_long_eastl__less_unsigned_long__eastl__fixed_node_pool_20_255_4_0_1__eastl__use_self_unsigned_long__0_1_
    {
    public:
        set_unsigned_long_eastl__less_unsigned_long__eastl__fixed_node_pool_20_255_4_0_1___(const eastl::set_unsigned_long_eastl__less_unsigned_long__eastl__fixed_node_pool_20_255_4_0_1___ *);
        set_unsigned_long_eastl__less_unsigned_long__eastl__fixed_node_pool_20_255_4_0_1___(const eastl::less_unsigned_long_ *, const eastl::fixed_node_pool_20_255_4_0_1_ *);
        set_unsigned_long_eastl__less_unsigned_long__eastl__fixed_node_pool_20_255_4_0_1___(const eastl::fixed_node_pool_20_255_4_0_1_ *);
        eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___ erase(eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___, eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___);
        eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___ erase(eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___);
        unsigned int erase(const unsigned long *);
        unsigned int count(const unsigned long *);
        eastl::pair<eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___,eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___ > equal_range(const unsigned long *);
        ~set_unsigned_long_eastl__less_unsigned_long__eastl__fixed_node_pool_20_255_4_0_1___();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(set_unsigned_long_eastl__less_unsigned_long__eastl__fixed_node_pool_20_255_4_0_1___) == 0x2c, "eastl::set_unsigned_long_eastl__less_unsigned_long__eastl__fixed_node_pool_20_255_4_0_1___ size mismatch vs pre-release PDB");
}
