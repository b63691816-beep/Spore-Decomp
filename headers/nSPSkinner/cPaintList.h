#pragma once
#include "nSPSkinner/cPaintList_Vertex.h"
#include "nSPSkinner/cPaintList_Batch.h"
#include "cSPVector2.h"
namespace SP { class cTextureInstance; }
namespace nSPSkinner { class cBrushParams; }
namespace nSPSkinner { class cMesh; }
namespace nSPSkinner { class cPaintBrushHit; }
#include "eastl/deque_nSPSkinner__cPaintBrushHit_eastl__allocator_4_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x38fbe, size=0x4c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

    #include "eastl/vector_nSPSkinner__cPaintList__Batch_eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPSkinner__cPaintList__Vertex_eastl__sp_vector_allocator_.h"
namespace nSPSkinner {
class cPaintList
    {
    public:
        typedef nSPSkinner::cPaintList_Vertex Vertex;
        typedef nSPSkinner::cPaintList_Batch Batch;
        eastl::vector_nSPSkinner__cPaintList__Vertex_eastl__sp_vector_allocator_ mVertices;  // 0x0
        eastl::vector_nSPSkinner__cPaintList__Batch_eastl__sp_vector_allocator_ mBatches;  // 0x10
        eastl::deque_nSPSkinner__cPaintBrushHit_eastl__allocator_4_ mBrushHitQueue;  // 0x20
        cPaintList(const nSPSkinner::cPaintList *);
        cPaintList();
        ~cPaintList();
        void Clear();
        void PushBrushHit(const nSPSkinner::cBrushParams *, SP::cTextureInstance * *, unsigned int, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *);
        void ProcessBrushHit(const nSPSkinner::cMesh *, const nSPSkinner::cPaintBrushHit *);
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cPaintList) == 0x4c, "nSPSkinner::cPaintList size mismatch vs pre-release PDB");
}
