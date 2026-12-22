#pragma once
namespace SP { class cGonzagoTimer; }
namespace SP { class cSPCreatureBase; }
namespace eastl { class allocator; }
namespace eastl { class less_SP__cSPCreatureBase___; }
#include "eastl/less_SP__cSPCreatureBase___.h"
#include "eastl/pair_SP__cSPCreatureBase___const_SP__cGonzagoTimer_.h"
#include "eastl/rbtree_SP__cSPCreatureBase___eastl__pair_SP__cSPCreatureBase___const_SP__cGonzagoTimer__ea_2b69071c.h"
#include "eastl/rbtree_iterator_eastl__pair_SP__cSPCreatureBase___const_SP__cGonzagoTimer__eastl__pair_SP__01aef337.h"
#include "eastl/use_first_eastl__pair_SP__cSPCreatureBase___const_SP__cGonzagoTimer___.h"
// Generated from App1.pdb TPI stream - type_index=0x2091e, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_SP__cSPCreatureBase___SP__cGonzagoTimer_eastl__less_SP__cSPCreatureBase____eastl__allocator_ : public eastl::rbtree_SP__cSPCreatureBase___eastl__pair_SP__cSPCreatureBase___const_SP__cGonzagoTimer__eastl__less_SP__cSPCreatureBase____eastl__allocator_eastl__use_first_eastl__pair_SP__cSPCreatureBase___const_SP__cGonzagoTimer____1_1_
    {
    public:
        map_SP__cSPCreatureBase___SP__cGonzagoTimer_eastl__less_SP__cSPCreatureBase____eastl__allocator_(const eastl::map_SP__cSPCreatureBase___SP__cGonzagoTimer_eastl__less_SP__cSPCreatureBase____eastl__allocator_ *);
        map_SP__cSPCreatureBase___SP__cGonzagoTimer_eastl__less_SP__cSPCreatureBase____eastl__allocator_(const eastl::less_SP__cSPCreatureBase___ *, const eastl::allocator *);
        map_SP__cSPCreatureBase___SP__cGonzagoTimer_eastl__less_SP__cSPCreatureBase____eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_eastl__pair_SP__cSPCreatureBase___const_SP__cGonzagoTimer__eastl__pair_SP__cSPCreatureBase___const_SP__cGonzagoTimer____eastl__pair_SP__cSPCreatureBase___const_SP__cGonzagoTimer____ erase(eastl::rbtree_iterator_eastl__pair_SP__cSPCreatureBase___const_SP__cGonzagoTimer__eastl__pair_SP__cSPCreatureBase___const_SP__cGonzagoTimer____eastl__pair_SP__cSPCreatureBase___const_SP__cGonzagoTimer____, eastl::rbtree_iterator_eastl__pair_SP__cSPCreatureBase___const_SP__cGonzagoTimer__eastl__pair_SP__cSPCreatureBase___const_SP__cGonzagoTimer____eastl__pair_SP__cSPCreatureBase___const_SP__cGonzagoTimer____);
        eastl::rbtree_iterator_eastl__pair_SP__cSPCreatureBase___const_SP__cGonzagoTimer__eastl__pair_SP__cSPCreatureBase___const_SP__cGonzagoTimer____eastl__pair_SP__cSPCreatureBase___const_SP__cGonzagoTimer____ erase(eastl::rbtree_iterator_eastl__pair_SP__cSPCreatureBase___const_SP__cGonzagoTimer__eastl__pair_SP__cSPCreatureBase___const_SP__cGonzagoTimer____eastl__pair_SP__cSPCreatureBase___const_SP__cGonzagoTimer____);
        unsigned int erase(SP::cSPCreatureBase * *);
        unsigned int count(SP::cSPCreatureBase * *);
        eastl::pair<eastl::rbtree_iterator_eastl__pair_SP__cSPCreatureBase___const_SP__cGonzagoTimer__eastl__pair_SP__cSPCreatureBase___const_SP__cGonzagoTimer____eastl__pair_SP__cSPCreatureBase___const_SP__cGonzagoTimer____,eastl::rbtree_iterator_eastl__pair_SP__cSPCreatureBase___const_SP__cGonzagoTimer__eastl__pair_SP__cSPCreatureBase___const_SP__cGonzagoTimer____eastl__pair_SP__cSPCreatureBase___const_SP__cGonzagoTimer____ > equal_range(SP::cSPCreatureBase * *);
        SP::cGonzagoTimer * operator[](SP::cSPCreatureBase * *);
        ~map_SP__cSPCreatureBase___SP__cGonzagoTimer_eastl__less_SP__cSPCreatureBase____eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(map_SP__cSPCreatureBase___SP__cGonzagoTimer_eastl__less_SP__cSPCreatureBase____eastl__allocator_) == 0x1c, "eastl::map_SP__cSPCreatureBase___SP__cGonzagoTimer_eastl__less_SP__cSPCreatureBase____eastl__allocator_ size mismatch vs pre-release PDB");
}
