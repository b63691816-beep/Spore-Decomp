#pragma once
#include "eastl/binary_function_cSPVector3___cSPVector3___bool_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xdd36, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class compareVectors : public eastl::binary_function_cSPVector3___cSPVector3___bool_
    {
    public:
        bool8 operator()(const cSPVector3 *, const cSPVector3 *);
    };

    static_assert(sizeof(compareVectors) == 0x1, "SP::compareVectors size mismatch vs pre-release PDB");
}
