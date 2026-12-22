#pragma once
namespace eastl { class fixed_node_pool_24_32_4_0_1_; }
namespace eastl { class less_unsigned_int_; }
#include "eastl/fixed_node_pool_24_32_4_0_1_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/pair_unsigned_int_const__int_.h"
#include "eastl/rbtree_iterator_eastl__pair_unsigned_int_const__int__eastl__pair_unsigned_int_const__int___4181ee41.h"
#include "eastl/rbtree_iterator_eastl__pair_unsigned_int_const__int__eastl__pair_unsigned_int_const__int___9125c373.h"
#include "eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__int__eastl__less_unsigned_int__eastl___5655745c.h"
#include "eastl/use_first_eastl__pair_unsigned_int_const__int___.h"
// Generated from App1.pdb TPI stream - type_index=0x4d106, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_unsigned_int_int_eastl__less_unsigned_int__eastl__fixed_node_pool_24_32_4_0_1___ : public eastl::rbtree_unsigned_int_eastl__pair_unsigned_int_const__int__eastl__less_unsigned_int__eastl__fixed_node_pool_24_32_4_0_1__eastl__use_first_eastl__pair_unsigned_int_const__int____1_1_
    {
    public:
        map_unsigned_int_int_eastl__less_unsigned_int__eastl__fixed_node_pool_24_32_4_0_1___(const eastl::map_unsigned_int_int_eastl__less_unsigned_int__eastl__fixed_node_pool_24_32_4_0_1___ *);
        map_unsigned_int_int_eastl__less_unsigned_int__eastl__fixed_node_pool_24_32_4_0_1___(const eastl::less_unsigned_int_ *, const eastl::fixed_node_pool_24_32_4_0_1_ *);
        map_unsigned_int_int_eastl__less_unsigned_int__eastl__fixed_node_pool_24_32_4_0_1___(const eastl::fixed_node_pool_24_32_4_0_1_ *);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__int__eastl__pair_unsigned_int_const__int____eastl__pair_unsigned_int_const__int____ erase(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__int__eastl__pair_unsigned_int_const__int____eastl__pair_unsigned_int_const__int____, eastl::rbtree_iterator_eastl__pair_unsigned_int_const__int__eastl__pair_unsigned_int_const__int____eastl__pair_unsigned_int_const__int____);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__int__eastl__pair_unsigned_int_const__int____eastl__pair_unsigned_int_const__int____ erase(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__int__eastl__pair_unsigned_int_const__int____eastl__pair_unsigned_int_const__int____);
        unsigned int erase(const unsigned int *);
        unsigned int count(const unsigned int *);
        eastl::pair<eastl::rbtree_iterator_eastl__pair_unsigned_int_const__int__eastl__pair_unsigned_int_const__int__const___eastl__pair_unsigned_int_const__int__const___,eastl::rbtree_iterator_eastl__pair_unsigned_int_const__int__eastl__pair_unsigned_int_const__int__const___eastl__pair_unsigned_int_const__int__const___ > equal_range(const unsigned int *) const;
        eastl::pair<eastl::rbtree_iterator_eastl__pair_unsigned_int_const__int__eastl__pair_unsigned_int_const__int____eastl__pair_unsigned_int_const__int____,eastl::rbtree_iterator_eastl__pair_unsigned_int_const__int__eastl__pair_unsigned_int_const__int____eastl__pair_unsigned_int_const__int____ > equal_range(const unsigned int *);
        int * operator[](const unsigned int *);
        ~map_unsigned_int_int_eastl__less_unsigned_int__eastl__fixed_node_pool_24_32_4_0_1___();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(map_unsigned_int_int_eastl__less_unsigned_int__eastl__fixed_node_pool_24_32_4_0_1___) == 0x2c, "eastl::map_unsigned_int_int_eastl__less_unsigned_int__eastl__fixed_node_pool_24_32_4_0_1___ size mismatch vs pre-release PDB");
}
