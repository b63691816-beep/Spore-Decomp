/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// fnt_RoundToHalfGrid @ 0x008ac040 (SporeApp(V2).c:736131)
uint fnt_RoundToHalfGrid(undefined4 param_1, uint param_2, int param_3)
{
  uint uVar1;
  
  if ((int)param_2 < 0) {
    uVar1 = -((param_3 - param_2) + 0x20 & 0xffffffc0);
  }
  else {
    uVar1 = param_2 + 0x20 + param_3 & 0xffffffc0;
  }
  if (((int)(uVar1 ^ param_2) < 0) && (param_2 != 0)) {
    uVar1 = 0;
  }
  return uVar1;
}

// FUN_008ac1a0 @ 0x008ac1a0 (SporeApp(V2).c:736150)
byte * FUN_008ac1a0(int param_1, int *param_2, int param_3, uint param_4)
{
  int *piVar1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  
  uVar2 = *(ushort *)(param_1 + 0x18);
  pbVar5 = (byte *)(uint)uVar2;
  sVar3 = *(short *)(param_1 + 0x40);
  uVar4 = *(ushort *)(param_1 + 0x1a);
  if (sVar3 == 0x4000) {
    if (uVar2 != 0) {
      piVar1 = (int *)(*param_2 + param_3 * 4);
      iVar7 = util_ShortFracMul_2048d0(param_4,uVar2);
      *piVar1 = *piVar1 + iVar7;
      pbVar5 = (byte *)(param_2[10] + param_3);
      *pbVar5 = *pbVar5 | 1;
    }
    if (uVar4 != 0) {
      piVar1 = (int *)(param_2[1] + param_3 * 4);
      iVar7 = util_ShortFracMul_2048d0(param_4,uVar4);
      *piVar1 = *piVar1 + iVar7;
      pbVar5 = (byte *)param_2[10];
      pbVar5[param_3] = pbVar5[param_3] | 2;
    }
  }
  else {
    if (uVar2 != 0) {
      piVar1 = (int *)(*param_2 + param_3 * 4);
      uVar6 = util_FixDiv_204930((int)(short)uVar2 << 4,(int)sVar3);
      iVar7 = util_FixDiv(param_4,uVar6);
      *piVar1 = *piVar1 + (iVar7 + 4 >> 4);
      pbVar5 = (byte *)(param_2[10] + param_3);
      *pbVar5 = *pbVar5 | 1;
    }
    if (uVar4 != 0) {
      piVar1 = (int *)(param_2[1] + param_3 * 4);
      uVar6 = util_FixDiv_204930((int)(short)uVar4 << 4,(int)sVar3);
      iVar7 = util_FixDiv(param_4,uVar6);
      *piVar1 = *piVar1 + (iVar7 + 4 >> 4);
      iVar7 = param_2[10];
      pbVar5 = (byte *)(iVar7 + param_3);
      *pbVar5 = *pbVar5 | 2;
      return (byte *)(iVar7 + param_3);
    }
  }
  return pbVar5;
}

// FUN_008ac370 @ 0x008ac370 (SporeApp(V2).c:736214) [ci_lift, regvars]
int FUN_008ac370_ghidra(void)
{
  short sVar1;
  short sVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  
  sVar1 = *(short *)(in_EAX + 0x14);
  iVar4 = *(int *)(in_EAX + 0x28);
  sVar2 = *(short *)(in_EAX + 0x16);
  if (sVar2 == 0) {
    return *(int *)(iVar4 + 0xb8);
  }
  if (sVar1 != 0) {
    iVar3 = util_ShortFracMul_2048d0(*(uint *)(iVar4 + 0xbc),(ushort)((int)sVar2 * (int)sVar2 + 0x2000 >> 0xe));
    iVar4 = util_ShortFracMul_2048d0(*(uint *)(iVar4 + 0xb8),(ushort)((int)sVar1 * (int)sVar1 + 0x2000 >> 0xe));
    return iVar4 + iVar3;
  }
  return *(int *)(iVar4 + 0xbc);
}

// FUN_008ac440 @ 0x008ac440 (SporeApp(V2).c:736239) [ci_lift]
void FUN_008ac440_ghidra(int param_1)
{
  uint uVar1;
  
  uVar1 = FUN_008ac370();
  util_FixDiv(*(uint *)(*(int *)(param_1 + 0x28) + 0x60),uVar1);
  return;
}

// FUN_008ac460 @ 0x008ac460 (SporeApp(V2).c:736251) [ci_lift]
void FUN_008ac460_ghidra(int param_1, undefined4 param_2, int param_3, int param_4)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (*(char *)(*(int *)(param_1 + 0x28) + 0xb6) == '\0') {
    uVar2 = FUN_008ac370();
    if ((uVar2 != 0x10000) && (uVar2 != 0)) {
      iVar3 = util_FixDiv_204930(param_4 * 2,uVar2);
      piVar1 = (int *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + param_3 * 4);
      *piVar1 = *piVar1 + (iVar3 + 1 >> 1);
      return;
    }
  }
  piVar1 = (int *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + param_3 * 4);
  *piVar1 = *piVar1 + param_4;
  return;
}

// FUN_008ac600 @ 0x008ac600 (SporeApp(V2).c:736365) [code_label, frame]
int FUN_008ac600(int param_1, undefined4 param_2, undefined4 param_3, undefined4 *param_4, int param_5)
{
  GHIDRA_FRAME(0xa8);
  extern uint LAB_008ac2a0();
  extern uint LAB_008ac3e0();
  extern uint LAB_008ac400();
  extern uint LAB_008ac430();
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
#define local_a4 GHIDRA_FARR(undefined1, [8], 0xa4)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(undefined2, 0x90)
#define local_8e GHIDRA_FVAR(undefined2, 0x8e)
#define local_8c GHIDRA_FVAR(undefined2, 0x8c)
#define local_8a GHIDRA_FVAR(undefined2, 0x8a)
#define local_88 GHIDRA_FVAR(undefined2, 0x88)
#define local_86 GHIDRA_FVAR(undefined2, 0x86)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_66 GHIDRA_FVAR(undefined2, 0x66)
#define local_64 GHIDRA_FVAR(undefined2, 0x64)
#define local_60 GHIDRA_FVAR(undefined1 *, 0x60)
#define local_5c GHIDRA_FVAR(code *, 0x5c)
#define local_58 GHIDRA_FVAR(code *, 0x58)
#define local_50 GHIDRA_FVAR(undefined1 *, 0x50)
#define local_4c GHIDRA_FVAR(code *, 0x4c)
#define local_48 GHIDRA_FARR(undefined1, [64], 0x48)
#define local_8 GHIDRA_FVAR(undefined1 *, 0x8)
  
  local_8 = local_a4;
  local_7c = param_4;
  local_80 = param_1;
  local_6c = 0;
  local_70 = 0;
  local_74 = 0;
  if (*(char *)(param_4 + 0x32) == '\0') {
    param_1 = param_1 + 0x2c;
  }
  local_8c = 0x4000;
  local_8a = 0;
  local_88 = 0x4000;
  local_5c = FUN_008ac360;
  local_58 = FUN_008ac360;
  local_90 = 0x4000;
  local_86 = 0;
  local_8e = 0;
  local_64 = 0x4000;
  local_60 = &LAB_008ac2a0;
  local_66 = 0;
  local_50 = &LAB_008ac3e0;
  local_4c = (code *)&LAB_008ac430;
  local_9c = param_1;
  local_98 = param_1;
  local_94 = param_1;
  if (*(char *)((int)param_4 + 0xc9) != '\x01') {
    if (*(ushort *)(param_4 + 3) < 2) {
      return 0;
    }
    if (*(char *)((int)param_4 + 0xb6) == '\0') {
      local_50 = &LAB_008ac400;
      local_4c = FUN_008ac440;
      iVar2 = util_FixDiv(param_4[4],param_4[0x2e]);
      if (iVar2 < 0x10001) {
        return 0;
      }
      iVar2 = util_FixDiv(param_4[4],param_4[0x2f]);
      if (iVar2 < 0x10001) {
        return 0;
      }
    }
    if ((*(char *)(param_4 + 0x32) == '\0') && (*(short *)(param_4 + 0x22) != 0)) {
      uVar3 = (*(code *)param_4[0x26])(param_4,(int)*(short *)(param_4 + 0x22));
      param_4[0x18] = uVar3;
    }
  }
  local_84 = *param_4;
  iVar2 = setjmp3(local_48,0);
  puVar1 = local_8;
  if (iVar2 == 0) {
    *(undefined2 *)((int)param_4 + 0xca) = 0;
    param_4[0x30] = &DAT_01432238;
    param_4[0x31] = &DAT_014322d8;
    *(int *)(local_8 + 0x2c) = param_5;
    pcVar4 = FUN_008ac4c0;
    if (param_5 == 0) {
      pcVar4 = FUN_008ac5c0;
    }
    *(code **)(puVar1 + 0x50) = pcVar4;
    (*pcVar4)(puVar1,param_2,param_3);
    return 0;
  }
  return iVar2;
}
#undef local_a4
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8e
#undef local_8c
#undef local_8a
#undef local_88
#undef local_86
#undef local_84
#undef local_80
#undef local_7c
#undef local_74
#undef local_70
#undef local_6c
#undef local_66
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_50
#undef local_4c
#undef local_48
#undef local_8

// FUN_008ac7a0 @ 0x008ac7a0 (SporeApp(V2).c:736466) [ci_lift, regvars]
void FUN_008ac7a0_ghidra(void)
{
  int in_EAX;
  short sVar1;
  
  sVar1 = (short)((int)*(short *)(in_EAX + 0x1a) * (int)*(short *)(in_EAX + 0x16) + 0x2000 >> 0xe) +
          (short)((int)*(short *)(in_EAX + 0x18) * (int)*(short *)(in_EAX + 0x14) + 0x2000 >> 0xe);
  if ((ushort)(sVar1 + 0x3ffU) < 0x7ff) {
    sVar1 = ((-1 < sVar1) - 1 & 0x8000) + 0x4000;
  }
  *(short *)(in_EAX + 0x40) = sVar1;
  return;
}

// FUN_008ac970 @ 0x008ac970 (SporeApp(V2).c:736483) [ci_lift, code_label]
void FUN_008ac970_ghidra(int param_1)
{
  extern uint LAB_008ac300();
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  short sVar5;
  uint uVar6;
  undefined2 uVar7;
  uint uVar8;
  
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  iVar1 = **(int **)(param_1 + 0x20);
  piVar3 = *(int **)(param_1 + 0x20) + -1;
  *(int **)(param_1 + 0x20) = piVar3;
  iVar2 = *piVar3;
  uVar8 = (*(int *)(**(int **)(param_1 + 0xc) + iVar2 * 4) -
          *(int *)(**(int **)(param_1 + 0x10) + iVar1 * 4)) * 0x400;
  uVar6 = (*(int *)((*(int **)(param_1 + 0xc))[1] + iVar2 * 4) -
          *(int *)((*(int **)(param_1 + 0x10))[1] + iVar1 * 4)) * 0x400;
  uVar4 = FUN_008d17d0(uVar8,uVar6);
  if (uVar4 != 0) {
    uVar8 = util_FixDiv_204930(uVar8,uVar4);
    uVar6 = util_FixDiv_204930(uVar6,uVar4);
  }
  uVar7 = (undefined2)((int)(uVar8 + 1) >> 2);
  *(undefined2 *)(param_1 + 0x14) = uVar7;
  sVar5 = (short)((int)(uVar6 + 1) >> 2);
  *(short *)(param_1 + 0x16) = sVar5;
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    *(undefined2 *)(param_1 + 0x16) = uVar7;
    *(short *)(param_1 + 0x14) = -sVar5;
  }
  FUN_008ac7a0();
  *(code **)(param_1 + 0x44) = FUN_008ac1a0;
  *(undefined1 **)(param_1 + 0x48) = &LAB_008ac300;
  *(undefined1 **)(param_1 + 0x4c) = &LAB_008ac300;
  return;
}

// FUN_008acb50 @ 0x008acb50 (SporeApp(V2).c:736526) [ci_lift]
void FUN_008acb50_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  short sVar5;
  uint uVar6;
  undefined2 uVar7;
  uint uVar8;
  
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  iVar1 = **(int **)(param_1 + 0x20);
  piVar3 = *(int **)(param_1 + 0x20) + -1;
  *(int **)(param_1 + 0x20) = piVar3;
  iVar2 = *piVar3;
  uVar8 = (*(int *)(**(int **)(param_1 + 0xc) + iVar2 * 4) -
          *(int *)(**(int **)(param_1 + 0x10) + iVar1 * 4)) * 0x400;
  uVar6 = (*(int *)((*(int **)(param_1 + 0xc))[1] + iVar2 * 4) -
          *(int *)((*(int **)(param_1 + 0x10))[1] + iVar1 * 4)) * 0x400;
  uVar4 = FUN_008d17d0(uVar8,uVar6);
  if (uVar4 != 0) {
    uVar8 = util_FixDiv_204930(uVar8,uVar4);
    uVar6 = util_FixDiv_204930(uVar6,uVar4);
  }
  uVar7 = (undefined2)((int)(uVar8 + 1) >> 2);
  *(undefined2 *)(param_1 + 0x18) = uVar7;
  sVar5 = (short)((int)(uVar6 + 1) >> 2);
  *(short *)(param_1 + 0x1a) = sVar5;
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    *(undefined2 *)(param_1 + 0x1a) = uVar7;
    *(short *)(param_1 + 0x18) = -sVar5;
  }
  FUN_008ac7a0();
  *(code **)(param_1 + 0x44) = FUN_008ac1a0;
  return;
}

// FUN_008acce0 @ 0x008acce0 (SporeApp(V2).c:736567)
void FUN_008acce0(int param_1)
{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  
  iVar10 = *(int *)(param_1 + 0x20);
  iVar2 = **(int **)(param_1 + 8);
  iVar9 = *(int *)(iVar2 + *(int *)(iVar10 + -8) * 4);
  iVar3 = (*(int **)(param_1 + 8))[1];
  iVar4 = *(int *)(iVar3 + *(int *)(iVar10 + -8) * 4);
  uVar14 = *(int *)(iVar3 + *(int *)(iVar10 + -4) * 4) - iVar4;
  uVar15 = *(int *)(iVar2 + *(int *)(iVar10 + -4) * 4) - iVar9;
  iVar2 = **(int **)(param_1 + 0xc);
  iVar3 = (*(int **)(param_1 + 0xc))[1];
  iVar5 = *(int *)(iVar2 + *(int *)(iVar10 + -0x10) * 4);
  iVar6 = *(int *)(iVar3 + *(int *)(iVar10 + -0x10) * 4);
  uVar12 = *(int *)(iVar2 + *(int *)(iVar10 + -0xc) * 4) - iVar5;
  iVar2 = *(int *)(iVar10 + -0x14);
  uVar13 = *(int *)(iVar3 + *(int *)(iVar10 + -0xc) * 4) - iVar6;
  *(int **)(param_1 + 0x20) = (int *)(iVar10 + -0x14);
  pbVar1 = (byte *)(*(int *)(*(int *)(param_1 + 0x10) + 0x28) + iVar2);
  *pbVar1 = *pbVar1 | 3;
  iVar10 = **(int **)(param_1 + 0x10);
  iVar3 = (*(int **)(param_1 + 0x10))[1];
  if (uVar14 == 0) {
    if (uVar12 == 0) {
      *(int *)(iVar10 + iVar2 * 4) = iVar5;
      *(int *)(iVar3 + iVar2 * 4) = iVar4;
      return;
    }
    uVar7 = iVar6 - iVar4;
    uVar11 = -uVar13;
  }
  else if (uVar15 == 0) {
    if (uVar13 == 0) {
      *(int *)(iVar10 + iVar2 * 4) = iVar9;
      *(int *)(iVar3 + iVar2 * 4) = iVar6;
      return;
    }
    uVar7 = iVar5 - iVar9;
    uVar11 = -uVar12;
  }
  else {
    uVar11 = uVar15;
    if ((int)uVar15 < 0) {
      uVar11 = -uVar15;
    }
    uVar7 = uVar14;
    if ((int)uVar14 < 0) {
      uVar7 = -uVar14;
    }
    if ((int)uVar7 < (int)uVar11) {
      uVar11 = util_FixDiv_204930(uVar14,uVar15);
      iVar8 = util_FixDiv(iVar5 - iVar9,uVar11);
      uVar7 = (iVar6 - iVar4) - iVar8;
      iVar8 = util_FixDiv(uVar12,uVar11);
      uVar11 = iVar8 - uVar13;
    }
    else {
      uVar11 = util_FixDiv_204930(uVar15,uVar14);
      iVar8 = util_FixDiv(iVar6 - iVar4,uVar11);
      uVar7 = iVar8 + (iVar9 - iVar5);
      iVar8 = util_FixDiv(uVar13,uVar11);
      uVar11 = uVar12 - iVar8;
    }
  }
  if (uVar11 == 0) {
    *(int *)(iVar10 + iVar2 * 4) = ((int)uVar15 >> 1) + ((int)uVar12 >> 1) + iVar5 + iVar9 >> 1;
    *(int *)(iVar3 + iVar2 * 4) = ((int)uVar14 >> 1) + ((int)uVar13 >> 1) + iVar6 + iVar4 >> 1;
    return;
  }
  uVar14 = uVar7;
  if ((int)uVar7 < 0) {
    uVar14 = -uVar7;
  }
  uVar15 = uVar11;
  if ((int)uVar11 < 0) {
    uVar15 = -uVar11;
  }
  if ((int)uVar15 <= (int)uVar14) {
    if (uVar7 == 0) {
      *(int *)(iVar10 + iVar2 * 4) = iVar5;
      *(int *)(iVar3 + iVar2 * 4) = iVar6;
      return;
    }
    uVar14 = util_FixDiv_204930(uVar11,uVar7);
    iVar9 = util_FixDiv_204930(uVar12,uVar14);
    *(int *)(iVar10 + iVar2 * 4) = iVar9 + iVar5;
    iVar10 = util_FixDiv_204930(uVar13,uVar14);
    *(int *)(iVar3 + iVar2 * 4) = iVar10 + iVar6;
    return;
  }
  uVar14 = util_FixDiv_204930(uVar7,uVar11);
  iVar9 = util_FixDiv(uVar12,uVar14);
  *(int *)(iVar10 + iVar2 * 4) = iVar9 + iVar5;
  iVar10 = util_FixDiv(uVar13,uVar14);
  *(int *)(iVar3 + iVar2 * 4) = iVar10 + iVar6;
  return;
}

// FUN_008ad190 @ 0x008ad190 (SporeApp(V2).c:736683) [ci_lift, regvars]
void FUN_008ad190_ghidra(undefined4 param_1, uint param_2, int param_3)
{
  int iVar1;
  int in_EAX;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = *(int *)(in_EAX + 0x28);
  uVar3 = param_2 & 0xc0;
  if (param_3 == 0) {
    *(undefined4 *)(iVar1 + 0x78) = 0x2d413ccd;
    if (uVar3 == 0) {
      *(undefined4 *)(iVar1 + 0x78) = 0x16a09e66;
    }
    else if (uVar3 != 0x40) {
      if (uVar3 == 0x80) {
        *(undefined4 *)(iVar1 + 0x78) = 0x5a82799a;
      }
      else {
        *(undefined4 *)(iVar1 + 0x78) = 999;
      }
    }
    *(short *)(iVar1 + 0x7c) = (short)(char)((uint)(*(int *)(iVar1 + 0x78) + 0x800000) >> 0x18);
  }
  else if (uVar3 == 0) {
    *(undefined2 *)(iVar1 + 0x7c) = 0x20;
    *(undefined4 *)(iVar1 + 0x74) = 0xffffffe0;
  }
  else if (uVar3 == 0x40) {
    *(undefined2 *)(iVar1 + 0x7c) = 0x40;
    *(undefined4 *)(iVar1 + 0x74) = 0xffffffc0;
  }
  else if (uVar3 == 0x80) {
    *(undefined2 *)(iVar1 + 0x7c) = 0x80;
    *(undefined4 *)(iVar1 + 0x74) = 0xffffff80;
  }
  else {
    *(undefined2 *)(iVar1 + 0x7c) = 999;
    *(undefined4 *)(iVar1 + 0x74) = 0xfffffc19;
  }
  switch(param_2 & 0x30) {
  case 0: ;
    uVar2 = 0;
    break;
  case 0x10: ;
    iVar4 = (int)*(short *)(iVar1 + 0x7c);
    goto LAB_008ad279;
  case 0x20: ;
    uVar2 = (undefined2)(*(short *)(iVar1 + 0x7c) + 1 >> 1);
    break;
  case 0x30: ;
    iVar4 = *(short *)(iVar1 + 0x7c) * 3;
LAB_008ad279: ;
    uVar2 = (undefined2)(iVar4 + 2 >> 2);
    break;
  default: ;
    goto switchD_008ad254_default;
  }
  *(undefined2 *)(iVar1 + 0x7e) = uVar2;
switchD_008ad254_default: ;
  if ((param_2 & 0xf) != 0) {
    *(short *)(iVar1 + 0x80) =
         (short)((int)(((param_2 & 0xf) - 4) * (int)*(short *)(iVar1 + 0x7c) + 4) >> 3);
    return;
  }
  *(short *)(iVar1 + 0x80) = *(short *)(iVar1 + 0x7c) + -1;
  return;
}

// FUN_008ad590 @ 0x008ad590 (SporeApp(V2).c:736813) [code_label]
void FUN_008ad590(int param_1)
{
  extern uint LAB_008ad73e();
  extern uint LAB_008ad832();
  int *piVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  bool bVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  byte bVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int local_44;
  int local_3c;
  
  piVar3 = *(int **)(param_1 + 0x10);
  iVar4 = piVar3[10];
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    local_44 = piVar3[1];
    local_3c = piVar3[3];
    iVar24 = piVar3[5];
    bVar9 = 2;
    bVar18 = 2;
  }
  else {
    local_3c = piVar3[2];
    local_44 = *piVar3;
    iVar24 = piVar3[4];
    bVar18 = 1;
    bVar9 = 1;
  }
  sVar11 = 0;
  if (0 < (short)piVar3[7]) {
    do {
      iVar22 = (int)*(short *)(piVar3[8] + sVar11 * 2);
      iVar12 = (int)*(short *)(sVar11 * 2 + piVar3[9]);
      bVar2 = *(byte *)(iVar22 + iVar4);
      iVar23 = iVar22;
      while ((bVar2 & bVar18) == 0) {
        if (iVar12 < iVar23) goto LAB_008ad832;
        iVar23 = iVar23 + 1;
        bVar2 = *(byte *)(iVar23 + iVar4);
      }
      iVar15 = iVar23;
      if (iVar23 <= iVar12) {
        do {
          do {
            iVar17 = iVar15;
            iVar15 = iVar22;
            if (iVar17 != iVar12) {
              iVar15 = iVar17 + 1;
            }
            if (iVar23 == iVar15) goto LAB_008ad832;
            iVar13 = iVar15;
          } while ((*(byte *)(iVar15 + iVar4) & bVar18) != 0);
          do {
            iVar16 = iVar22;
            if (iVar13 != iVar12) {
              iVar16 = iVar13 + 1;
            }
            iVar13 = iVar16;
          } while ((*(byte *)(iVar16 + iVar4) & bVar18) == 0);
          if (*(short *)(iVar24 + iVar17 * 2) < *(short *)(iVar24 + iVar16 * 2)) {
            iVar13 = iVar17;
            iVar17 = iVar16;
          }
          iVar5 = *(int *)(local_44 + iVar13 * 4);
          iVar6 = *(int *)(local_3c + iVar13 * 4);
          iVar13 = (int)*(short *)(iVar24 + iVar13 * 2);
          iVar19 = iVar5 - iVar6;
          uVar25 = *(short *)(iVar24 + iVar17 * 2) - iVar13;
          if (uVar25 == 0) {
            while (iVar17 = iVar15, iVar17 != iVar16) {
              piVar1 = (int *)(local_44 + iVar17 * 4);
              *piVar1 = *piVar1 + iVar19;
              iVar15 = iVar22;
              if (iVar17 != iVar12) {
                iVar15 = iVar17 + 1;
              }
            }
          }
          else {
            iVar7 = *(int *)(local_3c + iVar17 * 4);
            iVar17 = *(int *)(local_44 + iVar17 * 4);
            iVar14 = iVar17 - iVar7;
            uVar20 = iVar17 - iVar5;
            if (((int)uVar25 < 0x8000) && ((int)uVar20 < 0x8000)) {
              while (iVar17 = iVar15, iVar17 != iVar16) {
                iVar15 = *(int *)(local_3c + iVar17 * 4);
                if (iVar6 < iVar15) {
                  if (iVar7 <= iVar15) {
LAB_008ad73e: ;
                    iVar8 = iVar14;
                    goto LAB_008ad748;
                  }
                  *(int *)(local_44 + iVar17 * 4) =
                       (int)((*(short *)(iVar24 + iVar17 * 2) - iVar13) * uVar20 +
                            ((int)uVar25 >> 1)) / (int)uVar25 + iVar5;
                }
                else {
                  iVar8 = iVar19;
                  if (iVar7 <= iVar15) goto LAB_008ad73e;
LAB_008ad748: ;
                  *(int *)(local_44 + iVar17 * 4) = iVar15 + iVar8;
                }
                iVar15 = iVar22;
                if (iVar17 != iVar12) {
                  iVar15 = iVar17 + 1;
                }
              }
            }
            else {
              uVar21 = 0;
              bVar10 = true;
              while (iVar17 = iVar15, iVar17 != iVar16) {
                iVar15 = *(int *)(local_3c + iVar17 * 4);
                if (iVar6 < iVar15) {
                  if (iVar15 < iVar7) {
                    if (bVar10) {
                      uVar21 = util_FixDiv_204930(uVar20,uVar25);
                      bVar10 = false;
                    }
                    iVar15 = util_FixDiv(*(short *)(iVar24 + iVar17 * 2) - iVar13,uVar21);
                    iVar15 = iVar15 + iVar5;
                  }
                  else {
                    iVar15 = iVar15 + iVar14;
                  }
                }
                else {
                  iVar15 = iVar15 + iVar19;
                }
                *(int *)(local_44 + iVar17 * 4) = iVar15;
                iVar15 = iVar22;
                if (iVar17 != iVar12) {
                  iVar15 = iVar17 + 1;
                }
              }
            }
          }
          iVar15 = iVar17;
          bVar18 = bVar9;
        } while (iVar17 != iVar23);
      }
LAB_008ad832: ;
      sVar11 = sVar11 + 1;
    } while (sVar11 < (short)piVar3[7]);
  }
  return;
}

// FUN_008ad850 @ 0x008ad850 (SporeApp(V2).c:736982) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_008ad850_ghidra(int *param_1, int *param_2, undefined4 *param_3)
{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_ESI;
  undefined4 uVar6;
  
  if ((*(byte *)(unaff_ESI + 4) & 1) == 0) {
    uVar6 = *(undefined4 *)(unaff_ESI + 0x38);
    uVar5 = *(undefined4 *)(unaff_ESI + 0xc);
  }
  else {
    uVar6 = *(undefined4 *)(unaff_ESI + 0x34);
    uVar5 = *(undefined4 *)(unaff_ESI + 8);
  }
  uVar2 = (**(code **)(unaff_ESI + 0x48))();
  uVar1 = *(ushort *)(unaff_ESI + 0x18);
  if (*(short *)(unaff_ESI + 0x40) != 0x4000) {
    if (uVar1 != 0) {
      uVar3 = util_FixDiv_204930((int)(short)uVar1 << 4,(int)*(short *)(unaff_ESI + 0x40));
      iVar4 = util_FixDiv(uVar2,uVar3);
      *param_1 = iVar4 + 4 >> 4;
    }
    if (*(short *)(unaff_ESI + 0x1a) != 0) {
      uVar3 = util_FixDiv_204930((int)*(short *)(unaff_ESI + 0x1a) << 4,(int)*(short *)(unaff_ESI + 0x40))
      ;
      iVar4 = util_FixDiv(uVar2,uVar3);
      *param_2 = iVar4 + 4 >> 4;
    }
    *param_3 = uVar6;
    return uVar5;
  }
  if (uVar1 != 0) {
    iVar4 = util_ShortFracMul_2048d0(uVar2,uVar1);
    *param_1 = iVar4;
  }
  if (*(ushort *)(unaff_ESI + 0x1a) != 0) {
    iVar4 = util_ShortFracMul_2048d0(uVar2,*(ushort *)(unaff_ESI + 0x1a));
    *param_2 = iVar4;
    *param_3 = uVar6;
    return uVar5;
  }
  *param_3 = uVar6;
  return uVar5;
}

// FUN_008ad950 @ 0x008ad950 (SporeApp(V2).c:737034) [ci_lift, regvars]
void FUN_008ad950_ghidra(undefined4 param_1, int param_2, int param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBX;
  short sVar4;
  
  piVar2 = *(int **)(param_2 + 0x10);
  sVar4 = *(short *)(param_2 + 0x3e);
  if (sVar4 < 0) {
    *(undefined2 *)(param_2 + 0x3e) = 0;
    return;
  }
  do {
    *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + -4;
    iVar3 = **(int **)(param_2 + 0x20);
    if (*(short *)(param_2 + 0x18) != 0) {
      piVar1 = (int *)(*piVar2 + iVar3 * 4);
      *piVar1 = *piVar1 + param_3;
      *(byte *)(piVar2[10] + iVar3) = *(byte *)(piVar2[10] + iVar3) | 1;
    }
    if (*(short *)(param_2 + 0x1a) != 0) {
      piVar1 = (int *)(piVar2[1] + iVar3 * 4);
      *piVar1 = *piVar1 + unaff_EBX;
      *(byte *)(iVar3 + piVar2[10]) = *(byte *)(iVar3 + piVar2[10]) | 2;
    }
    sVar4 = sVar4 + -1;
  } while (-1 < sVar4);
  *(undefined2 *)(param_2 + 0x3e) = 0;
  return;
}

// FUN_008ad9c0 @ 0x008ad9c0 (SporeApp(V2).c:737070) [ci_lift, frame, regvars]
void FUN_008ad9c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 extraout_ECX;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_008ad850(&local_c,&local_8,&local_4);
  FUN_008ad950(extraout_ECX,param_1,local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_008ada00 @ 0x008ada00 (SporeApp(V2).c:737085) [ci_lift, frame]
void FUN_008ada00_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int iVar3;
  short sVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  iVar3 = param_1;
  piVar5 = (int *)FUN_008ad850(&param_1,&local_c,local_8);
  piVar2 = *(int **)(iVar3 + 0x10);
  iVar8 = 0;
  if (*(short *)(iVar3 + 0x18) != 0) {
    iVar8 = param_1;
  }
  iVar7 = 0;
  if (*(short *)(iVar3 + 0x1a) != 0) {
    iVar7 = local_c;
  }
  *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + -4;
  iVar3 = **(int **)(iVar3 + 0x20);
  if (iVar3 < (short)piVar2[7]) {
    sVar4 = *(short *)(piVar2[8] + iVar3 * 2);
    iVar6 = (int)sVar4;
    for (sVar4 = *(short *)(piVar2[9] + iVar3 * 2) - sVar4; -1 < sVar4; sVar4 = sVar4 + -1) {
      if ((iVar6 != local_8[0]) || (piVar5 != piVar2)) {
        if (iVar8 != 0) {
          piVar1 = (int *)(*piVar2 + iVar6 * 4);
          *piVar1 = *piVar1 + iVar8;
          *(byte *)(piVar2[10] + iVar6) = *(byte *)(piVar2[10] + iVar6) | 1;
        }
        if (iVar7 != 0) {
          piVar1 = (int *)(piVar2[1] + iVar6 * 4);
          *piVar1 = *piVar1 + iVar7;
          *(byte *)(piVar2[10] + iVar6) = *(byte *)(piVar2[10] + iVar6) | 2;
        }
      }
      iVar6 = iVar6 + 1;
    }
  }
  return;
}
#undef local_c
#undef local_8

// FUN_008adac0 @ 0x008adac0 (SporeApp(V2).c:737136) [ci_lift, frame]
void FUN_008adac0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar2 = param_1;
  piVar3 = (int *)FUN_008ad850(&local_8,&local_4,&param_1);
  *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + -4;
  iVar1 = *(int *)(iVar2 + 0x24);
  iVar9 = **(int **)(iVar2 + 0x20) * 0x2c;
  iVar10 = (int)*(short *)(*(int *)(iVar1 + 0x24 + iVar9) + -2 +
                          *(short *)(iVar1 + 0x1c + iVar9) * 2);
  iVar11 = (int)**(short **)(iVar1 + 0x20 + iVar9);
  if (piVar3 != (int *)(iVar1 + iVar9)) {
    param_1 = -1;
  }
  bVar8 = 0;
  if (*(short *)(iVar2 + 0x18) != 0) {
    uVar6 = (param_1 - iVar11) - 1;
    uVar7 = uVar6 & 0xffff;
    piVar3 = (int *)(*(int *)(iVar1 + iVar9) + iVar11 * 4);
    sVar5 = (short)uVar6;
    while (-1 < sVar5) {
      *piVar3 = *piVar3 + local_8;
      uVar7 = uVar7 - 1;
      piVar3 = piVar3 + 1;
      sVar5 = (short)uVar7;
    }
    if (param_1 == -1) {
      uVar7 = iVar10 - iVar11;
    }
    else {
      uVar7 = (iVar10 - param_1) - 1;
      piVar3 = piVar3 + 1;
    }
    uVar6 = uVar7 & 0xffff;
    sVar5 = (short)uVar7;
    while (-1 < sVar5) {
      *piVar3 = *piVar3 + local_8;
      uVar6 = uVar6 - 1;
      piVar3 = piVar3 + 1;
      sVar5 = (short)uVar6;
    }
    bVar8 = 1;
  }
  if (*(short *)(iVar2 + 0x1a) != 0) {
    uVar6 = (param_1 - iVar11) - 1;
    uVar7 = uVar6 & 0xffff;
    pbVar4 = (byte *)(*(int *)(*(int *)(iVar2 + 0x24) + iVar9 + 0x28) + iVar11);
    piVar3 = (int *)(*(int *)(*(int *)(iVar2 + 0x24) + 4 + iVar9) + iVar11 * 4);
    sVar5 = (short)uVar6;
    while (-1 < sVar5) {
      *piVar3 = *piVar3 + local_4;
      *pbVar4 = *pbVar4 | bVar8;
      uVar7 = uVar7 - 1;
      piVar3 = piVar3 + 1;
      pbVar4 = pbVar4 + 1;
      sVar5 = (short)uVar7;
    }
    if (param_1 == -1) {
      uVar7 = iVar10 - iVar11;
    }
    else {
      uVar7 = (iVar10 - param_1) - 1;
      piVar3 = piVar3 + 1;
      pbVar4 = pbVar4 + 1;
    }
    uVar6 = uVar7 & 0xffff;
    sVar5 = (short)uVar7;
    while (-1 < sVar5) {
      *piVar3 = *piVar3 + local_4;
      *pbVar4 = *pbVar4 | bVar8 | 2;
      uVar6 = uVar6 - 1;
      piVar3 = piVar3 + 1;
      pbVar4 = pbVar4 + 1;
      sVar5 = (short)uVar6;
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_008adbe0 @ 0x008adbe0 (SporeApp(V2).c:737231) [ci_lift, regvars]
void FUN_008adbe0_ghidra(void *this, int param_1)
{
  uint uVar1;
  void *extraout_ECX;
  void *extraout_ECX_00;
  int iVar2;
  
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  uVar1 = **(uint **)(param_1 + 0x20);
  iVar2 = 0;
  if (*(ushort *)(param_1 + 0x18) != 0) {
    iVar2 = util_ShortFracMul_2048d0(uVar1,*(ushort *)(param_1 + 0x18));
    this = extraout_ECX;
  }
  if (*(ushort *)(param_1 + 0x1a) != 0) {
    util_ShortFracMul_2048d0(uVar1,*(ushort *)(param_1 + 0x1a));
    this = extraout_ECX_00;
  }
  FUN_008ad950(this,param_1,iVar2);
  return;
}

// FUN_008ae100 @ 0x008ae100 (SporeApp(V2).c:737313)
void FUN_008ae100(uint param_1)
{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  short sVar4;
  ushort uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  uint uVar11;
  short sVar12;
  short *psVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined2 *puVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  int local_3c;
  int local_30;
  
  uVar11 = param_1;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  iVar15 = *(int *)(param_1 + 0x28);
  uVar1 = *(undefined2 *)(param_1 + 0x16);
  uVar2 = *(undefined2 *)(param_1 + 0x14);
  iVar8 = **(int **)(param_1 + 0x20);
  uVar3 = *(undefined2 *)(param_1 + 0x40);
  iVar14 = *(int *)(param_1 + 0x30) * 4;
  uVar19 = *(int *)(**(int **)(param_1 + 0xc) + iVar8 * 4) -
           *(int *)(**(int **)(param_1 + 8) + iVar14);
  param_1 = *(int *)((*(int **)(param_1 + 0xc))[1] + iVar8 * 4) -
            *(int *)((*(int **)(param_1 + 8))[1] + iVar14);
  bVar22 = (int)param_1 < 0;
  if (bVar22) {
    param_1 = -param_1;
  }
  bVar9 = (int)uVar19 < 0;
  if (bVar9) {
    uVar19 = -uVar19;
  }
  bVar10 = (int)uVar19 < (int)param_1;
  uVar20 = uVar19;
  if (bVar10) {
    uVar20 = param_1;
    param_1 = uVar19;
  }
  uVar17 = uVar20 << 10;
  uVar21 = param_1 * -0x400;
  uVar19 = FUN_008d17d0(uVar21,uVar17);
  if (uVar19 != 0) {
    uVar21 = util_FixDiv_204930(uVar21,uVar19);
    uVar17 = util_FixDiv_204930(uVar17,uVar19);
  }
  puVar18 = *(undefined2 **)(iVar15 + 0xc0);
  psVar13 = *(short **)(iVar15 + 0xc4);
  local_3c = 0x280;
  local_30 = -1;
  sVar12 = 0;
  do {
    sVar4 = *psVar13;
    psVar13 = psVar13 + 1;
    if (local_3c <= sVar4) break;
    *(undefined2 *)(uVar11 + 0x14) = *puVar18;
    uVar5 = puVar18[2];
    *(ushort *)(uVar11 + 0x16) = uVar5;
    iVar14 = (int)(short)uVar5 - (int)(short)((int)(uVar17 + 1) >> 2);
    puVar18 = puVar18 + 4;
    iVar16 = (int)*(short *)(uVar11 + 0x14) - (int)(short)((int)(uVar21 + 1) >> 2);
    if (iVar16 < 0) {
      iVar16 = -iVar16;
    }
    if (iVar14 < 0) {
      iVar14 = -iVar14;
    }
    if (iVar14 < iVar16) {
      iVar16 = (iVar14 >> 1) + iVar16;
    }
    else {
      iVar16 = (iVar16 >> 1) + iVar14;
    }
    if (iVar16 < 0xc9107b8) {
      iVar14 = util_ShortFracMul_2048d0(param_1,uVar5);
      iVar16 = util_ShortFracMul_2048d0(uVar20,*(ushort *)(uVar11 + 0x14));
      iVar14 = iVar14 + iVar16;
      if (iVar14 < 0) {
        iVar14 = -iVar14;
      }
      iVar14 = (*(short *)(iVar15 + 0x86) * iVar14 >> 6) + (int)sVar4;
      if (iVar14 < local_3c) {
        local_30 = (int)sVar12;
        local_3c = iVar14;
      }
    }
    sVar12 = sVar12 + 1;
  } while (sVar12 < 0x14);
  uVar19 = 0;
  if (-1 < local_30) {
    uVar6 = *(undefined2 *)(*(int *)(iVar15 + 0xc0) + local_30 * 8);
    *(undefined2 *)(uVar11 + 0x14) = uVar6;
    uVar7 = *(undefined2 *)(*(int *)(iVar15 + 0xc0) + 4 + local_30 * 8);
    *(undefined2 *)(uVar11 + 0x16) = uVar7;
    if (bVar10) {
      *(undefined2 *)(uVar11 + 0x16) = uVar6;
      *(undefined2 *)(uVar11 + 0x14) = uVar7;
    }
    if (bVar9) {
      *(short *)(uVar11 + 0x14) = -*(short *)(uVar11 + 0x14);
    }
    if (bVar22) {
      *(short *)(uVar11 + 0x16) = -*(short *)(uVar11 + 0x16);
    }
    sVar12 = (short)((int)*(short *)(uVar11 + 0x1a) * (int)*(short *)(uVar11 + 0x16) + 0x2000 >> 0xe
                    ) +
             (short)((int)*(short *)(uVar11 + 0x18) * (int)*(short *)(uVar11 + 0x14) + 0x2000 >> 0xe
                    );
    if ((ushort)(sVar12 + 0x3ffU) < 0x7ff) {
      sVar12 = ((-1 < sVar12) - 1 & 0x8000) + 0x4000;
    }
    *(short *)(uVar11 + 0x40) = sVar12;
    iVar16 = *(int *)(uVar11 + 0x30) * 4;
    iVar15 = *(int *)((*(int **)(uVar11 + 0xc))[1] + iVar16);
    iVar14 = *(int *)((*(int **)(uVar11 + 8))[1] + iVar8 * 4);
    iVar16 = util_ShortFracMul_2048d0(*(int *)(iVar16 + **(int **)(uVar11 + 0xc)) -
                          *(int *)(**(int **)(uVar11 + 8) + iVar8 * 4),*(ushort *)(uVar11 + 0x14));
    iVar15 = util_ShortFracMul_2048d0(iVar15 - iVar14,*(ushort *)(uVar11 + 0x16));
    uVar19 = iVar16 + iVar15;
  }
  FUN_008ac1a0(uVar11,*(int **)(uVar11 + 0xc),iVar8,uVar19);
  *(undefined2 *)(uVar11 + 0x14) = uVar2;
  *(undefined2 *)(uVar11 + 0x16) = uVar1;
  *(undefined2 *)(uVar11 + 0x40) = uVar3;
  return;
}

// FUN_008ae580 @ 0x008ae580 (SporeApp(V2).c:737501) [ci_lift]
void FUN_008ae580_ghidra(int param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  
  uVar3 = FUN_008ac370();
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  uVar1 = **(uint **)(param_1 + 0x20);
  puVar5 = *(uint **)(param_1 + 0x20) + -1;
  *(uint **)(param_1 + 0x20) = puVar5;
  uVar2 = *puVar5;
  if ((uVar3 != 0x10000) && (uVar3 != 0)) {
    iVar4 = util_FixDiv_204930(uVar1,uVar3);
    *(int *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + uVar2 * 4) = iVar4;
    return;
  }
  *(uint *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + uVar2 * 4) = uVar1;
  return;
}

// FUN_008ae7a0 @ 0x008ae7a0 (SporeApp(V2).c:737636) [ci_lift]
void FUN_008ae7a0_ghidra(int param_1)
{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *(ushort *)(*(int *)(param_1 + 0x28) + 0xc);
  if (*(char *)(*(int *)(param_1 + 0x28) + 0xb6) == '\0') {
    uVar2 = FUN_008ac370();
    iVar3 = util_FixDiv((uint)uVar1 * 2,uVar2);
    uVar1 = (ushort)(iVar3 + 1 >> 1);
  }
  **(uint **)(param_1 + 0x20) = (uint)uVar1;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 4;
  return;
}

// FUN_008aea40 @ 0x008aea40 (SporeApp(V2).c:737656)
void FUN_008aea40(int param_1)
{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar1 = *(uint **)(param_1 + 0x20);
  uVar3 = puVar1[-1];
  iVar2 = *(int *)(param_1 + 4);
  puVar4 = puVar1 + -1;
  switch(iVar2) {
  case 0x56: ;
  case 0x57: ;
    uVar3 = fnt_RoundToHalfGrid(param_1,uVar3,0);
    uVar3 = (int)uVar3 >> 6;
    if (iVar2 == 0x56) {
      uVar3 = uVar3 + 1;
    }
    *puVar4 = ~uVar3 & 1;
    *(uint **)(param_1 + 0x20) = puVar1;
    return;
  default: ;
    goto switchD_008aea62_caseD_58;
  case 0x5c: ;
    *puVar4 = (uint)(uVar3 == 0);
    *(uint **)(param_1 + 0x20) = puVar1;
    return;
  case 100: ;
    if ((int)uVar3 < 1) goto switchD_008aea62_caseD_65;
    break;
  case 0x65: ;
switchD_008aea62_caseD_65: ;
    *puVar4 = -uVar3;
    *(uint **)(param_1 + 0x20) = puVar1;
    return;
  case 0x67: ;
    uVar3 = uVar3 + 0x3f;
  case 0x66: ;
    uVar3 = uVar3 & 0xffffffc0;
  }
  *puVar4 = uVar3;
  puVar4 = puVar1;
switchD_008aea62_caseD_58: ;
  *(uint **)(param_1 + 0x20) = puVar4;
  return;
}

// FUN_008aeb00 @ 0x008aeb00 (SporeApp(V2).c:737707) [ci_lift, regvars]
void FUN_008aeb00_ghidra(void)
{
  int iVar1;
  byte *pbVar2;
  int *unaff_ESI;
  
  iVar1 = unaff_ESI[1];
  pbVar2 = (byte *)*unaff_ESI;
  switch(iVar1) {
  case 0x40: ;
    *unaff_ESI = (int)(pbVar2 + *pbVar2 + 1);
    return;
  case 0x41: ;
    *unaff_ESI = (int)(pbVar2 + (uint)*pbVar2 * 2 + 1);
    return;
  case 0xb0: ;
  case 0xb1: ;
  case 0xb2: ;
  case 0xb3: ;
  case 0xb4: ;
  case 0xb5: ;
  case 0xb6: ;
  case 0xb7: ;
    *unaff_ESI = (int)(pbVar2 + iVar1 + -0xaf);
    return;
  case 0xb8: ;
  case 0xb9: ;
  case 0xba: ;
  case 0xbb: ;
  case 0xbc: ;
  case 0xbd: ;
  case 0xbe: ;
  case 0xbf: ;
    pbVar2 = pbVar2 + iVar1 * 2 + -0x16e;
  }
  *unaff_ESI = (int)pbVar2;
  return;
}

// FUN_008aec30 @ 0x008aec30 (SporeApp(V2).c:737783) [ci_lift]
void FUN_008aec30_ghidra(undefined4 *param_1)
{
  uint uVar1;
  int iVar2;
  
  iVar2 = 1;
  do {
    uVar1 = (uint)*(byte *)*param_1;
    param_1[1] = uVar1;
    *param_1 = (byte *)*param_1 + 1;
    if (uVar1 == 0x58) {
      iVar2 = iVar2 + 1;
    }
    else if (uVar1 == 0x59) {
      iVar2 = iVar2 + -1;
    }
    else {
      FUN_008aeb00();
    }
  } while (iVar2 != 0);
  return;
}

// FUN_008aeeb0 @ 0x008aeeb0 (SporeApp(V2).c:737911) [ci_lift, code_label, vcall_unknown_this]
void FUN_008aeeb0_ghidra(int param_1)
{
  extern uint LAB_008af0fc();
  extern uint LAB_010cca50();
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  uVar8 = *(uint *)(param_1 + 4);
  piVar2 = *(int **)(param_1 + 0xc);
  iVar3 = *(int *)(param_1 + 0x28);
  uVar4 = (**(code **)(param_1 + 0x54))(param_1,**(undefined4 **)(param_1 + 0x20));
  if (*(int *)(iVar3 + 0x5c) != 0) {
    iVar7 = *(int *)(param_1 + 0x28);
    uVar5 = (**(code **)(param_1 + 0x58))(param_1);
    if ((int)uVar4 < 0) {
      iVar9 = -uVar4 - uVar5;
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      uVar4 = -uVar4;
      if (iVar9 < *(int *)(iVar7 + 0x5c)) {
        uVar4 = uVar5;
      }
      uVar4 = -uVar4;
    }
    else {
      iVar9 = uVar4 - uVar5;
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      if (iVar9 < *(int *)(iVar7 + 0x5c)) {
        uVar4 = uVar5;
      }
    }
  }
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  iVar9 = **(int **)(param_1 + 0x20);
  iVar7 = *(int *)(param_1 + 0x30);
  *(int *)(param_1 + 0x34) = iVar7;
  *(int *)(param_1 + 0x38) = iVar9;
  if ((uVar8 & 0x10) != 0) {
    *(int *)(param_1 + 0x30) = iVar9;
  }
  if (piVar2 == *(int **)(param_1 + 0x24)) {
    iVar6 = util_ShortFracMul_2048d0(uVar4,*(ushort *)(param_1 + 0x14));
    *(int *)(piVar2[2] + iVar9 * 4) = iVar6 + *(int *)(piVar1[2] + iVar7 * 4);
    *(undefined4 *)(*piVar2 + iVar9 * 4) = *(undefined4 *)(piVar2[2] + iVar9 * 4);
    iVar6 = util_ShortFracMul_2048d0(uVar4,*(ushort *)(param_1 + 0x16));
    *(int *)(piVar2[3] + iVar9 * 4) = iVar6 + *(int *)(piVar1[3] + iVar7 * 4);
    *(undefined4 *)(piVar2[1] + iVar9 * 4) = *(undefined4 *)(piVar2[3] + iVar9 * 4);
  }
  iVar7 = iVar7 * 4;
  if (*(code **)(param_1 + 0x4c) == FUN_008ac360) {
    uVar5 = *(int *)(piVar2[2] + iVar9 * 4) - *(int *)(piVar1[2] + iVar7);
  }
  else if (*(code **)(param_1 + 0x4c) == (code *)&LAB_010cca50) {
    uVar5 = *(int *)(piVar2[3] + iVar9 * 4) - *(int *)(piVar1[3] + iVar7);
  }
  else {
    uVar5 = (**(code **)(param_1 + 0x4c))
                      (param_1,*(int *)(piVar2[2] + iVar9 * 4) - *(int *)(piVar1[2] + iVar7),
                       *(int *)(piVar2[3] + iVar9 * 4) - *(int *)(piVar1[3] + iVar7));
  }
  if (*(code **)(param_1 + 0x48) == FUN_008ac360) {
    iVar7 = *(int *)(*piVar2 + iVar9 * 4) - *(int *)(iVar7 + *piVar1);
  }
  else if (*(code **)(param_1 + 0x48) == (code *)&LAB_010cca50) {
    iVar7 = *(int *)(piVar2[1] + iVar9 * 4) - *(int *)(piVar1[1] + iVar7);
  }
  else {
    iVar7 = (**(code **)(param_1 + 0x48))
                      (param_1,*(int *)(*piVar2 + iVar9 * 4) - *(int *)(iVar7 + *piVar1),
                       *(int *)(piVar2[1] + iVar9 * 4) - *(int *)(piVar1[1] + iVar7));
  }
  if ((*(char *)(iVar3 + 0x8a) != '\0') && ((int)(uVar5 ^ uVar4) < 0)) {
    uVar4 = -uVar4;
  }
  if ((uVar8 & 4) != 0) {
    iVar6 = uVar4 - uVar5;
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    if (*(int *)(iVar3 + 0x58) < iVar6) {
      uVar4 = uVar5;
    }
    uVar4 = (**(code **)(iVar3 + 0x70))(param_1,uVar4,0);
  }
  if ((uVar8 & 8) != 0) {
    uVar8 = *(uint *)(iVar3 + 0x6c);
    if ((int)uVar5 < 0) {
      uVar8 = -uVar8;
      if ((int)uVar4 <= (int)uVar8) goto LAB_008af0fc;
    }
    else if ((int)uVar8 <= (int)uVar4) goto LAB_008af0fc;
    uVar4 = uVar8;
  }
LAB_008af0fc: ;
  (**(code **)(param_1 + 0x44))(param_1,piVar2,iVar9,uVar4 - iVar7);
  return;
}

// FUN_008af1d0 @ 0x008af1d0 (SporeApp(V2).c:738022)
void FUN_008af1d0(int param_1)
{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  short sVar7;
  
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  iVar3 = **(int **)(param_1 + 0x20);
  iVar4 = *(int *)(*(int *)(param_1 + 0x28) + 0x90);
  iVar5 = *(int *)(iVar4 + iVar3 * 8);
  iVar4 = iVar4 + iVar3 * 8;
  iVar3 = *(int *)(*(int *)(param_1 + 0x28) + 0x9c + (uint)*(ushort *)(iVar4 + 6) * 4);
  uVar2 = *(ushort *)(iVar4 + 4);
  piVar1 = *(int **)(param_1 + 0x20) + -1;
  *(int **)(param_1 + 0x20) = piVar1;
  sVar7 = (short)*piVar1;
  pcVar6 = *(code **)(param_1 + 0x50);
  while (sVar7 = sVar7 + -1, -1 < sVar7) {
    (*pcVar6)(param_1,iVar5 + iVar3,(uint)uVar2 + iVar5 + iVar3);
  }
  return;
}

// FUN_008af3d0 @ 0x008af3d0 (SporeApp(V2).c:738052) [ci_lift, regvars]
void FUN_008af3d0_ghidra(undefined *param_1, int param_2_)
{
  short param_2 = (short)param_2_;
  uint uVar1;
  uint uVar2;
  int iVar3;
  int unaff_ESI;
  uint uVar4;
  
  *(int *)(unaff_ESI + 0x20) = *(int *)(unaff_ESI + 0x20) + -4;
  iVar3 = **(int **)(unaff_ESI + 0x20);
  uVar1 = iVar3 * 2;
  *(int **)(unaff_ESI + 0x20) = *(int **)(unaff_ESI + 0x20) + iVar3 * -2;
  uVar4 = (uint)*(ushort *)(*(int *)(unaff_ESI + 0x28) + 0xc);
  if (*(char *)(*(int *)(unaff_ESI + 0x28) + 0xb6) == '\0') {
    uVar2 = FUN_008ac370();
    iVar3 = util_FixDiv(uVar4 * 2,uVar2);
    uVar4 = iVar3 + 1 >> 1;
  }
  if (uVar4 - (int)param_2 < 0x10) {
    uVar2 = (uVar4 - (int)param_2) * 0x10;
    iVar3 = 0;
    uVar4 = uVar1;
    while (uVar4 = (int)uVar4 >> 1 & 0xfffffffe, 2 < (int)uVar4) {
      if ((int)(*(uint *)(*(int *)(unaff_ESI + 0x20) + (uVar4 + iVar3) * 4) & 0xfffffff0) <
          (int)uVar2) {
        iVar3 = uVar4 + iVar3;
      }
    }
    for (; iVar3 < (int)uVar1; iVar3 = iVar3 + 2) {
      uVar4 = *(uint *)(*(int *)(unaff_ESI + 0x20) + iVar3 * 4) & 0xfffffff0;
      if (uVar4 == uVar2) {
        (*(code *)param_1)();
      }
      else if ((int)uVar2 < (int)uVar4) {
        return;
      }
    }
  }
  return;
}

// FUN_008af5e0 @ 0x008af5e0 (SporeApp(V2).c:738150)
void FUN_008af5e0(int param_1)
{
  *(undefined ***)(param_1 + 0x8c) = &PTR_LAB_01432300;
  *(undefined **)(param_1 + 0xc0) = &DAT_01432238;
  *(undefined **)(param_1 + 0xc4) = &DAT_014322d8;
  return;
}
