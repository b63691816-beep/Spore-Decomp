#pragma once
namespace eastl { class fixed_node_pool_20_16_4_0_1_; }
namespace eastl { class less_unsigned_int_; }
#include "eastl/fixed_node_pool_20_16_4_0_1_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/rbtree_iterator_unsigned_int_unsigned_int_const___unsigned_int_const___.h"
#include "eastl/rbtree_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__fixed_node_pool_20_16_4__c9098eca.h"
#include "eastl/use_self_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x28e79, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class set_unsigned_int_eastl__less_unsigned_int__eastl__fixed_node_pool_20_16_4_0_1___ : public eastl::rbtree_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__fixed_node_pool_20_16_4_0_1__eastl__use_self_unsigned_int__0_1_
    {
    public:
        set_unsigned_int_eastl__less_unsigned_int__eastl__fixed_node_pool_20_16_4_0_1___(const eastl::set_unsigned_int_eastl__less_unsigned_int__eastl__fixed_node_pool_20_16_4_0_1___ *);
        set_unsigned_int_eastl__less_unsigned_int__eastl__fixed_node_pool_20_16_4_0_1___(const eastl::less_unsigned_int_ *, const eastl::fixed_node_pool_20_16_4_0_1_ *);
        set_unsigned_int_eastl__less_unsigned_int__eastl__fixed_node_pool_20_16_4_0_1___(const eastl::fixed_node_pool_20_16_4_0_1_ *);
        eastl::rbtree_iterator_unsigned_int_unsigned_int_const___unsigned_int_const___ erase(eastl::rbtree_iterator_unsigned_int_unsigned_int_const___unsigned_int_const___, eastl::rbtree_iterator_unsigned_int_unsigned_int_const___unsigned_int_const___);
        eastl::rbtree_iterator_unsigned_int_unsigned_int_const___unsigned_int_const___ erase(eastl::rbtree_iterator_unsigned_int_unsigned_int_const___unsigned_int_const___);
        unsigned int erase(const unsigned int *);
        unsigned int count(const unsigned int *);
        eastl::pair<eastl::rbtree_iterator_unsigned_int_unsigned_int_const___unsigned_int_const___,eastl::rbtree_iterator_unsigned_int_unsigned_int_const___unsigned_int_const___ > equal_range(const unsigned int *);
        ~set_unsigned_int_eastl__less_unsigned_int__eastl__fixed_node_pool_20_16_4_0_1___();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(set_unsigned_int_eastl__less_unsigned_int__eastl__fixed_node_pool_20_16_4_0_1___) == 0x2c, "eastl::set_unsigned_int_eastl__less_unsigned_int__eastl__fixed_node_pool_20_16_4_0_1___ size mismatch vs pre-release PDB");
}
