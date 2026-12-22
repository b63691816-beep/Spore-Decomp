#pragma once
#include "eastl/bitset_11_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
// Extracted from SP::SP::cMeshBuilder (nested class) to break circular include.
// SP/cMeshBuilder.h includes an eastl container of this type before cMeshBuilder is fully parsed.
// The `using cSection = SP::cMeshBuilder_cSection;` alias in SP/cMeshBuilder.h preserves the original nested-name spelling.
namespace SP {
    class cMeshBuilder_cSection
    {
    public:
        eastl::bitset_11_ mVertexFormat;  // 0x0
        int mNumVertices;  // 0x4
        eastl::vector_int_eastl__sp_vector_allocator_ mPositionIndices;  // 0x8
        eastl::vector_int_eastl__sp_vector_allocator_ mNormalIndices;  // 0x18
        eastl::vector_int_eastl__sp_vector_allocator_ mTexCoordIndices[4];  // 0x28  (was [64] in PDB dump: dim was bytes, sizeof(eastl::vector_int_eastl__sp_vector_allocator_)=16)
        eastl::vector_int_eastl__sp_vector_allocator_ mColorIndices[2];  // 0x68  (was [32] in PDB dump: dim was bytes, sizeof(eastl::vector_int_eastl__sp_vector_allocator_)=16)
        eastl::vector_int_eastl__sp_vector_allocator_ mMaterialIndices;  // 0x88
        eastl::vector_int_eastl__sp_vector_allocator_ mPrimIndices;  // 0x98
        cMeshBuilder_cSection(const SP::cMeshBuilder_cSection *);
        cMeshBuilder_cSection();
        ~cMeshBuilder_cSection();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
