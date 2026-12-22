#pragma once
// Extracted from SP::cSPBadgeManager::eBadgeStatus (nested enum) to break
// a circular include: eastl map headers for eBadgeStatus need it
// BEFORE cSPBadgeManager.h finishes parsing (they're #included from
// inside cSPBadgeManager.h itself, to build the mBadgeMap member).
// See SP/cSPBadgeManager.h for the `using eBadgeStatus = ...;` alias
// that keeps the nested-name spelling working for existing code.
// Enumerators carry an _eBadgeStatus suffix to avoid colliding with the
// aliased constants declared in cSPBadgeManager itself.

namespace SP {
    enum cSPBadgeManager_eBadgeStatus {
        kStatusEarnedAndObsolete_eBadgeStatus = 0,
        kStatusEarnedWhileCheating_eBadgeStatus = 1,
        kStatusEarned_eBadgeStatus = 2,
        kStatusInReach_eBadgeStatus = 3,
        kStatusOutOfReach_eBadgeStatus = 4,
        kStatusInvalid_eBadgeStatus = 5,
    };
}
