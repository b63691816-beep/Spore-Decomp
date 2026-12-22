#pragma once
#include "SP/cSPMission.h"
namespace SP { class cPlanet; }
// Extracted from SP::SP::cSPMissionMultiDelivery (nested class) to break circular include.
// SP/cSPMissionMultiDelivery.h includes an eastl container of this type before cSPMissionMultiDelivery is fully parsed.
// The `using tBuyerInfo = SP::cSPMissionMultiDelivery_tBuyerInfo;` alias in SP/cSPMissionMultiDelivery.h preserves the original nested-name spelling.
namespace SP {
    class cSPMissionMultiDelivery_tBuyerInfo
    {
    public:
        EA::AutoRefCount_SP__cPlanet_ mpPlanet;  // 0x0
        int mNumTotalItemsNeeded;  // 0x4
        int mNumItemsDelivered;  // 0x8
        cSPMissionMultiDelivery_tBuyerInfo(const SP::cSPMissionMultiDelivery_tBuyerInfo *);
        cSPMissionMultiDelivery_tBuyerInfo(SP::cPlanet *, int, int);
        cSPMissionMultiDelivery_tBuyerInfo();
        ~cSPMissionMultiDelivery_tBuyerInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
