#pragma once
#include "SP/cSpeciesArchetype.h"
// Generated from App1.pdb TPI stream - type_index=0x1419d, size=0x418
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSpeciesArchetype;
}

namespace eastl {
    class pair_unsigned_int_const__SP__cSpeciesArchetype_
    {
    public:
        const unsigned int first;  // 0x0
        SP::cSpeciesArchetype second;  // 0x4
        pair_unsigned_int_const__SP__cSpeciesArchetype_(const eastl::pair_unsigned_int_const__SP__cSpeciesArchetype_ *);
        pair_unsigned_int_const__SP__cSpeciesArchetype_(const unsigned int *, const SP::cSpeciesArchetype *);
        pair_unsigned_int_const__SP__cSpeciesArchetype_();
        ~pair_unsigned_int_const__SP__cSpeciesArchetype_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_unsigned_int_const__SP__cSpeciesArchetype_) == 0x418, "eastl::pair_unsigned_int_const__SP__cSpeciesArchetype_ size mismatch vs pre-release PDB");
}
