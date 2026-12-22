#pragma once
#include "eastl/vector_SP__cShadowWorld__cShadowCaster_eastl__sp_vector_allocator_.h"
namespace SP { class cILightingWorld; }
// Extracted from SP::cShadowWorld (nested class) to break circular include.
// SP/cShadowWorld.h includes an eastl container of this type before cShadowWorld is fully parsed.
// The `using cShadowState = SP::cShadowWorld_cShadowState;` alias in SP/cShadowWorld.h preserves the original nested-name spelling.
namespace SP {
    class cShadowWorld_cShadowState
    {
    public:
        SP::cILightingWorld * mLightingWorld;  // 0x0
        eastl::vector_SP__cShadowWorld__cShadowCaster_eastl__sp_vector_allocator_ mShadowCasters;  // 0x4
        cShadowWorld_cShadowState(const SP::cShadowWorld_cShadowState *);
        cShadowWorld_cShadowState(eastl::vector_SP__cShadowWorld__cShadowCaster_eastl__sp_vector_allocator_, SP::cILightingWorld *);
        ~cShadowWorld_cShadowState();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
