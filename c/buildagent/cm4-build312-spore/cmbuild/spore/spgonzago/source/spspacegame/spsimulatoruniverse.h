// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/ArtifactEvent.h>
#include <SP/BiosphereCollapseEvent.h>
#include <SP/GenericDisaster.h>
#include <SP/GrobTeaseRaidEvent.h>
#include <SP/GrobWarAttackEvent.h>
#include <SP/HappinessDisasterEvent.h>
#include <SP/PirateRaidAllyEvent.h>
#include <SP/PirateRaidEvent.h>
#include <SP/PirateRaidPlunderEvent.h>
#include <SP/UniverseAction.h>
#include <SP/UniverseEvent.h>
#include <SP/WarAttackEvent.h>
#include <SP/cSimulatorUniverse.h>
#include <SP/cSimulatorUniverse_tGrobShockData.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/BiosphereCollapse.h>
#include <SP/GenericMission.h>
#include <SP/GrobTeaseRaid.h>
#include <SP/GrobWarRaid.h>
#include <SP/HappinessDisaster.h>
#include <SP/PirateRaid.h>
#include <SP/PirateRaidAlly.h>
#include <SP/PirateRaidPlunder.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/AutoRefCount_SP__cSPMission_.h>
#include <SP/CreateArtifact.h>
#include <SP/WarRaid.h>
#include <SP/eAwarenessAdjustment.h>
#include <SP/eAwarenessLevel.h>
