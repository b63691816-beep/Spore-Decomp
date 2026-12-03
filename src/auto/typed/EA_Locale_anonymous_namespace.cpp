#include "compat.h"

// CopyCharSequence (SporeApp(V2).c:703428, name via short-name+pdb-sig, signature from App1.pdb)
namespace EA { namespace Locale { namespace {
const int CopyCharSequence(wchar_t * pDest, unsigned int destCapacity, const wchar_t * pSrcBegin, const wchar_t * pSrcEnd)
{
  undefined2 * param_1 = (undefined2 *)pDest;
  int param_2 = (int)destCapacity;
  undefined2 * param_3 = (undefined2 *)pSrcBegin;
  undefined2 * param_4 = (undefined2 *)pSrcEnd;
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar1 = param_1 + param_2 + -1;
  for (puVar2 = param_3; puVar2 < param_4; puVar2 = puVar2 + 1) {
    if (param_1 < puVar1) {
      *param_1 = *puVar2;
      param_1 = param_1 + 1;
    }
  }
  *param_1 = 0;
  return (int)param_4 - (int)param_3 >> 1;
}
}}}

