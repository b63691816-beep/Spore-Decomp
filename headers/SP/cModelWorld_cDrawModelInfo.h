#pragma once
namespace SP { class cMWModelInternal; }
// Extracted from SP::cModelWorld::cDrawModelInfo (nested class) to break circular include.
// See SP/cModelWorld.h for `using cDrawModelInfo = SP::cModelWorld_cDrawModelInfo;`
namespace SP {
    class cModelWorld_cDrawModelInfo
    {
    public:
        SP::cMWModelInternal * mModel;  // 0x0
        float mOrder;  // 0x4
        cModelWorld_cDrawModelInfo(SP::cMWModelInternal *, float);
    };
}
