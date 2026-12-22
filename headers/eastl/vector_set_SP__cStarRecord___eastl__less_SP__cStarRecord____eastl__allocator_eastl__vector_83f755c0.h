#pragma once
namespace SP { class cStarRecord; }
namespace eastl { class allocator; }
namespace eastl { class less_SP__cStarRecord___; }
#include "eastl/less_SP__cStarRecord___.h"
#include "eastl/pair_SP__cStarRecord_____bool_.h"
#include "eastl/vector_SP__cStarRecord___eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x25f9c, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_set_SP__cStarRecord___eastl__less_SP__cStarRecord____eastl__allocator_eastl__vector_SP__cStarRecord___eastl__allocator___ : public eastl::vector_SP__cStarRecord___eastl__allocator_
    {
    protected:
        eastl::less_SP__cStarRecord___ mCompare;  // 0x10
    public:
        vector_set_SP__cStarRecord___eastl__less_SP__cStarRecord____eastl__allocator_eastl__vector_SP__cStarRecord___eastl__allocator___(const eastl::vector_set_SP__cStarRecord___eastl__less_SP__cStarRecord____eastl__allocator_eastl__vector_SP__cStarRecord___eastl__allocator___ *);
        vector_set_SP__cStarRecord___eastl__less_SP__cStarRecord____eastl__allocator_eastl__vector_SP__cStarRecord___eastl__allocator___(const eastl::less_SP__cStarRecord___ *, const eastl::allocator *);
        vector_set_SP__cStarRecord___eastl__less_SP__cStarRecord____eastl__allocator_eastl__vector_SP__cStarRecord___eastl__allocator___(const eastl::allocator *);
        vector_set_SP__cStarRecord___eastl__less_SP__cStarRecord____eastl__allocator_eastl__vector_SP__cStarRecord___eastl__allocator___();
        void swap(eastl::vector_set_SP__cStarRecord___eastl__less_SP__cStarRecord____eastl__allocator_eastl__vector_SP__cStarRecord___eastl__allocator___ *);
        eastl::less_SP__cStarRecord___ key_comp();
        eastl::less_SP__cStarRecord___ value_comp();
        SP::cStarRecord * * insert(SP::cStarRecord * *, SP::cStarRecord * *);
        eastl::pair_SP__cStarRecord_____bool_ insert(SP::cStarRecord * *);
        unsigned int erase(SP::cStarRecord * *);
        SP::cStarRecord * * erase(SP::cStarRecord * *, SP::cStarRecord * *);
        SP::cStarRecord * * find(SP::cStarRecord * *);
        SP::cStarRecord * * find(SP::cStarRecord * *) const;
        unsigned int count(SP::cStarRecord * *);
        SP::cStarRecord * * lower_bound(SP::cStarRecord * *);
        SP::cStarRecord * * lower_bound(SP::cStarRecord * *) const;
        SP::cStarRecord * * upper_bound(SP::cStarRecord * *);
        SP::cStarRecord * * upper_bound(SP::cStarRecord * *) const;
        eastl::pair<SP::cStarRecord * const *,SP::cStarRecord * const *> equal_range(SP::cStarRecord * *) const;
        eastl::pair<SP::cStarRecord * *,SP::cStarRecord * *> equal_range(SP::cStarRecord * *);
        ~vector_set_SP__cStarRecord___eastl__less_SP__cStarRecord____eastl__allocator_eastl__vector_SP__cStarRecord___eastl__allocator___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_set_SP__cStarRecord___eastl__less_SP__cStarRecord____eastl__allocator_eastl__vector_SP__cStarRecord___eastl__allocator___) == 0x14, "eastl::vector_set_SP__cStarRecord___eastl__less_SP__cStarRecord____eastl__allocator_eastl__vector_SP__cStarRecord___eastl__allocator___ size mismatch vs pre-release PDB");
}
