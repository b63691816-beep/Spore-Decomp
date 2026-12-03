#pragma once
namespace SP { class cSpeciesProfile; }
#include "eastl/binary_function_SP__cSpeciesProfile_const___SP__cSpeciesProfile_const___bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x26c36, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class equal_to_SP__cSpeciesProfile_const___ : public eastl::binary_function_SP__cSpeciesProfile_const___SP__cSpeciesProfile_const___bool_
    {
    public:
        bool8 operator()(const SP::cSpeciesProfile * *, const SP::cSpeciesProfile * *);
    };

    static_assert(sizeof(equal_to_SP__cSpeciesProfile_const___) == 0x1, "eastl::equal_to_SP__cSpeciesProfile_const___ size mismatch vs pre-release PDB");
}
