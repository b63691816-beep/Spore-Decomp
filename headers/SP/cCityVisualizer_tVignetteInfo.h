#pragma once
#include "eastl/vector_EA__AutoRefCount_SP__cSPCreatureBase__eastl__sp_vector_allocator_.h"
// Extracted from SP::cCityVisualizer_tVignetteInfo (nested class) to break circular include.
// SP/cCityVisualizer.h includes an eastl container of this type before cCityVisualizer is fully parsed.
// The `using tVignetteInfo = SP::cCityVisualizer_tVignetteInfo;` alias in SP/cCityVisualizer.h preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace SP {
    class cCityVisualizer_tVignetteInfo {
        public:
            unsigned int mId;  // 0x0
            bool8 mbCaptureEvent;  // 0x4
            bool8 mbProtestEvent;  // 0x5
            bool8 mbSpecialVignette;  // 0x6
            eastl::vector_EA__AutoRefCount_SP__cSPCreatureBase__eastl__sp_vector_allocator_ mActors;  // 0x8
            cCityVisualizer_tVignetteInfo(const SP::cCityVisualizer_tVignetteInfo *);
            cCityVisualizer_tVignetteInfo();
            ~cCityVisualizer_tVignetteInfo();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
}
