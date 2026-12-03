#pragma once
#include "cSPVector2.h"
namespace EA { namespace IO { class IStream; }}
#include "eastl/vector_SP__tMDShort4_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPTransform_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPVector2_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPVector4_eastl__sp_vector_allocator_.h"
#include "eastl/vector_char_const___eastl__sp_vector_allocator_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x36ac2, size=0xf0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cColladaExportHelper
    {
    public:
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mPositions;  // 0x0
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mNormals;  // 0x10
        eastl::vector_cSPVector2_eastl__sp_vector_allocator_ mTexCoords;  // 0x20
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mTangents;  // 0x30
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mBitangents;  // 0x40
        eastl::vector_SP__tMDShort4_eastl__sp_vector_allocator_ mBlendIndices;  // 0x50
        eastl::vector_cSPVector4_eastl__sp_vector_allocator_ mBlendWeights;  // 0x60
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mVertexIndices;  // 0x70
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mNormalIndices;  // 0x80
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mTextureIndices;  // 0x90
        eastl::vector_char_const___eastl__sp_vector_allocator_ mBonePrefix;  // 0xa0
        eastl::vector_int_eastl__sp_vector_allocator_ mBoneParent;  // 0xb0
        eastl::vector_cSPTransform_eastl__sp_vector_allocator_ mBonePose;  // 0xc0
        eastl::vector_cSPTransform_eastl__sp_vector_allocator_ mBoneInvPose;  // 0xd0
        eastl::vector_cSPTransform_eastl__sp_vector_allocator_ mBoneRel;  // 0xe0
        cColladaExportHelper(const SP::cColladaExportHelper *);
        cColladaExportHelper();
        ~cColladaExportHelper();
        void AdjustRoot(int);
        void ComputeBoneMatrices();
        void CombineWeights();
        bool8 Write(EA::IO::IStream *);
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cColladaExportHelper) == 0xf0, "SP::cColladaExportHelper size mismatch vs pre-release PDB");
}
