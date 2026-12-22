#pragma once
#include "EA/AutoRefCount_SP__cArenaResource_.h"
#include "EA/AutoRefCount_SP__cBakedDeforms_.h"
#include "EA/AutoRefCount_SP__cMeshData_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cArenaResource__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cBakedDeforms__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPTransform_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3496c, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBakedCreatureParts
    {
    public:
        cBakedCreatureParts(const SP::cBakedCreatureParts *);
        cBakedCreatureParts();
        eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ mBakedMeshes;  // 0x0
        eastl::vector_cSPTransform_eastl__sp_vector_allocator_ mMeshTransforms;  // 0x10
        eastl::vector_cSPTransform_eastl__sp_vector_allocator_ mFullTransforms;  // 0x20
        eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ mRuntimeMeshes;  // 0x30
        eastl::vector_EA__AutoRefCount_SP__cArenaResource__eastl__sp_vector_allocator_ mRuntimeArenas;  // 0x40
        eastl::vector_EA__AutoRefCount_SP__cBakedDeforms__eastl__sp_vector_allocator_ mRuntimeDeforms;  // 0x50
        ~cBakedCreatureParts();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cBakedCreatureParts) == 0x60, "SP::cBakedCreatureParts size mismatch vs pre-release PDB");
}
