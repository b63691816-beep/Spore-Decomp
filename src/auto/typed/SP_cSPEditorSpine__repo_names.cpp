#include "compat.h"
#include "SP/cSPEditorSpine.h"

// FUN_005cd870 (SporeApp(V2).c:227451, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cSPEditorSpine::CalcAngleLimitsBetweenBlocks(float param_1, float param_2, float * param_3, float * param_4)
{
  float fVar1;
  
  fVar1 = ((param_1 + param_2) * 0.5) / mSpineHingeMinFlexFactor;
  if (fVar1 <= 0.0) {
    fVar1 = 0.0;
  }
  if (1.0 <= fVar1) {
    fVar1 = 1.0;
  }
  fVar1 = (mSpineHingeMaxAngleLimit - mSpineHingeMinAngleLimit) * (1.0 - fVar1) +
          mSpineHingeMinAngleLimit;
  *param_3 = mSpineChainDamping * fVar1;
  *param_4 = mSpineHingeAngularLimitsTauFactor * fVar1;
  return;
}

