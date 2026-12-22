#pragma once
#include "EA/ResourceMan/Key.h"
namespace SP { class cArenaResource; }
namespace SP { class cBakedDeforms; }
namespace SP { class cGameModelResource; }
namespace SP { class cModelInstance; }
namespace eastl { class vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_; }
#include "EA/AutoRefCount_SP__cMeshData_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x4917b, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRuntimeModelBuilder
    {
    public:
        enum tReturnCode {
            kSuccess = 0,
            kFailureNoResource = 1,
            kFailureBlendShapes = 2,
            kFailureGetMeshes = 3,
            kFailureMeshCount = 4,
            kFailureTopology = 5,
            kFailureSkeletonTopology = 6,
            kFailureMax = 7,
        };
        static SP::cRuntimeModelBuilder::tReturnCode CreateModel(SP::cModelInstance *, SP::cGameModelResource * *, const cSPTransform *);
        static SP::cRuntimeModelBuilder::tReturnCode CreateModel(SP::cModelInstance *, SP::cGameModelResource * *, EA::ResourceMan::Key, const cSPTransform *);
        static SP::cRuntimeModelBuilder::tReturnCode CreateModelMeshes(SP::cModelInstance *, eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *, SP::cArenaResource * *, SP::cBakedDeforms * *, const cSPTransform *);
        static SP::cRuntimeModelBuilder::tReturnCode CreateModelMeshes(SP::cModelInstance *, eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *, SP::cArenaResource * *, SP::cBakedDeforms * *, EA::ResourceMan::Key, const cSPTransform *);
        static bool8 GetRuntimeMeshes(SP::cModelInstance *, eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *, SP::cArenaResource * *, SP::cBakedDeforms * *, const cSPTransform *);
        static const char * DescribeError(SP::cRuntimeModelBuilder::tReturnCode);
    };

    static_assert(sizeof(cRuntimeModelBuilder) == 0x1, "SP::cRuntimeModelBuilder size mismatch vs pre-release PDB");
}
