#pragma once
#include "SP/cMDEdgeInfo.h"
namespace SP { class cMDEdgeInfo; }
namespace SP { class cPrimInfo; }
#include "eastl/vector_SP__cMDEdgeInfo_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cPrimInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x47b1e, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMeshJoin
    {
    public:
        cMeshJoin(const SP::cMeshJoin *);
        cMeshJoin();
        ~cMeshJoin();
        void Init(int, int, bool8 (__near_c *)(SP::cPrimInfo *, const SP::cMDEdgeInfo *, const SP::cMDEdgeInfo *, void *), void *, bool8);
        void StartGroup();
        void AddPolygon(int, int, int *, SP::cMDEdgeInfo *, void *);
        void AddTriList(int, int, int *, SP::cMDEdgeInfo *, void *);
        void AddQuadList(int, int, int *, SP::cMDEdgeInfo *, void *);
        void EndGroup();
        int Finished();
    protected:
        void AddListPrimitive(int, int, int, int *, SP::cMDEdgeInfo *, void *);
        void SetWedgeVertices(SP::cMDEdgeInfo, int);
        eastl::vector_SP__cMDEdgeInfo_eastl__sp_vector_allocator_ mVertexEdges;  // 0x0
        eastl::vector_SP__cPrimInfo_eastl__sp_vector_allocator_ mPrimInfo;  // 0x10
        int mNumVertices;  // 0x20
        int mSurfaceVertices;  // 0x24
        int * mColourIndices;  // 0x28
        bool8 (__near_c *mPointsMatch)(SP::cPrimInfo *, const SP::cMDEdgeInfo *, const SP::cMDEdgeInfo *, void *);  // 0x2c
        void * mContext;  // 0x30
        bool8 mAcrossPrimitives;  // 0x34
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMeshJoin) == 0x38, "SP::cMeshJoin size mismatch vs pre-release PDB");
}
