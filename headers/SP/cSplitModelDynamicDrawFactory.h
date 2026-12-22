#pragma once
namespace SP { class cIDynamicDraw; }
namespace SP { class cIModelSplitter; }
namespace SP { class cSplitManager; }
namespace eastl { class vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_; }
#include "EA/AutoRefCount_SP__cMeshData_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4aba3, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSplitModelDynamicDrawFactory
    {
    public:
        static SP::cIDynamicDraw * Create(SP::cIModelSplitter *, const eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *, SP::cSplitManager *);
        static SP::cIDynamicDraw * Create(SP::cIModelSplitter *, SP::cSplitManager *);
    };

    static_assert(sizeof(cSplitModelDynamicDrawFactory) == 0x1, "SP::cSplitModelDynamicDrawFactory size mismatch vs pre-release PDB");
}
