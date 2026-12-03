#pragma once
#include "SP/anim_planet_callback.h"
// Generated from App1.pdb TPI stream - type_index=0x31702, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class anim_planet_callback
    {
    public:
        static float sample(void *, const float *, float *, bool8);
    };

    static_assert(sizeof(anim_planet_callback) == 0x1, "SP::anim_planet_callback size mismatch vs pre-release PDB");
}
