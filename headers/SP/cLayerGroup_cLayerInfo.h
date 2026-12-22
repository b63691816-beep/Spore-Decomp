#pragma once
#include "EA/AutoRefCount_SP__cILayer_.h"
// Extracted from SP::SP::cLayerGroup (nested class) to break circular include.
// SP/cLayerGroup.h includes an eastl container of this type before cLayerGroup is fully parsed.
// The `using cLayerInfo = SP::cLayerGroup_cLayerInfo;` alias in SP/cLayerGroup.h preserves the original nested-name spelling.
namespace SP {
    class cLayerGroup_cLayerInfo
    {
    public:
        EA::AutoRefCount_SP__cILayer_ mLayer;  // 0x0
        unsigned int mLayerNumber;  // 0x4
        unsigned int mLayerFlags;  // 0x8
        cLayerGroup_cLayerInfo(const SP::cLayerGroup_cLayerInfo *);
        cLayerGroup_cLayerInfo(SP::cILayer *, unsigned int, unsigned int);
        ~cLayerGroup_cLayerInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
