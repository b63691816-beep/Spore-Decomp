#pragma once
namespace EA { namespace Swarm { class cDistributeEffect; }}
namespace eastl { class allocator; }
namespace eastl { class less_EA__Swarm__cDistributeEffect___; }
#include "eastl/less_EA__Swarm__cDistributeEffect___.h"
#include "eastl/rbtree_EA__Swarm__cDistributeEffect___EA__Swarm__cDistributeEffect___eastl__less_EA__Swarm_ed1410d7.h"
// Generated from App1.pdb TPI stream - type_index=0x24fe2, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class set_EA__Swarm__cDistributeEffect___eastl__less_EA__Swarm__cDistributeEffect____eastl__allocator_ : public eastl::rbtree_EA__Swarm__cDistributeEffect___EA__Swarm__cDistributeEffect___eastl__less_EA__Swarm__cDistributeEffect____eastl__allocator_eastl__use_self_EA__Swarm__cDistributeEffect____0_1_
    {
    public:
        set_EA__Swarm__cDistributeEffect___eastl__less_EA__Swarm__cDistributeEffect____eastl__allocator_(const eastl::set_EA__Swarm__cDistributeEffect___eastl__less_EA__Swarm__cDistributeEffect____eastl__allocator_ *);
        set_EA__Swarm__cDistributeEffect___eastl__less_EA__Swarm__cDistributeEffect____eastl__allocator_(const eastl::less_EA__Swarm__cDistributeEffect___ *, const eastl::allocator *);
        set_EA__Swarm__cDistributeEffect___eastl__less_EA__Swarm__cDistributeEffect____eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator<EA::Swarm::cDistributeEffect *,EA::Swarm::cDistributeEffect * const *,EA::Swarm::cDistributeEffect * const &> erase(eastl::rbtree_iterator<EA::Swarm::cDistributeEffect *,EA::Swarm::cDistributeEffect * const *,EA::Swarm::cDistributeEffect * const &>, eastl::rbtree_iterator<EA::Swarm::cDistributeEffect *,EA::Swarm::cDistributeEffect * const *,EA::Swarm::cDistributeEffect * const &>);
        eastl::rbtree_iterator<EA::Swarm::cDistributeEffect *,EA::Swarm::cDistributeEffect * const *,EA::Swarm::cDistributeEffect * const &> erase(eastl::rbtree_iterator<EA::Swarm::cDistributeEffect *,EA::Swarm::cDistributeEffect * const *,EA::Swarm::cDistributeEffect * const &>);
        unsigned int erase(EA::Swarm::cDistributeEffect * *);
        unsigned int count(EA::Swarm::cDistributeEffect * *);
        eastl::pair<eastl::rbtree_iterator<EA::Swarm::cDistributeEffect *,EA::Swarm::cDistributeEffect * const *,EA::Swarm::cDistributeEffect * const &>,eastl::rbtree_iterator<EA::Swarm::cDistributeEffect *,EA::Swarm::cDistributeEffect * const *,EA::Swarm::cDistributeEffect * const &> > equal_range(EA::Swarm::cDistributeEffect * *);
        ~set_EA__Swarm__cDistributeEffect___eastl__less_EA__Swarm__cDistributeEffect____eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(set_EA__Swarm__cDistributeEffect___eastl__less_EA__Swarm__cDistributeEffect____eastl__allocator_) == 0x1c, "eastl::set_EA__Swarm__cDistributeEffect___eastl__less_EA__Swarm__cDistributeEffect____eastl__allocator_ size mismatch vs pre-release PDB");
}
