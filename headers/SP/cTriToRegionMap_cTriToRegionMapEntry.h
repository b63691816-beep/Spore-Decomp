#pragma once
// Extracted from SP::SP::cTriToRegionMap (nested class) to break circular include.
// SP/cTriToRegionMap.h includes an eastl container of this type before cTriToRegionMap is fully parsed.
// The `using cTriToRegionMapEntry = SP::cTriToRegionMap_cTriToRegionMapEntry;` alias in SP/cTriToRegionMap.h preserves the original nested-name spelling.
namespace SP {
    class cTriToRegionMap_cTriToRegionMapEntry
    {
    public:
        int mRegionId;  // 0x0
        int mBegin;  // 0x4
        int mEnd;  // 0x8
    };
}
