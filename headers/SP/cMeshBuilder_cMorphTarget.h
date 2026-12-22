#pragma once
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
// Extracted from SP::SP::cMeshBuilder (nested class) to break circular include.
// SP/cMeshBuilder.h includes an eastl container of this type before cMeshBuilder is fully parsed.
// The `using cMorphTarget = SP::cMeshBuilder_cMorphTarget;` alias in SP/cMeshBuilder.h preserves the original nested-name spelling.
namespace SP {
    class cMeshBuilder_cMorphTarget
    {
    public:
        eastl::vector_int_eastl__sp_vector_allocator_ mPositionIndices;  // 0x0
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mPositionDeltas;  // 0x10
        eastl::vector_int_eastl__sp_vector_allocator_ mNormalIndices;  // 0x20
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mNormalDeltas;  // 0x30
        cMeshBuilder_cMorphTarget(const SP::cMeshBuilder_cMorphTarget *);
        cMeshBuilder_cMorphTarget();
        ~cMeshBuilder_cMorphTarget();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
