#pragma once
namespace EA { class AutoRefCount_SP__cMWModel_; }
namespace SP { class cPlanet; }
namespace eastl { class allocator; }
namespace eastl { class less_SP__cPlanet___; }
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "eastl/less_SP__cPlanet___.h"
#include "eastl/pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel___.h"
#include "eastl/rbtree_SP__cPlanet___eastl__pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel____east_45e97d0a.h"
#include "eastl/rbtree_iterator_eastl__pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel____eastl__pa_c9645403.h"
// Generated from App1.pdb TPI stream - type_index=0x11fe8, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_SP__cPlanet___EA__AutoRefCount_SP__cMWModel__eastl__less_SP__cPlanet____eastl__allocator_ : public eastl::rbtree_SP__cPlanet___eastl__pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel____eastl__less_SP__cPlanet____eastl__allocator_eastl__use_first_eastl__pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel______1_1_
    {
    public:
        map_SP__cPlanet___EA__AutoRefCount_SP__cMWModel__eastl__less_SP__cPlanet____eastl__allocator_(const eastl::map_SP__cPlanet___EA__AutoRefCount_SP__cMWModel__eastl__less_SP__cPlanet____eastl__allocator_ *);
        map_SP__cPlanet___EA__AutoRefCount_SP__cMWModel__eastl__less_SP__cPlanet____eastl__allocator_(const eastl::less_SP__cPlanet___ *, const eastl::allocator *);
        map_SP__cPlanet___EA__AutoRefCount_SP__cMWModel__eastl__less_SP__cPlanet____eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_eastl__pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel____eastl__pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel______eastl__pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel______ erase(eastl::rbtree_iterator_eastl__pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel____eastl__pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel______eastl__pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel______, eastl::rbtree_iterator_eastl__pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel____eastl__pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel______eastl__pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel______);
        eastl::rbtree_iterator_eastl__pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel____eastl__pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel______eastl__pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel______ erase(eastl::rbtree_iterator_eastl__pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel____eastl__pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel______eastl__pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel______);
        unsigned int erase(SP::cPlanet * *);
        unsigned int count(SP::cPlanet * *);
        eastl::pair<eastl::rbtree_iterator_eastl__pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel____eastl__pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel______eastl__pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel______,eastl::rbtree_iterator_eastl__pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel____eastl__pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel______eastl__pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel______ > equal_range(SP::cPlanet * *);
        EA::AutoRefCount_SP__cMWModel_ * operator[](SP::cPlanet * *);
        ~map_SP__cPlanet___EA__AutoRefCount_SP__cMWModel__eastl__less_SP__cPlanet____eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(map_SP__cPlanet___EA__AutoRefCount_SP__cMWModel__eastl__less_SP__cPlanet____eastl__allocator_) == 0x1c, "eastl::map_SP__cPlanet___EA__AutoRefCount_SP__cMWModel__eastl__less_SP__cPlanet____eastl__allocator_ size mismatch vs pre-release PDB");
}
