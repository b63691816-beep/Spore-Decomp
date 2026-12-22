#pragma once
namespace SP { class cFruitGroup; }
namespace eastl { class allocator; }
namespace eastl { class less_SP__cFruitGroup___; }
#include "eastl/less_SP__cFruitGroup___.h"
#include "eastl/pair_SP__cFruitGroup_____SP__cFruitGroup_____.h"
#include "eastl/vector_SP__cFruitGroup___eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x28eb5, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_set_SP__cFruitGroup___eastl__less_SP__cFruitGroup____eastl__allocator_eastl__vector_SP__cFruitGroup___eastl__allocator___ : public eastl::vector_SP__cFruitGroup___eastl__allocator_
    {
    protected:
        eastl::less_SP__cFruitGroup___ mCompare;  // 0x10
    public:
        vector_set_SP__cFruitGroup___eastl__less_SP__cFruitGroup____eastl__allocator_eastl__vector_SP__cFruitGroup___eastl__allocator___(const eastl::vector_set_SP__cFruitGroup___eastl__less_SP__cFruitGroup____eastl__allocator_eastl__vector_SP__cFruitGroup___eastl__allocator___ *);
        vector_set_SP__cFruitGroup___eastl__less_SP__cFruitGroup____eastl__allocator_eastl__vector_SP__cFruitGroup___eastl__allocator___(const eastl::less_SP__cFruitGroup___ *, const eastl::allocator *);
        vector_set_SP__cFruitGroup___eastl__less_SP__cFruitGroup____eastl__allocator_eastl__vector_SP__cFruitGroup___eastl__allocator___(const eastl::allocator *);
        vector_set_SP__cFruitGroup___eastl__less_SP__cFruitGroup____eastl__allocator_eastl__vector_SP__cFruitGroup___eastl__allocator___();
        void swap(eastl::vector_set_SP__cFruitGroup___eastl__less_SP__cFruitGroup____eastl__allocator_eastl__vector_SP__cFruitGroup___eastl__allocator___ *);
        eastl::less_SP__cFruitGroup___ key_comp();
        eastl::less_SP__cFruitGroup___ value_comp();
        SP::cFruitGroup * * insert(SP::cFruitGroup * *, SP::cFruitGroup * *);
        eastl::pair<SP::cFruitGroup * *,bool> insert(SP::cFruitGroup * *);
        unsigned int erase(SP::cFruitGroup * *);
        SP::cFruitGroup * * erase(SP::cFruitGroup * *, SP::cFruitGroup * *);
        SP::cFruitGroup * * find(SP::cFruitGroup * *);
        SP::cFruitGroup * * find(SP::cFruitGroup * *) const;
        unsigned int count(SP::cFruitGroup * *);
        SP::cFruitGroup * * lower_bound(SP::cFruitGroup * *);
        SP::cFruitGroup * * lower_bound(SP::cFruitGroup * *) const;
        SP::cFruitGroup * * upper_bound(SP::cFruitGroup * *);
        SP::cFruitGroup * * upper_bound(SP::cFruitGroup * *) const;
        eastl::pair<SP::cFruitGroup * const *,SP::cFruitGroup * const *> equal_range(SP::cFruitGroup * *) const;
        eastl::pair_SP__cFruitGroup_____SP__cFruitGroup_____ equal_range(SP::cFruitGroup * *);
        ~vector_set_SP__cFruitGroup___eastl__less_SP__cFruitGroup____eastl__allocator_eastl__vector_SP__cFruitGroup___eastl__allocator___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_set_SP__cFruitGroup___eastl__less_SP__cFruitGroup____eastl__allocator_eastl__vector_SP__cFruitGroup___eastl__allocator___) == 0x14, "eastl::vector_set_SP__cFruitGroup___eastl__less_SP__cFruitGroup____eastl__allocator_eastl__vector_SP__cFruitGroup___eastl__allocator___ size mismatch vs pre-release PDB");
}
