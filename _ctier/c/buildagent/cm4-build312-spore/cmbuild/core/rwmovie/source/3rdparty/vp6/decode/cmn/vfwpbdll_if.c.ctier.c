/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00fcf770 @ 0x00fcf770 (SporeApp(V2).c:1875829) [ci_lift, regvars, unknown_ret]
undefined4 FUN_00fcf770_ghidra(int param_1, short *param_2, int param_3)
{
  int iVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  undefined3 extraout_var_07;
  undefined3 extraout_var_08;
  undefined3 extraout_var_09;
  undefined3 extraout_var_10;
  undefined3 extraout_var_11;
  undefined3 extraout_var_12;
  undefined3 extraout_var_13;
  undefined3 extraout_var_14;
  undefined3 extraout_var_15;
  int iVar11;
  uint uVar12;
  uint uVar13;
  
  uVar13 = 0;
  sVar2 = 0;
  sVar3 = 0;
  if (param_3 == 2) {
    if (*(int *)(param_1 + 0x50) < 2) {
      sVar2 = *(short *)(param_1 + 0x48);
      sVar3 = *(short *)(param_1 + 0x4a);
    }
  }
  else if (*(int *)(param_1 + 0x5c) < 2) {
    sVar2 = *(short *)(param_1 + 0x54);
    sVar3 = *(short *)(param_1 + 0x56);
  }
  iVar1 = param_1 + 0x10c;
  do {
    bVar4 = VP6_DecodeBool(iVar1,(uint)*(byte *)(uVar13 + 0x37a2 + param_1));
    if (CONCAT31(extraout_var,bVar4) == 0) {
      iVar11 = uVar13 * 7 + param_1;
      bVar4 = VP6_DecodeBool(iVar1,(uint)*(byte *)(uVar13 * 7 + 0x37a4 + param_1));
      if (CONCAT31(extraout_var_00,bVar4) == 0) {
        bVar4 = VP6_DecodeBool(iVar1,(uint)*(byte *)((uVar13 + 0x7f3) * 7 + param_1));
        if (CONCAT31(extraout_var_04,bVar4) == 0) {
          bVar4 = VP6_DecodeBool(iVar1,(uint)*(byte *)(iVar11 + 0x37a6));
          iVar11 = CONCAT31(extraout_var_06,bVar4);
        }
        else {
          bVar4 = VP6_DecodeBool(iVar1,(uint)*(byte *)(iVar11 + 0x37a7));
          iVar11 = CONCAT31(extraout_var_05,bVar4) + 2;
        }
      }
      else {
        bVar4 = VP6_DecodeBool(iVar1,(uint)*(byte *)(iVar11 + 0x37a8));
        if (CONCAT31(extraout_var_01,bVar4) == 0) {
          bVar4 = VP6_DecodeBool(iVar1,(uint)*(byte *)(iVar11 + 0x37a9));
          iVar11 = CONCAT31(extraout_var_03,bVar4) + 4;
        }
        else {
          bVar4 = VP6_DecodeBool(iVar1,(uint)*(byte *)(iVar11 + 0x37aa));
          iVar11 = CONCAT31(extraout_var_02,bVar4) + 6;
        }
      }
    }
    else {
      bVar4 = VP6_DecodeBool(iVar1,(uint)*(byte *)(param_1 + 0x37b2 + uVar13 * 8));
      bVar5 = VP6_DecodeBool(iVar1,(uint)*(byte *)(param_1 + 0x37b3 + uVar13 * 8));
      bVar6 = VP6_DecodeBool(iVar1,(uint)*(byte *)(param_1 + 0x37b4 + uVar13 * 8));
      bVar7 = VP6_DecodeBool(iVar1,(uint)*(byte *)(param_1 + 0x37b9 + uVar13 * 8));
      bVar8 = VP6_DecodeBool(iVar1,(uint)*(byte *)(param_1 + 0x37b8 + uVar13 * 8));
      bVar9 = VP6_DecodeBool(iVar1,(uint)*(byte *)(param_1 + 0x37b7 + uVar13 * 8));
      bVar10 = VP6_DecodeBool(iVar1,(uint)*(byte *)(param_1 + 0x37b6 + uVar13 * 8));
      uVar12 = CONCAT31(extraout_var_07,bVar4) + CONCAT31(extraout_var_08,bVar5) * 2 +
               CONCAT31(extraout_var_09,bVar6) * 4 + CONCAT31(extraout_var_10,bVar7) * 0x80 +
               CONCAT31(extraout_var_11,bVar8) * 0x40 + CONCAT31(extraout_var_12,bVar9) * 0x20 +
               CONCAT31(extraout_var_13,bVar10) * 0x10;
      if ((uVar12 & 0xf0) == 0) {
        iVar11 = uVar12 + 8;
      }
      else {
        bVar4 = VP6_DecodeBool(iVar1,(uint)*(byte *)(param_1 + 0x37b5 + uVar13 * 8));
        iVar11 = uVar12 + CONCAT31(extraout_var_14,bVar4) * 8;
      }
    }
    if (iVar11 != 0) {
      bVar4 = VP6_DecodeBool(iVar1,(uint)*(byte *)(uVar13 + 0x37a0 + param_1));
      if (CONCAT31(extraout_var_15,bVar4) != 0) {
        iVar11 = -iVar11;
      }
    }
    if (uVar13 == 0) {
      *param_2 = sVar2 + (short)iVar11;
    }
    else {
      param_2[1] = (short)iVar11 + sVar3;
    }
    uVar13 = uVar13 + 1;
  } while (uVar13 < 2);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
