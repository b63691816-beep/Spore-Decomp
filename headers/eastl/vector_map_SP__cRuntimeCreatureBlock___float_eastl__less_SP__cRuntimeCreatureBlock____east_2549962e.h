#pragma once
namespace SP { class cRuntimeCreatureBlock; }
namespace eastl { class empty_void_; }
namespace eastl { class less_SP__cRuntimeCreatureBlock___; }
namespace eastl { class pair_SP__cRuntimeCreatureBlock___float_; }
#include "eastl/empty_void_.h"
#include "eastl/fixed_vector_eastl__pair_SP__cRuntimeCreatureBlock___float__8_1_.h"
#include "eastl/less_SP__cRuntimeCreatureBlock___.h"
#include "eastl/map_value_compare_SP__cRuntimeCreatureBlock___eastl__pair_SP__cRuntimeCreatureBlock___floa_126a2480.h"
#include "eastl/pair_SP__cRuntimeCreatureBlock___float_.h"
// Generated from App1.pdb TPI stream - type_index=0x39f90, size=0x58
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_map_SP__cRuntimeCreatureBlock___float_eastl__less_SP__cRuntimeCreatureBlock____eastl__empty_void__eastl__fixed_vector_eastl__pair_SP__cRuntimeCreatureBlock___float__8_1___ : public eastl::fixed_vector_eastl__pair_SP__cRuntimeCreatureBlock___float__8_1_
    {
    protected:
        eastl::map_value_compare_SP__cRuntimeCreatureBlock___eastl__pair_SP__cRuntimeCreatureBlock___float__eastl__less_SP__cRuntimeCreatureBlock_____ mCompare;  // 0x54
    public:
        vector_map_SP__cRuntimeCreatureBlock___float_eastl__less_SP__cRuntimeCreatureBlock____eastl__empty_void__eastl__fixed_vector_eastl__pair_SP__cRuntimeCreatureBlock___float__8_1___(const eastl::vector_map_SP__cRuntimeCreatureBlock___float_eastl__less_SP__cRuntimeCreatureBlock____eastl__empty_void__eastl__fixed_vector_eastl__pair_SP__cRuntimeCreatureBlock___float__8_1___ *);
        vector_map_SP__cRuntimeCreatureBlock___float_eastl__less_SP__cRuntimeCreatureBlock____eastl__empty_void__eastl__fixed_vector_eastl__pair_SP__cRuntimeCreatureBlock___float__8_1___(const eastl::less_SP__cRuntimeCreatureBlock___ *, const eastl::empty_void_ *);
        vector_map_SP__cRuntimeCreatureBlock___float_eastl__less_SP__cRuntimeCreatureBlock____eastl__empty_void__eastl__fixed_vector_eastl__pair_SP__cRuntimeCreatureBlock___float__8_1___(const eastl::empty_void_ *);
        vector_map_SP__cRuntimeCreatureBlock___float_eastl__less_SP__cRuntimeCreatureBlock____eastl__empty_void__eastl__fixed_vector_eastl__pair_SP__cRuntimeCreatureBlock___float__8_1___();
        void swap(eastl::vector_map_SP__cRuntimeCreatureBlock___float_eastl__less_SP__cRuntimeCreatureBlock____eastl__empty_void__eastl__fixed_vector_eastl__pair_SP__cRuntimeCreatureBlock___float__8_1___ *);
        eastl::less_SP__cRuntimeCreatureBlock___ key_comp();
        eastl::map_value_compare_SP__cRuntimeCreatureBlock___eastl__pair_SP__cRuntimeCreatureBlock___float__eastl__less_SP__cRuntimeCreatureBlock_____ value_comp();
        eastl::pair_SP__cRuntimeCreatureBlock___float_ * insert(eastl::pair_SP__cRuntimeCreatureBlock___float_ *, const eastl::pair_SP__cRuntimeCreatureBlock___float_ *);
        eastl::pair<eastl::pair_SP__cRuntimeCreatureBlock___float_ *,bool> insert(const eastl::pair_SP__cRuntimeCreatureBlock___float_ *);
        unsigned int erase(SP::cRuntimeCreatureBlock * *);
        eastl::pair_SP__cRuntimeCreatureBlock___float_ * erase(eastl::pair_SP__cRuntimeCreatureBlock___float_ *, eastl::pair_SP__cRuntimeCreatureBlock___float_ *);
        eastl::pair_SP__cRuntimeCreatureBlock___float_ * erase(eastl::pair_SP__cRuntimeCreatureBlock___float_ *);
        const eastl::pair_SP__cRuntimeCreatureBlock___float_ * find(SP::cRuntimeCreatureBlock * *) const;
        eastl::pair_SP__cRuntimeCreatureBlock___float_ * find(SP::cRuntimeCreatureBlock * *);
        unsigned int count(SP::cRuntimeCreatureBlock * *);
        const eastl::pair_SP__cRuntimeCreatureBlock___float_ * lower_bound(SP::cRuntimeCreatureBlock * *) const;
        eastl::pair_SP__cRuntimeCreatureBlock___float_ * lower_bound(SP::cRuntimeCreatureBlock * *);
        const eastl::pair_SP__cRuntimeCreatureBlock___float_ * upper_bound(SP::cRuntimeCreatureBlock * *) const;
        eastl::pair_SP__cRuntimeCreatureBlock___float_ * upper_bound(SP::cRuntimeCreatureBlock * *);
        eastl::pair<eastl::pair_SP__cRuntimeCreatureBlock___float_ const *,eastl::pair_SP__cRuntimeCreatureBlock___float_ const *> equal_range(SP::cRuntimeCreatureBlock * *) const;
        eastl::pair<eastl::pair_SP__cRuntimeCreatureBlock___float_ *,eastl::pair_SP__cRuntimeCreatureBlock___float_ *> equal_range(SP::cRuntimeCreatureBlock * *);
        float * operator[](SP::cRuntimeCreatureBlock * *);
        ~vector_map_SP__cRuntimeCreatureBlock___float_eastl__less_SP__cRuntimeCreatureBlock____eastl__empty_void__eastl__fixed_vector_eastl__pair_SP__cRuntimeCreatureBlock___float__8_1___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_map_SP__cRuntimeCreatureBlock___float_eastl__less_SP__cRuntimeCreatureBlock____eastl__empty_void__eastl__fixed_vector_eastl__pair_SP__cRuntimeCreatureBlock___float__8_1___) == 0x58, "eastl::vector_map_SP__cRuntimeCreatureBlock___float_eastl__less_SP__cRuntimeCreatureBlock____eastl__empty_void__eastl__fixed_vector_eastl__pair_SP__cRuntimeCreatureBlock___float__8_1___ size mismatch vs pre-release PDB");
}
