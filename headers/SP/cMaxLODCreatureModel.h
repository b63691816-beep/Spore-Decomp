#pragma once
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/AutoRefCount_SP__cMaterialInfo_.h"
#include "EA/AutoRefCount_SP__cRuntimeCreatureResource_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMWModel__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMaterialInfo__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x18e12, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMaxLODCreatureModel
    {
    public:
        cMaxLODCreatureModel(const SP::cMaxLODCreatureModel *);
        cMaxLODCreatureModel();
        ~cMaxLODCreatureModel();
        EA::AutoRefCount_SP__cRuntimeCreatureResource_ mResource;  // 0x0
        EA::AutoRefCount_SP__cMWModel_ mSkinModel;  // 0x4
        EA::AutoRefCount_SP__cMaterialInfo_ mSkinMatInfo;  // 0x8
        eastl::vector_EA__AutoRefCount_SP__cMWModel__eastl__sp_vector_allocator_ mBlockModels;  // 0xc
        eastl::vector_EA__AutoRefCount_SP__cMaterialInfo__eastl__sp_vector_allocator_ mBlockMatInfos;  // 0x1c
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMaxLODCreatureModel) == 0x2c, "SP::cMaxLODCreatureModel size mismatch vs pre-release PDB");
}
