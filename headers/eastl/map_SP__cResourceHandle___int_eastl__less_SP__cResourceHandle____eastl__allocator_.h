#pragma once
namespace SP { class cResourceHandle; }
namespace eastl { class allocator; }
namespace eastl { class less_SP__cResourceHandle___; }
#include "eastl/less_SP__cResourceHandle___.h"
#include "eastl/pair_SP__cResourceHandle___const_int_.h"
#include "eastl/rbtree_SP__cResourceHandle___eastl__pair_SP__cResourceHandle___const_int__eastl__less_SP___913b9fb4.h"
#include "eastl/rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHand_9a03f3c1.h"
#include "eastl/use_first_eastl__pair_SP__cResourceHandle___const_int___.h"
// Generated from App1.pdb TPI stream - type_index=0x18cd4, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_SP__cResourceHandle___int_eastl__less_SP__cResourceHandle____eastl__allocator_ : public eastl::rbtree_SP__cResourceHandle___eastl__pair_SP__cResourceHandle___const_int__eastl__less_SP__cResourceHandle____eastl__allocator_eastl__use_first_eastl__pair_SP__cResourceHandle___const_int____1_1_
    {
    public:
        map_SP__cResourceHandle___int_eastl__less_SP__cResourceHandle____eastl__allocator_(const eastl::map_SP__cResourceHandle___int_eastl__less_SP__cResourceHandle____eastl__allocator_ *);
        map_SP__cResourceHandle___int_eastl__less_SP__cResourceHandle____eastl__allocator_(const eastl::less_SP__cResourceHandle___ *, const eastl::allocator *);
        map_SP__cResourceHandle___int_eastl__less_SP__cResourceHandle____eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHandle___const_int____eastl__pair_SP__cResourceHandle___const_int____ erase(eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHandle___const_int____eastl__pair_SP__cResourceHandle___const_int____, eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHandle___const_int____eastl__pair_SP__cResourceHandle___const_int____);
        eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHandle___const_int____eastl__pair_SP__cResourceHandle___const_int____ erase(eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHandle___const_int____eastl__pair_SP__cResourceHandle___const_int____);
        unsigned int erase(SP::cResourceHandle * *);
        unsigned int count(SP::cResourceHandle * *);
        eastl::pair<eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHandle___const_int____eastl__pair_SP__cResourceHandle___const_int____,eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_int__eastl__pair_SP__cResourceHandle___const_int____eastl__pair_SP__cResourceHandle___const_int____ > equal_range(SP::cResourceHandle * *);
        int * operator[](SP::cResourceHandle * *);
        ~map_SP__cResourceHandle___int_eastl__less_SP__cResourceHandle____eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(map_SP__cResourceHandle___int_eastl__less_SP__cResourceHandle____eastl__allocator_) == 0x1c, "eastl::map_SP__cResourceHandle___int_eastl__less_SP__cResourceHandle____eastl__allocator_ size mismatch vs pre-release PDB");
}
