// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/nProcLevelGen/cFormationOperator.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/nProcLevelGen/cFormationAggregateModOperator.h>
#include <SP/nProcLevelGen/cFormationCommand.h>
#include <SP/nProcLevelGen/cFormationOperatorHuddle.h>
#include <SP/nProcLevelGen/cFormationOperatorLine.h>
#include <SP/nProcLevelGen/cFormationOperatorRandom.h>
#include <SP/nProcLevelGen/cFormationParseState.h>
#include <SP/nProcLevelGen/cFormationSelectOperator.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/ArgScript/cBlockCommandT_SP__nProcLevelGen__cFormationParseState_.h>
#include <EA/ArgScript/cCommandT_SP__nProcLevelGen__cFormationParseState_.h>
#include <SP/nProcLevelGen/cHuddleCommand.h>
#include <SP/nProcLevelGen/cLineCommand.h>
#include <SP/nProcLevelGen/cScatterCommand.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/ArgScript/cCommandStateT_SP__nProcLevelGen__cFormationParseState_EA__ArgScript__cBlockCommandBase_.h>
#include <EA/ArgScript/cCommandStateT_SP__nProcLevelGen__cFormationParseState_EA__ArgScript__cCommandBase_.h>
#include <EA/AutoRefCount_SP__nProcLevelGen__cFormationCommand_.h>
#include <SP/nProcLevelGen/_anonymous_namespace_/_anonymous_namespace_/cCityTransferData.h>
#include <SP/nProcLevelGen/_anonymous_namespace_/cSpeciesInfo.h>
#include <SP/nProcLevelGen/cFindLocationStats.h>
#include <SP/nProcLevelGen/cRemoveOffContinentStartingPoints.h>
#include <SP/nProcLevelGen/cViableArea.h>
#include <SP/nProcLevelGen/cViableAreaContext.h>
#include <SP/nProcLevelGen/tTerrainObstacle.h>
#include <SP/tContinentInfo.h>
