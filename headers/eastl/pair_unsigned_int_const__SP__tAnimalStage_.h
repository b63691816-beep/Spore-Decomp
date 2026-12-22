#pragma once
#include "SP/tAnimalStage.h"
// Generated from App1.pdb TPI stream - type_index=0x1fbf0, size=0x68
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tAnimalStage;
}

namespace eastl {
    class pair_unsigned_int_const__SP__tAnimalStage_
    {
    public:
        const unsigned int first;  // 0x0
        SP::tAnimalStage second;  // 0x4
        pair_unsigned_int_const__SP__tAnimalStage_(const eastl::pair_unsigned_int_const__SP__tAnimalStage_ *);
        pair_unsigned_int_const__SP__tAnimalStage_(const unsigned int *, const SP::tAnimalStage *);
        pair_unsigned_int_const__SP__tAnimalStage_();
        ~pair_unsigned_int_const__SP__tAnimalStage_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_unsigned_int_const__SP__tAnimalStage_) == 0x68, "eastl::pair_unsigned_int_const__SP__tAnimalStage_ size mismatch vs pre-release PDB");
}
