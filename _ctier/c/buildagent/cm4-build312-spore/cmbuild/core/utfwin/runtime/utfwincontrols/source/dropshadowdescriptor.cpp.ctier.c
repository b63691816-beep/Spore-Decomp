/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0096e3a0 @ 0x0096e3a0 (SporeApp(V2).c:874448)
void FUN_0096e3a0(undefined4 *param_1, undefined4 *param_2, int param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  double dVar4;
  
  puVar2 = param_2;
  puVar3 = param_1;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  iVar1 = *(int *)(&DAT_0154f514 + param_3 * 4);
  if (iVar1 < 2) {
    if (iVar1 == 1) {
      param_1[1] = param_1[1] + 1;
      if (9 < (uint)param_1[1]) {
        param_1[1] = 9;
      }
      SetStrength(param_1,param_1[1]);
      *param_1 = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      if (0.0 < (float)param_2[5]) {
        param_1[3] = 0x3f800000;
      }
      if ((float)param_2[6] <= 0.0) {
        return;
      }
      param_1[4] = 0x3f800000;
      return;
    }
    if (iVar1 != -0x30000001) {
      if (iVar1 != 0) {
        return;
      }
      *param_1 = 0;
      param_1[5] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[6] = 0;
      return;
    }
  }
  else if (iVar1 != 2) {
    return;
  }
  param_1[1] = param_1[1] + 2;
  if (9 < (uint)param_1[1]) {
    param_1[1] = 9;
  }
  SetStrength(param_1,param_1[1]);
  *param_1 = 0;
  dVar4 = floor((double)((float)param_2[5] * 0.5));
  param_1[5] = (float)dVar4;
  dVar4 = floor((double)((float)param_2[6] * 0.5));
  param_1[6] = (float)dVar4;
  if ((0.0 < (float)param_2[5]) && ((float)param_1[5] <= 1.0 && (float)param_1[5] != 1.0)) {
    param_1[5] = 0x3f800000;
  }
  if ((0.0 < (float)param_2[6]) && ((float)param_1[6] <= 1.0 && (float)param_1[6] != 1.0)) {
    param_1[6] = 0x3f800000;
  }
  return;
}

// FUN_0096e500 @ 0x0096e500 (SporeApp(V2).c:874519)
void FUN_0096e500(int param_1, int param_2)
{
  if (param_1 < 1) {
    *(undefined4 *)(&DAT_0154f514 + param_2 * 4) = 0;
    return;
  }
  if (2 < param_1) {
    *(undefined4 *)(&DAT_0154f514 + param_2 * 4) = 3;
    return;
  }
  *(int *)(&DAT_0154f514 + param_2 * 4) = param_1;
  return;
}
