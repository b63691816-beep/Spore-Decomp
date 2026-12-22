#pragma once
#include "SP/cRenderJobInfo.h"
#include "EA/AutoRefCount_SP__cILayer_.h"
// Extracted from SP::SP::cRenderer (nested class) to break circular include.
// SP/cRenderer.h includes an eastl container of this type before cRenderer is fully parsed.
// The `using cRenderJob = SP::cRenderer_cRenderJob;` alias in SP/cRenderer.h preserves the original nested-name spelling.
namespace SP {
    class cRenderer_cRenderJob
    {
    public:
        EA::AutoRefCount_SP__cILayer_ mLayer;  // 0x0
        int mPriority;  // 0x4
        unsigned int mID;  // 0x8
        SP::cRenderJobInfo mInfo;  // 0xc
        cRenderer_cRenderJob(const SP::cRenderer_cRenderJob *);
        cRenderer_cRenderJob();
        ~cRenderer_cRenderJob();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
