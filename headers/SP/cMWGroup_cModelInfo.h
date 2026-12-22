#pragma once
#include "SP/cMWObject.h"
namespace SP { class cMWObject; }
// Extracted from SP::SP::cMWGroup (nested class) to break circular include.
// SP/cMWGroup.h includes an eastl container of this type before cMWGroup is fully parsed.
// The `using cModelInfo = SP::cMWGroup_cModelInfo;` alias in SP/cMWGroup.h preserves the original nested-name spelling.
namespace SP {
    class cMWGroup_cModelInfo
    {
    public:
        SP::cMWObject * mObject;  // 0x0
        cSPTransform mLocalTransform;  // 0x4
        cMWGroup_cModelInfo(const SP::cMWGroup_cModelInfo *);
        cMWGroup_cModelInfo();
    };
}
