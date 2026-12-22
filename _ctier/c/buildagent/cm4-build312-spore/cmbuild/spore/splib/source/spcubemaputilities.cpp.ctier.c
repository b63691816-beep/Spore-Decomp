/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00684bf0 @ 0x00684bf0 (SporeApp(V2).c:354510)
int * FUN_00684bf0(int *param_1, int param_2, float *param_3)
{
  float fVar1;
  int iVar2;
  int iVar3;
  
  fVar1 = *param_3;
  param_1[2] = (int)param_3[2];
  iVar2 = (int)((float)param_2 * fVar1);
  fVar1 = param_3[1];
  *param_1 = iVar2;
  iVar3 = (int)(fVar1 * (float)param_2);
  param_1[1] = iVar3;
  if (iVar2 == param_2) {
    *param_1 = iVar2 + -1;
  }
  if (iVar3 == param_2) {
    param_1[1] = iVar3 + -1;
  }
  return param_1;
}

// FUN_00684c50 @ 0x00684c50 (SporeApp(V2).c:354535) [ci_lift, unknown_ret]
undefined4 FUN_00684c50_ghidra(float *param_1, int param_2, int *param_3)
{
  float fVar1;
  int iVar2;
  
  fVar1 = (float)param_3[2];
  *param_1 = ((float)*param_3 + 0.5) * (1.0 / (float)param_2);
  iVar2 = param_3[1];
  param_1[2] = fVar1;
  param_1[1] = ((float)iVar2 + 0.5) * (1.0 / (float)param_2);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00684ca0 @ 0x00684ca0 (SporeApp(V2).c:354551)
int FUN_00684ca0(int param_1, uint *param_2, uint *param_3, int *param_4, int *param_5, int *param_6)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  uVar5 = *param_2 & 1;
  uVar4 = uVar5 ^ 1;
  iVar7 = uVar5 * -2 + 1;
  uVar2 = *param_3;
  iVar6 = -iVar7;
  if ((int)uVar2 < 0) {
    *param_3 = uVar2 + param_1;
    uVar1 = param_1 - 1;
    *param_3 = *param_4 * iVar6 + uVar1 * uVar4;
    *param_4 = uVar1 * uVar5 + (uVar2 + param_1) * iVar7;
    *param_2 = uVar4 + (uint)(byte)(&DAT_01402d55)[((int)*param_2 >> 1) * 4] * 2;
    if (param_5 != (int *)0x0) {
      iVar3 = *param_5;
      *param_5 = *param_6 * iVar6;
      *param_6 = iVar3 * iVar7;
    }
    if ((*param_3 & ~uVar1) == 0) {
      return 1;
    }
  }
  else {
    if ((int)uVar2 < param_1) {
      iVar3 = *param_4;
      if (iVar3 < 0) {
        *param_4 = iVar3 + param_1;
        uVar2 = *param_3;
        *param_3 = (iVar3 + param_1) * iVar6 + (param_1 + -1) * uVar4;
        *param_4 = (param_1 + -1) * uVar5 + uVar2 * iVar7;
        *param_2 = (uint)(byte)(&DAT_01402d56)[((int)*param_2 >> 1) * 4] * 2 + 1;
      }
      else {
        if (iVar3 < param_1) {
          return 0;
        }
        *param_4 = iVar3 - param_1;
        uVar2 = *param_3;
        *param_3 = (iVar3 - param_1) * iVar6 + (param_1 + -1) * uVar4;
        *param_4 = (param_1 + -1) * uVar5 + uVar2 * iVar7;
        *param_2 = (uint)(byte)(&DAT_01402d56)[((int)*param_2 >> 1) * 4] * 2;
      }
      if (param_5 == (int *)0x0) {
        return 1;
      }
      iVar3 = *param_5;
      *param_5 = *param_6 * iVar6;
      *param_6 = iVar3 * iVar7;
      return 1;
    }
    *param_3 = uVar2 - param_1;
    uVar1 = param_1 - 1;
    *param_3 = *param_4 * iVar7 + uVar1 * uVar5;
    *param_4 = uVar1 * uVar4 + (uVar2 - param_1) * iVar6;
    *param_2 = uVar5 + (uint)(byte)(&DAT_01402d55)[((int)*param_2 >> 1) * 4] * 2;
    if (param_5 != (int *)0x0) {
      iVar3 = *param_5;
      *param_5 = *param_6 * iVar7;
      *param_6 = iVar3 * iVar6;
    }
    if ((*param_3 & ~uVar1) == 0) {
      return 1;
    }
  }
  iVar6 = FUN_00684ca0(param_1,param_2,param_3,param_4,param_5,param_6);
  return iVar6 + 1;
}
