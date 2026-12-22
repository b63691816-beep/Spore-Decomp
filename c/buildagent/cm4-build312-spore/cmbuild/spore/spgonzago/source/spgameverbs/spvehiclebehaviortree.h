// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cCulturalConvertCityOrder.h>
#include <SP/cMilitaryAttackCityOrder.h>
#include <SP/cVehicleGroupOrder.h>
#include <SP/cVehicleTicker.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cVehicleTypeFilter.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/AutoRefCount_SP__cCulturalConvertCityOrder_.h>
#include <EA/AutoRefCount_SP__cMilitaryAttackCityOrder_.h>
#include <SP/VehicleTree/AirAttack_memory_block.h>
#include <SP/VehicleTree/AttackCityOrder_memory_block.h>
#include <SP/VehicleTree/ConvertCityOrder_memory_block.h>
#include <SP/VehicleTree/DefendCityOrder_memory_block.h>
#include <SP/VehicleTree/DoNothing_memory_block.h>
#include <SP/VehicleTree/Drone_memory_block.h>
#include <SP/VehicleTree/EstablishTradeRouteOrder_memory_block.h>
#include <SP/VehicleTree/FleeToClosestCity_memory_block.h>
#include <SP/VehicleTree/GoalBlocked_memory_block.h>
#include <SP/VehicleTree/HarvestResourceOrder_memory_block.h>
#include <SP/VehicleTree/NavigateToTarget_memory_block.h>
#include <SP/VehicleTree/OfferToBuyCityOrder_memory_block.h>
#include <SP/VehicleTree/TradeWithCityOrder_memory_block.h>
