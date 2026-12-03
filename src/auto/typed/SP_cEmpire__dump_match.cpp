#include "compat.h"
#include "SP/cEmpire.h"

// FUN_00c30eb0 (SporeApp(V2).c:1317469, name via dump-match (pre-release dump + App1.pdb), retail body typed by App1.pdb layout)
const char * SP::cEmpire::DebugArchetype()
{
  switch(((undefined4)mArchetype)) {
  case 0:
    return "Warrior";
  case 1:
    return "Trader";
  case 2:
    return "Scientist";
  case 3:
    return "Shaman";
  case 4:
    return "Bard";
  case 5:
    return "Zealot";
  case 6:
    return "Diplomat";
  case 7:
    return "Ecologist";
  case 8:
    return "gRob";
  case 9:
    return "PlayerWarrior";
  case 10:
    return "PlayerTrader";
  case 0xb:
    return "PlayerScientist";
  case 0xc:
    return "PlayerShaman";
  case 0xd:
    return "PlayerBard";
  case 0xe:
    return "PlayerZealot";
  case 0xf:
    return "PlayerDiplomat";
  case 0x10:
    return "PlayerEcologist";
  case 0x11:
    return "PlayerWanderer";
  case 0x12:
    return "PlayerKnight";
  default:
    return "unknown_archetype";
  }
}

