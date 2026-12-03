#pragma once
#include "checkerlib/vector_3.h"
#include "checkerlib/vector_4.h"
// Generated from App1.pdb TPI stream - type_index=0x15299, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace checkerlib {
    class vector_3;
}
namespace checkerlib {
    class vector_4;
}

namespace nSPCreatureAnim {
    class creature_body_wiggle_static_data
    {
    public:
        unsigned long bidx;  // 0x0
        unsigned long root_bidx;  // 0x4
        unsigned long root_child_bidx;  // 0x8
        unsigned long appendage_num_bones;  // 0xc
        float appendage_length;  // 0x10
        float appendage_distance_from_root;  // 0x14
        float body_mass;  // 0x18
        checkerlib::vector_3 appendage_rest_pos_rel;  // 0x1c
        checkerlib::vector_4 appendage_rest_rot_rel;  // 0x28
        bool8 symmetric;  // 0x38
        creature_body_wiggle_static_data(const nSPCreatureAnim::creature_body_wiggle_static_data *);
        creature_body_wiggle_static_data();
    };

    static_assert(sizeof(creature_body_wiggle_static_data) == 0x3c, "nSPCreatureAnim::creature_body_wiggle_static_data size mismatch vs pre-release PDB");
}
