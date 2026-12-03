#pragma once
#include "cSPBoundingBox.h"
namespace SP { class cDispatchState; }
namespace SP { class cIDynamicTriangle; }
namespace SP { class cModelInstance; }
namespace SP { class cRenderStats; }
namespace eastl { class vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cMaterial___eastl__sp_vector_allocator_; }
#include "EA/AutoRefCount_SP__cMeshData_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cMaterial___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x122ae, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIDynamicDraw
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual int AddRef() = 0;
        virtual int Release() = 0;
        virtual SP::cIDynamicDraw * CreateInstance() = 0;
        virtual void Dispatch(SP::cModelInstance *, SP::cDispatchState *, SP::cRenderStats *) = 0;
        virtual bool8 GetMaterialList(eastl::vector_SP__cMaterial___eastl__sp_vector_allocator_ *) = 0;
        virtual bool8 UpdateBounds(cSPBoundingBox *, float *) = 0;
        virtual bool8 GetMeshes(eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *) = 0;
        virtual int GetNumTriangles() = 0;
        virtual bool8 GetTriangle(int, SP::cIDynamicTriangle * *) = 0;
        virtual void Animate(float) = 0;
        virtual void SetActive(bool8) = 0;
        virtual void MoveToTime(float) = 0;
        cIDynamicDraw(const SP::cIDynamicDraw *);
        cIDynamicDraw();
    };

    static_assert(sizeof(cIDynamicDraw) == 0x4, "SP::cIDynamicDraw size mismatch vs pre-release PDB");
}
