#pragma once
namespace eastl { class fixed_vector_unsigned_int_4_1_; }
#include "eastl/fixed_vector_unsigned_int_4_1_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x3522a, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace eastl {
    class pair_cSPVector3_eastl__fixed_vector_unsigned_int_4_1___
    {
    public:
        cSPVector3 first;  // 0x0
        eastl::fixed_vector_unsigned_int_4_1_ second;  // 0xc
        pair_cSPVector3_eastl__fixed_vector_unsigned_int_4_1___(const eastl::pair_cSPVector3_eastl__fixed_vector_unsigned_int_4_1___ *);
        pair_cSPVector3_eastl__fixed_vector_unsigned_int_4_1___(const cSPVector3 *, const eastl::fixed_vector_unsigned_int_4_1_ *);
        pair_cSPVector3_eastl__fixed_vector_unsigned_int_4_1___();
        ~pair_cSPVector3_eastl__fixed_vector_unsigned_int_4_1___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_cSPVector3_eastl__fixed_vector_unsigned_int_4_1___) == 0x30, "eastl::pair_cSPVector3_eastl__fixed_vector_unsigned_int_4_1___ size mismatch vs pre-release PDB");
}
