#pragma once
#include "EA/AutoRefCount_SP__cMaterialInfo_.h"
#include "eastl/less_int_.h"
#include "eastl/pair_int_EA__AutoRefCount_SP__cMaterialInfo___.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMaterialInfo__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cAnimInfo_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cBoneRange_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cMaterial___eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__allocator_.h"
#include "eastl/vector_map_int_EA__AutoRefCount_SP__cMaterialInfo__eastl__less_int__eastl__allocator_eastl_3b55caa5.h"
#include "eastl/vector_rw__graphics__Mesh___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x36d6a, size=0x64
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cModelResourceInfo
    {
    public:
        cModelResourceInfo(const SP::cModelResourceInfo *);
        cModelResourceInfo();
        eastl::vector_rw__graphics__Mesh___eastl__sp_vector_allocator_ mMeshes;  // 0x0
        eastl::vector_SP__cBoneRange_eastl__sp_vector_allocator_ mBoneRanges;  // 0x10
        eastl::vector_SP__cMaterial___eastl__sp_vector_allocator_ mMaterials;  // 0x20
        eastl::vector_EA__AutoRefCount_SP__cMaterialInfo__eastl__sp_vector_allocator_ mMaterialInfo;  // 0x30
        eastl::vector_map_int_EA__AutoRefCount_SP__cMaterialInfo__eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__allocator___ mRegionToMatInfoMap;  // 0x40
        eastl::vector_SP__cAnimInfo_eastl__sp_vector_allocator_ mAnimations;  // 0x54
        ~cModelResourceInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cModelResourceInfo) == 0x64, "SP::cModelResourceInfo size mismatch vs pre-release PDB");
}
