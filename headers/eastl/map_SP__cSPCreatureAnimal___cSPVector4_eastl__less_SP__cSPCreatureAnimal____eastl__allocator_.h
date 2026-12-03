#pragma once
namespace SP { class cSPCreatureAnimal; }
namespace eastl { class allocator; }
namespace eastl { class less_SP__cSPCreatureAnimal___; }
#include "eastl/less_SP__cSPCreatureAnimal___.h"
#include "eastl/pair_SP__cSPCreatureAnimal___const_cSPVector4_.h"
#include "eastl/rbtree_SP__cSPCreatureAnimal___eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4__eastl_df9ae391.h"
#include "eastl/rbtree_iterator_eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4__eastl__pair_SP__cSPC_75030606.h"
#include "eastl/use_first_eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4___.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x26f46, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_SP__cSPCreatureAnimal___cSPVector4_eastl__less_SP__cSPCreatureAnimal____eastl__allocator_ : public eastl::rbtree_SP__cSPCreatureAnimal___eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4__eastl__less_SP__cSPCreatureAnimal____eastl__allocator_eastl__use_first_eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4____1_1_
    {
    public:
        map_SP__cSPCreatureAnimal___cSPVector4_eastl__less_SP__cSPCreatureAnimal____eastl__allocator_(const eastl::map_SP__cSPCreatureAnimal___cSPVector4_eastl__less_SP__cSPCreatureAnimal____eastl__allocator_ *);
        map_SP__cSPCreatureAnimal___cSPVector4_eastl__less_SP__cSPCreatureAnimal____eastl__allocator_(const eastl::less_SP__cSPCreatureAnimal___ *, const eastl::allocator *);
        map_SP__cSPCreatureAnimal___cSPVector4_eastl__less_SP__cSPCreatureAnimal____eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4__eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4____eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4____ erase(eastl::rbtree_iterator_eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4__eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4____eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4____, eastl::rbtree_iterator_eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4__eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4____eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4____);
        eastl::rbtree_iterator_eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4__eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4____eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4____ erase(eastl::rbtree_iterator_eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4__eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4____eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4____);
        unsigned int erase(SP::cSPCreatureAnimal * *);
        unsigned int count(SP::cSPCreatureAnimal * *);
        eastl::pair<eastl::rbtree_iterator_eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4__eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4____eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4____,eastl::rbtree_iterator_eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4__eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4____eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4____ > equal_range(SP::cSPCreatureAnimal * *);
        cSPVector4 * operator[](SP::cSPCreatureAnimal * *);
        ~map_SP__cSPCreatureAnimal___cSPVector4_eastl__less_SP__cSPCreatureAnimal____eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(map_SP__cSPCreatureAnimal___cSPVector4_eastl__less_SP__cSPCreatureAnimal____eastl__allocator_) == 0x1c, "eastl::map_SP__cSPCreatureAnimal___cSPVector4_eastl__less_SP__cSPCreatureAnimal____eastl__allocator_ size mismatch vs pre-release PDB");
}
