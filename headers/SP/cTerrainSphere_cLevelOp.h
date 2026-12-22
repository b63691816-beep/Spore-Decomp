#pragma once
#include "cSPVector2.h"
#include "SP/tTerrainLevelType.h"
// Extracted from SP::SP::cTerrainSphere (nested class) to break circular include.
// SP/cTerrainSphere.h includes an eastl container of this type before cTerrainSphere is fully parsed.
// The `using cLevelOp = SP::cTerrainSphere_cLevelOp;` alias in SP/cTerrainSphere.h preserves the original nested-name spelling.
namespace SP {
    class cTerrainSphere_cLevelOp
    {
    public:
        cSPVector3 mPosition;  // 0x0
        float mSize;  // 0xc
        SP::tTerrainLevelType mType;  // 0x10
        cTerrainSphere_cLevelOp(const SP::cTerrainSphere_cLevelOp *);
        cTerrainSphere_cLevelOp(const cSPVector3 *, float, SP::tTerrainLevelType);
    };
}
