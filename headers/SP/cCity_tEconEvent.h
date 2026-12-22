#pragma once
#include "SP/cCity_tAllegianceInfo.h"
#include "SP/cInteractionTarget.h"
#include "eastl/rbtree_node_base.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "SP/cCommunity.h"
#include "SP/cActionCircle.h"
#include "SP/cCity_eEconEvent.h"
// Extracted from SP::cCity_tEconEvent (nested class) to break circular include.
// SP/cCity.h includes an eastl container of this type before cCity is fully parsed.
// The `using tEconEvent = SP::cCity_tEconEvent;` alias in SP/cCity.h preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace SP {
    class cVehicle;
    class cCity_tEconEvent {
        public:
            SP::cCity_eEconEvent mEconEventType;  // 0x0
            SP::cVehicle * mpVehicle;  // 0x4
        };
}
