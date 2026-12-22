#pragma once
#include "cSPVector3.h"
// Extracted from SP::SP::cTerraformingManager (nested class) to break circular include.
// SP/cTerraformingManager.h includes an eastl container of this type before cTerraformingManager is fully parsed.
// The `using cClearInfo = SP::cTerraformingManager_cClearInfo;` alias in SP/cTerraformingManager.h preserves the original nested-name spelling.
namespace SP {
    class cTerraformingManager_cClearInfo
    {
    public:
        cSPVector3 position;  // 0x0
        float radius;  // 0xc
        cTerraformingManager_cClearInfo(const SP::cTerraformingManager_cClearInfo *);
        cTerraformingManager_cClearInfo();
    };
}
