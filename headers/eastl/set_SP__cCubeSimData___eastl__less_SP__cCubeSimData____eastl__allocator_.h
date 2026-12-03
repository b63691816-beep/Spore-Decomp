#pragma once
namespace SP { class cCubeSimData; }
namespace eastl { class allocator; }
namespace eastl { class less_SP__cCubeSimData___; }
#include "eastl/less_SP__cCubeSimData___.h"
#include "eastl/rbtree_SP__cCubeSimData___SP__cCubeSimData___eastl__less_SP__cCubeSimData____eastl__alloca_5fb0c160.h"
#include "eastl/rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___.h"
#include "eastl/use_self_SP__cCubeSimData___.h"
// Generated from App1.pdb TPI stream - type_index=0x29742, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class set_SP__cCubeSimData___eastl__less_SP__cCubeSimData____eastl__allocator_ : public eastl::rbtree_SP__cCubeSimData___SP__cCubeSimData___eastl__less_SP__cCubeSimData____eastl__allocator_eastl__use_self_SP__cCubeSimData____0_1_
    {
    public:
        set_SP__cCubeSimData___eastl__less_SP__cCubeSimData____eastl__allocator_(const eastl::set_SP__cCubeSimData___eastl__less_SP__cCubeSimData____eastl__allocator_ *);
        set_SP__cCubeSimData___eastl__less_SP__cCubeSimData____eastl__allocator_(const eastl::less_SP__cCubeSimData___ *, const eastl::allocator *);
        set_SP__cCubeSimData___eastl__less_SP__cCubeSimData____eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___ erase(eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___, eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___);
        eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___ erase(eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___);
        unsigned int erase(SP::cCubeSimData * *);
        unsigned int count(SP::cCubeSimData * *);
        eastl::pair<eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___,eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___ > equal_range(SP::cCubeSimData * *);
        ~set_SP__cCubeSimData___eastl__less_SP__cCubeSimData____eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(set_SP__cCubeSimData___eastl__less_SP__cCubeSimData____eastl__allocator_) == 0x1c, "eastl::set_SP__cCubeSimData___eastl__less_SP__cCubeSimData____eastl__allocator_ size mismatch vs pre-release PDB");
}
