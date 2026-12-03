#pragma once
namespace SP { class cIDynamicDraw; }
namespace eastl { class vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_; }
#include "EA/AutoRefCount_SP__cMeshData_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x49a96, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMorphDynamicDrawFactory
    {
    public:
        static SP::cIDynamicDraw * Create(eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *);
    };

    static_assert(sizeof(cMorphDynamicDrawFactory) == 0x1, "SP::cMorphDynamicDrawFactory size mismatch vs pre-release PDB");
}
