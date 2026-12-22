#pragma once
namespace SP { class tPoliticalIDPair; }
#include "eastl/binary_function_SP__tPoliticalIDPair_SP__tPoliticalIDPair_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x2b6a2, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class equal_to_SP__tPoliticalIDPair_ : public eastl::binary_function_SP__tPoliticalIDPair_SP__tPoliticalIDPair_bool_
    {
    public:
        bool8 operator()(const SP::tPoliticalIDPair *, const SP::tPoliticalIDPair *);
    };

    static_assert(sizeof(equal_to_SP__tPoliticalIDPair_) == 0x1, "eastl::equal_to_SP__tPoliticalIDPair_ size mismatch vs pre-release PDB");
}
