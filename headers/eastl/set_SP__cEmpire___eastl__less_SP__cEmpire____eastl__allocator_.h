#pragma once
namespace SP { class cEmpire; }
namespace eastl { class allocator; }
namespace eastl { class less_SP__cEmpire___; }
#include "eastl/less_SP__cEmpire___.h"
#include "eastl/rbtree_SP__cEmpire___SP__cEmpire___eastl__less_SP__cEmpire____eastl__allocator_eastl__use__666a1103.h"
#include "eastl/rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___.h"
#include "eastl/use_self_SP__cEmpire___.h"
// Generated from App1.pdb TPI stream - type_index=0x24d62, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class set_SP__cEmpire___eastl__less_SP__cEmpire____eastl__allocator_ : public eastl::rbtree_SP__cEmpire___SP__cEmpire___eastl__less_SP__cEmpire____eastl__allocator_eastl__use_self_SP__cEmpire____0_1_
    {
    public:
        set_SP__cEmpire___eastl__less_SP__cEmpire____eastl__allocator_(const eastl::set_SP__cEmpire___eastl__less_SP__cEmpire____eastl__allocator_ *);
        set_SP__cEmpire___eastl__less_SP__cEmpire____eastl__allocator_(const eastl::less_SP__cEmpire___ *, const eastl::allocator *);
        set_SP__cEmpire___eastl__less_SP__cEmpire____eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___ erase(eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___, eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___);
        eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___ erase(eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___);
        unsigned int erase(SP::cEmpire * *);
        unsigned int count(SP::cEmpire * *);
        eastl::pair<eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___,eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___ > equal_range(SP::cEmpire * *);
        ~set_SP__cEmpire___eastl__less_SP__cEmpire____eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(set_SP__cEmpire___eastl__less_SP__cEmpire____eastl__allocator_) == 0x1c, "eastl::set_SP__cEmpire___eastl__less_SP__cEmpire____eastl__allocator_ size mismatch vs pre-release PDB");
}
