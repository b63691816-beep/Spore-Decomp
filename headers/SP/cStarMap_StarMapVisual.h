#pragma once
#include "SP/cStarMap_eVisualType.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
// Extracted from SP::cStarMap::StarMapVisual (nested class) to break circular include.
namespace SP {
    class cStarMap_StarMapVisual
    {
    public:
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ effect;  // 0x0
        unsigned int identifier;  // 0x4
        unsigned int groupID;  // 0x8
        SP::cStarMap_eVisualType_Scope::eVisualType ownerType;  // 0xc
        unsigned char visibility;  // 0x10
        cStarMap_StarMapVisual(const SP::cStarMap_StarMapVisual *);
        cStarMap_StarMapVisual();
        ~cStarMap_StarMapVisual();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
