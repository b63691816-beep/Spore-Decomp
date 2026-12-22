#pragma once
#include "eastl/binary_function_cSPVector3_cSPVector3_bool_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x47c47, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class equal_to_cSPVector3_ : public eastl::binary_function_cSPVector3_cSPVector3_bool_
    {
    public:
        bool8 operator()(const cSPVector3 *, const cSPVector3 *);
    };

    static_assert(sizeof(equal_to_cSPVector3_) == 0x1, "eastl::equal_to_cSPVector3_ size mismatch vs pre-release PDB");
}
