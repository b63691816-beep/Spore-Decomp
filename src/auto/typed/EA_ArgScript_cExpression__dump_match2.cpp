#include "compat.h"
#include "EA/ArgScript/cExpression.h"

// FUN_0083e9d0 (SporeApp(V2).c:660689, name via dump-match (pre-release dump + App1.pdb, FUN_ extern), retail body typed by App1.pdb layout)
extern "C" void FUN_0083ce90(int *);
int EA::ArgScript::cExpression::EvalSignedIntNumber(const char * * a_1)
{
  int * param_1 = (int *)a_1;
  char cVar1;
  ulong uVar2;
  
  while( true ) {
    FUN_0083ce90(param_1);
    cVar1 = *(char *)*param_1;
    if (cVar1 != '+') break;
    *param_1 = (int)((char *)*param_1 + 1);
  }
  if (cVar1 != '-') {
    uVar2 = ((ulong)EA::ArgScript::cExpression::EvalIntNumber((const char * *)(param_1)));
    return uVar2;
  }
  *param_1 = *param_1 + 1;
  uVar2 = ((ulong)EA::ArgScript::cExpression::EvalSignedIntNumber((const char * *)(param_1)));
  return -uVar2;
}

