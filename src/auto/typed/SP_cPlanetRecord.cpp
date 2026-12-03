#include "compat.h"
#include "SP/cPlanetRecord.h"

// SP_cPlanetRecord_SetIsBlownUp (SporeApp(V2).c:1207435, name via by_body, retail body typed by App1.pdb layout)
void SP::cPlanetRecord::SetIsBlownUp(bool8 flag)
{
  flags =
       -(uint)(flag != '\0') & 0x100 | flags & 0xfffffeff;
  return;
}

// SP_cPlanetRecord_SetUnhappy (SporeApp(V2).c:1207453, name via by_body, retail body typed by App1.pdb layout)
void SP::cPlanetRecord::SetUnhappy(bool8 flag)
{
  flags =
       -(uint)(flag != '\0') & 0x200 | flags & 0xfffffdff;
  return;
}

