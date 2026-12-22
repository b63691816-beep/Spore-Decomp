#pragma once
#include "checkerlib/matrix_3x3.h"
#include "checkerlib/vector_3.h"
#include "checkerlib/vector_4.h"
#include "nSPCreatureAnim/creature_part_caps.h"
#include "nSPCreatureAnim/deforms.h"
// Generated from App1.pdb TPI stream - type_index=0x151d3, size=0x44c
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
    class creature_body_static_data;
}
namespace nSPCreatureAnim {
    class creature_part_caps;
}
namespace nSPCreatureAnim {
    class deforms;
}

namespace nSPCreatureAnim {
    class creature_body_static_data
    {
    public:
        void Clear();
        char name[260];  // 0x0
        unsigned long instance_id;  // 0x104
        unsigned long group_id;  // 0x108
        checkerlib::vector_3 rest_center__SCALABLE;  // 0x10c
        checkerlib::vector_3 get_rest_center(float);
        const checkerlib::vector_3 * ref_rest_center() const;
        checkerlib::vector_3 * ref_rest_center();
        checkerlib::matrix_3x3 rest_orientation;  // 0x118
        checkerlib::matrix_3x3 rest_parent_rel_orientation;  // 0x13c
        checkerlib::vector_4 rest_orientation_q;  // 0x160
        checkerlib::vector_4 rest_parent_rel_orientation_q;  // 0x170
        checkerlib::vector_3 local_half_extents__SCALABLE;  // 0x180
        checkerlib::vector_3 get_local_half_extents(float);
        const checkerlib::vector_3 * ref_local_half_extents() const;
        checkerlib::vector_3 * ref_local_half_extents();
        checkerlib::vector_3 local_original_r__SCALABLE;  // 0x18c
        checkerlib::vector_3 get_local_original_r(float);
        const checkerlib::vector_3 * ref_local_original_r() const;
        checkerlib::vector_3 * ref_local_original_r();
        nSPCreatureAnim::creature_part_caps caps;  // 0x198
        unsigned long bidx;  // 0x238
        unsigned long parent_bidx;  // 0x23c
        unsigned long symmetric_bidx;  // 0x240
        unsigned long first_child_bidx;  // 0x244
        unsigned long num_children;  // 0x248
        unsigned long num_all_children;  // 0x24c
        nSPCreatureAnim::creature_body_static_data * parent;  // 0x250
        nSPCreatureAnim::creature_body_static_data * first_child;  // 0x254
        unsigned long bone_idx;  // 0x258
        char submesh_bone_name[260];  // 0x25c
        checkerlib::vector_3 submesh_origin__SCALABLE;  // 0x360
        checkerlib::vector_3 get_submesh_origin(float);
        const checkerlib::vector_3 * ref_submesh_origin() const;
        checkerlib::vector_3 * ref_submesh_origin();
        int submesh_idx;  // 0x36c
        bool8 left_handed;  // 0x370
        checkerlib::vector_3 local_joint_r__SCALABLE;  // 0x374
        checkerlib::vector_3 get_local_joint_r(float);
        const checkerlib::vector_3 * ref_local_joint_r() const;
        checkerlib::vector_3 * ref_local_joint_r();
        checkerlib::vector_3 parent_local_joint_r__SCALABLE;  // 0x380
        checkerlib::vector_3 get_parent_local_joint_r(float);
        const checkerlib::vector_3 * ref_parent_local_joint_r() const;
        checkerlib::vector_3 * ref_parent_local_joint_r();
        float workspace_radius__SCALABLE;  // 0x38c
        float get_workspace_radius(float);
        const float * ref_workspace_radius() const;
        float * ref_workspace_radius();
        float mass;  // 0x390
        float mass_subtree;  // 0x394
        float inertia_subtree;  // 0x398
        float jiggle_spring_strength;  // 0x39c
        float jiggle_damping;  // 0x3a0
        float block_scale;  // 0x3a4
        float block_scale_fraction;  // 0x3a8
        nSPCreatureAnim::deforms block_default_deforms;  // 0x3ac
        unsigned long mSoundIDFoot;  // 0x410
        unsigned long mSoundIDMouth;  // 0x414
        unsigned long mNearestSpineIdx;  // 0x418
        float mStraightLimbLength__SCALABLE;  // 0x41c
        float get_mStraightLimbLength(float);
        const float * ref_mStraightLimbLength() const;
        float * ref_mStraightLimbLength();
        float mRestLimbLength__SCALABLE;  // 0x420
        float get_mRestLimbLength(float);
        const float * ref_mRestLimbLength() const;
        float * ref_mRestLimbLength();
        float mHipHeight__SCALABLE;  // 0x424
        float get_mHipHeight(float);
        const float * ref_mHipHeight() const;
        float * ref_mHipHeight();
        unsigned long foot_chain_foot_bidx;  // 0x428
        unsigned long foot_chain_root_joint_bidx;  // 0x42c
        checkerlib::vector_3 foot_chain_rest_r__SCALABLE;  // 0x430
        checkerlib::vector_3 get_foot_chain_rest_r(float);
        const checkerlib::vector_3 * ref_foot_chain_rest_r() const;
        checkerlib::vector_3 * ref_foot_chain_rest_r();
        float foot_chain_rest_r_len__SCALABLE;  // 0x43c
        float get_foot_chain_rest_r_len(float);
        const float * ref_foot_chain_rest_r_len() const;
        float * ref_foot_chain_rest_r_len();
        checkerlib::vector_3 foot_chain_rest_vector;  // 0x440
        creature_body_static_data(const nSPCreatureAnim::creature_body_static_data *);
        creature_body_static_data();
    };

    static_assert(sizeof(creature_body_static_data) == 0x44c, "nSPCreatureAnim::creature_body_static_data size mismatch vs pre-release PDB");
}
