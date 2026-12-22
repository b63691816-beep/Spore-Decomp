// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cGonzagoSimulator.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cGonzagoSimulatorSingletonT_SP__cCitySimulator_.h>
#include <SP/cGonzagoSimulatorSingletonT_SP__cCombatSimulator_.h>
#include <SP/cGonzagoSimulatorSingletonT_SP__cGameBundleSimulator__DEPRECATED_.h>
#include <SP/cGonzagoSimulatorSingletonT_SP__cNpcTribeController_.h>
#include <SP/cGonzagoSimulatorSingletonT_SP__cVehicleTicker_.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/AutoRefCount_SP__cVehicleGroupOrder_.h>
