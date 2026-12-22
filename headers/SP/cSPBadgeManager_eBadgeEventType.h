#pragma once
// Extracted from SP::cSPBadgeManager::eBadgeEventType (nested enum) to
// break a circular include: eastl map headers for eBadgeEventType need
// it BEFORE cSPBadgeManager.h finishes parsing (they're #included from
// inside cSPBadgeManager.h itself, to build the mEventCounts member).
// See SP/cSPBadgeManager.h for the `using eBadgeEventType = ...;` alias
// that keeps the nested-name spelling working for existing code.
// Enumerators carry an _eBadgeEventType suffix to avoid colliding with
// the aliased constants declared in cSPBadgeManager itself.

namespace SP {
    enum cSPBadgeManager_eBadgeEventType {
        kPlanetColonized_eBadgeEventType = 0,
        kAllianceCreated_eBadgeEventType = 1,
        kStarExplored_eBadgeEventType = 2,
        kPlanetTerraformed_eBadgeEventType = 3,
        kEmpireMet_eBadgeEventType = 4,
        kWarStarted_eBadgeEventType = 5,
        kWorshipCompletions_OBSOLETE_eBadgeEventType = 6,
        kFetchMissionCompletions_eBadgeEventType = 7,
        kEradicateMissionCompletions_eBadgeEventType = 8,
        kEcoDisasterMissionCompletions_eBadgeEventType = 9,
        kFoodWebCompletions_eBadgeEventType = 10,
        kRaresCollected_eBadgeEventType = 11,
        kBadgePointsEarned_eBadgeEventType = 12,
        kTradeValues_eBadgeEventType = 13,
        kMissionSuccesses_eBadgeEventType = 14,
        kGrobDefeats_eBadgeEventType = 15,
        kGrobAlliances_eBadgeEventType = 16,
        kFlight101Completions_eBadgeEventType = 17,
        kFriendsDefended_eBadgeEventType = 18,
        kCivsPromoted_eBadgeEventType = 19,
        kCreaturesPromoted_eBadgeEventType = 20,
        kSightseers_eBadgeEventType = 21,
        kFlightsMade_eBadgeEventType = 22,
        kAestheticToolsOwned_eBadgeEventType = 23,
        kStoryBookPlanets_eBadgeEventType = 24,
        kTradeRoutes_eBadgeEventType = 25,
        kSystemPurchased_eBadgeEventType = 26,
        kPlanetConquered_eBadgeEventType = 27,
        kToolsPurchased_eBadgeEventType = 28,
        kCheater_eBadgeEventType = 29,
        kBadgeEventNone_eBadgeEventType = 30,
    };
}
