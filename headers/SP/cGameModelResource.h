#pragma once
#include "cSPBoundingBox.h"
#include "rw/graphics/Mesh.h"
#include "rw/graphics/IndexBuffer.h"
#include "rw/graphics/VertexDescriptor.h"
#include "SP/cMaterial.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cGraphicsResource.h"
#include "EA/AutoRefCount_SP__cArenaResource_.h"
#include "EA/AutoRefCount_SP__cIDynamicDraw_.h"
#include "EA/AutoRefCount_SP__cMaterialInfo_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMaterialInfo__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cBoneRange_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cGameModelAnimData_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x34b0a, size=0x120
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPBoundingBox;

namespace SP {
    class cGameModelResource : public SP::cGraphicsResource
    {
    public:
        cGameModelResource(const SP::cGameModelResource *);
        cGameModelResource();
        virtual ~cGameModelResource();
        void Reset();
        void UpdateBufferLists();
        void CheckConsistency();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        spstl::sp_fixed_vector<rw::graphics::Mesh *,4> mMeshes;  // 0x18
        spstl::sp_fixed_vector<rw::graphics::IndexBuffer *,4> mIndexBuffers;  // 0x3c
        spstl::sp_fixed_vector<rw::graphics::VertexBuffer *,4> mVertexBuffers;  // 0x60
        spstl::sp_fixed_vector<rw::graphics::VertexDescriptor *,4> mVertexDescriptors;  // 0x84
        spstl::sp_fixed_vector<SP::cMaterial *,4> mMaterials;  // 0xa8
        eastl::vector_SP__cBoneRange_eastl__sp_vector_allocator_ mBoneRanges;  // 0xcc
        eastl::vector_EA__AutoRefCount_SP__cMaterialInfo__eastl__sp_vector_allocator_ mMaterialInfo;  // 0xdc
        eastl::vector_SP__cGameModelAnimData_eastl__sp_vector_allocator_ mAnimSources;  // 0xec
        cSPBoundingBox mBoundingBox;  // 0xfc
        float mBoundingRadius;  // 0x114
        EA::AutoRefCount_SP__cIDynamicDraw_ mDynamicDraw;  // 0x118
        EA::AutoRefCount_SP__cArenaResource_ mKDTreeSource;  // 0x11c
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGameModelResource) == 0x120, "SP::cGameModelResource size mismatch vs pre-release PDB");
}
