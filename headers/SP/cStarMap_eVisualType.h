#pragma once
// Extracted from SP::cStarMap::eVisualType (nested enum) to break circular include.
// Scope struct keeps enumerators scoped; the owner aliases the type and re-exports the enumerators.
namespace SP {
    struct cStarMap_eVisualType_Scope {
        enum eVisualType {
            kPlanetRecord = 0,
            kStarRecord = 1,
        };
    };
}
