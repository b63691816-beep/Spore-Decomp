// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cSpear.h>
#include <SP/cTribe.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cTribeChatArea.h>
#include <SP/cTribeData.h>
#include <SP/cTribeDisplayStrategy.h>
#include <SP/cTribeDisplayStrategy_cCitizenUIData.h>
#include <SP/cTribeDisplayStrategy_cTargetedNPCEffectInfo.h>
#include <SP/cTribeFoodRaidEvent.h>
#include <SP/cTribeGameBehaviorBabyRetrieve.h>
#include <SP/cTribeGameBehaviorBabyRetrieve_InteractionState.h>
#include <SP/cTribeGameBehaviorBabyRetrieve_cAgentInfo.h>
#include <SP/cTribeGameBehaviorFeedBaby.h>
#include <SP/cTribeGameBehaviorFeedBaby_InteractionState.h>
#include <SP/cTribeGameBehaviorFeedBaby_cAgentInfo.h>
#include <SP/cTribeGameBehaviorFish.h>
#include <SP/cTribeGameBehaviorFish_InteractionState.h>
#include <SP/cTribeGameBehaviorFish_cAgentInfo.h>
#include <SP/cTribeGameBehaviorParty.h>
#include <SP/cTribeGameBehaviorParty_InteractionState.h>
#include <SP/cTribeGameBehaviorParty_cAgentInfo.h>
#include <SP/cTribeGameInteraction.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/AutoRefCount_SP__cLocation_.h>
#include <EA/AutoRefCount_SP__cPosseSet_.h>
#include <EA/AutoRefCount_SP__cSPUIAssetDiscoveryManager_.h>
#include <EA/AutoRefCount_SP__cTotemPole_.h>
#include <EA/AutoRefCount_SP__cTribePlanner_.h>
#include <SP/HutLocations.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <SP/_anonymous_namespace_/ComparePositions.h>
#include <SP/cFishingHotSpot.h>
