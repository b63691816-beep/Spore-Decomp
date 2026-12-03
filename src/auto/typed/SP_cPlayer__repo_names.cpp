#include "compat.h"
#include "SP/cPlayer.h"

// FUN_00c7be30 (SporeApp(V2).c:1366155, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cPlayer::ResetWarDataWithPlayer(SP::cEmpire * param_1)
{
  SP::cPlayer::NoteWarEndedWithPlayer((SP::cEmpire *)((uint)param_1));
  SP::cPlayer::NoteWarStartedWithPlayer(param_1);
  return;
}

