#pragma once
namespace SP { class cRuntimeCreatureResource; }
namespace SP { class cSPEditorBlock; }
namespace eastl { class vector_SP__cSPEditorBlock___eastl__sp_vector_allocator_; }
#include "EA/AutoRefCount_SP__cMaterialInfo_.h"
#include "EA/AutoRefCount_SP__cMeshData_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_SP__cRuntimeCreatureResource_.h"
#include "EA/AutoRefCount_nSPSkinner__cImplicitSurface_.h"
#include "EA/AutoRefCount_nSPSkinner__cMesh_.h"
#include "EA/RectT_float_.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/fixed_vector_unsigned_int_4_1_.h"
#include "eastl/pair_cSPVector3_eastl__fixed_vector_unsigned_int_4_1___.h"
#include "eastl/pair_unsigned_int_unsigned_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cPropertyList__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__RectT_float__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cSPEditorBlock___eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPTransform_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_cSPVector3_eastl__fixed_vector_unsigned_int_4_1____eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_unsigned_int_unsigned_int__eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPSkinner__cVertexWeights_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_char_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x34917, size=0x98
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSkinObject : public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
    {
    public:
        cSkinObject(const SP::cSkinObject *);
        cSkinObject(SP::cRuntimeCreatureResource *);
        cSkinObject();
        virtual ~cSkinObject();
        bool8 UpdateBlocks(SP::cSPEditorBlock * *, int, eastl::vector_SP__cSPEditorBlock___eastl__sp_vector_allocator_ *);
        bool8 BuildMesh(float);
        bool8 BuildSkeleton();
        bool8 BuildWeights();
        bool8 BuildCharts();
        EA::AutoRefCount_SP__cRuntimeCreatureResource_ mResource;  // 0x8
        eastl::vector_EA__AutoRefCount_SP__cPropertyList__eastl__sp_vector_allocator_ mBlockProps;  // 0xc
        eastl::vector_unsigned_char_eastl__sp_vector_allocator_ mNodeBlockMap;  // 0x1c
        EA::AutoRefCount_nSPSkinner__cMesh_ mMesh;  // 0x2c
        EA::AutoRefCount_nSPSkinner__cImplicitSurface_ mSurface;  // 0x30
        eastl::vector_eastl__pair_cSPVector3_eastl__fixed_vector_unsigned_int_4_1____eastl__sp_vector_allocator_ mNodes;  // 0x34
        eastl::vector_eastl__pair_unsigned_int_unsigned_int__eastl__sp_vector_allocator_ mBones;  // 0x44
        eastl::vector_cSPTransform_eastl__sp_vector_allocator_ mBoneTransforms;  // 0x54
        eastl::vector_nSPSkinner__cVertexWeights_eastl__sp_vector_allocator_ mVertexWeights;  // 0x64
        eastl::vector_EA__RectT_float__eastl__sp_vector_allocator_ mTextureSubRects;  // 0x74
        eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ mBakedParts;  // 0x84
        EA::AutoRefCount_SP__cMaterialInfo_ mSpecMatInfo;  // 0x94
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSkinObject) == 0x98, "SP::cSkinObject size mismatch vs pre-release PDB");
}
