#pragma once
#include "SP/eFilterSize.h"
#include "SP/cCubeSimIt.h"
#include "SP/cCubeSimData.h"
namespace SP { class cCubeMapIndex; }
namespace SP { class cCubeSimIt; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace eastl { class vector_SP__cCubeSimIt_eastl__sp_vector_allocator_; }
#include "eastl/vector_SP__cCubeSimIt_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x15712, size=0x1f80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCubeSimData;
}

namespace SP {
    class cCubeSim
    {
    public:
        cCubeSim();
        SP::cCubeSimData mData[96];  // 0x0  (was [8064] in PDB dump: dim was bytes, sizeof(SP::cCubeSimData)=84)
        SP::cCubeSimIt GetHead();
        bool8 GetNext(SP::cCubeSimIt *);
        SP::cCubeSimData * GetAt(const SP::cCubeMapIndex *);
        int GetAt(const cSPVector3 *, SP::eFilterSize, SP::cCubeSimData * *);
        SP::cCubeSimData * GetAt(const cSPVector3 *);
        bool8 GetNeighbors(const SP::cCubeMapIndex *, SP::cCubeMapIndex *);
        void GetNeighbors(const SP::cCubeMapIndex *, SP::cCubeSimData * *);
        void GetRadiallySorted(const cSPVector3 *, eastl::vector_SP__cCubeSimIt_eastl__sp_vector_allocator_ *);
        void GetRadiallySortedLand(const cSPVector3 *, eastl::vector_SP__cCubeSimIt_eastl__sp_vector_allocator_ *);
        void Clear(char);
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
    };

    static_assert(sizeof(cCubeSim) == 0x1f80, "SP::cCubeSim size mismatch vs pre-release PDB");
}
