#pragma once
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
// Extracted from SP::cSPCreatureAnimal::cInventoryItemSlot (nested class) to break circular include.
// SP/cSPCreatureAnimal.h includes an eastl container of this type before cSPCreatureAnimal is fully parsed.
// The `using cInventoryItemSlot = SP::cSPCreatureAnimal_cInventoryItemSlot;` alias in SP/cSPCreatureAnimal.h
// preserves the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace SP {
    class cSPCreatureAnimal_cInventoryItemSlot
    {
        public:
            cSPCreatureAnimal_cInventoryItemSlot(const SP::cSPCreatureAnimal_cInventoryItemSlot *);
            cSPCreatureAnimal_cInventoryItemSlot();
            ~cSPCreatureAnimal_cInventoryItemSlot();
            EA::AutoRefCount_SP__cSpatialObject_ mItem;  // 0x0
            unsigned int mBidx;  // 0x4
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
}
