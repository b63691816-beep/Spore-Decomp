#pragma once
#include "SP/cHeap.h"
namespace SP { class cMeshData; }
#include "EA/AutoRefCount_SP__cMeshData_.h"
#include "eastl/vector_SP__cQuadric_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cSEdge_eastl__sp_vector_allocator_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x47e4a, size=0x70
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cHeap;
}

namespace SP {
    class cMeshSimplifier
    {
    public:
        void Simplify(SP::cMeshData *, int, float);
        void CreateEdges();
        void CollapseEdges();
        void FinalizeMesh();
        void MergeEdgeLists(int, int);
        EA::AutoRefCount_SP__cMeshData_ mMeshData;  // 0x0
        eastl::vector_SP__cQuadric_eastl__sp_vector_allocator_ mSurfaceQuadrics;  // 0x4
        eastl::vector_float_eastl__sp_vector_allocator_ mSurfaceQuadricWeights;  // 0x14
        eastl::vector_SP__cSEdge_eastl__sp_vector_allocator_ mSEdges;  // 0x24
        eastl::vector_int_eastl__sp_vector_allocator_ mVertexEdgeList;  // 0x34
        eastl::vector_int_eastl__sp_vector_allocator_ mVertexRemap;  // 0x44
        SP::cHeap mEdgeHeap;  // 0x54
        float mMaxError;  // 0x64
        int mTargetFaces;  // 0x68
        int mNumTris;  // 0x6c
        cMeshSimplifier(const SP::cMeshSimplifier *);
        cMeshSimplifier();
        ~cMeshSimplifier();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMeshSimplifier) == 0x70, "SP::cMeshSimplifier size mismatch vs pre-release PDB");
}
