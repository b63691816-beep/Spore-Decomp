#pragma once
#include "checkerlib/matrix_3x3.h"
#include "checkerlib/vector_3.h"
// Generated from App1.pdb TPI stream - type_index=0x152b8, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace checkerlib {
    class matrix_3x3;
}
namespace checkerlib {
    class vector_3;
}

namespace eastl {
    class pair_checkerlib__matrix_3x3_checkerlib__vector_3_
    {
    public:
        checkerlib::matrix_3x3 first;  // 0x0
        checkerlib::vector_3 second;  // 0x24
        pair_checkerlib__matrix_3x3_checkerlib__vector_3_(const eastl::pair_checkerlib__matrix_3x3_checkerlib__vector_3_ *);
        pair_checkerlib__matrix_3x3_checkerlib__vector_3_(const checkerlib::matrix_3x3 *, const checkerlib::vector_3 *);
        pair_checkerlib__matrix_3x3_checkerlib__vector_3_();
    };

    static_assert(sizeof(pair_checkerlib__matrix_3x3_checkerlib__vector_3_) == 0x30, "eastl::pair_checkerlib__matrix_3x3_checkerlib__vector_3_ size mismatch vs pre-release PDB");
}
