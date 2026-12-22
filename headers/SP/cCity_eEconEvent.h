#pragma once
// Extracted from SP/cCity.h so cCity_tEconEvent.h does not have to include the full cCity.h (include cycle).
namespace SP {
    enum cCity_eEconEvent {
        kEconEventGift = 0,
        kEconEventTrade = 1,
        kEconEventTradeRouteReject = 2,
        kEconEventTradeRouteAccept = 3,
        kEconEventBuyCityReject = 4,
    };
}
