#include "compat.h"

// namespace_Strlen32 (SporeApp(V2).c:843727, name via short-name+pdb-sig, signature from App1.pdb)
namespace EA { namespace Text { namespace {
unsigned int Strlen32(const unsigned int * pString)
{
  int * param_1 = (int *)pString;
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  do {
    iVar1 = *param_1;
    iVar2 = iVar2 + 1;
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return iVar2;
}
}}}

