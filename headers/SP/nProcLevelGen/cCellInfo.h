#pragma once
#include "SP/cCubeMapIndex.h"
#include "SP/nProcLevelGen/cCellInfo_cChildCellInfo.h"
#include "eastl/vector_SP__nProcLevelGen__cCellInfo__cChildCellInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2c1c0, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nProcLevelGen {
        class cViableArea;
    }
}

namespace SP {
namespace nProcLevelGen {
class cCellInfo
        {
        public:
        typedef SP::nProcLevelGen::cCellInfo_cChildCellInfo cChildCellInfo;
            cCellInfo(const SP::nProcLevelGen::cCellInfo *);
            cCellInfo();
            SP::nProcLevelGen::cViableArea * pOwner;  // 0x0
            unsigned int cellFlags;  // 0x4
            float waterDistance;  // 0x8
            int creationID;  // 0xc
            float smallNounRadius;  // 0x10
            float mediumNounRadius;  // 0x14
            float largeNounRadius;  // 0x18
            eastl::vector_SP__nProcLevelGen__cCellInfo__cChildCellInfo_eastl__sp_vector_allocator_ childCellInfos;  // 0x1c
            ~cCellInfo();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(cCellInfo) == 0x2c, "SP::nProcLevelGen::cCellInfo size mismatch vs pre-release PDB");
    }
}
