#pragma once
#include "checkerlib/vector_3.h"
// Generated from App1.pdb TPI stream - type_index=0x14bff, size=0xe4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace checkerlib {
    class vector_3;
}
namespace nSPCreatureAnim {
    class creature_body_instance_data;
}
namespace nSPCreatureAnim {
    class ik_constraint;
}

namespace nSPCreatureAnim {
    class ik_constraint
    {
    public:
        enum flags {
            FLAG_SPINE = 1,
            FLAG_MULTI_BRANCH_BASE = 2,
            FLAG_MULTI_BRANCH_CHILD = 4,
            FLAG_SPINE_REST_POSE = 8,
            FLAG_SPINE_GOAL_POSE = 16,
            FLAG_CROSS_CHILD = 32,
            FLAG_PARENT = 64,
            FLAG_INFO = 128,
            FLAG_LIMB_GOAL_TO_SPINE = 256,
            FLAG_LIMB_PASS = 512,
            FLAG_USE_SOFT_LIMITS = 1024,
            FLAG_SPINE_IS_CURVY = 2048,
        };
        class altitude_info
        {
        public:
            nSPCreatureAnim::creature_body_instance_data * b;  // 0x0
            float rest_length;  // 0x4
            bool8 enforce;  // 0x8
        };
        class __unnamed
        {
        public:
            checkerlib::vector_3 tangent;  // 0x0
            checkerlib::vector_3 acceleration;  // 0xc
            checkerlib::vector_3 frame_tangent;  // 0x18
            checkerlib::vector_3 frame_normal;  // 0x24
        };
        nSPCreatureAnim::creature_body_instance_data * b_i;  // 0x0
        nSPCreatureAnim::creature_body_instance_data * b_j;  // 0x4
        checkerlib::vector_3 * p_i;  // 0x8
        checkerlib::vector_3 * p_j;  // 0xc
        float rest_length;  // 0x10
        nSPCreatureAnim::ik_constraint::__unnamed spine_spline_i;  // 0x14
        nSPCreatureAnim::ik_constraint::__unnamed spine_spline_j;  // 0x44
        checkerlib::vector_3 chord;  // 0x74
        float inv_chord_length;  // 0x80
        float invmass_i;  // 0x84
        float invmass_j;  // 0x88
        unsigned long Flags;  // 0x8c
        float soft_s_min;  // 0x90
        float soft_s_max;  // 0x94
        float soft_delta_min;  // 0x98
        float soft_delta_max;  // 0x9c
        float spine_chord_rest_length;  // 0xa0
        int spine_count;  // 0xa4
        nSPCreatureAnim::ik_constraint * multi_branch_base_start;  // 0xa8
        nSPCreatureAnim::ik_constraint * multi_branch_child_next;  // 0xac
        nSPCreatureAnim::ik_constraint::altitude_info altitude[4];  // 0xb0  (was [48] in PDB dump: dim was bytes, sizeof(altitude_info)=12)
        int num_altitudes;  // 0xe0
        ik_constraint(const nSPCreatureAnim::ik_constraint *);
        ik_constraint();
        ik_constraint(nSPCreatureAnim::creature_body_instance_data *, checkerlib::vector_3 *, float, nSPCreatureAnim::creature_body_instance_data *, checkerlib::vector_3 *, float, float, unsigned long);
        ik_constraint(nSPCreatureAnim::creature_body_instance_data *, nSPCreatureAnim::creature_body_instance_data *, float, unsigned long);
    };

    static_assert(sizeof(ik_constraint) == 0xe4, "nSPCreatureAnim::ik_constraint size mismatch vs pre-release PDB");
}
