#include "compat.h"
#include "EA/ResourceMan/Key.h"
#include "nSPBehaviorTree/behavior_stimuli.h"

// SP_SetKeyVariant (SporeApp(V2).c:360344, name via by_body, signature from App1.pdb, params typed by App1.pdb layout)
namespace SP { void SetKeyVariant(EA::ResourceMan::Key *, int); }
void SP::SetKeyVariant(EA::ResourceMan::Key * key, int variant)
{
  key->mGroup =
       key->mGroup ^ (variant << 0x18 ^ key->mGroup) & 0x1f000000;
  return;
}

// StimulusExpiring (SporeApp(V2).c:1531255, name via short-name+pdb-sig, signature from App1.pdb, params typed by App1.pdb layout)
namespace SP { bool8 StimulusExpiring(nSPBehaviorTree::behavior_stimuli::stimulus *); }
bool8 SP::StimulusExpiring(nSPBehaviorTree::behavior_stimuli::stimulus * pStimulus)
{
  if ((pStimulus != 0) && (1.0 < pStimulus->Duration || pStimulus->Duration == 1.0)) {
    return 0;
  }
  return 1;
}

// SP_sGetFoodProgressionByNumber (SporeApp(V2).c:1640032, name via by_body, signature from App1.pdb)
namespace SP { int sGetFoodProgressionByNumber(int); }
int SP::sGetFoodProgressionByNumber(int level)
{
  switch(level) {
  default:
    return 0;
  case 1:
    return 200;
  case 2:
    return 400;
  case 3:
    return 600;
  case 4:
    return 800;
  case 5:
    return 1000;
  }
}

// SP_ilerp (SporeApp(V2).c:1951148, name via by_body, signature from App1.pdb)
namespace SP { float ilerp(float, float, float); }
float SP::ilerp(float param_1, float param_2, float value)
{
  return ((double)value - (double)param_1) /
         (((double)param_2 - (double)param_1) + (double)1.5258789e-05);
}

