#pragma once
#include "checkerlib/vector_3.h"
#include "checkerlib/vector_4.h"
// Generated from App1.pdb TPI stream - type_index=0x2a4e3, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace checkerlib {
    class vector_3;
}
namespace checkerlib {
    class vector_4;
}

namespace nSPCreatureAnim {
    class baked_animation_body_state
    {
    public:
        enum flags {
            OVERRIDE_GAIT = 1,
            KEYED_FOOT = 2,
        };
        unsigned long Flags;  // 0x0
        checkerlib::vector_3 pos;  // 0x4
        checkerlib::vector_4 rot;  // 0x10
        baked_animation_body_state(const nSPCreatureAnim::baked_animation_body_state *);
        baked_animation_body_state();
    };

    static_assert(sizeof(baked_animation_body_state) == 0x20, "nSPCreatureAnim::baked_animation_body_state size mismatch vs pre-release PDB");
}
