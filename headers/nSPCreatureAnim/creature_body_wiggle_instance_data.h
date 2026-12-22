#pragma once
#include "checkerlib/vector_3.h"
// Generated from App1.pdb TPI stream - type_index=0x14ca4, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace checkerlib {
    class vector_3;
}
namespace nSPCreatureAnim {
    class creature_body_wiggle_static_data;
}

namespace nSPCreatureAnim {
    class creature_body_wiggle_instance_data
    {
    public:
        const nSPCreatureAnim::creature_body_wiggle_static_data * static_data;  // 0x0
        bool8 enabled;  // 0x4
        bool8 force_override;  // 0x5
        checkerlib::vector_3 world_vel;  // 0x8
        checkerlib::vector_3 world_pos;  // 0x14
        checkerlib::vector_3 world_pos_old;  // 0x20
        creature_body_wiggle_instance_data(const nSPCreatureAnim::creature_body_wiggle_instance_data *);
        creature_body_wiggle_instance_data();
    };

    static_assert(sizeof(creature_body_wiggle_instance_data) == 0x2c, "nSPCreatureAnim::creature_body_wiggle_instance_data size mismatch vs pre-release PDB");
}
