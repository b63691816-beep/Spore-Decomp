#pragma once
#include "checkerlib/matrix_3x3.h"
#include "checkerlib/vector_3.h"
#include "checkerlib/vector_4.h"
#include "nSPCreatureAnim/deforms.h"
#include "nSPCreatureAnim/goal_pos_rot.h"
#include "nSPCreatureAnim/ik_goals_data.h"
// Generated from App1.pdb TPI stream - type_index=0x14bd9, size=0x2b0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace checkerlib {
    class matrix_3x3;
}
namespace checkerlib {
    class vector_3;
}
namespace checkerlib {
    class vector_4;
}
namespace nSPCreatureAnim {
    class creature_body_instance_data;
}
namespace nSPCreatureAnim {
    class creature_body_static_data;
}
namespace nSPCreatureAnim {
    class creature_instance_data;
}
namespace nSPCreatureAnim {
    class deforms;
}
namespace nSPCreatureAnim {
    class goal_pos_rot;
}
namespace nSPCreatureAnim {
    class ik_constraint;
}
namespace nSPCreatureAnim {
    class ik_goals_data;
}

namespace nSPCreatureAnim {
    class creature_body_instance_data
    {
    public:
        enum goal_owner_type {
            GOAL_OWNER_ANIM = 0,
            GOAL_OWNER_GAIT = 1,
            GOAL_OWNER_ROOT = 2,
            GOAL_OWNER_GROUND = 3,
            GOAL_OWNER_WIGGLES = 4,
            MAX_GOAL_OWNERS = 5,
        };
        const nSPCreatureAnim::creature_body_static_data * static_data;  // 0x0
        nSPCreatureAnim::creature_instance_data * creature;  // 0x4
        nSPCreatureAnim::creature_body_instance_data * parent;  // 0x8
        nSPCreatureAnim::creature_body_instance_data * first_child;  // 0xc
        checkerlib::vector_3 center;  // 0x10
        checkerlib::matrix_3x3 orientation;  // 0x1c
        checkerlib::vector_3 velocity;  // 0x40
        checkerlib::vector_3 smoothed_center;  // 0x4c
        float goal_owner_weights[5];  // 0x58  (was [20] in PDB dump: dim was bytes, sizeof(float)=4)
        bool8 goal_override_gait;  // 0x6c
        bool8 goal_keyed_foot;  // 0x6d
        nSPCreatureAnim::goal_pos_rot goal;  // 0x70
        nSPCreatureAnim::deforms goal_deforms;  // 0x94
        checkerlib::vector_3 ik_center;  // 0xf8
        checkerlib::matrix_3x3 ik_orientation;  // 0x104
        nSPCreatureAnim::ik_goals_data ik_goals;  // 0x128
        long jiggle_counter;  // 0x12c
        checkerlib::vector_4 jiggle_rel_orientation;  // 0x130
        checkerlib::vector_3 jiggle_angular_vel;  // 0x140
        checkerlib::vector_3 jiggle_torque;  // 0x14c
        checkerlib::vector_3 jiggle_saved_ik_center_ws;  // 0x158
        checkerlib::vector_4 jiggle_saved_ik_orientation_ws;  // 0x164
        checkerlib::vector_3 ik_particle;  // 0x174
        checkerlib::vector_3 ik_particle_rest;  // 0x180
        checkerlib::vector_3 ik_particle_goal;  // 0x18c
        checkerlib::vector_3 ik_particle_solved;  // 0x198
        bool8 ik_limb_aimed;  // 0x1a4
        checkerlib::matrix_3x3 ik_orientation_rest;  // 0x1a8
        float ik_invmass;  // 0x1cc
        float ik_parent_length;  // 0x1d0
        checkerlib::vector_3 ik_parent_r_rest;  // 0x1d4
        unsigned long ik_num_active_children;  // 0x1e0
        unsigned long ik_goal_to_spine_num;  // 0x1e4
        unsigned long ik_constraint_idx;  // 0x1e8
        unsigned long ik_constraint_num;  // 0x1ec
        bool8 ik_in_constraint;  // 0x1f0
        bool8 ik_in_spine;  // 0x1f1
        bool8 ik_delegate_goals;  // 0x1f2
        float ik_inherit_goals;  // 0x1f4
        nSPCreatureAnim::ik_constraint * ik_own_spine_constraint;  // 0x1f8
        nSPCreatureAnim::ik_constraint * ik_end_spine_constraint;  // 0x1fc
        checkerlib::vector_3 ik_spine_spline_secant_tangent_rest;  // 0x200
        float ik_spine_t;  // 0x20c
        checkerlib::vector_3 ik_spine_local_pos;  // 0x210
        checkerlib::vector_3 ik_spine_pos;  // 0x21c
        checkerlib::matrix_3x3 ik_spine_local_rot;  // 0x228
        checkerlib::matrix_3x3 ik_rel_orientation_1_0;  // 0x24c
        float ik_damping_percentage;  // 0x270
        checkerlib::vector_3 blend_pos;  // 0x274
        checkerlib::vector_4 blend_rot;  // 0x280
        float floored_weight;  // 0x290
        bool8 is_pseudo_foot;  // 0x294
        bool8 known_ground_pos;  // 0x295
        checkerlib::vector_3 ground_pos;  // 0x298
        checkerlib::vector_3 ground_normal;  // 0x2a4
        void Clear();
        creature_body_instance_data(const nSPCreatureAnim::creature_body_instance_data *);
        creature_body_instance_data();
        void SetGoalPosRot(float, const checkerlib::vector_3 *, const checkerlib::vector_4 *);
    };

    static_assert(sizeof(creature_body_instance_data) == 0x2b0, "nSPCreatureAnim::creature_body_instance_data size mismatch vs pre-release PDB");
}
