#pragma once
#include "EA/AutoRefCount_SP__cILayer_.h"
// Extracted from SP::SP::cShadowWorld (nested class) to break circular include.
// SP/cShadowWorld.h includes an eastl container of this type before cShadowWorld is fully parsed.
// The `using cShadowCaster = SP::cShadowWorld_cShadowCaster;` alias in SP/cShadowWorld.h preserves the original nested-name spelling.
namespace SP {
    class cShadowWorld_cShadowCaster
    {
    public:
        EA::AutoRefCount_SP__cILayer_ mLayer;  // 0x0
        unsigned int mLayerFlags;  // 0x4
        cShadowWorld_cShadowCaster(const SP::cShadowWorld_cShadowCaster *);
        cShadowWorld_cShadowCaster(SP::cILayer *, unsigned int);
        ~cShadowWorld_cShadowCaster();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
