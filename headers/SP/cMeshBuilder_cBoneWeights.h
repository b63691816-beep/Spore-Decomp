#pragma once
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
// Extracted from SP::SP::cMeshBuilder (nested class) to break circular include.
// SP/cMeshBuilder.h includes an eastl container of this type before cMeshBuilder is fully parsed.
// The `using cBoneWeights = SP::cMeshBuilder_cBoneWeights;` alias in SP/cMeshBuilder.h preserves the original nested-name spelling.
namespace SP {
    class cMeshBuilder_cBoneWeights
    {
    public:
        eastl::vector_int_eastl__sp_vector_allocator_ mIndices;  // 0x0
        eastl::vector_float_eastl__sp_vector_allocator_ mWeights;  // 0x10
        cMeshBuilder_cBoneWeights(const SP::cMeshBuilder_cBoneWeights *);
        cMeshBuilder_cBoneWeights();
        ~cMeshBuilder_cBoneWeights();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
