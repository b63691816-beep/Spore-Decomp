#pragma once
#include "nSPSkinner/cExportHelper_node.h"
#include "nSPSkinner/cExportHelper_key_pair.h"
#include "nSPSkinner/cExportHelper_export_joint.h"
#include "nSPSkinner/cExportHelper_bone.h"
#include "eastl/fixed_vector_unsigned_int_8_1_.h"
#include "cSPVector2.h"
namespace eastl { class vector_cSPTransform_eastl__sp_vector_allocator_; }
namespace eastl { class vector_eastl__pair_cSPVector3_eastl__fixed_vector_unsigned_int_4_1____eastl__sp_vector_allocator_; }
namespace eastl { class vector_eastl__pair_unsigned_int_unsigned_int__eastl__sp_vector_allocator_; }
namespace nSPSkinner { class cMesh; }
namespace nSPSkinner { class cVertexWeights; }
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/fixed_vector_unsigned_int_4_1_.h"
#include "eastl/pair_cSPVector3_eastl__fixed_vector_unsigned_int_4_1___.h"
#include "eastl/pair_unsigned_int_unsigned_int_.h"
#include "eastl/vector_cSPTransform_eastl__sp_vector_allocator_.h"
#include "eastl/vector_double_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_cSPVector3_eastl__fixed_vector_unsigned_int_4_1____eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_unsigned_int_unsigned_int__eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x34e90, size=0x8c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

    #include "eastl/vector_nSPSkinner__cExportHelper__bone_eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPSkinner__cExportHelper__export_joint_eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPSkinner__cExportHelper__key_pair_eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPSkinner__cExportHelper__node_eastl__sp_vector_allocator_.h"
namespace nSPSkinner {
class cExportHelper
    {
    public:
        typedef nSPSkinner::cExportHelper_node node;
        typedef nSPSkinner::cExportHelper_key_pair key_pair;
        typedef nSPSkinner::cExportHelper_export_joint export_joint;
        typedef nSPSkinner::cExportHelper_bone bone;
        void Init(const wchar_t *, const eastl::vector_eastl__pair_cSPVector3_eastl__fixed_vector_unsigned_int_4_1____eastl__sp_vector_allocator_ *, const eastl::vector_eastl__pair_unsigned_int_unsigned_int__eastl__sp_vector_allocator_ *, const eastl::vector_cSPTransform_eastl__sp_vector_allocator_ *, int, bool8);
        void InitStaticMesh(const wchar_t *);
        unsigned int AddRigblockSkeleton(unsigned int, int, const cSPTransform *, const int *);
        void Clear();
        void SetBasename(const char *);
        void ClearKeys();
        void SetKey(double, const eastl::vector_cSPTransform_eastl__sp_vector_allocator_ *);
        void ExportSkeleton();
        void ExportDummyStaticSkeleton();
        void ExportMeshBegin(unsigned int, bool8);
        void ExportMeshAdd(eastl::pair_unsigned_int_unsigned_int_, const cSPVector3 *, const cSPVector3 *, const cSPVector2 *, const unsigned char *, const float *, const unsigned int *, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
        void ExportMeshAdd(eastl::pair_unsigned_int_unsigned_int_, const cSPVector3 *, const cSPVector3 *, const cSPVector2 *, const unsigned int *, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
        void ExportMeshAdd(const nSPSkinner::cMesh *, const nSPSkinner::cVertexWeights *);
        void ExportMeshEnd();
        void ExportAnimation(const char *, bool8);
        eastl::basic_string_wchar_t_eastl__allocator_ mBasename;  // 0x0
        void ComputeHierarchy();
        void BuildExportJoints();
        unsigned int DescendBones(unsigned int, unsigned int);
        eastl::vector_nSPSkinner__cExportHelper__node_eastl__sp_vector_allocator_ mNodes;  // 0x10
        eastl::vector_nSPSkinner__cExportHelper__bone_eastl__sp_vector_allocator_ mBones;  // 0x20
        unsigned int root_nidx;  // 0x30
        bool8 mMoveRootToOrigin;  // 0x34
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ parent_nidxs;  // 0x38
        eastl::vector_nSPSkinner__cExportHelper__export_joint_eastl__sp_vector_allocator_ mExportJoints;  // 0x48
        unsigned int mExtraJointIDs;  // 0x58
        void * export_mesh_FILE;  // 0x5c
        bool8 export_ascii_mesh;  // 0x60
        unsigned int export_num_meshes;  // 0x64
        unsigned int export_submesh_idx;  // 0x68
        eastl::vector_double_eastl__sp_vector_allocator_ mKeyTimes;  // 0x6c
        eastl::vector_nSPSkinner__cExportHelper__key_pair_eastl__sp_vector_allocator_ mKeys;  // 0x7c
        cExportHelper(const nSPSkinner::cExportHelper *);
        cExportHelper();
        ~cExportHelper();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cExportHelper) == 0x8c, "nSPSkinner::cExportHelper size mismatch vs pre-release PDB");
}
