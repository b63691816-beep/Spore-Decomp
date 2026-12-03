#pragma once
#include "nSPSkinner/cMesh_scratch_info.h"
#include "nSPSkinner/cMesh_chart_packing_row.h"
#include "nSPSkinner/cMesh_texture_chart.h"
#include "eastl/vector_nSPSkinner__cMesh__texture_chart__boundary_vertex_eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex_eastl__sp_vector_allocator_.h"
#include "eastl/fixed_vector_nSPSkinner__cMesh__texture_chart___16_1_.h"
#include "cSPBoundingBox.h"
#include "cSPVector2.h"
#include "nSPSkinner/cMeshPosition.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/pair_cSPVector3_cSPVector3_.h"
#include "eastl/pair_unsigned_int_unsigned_int_.h"
#include "eastl/vector_cSPVector2_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_cSPVector3_cSPVector3__eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_unsigned_int_unsigned_int__eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
#include "nSPSkinner/cHashBase_nSPSkinner__edge_key_unsigned_int_15_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x34ffa, size=0x16c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPBoundingBox;
namespace nSPSkinner {
    class cAABBTree;
}

    #include "eastl/vector_nSPSkinner__cMesh__scratch_info_eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPSkinner__cMesh__texture_chart___eastl__sp_vector_allocator_.h"
namespace nSPSkinner {
class cMesh : public EA::RefCountTemplate_int_
    {
    public:
        typedef nSPSkinner::cMesh_texture_chart texture_chart;
        enum tDiameterMethod {
            kDiameterLegacy = 0,
            kDiameterVertices = 1,
            kDiameterTexCoords = 2,
        };
        enum scratch_users {
            SCRATCH_UNUSED = 0,
            SCRATCH_TESSELATOR = 1,
            SCRATCH_GENTCS = 2,
            SCRATCH_GENTANS = 3,
            SCRATCH_AABB = 4,
            SCRATCH_STITCHING = 5,
        };
        typedef nSPSkinner::cMesh_scratch_info scratch_info;
        enum packed_vertex_components {
            packed_vertex_position = 1,
            packed_vertex_normal = 2,
            packed_vertex_texcoord = 4,
            packed_vertex_tangent_ds = 8,
            packed_vertex_tangent_dt = 16,
        };
        typedef nSPSkinner::cMesh_chart_packing_row chart_packing_row;
        cMesh(const nSPSkinner::cMesh *);
        cMesh();
        virtual ~cMesh();
        nSPSkinner::cMesh * Clone();
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mVertices;  // 0x8
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mNormals;  // 0x18
        eastl::vector_cSPVector2_eastl__sp_vector_allocator_ mTextureCoordinates;  // 0x28
        eastl::vector_eastl__pair_cSPVector3_cSPVector3__eastl__sp_vector_allocator_ mTangents_TC;  // 0x38
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mVertexIndices_TV;  // 0x48
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mNormalIndices_TV;  // 0x58
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mTextureIndices_TV;  // 0x68
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mNeighborIndices_TE;  // 0x78
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mNonManifoldEdgeIndices;  // 0x88
        nSPSkinner::cHashBase_nSPSkinner__edge_key_unsigned_int_15_ mNeighborEdgeHash;  // 0x98
        eastl::vector_nSPSkinner__cMesh__texture_chart___eastl__sp_vector_allocator_ mTextureCharts;  // 0xa8
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mTextureChartTriIdxs;  // 0xb8
        unsigned int total_chart_vbuffer_vertices;  // 0xc8
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mChartIterIDs_T;  // 0xcc
        eastl::vector_eastl__pair_unsigned_int_unsigned_int__eastl__sp_vector_allocator_ mTCInfos_TC;  // 0xdc
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mChartBoundaryIndices_TE;  // 0xec
        cSPBoundingBox mBounds;  // 0xfc
        nSPSkinner::cAABBTree * mAABBTree;  // 0x114
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mCollarIndices;  // 0x118
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mCutTriangles;  // 0x128
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mUserData_T;  // 0x138
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mUserData_V;  // 0x148
        eastl::vector_nSPSkinner__cMesh__scratch_info_eastl__sp_vector_allocator_ mScratch;  // 0x158
        nSPSkinner::cMesh::scratch_users mScratchUser;  // 0x168
        void Clear();
        void RemoveDuplicates(bool8, bool8, bool8, float);
        void GenerateTextureCoordinates(bool8, float);
        float ComputeAverageTriangleDiameter(nSPSkinner::cMesh::tDiameterMethod);
        const cSPBoundingBox * ComputeBounds();
        void ComputeBounds(cSPVector3 *, cSPVector3 *);
        void BuildAABBTree();
        bool8 HittestRay(const cSPVector3 *, const cSPVector3 *, bool8, unsigned int *, float *, cSPVector2 *, cSPVector3 *, cSPVector3 *);
        void FindClosestPoint(const cSPVector3 *, float *, unsigned int *, cSPVector2 *, cSPVector3 *, cSPVector3 *);
        void GetTriVertices_TV(unsigned int, cSPVector3 *, cSPVector3 *, cSPVector3 *);
        void GetTriNormals_TV(unsigned int, cSPVector3 *, cSPVector3 *, cSPVector3 *);
        void GetEdgeVertices(unsigned int, cSPVector3 *, cSPVector3 *);
        cSPVector3 GetEdgeVector(unsigned int);
        bool8 IsDegenerate(unsigned int);
        cSPVector3 ComputeTriFaceNormal(unsigned int);
        cSPVector3 ComputeEdgeNormal(unsigned int);
        void ComputeMeshNeighbors();
        void ManifoldizeMesh();
        void InitCharts();
        void FakeChart();
        void MakeTangents();
        unsigned int AllocateTextureCoordinate(unsigned int, nSPSkinner::cMesh::texture_chart *, unsigned int);
        void MakeCharts();
        void DiscoverCharts();
        void MakeChartVertexBuffers();
        void MakeBoundaryQuads(float);
        void PackAndRescaleCharts(float);
        unsigned int ComputeTriangleTextureFacing(unsigned int);
        void AddTriangleToChart(unsigned int, unsigned int, nSPSkinner::cMesh::texture_chart *);
        bool8 DoesTriangleIntersectChart(unsigned int, unsigned int, nSPSkinner::cMesh::texture_chart *);
        bool8 AreNormalsSharedAcrossEdge(unsigned int, unsigned int, unsigned int, unsigned int);
        unsigned int GetPackedVertexSizeBytes(unsigned int);
        void GetPackedBufferSizes(unsigned int, unsigned int, unsigned int *, unsigned int *, unsigned int *, unsigned int *);
        void PackBuffers(unsigned int, unsigned int, void *, unsigned short *);
        void AppendMesh(nSPSkinner::cMesh *);
        static void GetOtherTriEdgeIndices(unsigned int, unsigned int *, unsigned int *);
        static unsigned int GetNextTriEdgeIndex(unsigned int);
        static unsigned int GetPrevTriEdgeIndex(unsigned int);
        cSPVector3 ComputePosition(nSPSkinner::cMeshPosition);
        cSPVector3 ComputeNormal(nSPSkinner::cMeshPosition);
        cSPVector2 ComputeTexCoord(nSPSkinner::cMeshPosition);
    protected:
        void CopyTriVertices(unsigned int, unsigned int);
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cMesh) == 0x16c, "nSPSkinner::cMesh size mismatch vs pre-release PDB");
}
