#pragma once
#include "nSPSkinner/cHashBase_nSPSkinner__edge_key_unsigned_int_15_.h"
#include "nSPSkinner/cHashBase_nSPSkinner__grid_key_nSPSkinner__eval_value_pair_15_.h"
#include "nSPSkinner/cHashBase_nSPSkinner__grid_key_unsigned_int_14_.h"
#include "nSPSkinner/cTessellator_cube.h"
// Generated from App1.pdb TPI stream - type_index=0x3a3a5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_nSPSkinner__cTessellator__cube___void_
    {
    protected:
        nSPSkinner::cTessellator_cube * mIterator;  // 0x0
    public:
        generic_iterator_nSPSkinner__cTessellator__cube___void_(const eastl::generic_iterator_nSPSkinner__cTessellator__cube___void_ *);
        generic_iterator_nSPSkinner__cTessellator__cube___void_(nSPSkinner::cTessellator_cube * *);
        generic_iterator_nSPSkinner__cTessellator__cube___void_();
        nSPSkinner::cTessellator_cube * operator*();
        nSPSkinner::cTessellator_cube * operator->();
        eastl::generic_iterator_nSPSkinner__cTessellator__cube___void_ operator++(int);
        eastl::generic_iterator_nSPSkinner__cTessellator__cube___void_ * operator++();
        eastl::generic_iterator_nSPSkinner__cTessellator__cube___void_ operator--(int);
        eastl::generic_iterator_nSPSkinner__cTessellator__cube___void_ * operator--();
        nSPSkinner::cTessellator_cube * operator[](const int *);
        eastl::generic_iterator_nSPSkinner__cTessellator__cube___void_ * operator+=(const int *);
        eastl::generic_iterator_nSPSkinner__cTessellator__cube___void_ operator+(const int *);
        eastl::generic_iterator_nSPSkinner__cTessellator__cube___void_ * operator-=(const int *);
        eastl::generic_iterator_nSPSkinner__cTessellator__cube___void_ operator-(const int *);
        nSPSkinner::cTessellator_cube * * base();
    };

    static_assert(sizeof(generic_iterator_nSPSkinner__cTessellator__cube___void_) == 0x4, "eastl::generic_iterator_nSPSkinner__cTessellator__cube___void_ size mismatch vs pre-release PDB");
}
