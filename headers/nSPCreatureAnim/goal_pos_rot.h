#pragma once
#include "checkerlib/vector_3.h"
#include "checkerlib/vector_4.h"
// Generated from App1.pdb TPI stream - type_index=0x14b97, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace checkerlib {
    class vector_3;
}
namespace checkerlib {
    class vector_4;
}

namespace nSPCreatureAnim {
    class goal_pos_rot
    {
    public:
        checkerlib::vector_3 pos;  // 0x0
        float pos_weight;  // 0xc
        checkerlib::vector_4 rot;  // 0x10
        float rot_weight;  // 0x20
        void Clear();
        goal_pos_rot(const nSPCreatureAnim::goal_pos_rot *);
        goal_pos_rot();
    };

    static_assert(sizeof(goal_pos_rot) == 0x24, "nSPCreatureAnim::goal_pos_rot size mismatch vs pre-release PDB");
}
