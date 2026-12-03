#pragma once
#include "SP/cSPMission.h"
// Extracted from SP::SP::cSPMissionMultiDelivery (nested class) to break circular include.
// SP/cSPMissionMultiDelivery.h includes an eastl container of this type before cSPMissionMultiDelivery is fully parsed.
// The `using tItemInfo = SP::cSPMissionMultiDelivery_tItemInfo;` alias in SP/cSPMissionMultiDelivery.h preserves the original nested-name spelling.
namespace SP {
    class cSPMissionMultiDelivery_tItemInfo
    {
    public:
        EA::AutoRefCount_SP__cPlanet_ mpPlanet;  // 0x0
        cSPVector3 mArtifactPos;  // 0x4
        bool8 mbPickedUp;  // 0x10
        cSPMissionMultiDelivery_tItemInfo(const SP::cSPMissionMultiDelivery_tItemInfo *);
        cSPMissionMultiDelivery_tItemInfo(SP::cPlanet *, bool8, cSPVector3);
        cSPMissionMultiDelivery_tItemInfo();
        ~cSPMissionMultiDelivery_tItemInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
