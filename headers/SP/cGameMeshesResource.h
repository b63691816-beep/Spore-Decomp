#pragma once
#include "SP/cResourceBase.h"
#include "EA/AutoRefCount_SP__cMeshData_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x13d82, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameMeshesResource : public SP::cResourceBase
    {
    public:
        eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ mMeshes;  // 0x18
        cGameMeshesResource(const SP::cGameMeshesResource *);
        cGameMeshesResource();
        virtual ~cGameMeshesResource();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGameMeshesResource) == 0x28, "SP::cGameMeshesResource size mismatch vs pre-release PDB");
}
