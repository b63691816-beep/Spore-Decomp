#pragma once
namespace SP { class Obstacle; }
#include "eastl/binary_function_SP__Obstacle___SP__Obstacle___bool_.h"
// Generated from App1.pdb TPI stream - type_index=0xda53, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class equal_to_SP__Obstacle___ : public eastl::binary_function_SP__Obstacle___SP__Obstacle___bool_
    {
    public:
        bool8 operator()(SP::Obstacle * *, SP::Obstacle * *);
    };

    static_assert(sizeof(equal_to_SP__Obstacle___) == 0x1, "eastl::equal_to_SP__Obstacle___ size mismatch vs pre-release PDB");
}
