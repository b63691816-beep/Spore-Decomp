#include "compat.h"
#include "EA/ArgScript/cExpression.h"

// FUN_0083ea10 (SporeApp(V2).c:660712, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
extern "C" void FUN_0083ce90(int *);
int EA::ArgScript::cExpression::EvalIntFactor(const char * * a_1)
{
  int * param_1 = (int *)a_1;
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar1 = ((ulong)EA::ArgScript::cExpression::EvalSignedIntNumber((const char * *)(param_1)));
  FUN_0083ce90(param_1);
  if (*(char *)*param_1 != '^') {
    return uVar1;
  }
  *param_1 = (int)((char *)*param_1 + 1);
  uVar2 = ((ulong)EA::ArgScript::cExpression::EvalIntFactor((const char * *)(param_1)));
  uVar3 = 1;
  for (; 0 < (int)uVar2; uVar2 = (int)uVar2 >> 1) {
    if ((uVar2 & 1) != 0) {
      uVar3 = uVar3 * uVar1;
    }
    uVar1 = uVar1 * uVar1;
  }
  return uVar3;
}

