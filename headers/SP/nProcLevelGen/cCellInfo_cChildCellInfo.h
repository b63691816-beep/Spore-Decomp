#pragma once
#include "SP/cCubeMapIndex.h"
// Extracted from SP::nProcLevelGen::SP::nProcLevelGen::cCellInfo (nested class) to break circular include.
// SP/nProcLevelGen/cCellInfo.h includes an eastl container of this type before cCellInfo is fully parsed.
// The `using cChildCellInfo = SP::nProcLevelGen::cCellInfo_cChildCellInfo;` alias in SP/nProcLevelGen/cCellInfo.h preserves the original nested-name spelling.
namespace SP { namespace nProcLevelGen {
    class cCellInfo_cChildCellInfo
        {
        public:
            SP::cCubeMapIndex cellIdx;  // 0x0
            unsigned int type;  // 0xc
            unsigned int userData;  // 0x10
            cCellInfo_cChildCellInfo();
        };
} }
