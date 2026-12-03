#include "compat.h"

// HaltonSequence2 (SporeApp(V2).c:1044078, name via short-name+pdb-sig, signature from App1.pdb)
namespace EA { namespace Swarm { float HaltonSequence2(int); }}
float EA::Swarm::HaltonSequence2(int n)
{
  uint param_1 = (uint)n;
  float fVar1;
  float fVar2;
  float local_4;
  
  fVar2 = 0.0;
  local_4 = 0.0;
  fVar1 = 0.5;
  for (; 0 < (int)param_1; param_1 = (int)param_1 >> 1) {
    if ((param_1 & 1) != 0) {
      fVar2 = fVar1 + fVar2;
      local_4 = fVar2;
    }
    fVar1 = fVar1 * 0.5;
  }
  return (double)local_4;
}

