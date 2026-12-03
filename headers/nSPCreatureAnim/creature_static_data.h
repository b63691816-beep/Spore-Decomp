#pragma once
#include "checkerlib/vector_3.h"
namespace nSPCreatureAnim { class creature_body_static_data; }
namespace nSPCreatureAnim { class creature_body_wiggle_static_data; }
#include "eastl/pair_checkerlib__matrix_3x3_checkerlib__vector_3_.h"
#include "eastl/vector_eastl__pair_checkerlib__matrix_3x3_checkerlib__vector_3__eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPCreatureAnim__creature_body_static_data_eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPCreatureAnim__creature_body_wiggle_static_data_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x15200, size=0x3c8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace checkerlib {
    class vector_3;
}

namespace nSPCreatureAnim {
    class creature_static_data
    {
    public:
        wchar_t name[260];  // 0x0  (was [520] in PDB dump: dim was bytes, sizeof(wchar_t)=2)
        char filename[260];  // 0x208
        uint64 uid;  // 0x310
        unsigned long instance_id;  // 0x318
        unsigned long group_id;  // 0x31c
        unsigned long type_id;  // 0x320
        checkerlib::vector_3 skin_colors[3];  // 0x324  (was [36] in PDB dump: dim was bytes, sizeof(checkerlib::vector_3)=12)
        long RefCount;  // 0x348
        long AddRef();
        long Release();
        unsigned long BranchPredicates;  // 0x34c
        unsigned long ComputedBranchPredicates;  // 0x350
        checkerlib::vector_3 local_aabb_origin__SCALABLE;  // 0x354
        checkerlib::vector_3 get_local_aabb_origin(float);
        const checkerlib::vector_3 * ref_local_aabb_origin() const;
        checkerlib::vector_3 * ref_local_aabb_origin();
        checkerlib::vector_3 local_aabb_extent__SCALABLE;  // 0x360
        checkerlib::vector_3 get_local_aabb_extent(float);
        const checkerlib::vector_3 * ref_local_aabb_extent() const;
        checkerlib::vector_3 * ref_local_aabb_extent();
        float aabb_size__SCALABLE;  // 0x36c
        float get_aabb_size(float);
        const float * ref_aabb_size() const;
        float * ref_aabb_size();
        float mAvgLegLength__SCALABLE;  // 0x370
        float get_mAvgLegLength(float);
        const float * ref_mAvgLegLength() const;
        float * ref_mAvgLegLength();
        unsigned long submesh_root_bone_idx;  // 0x374
        unsigned long num_bones_with_mesh_parts;  // 0x378
        bool8 block_default_deforms_hack;  // 0x37c
        eastl::vector_nSPCreatureAnim__creature_body_static_data_eastl__sp_vector_allocator_ Bodies;  // 0x380
        unsigned long spine_start_bidx;  // 0x390
        unsigned long spine_end_bidx;  // 0x394
        eastl::vector_nSPCreatureAnim__creature_body_wiggle_static_data_eastl__sp_vector_allocator_ mWiggles;  // 0x398
        void InitWiggles();
        void InitLimbLengths();
        void InitRoots();
        void InitLegs();
        float CenterDist(unsigned long, unsigned long);
        float SqrCenterDistXZ(unsigned long, unsigned long);
        float SqrCenterDistYZ(unsigned long, unsigned long);
        float CenterToUpPivotDist(unsigned long);
        float CenterToDownPivotDist(unsigned long);
        float PivotDist(unsigned long, unsigned long);
        float ComputeRestLimbLength(const nSPCreatureAnim::creature_body_static_data *);
        float ComputeStraightLimbLength(const nSPCreatureAnim::creature_body_static_data *);
        float ComputeHipHeight(const nSPCreatureAnim::creature_body_static_data *);
        float mMaxStraightLimbLength__SCALABLE;  // 0x3a8
        float get_mMaxStraightLimbLength(float);
        const float * ref_mMaxStraightLimbLength() const;
        float * ref_mMaxStraightLimbLength();
        float mMaxStraightLegLength__SCALABLE;  // 0x3ac
        float get_mMaxStraightLegLength(float);
        const float * ref_mMaxStraightLegLength() const;
        float * ref_mMaxStraightLegLength();
        float ComputeAvgLegLength();
        float ComputeAvgFootVolume();
        float ComputeVolume();
        int mGear;  // 0x3b0
        void SetGear(int);
        checkerlib::vector_3 get_workspace_origin_rest(float, unsigned long);
        bool8 mIsLegless;  // 0x3b4
        bool8 mIgnoreGait;  // 0x3b5
        eastl::vector_eastl__pair_checkerlib__matrix_3x3_checkerlib__vector_3__eastl__sp_vector_allocator_ inv_bone_rest_xforms;  // 0x3b8
        void Clear(bool8);
        creature_static_data(const nSPCreatureAnim::creature_static_data *);
        creature_static_data();
        ~creature_static_data();
    private:
        bool8 FilterAndAddWiggle(nSPCreatureAnim::creature_body_wiggle_static_data *, bool8, bool8);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(creature_static_data) == 0x3c8, "nSPCreatureAnim::creature_static_data size mismatch vs pre-release PDB");
}
