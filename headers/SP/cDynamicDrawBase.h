#pragma once
#include "cSPBoundingBox.h"
namespace SP { class cIDynamicDraw; }
namespace SP { class cIDynamicTriangle; }
namespace eastl { class vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cMaterial___eastl__sp_vector_allocator_; }
#include "SP/cIDynamicDraw.h"
#include "EA/AutoRefCount_SP__cMeshData_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cMaterial___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1253a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDynamicDrawBase : public SP::cIDynamicDraw
    {
    private:
        virtual SP::cIDynamicDraw * CreateInstance();
        virtual bool8 UpdateBounds(cSPBoundingBox *, float *);
        virtual bool8 GetMeshes(eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *);
        virtual int GetNumTriangles();
        virtual bool8 GetTriangle(int, SP::cIDynamicTriangle * *);
        virtual bool8 GetMaterialList(eastl::vector_SP__cMaterial___eastl__sp_vector_allocator_ *);
        virtual void Animate(float);
        virtual void SetActive(bool8);
        virtual void MoveToTime(float);
    public:
        cDynamicDrawBase(const SP::cDynamicDrawBase *);
        cDynamicDrawBase();
    };

    static_assert(sizeof(cDynamicDrawBase) == 0x4, "SP::cDynamicDrawBase size mismatch vs pre-release PDB");
}
