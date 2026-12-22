#pragma once
#include "SP/cHeap.h"
namespace SP { class cDebugDrawGroup; }
namespace SP { class cDualEdge; }
namespace SP { class cFaceCluster; }
namespace SP { class cMeshData; }
#include "EA/AutoRefCount_SP__cMeshData_.h"
#include "EA/RefCountTemplate_int_.h"
#include "SP/cEltArrayRefT_unsigned_int_.h"
#include "eastl/vector_SP__cClusterInfo_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cDualEdge_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cFaceCluster_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x47ede, size=0x80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cHeap;
}

namespace SP {
    class cMeshClusterer : public EA::RefCountTemplate_int_
    {
    public:
        cMeshClusterer(const SP::cMeshClusterer *);
        cMeshClusterer();
        void Cluster(SP::cMeshData *, float);
        void CreateClusterIndices();
        void AssignCharts(int, bool8, bool8);
        void ColourClusters();
        SP::cDebugDrawGroup * DebugDraw();
        SP::cDebugDrawGroup * BoundaryDebugDraw();
        EA::AutoRefCount_SP__cMeshData_ mMeshData;  // 0x8
        eastl::vector_SP__cClusterInfo_eastl__sp_vector_allocator_ mClusterInfo;  // 0xc
        SP::cEltArrayRefT_unsigned_int_ mClusterIndices;  // 0x1c
        int mNumClusterElements;  // 0x2c
        SP::cEltArrayRefT_unsigned_int_ mClusterFaces;  // 0x30
    protected:
        void CreateClustersAndEdges();
        void CollapseEdges();
        void CreateClusterInfo();
        void UpdateDualEdge(const SP::cFaceCluster *, const SP::cFaceCluster *, SP::cDualEdge *);
        void MergeClusters(int, int);
        void MergeEdgeLists(int, int);
        int mSection;  // 0x40
        eastl::vector_SP__cFaceCluster_eastl__sp_vector_allocator_ mFaceClusters;  // 0x44
        eastl::vector_SP__cDualEdge_eastl__sp_vector_allocator_ mDualEdges;  // 0x54
        SP::cHeap mEdgeHeap;  // 0x64
        float mMaxError;  // 0x74
        int mNumClusters;  // 0x78
        int mCostType;  // 0x7c
    public:
        virtual ~cMeshClusterer();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMeshClusterer) == 0x80, "SP::cMeshClusterer size mismatch vs pre-release PDB");
}
