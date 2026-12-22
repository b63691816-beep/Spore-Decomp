// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cSPAbductToolStrategy.h>
#include <SP/cSPArtilleryWeaponStrategy.h>
#include <SP/cSPDefaultAoETool.h>
#include <SP/cSPDefaultBeamTool.h>
#include <SP/cSPDefaultToggleTool.h>
#include <SP/cSPDragInputProjectileToolStrategy.h>
#include <SP/cSPDropCargoToolStrategy.h>
#include <SP/cSPGlobalMindEraseToolStrategy.h>
#include <SP/cSPMindEraseToolStrategy.h>
#include <SP/cSPRallyCallToolStrategy.h>
#include <SP/cSPRepairAOEToolStrategy.h>
#include <SP/cSPScanToolStrategy.h>
#include <SP/cSPToolStrategy.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cSPDefaultProjectileWeapon.h>
// stage 1c (dependency heuristic, verify by build)
#include <SP/eStrikeType.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <SP/cCropCirclesToolStrategy.h>
#include <SP/cGenesisDeviceToolStrategy.h>
#include <SP/cSPDeepSpaceProjectileToolStrategy.h>
#include <SP/cSPEnergyRepairToolStrategy.h>
#include <SP/cSPGetOutOfUFOToolStrategy.h>
#include <SP/cSPPlaceColonyToolStrategy.h>
#include <SP/cSPPlaceObjectToolStrategy.h>
#include <SP/cSPRepairToolStrategy.h>
#include <SP/cSPTurretDefenseMissileWeapon.h>
#include <SP/cSPTurretFlakWeapon.h>
