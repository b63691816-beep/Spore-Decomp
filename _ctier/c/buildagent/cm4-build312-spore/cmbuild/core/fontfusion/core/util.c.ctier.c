/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// util_FixDiv @ 0x008d1590 (SporeApp(V2).c:762620) [code_label]
int util_FixDiv(uint param_1, uint param_2)
{
  extern uint LAB_008d15be();
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if ((int)param_1 < 0) {
    param_1 = -param_1;
    iVar1 = -1;
    if (-1 < (int)param_2) goto LAB_008d15be;
    iVar1 = 1;
  }
  else {
    iVar1 = 1;
    if (-1 < (int)param_2) goto LAB_008d15be;
    iVar1 = -1;
  }
  param_2 = -param_2;
LAB_008d15be: ;
  uVar2 = (int)param_1 >> 0x10 & 0xffff;
  uVar3 = (int)param_2 >> 0x10 & 0xffff;
  return (((param_1 & 0xffff) * (param_2 & 0xffff) >> 0x10) + (param_2 & 0xffff) * uVar2 +
          (param_1 & 0xffff) * uVar3 + uVar2 * uVar3 * 0x10000) * iVar1;
}

// util_ShortFracMul_2048d0 @ 0x008d1670 (SporeApp(V2).c:762675) [code_label, partial_var]
int util_ShortFracMul_2048d0(uint param_1, uint param_2_)
{
  ushort param_2 = (ushort)param_2_;
  extern uint LAB_008d16a3();
  ushort uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = param_2;
  param_2 = (uint)param_2;
  uVar3 = (uint)uVar1;
  if ((int)param_1 < 0) {
    param_1 = -param_1;
    iVar2 = -1;
    if (-1 < (short)uVar1) goto LAB_008d16a3;
    iVar2 = 1;
  }
  else {
    iVar2 = 1;
    if (-1 < (short)uVar1) goto LAB_008d16a3;
    iVar2 = -1;
  }
  uVar3 = -param_2 & 0xffff;
LAB_008d16a3: ;
  return (((param_1 & 0xffff) * uVar3 + 0x2000 >> 0xe) +
         ((int)param_1 >> 0x10 & 0xffffU) * uVar3 * 4) * iVar2;
}

// util_FixDiv_204930 @ 0x008d16d0 (SporeApp(V2).c:762704) [code_label]
int util_FixDiv_204930(uint param_1, uint param_2)
{
  extern uint LAB_008d16fc();
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if ((int)param_1 < 0) {
    param_1 = -param_1;
    iVar3 = -1;
    if (-1 < (int)param_2) goto LAB_008d16fc;
    iVar3 = 1;
  }
  else {
    iVar3 = 1;
    if (-1 < (int)param_2) goto LAB_008d16fc;
    iVar3 = -1;
  }
  param_2 = -param_2;
LAB_008d16fc: ;
  uVar1 = param_1 / param_2;
  for (uVar2 = param_1 % param_2; 0xffff < uVar2; uVar2 = uVar2 >> 1) {
    param_2 = (int)param_2 >> 1;
  }
  return ((uVar2 << 0x10) / param_2 + uVar1 * 0x10000) * iVar3;
}

// FUN_008d1730 @ 0x008d1730 (SporeApp(V2).c:762733)
int FUN_008d1730(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 < 0x5a0001) {
    if (param_1 < 0) {
      param_1 = 0;
    }
  }
  else {
    param_1 = 0x5a0000;
  }
  iVar2 = param_1 / 0x5a + -0x8000;
  iVar1 = iVar2 * iVar2 >> 0xf;
  iVar3 = iVar1 * iVar2 >> 0xf;
  iVar2 = ((iVar1 * iVar1 >> 0xf) * 0x2c7 >> 0xf) + ((iVar3 * iVar1 >> 0xf) * 0x72 >> 0xf) +
          (iVar2 * 0x4716 >> 0xe) + (iVar1 * -0x37cc >> 0xf) + 0xb507 + (iVar3 * -0xe9e >> 0xf);
  if (0x10000 < iVar2) {
    iVar2 = 0x10000;
  }
  return iVar2;
}

// FUN_008d17d0 @ 0x008d17d0 (SporeApp(V2).c:762761)
uint FUN_008d17d0(uint param_1, uint param_2)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if ((int)param_1 < 0) {
    param_1 = -param_1;
  }
  if ((int)param_2 < 0) {
    param_2 = -param_2;
  }
  if (param_1 == 0) {
    return param_2;
  }
  if (param_2 == 0) {
    return param_1;
  }
  if ((int)param_2 < (int)param_1) {
    uVar4 = ((int)param_2 >> 1) + param_1;
  }
  else {
    uVar4 = ((int)param_1 >> 1) + param_2;
  }
  uVar1 = util_FixDiv_204930(param_1,uVar4);
  iVar2 = util_FixDiv(param_1,uVar1);
  uVar1 = util_FixDiv_204930(param_2,uVar4);
  iVar3 = util_FixDiv(param_2,uVar1);
  uVar1 = (int)(iVar3 + 1 + iVar2 + uVar4) >> 1;
  uVar4 = util_FixDiv_204930(param_1,uVar1);
  iVar2 = util_FixDiv(param_1,uVar4);
  uVar4 = util_FixDiv_204930(param_2,uVar1);
  iVar3 = util_FixDiv(param_2,uVar4);
  uVar1 = (int)(iVar3 + 1 + iVar2 + uVar1) >> 1;
  uVar4 = util_FixDiv_204930(param_1,uVar1);
  iVar2 = util_FixDiv(param_1,uVar4);
  uVar4 = util_FixDiv_204930(param_2,uVar1);
  iVar3 = util_FixDiv(param_2,uVar4);
  return (int)(iVar3 + 1 + iVar2 + uVar1) >> 1;
}

// C_0O_IMECDIKM_1CharStrings_5_AA @ 0x008d1a00 (SporeApp(V2).c:762848)
int * C_0O_IMECDIKM_1CharStrings_5_AA(int param_1, int param_2, int param_3, int param_4)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  piVar1 = tsi_AllocMem_1c6320(param_1,0x30);
  piVar1[6] = param_3;
  piVar1[7] = param_4;
  piVar1[3] = param_2;
  uVar4 = ((param_2 * 2 + 3) / 3 + 2 + param_2 >> 1) * 2 + 3;
  *piVar1 = param_1;
  piVar1[2] = 0;
  piVar1[4] = 0;
  piVar1[9] = 0;
  piVar1[10] = 0x100;
  piVar1[0xb] = 0;
  iVar2 = FUN_008d1960(uVar4);
  while (iVar2 == 0) {
    uVar4 = uVar4 + 2;
    iVar2 = FUN_008d1960(uVar4);
  }
  piVar1[5] = uVar4;
  puVar3 = tsi_AllocMem_1c6320(param_1,uVar4 * 4);
  piVar1[8] = (int)puVar3;
  iVar2 = 0;
  if (0 < (int)uVar4) {
    do {
      *(undefined2 *)(piVar1[8] + iVar2 * 4) = 0xffff;
      *(undefined2 *)(piVar1[8] + 2 + iVar2 * 4) = 0xffff;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)uVar4);
  }
  return piVar1;
}

// put_hashClass @ 0x008d1ac0 (SporeApp(V2).c:762888)
undefined4 put_hashClass(int param_1, uint param_2_, undefined2 *param_3)
{
  ushort param_2 = (ushort)param_2_;
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 0x20);
  uVar3 = (uint)param_2;
  while( true ) {
    iVar4 = (int)uVar3 % *(int *)(param_1 + 0x14);
    uVar1 = *(ushort *)(iVar2 + iVar4 * 4);
    if ((uVar1 == 0xffff) && (*(short *)(iVar2 + 2 + iVar4 * 4) == -1)) break;
    if (uVar1 == param_2) {
      *(int *)(param_1 + 4) = iVar4;
      *param_3 = *(undefined2 *)(iVar2 + 2 + iVar4 * 4);
      return 1;
    }
    uVar3 = iVar4 + 1;
  }
  *(int *)(param_1 + 4) = iVar4;
  *param_3 = 0xffff;
  return 0;
}

// FUN_008d1b30 @ 0x008d1b30 (SporeApp(V2).c:762916) [ci_lift, code_label, vcall_unknown_this]
undefined4 FUN_008d1b30_ghidra(int param_1, byte *param_2, undefined2 *param_3)
{
  extern uint LAB_008d1be7();
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  bool bVar11;
  
  iVar3 = *(int *)(param_1 + 0x14);
  iVar4 = 0;
  iVar7 = *(int *)(param_1 + 0x20);
  bVar1 = *param_2;
  pbVar9 = param_2;
  while (bVar1 != 0) {
    iVar4 = (iVar4 * 0x100 + (int)(char)bVar1) % iVar3;
    pbVar8 = pbVar9 + 1;
    pbVar9 = pbVar9 + 1;
    bVar1 = *pbVar8;
  }
  for (; (sVar2 = *(short *)(iVar7 + iVar4 * 4), sVar2 != -1 ||
         (*(short *)(iVar7 + 2 + iVar4 * 4) != -1)); iVar4 = (iVar4 + 1) % iVar3) {
    iVar5 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),param_2,sVar2);
    if (iVar5 != 0) {
      *(int *)(param_1 + 4) = iVar4;
      *param_3 = *(undefined2 *)(iVar7 + 2 + iVar4 * 4);
      return 1;
    }
  }
  iVar3 = *(int *)(param_1 + 0x24);
  if ((iVar3 != 0) && (uVar10 = 0, 0 < *(int *)(param_1 + 0x2c))) {
    uVar6 = 0;
    do {
      pbVar9 = *(byte **)(iVar3 + uVar6 * 8);
      pbVar8 = param_2;
      do {
        bVar1 = *pbVar9;
        bVar11 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_008d1be7: ;
          iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_008d1bec;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar9[1];
        bVar11 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_008d1be7;
        pbVar9 = pbVar9 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar7 = 0;
LAB_008d1bec: ;
      if (iVar7 == 0) {
        *param_3 = *(undefined2 *)(iVar3 + 4 + (uVar10 & 0xffff) * 8);
        return 1;
      }
      uVar10 = uVar10 + 1;
      uVar6 = uVar10 & 0xffff;
    } while ((int)uVar6 < *(int *)(param_1 + 0x2c));
  }
  *(int *)(param_1 + 4) = iVar4;
  *param_3 = 0xffff;
  return 0;
}

// FUN_008d1c50 @ 0x008d1c50 (SporeApp(V2).c:762989) [ci_lift, unknown_ret]
undefined4 FUN_008d1c50_ghidra(int param_1, undefined4 param_2, uint param_3_, byte *param_4)
{
  undefined2 param_3 = (undefined2)param_3_;
  int iVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  
  iVar2 = param_1;
  iVar1 = *(int *)(param_1 + 0x20);
  uVar4 = (ushort)param_2;
  if (param_4 == (byte *)0x0) {
    iVar3 = put_hashClass(param_1,uVar4,(undefined2 *)&param_1);
  }
  else {
    iVar3 = FUN_008d1b30(param_1,param_4,(undefined2 *)&param_1);
  }
  if (iVar3 != 0) {
    *(undefined2 *)(iVar1 + 2 + *(int *)(iVar2 + 4) * 4) = param_3;
    return GHIDRA_UNKNOWN_RET;
  }
  *(ushort *)(iVar1 + *(int *)(iVar2 + 4) * 4) = uVar4;
  *(undefined2 *)(iVar1 + 2 + *(int *)(iVar2 + 4) * 4) = param_3;
  *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008d1cb0 @ 0x008d1cb0 (SporeApp(V2).c:763018)
void FUN_008d1cb0(int *param_1)
{
  if (param_1 != (int *)0x0) {
    if (param_1[9] != 0) {
      FUN_008d1440(*param_1,param_1[9]);
    }
    FUN_008d1440(*param_1,param_1[8]);
    FUN_008d1440(*param_1,(int)param_1);
  }
  return;
}
