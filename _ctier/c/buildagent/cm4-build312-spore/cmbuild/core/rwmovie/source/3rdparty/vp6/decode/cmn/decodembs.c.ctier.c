/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00fd2d00 @ 0x00fd2d00 (SporeApp(V2).c:1879139) [ci_lift, unknown_ret]
undefined4 FUN_00fd2d00_ghidra(int param_1)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(param_1 + 8);
  uVar1 = *(int *)(param_1 + 4) + 1U >> 1;
  if (uVar1 * 0x1000000 <= uVar2) {
    uVar2 = uVar2 + uVar1 * -0x1000000;
    uVar1 = *(int *)(param_1 + 4) - uVar1;
  }
  iVar3 = *(int *)(param_1 + 0xc) + -1;
  uVar2 = uVar2 * 2;
  if (iVar3 == 0) {
    uVar2 = uVar2 | *(byte *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x10));
    iVar3 = 8;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  }
  *(uint *)(param_1 + 4) = uVar1 * 2;
  *(int *)(param_1 + 0xc) = iVar3;
  *(uint *)(param_1 + 8) = uVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// BoolTreeToHuffCodes @ 0x00fd2e30 (SporeApp(V2).c:1879230)
void BoolTreeToHuffCodes(byte *param_1, uint *param_2)
{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  param_2[0xb] = (uint)*param_1 * (uint)param_1[1] >> 8;
  *param_2 = (0xff - (uint)param_1[1]) * (uint)*param_1 >> 8;
  bVar1 = *param_1;
  param_2[1] = (uint)param_1[2] * (0xff - (uint)bVar1) >> 8;
  uVar2 = (0xff - (uint)param_1[2]) * (0xff - (uint)bVar1) >> 8;
  uVar3 = param_1[3] * uVar2 >> 8;
  param_2[2] = param_1[4] * uVar3 >> 8;
  uVar3 = (0xff - (uint)param_1[4]) * uVar3 >> 8;
  param_2[3] = param_1[5] * uVar3 >> 8;
  param_2[4] = (0xff - (uint)param_1[5]) * uVar3 >> 8;
  uVar3 = (0xff - (uint)param_1[3]) * uVar2 >> 8;
  uVar2 = param_1[6] * uVar3 >> 8;
  param_2[5] = param_1[7] * uVar2 >> 8;
  param_2[6] = (0xff - (uint)param_1[7]) * uVar2 >> 8;
  uVar2 = (0xff - (uint)param_1[6]) * uVar3 >> 8;
  uVar3 = param_1[8] * uVar2 >> 8;
  param_2[7] = param_1[9] * uVar3 >> 8;
  param_2[8] = (0xff - (uint)param_1[9]) * uVar3 >> 8;
  uVar2 = (0xff - (uint)param_1[8]) * uVar2 >> 8;
  param_2[9] = param_1[10] * uVar2 >> 8;
  param_2[10] = (0xff - (uint)param_1[10]) * uVar2 >> 8;
  return;
}

// ZerosBoolTreeToHuffCodes @ 0x00fd2f80 (SporeApp(V2).c:1879263)
void ZerosBoolTreeToHuffCodes(byte *param_1, uint *param_2)
{
  uint uVar1;
  
  uVar1 = (uint)*param_1 * (uint)param_1[1] >> 8;
  *param_2 = param_1[2] * uVar1 >> 8;
  param_2[1] = (0xff - (uint)param_1[2]) * uVar1 >> 8;
  uVar1 = (0xff - (uint)param_1[1]) * (uint)*param_1 >> 8;
  param_2[2] = param_1[3] * uVar1 >> 8;
  param_2[3] = (0xff - (uint)param_1[3]) * uVar1 >> 8;
  uVar1 = ((0xff - (uint)*param_1) * (uint)param_1[4] >> 8) * (uint)param_1[5] >> 8;
  param_2[4] = param_1[6] * uVar1 >> 8;
  param_2[5] = (0xff - (uint)param_1[6]) * uVar1 >> 8;
  uVar1 = ((0xff - (uint)*param_1) * (uint)param_1[4] >> 8) * (0xff - (uint)param_1[5]) >> 8;
  param_2[6] = param_1[7] * uVar1 >> 8;
  param_2[7] = (0xff - (uint)param_1[7]) * uVar1 >> 8;
  param_2[8] = (0xff - (uint)*param_1) * (0xff - (uint)param_1[4]) >> 8;
  return;
}

// FUN_00fd3c10 @ 0x00fd3c10 (SporeApp(V2).c:1879857) [ci_lift, regvars]
#undef _DAT_016d9404
#define _DAT_016d9404 (*(undefined4 *)GIMG(0x16d9404))
void FUN_00fd3c10_ghidra(uint param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  undefined1 *puVar5;
  undefined3 extraout_var;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  
  uVar3 = param_1;
  iVar1 = *(int *)(param_1 + 0x1a8);
  iVar2 = *(int *)(param_1 + 0x1ac);
  _DAT_016d9404 = &param_1;
  if (*(char *)(param_1 + 0x3b62) == '\0') {
    puVar8 = &DAT_01492ab8;
    puVar9 = (undefined4 *)(param_1 + 0x37c2);
    for (iVar6 = 0x14; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    *(undefined2 *)(param_1 + 0x37a2) = 0xa4a2;
    *(undefined4 *)(param_1 + 0x37a4) = 0x93ac92e1;
    *(undefined4 *)(param_1 + 0x37a8) = 0xcc9c27d6;
    *(undefined4 *)(param_1 + 0x37ac) = 0x8ceb77aa;
    *(undefined2 *)(param_1 + 0x37b0) = 0xe4e6;
    *(undefined2 *)(param_1 + 0x37a0) = 0x8080;
    *(undefined4 *)(param_1 + 0x37b2) = 0x4487d2f7;
    *(undefined4 *)(param_1 + 0x37b6) = 0xf6efdc8a;
    *(undefined4 *)(param_1 + 0x37ba) = 0x2cc9b8f4;
    *(undefined4 *)(param_1 + 0x37be) = 0xfdefddad;
    memset(*(void **)(param_1 + 0x350),1,*(size_t *)(param_1 + 0x1a4));
    puVar8 = (undefined4 *)(uVar3 + 0x2a8);
    iVar6 = 0x10;
    puVar9 = &DAT_01492358;
    puVar11 = puVar8;
    if (*(int *)(uVar3 + 0x160) != 1) {
      puVar9 = &DAT_01492318;
    }
    for (; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar11 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    }
    FUN_00fd2d60(uVar3,(int)puVar8);
  }
  else {
    FUN_00fd4170(param_1);
    FUN_00fd4340(uVar3);
    *(undefined4 *)(uVar3 + 0x1a0) = 0;
  }
  FUN_00fd3210(uVar3,*(char *)(uVar3 + 0x3b62));
  puVar5 = (undefined1 *)(uVar3 + 0x1e8);
  iVar6 = 0x10;
  do {
    *puVar5 = *(undefined1 *)(*(int *)(*(int *)(uVar3 + 0xf4) + 0xc) + (uint)(byte)puVar5[0x40] * 4)
    ;
    puVar5[1] = *(undefined1 *)
                 (*(int *)(*(int *)(uVar3 + 0xf4) + 0xc) + (uint)(byte)puVar5[0x41] * 4);
    puVar5[2] = *(undefined1 *)
                 (*(int *)(*(int *)(uVar3 + 0xf4) + 0xc) + (uint)(byte)puVar5[0x42] * 4);
    puVar5[3] = *(undefined1 *)
                 (*(int *)(*(int *)(uVar3 + 0xf4) + 0xc) + (uint)(byte)puVar5[0x43] * 4);
    puVar5 = puVar5 + 4;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  if (*(int *)(uVar3 + 0x238c) != 0) {
    FUN_00fd30a0(uVar3);
  }
  if (*(int *)(uVar3 + 0x160) == 1) {
    uVar7 = 0;
    iVar6 = 7;
    do {
      bVar4 = FUN_00fcef80(uVar3 + 0x10c);
      uVar7 = uVar7 | CONCAT31(extraout_var,bVar4) << ((byte)iVar6 & 0x1f);
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
    *(uint *)(uVar3 + 0x330) = uVar7 & 0xff;
  }
  FUN_00fd3550(uVar3);
  memset(*(void **)(uVar3 + 4),0,0x300);
  uVar7 = iVar1 - 3;
  *(undefined4 *)(uVar3 + 0x3790) = 0;
  *(undefined4 *)(uVar3 + 0x3794) = 0;
  *(undefined4 *)(uVar3 + 0x3798) = 0;
  *(undefined4 *)(uVar3 + 0x379c) = 0;
  param_1 = 3;
  if (3 < uVar7) {
    uVar12 = iVar2 - 3;
    do {
      FUN_00fd34c0(uVar3);
      uVar10 = 3;
      if (3 < uVar12) {
        do {
          FUN_00fd0120(uVar3,param_1,uVar10);
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar12);
      }
      param_1 = param_1 + 1;
    } while (param_1 < uVar7);
  }
  return;
}
#undef _DAT_016d9404
