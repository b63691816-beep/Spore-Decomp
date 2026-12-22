/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00761b67 @ 0x00761b67 (SporeApp(V2).c:518388)
void * FUN_00761b67(void *param_1)
{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x40000,"Graphics",0);
  iVar6 = 0;
  uVar5 = 0;
  puVar7 = puVar2;
  do {
    iVar3 = 0;
    uVar8 = uVar5;
    do {
      if (((int)((uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f)) < 8) ||
         (uVar1 = iVar3 + -0x100 + iVar6, uVar4 = (int)uVar1 >> 0x1f,
         (int)((uVar1 ^ uVar4) - uVar4) < 8)) {
        puVar7[iVar3] = 0xffff0000;
      }
      else {
        puVar7[iVar3] = 0xffffffff;
      }
      iVar3 = iVar3 + 1;
      uVar8 = uVar8 + 1;
    } while (iVar3 < 0x100);
    uVar5 = uVar5 - 1;
    puVar7 = puVar7 + 0x100;
    iVar6 = iVar6 + 1;
  } while (-0x100 < (int)uVar5);
  FUN_011f0270(param_1,puVar2,0);
  FUN_00f47380((int)puVar2);
  return param_1;
}

// FUN_00761c00 @ 0x00761c00 (SporeApp(V2).c:518430) [frame]
int * FUN_00761c00(void)
{
  GHIDRA_FRAME(0x100);
  int *this;
#define local_100 GHIDRA_FARR(undefined4, [64], 0x100)
  
  this = FUN_00761420(8,8,'\x01',8,0x15);
  memset(local_100,0,0x100);
  FUN_011f0270(this,local_100,0);
  return this;
}
#undef local_100

// FUN_00761c50 @ 0x00761c50 (SporeApp(V2).c:518444)
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
undefined4 * FUN_00761c50(undefined4 *param_1, uint *param_2)
{
  uint *puVar1;
  uint uVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = 0;
  uVar2 = 0;
  do {
    if (*param_2 != 0) {
      puVar1 = FUN_00928a30(DAT_016c8b44,*param_2,param_2[1],0,0);
      param_1[uVar2] = puVar1;
    }
    uVar2 = uVar2 + 1;
    param_2 = param_2 + 2;
  } while (uVar2 < 4);
  return param_1;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00761cf0 @ 0x00761cf0 (SporeApp(V2).c:518471)
#undef _DAT_016f8be8
#undef _DAT_016f8bf8
#undef _DAT_016f8c08
#undef _DAT_016f8c18
#undef _DAT_016f8c90
#undef _DAT_016f8c94
#undef _DAT_016f8c98
#undef _DAT_016f8c9c
#define _DAT_016f8be8 (*(undefined4 *)GIMG(0x16f8be8))
#define _DAT_016f8bf8 (*(undefined4 *)GIMG(0x16f8bf8))
#define _DAT_016f8c08 (*(undefined4 *)GIMG(0x16f8c08))
#define _DAT_016f8c18 (*(undefined4 *)GIMG(0x16f8c18))
#define _DAT_016f8c90 (*(undefined4 *)GIMG(0x16f8c90))
#define _DAT_016f8c94 (*(undefined4 *)GIMG(0x16f8c94))
#define _DAT_016f8c98 (*(undefined4 *)GIMG(0x16f8c98))
#define _DAT_016f8c9c (*(undefined4 *)GIMG(0x16f8c9c))
void FUN_00761cf0(int param_1)
{
  float fVar1;
  
  fVar1 = (float)-param_1 * 1.1920929e-07;
  _DAT_016f8be8 = DAT_016f8bec * fVar1 + _DAT_016f8be8;
  _DAT_016f8bf8 = DAT_016f8bfc * fVar1 + _DAT_016f8bf8;
  _DAT_016f8c08 = DAT_016f8c0c * fVar1 + _DAT_016f8c08;
  _DAT_016f8c18 = DAT_016f8c1c * fVar1 + _DAT_016f8c18;
  _DAT_016f8c90 = DAT_016f8bec * fVar1 + _DAT_016f8c90;
  _DAT_016f8c94 = DAT_016f8bfc * fVar1 + _DAT_016f8c94;
  _DAT_016f8c98 = DAT_016f8c0c * fVar1 + _DAT_016f8c98;
  _DAT_016f8c9c = DAT_016f8c1c * fVar1 + _DAT_016f8c9c;
  return;
}
#undef _DAT_016f8be8
#undef _DAT_016f8bf8
#undef _DAT_016f8c08
#undef _DAT_016f8c18
#undef _DAT_016f8c90
#undef _DAT_016f8c94
#undef _DAT_016f8c98
#undef _DAT_016f8c9c

// FUN_00761dc0 @ 0x00761dc0 (SporeApp(V2).c:518492)
#undef DAT_015fd918
#undef DAT_016f8be0
#undef DAT_016f8c70
#undef _DAT_016f8bf0
#undef _DAT_016f8bf4
#undef _DAT_016f8c00
#undef _DAT_016f8c04
#undef _DAT_016f8c10
#undef _DAT_016f8c14
#undef _DAT_016f8c78
#undef _DAT_016f8c7c
#undef _DAT_016f8c80
#undef _DAT_016f8c84
#undef _DAT_016f8c88
#undef _DAT_016f8c8c
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016f8be0 (*(undefined4 *)GIMG(0x16f8be0))
#define DAT_016f8c70 (*(undefined4 *)GIMG(0x16f8c70))
#define _DAT_016f8bf0 (*(undefined4 *)GIMG(0x16f8bf0))
#define _DAT_016f8bf4 (*(undefined4 *)GIMG(0x16f8bf4))
#define _DAT_016f8c00 (*(undefined4 *)GIMG(0x16f8c00))
#define _DAT_016f8c04 (*(undefined4 *)GIMG(0x16f8c04))
#define _DAT_016f8c10 (*(undefined4 *)GIMG(0x16f8c10))
#define _DAT_016f8c14 (*(undefined4 *)GIMG(0x16f8c14))
#define _DAT_016f8c78 (*(undefined4 *)GIMG(0x16f8c78))
#define _DAT_016f8c7c (*(undefined4 *)GIMG(0x16f8c7c))
#define _DAT_016f8c80 (*(undefined4 *)GIMG(0x16f8c80))
#define _DAT_016f8c84 (*(undefined4 *)GIMG(0x16f8c84))
#define _DAT_016f8c88 (*(undefined4 *)GIMG(0x16f8c88))
#define _DAT_016f8c8c (*(undefined4 *)GIMG(0x16f8c8c))
void FUN_00761dc0(void)
{
  float fVar1;
  float fVar2;
  
  if (((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x110) != 0) && (DAT_016fa5b8 != 0)) &&
     (*(int *)(DAT_016fa5b8 + 0x40) != 0)) {
    fVar1 = -1.0 / (float)*(ushort *)(*(int *)(DAT_016fa5b8 + 0x40) + 0xc);
    fVar2 = 1.0 / (float)*(ushort *)(*(int *)(DAT_016fa5b8 + 0x40) + 0xe);
    DAT_016f8be0 = DAT_016f8bec * fVar1 + DAT_016f8be0;
    DAT_016f8c70 = DAT_016f8bec * fVar1 + DAT_016f8c70;
    _DAT_016f8bf0 = DAT_016f8bfc * fVar1 + _DAT_016f8bf0;
    DAT_016f8c74 = DAT_016f8bfc * fVar1 + DAT_016f8c74;
    _DAT_016f8c00 = DAT_016f8c0c * fVar1 + _DAT_016f8c00;
    _DAT_016f8c78 = DAT_016f8c0c * fVar1 + _DAT_016f8c78;
    _DAT_016f8c10 = DAT_016f8c1c * fVar1 + _DAT_016f8c10;
    _DAT_016f8c7c = DAT_016f8c1c * fVar1 + _DAT_016f8c7c;
    DAT_016f8be4 = DAT_016f8bec * fVar2 + DAT_016f8be4;
    _DAT_016f8c80 = DAT_016f8bec * fVar2 + _DAT_016f8c80;
    _DAT_016f8bf4 = DAT_016f8bfc * fVar2 + _DAT_016f8bf4;
    _DAT_016f8c84 = DAT_016f8bfc * fVar2 + _DAT_016f8c84;
    _DAT_016f8c04 = DAT_016f8c0c * fVar2 + _DAT_016f8c04;
    _DAT_016f8c88 = DAT_016f8c0c * fVar2 + _DAT_016f8c88;
    _DAT_016f8c14 = DAT_016f8c1c * fVar2 + _DAT_016f8c14;
    _DAT_016f8c8c = DAT_016f8c1c * fVar2 + _DAT_016f8c8c;
  }
  return;
}
#undef DAT_015fd918
#undef DAT_016f8be0
#undef DAT_016f8c70
#undef _DAT_016f8bf0
#undef _DAT_016f8bf4
#undef _DAT_016f8c00
#undef _DAT_016f8c04
#undef _DAT_016f8c10
#undef _DAT_016f8c14
#undef _DAT_016f8c78
#undef _DAT_016f8c7c
#undef _DAT_016f8c80
#undef _DAT_016f8c84
#undef _DAT_016f8c88
#undef _DAT_016f8c8c
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016f8be0 (*(float *)GIMG(0x16f8be0))
#define DAT_016f8c70 (*(float *)GIMG(0x16f8c70))

// FUN_00761f90 @ 0x00761f90 (SporeApp(V2).c:518524) [frame]
#undef DAT_016077c4
#undef DAT_016077c8
#undef DAT_016fa38c
#define DAT_016077c4 (*(float *)GIMG(0x16077c4))
#define DAT_016077c8 (*(float *)GIMG(0x16077c8))
#define DAT_016fa38c (*(undefined4 *)GIMG(0x16fa38c))
void FUN_00761f90(undefined4 param_1, float *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
#define local_14 GHIDRA_FVAR(float *, 0x14)
#define local_10 GHIDRA_FARR(uint, [3], 0x10)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  uVar3 = DAT_016f9200;
  DAT_016fa38c = DAT_016fa38c | 2;
  DAT_016f9200 = 3;
  iVar4 = FUN_011f1120();
  uVar1 = *(ushort *)(*(int *)(iVar4 + 0x40) + 0xc);
  iVar4 = FUN_011f1120();
  uVar2 = *(ushort *)(*(int *)(iVar4 + 0x40) + 0xe);
  fVar5 = (float)FUN_004580c0(param_2);
  uVar6 = FUN_006ddcc0(2,4,(int *)&local_14,local_10);
  fVar9 = DAT_016077c8;
  if ((char)uVar6 != '\0') {
    fVar7 = (float)uVar1;
    *local_14 = -1.0 - (DAT_016077c4 * 2.0) / fVar7;
    fVar8 = (float)uVar2;
    local_14[1] = 0.0;
    local_14[2] = -1.0 - (fVar9 * 2.0) / fVar8;
    fVar9 = DAT_016077c8 * 2.0;
    local_14[6] = 1.0 - (DAT_016077c4 * 2.0) / fVar7;
    local_14[7] = 0.0;
    local_14[8] = -1.0 - fVar9 / fVar8;
    fVar9 = DAT_016077c8 * 2.0;
    local_14[0xc] = 1.0 - (DAT_016077c4 * 2.0) / fVar7;
    local_14[0xd] = 0.0;
    local_14[0xe] = 1.0 - fVar9 / fVar8;
    local_4 = 1.0 - (DAT_016077c8 * 2.0) / fVar8;
    local_14[0x12] = -1.0 - (DAT_016077c4 * 2.0) / fVar7;
    local_14[0x13] = 0.0;
    local_14[0x14] = local_4;
    local_14[4] = 0.0;
    local_14[5] = 1.0;
    local_14[10] = 1.0;
    local_14[0xb] = 1.0;
    local_14[0x10] = 1.0;
    local_14[0x11] = 0.0;
    local_10[1] = 0;
    local_14[0x16] = 0.0;
    local_10[2] = 0;
    local_14[0x17] = 0.0;
    local_14[3] = fVar5;
    local_14[9] = fVar5;
    local_14[0xf] = fVar5;
    local_14[0x15] = fVar5;
    FUN_006ddd10(3,param_3);
  }
  DAT_016fa38c = DAT_016fa38c | 2;
  DAT_016f9200 = uVar3;
  return;
}
#undef local_14
#undef local_10
#undef local_4
#undef DAT_016077c4
#undef DAT_016077c8
#undef DAT_016fa38c
#define DAT_016077c4 (*(undefined4 *)GIMG(0x16077c4))
#define DAT_016077c8 (*(undefined4 *)GIMG(0x16077c8))
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))

// FUN_00762250 @ 0x00762250 (SporeApp(V2).c:518591) [code_label, regvars, vcall_this]
undefined4 * FUN_00762250(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_01212bee();
  int iVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212bee;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_0140dea8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140dea4;
  puVar2 = (undefined4 *)((int)this + 0xc);
  for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  local_4 = 2;
  *(undefined4 **)((int)this + 0x44) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)((void *)(param_2));
  }
  *(undefined4 *)((int)this + 0x48) = 0xffffffff;
  ExceptionList = local_c;
  return this;
}

// FUN_007622e0 @ 0x007622e0 (SporeApp(V2).c:518625) [ci_lift, code_label, regvars, vcall_unknown_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void FUN_007622e0_ghidra(undefined4 *param_1)
{
  extern uint LAB_01212c29();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212c29;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140dea8;
  param_1[1] = &PTR_LAB_0140dea4;
  local_4 = 3;
  if (param_1[0x11] == 0) {
    iVar1 = param_1[4];
    FUN_011fb220();
    FUN_009276c0(DAT_016c8b44,iVar1);
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  _eh_vector_destructor_iterator_(param_1 + 9,8,4,sys_gui);
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00762380 @ 0x00762380 (SporeApp(V2).c:518658) [frame]
int FUN_00762380(int param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (-1 < *(int *)(param_1 + 0x48)) {
    return *(int *)(param_1 + 0x48);
  }
  puVar1 = *(uint **)(*(int *)(param_1 + 0x10) + 0x34);
  iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x3c) + 8);
  uVar2 = 0;
  local_4 = 0;
  if (0 < iVar5) {
    do {
      puVar4 = puVar1;
      if (*puVar1 <= uVar2) {
        puVar4 = &local_4;
      }
      puVar3 = puVar1 + 1;
      local_4 = *puVar4;
      if (*puVar3 <= *puVar4) {
        puVar3 = &local_4;
      }
      puVar4 = puVar1 + 2;
      local_4 = *puVar3;
      if (*puVar4 <= *puVar3) {
        puVar4 = &local_4;
      }
      uVar2 = *puVar4;
      puVar1 = puVar1 + 4;
      iVar5 = iVar5 + -1;
      local_4 = uVar2;
    } while (iVar5 != 0);
  }
  *(uint *)(param_1 + 0x48) = uVar2 + 1;
  return uVar2 + 1;
}
#undef local_4

// FUN_007625d0 @ 0x007625d0 (SporeApp(V2).c:518799) [frame]
int * FUN_007625d0(char *param_1)
{
  GHIDRA_FRAME(0xd8);
  char cVar1;
  bool bVar2;
  bool bVar3;
  short sVar4;
  bool bVar5;
  bool bVar6;
  char *pcVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_cc GHIDRA_FVAR(int, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c0 GHIDRA_FARR(int, [48], 0xc0)
  
  pcVar7 = param_1;
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  local_cc = ((int)pcVar7 - (int)(param_1 + 1)) / 3;
  iVar12 = 0;
  sVar4 = 0;
  local_c8 = 0;
  if (0 < local_cc) {
    local_d4 = 6;
    pcVar7 = param_1 + 1;
    piVar8 = local_c0;
    do {
      cVar1 = pcVar7[-1];
      piVar9 = piVar8;
      if (((cVar1 == 'S') && (*pcVar7 == 'T')) && (pcVar7[1] == 'R')) {
        sVar4 = sVar4 + 1;
      }
      else {
        if ((cVar1 == 'T') || (cVar1 == 't')) {
          bVar6 = true;
          if (*pcVar7 == '0') {
            local_d4 = local_d4 + 1;
            goto switchD_0076271c_caseD_43;
          }
        }
        else {
          bVar6 = false;
        }
        iVar12 = iVar12 + 1;
        *(short *)piVar8 = sVar4;
        piVar9 = piVar8 + 3;
        bVar2 = false;
        bVar3 = false;
        bVar5 = false;
        switch(cVar1) {
        case 'B': ;
        case 'b': ;
          piVar8[2] = 0x14;
          break;
        case 'C': ;
        case 'c': ;
          bVar13 = local_c8 != 0;
          local_c8 = local_c8 + 1;
          bVar2 = true;
          piVar8[2] = (uint)bVar13 * 2 + 3;
          break;
        case 'G': ;
        case 'g': ;
          piVar8[2] = 0x13;
          break;
        case 'I': ;
        case 'i': ;
          piVar8[2] = 0xe;
          break;
        case 'N': ;
        case 'n': ;
          piVar8[2] = 2;
          break;
        case 'P': ;
        case 'p': ;
          piVar8[2] = 0x10;
          break;
        case 'T': ;
        case 't': ;
          piVar8[2] = local_d4;
          local_d4 = local_d4 + 1;
          break;
        case 'V': ;
        case 'v': ;
          piVar8[2] = 0;
          bVar3 = true;
          break;
        case 'W': ;
        case 'w': ;
          piVar8[2] = 0xf;
          bVar5 = true;
        }
        switch(pcVar7[1]) {
        case 'B': ;
        case 'b': ;
          if (bVar5) {
            *(undefined1 *)(piVar8 + 1) = 8;
          }
          else if (((bVar2) || (bVar6)) || (bVar3)) {
            *(undefined1 *)(piVar8 + 1) = 4;
          }
          else {
            *(undefined1 *)(piVar8 + 1) = 5;
          }
          break;
        case 'F': ;
        case 'f': ;
          *(char *)(piVar8 + 1) = *pcVar7 + -0x31;
          break;
        case 'S': ;
        case 's': ;
          *(char *)(piVar8 + 1) = (*pcVar7 != '2') + '\x06';
        }
      }
switchD_0076271c_caseD_43: ;
      pcVar7 = pcVar7 + 3;
      local_cc = local_cc + -1;
      piVar8 = piVar9;
    } while (local_cc != 0);
  }
  piVar8 = FUN_00761650(iVar12);
  if (piVar8 != (int *)0x0) {
    *(byte *)((int)piVar8 + 0xe) = *(byte *)((int)piVar8 + 0xe) | 2;
    if (0 < iVar12) {
      piVar10 = local_c0;
      piVar9 = piVar8 + 8;
      iVar11 = (int)piVar10 - (int)(piVar8 + 6);
      do {
        *(char *)(piVar9 + -1) = (char)piVar10[1];
        *piVar9 = *(int *)(iVar11 + (int)piVar9);
        *(short *)(piVar9 + -2) = (short)*piVar10;
        piVar10 = piVar10 + 3;
        piVar9 = piVar9 + 3;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
    }
    FUN_011f3220(piVar8);
  }
  return piVar8;
}
#undef local_d4
#undef local_cc
#undef local_c8
#undef local_c0

// FUN_00762870 @ 0x00762870 (SporeApp(V2).c:518950)
undefined4 * FUN_00762870(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007622e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00762890 @ 0x00762890 (SporeApp(V2).c:518962)
int FUN_00762890(void *this, uint *param_1)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  
  iVar1 = *(int *)((int)this + 0xc);
  uVar3 = *param_1 % *(uint *)((int)this + 8);
  puVar4 = (uint *)(*(int *)((int)this + 4) + uVar3 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar3 * 4) != 0) {
    do {
      puVar2 = (uint *)*puVar4;
      if (*param_1 == *puVar2) break;
      puVar4 = puVar2 + 4;
    } while (puVar2[4] != 0);
    uVar3 = *puVar4;
    while ((uVar3 != 0 && (puVar2 = (uint *)*puVar4, *param_1 == *puVar2))) {
      *puVar4 = puVar2[4];
      FUN_00f47380((int)puVar2);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      uVar3 = *puVar4;
    }
  }
  return iVar1 - *(int *)((int)this + 0xc);
}

// FUN_00762900 @ 0x00762900 (SporeApp(V2).c:518992) [frame]
void FUN_00762900(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)DoAllocateBuckets_e68c90(0x14,"Graphics",0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        puVar5[1] = param_2[1];
        puVar5[2] = param_2[2];
        puVar5[3] = param_2[3];
      }
      puVar5[4] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_006f1ab0(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[4] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[4];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00762a00 @ 0x00762a00 (SporeApp(V2).c:519045)
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void FUN_00762a00(uint param_1)
{
  uint uVar1;
  
  uVar1 = param_1;
  FUN_00762890(&DAT_01538ff0,&param_1);
  FUN_011f3580(uVar1);
  FUN_009276c0(DAT_016c8b44,uVar1);
  return;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00762a30 @ 0x00762a30 (SporeApp(V2).c:519059) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
undefined4 FUN_00762a30_ghidra(int *param_1)
{
  int *piVar1;
  
  piVar1 = param_1;
  FUN_00762890(&DAT_01539010,(uint *)&param_1);
  FUN_011f4e90(piVar1);
  return (undefined4)FUN_009276c0(DAT_016c8b44,(int)piVar1);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00762a60 @ 0x00762a60 (SporeApp(V2).c:519073) [frame]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void FUN_00762a60(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  iVar5 = param_1[4];
  piVar4 = param_1;
  local_4 = this;
  if (0 < iVar5) {
    piVar3 = param_1 + 9;
    do {
      puVar1 = (undefined4 *)*piVar3;
      puVar2 = (undefined4 *)*puVar1;
      FUN_011f3130(puVar2);
      FUN_009276c0(DAT_016c8b44,(int)puVar2);
      local_4 = puVar1;
      FUN_00762890(&DAT_01538ff0,(uint *)&local_4);
      FUN_011f3580((int)puVar1);
      FUN_009276c0(DAT_016c8b44,(int)puVar1);
      piVar3 = piVar3 + 1;
      iVar5 = iVar5 + -1;
      piVar4 = param_1;
    } while (iVar5 != 0);
  }
  piVar3 = (int *)piVar4[2];
  param_1 = piVar3;
  FUN_00762890(&DAT_01539010,(uint *)&param_1);
  FUN_011f4e90(piVar3);
  FUN_009276c0(DAT_016c8b44,(int)piVar3);
  FUN_009276c0(DAT_016c8b44,(int)piVar4);
  return;
}
#undef local_4
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00762b00 @ 0x00762b00 (SporeApp(V2).c:519113) [frame]
int FUN_00762b00(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FARR(uint, [4], 0x10)
  
  FUN_00db4780(this,local_1c,param_1);
  if (local_1c[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_10[0] = *param_1;
    local_10[1] = 0;
    local_10[2] = 0;
    local_10[3] = 0;
    FUN_00762900(this,local_1c,local_10);
  }
  return local_1c[0] + 4;
}
#undef local_1c
#undef local_10

// FUN_00762b70 @ 0x00762b70 (SporeApp(V2).c:519132) [code_label, frame, regvars]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
int * FUN_00762b70(int param_1, int param_2, uint param_3, int *param_4)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01212c68();
  int *piVar1;
  int *piVar2;
  int *piVar3;
#define local_48 GHIDRA_FARR(int, [3], 0x48)
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212c68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_011f51d0(&local_2c);
  local_4 = 0;
  local_3c = FUN_00928a30(DAT_016c8b44,local_2c,local_28,0,0);
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  piVar1 = FUN_011f36d0((int *)&local_3c,param_1,param_2,param_3);
  piVar3 = param_4;
  if (param_4 == (int *)0x0) {
    local_48[0] = 0;
    local_48[1] = 0;
    local_48[2] = 0;
    piVar3 = local_48;
  }
  param_4 = piVar1;
  piVar2 = (int *)FUN_00762b00(&DAT_01538ff0,(uint *)&param_4);
  *piVar2 = *piVar3;
  piVar2[1] = piVar3[1];
  piVar2[2] = piVar3[2];
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
  ExceptionList = local_c;
  return piVar1;
}
#undef local_48
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00762d70 @ 0x00762d70 (SporeApp(V2).c:519232) [code_label, frame, regvars]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void FUN_00762d70(int param_1, int *param_2)
{
  GHIDRA_FRAME(0xb8);
  extern uint LAB_00762e7b();
  extern uint LAB_01212c8b();
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  void **ppvVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
#define local_b4 GHIDRA_FVAR(int *, 0xb4)
#define local_b0 GHIDRA_FVAR(int, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(int *, 0xa8)
#define local_a4 GHIDRA_FVAR(int *, 0xa4)
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FVAR(int *, 0x9c)
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define local_8c GHIDRA_FARR(int, [32], 0x8c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01212c8b;
  local_9c = (int *)&local_c;
  local_c = ExceptionList;
  local_a4 = local_8c;
  local_4 = 0;
  ExceptionList = &local_c;
  local_a0 = local_a4;
  ppvVar4 = &local_c;
  local_94 = local_a4;
  if (0 < param_1) {
    local_b0 = param_1;
    ExceptionList = &local_c;
    do {
      if (0 < *(int *)(*param_2 + 0x10)) {
        iVar7 = 0x24;
        piVar6 = local_a0;
        local_ac = *(int *)(*param_2 + 0x10);
        do {
          piVar1 = *(int **)(*param_2 + iVar7);
          for (piVar5 = local_a4; piVar5 != piVar6; piVar5 = piVar5 + 1) {
            if ((int *)*piVar5 == piVar1) {
              piVar3 = local_a0;
              if (piVar5 != piVar6) goto LAB_00762e7b;
              break;
            }
          }
          puVar2 = (undefined4 *)*piVar1;
          local_b4 = piVar1;
          FUN_011f3130(puVar2);
          FUN_009276c0(DAT_016c8b44,(int)puVar2);
          local_a8 = piVar1;
          FUN_00762890(&DAT_01538ff0,(uint *)&local_a8);
          FUN_011f3580((int)piVar1);
          FUN_009276c0(DAT_016c8b44,(int)piVar1);
          if (local_a0 < local_9c) {
            piVar6 = local_a0 + 1;
            piVar3 = piVar6;
            if (local_a0 != (int *)0x0) {
              *local_a0 = (int)piVar1;
            }
          }
          else {
            FUN_006c1570(&local_a4,local_a0,&local_b4);
            piVar6 = local_a0;
            piVar3 = local_a0;
          }
LAB_00762e7b: ;
          local_a0 = piVar3;
          iVar7 = iVar7 + 4;
          local_ac = local_ac + -1;
        } while (local_ac != 0);
      }
      piVar6 = *(int **)(*param_2 + 8);
      local_b4 = piVar6;
      FUN_00762890(&DAT_01539010,(uint *)&local_b4);
      FUN_011f4e90(piVar6);
      FUN_009276c0(DAT_016c8b44,(int)piVar6);
      FUN_009276c0(DAT_016c8b44,*param_2);
      param_2 = param_2 + 1;
      local_b0 = local_b0 + -1;
    } while (local_b0 != 0);
    local_b0 = 0;
    ppvVar4 = (void **)local_9c;
  }
  local_9c = (int *)ppvVar4;
  if ((local_a4 != (int *)0x0) && (local_a4 != local_94)) {
    FUN_00f47380((int)local_a4);
  }
  ExceptionList = local_c;
  return;
}
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_94
#undef local_8c
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00762f00 @ 0x00762f00 (SporeApp(V2).c:519329)
#undef DAT_01630180
#define DAT_01630180 (*(char *)GIMG(0x1630180))
void FUN_00762f00(uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  DAT_01630180 = param_1;
  return;
}
#undef DAT_01630180
#define DAT_01630180 (*(undefined1 *)GIMG(0x1630180))

// FUN_00762f30 @ 0x00762f30 (SporeApp(V2).c:519338)
undefined4 * FUN_00762f30(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,&DAT_013ebc58,0);
  if (param_1 == (undefined4 *)0x0) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_0068c1b0(puVar1 + 2,0,0);
      return puVar1;
    }
  }
  else if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    FUN_0068c1b0(puVar1 + 2,0,0);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_00762fa0 @ 0x00762fa0 (SporeApp(V2).c:519361) [frame]
undefined4 * FUN_00762fa0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  undefined4 *puVar2;
  longlong lVar3;
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined8, 0x10)
  
  local_2c = *(undefined4 *)((int)this + 4);
  local_30 = *(undefined4 *)this;
  lVar3 = int64_GetValue((longlong *)&local_30);
  iVar1 = (int)lVar3;
  while( true ) {
    if (iVar1 == 0) {
      puVar2 = FUN_00762f30(param_2);
      FUN_0068c1b0(param_1,puVar2,0);
      return param_1;
    }
    lVar3 = int64_GetValue((longlong *)&local_30);
    local_20 = *(undefined4 *)((int)lVar3 + 8);
    local_1c = *(undefined4 *)((int)lVar3 + 0xc);
    lVar3 = int64_GetValue((longlong *)&local_20);
    iVar1 = (int)lVar3;
    local_28 = local_30;
    local_24 = local_2c;
    local_10 = int64_GetValue((longlong *)&local_28);
    local_14 = ((uint)((ulonglong)local_10 >> 0x20) | iVar1 >> 0x1f) + 1;
    LOCK();
    lVar3 = *(longlong *)this;
    if (local_10 == lVar3) {
      *(ulonglong *)this = CONCAT44(local_14,iVar1);
    }
    UNLOCK();
    local_18 = iVar1;
    if (local_10 == lVar3) break;
    local_30 = *(undefined4 *)this;
    local_2c = *(undefined4 *)((int)this + 4);
    lVar3 = int64_GetValue((longlong *)&local_30);
    iVar1 = (int)lVar3;
  }
  FUN_0068c1b0(&local_10,0,0);
  lVar3 = int64_GetValue((longlong *)&local_30);
  *(undefined4 *)((int)lVar3 + 8) = (undefined4)local_10;
  *(undefined4 *)((int)lVar3 + 0xc) = GHIDRA_PART(uint, local_10, 4);
  if (param_2 != (undefined4 *)0x0) {
    lVar3 = int64_GetValue((longlong *)&local_30);
    *(undefined4 *)lVar3 = *param_2;
    ((undefined4 *)lVar3)[1] = param_2[1];
  }
  *param_1 = local_30;
  param_1[1] = local_2c;
  return param_1;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_00763100 @ 0x00763100 (SporeApp(V2).c:519425) [ci_lift, unknown_ret]
undefined4 FUN_00763100_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = &PTR_FUN_0140df3c;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00763130 @ 0x00763130 (SporeApp(V2).c:519445) [frame]
void FUN_00763130(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(longlong, 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(longlong, 0x10)
  
  FUN_00762fa0(this,(undefined4 *)&local_20,param_1);
  plVar1 = (longlong *)((int)this + 8);
  do {
    uVar2 = *(undefined4 *)plVar1;
    uVar3 = *(undefined4 *)((int)this + 0xc);
    lVar5 = int64_GetValue(&local_20);
    *(undefined4 *)((int)lVar5 + 8) = uVar2;
    *(undefined4 *)((int)lVar5 + 0xc) = uVar3;
    lVar5 = int64_GetValue(&local_20);
    iVar4 = (int)lVar5;
    local_28 = uVar2;
    local_24 = uVar3;
    local_10 = int64_GetValue((longlong *)&local_28);
    local_14 = ((uint)((ulonglong)local_10 >> 0x20) | iVar4 >> 0x1f) + 1;
    LOCK();
    lVar5 = *plVar1;
    if (local_10 == lVar5) {
      *plVar1 = CONCAT44(local_14,iVar4);
    }
    UNLOCK();
    local_18 = iVar4;
  } while (local_10 != lVar5);
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_18
#undef local_14
#undef local_10

// FUN_007631f0 @ 0x007631f0 (SporeApp(V2).c:519487) [code_label, regvars]
undefined4 * FUN_007631f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  extern uint LAB_01212ee8();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212ee8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_0140df3c;
  local_4 = 0;
  FUN_0041eb80((int *)((int)this + 0x18));
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  ExceptionList = local_c;
  return this;
}

// FUN_00763250 @ 0x00763250 (SporeApp(V2).c:519510) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0160077c
#undef DAT_01630180
#define DAT_0160077c (*(void * * *)GIMG(0x160077c))
#define DAT_01630180 (*(char *)GIMG(0x1630180))
int FUN_00763250_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00762f10();
  int *piVar1;
  void *this;
  int iVar2;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  piVar1 = param_1 + 1;
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -2;
  UNLOCK();
  iVar2 = iVar2 + -2;
  if (iVar2 == 0) {
    LOCK();
    *piVar1 = 2;
    UNLOCK();
    if ((DAT_01630180 != '\0') || (DAT_0160077c != &ExceptionList)) {
      this = (void *)FUN_0067de80();
      local_4 = &LAB_00762f10;
      local_8 = param_1;
      FUN_00763130(this,&local_8);
      return 0;
    }
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 8))((void *)(param_1), 1);
      return 0;
    }
  }
  else if ((iVar2 == 3) && (param_1[5] != 0)) {
    (*(code *)**(undefined4 **)param_1[5])(param_1);
  }
  return iVar2;
}
#undef local_8
#undef local_4
#undef DAT_0160077c
#undef DAT_01630180
#define DAT_0160077c (*(undefined4 *)GIMG(0x160077c))
#define DAT_01630180 (*(undefined1 *)GIMG(0x1630180))

// FUN_00763340 @ 0x00763340 (SporeApp(V2).c:519549)
undefined4 FUN_00763340(int *param_1, uint *param_2, int param_3)
{
  char cVar1;
  
  cVar1 = FUN_0093a780(param_1,param_2,1,param_3);
  if (cVar1 != '\0') {
    cVar1 = FUN_0093a780(param_1,param_2 + 2,1,param_3);
    if (cVar1 != '\0') {
      cVar1 = FUN_0093a780(param_1,param_2 + 1,1,param_3);
      if (cVar1 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}

// FUN_007633a0 @ 0x007633a0 (SporeApp(V2).c:519569) [ci_lift, unknown_ret]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_007633a0_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar2 = DAT_016304d8;
  if ((((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x130) != 0) &&
       (uVar1 = param_2[2], (uVar1 & 0xc0000000) == 0x40000000)) && ((uVar1 & 0xff00) == 0x2900)) &&
     (uVar4 = uVar1 & 0xff, uVar4 != 0)) {
    switch(uVar1 >> 0x10 & 0xff) {
    case 0x61: ;
    case 0x62: ;
    case 0x66: ;
      *param_1 = DAT_016304d4;
      uVar3 = DAT_016304dc;
      param_1[1] = uVar2;
      param_1[2] = uVar3;
      return GHIDRA_UNKNOWN_RET;
    case 99: ;
    case 100: ;
    case 0x65: ;
      *param_1 = *(undefined4 *)(&DAT_016304bc + uVar4 * 0xc);
      uVar2 = *(undefined4 *)(&DAT_016304c4 + uVar4 * 0xc);
      param_1[1] = *(undefined4 *)(&DAT_016304c0 + uVar4 * 0xc);
      param_1[2] = uVar2;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  *param_1 = *param_2;
  uVar2 = param_2[2];
  param_1[1] = param_2[1];
  param_1[2] = uVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00763470 @ 0x00763470 (SporeApp(V2).c:519609)
void FUN_00763470(int param_1)
{
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_00f47380(*(int *)(param_1 + 0x18));
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}

// FUN_00763550 @ 0x00763550 (SporeApp(V2).c:519621)
undefined4 FUN_00763550(undefined4 *param_1, uint param_2)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = 8;
  if (param_1 != (undefined4 *)0x0) {
    if (7 < param_2) {
      puVar3 = &DAT_0140dfe0;
      for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *param_1 = *puVar3;
        puVar3 = puVar3 + 1;
        param_1 = param_1 + 1;
      }
      return uVar1;
    }
    uVar1 = 0;
  }
  return uVar1;
}

// FUN_007635b0 @ 0x007635b0 (SporeApp(V2).c:519646) [ci_lift, code_label, regvars, unknown_ret]
undefined4 FUN_007635b0_ghidra(int param_1)
{
  extern uint LAB_01212cab();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212cab;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  _eh_vector_destructor_iterator_((void *)(param_1 + 100),8,4,sys_gui);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x44),8,4,sys_gui);
  ExceptionList = local_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00763620 @ 0x00763620 (SporeApp(V2).c:519666) [ci_lift, code_label, frame, regvars]
undefined1 FUN_00763620_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01212cc8();
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
#define local_20 GHIDRA_FARR(undefined4, [5], 0x20)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212cc8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0087cde0(local_20);
  uVar6 = 0;
  local_4 = 0;
  bVar1 = FUN_0087ce00(local_20,param_2);
  if (bVar1 == 0) {
    local_4 = 0xffffffff;
    FUN_0087d070(local_20);
    ExceptionList = local_c;
    return 0;
  }
  bVar2 = FUN_0087d0b0(local_20,*param_1);
  if (bVar2) {
    iVar3 = GetFrameInfo(local_20,0);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x18) == 0x20)) {
      iVar4 = *(int *)(iVar3 + 0x10) * 0x20;
      param_1[4] = (int)(iVar4 + (iVar4 >> 0x1f & 7U)) >> 3;
      param_1[1] = *(int *)(iVar3 + 0x10);
      uVar5 = param_1[4] * *(int *)(iVar3 + 0x14);
      param_1[2] = *(int *)(iVar3 + 0x14);
      param_1[5] = uVar5;
      param_1[3] = *(int *)(iVar3 + 0x18);
      iVar4 = DoAllocateBuckets_e68c90(uVar5,"Graphics/RasterLoad",0);
      param_1[6] = iVar4;
      uVar5 = FUN_0087cf00(local_20,iVar3,iVar4,param_1[4]);
      uVar6 = (undefined1)uVar5;
      thunk_FUN_0087d4c0(iVar3);
    }
    FUN_0087ce90((int)local_20);
    local_4 = 0xffffffff;
    FUN_0087d070(local_20);
    ExceptionList = local_c;
    return uVar6;
  }
  local_4 = 0xffffffff;
  FUN_0087d070(local_20);
  ExceptionList = local_c;
  return 0;
}
#undef local_20
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00763770 @ 0x00763770 (SporeApp(V2).c:519725) [regvars]
uint FUN_00763770(int param_1, undefined4 param_2, int param_3)
{
  uint in_EAX;
  int *this;
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 0xc) == 0x20) && (*(int *)(param_1 + 0x18) != 0)) {
    this = FUN_00761420((ushort)*(undefined4 *)(param_1 + 4),(ushort)*(undefined4 *)(param_1 + 8),
                        '\x01',8,0x15);
    FUN_011f0270(this,*(undefined4 **)(param_1 + 0x18),0);
    uVar1 = FUN_00f47380(*(int *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(int **)(param_3 + 0x18) = this;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_007637d0 @ 0x007637d0 (SporeApp(V2).c:519746) [ci_lift, code_label, frame, regvars]
uint FUN_007637d0_ghidra(int *param_1, int param_2, int param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01212ce8();
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
#define local_28 GHIDRA_FARR(int, [6], 0x28)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01212ce8;
  local_c = ExceptionList;
  local_10 = 0;
  local_4 = 0;
  local_28[0] = param_3;
  ExceptionList = &local_c;
  cVar1 = FUN_00763620(local_28,param_1);
  if (cVar1 != '\0') {
    uVar3 = FUN_00763770((int)local_28,param_1,param_2);
    if ((char)uVar3 != '\0') {
      *(undefined4 *)(param_2 + 8) = *param_4;
      *(undefined4 *)(param_2 + 0xc) = param_4[1];
      *(undefined4 *)(param_2 + 0x10) = param_4[2];
      uVar3 = 0;
      if (local_10 != 0) {
        uVar3 = FUN_00f47380(local_10);
      }
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  uVar2 = 0;
  if (local_10 != 0) {
    uVar2 = FUN_00f47380(local_10);
  }
  ExceptionList = local_c;
  return uVar2 & 0xffffff00;
}
#undef local_28
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007638a0 @ 0x007638a0 (SporeApp(V2).c:519789) [frame]
undefined1 FUN_007638a0(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  char cVar2;
  int *piVar3;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  piVar1 = param_1;
  cVar2 = FUN_0093a780(param_1,(uint *)&param_1,1,0);
  if (cVar2 == '\0') {
    return 0;
  }
  piVar3 = (int *)0x0;
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0;
  if (param_1 != (int *)0x0) {
    do {
      cVar2 = FUN_0093a780(piVar1,local_c,1,0);
      if (cVar2 == '\0') {
        return 0;
      }
      cVar2 = FUN_0093a780(piVar1,local_c + 2,1,0);
      if (cVar2 == '\0') {
        return 0;
      }
      cVar2 = FUN_0093a780(piVar1,local_c + 1,1,0);
      if (cVar2 == '\0') {
        return 0;
      }
      piVar3 = (int *)((int)piVar3 + 1);
    } while (piVar3 < param_1);
  }
  return 1;
}
#undef local_c

// FUN_00763950 @ 0x00763950 (SporeApp(V2).c:519828) [code_label, frame, regvars]
undefined4 FUN_00763950(int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  uint uVar2;
  char cVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  int *piVar4;
  uint *puVar5;
  int iVar6;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = param_2;
  piVar1 = param_1;
  iVar6 = 0;
  puVar5 = (uint *)(param_2 + 0x18);
  cVar3 = FUN_0093a780(param_1,(uint *)&param_1,1,0);
  piVar4 = (int *)CONCAT31(extraout_var,cVar3);
  if (cVar3 != '\0') {
    if (param_1 == (int *)0xeeffeeff) {
      iVar6 = 1;
    }
    else {
      piVar4 = param_1;
      if (param_1 != (int *)0xffeeffee) return (uint)piVar4 & 0xffffff00;
    }
    cVar3 = FUN_0093a780(piVar1,&param_2,1,iVar6);
    piVar4 = (int *)CONCAT31(extraout_var_00,cVar3);
    if ((cVar3 != '\0') && (param_2 == 2)) {
      cVar3 = FUN_0093a780(piVar1,&local_c,1,iVar6);
      piVar4 = (int *)CONCAT31(extraout_var_01,cVar3);
      if ((cVar3 != '\0') && ((int)local_c < 5)) {
        cVar3 = FUN_0093a780(piVar1,puVar5,1,iVar6);
        piVar4 = (int *)CONCAT31(extraout_var_02,cVar3);
        if ((cVar3 != '\0') && ((int)*puVar5 < 0x3d)) {
          cVar3 = FUN_0093a780(piVar1,&local_8,1,iVar6);
          piVar4 = (int *)CONCAT31(extraout_var_03,cVar3);
          if ((cVar3 != '\0') && (local_8 == 0x10)) {
            cVar3 = FUN_0093a780(piVar1,&local_4,1,iVar6);
            piVar4 = (int *)CONCAT31(extraout_var_04,cVar3);
            if ((cVar3 != '\0') && (param_2 == 2)) {
              cVar3 = FUN_0093a780(piVar1,(uint *)(uVar2 + 0x24),*puVar5 * 0x110 >> 2,iVar6);
              piVar4 = (int *)CONCAT31(extraout_var_05,cVar3);
              if (cVar3 != '\0') {
                *(undefined4 *)(uVar2 + 0x1c) = 0x40800000;
                *(undefined1 *)(uVar2 + 0x20) = 1;
                return CONCAT31(extraout_var_05,1);
              }
            }
          }
        }
      }
    }
  }
  return (uint)piVar4 & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00763a80 @ 0x00763a80 (SporeApp(V2).c:519896) [ci_lift, code_label, frame, regvars]
uint FUN_00763a80_ghidra(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x140);
  extern uint LAB_00763490();
  extern uint LAB_01212d0b();
  void *this;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
#define local_140 GHIDRA_FARR(undefined4, [77], 0x140)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212d0b;
  local_c = ExceptionList;
  this = *(void **)(param_1 + 0x18);
  ExceptionList = &local_c;
  FUN_011e2fe0(local_140);
  local_4 = 0;
  iVar1 = FUN_011e3350(this,(int)local_140,0);
  if (iVar1 != 0) {
    do {
      iVar1 = FUN_011e34d0(local_140);
    } while (iVar1 != 0);
    DAT_016303f0 = param_2;
    iVar1 = FUN_011e3c50((int)local_140,&LAB_00763490);
    if (iVar1 != 0) {
      do {
        iVar1 = FUN_011e3940((uint)local_140);
      } while (iVar1 != 0);
      local_4 = 0xffffffff;
      DAT_016303f0 = iVar1;
      uVar3 = FUN_011e2690((int)local_140);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  local_4 = 0xffffffff;
  uVar2 = FUN_011e2690((int)local_140);
  ExceptionList = local_c;
  return uVar2 & 0xffffff00;
}
#undef local_140
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00763b80 @ 0x00763b80 (SporeApp(V2).c:519941) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_explicit]
undefined4 FUN_00763b80_ghidra(int param_1, undefined4 param_2, undefined4 param_3, uint param_4_)
{
  GHIDRA_FRAME(0x68);
  byte param_4 = (byte)param_4_;
  undefined4 stack0xffffffd0;
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int *unaff_ESI;
  int *_Src;
#define piStack_68 GHIDRA_FVAR(int *, 0x68)
#define uStack_64 GHIDRA_FVAR(uint, 0x64)
#define uStack_60 GHIDRA_FVAR(uint, 0x60)
#define puStack_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define puStack_54 GHIDRA_FVAR(undefined1 *, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined1 *, 0x48)
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_2c GHIDRA_FARR(undefined4, [2], 0x2c)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define auStack_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  piStack_44 = *(int **)(param_1 + 8);
  puStack_38 = local_2c;
  piStack_3c = (int *)(uint)param_4;
  piStack_40 = (int *)(uint)*(byte *)(param_1 + 0x12);
  local_2c[0] = 0;
  puStack_48 = (undefined1 *)0x763bac;
  (**(code **)(*piStack_44 + 0x48))((void *)(piStack_44));
  uVar1 = *(ushort *)(param_1 + 0xc);
  uVar2 = *(ushort *)(param_1 + 0xe);
  puStack_48 = &stack0xffffffd0;
  piStack_4c = piStack_3c;
  uStack_50 = 0x763bc5;
  (**(code **)(*piStack_3c + 0x30))((void *)(piStack_3c));
  uStack_50 = 0;
  puStack_54 = auStack_8;
  uStack_58 = 2;
  puStack_5c = puStack_38;
  uStack_64 = (uint)uVar1;
  piStack_68 = DAT_016f89d0;
  uStack_60 = (uint)uVar2;
  (**(code **)(*DAT_016f89d0 + 0x90))((void *)(DAT_016f89d0));
  _Src = DAT_016f89d0;
  (**(code **)(*DAT_016f89d0 + 0x80))(DAT_016f89d0,uStack_60,uStack_24);
  (**(code **)(*unaff_ESI + 0x34))(unaff_ESI,&piStack_68,0);
  memcpy(puStack_48,_Src,(uint)uVar2 * 0x10);
  (**(code **)(*piStack_40 + 0x38))(piStack_40);
  (**(code **)(*piStack_44 + 8))(piStack_44);
  uVar3 = (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef piStack_68
#undef uStack_64
#undef uStack_60
#undef puStack_5c
#undef uStack_58
#undef puStack_54
#undef uStack_50
#undef piStack_4c
#undef puStack_48
#undef piStack_44
#undef piStack_40
#undef piStack_3c
#undef puStack_38
#undef local_2c
#undef uStack_24
#undef auStack_8

// FUN_00763c60 @ 0x00763c60 (SporeApp(V2).c:519999)
void FUN_00763c60(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)((int)this + 0x134);
  if (iVar1 < 0x10) {
    iVar2 = 0;
    if (0 < iVar1) {
      piVar3 = (int *)((int)this + 0x138);
      do {
        if (param_1 == *piVar3) {
          return;
        }
        iVar2 = iVar2 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar2 < iVar1);
    }
    *(int *)((int)this + iVar1 * 4 + 0x138) = param_1;
    *(int *)((int)this + 0x134) = *(int *)((int)this + 0x134) + 1;
  }
  return;
}

// thunk_FUN_011e2690 @ 0x? (SporeApp(V2).c:520027) [ramvar, regvars, vcall_this]
void thunk_FUN_011e2690(int param_1)
{
  extern int * piRam000000e0;
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_ESI;
  
  uVar1 = 0;
  piVar2 = (int *)(param_1 + 0x124);
  do {
    if (*piVar2 != 0) {
      (**(code **)(**(int **)(param_1 + 0xe0) + 8))((void *)(*(int *)(param_1 + 0xe0)), (int *)(param_1 + 0x124));
      break;
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar1 < 4);
  FUN_011eab70((int *)(param_1 + 0xb0));
  sym_1DynamicArenaSubreferencesData((undefined4 *)(param_1 + 0xe4));
  if (param_1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_1 + 0xc;
  }
  uVar1 = 0;
  piVar2 = (int *)(iVar3 + 0x30);
  do {
    if (*piVar2 != 0) {
      if (iVar3 == 0) {
        (**(code **)(*piRam000000e0 + 8))((void *)(piRam000000e0), 0x30,unaff_ESI);
        return;
      }
      (**(code **)(**(int **)(iVar3 + 0xd4) + 8))((void *)(*(int *)(iVar3 + 0xd4)), (int *)(iVar3 + 0x30));
      return;
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar1 < 4);
  return;
}

// FUN_00763e50 @ 0x00763e50 (SporeApp(V2).c:520072)
void FUN_00763e50(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  uVar1 = param_1[5];
  uVar2 = param_1[6];
  uVar3 = param_1[7];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = uVar1;
  *(undefined4 *)((int)this + 0x18) = uVar2;
  *(undefined4 *)((int)this + 0x1c) = uVar3;
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined1 *)((int)this + 0x38) = *(undefined1 *)(param_1 + 0xe);
  *(undefined2 *)((int)this + 0x39) = *(undefined2 *)((int)param_1 + 0x39);
  *(undefined1 *)((int)this + 0x3b) = *(undefined1 *)((int)param_1 + 0x3b);
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  uVar1 = param_1[0x15];
  uVar2 = param_1[0x16];
  uVar3 = param_1[0x17];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined4 *)((int)this + 0x54) = uVar1;
  *(undefined4 *)((int)this + 0x58) = uVar2;
  *(undefined4 *)((int)this + 0x5c) = uVar3;
  uVar1 = param_1[0x19];
  uVar2 = param_1[0x1a];
  uVar3 = param_1[0x1b];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = uVar1;
  *(undefined4 *)((int)this + 0x68) = uVar2;
  *(undefined4 *)((int)this + 0x6c) = uVar3;
  uVar1 = param_1[0x1d];
  uVar2 = param_1[0x1e];
  uVar3 = param_1[0x1f];
  *(undefined4 *)((int)this + 0x70) = param_1[0x1c];
  *(undefined4 *)((int)this + 0x74) = uVar1;
  *(undefined4 *)((int)this + 0x78) = uVar2;
  *(undefined4 *)((int)this + 0x7c) = uVar3;
  uVar1 = param_1[0x21];
  uVar2 = param_1[0x22];
  uVar3 = param_1[0x23];
  *(undefined4 *)((int)this + 0x80) = param_1[0x20];
  *(undefined4 *)((int)this + 0x84) = uVar1;
  *(undefined4 *)((int)this + 0x88) = uVar2;
  *(undefined4 *)((int)this + 0x8c) = uVar3;
  *(undefined4 *)((int)this + 0x90) = param_1[0x24];
  *(undefined4 *)((int)this + 0x94) = param_1[0x25];
  *(undefined4 *)((int)this + 0x98) = param_1[0x26];
  return;
}

// FUN_00763f10 @ 0x00763f10 (SporeApp(V2).c:520137)
void * FUN_00763f10(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00763e50(param_3,param_1);
    }
    param_1 = param_1 + 0x28;
    param_3 = (void *)((int)param_3 + 0xa0);
  } while (param_1 != param_2);
  return param_3;
}

// SP_cBakedDeformBoneInfo_f6aa70 @ 0x00763f50 (SporeApp(V2).c:520155)
void * SP_cBakedDeformBoneInfo_f6aa70(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    sym_4cBakedDeformBoneInfo(param_3,param_1);
    param_1 = param_1 + 0x28;
    param_3 = (void *)((int)param_3 + 0xa0);
  } while (param_1 != param_2);
  return param_3;
}

// SP_cBakedDeformBoneInfo_f6aab0 @ 0x00763f90 (SporeApp(V2).c:520171)
void * SP_cBakedDeformBoneInfo_f6aab0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x28;
    param_3 = (void *)((int)param_3 + -0xa0);
    sym_4cBakedDeformBoneInfo(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00763fd0 @ 0x00763fd0 (SporeApp(V2).c:520187) [ci_lift, code_label, frame, regvars]
undefined4 FUN_00763fd0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01213698();
  int iVar1;
  int extraout_EAX;
  int iVar2;
  undefined **ppuVar3;
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213698;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_011e23a0((int)param_1);
  ppuVar3 = (undefined **)0x0;
  iVar2 = iVar1;
  if (0 < iVar1) {
    do {
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      _eh_vector_constructor_iterator_(&local_2c,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
      local_2c = 0;
      local_28 = 1;
      local_4 = 0;
      FUN_011e28e0(param_1,ppuVar3,&local_44);
      if (local_44 == 0x20005) {
        *(undefined4 *)(local_40 + 0x18) = 0;
      }
      else if (local_44 == 0x20007) {
        *(undefined4 *)(local_40 + 0x18) = 0;
      }
      local_4 = 0xffffffff;
      _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
      ppuVar3 = (undefined **)((int)ppuVar3 + 1);
      iVar2 = extraout_EAX;
    } while ((int)ppuVar3 < iVar1);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007640c0 @ 0x007640c0 (SporeApp(V2).c:520244) [ci_lift, unknown_ret]
undefined4 FUN_007640c0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_013f1ab0;
  param_1[1] = &PTR_FUN_013ef094;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_0140e044;
  param_1[1] = &PTR_LAB_0140e040;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 6) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00764130 @ 0x00764130 (SporeApp(V2).c:520262) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_00764130_ghidra(undefined4 *param_1)
{
  extern uint LAB_01212d3e();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212d3e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140e044;
  param_1[1] = &PTR_LAB_0140e040;
  local_4 = 2;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007641a0 @ 0x007641a0 (SporeApp(V2).c:520290)
undefined4 * FUN_007641a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00764130(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00764220 @ 0x00764220 (SporeApp(V2).c:520302) [code_label, regvars]
int FUN_00764220(int param_1)
{
  extern uint LAB_01212cab();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212cab;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  _eh_vector_constructor_iterator_((undefined4 *)(param_1 + 0x44),8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 1;
  local_4 = 0;
  _eh_vector_constructor_iterator_((undefined4 *)(param_1 + 100),8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 1;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  ExceptionList = local_c;
  return param_1;
}

// FUN_007642c0 @ 0x007642c0 (SporeApp(V2).c:520330) [ci_lift, code_label, regvars, unknown_ret, vcall_this]
undefined4 FUN_007642c0_ghidra(int param_1)
{
  extern uint LAB_01216a7b();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01216a7b;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  iVar1 = param_1;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(**(int **)(param_1 + 8) + 4))((void *)(*(int *)(param_1 + 8)));
  }
  local_4 = 0xffffffff;
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 4) + 4))((void *)(*(int *)(param_1 + 4)), iVar1);
  }
  ExceptionList = pvStack_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00764320 @ 0x00764320 (SporeApp(V2).c:520357)
undefined4 FUN_00764320(uint param_1, undefined4 param_2, int param_3)
{
  uint uVar1;
  int *this;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = param_1;
  this = FUN_00761420((ushort)*(undefined4 *)(param_1 + 4),(ushort)*(undefined4 *)(param_1 + 8),
                      (char)*(undefined4 *)(param_1 + 0xc),*(uint *)(param_1 + 0x10),
                      *(int *)(param_1 + 0x14));
  iVar4 = 0;
  param_1 = 0;
  piVar2 = this;
  if (*(int *)(uVar1 + 0xc) != 0) {
    do {
      uVar3 = 0;
      if (*(int *)(uVar1 + 0x1c) != 0) {
        do {
          if (*(char *)(uVar1 + 0x18) != '\0') {
            *(char *)((int)this + 0x12) = (char)uVar3;
          }
          FUN_011f0270(this,*(undefined4 **)(*(int *)(uVar1 + 0x78) + iVar4 * 4),(byte)param_1);
          FUN_00f47380(*(int *)(*(int *)(uVar1 + 0x78) + iVar4 * 4));
          *(undefined4 *)(*(int *)(uVar1 + 0x78) + iVar4 * 4) = 0;
          uVar3 = uVar3 + 1;
          iVar4 = iVar4 + 1;
        } while (uVar3 < *(uint *)(uVar1 + 0x1c));
      }
      piVar2 = (int *)(param_1 + 1);
      param_1 = (uint)piVar2;
    } while (piVar2 < *(int **)(uVar1 + 0xc));
  }
  if (*(char *)(uVar1 + 0x18) == '\0') {
    *(int **)(param_3 + 0x18) = this;
    return CONCAT31((int3)((uint)param_3 >> 8),1);
  }
  *(undefined1 *)((int)this + 0x12) = 0;
  *(int **)(param_3 + 0x18) = this;
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}

// FUN_007643d0 @ 0x007643d0 (SporeApp(V2).c:520403) [ci_lift, code_label, regvars, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_007643d0_ghidra(int *param_1)
{
  extern uint LAB_0120e708();
  int *piVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e708;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar1 = param_1;
  if ((int *)param_1[1] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  local_4 = 0xffffffff;
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1), piVar1);
  }
  ExceptionList = pvStack_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00764430 @ 0x00764430 (SporeApp(V2).c:520430) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_var]
undefined4 FUN_00764430_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffd4;
  uint uVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  uint unaff_retaddr;
  undefined1 *puVar6;
#define uStack_44 GHIDRA_FVAR(uint, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined4 *, 0x40)
  uint uVar7;
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
  iVar4 = 0;
  uVar7 = 0;
  if (unaff_retaddr != 0) {
    do {
      iVar5 = *(int *)(param_2 + 0x108) + iVar4;
      uStack_44 = 0x764496;
      puStack_40 = (undefined4 *)iVar5;
      (**(code **)(*param_1 + 0x38))((void *)(param_1));
      uStack_44 = 0x38;
      (**(code **)(*param_1 + 0x38))((void *)(param_1), iVar5 + 0x38);
      (**(code **)(*param_1 + 0x38))((void *)(param_1), iVar5 + 0x70,4);
      if (*(int *)(iVar5 + 0x74) == 0) {
        uVar7 = 0xffffffff;
        pcVar3 = *(code **)(*param_1 + 0x38);
        puVar6 = &stack0xffffffd4;
      }
      else {
        pcVar3 = *(code **)(*param_1 + 0x38);
        puVar6 = &stack0xffffffc8;
      }
      (*pcVar3)((void *)(param_1), puVar6,0xc);
      uStack_44 = (uint)(*(int *)(iVar5 + 0x78) != 0);
      (**(code **)(*param_1 + 0x38))((void *)(param_1), &uStack_44,4);
      if (*(void **)(iVar5 + 0x78) != (void *)0x0) {
        puStack_40 = (undefined4 *)0x764528;
        uVar2 = GetBoneInfo(*(void **)(iVar5 + 0x78),&uStack_4);
        puStack_40 = &uStack_4;
        uStack_44 = 0x76453a;
        (**(code **)(*param_1 + 0x38))((void *)(param_1));
        uStack_44 = iStack_c * 0xa0;
        (**(code **)(*param_1 + 0x38))((void *)(param_1), uVar2);
      }
      uVar1 = uVar7 + 1;
      iVar4 = iVar4 + 0x7c;
      uVar7 = uVar1;
    } while (uVar1 < unaff_retaddr);
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}
#undef uStack_44
#undef puStack_40
#undef iStack_c
#undef uStack_4

// FUN_00764580 @ 0x00764580 (SporeApp(V2).c:520489) [ci_lift, code_label, frame, regvars]
undefined4 FUN_00764580_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x188);
  extern uint LAB_01212d5b();
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  uint uVar4;
#define local_188 GHIDRA_FVAR(int, 0x188)
#define local_184 GHIDRA_FARR(undefined *, [77], 0x184)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212d5b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_011e2fe0(local_184);
  local_50 = 0;
  local_4 = 0;
  local_188 = 1;
  iVar2 = FUN_011e3c70(*param_1,local_184,param_1,&local_188);
  if (iVar2 != 0) {
    do {
      bVar1 = FUN_011e39e0(local_184);
    } while (CONCAT31(extraout_var,bVar1) != 0);
    if (local_188 != 0) {
      local_4 = 0xffffffff;
      uVar3 = FUN_011e2690((int)local_184);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    do {
      iVar2 = FUN_011e2330(local_184);
    } while (iVar2 != 0);
  }
  local_4 = 0xffffffff;
  uVar4 = FUN_011e2690((int)local_184);
  ExceptionList = local_c;
  return uVar4 & 0xffffff00;
}
#undef local_188
#undef local_184
#undef local_50
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00764670 @ 0x00764670 (SporeApp(V2).c:520535)
void FUN_00764670(int param_1)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00764320(param_1 + 0x2c,*(undefined4 *)(param_1 + 0x28),*(int *)(param_1 + 0x14));
  if ((char)uVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x334) = 1;
  }
  return;
}

// FUN_007646a0 @ 0x007646a0 (SporeApp(V2).c:520549) [ci_lift]
void FUN_007646a0_ghidra(int param_1)
{
  FUN_00763620((int *)(param_1 + 0x2c),*(int **)(param_1 + 0x28));
  return;
}

// FUN_007646c0 @ 0x007646c0 (SporeApp(V2).c:520558)
void FUN_007646c0(int param_1)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00763770(param_1 + 0x2c,*(undefined4 *)(param_1 + 0x28),*(int *)(param_1 + 0x14));
  if ((char)uVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x334) = 1;
  }
  return;
}

// FUN_00764720 @ 0x00764720 (SporeApp(V2).c:520572)
int * FUN_00764720(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x28) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00763e50((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0xa0;
  }
  return param_1;
}

// FUN_00764760 @ 0x00764760 (SporeApp(V2).c:520587)
undefined2 * FUN_00764760(void *this, undefined4 param_1)
{
  *(undefined2 *)((int)this + 2) = 0;
  *(undefined2 *)this = 0;
  *(undefined4 *)((int)this + 4) = DAT_01630408;
  *(undefined4 *)((int)this + 8) = DAT_0163040c;
  *(undefined4 *)((int)this + 0xc) = DAT_01630410;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x14),&DAT_01630560);
  *(undefined2 *)((int)this + 0x38) = 0;
  *(undefined2 *)((int)this + 0x3a) = 0;
  *(undefined4 *)((int)this + 0x3c) = DAT_01630408;
  *(undefined4 *)((int)this + 0x40) = DAT_0163040c;
  *(undefined4 *)((int)this + 0x44) = DAT_01630410;
  *(undefined4 *)((int)this + 0x48) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x4c),&DAT_01630560);
  *(undefined4 *)((int)this + 0x70) = param_1;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  return this;
}

// FUN_00764820 @ 0x00764820 (SporeApp(V2).c:520612) [code_label, regvars, vcall_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
undefined4 FUN_00764820(int param_1)
{
  extern uint LAB_01212dac();
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  void *this;
  uint uVar6;
  int iVar7;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01212dac;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uVar2 = (**(code **)(**(int **)(param_1 + 0x28) + 0x2c))((void *)(*(int *)(param_1 + 0x28)));
  if (uVar2 == 0xffffffff) {
    ExceptionList = pvStack_c;
    return 0;
  }
  puVar3 = FUN_00926020(0x18,"Graphics",0);
  uStack_4 = 0;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    piVar4 = FUN_009289f0(DAT_016c8b44,uVar2,0);
    puVar3 = FUN_0093bc40(puVar3,piVar4,1,0);
  }
  if (puVar3 != (undefined4 *)0x0) {
    LOCK();
    puVar3[2] = puVar3[2] + 1;
    UNLOCK();
  }
  iVar7 = puVar3[4];
  uStack_4 = 1;
  uVar6 = uVar2;
  while ((uVar6 != 0 &&
         (iVar5 = (**(code **)(**(int **)(param_1 + 0x28) + 0x30))((void *)(*(int *)(param_1 + 0x28)), iVar7,uVar6), iVar5 != -1))) {
    uVar6 = uVar6 - iVar5;
    iVar7 = iVar7 + iVar5;
  }
  if (uVar6 != 0) {
    piVar4 = puVar3 + 2;
    uStack_4 = 0xffffffff;
    LOCK();
    iVar7 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar7 == 1) {
      LOCK();
      *piVar4 = 1;
      UNLOCK();
      if (puVar3 + 1 != (undefined4 *)0x0) {
        (**(code **)puVar3[1])((void *)(puVar3 + 1), 1);
      }
    }
    ExceptionList = pvStack_c;
    return 0;
  }
  this = (void *)DoAllocateBuckets_e68c90(0x24,"Graphics/GraphicsFactoryAsyncRequest",0);
  GHIDRA_PART(uchar, uStack_4, 0) = 2;
  if (this == (void *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_0093c270(this,(int)puVar3,uVar2);
  }
  piVar1 = *(int **)(param_1 + 0x28);
  uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),1);
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    *(int **)(param_1 + 0x28) = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar4 = puVar3 + 2;
  uStack_4 = 0xffffffff;
  LOCK();
  iVar7 = *piVar4;
  *piVar4 = *piVar4 + -1;
  UNLOCK();
  if (iVar7 == 1) {
    LOCK();
    *piVar4 = 1;
    UNLOCK();
    if (puVar3 + 1 != (undefined4 *)0x0) {
      (**(code **)puVar3[1])((void *)(puVar3 + 1), 1);
    }
  }
  ExceptionList = pvStack_c;
  return 1;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_007649f0 @ 0x007649f0 (SporeApp(V2).c:520715) [vcall_this]
uint FUN_007649f0(void *this, int param_1)
{
  void *pvVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  
  (**(code **)(**(int **)((int)this + 0x10) + 0x24))((void *)(*(int *)((int)this + 0x10)));
  if (*(char *)((int)this + 0x334) == '\0') {
    piVar4 = (int *)0x0;
    puVar3 = (uint *)((int)this + 0x1c);
    pvVar1 = (void *)FUN_0067de70();
    uVar2 = FUN_006ae880(pvVar1,puVar3,piVar4);
    return uVar2 & 0xffffff00;
  }
  piVar4 = *(int **)((int)this + 0x14);
  puVar3 = (uint *)((int)this + 0x1c);
  pvVar1 = (void *)FUN_0067de70();
  FUN_006ae880(pvVar1,puVar3,piVar4);
  uVar2 = FUN_006ae2f0(param_1,*(undefined4 **)((int)this + 0x14));
  return uVar2;
}

// FUN_00764a50 @ 0x00764a50 (SporeApp(V2).c:520741) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
uint FUN_00764a50_ghidra(uint *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0xd8);
  extern uint LAB_01212dd6();
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint *puVar11;
  undefined4 *puVar12;
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define auStack_c4 GHIDRA_FARR(uint, [8], 0xc4)
#define auStack_a4 GHIDRA_FARR(undefined4, [17], 0xa4)
#define auStack_60 GHIDRA_FARR(uint, [21], 0x60)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01212dd6;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uVar2 = (**(code **)(*param_2 + 0x1c))((void *)(param_2));
  *param_1 = uVar2;
  if (param_3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*param_3 + 0xc))((void *)(param_3), 0x2f4e681b);
  }
  piVar1 = (int *)param_1[1];
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    param_1[1] = (uint)piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (param_3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*param_3 + 0xc))((void *)(param_3), 0x34c84e9);
  }
  piVar1 = (int *)param_1[2];
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    param_1[2] = (uint)piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  uVar2 = param_1[1];
  if ((uVar2 != 0) && ((int *)param_1[2] != (int *)0x0)) {
    if (*(int *)(uVar2 + 0x18) != 0) {
      uStack_d0 = 0;
      uStack_cc = 0;
      uStack_c8 = 0;
      uStack_d4 = 0;
      (**(code **)(*(int *)param_1[2] + 0x18))(&uStack_d4);
      *(undefined4 *)(param_1[1] + 0x18) = 0;
    }
    FUN_00764220((int)auStack_a4);
    uStack_4 = 0;
    if ((0x97 < *param_1) &&
       (iVar4 = (**(code **)(*param_2 + 0x30))((void *)(param_2), auStack_a4,0x98), iVar4 == 0x98)) {
      *param_1 = *param_1 - 0x98;
      puVar8 = auStack_60;
      puVar11 = auStack_c4;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar11 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar11 = puVar11 + 1;
      }
      uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),1);
      if (auStack_60[0] < 0x98) {
        uStack_4 = (uint)GHIDRA_PART(uint3, uStack_4, 1) << 8;
      }
      else {
        (**(code **)(*(int *)param_1[2] + 0x10))(auStack_c4,0);
        puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[2] + 0x1c))();
        puVar9 = auStack_a4;
        puVar12 = (undefined4 *)*puVar5;
        for (iVar4 = 0x26; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar12 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar12 = puVar12 + 1;
        }
        uVar2 = 0;
        do {
          uVar10 = auStack_c4[uVar2 * 2];
          iVar4 = puVar5[uVar2];
          if (uVar2 == 0) {
            uVar10 = uVar10 - 0x98;
            iVar4 = iVar4 + 0x98;
          }
          if (*param_1 < uVar10) {
            uStack_4 = uStack_4 & 0xffffff00;
            goto LAB_00764bc4;
          }
          if (uVar10 != 0) {
            uVar6 = (**(code **)(*param_2 + 0x30))((void *)(param_2), iVar4,uVar10);
            if (uVar6 != uVar10) {
              uStack_4 = uStack_4 & 0xffffff00;
              goto LAB_00764bc4;
            }
            *param_1 = *param_1 - uVar10;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < 4);
        uStack_4 = uStack_4 & 0xffffff00;
        if (*param_1 == 0) {
          _eh_vector_destructor_iterator_(auStack_c4,8,4,sys_gui);
          uStack_4 = 0xffffffff;
          uVar7 = FUN_007635b0((int)auStack_a4);
          ExceptionList = pvStack_c;
          return CONCAT31((int3)((uint)uVar7 >> 8),1);
        }
      }
LAB_00764bc4: ;
      _eh_vector_destructor_iterator_(auStack_c4,8,4,sys_gui);
    }
    uStack_4 = 0xffffffff;
    uVar2 = FUN_007635b0((int)auStack_a4);
  }
  ExceptionList = pvStack_c;
  return uVar2 & 0xffffff00;
}
#undef uStack_d4
#undef uStack_d0
#undef uStack_cc
#undef uStack_c8
#undef auStack_c4
#undef auStack_a4
#undef auStack_60
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_00764ce0 @ 0x00764ce0 (SporeApp(V2).c:520884) [code_label, frame, regvars, vcall_this]
uint FUN_00764ce0(int *param_1, int *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01212de8();
  void *pvVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01212de8;
  local_c = ExceptionList;
  local_14 = 0;
  local_10 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &local_c;
  uVar2 = FUN_00764a50(&local_18,param_1,param_2);
  if ((char)uVar2 == '\0') {
    local_4 = 0xffffffff;
    uVar3 = FUN_007642c0((int)&local_18);
    ExceptionList = local_c;
    return uVar3 & 0xffffff00;
  }
  piVar4 = (int *)(**(code **)(*local_10 + 0x1c))((void *)(local_10));
  pvVar1 = (void *)*piVar4;
  uVar2 = FUN_00764580(piVar4);
  if ((char)uVar2 != '\0') {
    uVar2 = FUN_00763fd0(pvVar1);
    if ((char)uVar2 != '\0') {
      (**(code **)(*local_10 + 0x14))((void *)(local_10));
    }
    *(void **)(local_14 + 0x18) = pvVar1;
    *(undefined4 *)(local_14 + 8) = *param_3;
    *(undefined4 *)(local_14 + 0xc) = param_3[1];
    *(undefined4 *)(local_14 + 0x10) = param_3[2];
    local_4 = 0xffffffff;
    uVar2 = FUN_007642c0((int)&local_18);
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  local_4 = 0xffffffff;
  uVar3 = FUN_007642c0((int)&local_18);
  ExceptionList = local_c;
  return uVar3 & 0xffffff00;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00764df0 @ 0x00764df0 (SporeApp(V2).c:520936) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_00764df0_ghidra(int *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01213698();
  int *piVar1;
  int *piVar2;
  void *this;
  int iVar3;
  undefined **ppuVar4;
  uint extraout_EAX;
  uint extraout_EAX_00;
  uint uVar5;
  undefined **ppuVar6;
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01213698;
  pvStack_c = ExceptionList;
  piVar1 = (int *)*param_1;
  ExceptionList = &pvStack_c;
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)param_1[1];
    ExceptionList = &pvStack_c;
    if (piVar2 != (int *)0x0) {
      ExceptionList = &pvStack_c;
      param_1[1] = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), param_1 + 1);
  }
  piVar1 = (int *)param_1[1];
  uVar5 = 0;
  if (piVar1 != (int *)0x0) {
    this = (void *)piVar1[6];
    FUN_006ac040(2,(int)piVar1);
    ppuVar4 = (undefined **)FUN_011e23a0((int)this);
    ppuVar6 = (undefined **)0x0;
    uVar5 = 0;
    if (ppuVar4 != (undefined **)0x0) {
      do {
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        iStack_44 = 0;
        iStack_40 = 0;
        uStack_3c = 0;
        _eh_vector_constructor_iterator_(&uStack_2c,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
        uStack_2c = 0;
        uStack_28 = 1;
        uStack_4 = 0;
        FUN_011e28e0(this,ppuVar6,&iStack_44);
        iVar3 = iStack_40;
        uStack_4 = 0xffffffff;
        if (iStack_44 == 0x20003) {
          _eh_vector_destructor_iterator_(&uStack_2c,8,4,sys_gui);
          uVar5 = extraout_EAX_00;
          if (iVar3 != 0) {
            *(int *)(param_3 + 0x18) = iVar3;
            piVar2 = *(int **)(param_3 + 0x1c);
            if (piVar1 != piVar2) {
              uVar5 = (**(code **)*piVar1)((void *)(piVar1));
              *(int **)(param_3 + 0x1c) = piVar1;
              if (piVar2 != (int *)0x0) {
                uVar5 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
              }
            }
            ExceptionList = pvStack_c;
            return CONCAT31((int3)(uVar5 >> 8),1);
          }
          break;
        }
        _eh_vector_destructor_iterator_(&uStack_2c,8,4,sys_gui);
        ppuVar6 = (undefined **)((int)ppuVar6 + 1);
        uVar5 = extraout_EAX;
      } while (ppuVar6 < ppuVar4);
    }
  }
  ExceptionList = pvStack_c;
  return uVar5 & 0xffffff00;
}
#undef iStack_44
#undef iStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_00764f60 @ 0x00764f60 (SporeApp(V2).c:521028) [code_label, frame, regvars, vcall_this]
undefined4 FUN_00764f60(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120ee28();
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  uint3 extraout_var;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined2, 0x14)
#define local_12 GHIDRA_FVAR(undefined2, 0x12)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ee28;
  local_c = ExceptionList;
  uVar8 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2;
  local_20 = 1;
  ExceptionList = &local_c;
  FUN_0093aa70(param_2,&local_20,1,0);
  local_20 = uVar8;
  FUN_0093aa70(param_2,&local_20,1,0);
  iVar9 = 0;
  if (0 < (int)uVar8) {
    do {
      cVar4 = FUN_0071e390(param_2,*(int *)(*(int *)(param_1 + 0x18) + iVar9 * 4));
      if (cVar4 == '\0') {
        ExceptionList = local_c;
        return (uint)extraout_var << 8;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)uVar8);
  }
  uVar5 = 0;
  local_20 = 0;
  if (0 < (int)uVar8) {
    do {
      iVar9 = *(int *)(*(int *)(param_1 + 0x18) + local_20 * 4);
      iVar6 = FUN_0071ddc0(iVar9,0x15,0,6,8);
      if (-1 < iVar6) {
        iVar9 = *(int *)(iVar9 + 8);
        iVar6 = iVar6 * 0x20;
        piVar1 = *(int **)(iVar6 + 0x1c + iVar9);
        uVar2 = *(undefined4 *)(iVar6 + 0x10 + iVar9);
        uVar3 = *(undefined4 *)(iVar6 + 0x14 + iVar9);
        local_14 = *(undefined2 *)(iVar6 + 0x18 + iVar9);
        local_12 = *(undefined2 *)(iVar6 + iVar9 + 0x1a);
        local_1c = uVar2;
        local_18 = uVar3;
        local_10 = piVar1;
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        local_4 = 0;
        piVar7 = (int *)FUN_0067dd70();
        (**(code **)(*piVar7 + 0x44))((void *)(piVar7), uVar2,uVar3,param_2,param_1 + 8);
        local_4 = 0xffffffff;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      uVar5 = local_20 + 1;
      local_20 = uVar5;
    } while ((int)uVar5 < (int)uVar8);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)(uVar5 >> 8),1);
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_12
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007650d0 @ 0x007650d0 (SporeApp(V2).c:521109)
void FUN_007650d0(int param_1)
{
  FUN_00764a50((uint *)(param_1 + 0x2c),*(int **)(param_1 + 0x28),*(int **)(param_1 + 0x14));
  return;
}

// FUN_007650f0 @ 0x007650f0 (SporeApp(V2).c:521118) [vcall_this]
void FUN_007650f0(int param_1)
{
  void *pvVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x34) + 0x1c))((void *)(*(int *)(param_1 + 0x34)));
  pvVar1 = (void *)*piVar2;
  uVar3 = FUN_00764580(piVar2);
  if ((char)uVar3 == '\0') {
    return;
  }
  uVar3 = FUN_00763fd0(pvVar1);
  if ((char)uVar3 != '\0') {
    (**(code **)(**(int **)(param_1 + 0x34) + 0x14))((void *)(*(int *)(param_1 + 0x34)));
  }
  *(void **)(*(int *)(param_1 + 0x30) + 0x18) = pvVar1;
  *(undefined1 *)(param_1 + 0x334) = 1;
  return;
}

// FUN_00765150 @ 0x00765150 (SporeApp(V2).c:521142)
void FUN_00765150(int param_1)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00764df0((int *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x28),
                       *(int *)(param_1 + 0x14));
  if ((char)uVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x334) = 1;
  }
  return;
}

// FUN_007651d0 @ 0x007651d0 (SporeApp(V2).c:521157)
void FUN_007651d0(void *param_1, void *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0xa0)) {
    sym_4cBakedDeformBoneInfo(param_1,param_3);
  }
  return;
}

// FUN_00765200 @ 0x00765200 (SporeApp(V2).c:521168)
void FUN_00765200(void *param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (void *)0x0) {
      FUN_00763e50(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0xa0);
  }
  return;
}

// FUN_00765230 @ 0x00765230 (SporeApp(V2).c:521182) [code_label, frame, regvars]
// upstream: _UninitializedFillRec7c (source_names.txt)
void UninitializedFillRec7c_365230(void *param_1, int param_2, undefined2 *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210971();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210971;
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar1, param_2 != 0; param_2 = param_2 + -1) {
    local_4 = 0;
    if (param_1 != (void *)0x0) {
      FUN_00422fd0(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x7c);
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// thunk_FUN_004b5440 @ 0x? (SporeApp(V2).c:521209) [vcall_this]
void thunk_FUN_004b5440(int *param_1)
{
  int *piVar1;
  int *piStack_8;
  
  piVar1 = (int *)param_1[1];
  for (piStack_8 = (int *)*param_1; piStack_8 < piVar1; piStack_8 = piStack_8 + 1) {
    if (*piStack_8 != 0) {
      (**(code **)(*(int *)*piStack_8 + 4))((void *)(*piStack_8));
    }
  }
  FUN_00425990(param_1);
  return;
}

// FUN_007652c0 @ 0x007652c0 (SporeApp(V2).c:521232) [ci_lift, code_label, frame, ramvar, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_007652c0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00764700();
  extern uint LAB_00764710();
  extern uint LAB_01212e18();
  extern undefined4 _DAT_00000000;
  extern undefined4 _DAT_00000004;
  undefined4 stack0xffffffe4;
  extern undefined4 uRam00000018;
  void *pvVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *unaff_EBX;
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  puStack_4 = (undefined4 *)0xffffffff;
  puStack_8 = &LAB_01212e18;
  local_c = ExceptionList;
  if (param_1[6] != 0x2f4e681c) {
    return (uint)ExceptionList & 0xffffff00;
  }
  ExceptionList = &local_c;
  param_1[0x3f] = 1;
  param_1[0x11] = 0;
  uVar3 = (**(code **)(*(int *)param_1[4] + 0x10))();
  if (*(int *)(uVar3 + 4) == 0x2f7d0004) {
    param_1[0xb] = 4;
    piVar4 = (int *)FUN_0068f4d0();
    piStack_10 = piVar4;
    (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    pvStack_14 = (void *)0x0;
    puStack_4 = (undefined4 *)&DAT_00000001;
    piVar5 = (int *)FUN_0068f4d0();
    pvVar1 = pvStack_14;
    if (pvStack_14 != (void *)0x0) {
      pvStack_14 = (void *)0x0;
      FUN_00690120((int)pvVar1);
    }
    cVar2 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5), &pvStack_14);
    if (cVar2 != '\0') {
      puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),2);
      piVar5 = (int *)FUN_0068f4d0();
      cVar2 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5), &stack0xffffffe4);
      if (cVar2 != '\0') {
        _DAT_00000000 = &LAB_00764700;
        uRam00000018 = 4;
        _DAT_00000004 = param_1;
        FUN_0068f9b0((void *)0x0,param_1);
        FUN_006909b0(0);
        *unaff_EBX = &LAB_00764710;
        unaff_EBX[1] = param_1;
        unaff_EBX[6] = 1;
        FUN_0068f9b0(unaff_EBX,param_1);
        FUN_00691380(unaff_EBX,0);
        FUN_006909b0((int)unaff_EBX);
        *puStack_4 = unaff_EBX;
        local_c = (void *)0xffffffff;
        uVar6 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
        ExceptionList = pvStack_14;
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
      GHIDRA_PART(uchar, local_c, 0) = 1;
      if (unaff_EBX != (undefined4 *)0x0) {
        FUN_00690120((int)unaff_EBX);
      }
      local_c = (void *)0xffffffff;
      uVar3 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
      ExceptionList = pvStack_14;
      return uVar3 & 0xffffff00;
    }
    puStack_8 = (undefined1 *)((uint)GHIDRA_PART(uint3, puStack_8, 1) << 8);
    if (iStack_18 != 0) {
      FUN_00690120(iStack_18);
    }
    puStack_8 = (undefined1 *)0xffffffff;
    uVar3 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    ExceptionList = piStack_10;
    return uVar3 & 0xffffff00;
  }
  ExceptionList = local_c;
  return uVar3 & 0xffffff00;
}
#undef iStack_18
#undef pvStack_14
#undef piStack_10
#undef local_c
#undef puStack_8
#undef puStack_4

// FUN_007654f0 @ 0x007654f0 (SporeApp(V2).c:521319) [code_label, regvars]
undefined4 * FUN_007654f0(undefined4 *param_1)
{
  extern uint LAB_01212e52();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212e52;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_013effa8;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  local_4 = 0;
  *param_1 = &PTR_FUN_0140e09c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Graphics",0);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_0068eff0(puVar1);
  }
  param_1[2] = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    LOCK();
    puVar1[1] = puVar1[1] + 1;
    UNLOCK();
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_00765580 @ 0x00765580 (SporeApp(V2).c:521356) [code_label, regvars, vcall_this]
void FUN_00765580(undefined4 *param_1)
{
  extern uint LAB_01212e68();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212e68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0140e09c;
  puVar3 = (undefined4 *)param_1[2];
  local_4 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  *param_1 = &PTR_FUN_013effb8;
  ExceptionList = local_c;
  return;
}

// FUN_007655f0 @ 0x007655f0 (SporeApp(V2).c:521394) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_007655f0_ghidra(int param_1, undefined4 param_2, void *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01212e88();
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
#define aiStack_2c GHIDRA_FARR(int, [2], 0x2c)
#define pvStack_24 GHIDRA_FVAR(void *, 0x24)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01212e88;
  pvStack_c = ExceptionList;
  local_10 = (int *)0x0;
  local_4 = 0;
  pvStack_24 = (void *)0x765620;
  ExceptionList = &pvStack_c;
  piVar3 = (int *)FUN_0067dcd0();
  piVar1 = local_10;
  if (local_10 != (int *)0x0) {
    local_10 = (int *)0x0;
    pvStack_24 = (void *)0x765635;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  pvStack_24 = param_3;
  aiStack_2c[0] = param_1;
  cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), param_3,&local_10,0);
  if (cVar2 != '\0') {
    uVar4 = FUN_00764df0(aiStack_2c,0,(int)local_10);
    uVar5 = FUN_007643d0(aiStack_2c);
    ExceptionList = pvStack_24;
    return CONCAT31((int3)((uint)uVar5 >> 8),(char)uVar4);
  }
  uVar6 = FUN_007643d0(aiStack_2c);
  ExceptionList = pvStack_24;
  return uVar6 & 0xffffff00;
}
#undef aiStack_2c
#undef pvStack_24
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007656c0 @ 0x007656c0 (SporeApp(V2).c:521439) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_007656c0_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01212ea8();
  undefined4 stack0xffffffd0;
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  uint unaff_EBP;
  int unaff_retaddr;
  uint uVar7;
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FARR(int, [4], 0x24)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01212ea8;
  pvStack_c = ExceptionList;
  local_24[0] = *(int *)(param_2 + 0xc) - *(int *)(param_2 + 8) >> 2;
  ExceptionList = &pvStack_c;
  uVar3 = (**(code **)(*param_1 + 0x38))((void *)(param_1), local_24,4);
  uVar7 = 0;
  if (unaff_EBP != 0) {
    do {
      uStack_28 = (uint)*(ushort *)(*(int *)(*(int *)(param_2 + 8) + uVar7 * 4) + 4);
      (**(code **)(*param_1 + 0x38))((void *)(param_1), &uStack_28,4);
      if (uVar7 == 0x20d) {
        iVar1 = *(int *)(*(int *)(param_2 + 8) + 0x834);
        pvStack_c = *(void **)(iVar1 + 0xc);
        (**(code **)(*param_1 + 0x38))((void *)(param_1), &pvStack_c,4);
        uVar3 = 0;
        param_2 = unaff_retaddr;
        if (uStack_4 != 0) {
          piVar6 = (int *)(iVar1 + 0x14);
          do {
            iVar1 = *piVar6;
            if (iVar1 != 0) {
              LOCK();
              *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
              UNLOCK();
            }
            pvStack_c = (void *)0x0;
            if (*piVar6 != 0) {
              piVar5 = (int *)(*piVar6 + 8);
              *piVar6 = 0;
              LOCK();
              *piVar5 = *piVar5 + -1;
              UNLOCK();
              LOCK();
              iVar2 = *piVar5;
              *piVar5 = *piVar5;
              UNLOCK();
              if (iVar2 < 1) {
                LOCK();
                *piVar5 = *piVar5 + 1;
                UNLOCK();
              }
              else {
                LOCK();
                *piVar5 = *piVar5;
                UNLOCK();
              }
            }
            local_24[0] = iVar1;
            (**(code **)(*param_1 + 0x38))((void *)(param_1), piVar6 + -1,0x10);
            piVar5 = (int *)FUN_0067dd60();
            (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), &uStack_28,iVar1);
            (**(code **)(*param_1 + 0x38))((void *)(param_1), &stack0xffffffd0,4);
            (**(code **)(*param_1 + 0x38))((void *)(param_1), &stack0xffffffd0,4);
            iVar2 = *piVar6;
            if (iVar1 != iVar2) {
              if (iVar1 != 0) {
                LOCK();
                *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
                UNLOCK();
              }
              *piVar6 = iVar1;
              if (iVar2 != 0) {
                piVar5 = (int *)(iVar2 + 8);
                LOCK();
                *piVar5 = *piVar5 + -1;
                UNLOCK();
                LOCK();
                iVar2 = *piVar5;
                *piVar5 = *piVar5;
                UNLOCK();
                if (iVar2 < 1) {
                  LOCK();
                  *piVar5 = *piVar5 + 1;
                  UNLOCK();
                }
                else {
                  LOCK();
                  *piVar5 = *piVar5;
                  UNLOCK();
                }
              }
            }
            pvStack_c = (void *)0xffffffff;
            if (iVar1 != 0) {
              piVar5 = (int *)(iVar1 + 8);
              LOCK();
              *piVar5 = *piVar5 + -1;
              UNLOCK();
              LOCK();
              iVar1 = *piVar5;
              *piVar5 = *piVar5;
              UNLOCK();
              if (iVar1 < 1) {
                LOCK();
                *piVar5 = *piVar5 + 1;
                UNLOCK();
              }
              else {
                LOCK();
                *piVar5 = *piVar5;
                UNLOCK();
              }
            }
            uVar3 = uVar3 + 1;
            piVar6 = piVar6 + 4;
          } while (uVar3 < uStack_4);
        }
      }
      else {
        iVar1 = *(int *)(param_2 + 8);
        iVar2 = *param_1;
        uVar4 = FUN_00778050((ushort)uVar7);
        (**(code **)(iVar2 + 0x38))(*(undefined4 *)(*(int *)(iVar1 + uVar7 * 4) + 8),uVar4);
      }
      uVar3 = uVar7 + 1;
      uVar7 = uVar3;
    } while (uVar3 < unaff_EBP);
  }
  ExceptionList = pvStack_14;
  return CONCAT31((int3)(uVar3 >> 8),1);
}
#undef uStack_28
#undef local_24
#undef pvStack_14
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_007658f0 @ 0x007658f0 (SporeApp(V2).c:521583)
void FUN_007658f0(void *this, uint param_1)
{
  int iVar1;
  void *_Dst;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    if (param_1 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 4,"Graphics",0);
    }
    memcpy(_Dst,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = _Dst;
    *(void **)((int)this + 4) = (void *)((int)_Dst + (*(int *)((int)this + 4) - iVar1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)_Dst + param_1 * 4);
  }
  return;
}

// FUN_00765980 @ 0x00765980 (SporeApp(V2).c:521611)
void FUN_00765980(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 3) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 8,"Graphics",0);
    }
    FUN_004554f0(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + (*(int *)((int)this + 4) - iVar1 >> 3) * 2;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 2;
  }
  return;
}

// FUN_00765a10 @ 0x00765a10 (SporeApp(V2).c:521639) [ci_lift, unknown_ret]
undefined4 FUN_00765a10_ghidra(void *this, uint param_1)
{
  int iVar1;
  void *_Dst;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    if (param_1 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 4,"Graphics",0);
    }
    memcpy(_Dst,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = _Dst;
    *(void **)((int)this + 4) = (void *)((int)_Dst + (*(int *)((int)this + 4) - iVar1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)_Dst + param_1 * 4);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00765ac0 @ 0x00765ac0 (SporeApp(V2).c:521667) [ci_lift, unknown_ret]
undefined4 FUN_00765ac0_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = *(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 2;
  if (0 < iVar2) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x78) + iVar1 * 4) != 0) {
        FUN_00f47380(*(int *)(*(int *)(param_1 + 0x78) + iVar1 * 4));
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  iVar1 = *(int *)(param_1 + 0x78);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x88))) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x20);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x30))) {
    FUN_00f47380(iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00765b30 @ 0x00765b30 (SporeApp(V2).c:521701) [ci_lift, code_label, frame, ramvar, regvars, stackref, vcall_this]
uint FUN_00765b30_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_007651a0();
  extern uint LAB_007651b0();
  extern uint LAB_01212e18();
  extern undefined4 _DAT_00000000;
  extern undefined4 _DAT_00000004;
  undefined4 stack0xffffffe4;
  extern undefined4 uRam00000018;
  void *pvVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *unaff_EBX;
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  puStack_4 = (undefined4 *)0xffffffff;
  puStack_8 = &LAB_01212e18;
  local_c = ExceptionList;
  if (param_1[6] != 0x2f4e681b) {
    return (uint)ExceptionList & 0xffffff00;
  }
  ExceptionList = &local_c;
  param_1[0x3f] = 5;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  piVar3 = (int *)FUN_0068f4d0();
  local_10 = piVar3;
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
  pvStack_14 = (void *)0x0;
  puStack_4 = (undefined4 *)&DAT_00000001;
  piVar4 = (int *)FUN_0068f4d0();
  pvVar1 = pvStack_14;
  if (pvStack_14 != (void *)0x0) {
    pvStack_14 = (void *)0x0;
    FUN_00690120((int)pvVar1);
  }
  cVar2 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4), &pvStack_14);
  if (cVar2 != '\0') {
    puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),2);
    piVar4 = (int *)FUN_0068f4d0();
    cVar2 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4), &stack0xffffffe4);
    if (cVar2 != '\0') {
      _DAT_00000000 = &LAB_007651a0;
      uRam00000018 = 4;
      _DAT_00000004 = param_1;
      FUN_0068f9b0((void *)0x0,param_1);
      FUN_006909b0(0);
      *unaff_EBX = &LAB_007651b0;
      unaff_EBX[1] = param_1;
      unaff_EBX[6] = 1;
      FUN_0068f9b0(unaff_EBX,param_1);
      FUN_00691380(unaff_EBX,0);
      FUN_006909b0((int)unaff_EBX);
      *puStack_4 = unaff_EBX;
      local_c = (void *)0xffffffff;
      uVar6 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
      ExceptionList = pvStack_14;
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    GHIDRA_PART(uchar, local_c, 0) = 1;
    if (unaff_EBX != (undefined4 *)0x0) {
      FUN_00690120((int)unaff_EBX);
    }
    local_c = (void *)0xffffffff;
    uVar5 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    ExceptionList = pvStack_14;
    return uVar5 & 0xffffff00;
  }
  puStack_8 = (undefined1 *)((uint)GHIDRA_PART(uint3, puStack_8, 1) << 8);
  if (iStack_18 != 0) {
    FUN_00690120(iStack_18);
  }
  puStack_8 = (undefined1 *)0xffffffff;
  uVar5 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
  ExceptionList = local_10;
  return uVar5 & 0xffffff00;
}
#undef iStack_18
#undef pvStack_14
#undef local_10
#undef local_c
#undef puStack_8
#undef puStack_4

// FUN_00765d30 @ 0x00765d30 (SporeApp(V2).c:521783) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
uint FUN_00765d30_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_007651c0();
  extern uint LAB_01212ec8();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  void *pvVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  void *unaff_EDI;
#define puStack_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01212ec8;
  local_c = ExceptionList;
  pvVar6 = ExceptionList;
  if (param_1[6] == 0x2f4e681c) {
    ExceptionList = &local_c;
    pvVar6 = (void *)(**(code **)(*(int *)param_1[4] + 0x10))();
    if (*(int *)((int)pvVar6 + 4) == 0x2f4e681b) {
      piVar1 = param_1 + 0xb;
      param_1[0x3f] = 2;
      *piVar1 = 0;
      piVar10 = param_1 + 0xc;
      *piVar10 = 0;
      piVar2 = (int *)param_1[4];
      uStack_30 = 0x765da2;
      piVar7 = (int *)FUN_0067dcd0();
      piVar3 = (int *)*piVar10;
      iVar11 = param_1[3];
      if (piVar3 != (int *)0x0) {
        *piVar10 = 0;
        uStack_30 = 0x765dc0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      piVar3 = (int *)*piVar1;
      if (piVar3 != (int *)0x0) {
        *piVar1 = 0;
        uStack_30 = 0x765dd3;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      iVar4 = *piVar7;
      uStack_30 = 0;
      uStack_38 = 0x765ded;
      iStack_34 = iVar11;
      uStack_38 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
      puStack_3c = (undefined4 *)0x0;
      uVar8 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2), piVar1,piVar10,0);
      uVar9 = (**(code **)(iVar4 + 0x10))(uVar8);
      if ((char)uVar9 != '\0') {
        puStack_3c = (undefined4 *)0x0;
        piVar10 = (int *)FUN_0068f4d0();
        puVar5 = puStack_3c;
        if (puStack_3c != (undefined4 *)0x0) {
          puStack_3c = (undefined4 *)0x0;
          FUN_00690120((int)puVar5);
        }
        uVar9 = (**(code **)(*piVar10 + 0x10))((void *)(piVar10), &puStack_3c);
        if ((char)uVar9 != '\0') {
          if ((int *)*piVar1 != (int *)0x0) {
            iVar11 = (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), 0x3a212ac);
            puVar5 = puStack_3c;
            if (iVar11 != 0) {
              iVar11 = Type_0b52a0(iVar11);
              FUN_00691380(puVar5,iVar11);
            }
          }
          *puStack_3c = &LAB_007651c0;
          puStack_3c[1] = param_1;
          puStack_3c[6] = 1;
          FUN_0068f9b0(puStack_3c,param_1);
          uVar8 = FUN_006909b0((int)puStack_3c);
          *puStack_1c = puStack_3c;
          ExceptionList = unaff_EDI;
          return CONCAT31((int3)((uint)uVar8 >> 8),1);
        }
        if (puStack_3c != (undefined4 *)0x0) {
          uVar9 = FUN_00690120((int)puStack_3c);
        }
      }
      ExceptionList = unaff_EDI;
      return uVar9 & 0xffffff00;
    }
  }
  ExceptionList = local_c;
  return (uint)pvVar6 & 0xffffff00;
}
#undef puStack_3c
#undef uStack_38
#undef iStack_34
#undef uStack_30
#undef puStack_1c
#undef local_c
#undef puStack_8
#undef uStack_4

// FUN_00765ef0 @ 0x00765ef0 (SporeApp(V2).c:521885)
undefined4 * FUN_00765ef0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00765580(this);
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// FUN_00765f10 @ 0x00765f10 (SporeApp(V2).c:521897) [code_label, regvars, vcall_this]
undefined4 * FUN_00765f10(void *this, undefined4 *param_1)
{
  extern uint LAB_01212ee8();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212ee8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_Reference_013ebcdc;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined ***)this = &PTR_FUN_0140e0e4;
  local_4 = 0;
  *(undefined4 **)((int)this + 0x1c) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0x18) = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_00765f80 @ 0x00765f80 (SporeApp(V2).c:521929) [code_label, regvars, vcall_this]
undefined4 * FUN_00765f80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  extern uint LAB_01212ee8();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212ee8;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(**(int **)((int)this + 0x1c) + 4))((void *)(*(int *)((int)this + 0x1c)));
  }
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  ExceptionList = pvStack_c;
  return this;
}

// FUN_00765fe0 @ 0x00765fe0 (SporeApp(V2).c:521954) [ci_lift, unknown_ret]
undefined4 FUN_00765fe0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = &PTR_purecall_0140e054;
  *param_1 = &PTR_LAB_0140e118;
  param_1[7] = &PTR_LAB_0140e0f8;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[8] = 0;
  param_1[6] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00766070 @ 0x00766070 (SporeApp(V2).c:521978) [ci_lift]
void FUN_00766070_ghidra(void *this, int param_1)
{
  if (*(int *)((int)this + -4) != 0) {
    FUN_011e40a0(*(int *)((int)this + -4));
  }
  *(undefined4 *)((int)this + -4) = 0;
  FUN_006c20b0((int)this + 4);
  FUN_006c2060((int)this + 4,param_1);
  return;
}

// FUN_00766140 @ 0x00766140 (SporeApp(V2).c:521992) [code_label, frame, regvars]
void FUN_00766140(undefined4 *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01212f1b();
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01212f1b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_LAB_0140e118;
  param_1[7] = &PTR_LAB_0140e0f8;
  local_4 = 1;
  _eh_vector_constructor_iterator_(&local_2c,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
  local_2c = 0;
  local_28 = 1;
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if (param_1[6] != 0) {
    FUN_011e40a0(param_1[6]);
  }
  param_1[6] = 0;
  FUN_006c20b0((int)(param_1 + 8));
  FUN_006c2060((int)(param_1 + 8),(int)&local_2c);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
  param_1[7] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}
#undef local_2c
#undef local_28
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00766200 @ 0x00766200 (SporeApp(V2).c:522027)
undefined4 * FUN_00766200(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00766140(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00766220 @ 0x00766220 (SporeApp(V2).c:522039) [ci_lift, unknown_ret]
undefined4 FUN_00766220_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = &PTR_FUN_0140e12c;
  param_1[6] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00766250 @ 0x00766250 (SporeApp(V2).c:522057) [code_label, regvars]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void FUN_00766250(undefined4 *param_1)
{
  extern uint LAB_01212ee8();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212ee8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0140e12c;
  local_4 = 0;
  if (param_1[6] != 0) {
    FUN_011eff60(param_1[6]);
    FUN_009276c0(DAT_016c8b44,param_1[6]);
  }
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_007662b0 @ 0x007662b0 (SporeApp(V2).c:522080)
undefined4 * FUN_007662b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00766250(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007662d0 @ 0x007662d0 (SporeApp(V2).c:522092) [frame]
void FUN_007662d0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0xb8);
  int iVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 *puVar4;
#define local_b8 GHIDRA_FVAR(uint, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4 *, 0xb4)
#define local_b0 GHIDRA_FARR(undefined4, [43], 0xb0)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0xa0) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0xa0;
    uVar3 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    local_b8 = iVar1 + param_2;
    if (iVar1 + param_2 < uVar3) {
      local_b8 = uVar3;
    }
    if (local_b8 == 0) {
      local_b4 = (void *)0x0;
    }
    else {
      local_b4 = (undefined4 *)FUN_00f473d0(local_b8 * 0xa0,0x10,0,"Graphics",0);
    }
    pvVar2 = FUN_00763f10(*(undefined4 **)this,param_1,local_b4);
    FUN_00765200(pvVar2,param_2,param_3);
    pvVar2 = FUN_00763f10(param_1,*(undefined4 **)((int)this + 4),
                          (void *)(param_2 * 0xa0 + (int)pvVar2));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = local_b4;
    *(void **)((int)this + 4) = pvVar2;
    *(void **)((int)this + 8) = (void *)(local_b8 * 0xa0 + (int)local_b4);
  }
  else if (param_2 != 0) {
    FUN_00763e50(local_b0,param_3);
    local_b4 = *(undefined4 **)((int)this + 4);
    uVar3 = (*(int *)((int)this + 4) - (int)param_1) / 0xa0;
    if (param_2 < uVar3) {
      puVar4 = local_b4 + param_2 * -0x28;
      FUN_00764720((int *)&local_b8,puVar4,local_b4,(int)local_b4);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 0xa0;
      SP_cBakedDeformBoneInfo_f6aab0(param_1,puVar4,local_b4);
      FUN_007651d0(param_1,param_1 + param_2 * 0x28,local_b0);
      return;
    }
    FUN_00765200(local_b4,param_2 - uVar3,local_b0);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - uVar3) * 0xa0;
    FUN_00764720((int *)&local_b8,param_1,local_b4,*(int *)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0xa0;
    FUN_007651d0(param_1,local_b4,local_b0);
    return;
  }
  return;
}
#undef local_b8
#undef local_b4
#undef local_b0

// FUN_007664b0 @ 0x007664b0 (SporeApp(V2).c:522155)
void FUN_007664b0(void *param_1, void *param_2, ushort *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x7c)) {
    FUN_00429370(param_1,param_3);
  }
  return;
}

// FUN_007664e0 @ 0x007664e0 (SporeApp(V2).c:522168) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_007664e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x2aa0);
  extern uint LAB_01212f46();
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  char **ppcVar7;
  char *pcVar8;
  undefined4 uVar9;
#define local_2aa0 GHIDRA_FVAR(char *, 0x2aa0)
#define local_2a9c GHIDRA_FVAR(undefined *, 0x2a9c)
#define local_2a98 GHIDRA_FVAR(undefined *, 0x2a98)
#define local_2a90 GHIDRA_FARR(undefined4, [5], 0x2a90)
#define local_2a7c GHIDRA_FARR(undefined1, [16], 0x2a7c)
#define local_2a6c GHIDRA_FVAR(int, 0x2a6c)
#define local_2a68 GHIDRA_FVAR(undefined4, 0x2a68)
#define local_2a64 GHIDRA_FVAR(undefined4, 0x2a64)
#define local_2644 GHIDRA_FVAR(uint, 0x2644)
#define local_2420 GHIDRA_FARR(char, [9232], 0x2420)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212f46;
  pvStack_c = ExceptionList;
  uStack_10 = 0x7664ff;
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(iVar1 + 0xc);
  iVar3 = *(int *)(iVar2 + 0x1c);
  uVar6 = *(undefined4 *)(iVar2 + 0x20);
  ExceptionList = &pvStack_c;
  memset(local_2a7c,0,0x2a70);
  local_2a64 = 0x20;
  local_2644 = -(uint)(*(char *)(iVar1 + 0x18) != '\0') & 8;
  local_2a6c = iVar3;
  local_2a68 = uVar6;
  if (*(char *)(iVar2 + 0x34) != '\0') {
    local_2aa0 = &_Src_01667bac;
    local_2a9c = &_Src_01667bac;
    local_2a98 = &DAT_01667bad;
    uVar6 = *(undefined4 *)(iVar2 + 0x30);
    uVar9 = *(undefined4 *)(iVar2 + 0x2c);
    ppcVar7 = &local_2aa0;
    pcVar8 = "0x%08x:0x%08x";
    local_4 = 0;
    FUN_00472fe0(ppcVar7,"0x%08x:0x%08x");
    sprintf(local_2420,local_2aa0,ppcVar7,pcVar8,uVar9,uVar6);
    local_4 = 0xffffffff;
    if ((1 < (int)local_2a98 - (int)local_2aa0) && (local_2aa0 != (char *)0x0)) {
      FUN_00f47380((int)local_2aa0);
    }
  }
  FUN_0087cf40(local_2a90);
  local_4 = 1;
  piVar4 = (int *)(**(code **)(**(int **)(iVar1 + 0x10) + 0x18))((void *)(*(int *)(iVar1 + 0x10)));
  EA_Gimex_Writer_SetOutput(local_2a90,piVar4);
  uVar5 = FUN_0087d2a0(local_2a90,4,1);
  if ((char)uVar5 == '\0') {
    local_4 = 0xffffffff;
    uVar5 = FUN_0087d260(local_2a90);
    uVar5 = uVar5 & 0xffffff00;
  }
  else {
    uVar5 = FUN_0087d030(local_2a90,local_2a7c,*(undefined4 *)(iVar2 + 0x28),local_2a6c * 4);
    FUN_0087cff0((int)local_2a90);
    (**(code **)(**(int **)(iVar1 + 0x10) + 0x24))((void *)(*(int *)(iVar1 + 0x10)));
    piVar4 = (int *)SP_MessageServer();
    if ((piVar4 != (int *)0x0) && (*(int *)(iVar1 + 0x14) != 0)) {
      (**(code **)(*piVar4 + 0x18))((void *)(piVar4), *(int *)(iVar1 + 0x14),0,0,0);
    }
    local_4 = 0xffffffff;
    uVar6 = FUN_0087d260(local_2a90);
    uVar5 = CONCAT31((int3)((uint)uVar6 >> 8),(char)uVar5);
  }
  ExceptionList = pvStack_c;
  return uVar5;
}
#undef local_2aa0
#undef local_2a9c
#undef local_2a98
#undef local_2a90
#undef local_2a7c
#undef local_2a6c
#undef local_2a68
#undef local_2a64
#undef local_2644
#undef local_2420
#undef uStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007666a0 @ 0x007666a0 (SporeApp(V2).c:522253) [code_label, frame, regvars, vcall_this]
undefined4 FUN_007666a0(undefined4 *param_1, uint param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0076673e();
  extern uint LAB_007668a3();
  extern uint LAB_01212fa6();
  undefined4 *puVar1;
  int *piVar2;
  void *this;
  undefined4 uVar3;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puStack_8 = &LAB_01212fa6;
  local_c = ExceptionList;
  local_10 = (int *)0x0;
  local_4 = 0;
  if (param_2 < 0x2cb4f30) {
    if (param_2 == 0x2cb4f2f) {
      ExceptionList = &local_c;
      piVar2 = (int *)DoAllocateBuckets_e68c90(0x3fe4,"RenderAsset",0);
      param_2 = 0;
      if (piVar2 == (int *)0x0) goto LAB_007668a3;
      *piVar2 = (int)&PTR_Reference_013ebcdc;
      LOCK();
      piVar2[1] = 0;
      UNLOCK();
      piVar2[2] = 0;
      piVar2[3] = 0;
      piVar2[4] = 0;
      piVar2[5] = 0;
      *piVar2 = (int)&PTR_FUN_0140e0d0;
LAB_0076685f: ;
      param_2 = (**(code **)*piVar2)((void *)(piVar2));
      local_10 = piVar2;
    }
    else {
      if (param_2 == 0xe6bce5) {
        ExceptionList = &local_c;
        puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x140,"RenderAsset",0);
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
        if (puVar1 == (undefined4 *)0x0) {
LAB_0076673e: ;
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)FUN_007004d0(puVar1);
        }
      }
      else {
        if (param_2 != 0x1c135da) goto LAB_007668a3;
        ExceptionList = &local_c;
        puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x2c,"RenderAsset",0);
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
        if (puVar1 == (undefined4 *)0x0) goto LAB_0076673e;
        piVar2 = (int *)FUN_00763100(puVar1);
      }
      local_4 = local_4 & 0xffffff00;
      FUN_00b5f950(&local_10,piVar2);
      piVar2 = local_10;
      param_2 = FUN_006ac040(4,(int)local_10);
    }
  }
  else {
    if (param_2 == 0x2f4e681b) {
      ExceptionList = &local_c;
      puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"RenderAsset",0);
      param_2 = 0;
      if (puVar1 == (undefined4 *)0x0) goto LAB_007668a3;
      piVar2 = (int *)FUN_00765fe0(puVar1);
      param_2 = 0;
      if (piVar2 == (int *)0x0) goto LAB_007668a3;
      goto LAB_0076685f;
    }
    param_2 = param_2 + 0xd0b197e4;
    if ((int *)param_2 != (int *)0x0) goto LAB_007668a3;
    if (param_3 == 0x2f4e681b) {
      ExceptionList = &local_c;
      this = (void *)DoAllocateBuckets_e68c90(0x20,"RenderAsset",0);
      GHIDRA_PART(uchar, local_4, 0) = 1;
      if (this == (void *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = FUN_00765f10(this,(undefined4 *)0x0);
      }
      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
      param_2 = (uint)FUN_00b5f950(&local_10,piVar2);
      piVar2 = local_10;
    }
    else {
      ExceptionList = &local_c;
      puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"RenderAsset",0);
      if (puVar1 == (undefined4 *)0x0) {
        param_2 = (uint)FUN_00b5f950(&local_10,(int *)0x0);
        piVar2 = local_10;
      }
      else {
        piVar2 = (int *)FUN_00766220(puVar1);
        param_2 = (uint)FUN_00b5f950(&local_10,piVar2);
        piVar2 = local_10;
      }
    }
  }
  if (piVar2 != (int *)0x0) {
    *param_1 = piVar2;
    (**(code **)*piVar2)((void *)(piVar2));
    local_4 = 0xffffffff;
    uVar3 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
LAB_007668a3: ;
  ExceptionList = local_c;
  return param_2 & 0xffffff00;
}
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007668c0 @ 0x007668c0 (SporeApp(V2).c:522371)
void FUN_007668c0(int *param_1, int param_2)
{
  if (param_2 == 4) {
    FUN_00765ac0((int)param_1);
    return;
  }
  if (param_2 != 3) {
    if (param_2 == 2) {
      FUN_007643d0(param_1);
      return;
    }
    if (param_2 == 1) {
      if (param_1[6] != 0) {
        FUN_00f47380(param_1[6]);
      }
      param_1[6] = 0;
    }
  }
  return;
}

// FUN_00766910 @ 0x00766910 (SporeApp(V2).c:522395)
void FUN_00766910(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      return;
    }
  }
  else {
    FUN_006c1570(this,puVar1,param_1);
  }
  return;
}

// FUN_00766950 @ 0x00766950 (SporeApp(V2).c:522416)
void FUN_00766950(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  size_t sVar8;
  undefined4 *puVar9;
  void *local_8;
  
  iVar4 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar4 >> 2) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 2;
    uVar3 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    uVar5 = iVar4 + param_2;
    if (uVar5 < uVar3) {
      uVar5 = uVar3;
    }
    if (uVar5 == 0) {
      local_8 = (void *)0x0;
    }
    else {
      local_8 = (void *)DoAllocateBuckets_e68c90(uVar5 * 4,"Graphics",0);
    }
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar6 = memcpy(local_8,*(void **)this,sVar8);
    puVar2 = (undefined4 *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    uVar1 = *param_3;
    uVar3 = param_2;
    puVar9 = puVar2;
    if (param_2 != 0) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar9 = uVar1;
        puVar9 = puVar9 + 1;
      }
    }
    sVar8 = *(int *)((int)this + 4) - (int)param_1;
    pvVar6 = memcpy(puVar2 + param_2,param_1,sVar8);
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (iVar4 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar4);
    }
    *(void **)this = local_8;
    *(void **)((int)this + 4) = (void *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_8 + uVar5 * 4);
  }
  else if (param_2 != 0) {
    uVar1 = *param_3;
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar3 = iVar4 - (int)param_1 >> 2;
    if (param_2 < uVar3) {
      puVar9 = puVar2 + -param_2;
      memcpy(puVar2,puVar9,(int)puVar2 - (int)puVar9);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      memmove(puVar2 + -((int)puVar9 - (int)param_1 >> 2),param_1,(int)puVar9 - (int)param_1);
      puVar2 = param_1 + param_2;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
    else {
      iVar7 = param_2 - uVar3;
      iVar4 = iVar7;
      puVar9 = puVar2;
      if (iVar7 != 0) {
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = uVar1;
          puVar9 = puVar9 + 1;
        }
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 4;
      memcpy(*(void **)((int)this + 4),param_1,(int)puVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 4;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
  }
  return;
}

// FUN_00766b30 @ 0x00766b30 (SporeApp(V2).c:522514) [code_label, frame, regvars, vcall_this]
uint FUN_00766b30(void *this, void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00767340();
  extern uint LAB_01212fc8();
  undefined1 uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212fc8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004e0880((int *)((int)this + 0x104),
               (*(int *)((int)this + 0x1a0) - *(int *)((int)this + 0x19c)) / 0xc);
  iVar6 = *(int *)((int)this + 0x1a0) - *(int *)((int)this + 0x19c);
  uVar7 = *(int *)((int)this + 0x108) - *(int *)((int)this + 0x104) >> 2;
  if (uVar7 < (uint)(iVar6 / 0xc)) {
    do {
      if (*(int **)((int)this + 0x100) == (int *)0x0) {
        iVar6 = *(int *)((int)this + 0x19c);
        piStack_14 = (int *)0x0;
        piStack_18 = (int *)0x0;
        local_4 = 2;
        piVar3 = (int *)FUN_0067dcd0();
        piVar4 = piStack_18;
        if (piStack_18 != (int *)0x0) {
          piStack_18 = (int *)0x0;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        piVar4 = piStack_14;
        if (piStack_14 != (int *)0x0) {
          piStack_14 = (int *)0x0;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        cVar2 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3), iVar6 + uVar7 * 0xc,&piStack_14,&piStack_18,0,0,0,0,0)
        ;
        piVar4 = piStack_14;
        if (cVar2 == '\0') {
          if ((piStack_14 != (int *)0x0) && (piStack_14 = (int *)0x0, piVar4 != (int *)0x0)) {
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
          piVar4 = piStack_18;
          if (piStack_18 != (int *)0x0) {
            piStack_18 = (int *)0x0;
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
        }
        if (piStack_14 == (int *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)(**(code **)(*piStack_14 + 0xc))((void *)(piStack_14), 0x3a212ac);
        }
        piVar3 = *(int **)((int)this + 0x100);
        if (piVar4 != piVar3) {
          if (piVar4 != (int *)0x0) {
            (**(code **)*piVar4)((void *)(piVar4));
          }
          *(int **)((int)this + 0x100) = piVar4;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
        if ((piStack_18 == (int *)0x0) && (*(int *)((int)this + 0x100) != 0)) {
          iVar6 = Type_0b52a0(*(int *)((int)this + 0x100));
          FUN_006913c0(param_1,iVar6);
          uVar5 = FUN_0068f9f0(param_1,&LAB_00767340,this);
          uVar1 = (undefined1)uVar5;
          local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
          if (piStack_18 != (int *)0x0) {
            uVar5 = (**(code **)(*piStack_18 + 4))((void *)(piStack_18));
          }
          local_4 = 0xffffffff;
          if (piStack_14 != (int *)0x0) {
            uVar5 = (**(code **)(*piStack_14 + 4))((void *)(piStack_14));
          }
          ExceptionList = local_c;
          return CONCAT31((int3)((uint)uVar5 >> 8),uVar1);
        }
        FUN_004b54b0((void *)((int)this + 0x104),(int *)&piStack_18);
        if (piStack_18 != (int *)0x0) {
          FUN_006ac0a0(2,piStack_18);
        }
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
        piVar4 = piStack_14;
        if (piStack_18 != (int *)0x0) {
          (**(code **)(*piStack_18 + 4))((void *)(piStack_18));
          piVar4 = piStack_14;
        }
LAB_00766d3a: ;
        bVar8 = piVar4 == (int *)0x0;
      }
      else {
        local_10 = (int *)0x0;
        local_4 = 0;
        (**(code **)(**(int **)((int)this + 0x100) + 0x14))((void *)(*(int *)((int)this + 0x100)), &local_10);
        piVar4 = *(int **)((int)this + 0x100);
        if (piVar4 != (int *)0x0) {
          *(undefined4 *)((int)this + 0x100) = 0;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        FUN_004b54b0((void *)((int)this + 0x104),(int *)&local_10);
        bVar8 = local_10 == (int *)0x0;
        piVar4 = local_10;
        if (!bVar8) {
          FUN_006ac0a0(2,local_10);
          piVar4 = local_10;
          goto LAB_00766d3a;
        }
      }
      local_4 = 0xffffffff;
      if (!bVar8) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      iVar6 = *(int *)((int)this + 0x1a0) - *(int *)((int)this + 0x19c);
      uVar7 = *(int *)((int)this + 0x108) - *(int *)((int)this + 0x104) >> 2;
    } while (uVar7 < (uint)(iVar6 / 0xc));
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)(iVar6 * 0x2aaaaaab) >> 8),1);
}
#undef piStack_18
#undef piStack_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00766e10 @ 0x00766e10 (SporeApp(V2).c:522648) [ci_lift, regvars, stackref, vcall_this]
undefined1 FUN_00766e10_ghidra(int param_1)
{
  undefined4 stack0xffffffe8;
  undefined4 stack0xffffffec;
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint unaff_EDI;
  uint uVar4;
  
  iVar2 = (**(code **)(**(int **)(param_1 + 0x28) + 0x30))((void *)(*(int *)(param_1 + 0x28)), (uint *)(param_1 + 0x2c),4);
  if (((iVar2 == 4) && (uVar4 = *(uint *)(param_1 + 0x2c), 7 < uVar4)) && (uVar4 < 10)) {
    cVar1 = FUN_0093a780(*(int **)(param_1 + 0x28),(uint *)&stack0xffffffe8,1,0);
    if (cVar1 == '\0') {
      return 0;
    }
    FUN_0041e4d0((void *)(param_1 + 0x19c),unaff_EDI);
    uVar4 = 0;
    if (unaff_EDI != 0) {
      do {
        uVar3 = FUN_00763340(*(int **)(param_1 + 0x28),(uint *)&stack0xffffffec,0);
        if ((char)uVar3 == '\0') {
          return 0;
        }
        FUN_004e19a0((void *)(param_1 + 0x19c),(undefined4 *)&stack0xffffffec);
        uVar4 = uVar4 + 1;
      } while (uVar4 < unaff_EDI);
    }
    return 1;
  }
  return 0;
}

// FUN_00766ed0 @ 0x00766ed0 (SporeApp(V2).c:522682) [code_label, frame, regvars, vcall_this]
undefined4 FUN_00766ed0(void *this, int *param_1, undefined4 *param_2, undefined4 param_3, uint param_4)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120c8b8();
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120c8b8;
  pvStack_c = ExceptionList;
  local_10 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  iVar2 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  uVar3 = FUN_007666a0(&local_10,param_4,*(int *)(iVar2 + 4));
  piVar1 = local_10;
  if (local_10 != (int *)0x0) {
    uVar3 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,local_10,param_3,param_4);
    if ((char)uVar3 != '\0') {
      *param_2 = piVar1;
      (**(code **)*piVar1)((void *)(piVar1));
      local_4 = 0xffffffff;
      uVar4 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
      ExceptionList = pvStack_c;
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  local_4 = 0xffffffff;
  if (piVar1 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ExceptionList = pvStack_c;
  return uVar3 & 0xffffff00;
}
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00766fa0 @ 0x00766fa0 (SporeApp(V2).c:522724) [code_label, regvars]
int FUN_00766fa0(uint *param_1, int *param_2)
{
  extern uint LAB_00767159();
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  char cVar4;
  char extraout_AL;
  char extraout_AL_00;
  char extraout_AL_01;
  bool bVar5;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint3 extraout_var_01;
  uint3 extraout_var_02;
  uint3 extraout_var_03;
  uint3 extraout_var_04;
  uint uVar6;
  uint3 extraout_var_05;
  uint3 extraout_var_06;
  uint3 extraout_var_07;
  uint3 extraout_var_08;
  uint3 uVar7;
  uint local_4;
  
  piVar3 = param_2;
  puVar2 = param_1;
  cVar4 = FUN_0093a780(param_2,param_1,1,1);
  if ((cVar4 == '\0') || (1 < *puVar2)) {
    return (uint)extraout_var << 8;
  }
  cVar4 = FUN_0093a780(piVar3,puVar2 + 1,1,1);
  uVar7 = extraout_var_00;
  if (cVar4 != '\0') {
    cVar4 = FUN_0093a780(piVar3,puVar2 + 2,1,1);
    uVar7 = extraout_var_01;
    if (cVar4 != '\0') {
      puVar1 = puVar2 + 3;
      FUN_00692740(piVar3,puVar1,1);
      uVar7 = extraout_var_02;
      if (extraout_AL != '\0') {
        FUN_00692740(piVar3,puVar2 + 4,1);
        uVar7 = extraout_var_03;
        if (extraout_AL_00 != '\0') {
          FUN_00692740(piVar3,puVar2 + 5,1);
          uVar7 = extraout_var_04;
          if (extraout_AL_01 != '\0') {
            if (*puVar2 == 0) {
              *(undefined1 *)(puVar2 + 6) = 0;
              puVar2[7] = 1;
            }
            else {
              uVar6 = puVar2[4] >> 0xc;
              *(byte *)(puVar2 + 6) = (byte)uVar6 & 1;
              puVar2[7] = (-(uint)((uVar6 & 1) != 0) & 5) + 1;
            }
            bVar5 = FUN_0093a890(piVar3,4,*puVar1);
            uVar7 = extraout_var_05;
            if (bVar5) {
              FUN_00765a10(puVar2 + 8,*puVar1);
              uVar6 = FUN_00765a10(puVar2 + 0x1e,puVar2[7] * puVar2[3]);
              local_4 = 0;
              if (puVar2[3] != 0) {
                do {
                  cVar4 = FUN_0093a780(piVar3,(uint *)&param_1,1,1);
                  uVar7 = extraout_var_06;
                  if (cVar4 == '\0') goto LAB_00767159;
                  FUN_005965b0(puVar2 + 8,&param_1);
                  uVar6 = 0;
                  if (puVar2[7] != 0) {
                    do {
                      bVar5 = FUN_0093a890(piVar3,(int)param_1,1);
                      uVar7 = extraout_var_07;
                      if (!bVar5) goto LAB_00767159;
                      param_2 = (int *)DoAllocateBuckets_e68c90((uint)param_1,"Graphics",0);
                      FUN_00766910(puVar2 + 0x1e,&param_2);
                      bVar5 = FUN_0093a6c0(piVar3,param_2,(int)param_1);
                      uVar7 = extraout_var_08;
                      if (!bVar5) goto LAB_00767159;
                      uVar6 = uVar6 + 1;
                    } while (uVar6 < puVar2[7]);
                  }
                  uVar6 = local_4 + 1;
                  local_4 = uVar6;
                } while (uVar6 < puVar2[3]);
              }
              return CONCAT31((int3)(uVar6 >> 8),1);
            }
          }
        }
      }
    }
  }
LAB_00767159: ;
  return (uint)uVar7 << 8;
}

// FUN_00767170 @ 0x00767170 (SporeApp(V2).c:522823) [code_label, frame, regvars]
uint FUN_00767170(int *param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0xe0);
  extern uint LAB_01212feb();
  undefined4 uVar1;
  uint uVar2;
#define local_dc GHIDRA_FARR(uint, [8], 0xdc)
#define local_bc GHIDRA_FVAR(undefined1 *, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined1 *, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined1 **, 0xb4)
#define local_ac GHIDRA_FVAR(undefined1 *, 0xac)
#define local_a4 GHIDRA_FARR(undefined1, [64], 0xa4)
#define local_64 GHIDRA_FVAR(undefined1 *, 0x64)
#define local_60 GHIDRA_FVAR(undefined1 *, 0x60)
#define local_5c GHIDRA_FVAR(void **, 0x5c)
#define local_54 GHIDRA_FVAR(undefined1 *, 0x54)
#define local_4c GHIDRA_FARR(undefined1, [64], 0x4c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01212feb;
  local_c = ExceptionList;
  local_bc = local_a4;
  local_64 = local_4c;
  local_b4 = &local_64;
  local_5c = &local_c;
  local_4 = 0;
  ExceptionList = &local_c;
  local_b8 = local_bc;
  local_ac = local_bc;
  local_60 = local_64;
  local_54 = local_64;
  uVar1 = FUN_00766fa0(local_dc,param_1);
  if (((char)uVar1 != '\0') &&
     (uVar1 = FUN_00764320((uint)local_dc,param_1,param_2), (char)uVar1 != '\0')) {
    *(undefined4 *)(param_2 + 8) = *param_3;
    *(undefined4 *)(param_2 + 0xc) = param_3[1];
    *(undefined4 *)(param_2 + 0x10) = param_3[2];
    uVar1 = FUN_00765ac0((int)local_dc);
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  uVar2 = FUN_00765ac0((int)local_dc);
  ExceptionList = local_c;
  return uVar2 & 0xffffff00;
}
#undef local_dc
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_ac
#undef local_a4
#undef local_64
#undef local_60
#undef local_5c
#undef local_54
#undef local_4c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00767270 @ 0x00767270 (SporeApp(V2).c:522872)
void FUN_00767270(int param_1)
{
  FUN_00766fa0((uint *)(param_1 + 0x2c),*(int **)(param_1 + 0x28));
  return;
}

// FUN_00767290 @ 0x00767290 (SporeApp(V2).c:522881) [frame]
void FUN_00767290(void *this, uint param_1)
{
  GHIDRA_FRAME(0xb0);
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
#define local_b0 GHIDRA_FARR(undefined4, [43], 0xb0)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar2 = ((int)puVar1 - *(int *)this) / 0xa0;
  if (uVar2 < param_1) {
    FUN_007662d0(this,puVar1,param_1 - uVar2,local_b0);
    return;
  }
  pvVar4 = (void *)(param_1 * 0xa0 + *(int *)this);
  SP_cBakedDeformBoneInfo_f6aa70(puVar1,puVar1,pvVar4);
  iVar3 = (int)((ulonglong)((longlong)((int)puVar1 - (int)pvVar4) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 6) - (iVar3 >> 0x1f)) * 0xa0;
  return;
}
#undef local_b0

// FUN_00767350 @ 0x00767350 (SporeApp(V2).c:522905) [code_label, frame, regvars]
void FUN_00767350(void *this, ushort *param_1, uint param_2, undefined2 *param_3)
{
  GHIDRA_FRAME(0x98);
  extern uint LAB_0121309b();
  undefined2 *puVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  void *pvVar5;
#define local_94 GHIDRA_FVAR(undefined2 *, 0x94)
#define local_90 GHIDRA_FVAR(void *, 0x90)
#define local_8c GHIDRA_FVAR(uint, 0x8c)
#define local_88 GHIDRA_FARR(ushort, [62], 0x88)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121309b;
  local_c = ExceptionList;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x7c) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 0x7c;
    uVar4 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar4 = 1;
    }
    local_8c = iVar2 + param_2;
    if (local_8c < uVar4) {
      local_8c = uVar4;
    }
    if (local_8c == 0) {
      pvVar3 = (void *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      pvVar3 = (void *)DoAllocateBuckets_e68c90(local_8c * 0x7c,"Graphics",0);
    }
    local_94 = *(undefined2 **)this;
    local_90 = FUN_00757ee0(local_94,param_1,pvVar3);
    FUN_00757f70((int)local_94,(int)param_1,(int)pvVar3);
    UninitializedFillRec7c_365230(local_90,param_2,param_3);
    pvVar5 = (void *)(param_2 * 0x7c + (int)local_90);
    local_94 = *(undefined2 **)((int)this + 4);
    local_90 = FUN_00757ee0(param_1,local_94,pvVar5);
    FUN_00757f70((int)param_1,(int)local_94,(int)pvVar5);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)((int)this + 4) = local_90;
    *(void **)this = pvVar3;
    *(void **)((int)this + 8) = (void *)(local_8c * 0x7c + (int)pvVar3);
  }
  else if (param_2 != 0) {
    ExceptionList = &local_c;
    FUN_00422fd0(local_88,param_3);
    puVar1 = *(undefined2 **)((int)this + 4);
    uVar4 = (*(int *)((int)this + 4) - (int)param_1) / 0x7c;
    local_4 = 0;
    if (param_2 < uVar4) {
      FUN_00754ff0((int *)&local_94,puVar1 + param_2 * -0x3e,puVar1,(int)puVar1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 0x7c;
      FUN_00757fb0(param_1,puVar1 + param_2 * -0x3e,puVar1);
      FUN_007664b0(param_1,param_1 + param_2 * 0x3e,local_88);
    }
    else {
      UninitializedFillRec7c_365230(puVar1,param_2 - uVar4,local_88);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - uVar4) * 0x7c;
      FUN_00754ff0((int *)&local_94,param_1,puVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 0x7c;
      FUN_007664b0(param_1,puVar1,local_88);
    }
    local_4 = 0xffffffff;
    FUN_0041f2d0((int)local_88);
  }
  ExceptionList = local_c;
  return;
}
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00767590 @ 0x00767590 (SporeApp(V2).c:522986) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00767590_ghidra(int *param_1, int *param_2, uint param_3_)
{
  GHIDRA_FRAME(0x18);
  undefined1 param_3 = (undefined1)param_3_;
  extern uint LAB_00766940();
  extern uint LAB_0121302a();
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *unaff_ESI;
#define auStack_18 GHIDRA_FARR(undefined4, [2], 0x18)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121302a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_10 = (int *)DoAllocateBuckets_e68c90(0x1c,"Graphics",0);
  local_4 = 0;
  if (local_10 == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_007640c0(local_10);
  }
  local_4 = 0xffffffff;
  local_10 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar2 = (int *)piVar1[3];
  local_4 = 1;
  if (param_1 != piVar2) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    piVar1[3] = (int)param_1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = (int *)piVar1[4];
  if (param_2 != piVar2) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))((void *)(param_2));
    }
    piVar1[4] = (int)param_2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar1[5] = 0x4755bcf;
  *(undefined1 *)(piVar1 + 6) = param_3;
  (**(code **)(*param_2 + 0x20))((void *)(param_2));
  piVar2 = (int *)FUN_0068f4d0();
  auStack_18[0] = 0;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2), auStack_18);
  *unaff_ESI = &LAB_00766940;
  unaff_ESI[1] = auStack_18[0];
  unaff_ESI[6] = 0x80000000;
  FUN_0068f9b0(unaff_ESI,piVar1);
  FUN_006909b0((int)unaff_ESI);
  puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),1);
  if (unaff_ESI != (undefined4 *)0x0) {
    FUN_00690120((int)unaff_ESI);
  }
  puStack_8 = (undefined1 *)0xffffffff;
  uVar3 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  ExceptionList = local_10;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef auStack_18
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00767700 @ 0x00767700 (SporeApp(V2).c:523061) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00767700_ghidra(void *this, uint param_1, undefined4 *param_2)
{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 2;
  if (uVar1 < param_1) {
    return (undefined4)FUN_004cea40(this,_Src,param_1 - uVar1,param_2);
  }
  _Dst = (void *)(*(int *)this + param_1 * 4);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 2) * -4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00767760 @ 0x00767760 (SporeApp(V2).c:523082)
void FUN_00767760(void *this, uint param_1)
{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 2;
  if (uVar1 < param_1) {
    uVar1 = param_1 - uVar1;
    param_1 = 0;
    FUN_00766950(this,_Src,uVar1,&param_1);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 4);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_007677c0 @ 0x007677c0 (SporeApp(V2).c:523110) [ci_lift, code_label, frame, ramvar, regvars, stackref, vcall_this]
uint FUN_007677c0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_007646f0();
  extern uint LAB_00767320();
  extern uint LAB_01212e18();
  extern undefined4 _DAT_00000000;
  extern undefined4 _DAT_00000004;
  undefined4 stack0xffffffe4;
  extern undefined4 uRam00000018;
  void *pvVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *unaff_EBX;
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  puStack_4 = (undefined4 *)0xffffffff;
  puStack_8 = &LAB_01212e18;
  local_c = ExceptionList;
  if (param_1[6] != 0x2f4e681c) {
    return (uint)ExceptionList & 0xffffff00;
  }
  ExceptionList = &local_c;
  param_1[0x3f] = 4;
  piVar3 = param_1 + 0x19;
  param_1[0x17] = (int)piVar3;
  param_1[0x14] = (int)piVar3;
  param_1[0x13] = (int)piVar3;
  param_1[0x15] = (int)(param_1 + 0x29);
  piVar3 = param_1 + 0x2f;
  param_1[0x2d] = (int)piVar3;
  param_1[0x2a] = (int)piVar3;
  param_1[0x29] = (int)piVar3;
  param_1[0x2b] = (int)(param_1 + 0x3f);
  piVar3 = (int *)FUN_0068f4d0();
  local_10 = piVar3;
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
  pvStack_14 = (void *)0x0;
  puStack_4 = (undefined4 *)&DAT_00000001;
  piVar4 = (int *)FUN_0068f4d0();
  pvVar1 = pvStack_14;
  if (pvStack_14 != (void *)0x0) {
    pvStack_14 = (void *)0x0;
    FUN_00690120((int)pvVar1);
  }
  cVar2 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4), &pvStack_14);
  if (cVar2 != '\0') {
    puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),2);
    piVar4 = (int *)FUN_0068f4d0();
    cVar2 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4), &stack0xffffffe4);
    if (cVar2 != '\0') {
      _DAT_00000000 = &LAB_00767320;
      uRam00000018 = 4;
      _DAT_00000004 = param_1;
      FUN_0068f9b0((void *)0x0,param_1);
      FUN_006909b0(0);
      *unaff_EBX = &LAB_007646f0;
      unaff_EBX[1] = param_1;
      unaff_EBX[6] = 1;
      FUN_0068f9b0(unaff_EBX,param_1);
      FUN_00691380(unaff_EBX,0);
      FUN_006909b0((int)unaff_EBX);
      *puStack_4 = unaff_EBX;
      local_c = (void *)0xffffffff;
      uVar6 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
      ExceptionList = pvStack_14;
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    GHIDRA_PART(uchar, local_c, 0) = 1;
    if (unaff_EBX != (undefined4 *)0x0) {
      FUN_00690120((int)unaff_EBX);
    }
    local_c = (void *)0xffffffff;
    uVar5 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    ExceptionList = pvStack_14;
    return uVar5 & 0xffffff00;
  }
  puStack_8 = (undefined1 *)((uint)GHIDRA_PART(uint3, puStack_8, 1) << 8);
  if (iStack_18 != 0) {
    FUN_00690120(iStack_18);
  }
  puStack_8 = (undefined1 *)0xffffffff;
  uVar5 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
  ExceptionList = local_10;
  return uVar5 & 0xffffff00;
}
#undef iStack_18
#undef pvStack_14
#undef local_10
#undef local_c
#undef puStack_8
#undef puStack_4

// FUN_007679f0 @ 0x007679f0 (SporeApp(V2).c:523200) [code_label, frame, regvars, vcall_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
int FUN_007679f0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_0121305a();
  undefined4 *puVar1;
  int *piVar2;
  bool bVar3;
  uint3 extraout_var;
  uint3 uVar9;
  uint3 extraout_var_00;
  int *piVar4;
  undefined3 extraout_var_01;
  int iVar5;
  undefined4 *puVar6;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar10;
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FARR(undefined4, [3], 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121305a;
  local_c = ExceptionList;
  piVar4 = param_2 + 2;
  ExceptionList = &local_c;
  local_2c = piVar4;
  bVar3 = FUN_0093a6c0(param_1,&param_1,4);
  uVar9 = extraout_var;
  if ((!bVar3) || (bVar3 = FUN_0093a890(piVar2,4,(int)param_1), uVar9 = extraout_var_00, !bVar3)) {
    ExceptionList = local_c;
    return (uint)uVar9 << 8;
  }
  param_2 = (int *)0x0;
  piVar4 = (int *)FUN_00767700(piVar4,(uint)param_1,&param_2);
  param_2 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    do {
      puVar6 = (undefined4 *)0x0;
      bVar3 = FUN_0093a6c0(piVar2,&local_30,4);
      uVar8 = CONCAT31(extraout_var_01,bVar3);
      if (!bVar3) {
LAB_00767c5d: ;
        ExceptionList = local_c;
        return uVar8 & 0xffffff00;
      }
      if (local_30 == 0x20d) {
        local_28 = (undefined4 *)DoAllocateBuckets_e68c90(0x70,"Editor",0);
        local_4 = 0;
        if (local_28 != (undefined4 *)0x0) {
          puVar6 = FUN_0040d010(local_28);
        }
        local_4 = 0xffffffff;
        bVar3 = FUN_0093a6c0(piVar2,&local_34,4);
        uVar8 = CONCAT31(extraout_var_02,bVar3);
        if ((!bVar3) || (uVar8 = local_34, 6 < local_34)) goto LAB_00767c5d;
        uVar10 = 0;
        puVar6[3] = local_34;
        puVar1 = puVar6;
        if (local_34 != 0) {
          do {
            bVar3 = FUN_0093a6c0(piVar2,puVar1 + 4,0x10);
            uVar8 = CONCAT31(extraout_var_03,bVar3);
            if (!bVar3) goto LAB_00767c5d;
            local_24 = 0;
            local_20 = 0;
            local_1c = 0;
            bVar3 = FUN_0093a6c0(piVar2,&local_24,4);
            uVar8 = CONCAT31(extraout_var_04,bVar3);
            if (!bVar3) goto LAB_00767c5d;
            bVar3 = FUN_0093a6c0(piVar2,&local_1c,4);
            uVar8 = CONCAT31(extraout_var_05,bVar3);
            if (!bVar3) goto LAB_00767c5d;
            puVar7 = (undefined4 *)FUN_007633a0(local_18,&local_24);
            local_24 = *puVar7;
            local_20 = puVar7[1];
            local_1c = puVar7[2];
            piVar4 = (int *)FUN_0067dd60();
            iVar5 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4), local_24,local_1c,4);
            FUN_00576650(puVar1 + 5,iVar5);
            uVar10 = uVar10 + 1;
            puVar1 = puVar1 + 4;
          } while (uVar10 < local_34);
        }
        *(undefined4 **)(*local_2c + (int)param_2 * 4) = puVar6;
      }
      else {
        iVar5 = FUN_00778050((ushort)local_30);
        piVar4 = FUN_009289f0(DAT_016c8b44,iVar5 + 0xc,0);
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          *(short *)(piVar4 + 1) = (short)local_30;
          *piVar4 = (int)&PTR_FUN_013ef094;
          *(short *)((int)piVar4 + 6) = (short)iVar5;
          piVar4[2] = (int)(piVar4 + 3);
        }
        bVar3 = FUN_0093a6c0(piVar2,piVar4[2],iVar5);
        if (!bVar3) {
          uVar8 = (**(code **)*piVar4)((void *)(piVar4), 1);
          goto LAB_00767c5d;
        }
        *(int **)(*local_2c + (int)param_2 * 4) = piVar4;
      }
      piVar4 = (int *)((int)param_2 + 1);
      param_2 = piVar4;
    } while (piVar4 < param_1);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00767c80 @ 0x00767c80 (SporeApp(V2).c:523327) [code_label, frame, regvars, vcall_this]
int FUN_00767c80(int *param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01213080();
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint3 uVar7;
  int *piVar5;
  int *piVar6;
  int iVar8;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213080;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(param_2 + 8) = *param_3;
  *(undefined4 *)(param_2 + 0xc) = param_3[1];
  *(undefined4 *)(param_2 + 0x10) = param_3[2];
  cVar4 = FUN_0093a780(param_1,&local_10,1,0);
  uVar7 = extraout_var;
  if (((cVar4 == '\0') || (local_10 != 1)) ||
     (cVar4 = FUN_0093a780(param_1,(uint *)&local_14,1,0), uVar7 = extraout_var_00, cVar4 == '\0'))
  {
    ExceptionList = local_c;
    return (uint)uVar7 << 8;
  }
  iVar8 = 0;
  if (0 < (int)local_14) {
    do {
      local_18 = (undefined4 *)0x0;
      local_4 = 0;
      piVar5 = (int *)FUN_0071f8f0(param_1,&local_18);
      if ((char)piVar5 == '\0') {
        local_4 = 0xffffffff;
        if (local_18 != (undefined4 *)0x0) {
          piVar5 = local_18 + 1;
          LOCK();
          iVar8 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar8 == 1) {
            LOCK();
            *piVar5 = 1;
            UNLOCK();
            if (local_18 != (undefined4 *)0x0) {
              piVar5 = (int *)(**(code **)*local_18)((void *)(local_18), 1);
            }
          }
        }
        goto LAB_00767ead;
      }
      FUN_0041ef20((void *)(param_2 + 0x18),(int *)&local_18);
      local_4 = 0xffffffff;
      if (local_18 != (undefined4 *)0x0) {
        piVar5 = local_18 + 1;
        LOCK();
        iVar2 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar2 == 1) {
          LOCK();
          *piVar5 = 1;
          UNLOCK();
          if (local_18 != (undefined4 *)0x0) {
            (**(code **)*local_18)((void *)(local_18), 1);
          }
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)local_14);
  }
  iVar8 = 0;
  piVar5 = local_14;
  if (0 < (int)local_14) {
    do {
      iVar2 = *(int *)(*(int *)(param_2 + 0x18) + iVar8 * 4);
      piVar5 = (int *)FUN_0071ddc0(iVar2,0x15,0,6,8);
      if (-1 < (int)piVar5) {
        puVar1 = (undefined4 *)((int)piVar5 * 0x20 + 0x10 + *(int *)(iVar2 + 8));
        local_1c = (int *)0x0;
        local_4 = 1;
        piVar6 = (int *)FUN_0067dd70();
        piVar5 = local_1c;
        if (local_1c != (int *)0x0) {
          local_1c = (int *)0x0;
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
        piVar5 = (int *)(**(code **)(*piVar6 + 0x48))((void *)(piVar6), param_1,*puVar1,puVar1[1],&local_1c,param_3);
        if ((int)piVar5 < 0) {
          local_4 = 0xffffffff;
          if (local_1c != (int *)0x0) {
            piVar5 = (int *)(**(code **)(*local_1c + 4))((void *)(local_1c));
          }
LAB_00767ead: ;
          ExceptionList = local_c;
          return (uint)piVar5 & 0xffffff00;
        }
        if (local_1c != (int *)0x0) {
          piVar5 = (int *)FUN_00714050(local_1c,(int *)puVar1[3]);
          piVar3 = local_1c;
          piVar6 = (int *)puVar1[3];
          if (local_1c != piVar6) {
            if (local_1c != (int *)0x0) {
              piVar5 = (int *)(**(code **)*local_1c)((void *)(local_1c));
            }
            puVar1[3] = piVar3;
            if (piVar6 != (int *)0x0) {
              piVar5 = (int *)(**(code **)(*piVar6 + 4))((void *)(piVar6));
            }
          }
        }
        local_4 = 0xffffffff;
        if (local_1c != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*local_1c + 4))((void *)(local_1c));
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)local_14);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)piVar5 >> 8),1);
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00767ee0 @ 0x00767ee0 (SporeApp(V2).c:523462) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00767ee0_ghidra(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x80);
  extern uint LAB_00767ff7();
  extern uint LAB_0120eaf8();
  undefined4 stack0xffffffa8;
  undefined4 stack0xffffffac;
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  code *pcVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  uint *this;
  undefined1 unaff_DI;
  int *piVar9;
  float10 fVar10;
  undefined4 *puVar11;
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define puStack_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define puStack_78 GHIDRA_FVAR(uint *, 0x78)
#define puStack_74 GHIDRA_FVAR(undefined1 *, 0x74)
#define puStack_70 GHIDRA_FVAR(uint *, 0x70)
#define uStack_6c GHIDRA_FVAR(uint, 0x6c)
#define puStack_68 GHIDRA_FVAR(undefined *, 0x68)
  undefined1 *puVar12;
#define puStack_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined1 *, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint *, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined1 *, 0x3c)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define cStack_28 GHIDRA_FVAR(char, 0x28)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
#define uStack_3 GHIDRA_FVAR(undefined3, 0x3)
  
  uStack_4 = 0xff;
  uStack_3 = 0xffffff;
  puStack_8 = &LAB_0120eaf8;
  pvStack_c = ExceptionList;
  this = *(uint **)(param_1 + 0x18);
  ExceptionList = &pvStack_c;
  local_40 = this;
  iVar3 = (**(code **)(*param_2 + 0xc))((void *)(param_2));
  piVar9 = (int *)0x0;
  if (iVar3 == 0x347223d2) {
    puStack_68 = (undefined *)0x767f29;
    fVar10 = FUN_0093bab0((int)param_2,1);
    if (fVar10 == (float10)1) {
      bVar1 = *(byte *)((int)this + 0x11);
      iVar3 = 0;
      param_1 = 400;
      if (bVar1 != 0) {
        do {
          puStack_68 = (undefined *)0x767f58;
          iVar4 = FUN_011f0000(this,(byte)iVar3);
          param_1 = param_1 + iVar4;
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)(uint)bVar1);
      }
      iVar3 = (**(code **)(*param_2 + 0x1c))((void *)(param_2));
      puStack_68 = (undefined *)0x767f79;
      FUN_0093c130(param_2,iVar3 + param_1);
      piVar9 = param_2;
    }
    else {
      piVar9 = (int *)0x0;
    }
  }
  puVar12 = &DAT_00000004;
  puStack_68 = &DAT_0140dfdc;
  uStack_6c = 0x767f8e;
  (**(code **)(*param_2 + 0x38))((void *)(param_2));
  uStack_34 = (uint)(ushort)this[3];
  uStack_30 = (uint)*(ushort *)((int)this + 0xe);
  uStack_44 = (uint)*(byte *)((int)this + 0x11);
  uVar2 = this[1];
  uStack_2c = *this;
  puVar7 = (undefined1 *)((-(uint)((uVar2 >> 0xc & 1) != 0) & 5) + 1);
  if ((uVar2 >> 0xc & 1) == 0) {
    uStack_38 = 0;
  }
  else {
    uStack_38 = (uint)*(byte *)((int)this + 0x12);
    uStack_4 = 1;
    if (((byte)uVar2 & 0xf) == 9) goto LAB_00767ff7;
  }
  uStack_4 = 0;
LAB_00767ff7: ;
  local_40 = (uint *)(uVar2 & 0xfffffffe);
  uStack_6c = 4;
  puStack_70 = &uStack_34;
  puStack_74 = (undefined1 *)0x76800f;
  puStack_3c = puVar7;
  (**(code **)(*param_2 + 0x38))((void *)(param_2));
  puStack_74 = &DAT_00000004;
  puStack_78 = &uStack_38;
  puStack_7c = (undefined4 *)0x768020;
  (**(code **)(*param_2 + 0x38))((void *)(param_2));
  puStack_7c = (undefined4 *)&DAT_00000004;
  uStack_80 = &stack0xffffffac;
  (**(code **)(*param_2 + 0x38))((void *)(param_2));
  (**(code **)(*param_2 + 0x38))((void *)(param_2), &stack0xffffffa8,4);
  (**(code **)(*param_2 + 0x38))((void *)(param_2), &puStack_4c,4);
  puStack_50 = (undefined4 *)0x0;
  puStack_4c = (undefined1 *)0x0;
  uStack_48 = 0;
  uStack_34 = 0;
  puStack_78 = (uint *)0x0;
  if (uStack_6c != 0) {
    do {
      puStack_7c = (undefined4 *)FUN_011f0000(this,(byte)puStack_78);
      (**(code **)(*param_2 + 0x38))((void *)(param_2), &puStack_7c,4);
      puStack_74 = (undefined1 *)0x0;
      if (puVar7 != (undefined1 *)0x0) {
        do {
          if (piVar9 == (int *)0x0) {
            if (puStack_4c + -(int)puStack_50 < puStack_7c) {
              uStack_80 = (undefined1 *)((uint)uStack_80 & 0xffffff);
              FUN_004c10e0(&puStack_50,puStack_4c,
                           (uint)(((int)puStack_50 - (int)puStack_4c) + (int)puStack_7c),
                           (byte *)((int)&uStack_80 + 3));
              puVar8 = puStack_50;
              puVar7 = puVar12;
            }
            else {
              puVar5 = (undefined1 *)((int)puStack_50 + (int)puStack_7c);
              memcpy(puVar5,puStack_4c,0);
              puVar8 = puStack_50;
              puVar7 = puVar12;
              puStack_4c = puVar5;
            }
          }
          else {
            iVar3 = (**(code **)(*piVar9 + 0x24))((void *)(piVar9), 0);
            puVar7 = uStack_80 + iVar3;
            puVar5 = (undefined1 *)(**(code **)(*piVar9 + 0x1c))((void *)(piVar9));
            if (puVar5 < puVar7) {
              (**(code **)(*piVar9 + 0x20))((void *)(piVar9), puVar7);
            }
            iVar4 = FUN_0093ba70((int)piVar9);
            puVar8 = (undefined4 *)(iVar4 + iVar3);
            puVar7 = puVar12;
          }
          if (cStack_28 != '\0') {
            *(undefined1 *)((int)puStack_70 + 0x12) = GHIDRA_PART(uchar, puStack_74, 0);
          }
          if ((char)uStack_2c == '\0') {
            FUN_011f0440(puStack_70,puVar8,puStack_7c,(byte)puStack_78);
          }
          else {
            FUN_00763b80((int)puStack_70,puVar8,puStack_7c,(byte)puStack_78);
          }
          if (piVar9 == (int *)0x0) {
            pcVar6 = *(code **)(*param_2 + 0x38);
            puVar11 = puStack_7c;
          }
          else {
            pcVar6 = *(code **)(*piVar9 + 0x28);
            puVar8 = puStack_7c;
            puVar11 = (undefined4 *)&DAT_00000001;
          }
          (*pcVar6)(puVar8,puVar11);
          puStack_74 = puStack_74 + 1;
          this = puStack_70;
          puVar12 = puVar7;
        } while (puStack_74 < puVar7);
      }
      puStack_78 = (uint *)((int)puStack_78 + 1);
    } while (puStack_78 < uStack_6c);
  }
  if (cStack_28 != '\0') {
    *(undefined1 *)((int)this + 0x12) = unaff_DI;
  }
  if ((puStack_50 != (undefined4 *)0x0) && (puStack_50[-1] != 0)) {
    puStack_50 = (undefined4 *)FUN_00f47380((int)puStack_50);
  }
  ExceptionList = puStack_3c;
  return CONCAT31((int3)((uint)puStack_50 >> 8),1);
}
#undef uStack_80
#undef puStack_7c
#undef puStack_78
#undef puStack_74
#undef puStack_70
#undef uStack_6c
#undef puStack_68
#undef puStack_50
#undef puStack_4c
#undef uStack_48
#undef uStack_44
#undef local_40
#undef puStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef cStack_28
#undef pvStack_c
#undef puStack_8
#undef uStack_4
#undef uStack_3

// FUN_00768200 @ 0x00768200 (SporeApp(V2).c:523649)
void FUN_00768200(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x34];
  if (iVar1 != 0) {
    if (iVar1 == 5) {
      FUN_007642c0((int)param_1);
      param_1[0x34] = 0;
      return;
    }
    FUN_007668c0(param_1,iVar1);
    param_1[0x34] = 0;
  }
  return;
}

// FUN_00768240 @ 0x00768240 (SporeApp(V2).c:523669) [code_label, regvars]
int * FUN_00768240(void *this, uint param_1)
{
  extern uint LAB_01212a18();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x18;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x98;
  local_4 = 0;
  FUN_00767760(this,param_1);
  ExceptionList = local_c;
  return this;
}

// FUN_007682a0 @ 0x007682a0 (SporeApp(V2).c:523693) [code_label, frame, regvars]
void FUN_007682a0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_0121309b();
  undefined2 *puVar1;
#define local_88 GHIDRA_FARR(undefined1, [124], 0x88)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121309b;
  local_c = ExceptionList;
  if ((uint)(((int)*(ushort **)((int)this + 4) - *(int *)this) / 0x7c) < param_1) {
    ExceptionList = &local_c;
    puVar1 = FUN_00764760(local_88,0);
    local_4 = 0;
    FUN_00767350(this,*(ushort **)((int)this + 4),
                 param_1 - ((int)*(ushort **)((int)this + 4) - *(int *)this) / 0x7c,puVar1);
    local_4 = 0xffffffff;
    FUN_0041f2d0((int)local_88);
  }
  else {
    ExceptionList = &local_c;
    FUN_00700670(this,(void *)(param_1 * 0x7c + *(int *)this),*(ushort **)((int)this + 4));
  }
  ExceptionList = local_c;
  return;
}
#undef local_88
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00768530 @ 0x00768530 (SporeApp(V2).c:523823)
int FUN_00768530(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 8);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  return iVar1 + 1;
}

// FUN_00768540 @ 0x00768540 (SporeApp(V2).c:523839) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_00768540_ghidra(undefined4 *param_1)
{
  extern uint LAB_012131a8();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012131a8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140e144;
  param_1[1] = &PTR_LAB_0140e140;
  iVar1 = param_1[0x67];
  local_4 = 7;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_004b5440(param_1 + 0x41);
  GHIDRA_PART(uchar, local_4, 0) = 6;
  if ((int *)param_1[0x40] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x40] + 4))();
  }
  iVar1 = param_1[0x3f];
  GHIDRA_PART(uchar, local_4, 0) = 5;
  if (iVar1 != 0) {
    if (iVar1 == 5) {
      FUN_007642c0((int)(param_1 + 0xb));
    }
    else {
      FUN_007668c0(param_1 + 0xb,iVar1);
    }
    param_1[0x3f] = 0;
  }
  GHIDRA_PART(uchar, local_4, 0) = 4;
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 8))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 3;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00768650 @ 0x00768650 (SporeApp(V2).c:523900) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00768650_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x1470);
  extern uint LAB_012131f3();
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
#define local_146c GHIDRA_FVAR(uint, 0x146c)
#define local_1468 GHIDRA_FVAR(int *, 0x1468)
#define uStack_1464 GHIDRA_FVAR(uint, 0x1464)
#define local_1460 GHIDRA_FVAR(int, 0x1460)
#define local_145c GHIDRA_FVAR(uint, 0x145c)
#define local_1458 GHIDRA_FVAR(void *, 0x1458)
#define local_1454 GHIDRA_FARR(int, [4], 0x1454)
#define local_1444 GHIDRA_FVAR(int *, 0x1444)
#define local_1440 GHIDRA_FVAR(undefined1 *, 0x1440)
#define local_143c GHIDRA_FVAR(undefined1 *, 0x143c)
#define local_1438 GHIDRA_FVAR(undefined1 *, 0x1438)
#define local_1430 GHIDRA_FVAR(undefined1 *, 0x1430)
#define local_1420 GHIDRA_FARR(undefined1, [5116], 0x1420)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [4], 0x20)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_012131f3;
  local_1c = ExceptionList;
  uStack_24 = 0x768676;
  ExceptionList = &local_1c;
  bVar2 = FUN_0093a6c0(param_1,&local_146c,4);
  local_1440 = (undefined1 *)CONCAT31(extraout_var,bVar2);
  if (bVar2) {
    bVar2 = FUN_0093a890(param_1,0x38,local_146c);
    local_1440 = (undefined1 *)CONCAT31(extraout_var_00,bVar2);
    if (bVar2) {
      piVar5 = (int *)(param_2 + 0x108);
      local_1444 = piVar5;
      FUN_007682a0(piVar5,local_146c);
      local_1440 = local_1420;
      local_1438 = local_20;
      local_14 = 0;
      local_145c = 0;
      local_143c = local_1440;
      local_1430 = local_1440;
      if (local_146c != 0) {
        local_1460 = 0;
        do {
          iVar6 = *piVar5 + local_1460;
          bVar2 = FUN_0093a6c0(param_1,iVar6,0x38);
          if (((!bVar2) || (bVar2 = FUN_0093a6c0(param_1,iVar6 + 0x38,0x38), !bVar2)) ||
             (bVar2 = FUN_0093a6c0(param_1,iVar6 + 0x70,4), !bVar2)) {
LAB_00768967: ;
            if ((local_1440 != (undefined1 *)0x0) && (local_1440 != local_1430)) {
              local_1440 = (undefined1 *)FUN_00f47380((int)local_1440);
            }
            goto LAB_0076897e;
          }
          local_1454[1] = 0;
          local_1454[2] = 0;
          local_1454[3] = 0;
          bVar2 = FUN_0093a6c0(param_1,local_1454 + 1,0xc);
          if (!bVar2) goto LAB_00768967;
          if (local_1454[2] == -1) {
            piVar5 = *(int **)(iVar6 + 0x74);
            if (piVar5 != (int *)0x0) {
              *(undefined4 *)(iVar6 + 0x74) = 0;
              (**(code **)(*piVar5 + 4))((void *)(piVar5));
            }
          }
          else {
            local_1468 = (int *)0x0;
            GHIDRA_PART(uchar, local_14, 0) = 1;
            puVar4 = (undefined4 *)FUN_0067dcd0();
            uVar10 = 0;
            uVar9 = 0;
            local_1458 = (void *)*puVar4;
            uVar8 = 0;
            uVar7 = 0;
            piVar5 = FUN_00a16f40((int *)&local_1468);
            cVar3 = (**(code **)((int)local_1458 + 0xc))
                              (local_1454 + 1,piVar5,uVar7,uVar8,uVar9,uVar10);
            if (cVar3 != '\0') {
              puVar4 = (undefined4 *)FUN_00576790((int *)&local_1468);
              FUN_004535d0((int *)(iVar6 + 0x74),puVar4);
              iVar1 = *(int *)(iVar6 + 0x74);
              if (iVar1 == 0) {
                local_14 = (uint)GHIDRA_PART(uint3, local_14, 1) << 8;
                if (local_1468 != (int *)0x0) {
                  (**(code **)(*local_1468 + 4))((void *)(local_1468));
                }
                goto LAB_00768967;
              }
              FUN_006ac040(2,iVar1);
            }
            local_14 = (uint)GHIDRA_PART(uint3, local_14, 1) << 8;
            if (local_1468 != (int *)0x0) {
              (**(code **)(*local_1468 + 4))((void *)(local_1468));
            }
          }
          bVar2 = FUN_0093a6c0(param_1,local_1454,4);
          if (!bVar2) goto LAB_00768967;
          puVar4 = *(undefined4 **)(iVar6 + 0x78);
          if (puVar4 != (undefined4 *)0x0) {
            *(undefined4 *)(iVar6 + 0x78) = 0;
            iVar1 = puVar4[1];
            puVar4[1] = iVar1 + -1;
            if (iVar1 + -1 == 0) {
              puVar4[1] = 1;
              (**(code **)*puVar4)((void *)(puVar4), 1);
            }
          }
          if (local_1454[0] != 0) {
            bVar2 = FUN_0093a6c0(param_1,&uStack_1464,4);
            if ((bVar2) && (bVar2 = FUN_0093a890(param_1,0xa0,uStack_1464), bVar2)) {
              FUN_00767290(&local_1440,uStack_1464);
              bVar2 = FUN_0093a6c0(param_1,local_1440,uStack_1464 * 0xa0);
              if (bVar2) {
                local_1458 = (void *)DoAllocateBuckets_e68c90(0x10,"RenderAsset",0);
                GHIDRA_PART(uchar, local_14, 0) = 2;
                if (local_1458 == (void *)0x0) {
                  puVar4 = (undefined4 *)0x0;
                }
                else {
                  puVar4 = FUN_007003a0(local_1458,(int)local_1440,uStack_1464);
                }
                local_14 = (uint)GHIDRA_PART(uint3, local_14, 1) << 8;
                FUN_0041cc60((undefined4 *)(iVar6 + 0x78),(int)puVar4);
                goto LAB_00768909;
              }
            }
            goto LAB_00768967;
          }
LAB_00768909: ;
          local_1460 = local_1460 + 0x7c;
          local_145c = local_145c + 1;
          piVar5 = local_1444;
        } while (local_145c < local_146c);
      }
      if ((local_1440 != (undefined1 *)0x0) && (local_1440 != local_1430)) {
        local_1440 = (undefined1 *)FUN_00f47380((int)local_1440);
      }
      ExceptionList = local_1c;
      return CONCAT31((int3)((uint)local_1440 >> 8),1);
    }
  }
LAB_0076897e: ;
  ExceptionList = local_1c;
  return (uint)local_1440 & 0xffffff00;
}
#undef local_146c
#undef local_1468
#undef uStack_1464
#undef local_1460
#undef local_145c
#undef local_1458
#undef local_1454
#undef local_1444
#undef local_1440
#undef local_143c
#undef local_1438
#undef local_1430
#undef local_1420
#undef uStack_24
#undef local_20
#undef local_1c
#undef puStack_18
#undef local_14

// FUN_007689a0 @ 0x007689a0 (SporeApp(V2).c:524062) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_007689a0_ghidra(undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x2d8);
  extern uint LAB_00768f77();
  extern uint LAB_01213221();
  undefined4 stack0xfffffd28;
  undefined4 stack0xfffffd4c;
  undefined4 stack0xfffffd6c;
  undefined4 stack0xfffffd70;
  int iVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint unaff_EBX;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
#define puStack_2d4 GHIDRA_FVAR(uint *, 0x2d4)
#define iStack_2d0 GHIDRA_FVAR(int, 0x2d0)
#define piStack_2cc GHIDRA_FVAR(int *, 0x2cc)
#define ppuStack_2c8 GHIDRA_FVAR(undefined4 **, 0x2c8)
#define piStack_2c4 GHIDRA_FVAR(int *, 0x2c4)
#define uStack_2c0 GHIDRA_FVAR(undefined4, 0x2c0)
#define uStack_2bc GHIDRA_FVAR(uint, 0x2bc)
#define uStack_2b8 GHIDRA_FVAR(uint, 0x2b8)
  int *piVar15;
#define piStack_2a4 GHIDRA_FVAR(int *, 0x2a4)
#define uStack_2a0 GHIDRA_FVAR(uint, 0x2a0)
#define iStack_28c GHIDRA_FVAR(int, 0x28c)
#define aiStack_288 GHIDRA_FARR(int, [2], 0x288)
#define uStack_280 GHIDRA_FVAR(undefined4, 0x280)
#define puStack_274 GHIDRA_FVAR(undefined4 *, 0x274)
#define puStack_270 GHIDRA_FVAR(undefined4 *, 0x270)
#define puStack_26c GHIDRA_FVAR(undefined1 *, 0x26c)
#define puStack_264 GHIDRA_FVAR(undefined4 *, 0x264)
#define auStack_25c GHIDRA_FARR(undefined4, [32], 0x25c)
#define auStack_1dc GHIDRA_FARR(undefined1, [48], 0x1dc)
#define puStack_1ac GHIDRA_FVAR(undefined4 *, 0x1ac)
#define puStack_1a8 GHIDRA_FVAR(undefined4 *, 0x1a8)
#define puStack_1a4 GHIDRA_FVAR(undefined4 *, 0x1a4)
#define uStack_198 GHIDRA_FVAR(undefined4, 0x198)
#define auStack_194 GHIDRA_FARR(undefined4, [69], 0x194)
#define pvStack_80 GHIDRA_FVAR(void *, 0x80)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define auStack_14 GHIDRA_FARR(undefined4, [2], 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iStack_4 = -1;
  puStack_8 = &LAB_01213221;
  pvStack_c = ExceptionList;
  uStack_2a0 = 4;
  piStack_2a4 = (int *)&DAT_0140dfd8;
  ExceptionList = &pvStack_c;
  (**(code **)(*param_2 + 0x38))((void *)(param_2));
  iVar3 = iStack_4;
  puVar7 = auStack_194;
  puStack_1a4 = auStack_14;
  uStack_198 = 0;
  uVar9 = (*(int *)(iStack_4 + 0x10c) - *(int *)(iStack_4 + 0x108)) / 0x7c;
  pvStack_c = (void *)0x0;
  puStack_1ac = puVar7;
  puStack_1a8 = puVar7;
  if (uVar9 != 0) {
    iVar12 = 0;
    puVar8 = puVar7;
    do {
      iVar1 = *(int *)(*(int *)(iVar3 + 0x108) + iVar12 + 0x74);
      puVar7 = puVar8;
      if (iVar1 != 0) {
        if (puVar8 < puStack_1a4) {
          puStack_1a8 = puVar8 + 3;
          puVar7 = puStack_1a8;
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = *(undefined4 *)(iVar1 + 8);
            puVar8[1] = *(undefined4 *)(iVar1 + 0xc);
            puVar8[2] = *(undefined4 *)(iVar1 + 0x10);
          }
        }
        else {
          FUN_004e3e10(&puStack_1ac,puVar8,(undefined4 *)(iVar1 + 8));
          puVar7 = puStack_1a8;
        }
      }
      iVar12 = iVar12 + 0x7c;
      uVar9 = uVar9 - 1;
      puVar8 = puVar7;
    } while (uVar9 != 0);
  }
  iVar12 = *(int *)(iVar3 + 0x13c);
  puVar8 = puVar7;
  if (iVar12 != 0) {
    if (puVar7 < puStack_1a4) {
      puStack_1a8 = puVar7 + 3;
      puVar8 = puStack_1a8;
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = *(undefined4 *)(iVar12 + 8);
        puVar7[1] = *(undefined4 *)(iVar12 + 0xc);
        puVar7[2] = *(undefined4 *)(iVar12 + 0x10);
      }
    }
    else {
      FUN_004e3e10(&puStack_1ac,puVar7,(undefined4 *)(iVar12 + 8));
      puVar8 = puStack_1a8;
    }
  }
  uVar13 = 0;
  uVar9 = *(int *)(iVar3 + 0xbc) - *(int *)(iVar3 + 0xb8) >> 2;
  if (uVar9 != 0) {
    do {
      piVar5 = (int *)FUN_0067dd70();
      (**(code **)(*piVar5 + 0x34))((void *)(piVar5));
      piVar5 = (int *)FUN_0067dd70();
      uStack_2b8 = 1;
      uStack_2bc = 0x768b3d;
      (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
      uVar13 = uVar13 + 1;
      puVar8 = puStack_1a8;
    } while (uVar13 < uVar9);
  }
  uVar13 = ((int)puVar8 - (int)puStack_1ac) / 0xc;
  uStack_2b8 = 0x768b73;
  FUN_0093aa70(param_2,(uint *)&stack0xfffffd6c,1,0);
  uVar9 = ((int)puStack_1a8 - (int)puStack_1ac) / 0xc;
  if (uVar9 != 0) {
    iVar12 = 0;
    do {
      puVar7 = puStack_1ac;
      unaff_EBX = *(uint *)((int)puStack_1ac + iVar12);
      uStack_2b8 = 0x768bb8;
      cVar4 = FUN_0093aa70(param_2,(uint *)&stack0xfffffd70,1,0);
      if (cVar4 != '\0') {
        unaff_EBX = *(uint *)((int)puVar7 + iVar12 + 8);
        uStack_2b8 = 0x768bd5;
        cVar4 = FUN_0093aa70(param_2,(uint *)&stack0xfffffd70,1,0);
        if (cVar4 != '\0') {
          unaff_EBX = *(uint *)((int)puVar7 + iVar12 + 4);
          uStack_2b8 = 0x768bf2;
          FUN_0093aa70(param_2,(uint *)&stack0xfffffd70,1,0);
        }
      }
      iVar12 = iVar12 + 0xc;
      uVar9 = uVar9 - 1;
      uVar13 = 0;
    } while (uVar9 != 0);
  }
  pvStack_c = (void *)0xffffffff;
  if ((puStack_1ac != (undefined4 *)0x0) && (puStack_1ac[-1] != 0)) {
    FUN_00f47380((int)puStack_1ac);
  }
  aiStack_288[0] = *(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x18) >> 2;
  piVar15 = (int *)0x4;
  piVar5 = aiStack_288;
  (**(code **)(*param_2 + 0x38))((void *)(param_2));
  uVar9 = 0x18;
  uStack_2b8 = 0x768c53;
  (**(code **)(*param_2 + 0x38))((void *)(param_2));
  uStack_2b8 = 4;
  uStack_2bc = iVar3 + 0x134;
  uStack_2c0 = 0x768c65;
  (**(code **)(*param_2 + 0x38))((void *)(param_2));
  aiStack_288[0] = *(int *)(iVar3 + 0x44) - *(int *)(iVar3 + 0x40) >> 2;
  uStack_2c0 = 4;
  piStack_2c4 = aiStack_288;
  ppuStack_2c8 = (undefined4 **)0x768c82;
  (**(code **)(*param_2 + 0x38))((void *)(param_2));
  uVar10 = 0;
  if (unaff_EBX != 0) {
    do {
      puVar7 = *(undefined4 **)(*(int *)(iVar3 + 0x40) + uVar10 * 4);
      uVar13 = puVar7[5];
      ppuStack_2c8 = (undefined4 **)0x4;
      piStack_2cc = (int *)&stack0xfffffd6c;
      iStack_2d0 = 0x768cad;
      (**(code **)(*param_2 + 0x38))((void *)(param_2));
      uStack_2b8 = puVar7[2];
      iStack_2d0 = 4;
      puStack_2d4 = &uStack_2b8;
      (**(code **)(*param_2 + 0x38))((void *)(param_2));
      piStack_2c4 = (int *)rw_graphics_IndexBuffer_GetDepth((int)puVar7);
      (**(code **)(*param_2 + 0x38))((void *)(param_2), &piStack_2c4);
      FUN_011f4f20(puVar7,1,aiStack_288);
      uStack_2bc = aiStack_288[0];
      piStack_2c4 = (int *)((uint)((int)piStack_2cc * (int)ppuStack_2c8) >> 3);
      (**(code **)(*param_2 + 0x38))((void *)(param_2), &piStack_2c4,4);
      (**(code **)(*param_2 + 0x38))((void *)(param_2), piStack_2c4,piStack_2cc);
      ppuStack_2c8 = &puStack_270;
      piStack_2cc = (int *)0x768d34;
      FUN_011f4fd0(puVar7);
      uVar10 = uVar10 + 1;
    } while (uVar10 < unaff_EBX);
  }
  iStack_28c = *(int *)(iVar3 + 0x94) - *(int *)(iVar3 + 0x90) >> 2;
  ppuStack_2c8 = (undefined4 **)0x4;
  piStack_2cc = &iStack_28c;
  iStack_2d0 = 0x768d62;
  (**(code **)(*param_2 + 0x38))((void *)(param_2));
  uStack_2bc = 0;
  if (uVar13 != 0) {
    do {
      piVar2 = *(int **)(*(int *)(iVar3 + 0x90) + uStack_2bc * 4);
      uStack_2b8 = (uint)*(ushort *)(piVar2 + 3);
      *(byte *)((int)piVar2 + 0xe) = *(byte *)((int)piVar2 + 0xe) | 1;
      iStack_2d0 = 4;
      puStack_2d4 = &uStack_2b8;
      (**(code **)(*param_2 + 0x38))((void *)(param_2));
      uVar10 = 0;
      if (uStack_2b8 != 0) {
        puVar14 = (uint *)(piVar2 + 6);
        do {
          puStack_2d4 = puVar14;
          iStack_2d0 = 0xc;
          puVar14 = puStack_2d4;
          (**(code **)(*param_2 + 0x38))((void *)(param_2));
          uVar10 = uVar10 + 1;
          puVar14 = puVar14 + 3;
        } while (uVar10 < uStack_2b8);
      }
      iStack_2d0 = 0x768dd3;
      FUN_011f3220(piVar2);
      uStack_2bc = uStack_2bc + 1;
    } while (uStack_2bc < uVar13);
  }
  uStack_2a0 = *(int *)(iVar3 + 0x6c) - *(int *)(iVar3 + 0x68) >> 2;
  iStack_2d0 = 4;
  puStack_2d4 = &uStack_2a0;
  (**(code **)(*param_2 + 0x38))((void *)(param_2));
  piStack_2c4 = (int *)0x0;
  if (piVar15 != (int *)0x0) {
    do {
      piVar2 = *(int **)(*(int *)(iVar3 + 0x68) + (int)piStack_2c4 * 4);
      for (piVar6 = *(int **)(iVar3 + 0x90);
          (piVar6 != *(int **)(iVar3 + 0x94) && (*piVar6 != *piVar2)); piVar6 = piVar6 + 1) {
      }
      (**(code **)(*param_2 + 0x38))((void *)(param_2), &stack0xfffffd4c);
      ppuStack_2c8 = (undefined4 **)piVar2[3];
      (**(code **)(*param_2 + 0x38))((void *)(param_2), &ppuStack_2c8,4);
      piVar6 = (int *)FUN_011f3620(piVar2,1,(uint)*(byte *)(*piVar2 + 0xf) * piVar2[2],
                                   (uint)*(byte *)(*piVar2 + 0xf) * piVar2[3]);
      if (piVar6 != (int *)0x0) {
        piVar15 = piVar6;
        piStack_2a4 = piVar2;
      }
      piStack_2cc = (int *)((uint)*(byte *)(*piStack_2a4 + 0xf) * iStack_2d0);
      (**(code **)(*param_2 + 0x38))((void *)(param_2), &piStack_2cc,4);
      (**(code **)(*param_2 + 0x38))((void *)(param_2), uVar9,puStack_2d4);
      rw_graphics_VertexBuffer_Unlock((int)piVar2);
      piStack_2c4 = (int *)((int)piStack_2c4 + 1);
    } while (piStack_2c4 < piVar15);
  }
  uVar13 = 0;
  if (uStack_2b8 != 0) {
    do {
      for (piVar15 = *(int **)(iVar3 + 0x40);
          (piVar15 != *(int **)(iVar3 + 0x44) &&
          (*piVar15 != *(int *)(*(int *)(*(int *)(iVar3 + 0x18) + uVar13 * 4) + 8)));
          piVar15 = piVar15 + 1) {
      }
      (**(code **)(*param_2 + 0x38))((void *)(param_2), &stack0xfffffd4c);
      piVar15 = *(int **)(iVar3 + 0x68);
      piVar2 = *(int **)(iVar3 + 0x6c);
      piVar6 = piVar15;
      if (piVar15 == piVar2) {
LAB_00768f77: ;
        piStack_2cc = (int *)0xffffffff;
      }
      else {
        do {
          if ((int *)*piVar6 == piVar5) {
            if (piVar6 == piVar2) goto LAB_00768f77;
            piStack_2cc = (int *)((int)piVar6 - (int)piVar15 >> 2);
            goto LAB_00768f81;
          }
          piVar6 = piVar6 + 1;
        } while (piVar6 != piVar2);
        piStack_2cc = (int *)0xffffffff;
      }
LAB_00768f81: ;
      (**(code **)(*param_2 + 0x38))((void *)(param_2), &piStack_2cc,4);
      uVar13 = uVar13 + 1;
    } while (uVar13 < uStack_2b8);
  }
  puStack_274 = auStack_25c;
  puStack_26c = auStack_1dc;
  uStack_3c = 1;
  puStack_270 = puStack_274;
  puStack_264 = puStack_274;
  if (uStack_2b8 == 0) {
    memcpy(auStack_25c,auStack_25c,0);
    puStack_270 = puStack_270 + -((int)auStack_25c - (int)auStack_25c >> 2);
  }
  else {
    FUN_00766950(&puStack_274,auStack_25c,uStack_2b8,(undefined4 *)&stack0xfffffd4c);
  }
  uStack_3c = 2;
  piVar5 = (int *)FUN_0067dd70();
  puVar14 = *(uint **)(iVar3 + 0xb8);
  uVar13 = uStack_2b8;
  (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
  (**(code **)(*param_2 + 0x38))((void *)(param_2), uStack_280);
  piVar5 = (int *)FUN_0067dd70();
  (**(code **)(*piVar5 + 0x44))((void *)(piVar5), piStack_2cc,aiStack_288[0],param_2,iVar3 + 8);
  puStack_2d4 = (uint *)(*(int *)(iVar3 + 0xf8) - *(int *)(iVar3 + 0xf4) >> 2);
  if (puVar14 < puStack_2d4) {
    puStack_2d4 = puVar14;
  }
  (**(code **)(*param_2 + 0x38))((void *)(param_2), &puStack_2d4,4);
  puVar11 = (uint *)0x0;
  if (puVar14 != (uint *)0x0) {
    do {
      iVar12 = *(int *)(*(int *)(iVar3 + 0xf4) + (int)puVar11 * 4);
      piStack_2c4 = (int *)(uint)(iVar12 != 0);
      FUN_0093aa70(param_2,(uint *)&piStack_2c4,1,0);
      if (iVar12 != 0) {
        FUN_007656c0(param_2,iVar12);
      }
      puVar11 = (uint *)((int)puVar11 + 1);
    } while (puVar11 < puVar14);
  }
  (**(code **)(*param_2 + 0x38))((void *)(param_2), &stack0xfffffd28,4);
  uVar10 = 0;
  if (uVar13 != 0) {
    do {
      iVar12 = *(int *)(iVar3 + 0xe0) + uVar10 * 8;
      (**(code **)(*param_2 + 0x38))((void *)(param_2), iVar12,4);
      (**(code **)(*param_2 + 0x38))((void *)(param_2), iVar12 + 4,4);
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar13);
  }
  FUN_00764430(param_2,iVar3);
  iVar3 = *(int *)(iVar3 + 0x13c);
  uStack_2c0 = 0;
  uStack_2b8 = 0;
  uStack_2bc = 0xffffffff;
  if (iVar3 != 0) {
    uStack_2c0 = *(undefined4 *)(iVar3 + 8);
    uStack_2bc = *(undefined4 *)(iVar3 + 0xc);
    uStack_2b8 = *(uint *)(iVar3 + 0x10);
  }
  (**(code **)(*param_2 + 0x38))((void *)(param_2), &uStack_2c0,0xc);
  if ((uVar9 != 0) && (uVar9 != uStack_2a0)) {
    uVar9 = FUN_00f47380(uVar9);
  }
  ExceptionList = pvStack_80;
  return CONCAT31((int3)(uVar9 >> 8),1);
}
#undef puStack_2d4
#undef iStack_2d0
#undef piStack_2cc
#undef ppuStack_2c8
#undef piStack_2c4
#undef uStack_2c0
#undef uStack_2bc
#undef uStack_2b8
#undef piStack_2a4
#undef uStack_2a0
#undef iStack_28c
#undef aiStack_288
#undef uStack_280
#undef puStack_274
#undef puStack_270
#undef puStack_26c
#undef puStack_264
#undef auStack_25c
#undef auStack_1dc
#undef puStack_1ac
#undef puStack_1a8
#undef puStack_1a4
#undef uStack_198
#undef auStack_194
#undef pvStack_80
#undef uStack_3c
#undef auStack_14
#undef pvStack_c
#undef puStack_8
#undef iStack_4

// FUN_007691e0 @ 0x007691e0 (SporeApp(V2).c:524413)
undefined4 * FUN_007691e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00768540(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00769310 @ 0x00769310 (SporeApp(V2).c:524425) [ci_lift, code_label, frame, regvars, vcall_this]
bool FUN_00769310_ghidra(int *param_1, int param_2, int *param_3, uint param_4)
{
  GHIDRA_FRAME(0x100);
  extern uint LAB_0121326e();
  void *this;
  int iVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
#define local_fc GHIDRA_FVAR(uint, 0xfc)
#define local_f8 GHIDRA_FVAR(int *, 0xf8)
#define local_f4 GHIDRA_FVAR(uint, 0xf4)
#define local_f0 GHIDRA_FVAR(uint, 0xf0)
#define local_ec GHIDRA_FVAR(int *, 0xec)
#define local_e8 GHIDRA_FVAR(int *, 0xe8)
#define local_e4 GHIDRA_FVAR(int *, 0xe4)
#define local_e0 GHIDRA_FVAR(int *, 0xe0)
#define local_dc GHIDRA_FVAR(uint, 0xdc)
#define local_d8 GHIDRA_FVAR(uint, 0xd8)
#define local_d4 GHIDRA_FVAR(uint, 0xd4)
#define uStack_d0 GHIDRA_FVAR(uint, 0xd0)
#define local_cc GHIDRA_FVAR(int *, 0xcc)
#define piStack_c8 GHIDRA_FVAR(int *, 0xc8)
#define auStack_c4 GHIDRA_FARR(uint, [2], 0xc4)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define iStack_b8 GHIDRA_FVAR(int, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FARR(undefined4, [3], 0xb0)
#define local_a4 GHIDRA_FARR(int, [4], 0xa4)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121326e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  bVar2 = FUN_0093a6c0(param_1,&local_f4,4);
  if (!bVar2) {
    ExceptionList = local_c;
    return false;
  }
  bVar2 = FUN_0093a6c0(param_1,param_2 + 0x11c,0x18);
  if ((((!bVar2) || (bVar2 = FUN_0093a6c0(param_1,param_2 + 0x134,4), !bVar2)) ||
      (bVar2 = FUN_0093a6c0(param_1,&local_d4,4), !bVar2)) ||
     (bVar2 = FUN_0093a890(param_1,local_d4,1), !bVar2)) {
    ExceptionList = local_c;
    return false;
  }
  FUN_007658f0((void *)(param_2 + 0x40),local_d4);
  uVar10 = 0;
  if (local_d4 != 0) {
    do {
      bVar2 = FUN_0093a6c0(param_1,&local_cc,4);
      piVar4 = local_cc;
      if (!bVar2) {
        ExceptionList = local_c;
        return false;
      }
      bVar2 = FUN_0093a6c0(param_1,&local_f0,4);
      if (!bVar2) {
        ExceptionList = local_c;
        return false;
      }
      bVar2 = FUN_0093a6c0(param_1,&local_ec,4);
      if (!bVar2) {
        ExceptionList = local_c;
        return false;
      }
      bVar2 = FUN_0093a6c0(param_1,&local_fc,4);
      if (!bVar2) {
        ExceptionList = local_c;
        return false;
      }
      if ((local_ec != (int *)0x10) && (local_ec != (int *)0x20)) {
        ExceptionList = local_c;
        return false;
      }
      if (local_fc != (int)local_ec * local_f0 >> 3) {
        ExceptionList = local_c;
        return false;
      }
      bVar2 = FUN_0093a890(param_1,local_fc,1);
      if (!bVar2) {
        ExceptionList = local_c;
        return false;
      }
      piVar4 = FUN_00762c60((int *)(&DAT_015d07a8 + ((uint)local_ec >> 4) * 8),1,local_f0,8,piVar4,
                            param_3);
      local_f8 = piVar4;
      uVar5 = FUN_011f4f20(piVar4,2,local_b0);
      if (uVar5 == 0) {
        ExceptionList = local_c;
        return false;
      }
      bVar2 = FUN_0093a6c0(param_1,local_b0[0],local_fc);
      if (!bVar2) {
        FUN_011f4fd0(piVar4);
        FUN_00762a30(piVar4);
        ExceptionList = local_c;
        return false;
      }
      FUN_011f4fd0(piVar4);
      FUN_00700640((void *)(param_2 + 0x40),&local_f8);
      uVar10 = uVar10 + 1;
    } while (uVar10 < local_d4);
  }
  bVar2 = FUN_0093a6c0(param_1,&local_dc,4);
  if ((bVar2) && (bVar2 = FUN_0093a890(param_1,local_dc,1), bVar2)) {
    FUN_007658f0((void *)(param_2 + 0x90),local_dc);
    local_fc = 0;
    if (local_dc != 0) {
      do {
        bVar2 = FUN_0093a6c0(param_1,&local_ec,4);
        if (!bVar2) {
          ExceptionList = local_c;
          return false;
        }
        piVar4 = FUN_00761650((int)local_ec);
        *(byte *)((int)piVar4 + 0xe) = *(byte *)((int)piVar4 + 0xe) | 2;
        piVar11 = (int *)0x0;
        local_f8 = piVar4;
        if (local_ec != (int *)0x0) {
          piVar6 = piVar4 + 6;
          do {
            bVar2 = FUN_0093a6c0(param_1,piVar6,0xc);
            if (!bVar2) {
              FUN_011f3220(piVar4);
              FUN_00761130(piVar4);
              ExceptionList = local_c;
              return false;
            }
            piVar11 = (int *)((int)piVar11 + 1);
            piVar6 = piVar6 + 3;
          } while (piVar11 < local_ec);
        }
        FUN_011f3220(piVar4);
        puVar9 = *(undefined4 **)(param_2 + 0x94);
        if (puVar9 < *(undefined4 **)(param_2 + 0x98)) {
          *(undefined4 **)(param_2 + 0x94) = puVar9 + 1;
          if (puVar9 != (undefined4 *)0x0) {
            *puVar9 = piVar4;
          }
        }
        else {
          FUN_006ec4a0((void *)(param_2 + 0x90),puVar9,&local_f8);
        }
        local_fc = local_fc + 1;
      } while (local_fc < local_dc);
    }
    bVar2 = FUN_0093a6c0(param_1,&local_d8,4);
    if ((bVar2) && (bVar2 = FUN_0093a890(param_1,local_d8,1), bVar2)) {
      local_e8 = (int *)(param_2 + 0x68);
      FUN_007658f0(local_e8,local_d8);
      local_f0 = 0;
      piVar4 = local_e0;
      if (local_d8 != 0) {
        do {
          bVar2 = FUN_0093a6c0(param_1,&local_f8,4);
          if (!bVar2) {
            ExceptionList = local_c;
            return false;
          }
          bVar2 = FUN_0093a6c0(param_1,&local_fc,4);
          if (!bVar2) {
            ExceptionList = local_c;
            return false;
          }
          bVar2 = FUN_0093a6c0(param_1,&local_cc,4);
          if (!bVar2) {
            ExceptionList = local_c;
            return false;
          }
          if ((int *)(*(int *)(param_2 + 0x94) - *(int *)(param_2 + 0x90) >> 2) <= local_f8) {
            ExceptionList = local_c;
            return false;
          }
          piVar11 = FUN_00762b70(*(int *)(*(int *)(param_2 + 0x90) + (int)local_f8 * 4),local_fc,0,
                                 param_3);
          local_ec = piVar11;
          piVar6 = (int *)FUN_011f3620(piVar11,2,(uint)*(byte *)(*piVar11 + 0xf) * piVar11[2],
                                       (uint)*(byte *)(*piVar11 + 0xf) * piVar11[3]);
          if (piVar6 != (int *)0x0) {
            piVar4 = piVar11;
            local_e4 = piVar6;
          }
          if ((*(byte *)(*piVar4 + 0xf) * local_fc - (int)local_cc != 0) ||
             (bVar2 = FUN_0093a6c0(param_1,local_e4,(int)local_cc), !bVar2)) {
            rw_graphics_VertexBuffer_Unlock((int)piVar11);
            FUN_00762a00((uint)piVar11);
            ExceptionList = local_c;
            return false;
          }
          rw_graphics_VertexBuffer_Unlock((int)piVar11);
          FUN_00700640(local_e8,&local_ec);
          local_f0 = local_f0 + 1;
        } while (local_f0 < local_d8);
      }
      bVar2 = FUN_0093a890(param_1,local_f4,1);
      if (bVar2) {
        FUN_007658f0((void *)(param_2 + 0x18),local_f4);
        uVar10 = 0;
        if (local_f4 != 0) {
          do {
            bVar2 = FUN_0093a6c0(param_1,&local_e8,4);
            if (!bVar2) {
              ExceptionList = local_c;
              return false;
            }
            bVar2 = FUN_0093a6c0(param_1,&local_f8,4);
            if (!bVar2) {
              ExceptionList = local_c;
              return false;
            }
            if ((int *)(*(int *)(param_2 + 0x44) - *(int *)(param_2 + 0x40) >> 2) <= local_e8) {
              ExceptionList = local_c;
              return false;
            }
            if ((int *)(*(int *)(param_2 + 0x6c) - *(int *)(param_2 + 0x68) >> 2) <= local_f8) {
              ExceptionList = local_c;
              return false;
            }
            iVar7 = *(int *)(*(int *)(param_2 + 0x68) + (int)local_f8 * 4);
            iVar1 = *(int *)(*(int *)(param_2 + 0x40) + (int)local_e8 * 4);
            piVar4 = FUN_00761840(1);
            local_cc = piVar4;
            FUN_011f9670(piVar4,0,iVar7);
            FUN_011f96e0(piVar4,iVar1);
            FUN_011f96b0(piVar4,*(undefined4 *)(iVar1 + 8));
            FUN_00700640((void *)(param_2 + 0x18),&local_cc);
            uVar10 = uVar10 + 1;
          } while (uVar10 < local_f4);
        }
        FUN_00768240(local_a4,local_f4);
        local_4 = 0;
        bVar2 = FUN_0093a6c0(param_1,local_a4[0],local_f4 * 4);
        if (bVar2) {
          piVar4 = (int *)FUN_0067dd70();
          iVar7 = (**(code **)(*piVar4 + 0x48))((void *)(piVar4), param_1,local_f4,local_a4[0],0,param_3);
          if (iVar7 < 0) {
            bVar2 = local_a4[0] == 0;
          }
          else {
            FUN_00758ee0((undefined4 *)(param_2 + 0xb8),local_f4);
            piVar4 = (int *)FUN_0067dd70();
            (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), local_f4,local_a4[0],*(undefined4 *)(param_2 + 0xb8));
            bVar2 = FUN_0093a6c0(param_1,auStack_c4,4);
            if (bVar2) {
              local_f0 = 0;
              if (auStack_c4[0] != 0) {
                do {
                  local_fc = 1;
                  if ((8 < param_4) && (cVar3 = FUN_0093a780(param_1,&local_fc,1,0), cVar3 == '\0'))
                  goto LAB_00769b72;
                  local_e4 = (int *)0x0;
                  GHIDRA_PART(uchar, local_4, 0) = 1;
                  if (local_fc != 0) {
                    local_e8 = (int *)DoAllocateBuckets_e68c90(0x1c,"RenderAsset/GameModel_MatInfo",0);
                    GHIDRA_PART(uchar, local_4, 0) = 2;
                    if (local_e8 == (int *)0x0) {
                      iVar7 = 0;
                    }
                    else {
                      iVar7 = FUN_0077d1d0(local_e8);
                    }
                    GHIDRA_PART(uchar, local_4, 0) = 1;
                    FUN_0041d8b0(&local_e4,iVar7);
                    uVar8 = FUN_007679f0(param_1,local_e4);
                    if ((char)uVar8 == '\0') {
                      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
                      FUN_00472520((int *)&local_e4);
                      bVar2 = local_a4[0] == 0;
                      goto LAB_00769c22;
                    }
                  }
                  FUN_0041ef20((void *)(param_2 + 0xf4),(int *)&local_e4);
                  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
                  if (local_e4 != (int *)0x0) {
                    piVar4 = local_e4 + 1;
                    LOCK();
                    iVar7 = *piVar4;
                    *piVar4 = *piVar4 + -1;
                    UNLOCK();
                    if (iVar7 == 1) {
                      LOCK();
                      *piVar4 = 1;
                      UNLOCK();
                      (**(code **)*local_e4)((void *)(local_e4), 1);
                    }
                  }
                  local_f0 = local_f0 + 1;
                } while (local_f0 < auStack_c4[0]);
              }
              bVar2 = FUN_0093a6c0(param_1,&uStack_d0,4);
              if (bVar2) {
                bVar2 = FUN_0093a890(param_1,8,uStack_d0);
                if (bVar2) {
                  this = (void *)(param_2 + 0xe0);
                  erase_0a5f80(this,*(undefined4 **)(param_2 + 0xe0),
                               *(undefined4 **)(param_2 + 0xe4));
                  FUN_00765980(this,uStack_d0);
                  uVar10 = 0;
                  if (uStack_d0 != 0) {
                    do {
                      bVar2 = FUN_0093a6c0(param_1,&local_e8,4);
                      if ((!bVar2) || (bVar2 = FUN_0093a6c0(param_1,&local_f8,4), !bVar2))
                      goto LAB_00769b72;
                      local_cc = local_e8;
                      piStack_c8 = local_f8;
                      FUN_005402c0(this,&local_cc);
                      uVar10 = uVar10 + 1;
                    } while (uVar10 < uStack_d0);
                  }
                  uVar8 = FUN_00768650(param_1,param_2);
                  if ((char)uVar8 == '\0') {
LAB_00769b72: ;
                    bVar2 = local_a4[0] == 0;
                  }
                  else {
                    uStack_bc = 0;
                    iStack_b8 = 0;
                    uStack_b4 = 0;
                    bVar2 = FUN_0093a6c0(param_1,&uStack_bc,0xc);
                    if (bVar2) {
                      if (iStack_b8 == -1) {
LAB_00769c65: ;
                        piVar4 = *(int **)(param_2 + 0x138);
                        if (piVar4 != (int *)0x0) {
                          *(undefined4 *)(param_2 + 0x138) = 0;
                          (**(code **)(*piVar4 + 4))((void *)(piVar4));
                        }
                        if ((local_a4[0] != 0) && (local_a4[0] != local_94)) {
                          FUN_00f47380(local_a4[0]);
                        }
                        ExceptionList = local_c;
                        return true;
                      }
                      local_e4 = (int *)0x0;
                      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
                      piVar11 = (int *)FUN_0067dcd0();
                      piVar4 = local_e4;
                      if (local_e4 != (int *)0x0) {
                        local_e4 = (int *)0x0;
                        (**(code **)(*piVar4 + 4))((void *)(piVar4));
                      }
                      (**(code **)(*piVar11 + 0xc))((void *)(piVar11), &uStack_bc,&local_e4,0,0,0,0);
                      if ((local_e4 != (int *)0x0) &&
                         (puVar9 = (undefined4 *)(**(code **)(*local_e4 + 0xc))((void *)(local_e4), 0x2f4e681b),
                         puVar9 != (undefined4 *)0x0)) {
                        FUN_006ac040(2,(int)puVar9);
                        FUN_004535d0((void *)(param_2 + 0x13c),puVar9);
                        local_4 = local_4 & 0xffffff00;
                        if (local_e4 != (int *)0x0) {
                          (**(code **)(*local_e4 + 4))((void *)(local_e4));
                        }
                        goto LAB_00769c65;
                      }
                      local_4 = local_4 & 0xffffff00;
                      if (local_e4 != (int *)0x0) {
                        (**(code **)(*local_e4 + 4))((void *)(local_e4));
                      }
                    }
                    bVar2 = local_a4[0] == 0;
                  }
                }
                else {
                  bVar2 = local_a4[0] == 0;
                }
              }
              else {
                bVar2 = local_a4[0] == 0;
              }
            }
            else {
              bVar2 = local_a4[0] == 0;
            }
          }
        }
        else {
          bVar2 = local_a4[0] == 0;
        }
LAB_00769c22: ;
        if ((!bVar2) && (local_a4[0] != local_94)) {
          FUN_00f47380(local_a4[0]);
        }
      }
    }
  }
  ExceptionList = local_c;
  return false;
}
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef uStack_d0
#undef local_cc
#undef piStack_c8
#undef auStack_c4
#undef uStack_bc
#undef iStack_b8
#undef uStack_b4
#undef local_b0
#undef local_a4
#undef local_94
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00769cb0 @ 0x00769cb0 (SporeApp(V2).c:524826) [vcall_this]
void FUN_00769cb0(int param_1)
{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_1 + 0x2c);
  piVar1 = *(int **)(param_1 + 0x28);
  iVar2 = *(int *)(param_1 + 0x14);
  piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x10) + 0x10))((void *)(*(int *)(param_1 + 0x10)));
  bVar3 = FUN_00769310(piVar1,iVar2,piVar4,uVar5);
  if (bVar3) {
    *(undefined1 *)(param_1 + 0x334) = 1;
  }
  return;
}

// FUN_00769cf0 @ 0x00769cf0 (SporeApp(V2).c:524848) [ci_lift, regvars, vcall_this]
bool FUN_00769cf0_ghidra(int *param_1)
{
  int *piVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  uint unaff_EBX;
  int unaff_retaddr;
  
  piVar1 = param_1;
  iVar5 = (**(code **)(*param_1 + 0x30))((void *)(param_1), &param_1,4);
  if ((iVar5 == 4) && (unaff_EBX - 8 < 2)) {
    FUN_007006d0(unaff_retaddr);
    piVar2 = param_1;
    cVar3 = FUN_007638a0(piVar1);
    if (cVar3 == '\0') {
      return false;
    }
    bVar4 = FUN_00769310(piVar1,unaff_retaddr,piVar2,unaff_EBX);
    return bVar4;
  }
  return false;
}

// FUN_00769d80 @ 0x00769d80 (SporeApp(V2).c:524876) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00769d80_ghidra(int *param_1, int *param_2, undefined4 *param_3, uint param_4)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00769eb4();
  extern uint LAB_012132a2();
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  void *this;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puStack_8 = &LAB_012132a2;
  pvStack_c = ExceptionList;
  piVar6 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if ((param_1 != (int *)0x0) &&
     (ExceptionList = &pvStack_c, iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1)), iVar3 == 0x34722300)) {
    this = (void *)DoAllocateBuckets_e68c90(0x34,"Graphics",0);
    GHIDRA_PART(uchar, local_4, 0) = 1;
    if (this == (void *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = sym_0StreamBuffer(this,0x2000,0,param_1);
    }
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    param_1 = piVar6;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      piVar6 = piVar4;
      param_1 = piVar4;
    }
  }
  uVar1 = param_3[1];
  if (uVar1 < 0x2cb4f30) {
    if (uVar1 == 0x2cb4f2f) {
      uVar5 = FUN_00763950(param_1,(uint)param_2);
      uVar2 = (undefined1)uVar5;
    }
    else if (uVar1 == 0xe6bce5) {
      uVar2 = FUN_00769cf0(param_1);
    }
    else {
      if (uVar1 != 0x1c135da) goto LAB_00769eb4;
      uVar5 = FUN_00767c80(param_1,(int)param_2,param_3);
      uVar2 = (undefined1)uVar5;
    }
  }
  else if (uVar1 == 0x2f4e681b) {
    uVar5 = FUN_00764ce0(param_1,param_2,param_3);
    uVar2 = (undefined1)uVar5;
  }
  else {
    if ((uVar1 != 0x2f4e681c) || (0x2f7d0004 < param_4)) {
LAB_00769eb4: ;
      local_4 = 0xffffffff;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      }
      ExceptionList = pvStack_c;
      return 0;
    }
    if (param_4 == 0x2f7d0004) {
      uVar5 = FUN_007637d0(param_1,(int)param_2,4,param_3);
      uVar2 = (undefined1)uVar5;
    }
    else {
      if ((param_4 == 0x2f4e681b) || (param_4 != 0x2f4e681c)) goto LAB_00769eb4;
      uVar5 = FUN_00767170(param_1,(int)param_2,param_3);
      uVar2 = (undefined1)uVar5;
    }
  }
  local_4 = 0xffffffff;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 8))((void *)(piVar6));
  }
  ExceptionList = pvStack_c;
  return uVar2;
}
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00769f20 @ 0x00769f20 (SporeApp(V2).c:524964) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint FUN_00769f20_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00765190();
  extern uint LAB_00767330();
  extern uint LAB_00767340();
  extern uint LAB_00769d70();
  extern uint LAB_012132e8();
  undefined4 stack0xffffffd4;
  undefined4 *puVar1;
  void *pvVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *unaff_EBX;
  undefined4 *unaff_retaddr;
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define pvStack_1c GHIDRA_FVAR(void *, 0x1c)
#define pvStack_18 GHIDRA_FVAR(void *, 0x18)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012132e8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  param_1[0x3f] = 3;
  piVar4 = (int *)FUN_0068f4d0();
  local_10 = piVar4;
  (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
  pvStack_1c = (void *)0x0;
  puStack_20 = (undefined4 *)0x0;
  puStack_24 = (undefined4 *)0x0;
  puStack_28 = (undefined4 *)0x0;
  uStack_4 = 4;
  piVar5 = (int *)FUN_0068f4d0();
  pvVar2 = pvStack_1c;
  if (pvStack_1c != (void *)0x0) {
    pvStack_1c = (void *)0x0;
    FUN_00690120((int)pvVar2);
  }
  cVar3 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5), &pvStack_1c);
  if (cVar3 != '\0') {
    piVar5 = (int *)FUN_0068f4d0();
    puVar1 = puStack_24;
    if (puStack_24 != (undefined4 *)0x0) {
      puStack_24 = (undefined4 *)0x0;
      FUN_00690120((int)puVar1);
    }
    cVar3 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5), &puStack_24);
    if (cVar3 != '\0') {
      piVar5 = (int *)FUN_0068f4d0();
      puVar1 = puStack_28;
      if (puStack_28 != (undefined4 *)0x0) {
        puStack_28 = (undefined4 *)0x0;
        FUN_00690120((int)puVar1);
      }
      cVar3 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5), &puStack_28);
      if (cVar3 != '\0') {
        piVar5 = (int *)FUN_0068f4d0();
        if (unaff_EBX != (undefined4 *)0x0) {
          FUN_00690120((int)unaff_EBX);
          unaff_EBX = (undefined4 *)0x0;
        }
        cVar3 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5), &stack0xffffffd4);
        if (cVar3 != '\0') {
          pvStack_1c = (void *)0x0;
          pvStack_18 = (void *)0x0;
          GHIDRA_PART(uchar, puStack_8, 0) = 6;
          uVar6 = FUN_0068f350(*(void **)(param_1[3] + 8),(int *)&pvStack_1c);
          if ((char)uVar6 != '\0') {
            *puStack_20 = &LAB_00767330;
            puStack_20[1] = param_1;
            puStack_20[6] = 4;
            FUN_0068f9b0(puStack_20,param_1);
            FUN_006909b0((int)puStack_20);
            *puStack_24 = &LAB_00767340;
            puStack_24[1] = param_1;
            puStack_24[6] = 0x80000000;
            FUN_0068f9b0(puStack_24,param_1);
            FUN_00691380(puStack_24,(int)puStack_20);
            FUN_006909b0((int)puStack_24);
            FUN_00691380(pvStack_1c,(int)puStack_24);
            FUN_006909b0((int)pvStack_1c);
            *puStack_28 = &LAB_00765190;
            puStack_28[1] = param_1;
            puStack_28[6] = 4;
            FUN_0068f9b0(puStack_28,param_1);
            FUN_00691380(puStack_28,(int)pvStack_1c);
            FUN_006909b0((int)puStack_28);
            *unaff_EBX = &LAB_00769d70;
            unaff_EBX[1] = param_1;
            unaff_EBX[6] = 1;
            FUN_0068f9b0(unaff_EBX,param_1);
            FUN_00691380(unaff_EBX,(int)puStack_28);
            FUN_006909b0((int)unaff_EBX);
            FUN_00691380(pvStack_18,(int)unaff_EBX);
            FUN_006909b0((int)pvStack_18);
            *unaff_retaddr = unaff_EBX;
            GHIDRA_PART(uchar, puStack_8, 0) = 5;
            if (pvStack_18 != (void *)0x0) {
              FUN_00690120((int)pvStack_18);
            }
            GHIDRA_PART(uchar, puStack_8, 0) = 4;
            if (pvStack_1c != (void *)0x0) {
              FUN_00690120((int)pvStack_1c);
            }
            GHIDRA_PART(uchar, puStack_8, 0) = 2;
            if (puStack_28 != (undefined4 *)0x0) {
              FUN_00690120((int)puStack_28);
            }
            GHIDRA_PART(uchar, puStack_8, 0) = 1;
            if (puStack_24 != (undefined4 *)0x0) {
              FUN_00690120((int)puStack_24);
            }
            puStack_8 = (undefined1 *)((uint)GHIDRA_PART(uint3, puStack_8, 1) << 8);
            if (puStack_20 != (undefined4 *)0x0) {
              FUN_00690120((int)puStack_20);
            }
            puStack_8 = (undefined1 *)0xffffffff;
            uVar6 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
            ExceptionList = local_10;
            return CONCAT31((int3)((uint)uVar6 >> 8),1);
          }
          GHIDRA_PART(uchar, puStack_8, 0) = 5;
          if (pvStack_18 != (void *)0x0) {
            FUN_00690120((int)pvStack_18);
          }
          GHIDRA_PART(uchar, puStack_8, 0) = 4;
          if (pvStack_1c != (void *)0x0) {
            FUN_00690120((int)pvStack_1c);
          }
          GHIDRA_PART(uchar, puStack_8, 0) = 3;
          if (unaff_EBX != (undefined4 *)0x0) {
            FUN_00690120((int)unaff_EBX);
          }
          GHIDRA_PART(uchar, puStack_8, 0) = 2;
          if (puStack_28 != (undefined4 *)0x0) {
            FUN_00690120((int)puStack_28);
          }
          GHIDRA_PART(uchar, puStack_8, 0) = 1;
          if (puStack_24 != (undefined4 *)0x0) {
            FUN_00690120((int)puStack_24);
          }
          puStack_8 = (undefined1 *)((uint)GHIDRA_PART(uint3, puStack_8, 1) << 8);
          if (puStack_20 != (undefined4 *)0x0) {
            FUN_00690120((int)puStack_20);
          }
          puStack_8 = (undefined1 *)0xffffffff;
          uVar7 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
          goto LAB_0076a2dc;
        }
      }
    }
  }
  GHIDRA_PART(uchar, puStack_8, 0) = 3;
  if (unaff_EBX != (undefined4 *)0x0) {
    FUN_00690120((int)unaff_EBX);
  }
  GHIDRA_PART(uchar, puStack_8, 0) = 2;
  if (puStack_28 != (undefined4 *)0x0) {
    FUN_00690120((int)puStack_28);
  }
  GHIDRA_PART(uchar, puStack_8, 0) = 1;
  if (puStack_24 != (undefined4 *)0x0) {
    FUN_00690120((int)puStack_24);
  }
  puStack_8 = (undefined1 *)((uint)GHIDRA_PART(uint3, puStack_8, 1) << 8);
  if (puStack_20 != (undefined4 *)0x0) {
    FUN_00690120((int)puStack_20);
  }
  puStack_8 = (undefined1 *)0xffffffff;
  uVar7 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
LAB_0076a2dc: ;
  ExceptionList = local_10;
  return uVar7 & 0xffffff00;
}
#undef puStack_28
#undef puStack_24
#undef puStack_20
#undef pvStack_1c
#undef pvStack_18
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_0076a300 @ 0x0076a300 (SporeApp(V2).c:525144) [vcall_this]
void FUN_0076a300(int param_1)
{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_1 + 0x18);
  piVar1 = *(int **)(param_1 + 0x28);
  piVar2 = *(int **)(param_1 + 0x14);
  puVar4 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x10))((void *)(*(int *)(param_1 + 0x10)));
  cVar3 = FUN_00769d80(piVar1,piVar2,puVar4,uVar5);
  if (cVar3 != '\0') {
    *(undefined1 *)(param_1 + 0x334) = 1;
  }
  return;
}

// FUN_0076a340 @ 0x0076a340 (SporeApp(V2).c:525166) [frame, vcall_this]
void FUN_0076a340(int *param_1, int *param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  uint uVar5;
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
  iStack_c = *piVar1;
  iStack_4 = piVar1[2];
  param_2[2] = iStack_c;
  param_2[3] = param_4;
  iStack_8 = param_4;
  param_2[4] = iStack_4;
  if (param_4 == 0x2f4e681c) {
    iVar2 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
    if (*(int *)(iVar2 + 4) == 0x2f4e681b) {
      pvVar3 = (void *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
      iVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      FUN_007655f0(iVar2,param_2,pvVar3);
      return;
    }
  }
  iVar2 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  uVar5 = *(uint *)(iVar2 + 4);
  piVar1 = &iStack_c;
  piVar4 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
  FUN_00769d80(piVar4,param_2,piVar1,uVar5);
  return;
}
#undef iStack_c
#undef iStack_8
#undef iStack_4

// FUN_0076a400 @ 0x0076a400 (SporeApp(V2).c:525204) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_0076a400_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0076a3f0();
  extern uint LAB_012146b8();
  void *pvVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *unaff_EBX;
  undefined4 *unaff_retaddr;
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_012146b8;
  pvStack_c = ExceptionList;
  local_10 = (void *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar2 = (int *)FUN_0068f4d0();
  pvVar1 = local_10;
  if (local_10 != (void *)0x0) {
    local_10 = (void *)0x0;
    FUN_00690120((int)pvVar1);
  }
  uVar3 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2), &local_10);
  if ((char)uVar3 == '\0') {
    puStack_8 = (undefined1 *)0xffffffff;
    if (unaff_EBX != (undefined4 *)0x0) {
      uVar3 = FUN_00690120((int)unaff_EBX);
    }
    ExceptionList = local_10;
    return uVar3 & 0xffffff00;
  }
  *unaff_EBX = &LAB_0076a3f0;
  unaff_EBX[1] = param_1;
  unaff_EBX[6] = 1;
  FUN_0068f9b0(unaff_EBX,param_1);
  uVar4 = FUN_006909b0((int)unaff_EBX);
  *unaff_retaddr = unaff_EBX;
  ExceptionList = local_10;
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_0076a4d0 @ 0x0076a4d0 (SporeApp(V2).c:525255) [ci_lift, code_label, frame, ramvar, regvars, stackref, vcall_this]
uint FUN_0076a4d0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00765190();
  extern uint LAB_0076a3f0();
  extern undefined4 _DAT_00000000;
  extern undefined4 _DAT_00000004;
  undefined4 stack0xffffffdc;
  extern undefined4 uRam00000018;
  void *pvVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *unaff_EBX;
  undefined4 *unaff_retaddr;
#define pvStack_1c GHIDRA_FVAR(void *, 0x1c)
#define aiStack_18 GHIDRA_FARR(int, [2], 0x18)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  GHIDRA_PART(uchar, uStack_8, 0) = 0x28;
  GHIDRA_PART(uint3, uStack_8, 1) = 0x12133;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar3 = (int *)FUN_0068f4d0();
  local_10 = piVar3;
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
  pvStack_1c = (void *)0x0;
  uStack_4 = 2;
  piVar4 = (int *)FUN_0068f4d0();
  pvVar1 = pvStack_1c;
  if (pvStack_1c != (void *)0x0) {
    pvStack_1c = (void *)0x0;
    FUN_00690120((int)pvVar1);
  }
  cVar2 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4), &pvStack_1c);
  if (cVar2 != '\0') {
    piVar4 = (int *)FUN_0068f4d0();
    if (unaff_EBX != (undefined4 *)0x0) {
      FUN_00690120((int)unaff_EBX);
      unaff_EBX = (undefined4 *)0x0;
    }
    cVar2 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4), &stack0xffffffdc);
    if (cVar2 != '\0') {
      aiStack_18[0] = 0;
      pvStack_1c = (void *)0x0;
      GHIDRA_PART(uchar, uStack_8, 0) = 4;
      uVar5 = FUN_0068f350(*(void **)(param_1[3] + 8),aiStack_18);
      if ((char)uVar5 != '\0') {
        FUN_006909b0(aiStack_18[0]);
        _DAT_00000000 = &LAB_00765190;
        uRam00000018 = 4;
        _DAT_00000004 = param_1;
        FUN_0068f9b0((void *)0x0,param_1);
        FUN_00691380((void *)0x0,aiStack_18[0]);
        FUN_006909b0(0);
        *unaff_EBX = &LAB_0076a3f0;
        unaff_EBX[1] = param_1;
        unaff_EBX[6] = 1;
        FUN_0068f9b0(unaff_EBX,param_1);
        FUN_00691380(unaff_EBX,0);
        FUN_006909b0((int)unaff_EBX);
        FUN_00691380(pvStack_1c,(int)unaff_EBX);
        FUN_006909b0((int)pvStack_1c);
        *unaff_retaddr = unaff_EBX;
        GHIDRA_PART(uchar, uStack_8, 0) = 3;
        if (pvStack_1c != (void *)0x0) {
          FUN_00690120((int)pvStack_1c);
        }
        GHIDRA_PART(uchar, uStack_8, 0) = 2;
        if (aiStack_18[0] != 0) {
          FUN_00690120(aiStack_18[0]);
        }
        uStack_8 = 0xffffffff;
        uVar5 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
        ExceptionList = local_10;
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      GHIDRA_PART(uchar, uStack_8, 0) = 3;
      if (pvStack_1c != (void *)0x0) {
        FUN_00690120((int)pvStack_1c);
      }
      GHIDRA_PART(uchar, uStack_8, 0) = 2;
      if (aiStack_18[0] != 0) {
        FUN_00690120(aiStack_18[0]);
      }
    }
  }
  GHIDRA_PART(uchar, uStack_8, 0) = 1;
  if (unaff_EBX != (undefined4 *)0x0) {
    FUN_00690120((int)unaff_EBX);
  }
  uStack_8 = 0xffffffff;
  uVar6 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
  ExceptionList = local_10;
  return uVar6 & 0xffffff00;
}
#undef pvStack_1c
#undef aiStack_18
#undef local_10
#undef pvStack_c
#undef uStack_8
#undef uStack_4

// FUN_0076a720 @ 0x0076a720 (SporeApp(V2).c:525358) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
uint FUN_0076a720_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00765180();
  extern uint LAB_0076a7b2();
  extern uint LAB_0076a819();
  extern uint LAB_0120e6e8();
  extern undefined4 _DAT_00000000;
  extern undefined4 _DAT_00000004;
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int unaff_EBX;
  undefined4 *unaff_retaddr;
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120e6e8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar2 = (int *)FUN_0068f4d0();
  local_10 = piVar2;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uVar5 = param_1[6];
  uStack_4 = 1;
  if (uVar5 < 0x2f4e681c) {
    if (uVar5 == 0x2f4e681b) {
      uVar3 = FUN_00765b30(param_1);
      cVar1 = (char)uVar3;
    }
    else if (uVar5 == 0xe6bce5) {
      uVar3 = FUN_00769f20(param_1);
      cVar1 = (char)uVar3;
    }
    else {
      if (uVar5 != 0x1c135da) goto LAB_0076a7b2;
      uVar3 = FUN_0076a4d0(param_1);
      cVar1 = (char)uVar3;
    }
  }
  else if (uVar5 == 0x2f4e681c) {
    iVar4 = (**(code **)(*(int *)param_1[4] + 0x10))();
    uVar5 = *(uint *)(iVar4 + 4);
    if (uVar5 < 0x2f7d0005) {
      if (uVar5 != 0x2f7d0004) {
        if (uVar5 == 0x2f4e681b) {
          uVar3 = FUN_00765d30(param_1);
          cVar1 = (char)uVar3;
        }
        else {
          if (uVar5 != 0x2f4e681c) goto LAB_0076a819;
          uVar3 = FUN_007677c0(param_1);
          cVar1 = (char)uVar3;
        }
        goto LAB_0076a811;
      }
    }
    else if (uVar5 != 0x2f7d0007) goto LAB_0076a819;
    uVar3 = FUN_007652c0(param_1);
    cVar1 = (char)uVar3;
  }
  else {
LAB_0076a7b2: ;
    uVar3 = FUN_0076a400(param_1);
    cVar1 = (char)uVar3;
  }
LAB_0076a811: ;
  if (cVar1 != '\0') {
    iStack_14 = 0;
    uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),2);
    piVar6 = (int *)FUN_0068f4d0();
    iVar4 = iStack_14;
    if (iStack_14 != 0) {
      iStack_14 = 0;
      FUN_00690120(iVar4);
    }
    cVar1 = (**(code **)(*piVar6 + 0x10))((void *)(piVar6), &iStack_14);
    if (cVar1 == '\0') {
      puStack_8 = (undefined1 *)((uint)puStack_8 & 0xffffff00);
      if (unaff_EBX != 0) {
        FUN_00690120(unaff_EBX);
      }
      puStack_8 = (undefined1 *)0xffffffff;
      uVar5 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
      ExceptionList = local_10;
      return uVar5 & 0xffffff00;
    }
    _DAT_00000000 = &LAB_00765180;
    _DAT_00000004 = param_1;
    FUN_0068f9b0((void *)0x0,param_1);
    FUN_006913c0((void *)0x0,unaff_EBX);
    *unaff_retaddr = 0;
    puStack_8 = (undefined1 *)((uint)puStack_8 & 0xffffff00);
    if (unaff_EBX != 0) {
      FUN_00690120(unaff_EBX);
    }
    puStack_8 = (undefined1 *)0xffffffff;
    uVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
    ExceptionList = local_10;
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
LAB_0076a819: ;
  uStack_4 = 0xffffffff;
  uVar5 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
  ExceptionList = pvStack_c;
  return uVar5 & 0xffffff00;
}
#undef iStack_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_0076a940 @ 0x0076a940 (SporeApp(V2).c:525469) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_0076a940_ghidra(undefined4 *param_1, int *param_2, uint *param_3, int *param_4, uint param_5)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0121338a();
  void *pvVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define pvStack_20 GHIDRA_FVAR(void *, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121338a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_18 = (void *)FUN_0067de70();
  if (local_18 == (void *)0x0) {
    ExceptionList = local_c;
    return 0;
  }
  local_28 = (int *)0x0;
  local_4 = 0;
  iVar2 = (**(code **)(*param_4 + 0x10))((void *)(param_4));
  uVar3 = FUN_007666a0(&local_28,param_5,*(int *)(iVar2 + 4));
  if ((char)uVar3 == '\0') {
    local_4 = 0xffffffff;
    if (local_28 != (int *)0x0) {
      uVar3 = (**(code **)(*local_28 + 4))((void *)(local_28));
      ExceptionList = local_c;
      return uVar3 & 0xffffff00;
    }
  }
  else {
    pvStack_20 = (void *)DoAllocateBuckets_e68c90(0x338,"Graphics",0);
    GHIDRA_PART(uchar, local_4, 0) = 1;
    if (pvStack_20 == (void *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_00768370(pvStack_20,local_28,param_2,param_3,param_4,param_5);
    }
    GHIDRA_PART(uchar, local_4, 0) = 0;
    piStack_14 = piVar4;
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    GHIDRA_PART(uchar, local_4, 0) = 2;
    (**(code **)(*param_4 + 0x20))((void *)(param_4));
    piVar5 = (int *)FUN_0068f4d0();
    piStack_10 = piVar5;
    (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
    pvStack_20 = (void *)0x0;
    GHIDRA_PART(uchar, local_4, 0) = 4;
    uVar6 = FUN_0076a720(piVar4);
    pvVar1 = pvStack_20;
    if ((char)uVar6 != '\0') {
      iStack_1c = (int)pvStack_20;
      if (pvStack_20 != (void *)0x0) {
        FUN_0068f950((int)pvStack_20);
      }
      piStack_24 = (int *)0x0;
      GHIDRA_PART(uchar, local_4, 0) = 6;
      uVar6 = FUN_006af150(local_18,param_3,&piStack_24,&iStack_1c);
      FUN_006909b0((int)pvVar1);
      if ((char)uVar6 == '\0') {
        GHIDRA_PART(uchar, local_4, 0) = 5;
        if (piStack_24 != (int *)0x0) {
          (**(code **)(*piStack_24 + 4))((void *)(piStack_24));
        }
        GHIDRA_PART(uchar, local_4, 0) = 4;
        if (iStack_1c != 0) {
          FUN_00690120(iStack_1c);
        }
        GHIDRA_PART(uchar, local_4, 0) = 3;
        if (pvVar1 != (void *)0x0) {
          FUN_00690120((int)pvVar1);
        }
        GHIDRA_PART(uchar, local_4, 0) = 2;
        uVar3 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
        local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
        if (piVar4 != (int *)0x0) {
          uVar3 = (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        local_4 = 0xffffffff;
        if (local_28 != (int *)0x0) {
          uVar3 = (**(code **)(*local_28 + 4))((void *)(local_28));
        }
        ExceptionList = local_c;
        return uVar3 & 0xffffff00;
      }
      *param_1 = piStack_24;
      piStack_24 = (int *)0x0;
      GHIDRA_PART(uchar, local_4, 0) = 4;
      if (iStack_1c != 0) {
        FUN_00690120(iStack_1c);
      }
      GHIDRA_PART(uchar, local_4, 0) = 3;
      if (pvVar1 != (void *)0x0) {
        FUN_00690120((int)pvVar1);
      }
      GHIDRA_PART(uchar, local_4, 0) = 2;
      uVar6 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
      if (piVar4 != (int *)0x0) {
        uVar6 = (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      local_4 = 0xffffffff;
      if (local_28 != (int *)0x0) {
        uVar6 = (**(code **)(*local_28 + 4))((void *)(local_28));
      }
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    (**(code **)(*param_4 + 0x24))((void *)(param_4));
    GHIDRA_PART(uchar, local_4, 0) = 3;
    if (pvStack_20 != (void *)0x0) {
      FUN_00690120((int)pvStack_20);
    }
    GHIDRA_PART(uchar, local_4, 0) = 2;
    uVar3 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    if (piVar4 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    local_4 = 0xffffffff;
    if (local_28 != (int *)0x0) {
      uVar3 = (**(code **)(*local_28 + 4))((void *)(local_28));
    }
  }
  ExceptionList = local_c;
  return uVar3 & 0xffffff00;
}
#undef local_28
#undef piStack_24
#undef pvStack_20
#undef iStack_1c
#undef local_18
#undef piStack_14
#undef piStack_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0076acd0 @ 0x0076acd0 (SporeApp(V2).c:525650) [code_label, regvars, vcall_this]
undefined4 FUN_0076acd0(int param_1)
{
  extern uint LAB_012133ee();
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012133ee;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar1 = (int *)SP_MessageServer();
  if (piVar1 != (int *)0x0) {
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2,0x1c91267);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2,0x3ea7e1b);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2,0x1c7f3db);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2,0x1c7f90a);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2,0x1c7fd85);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2,0x202ce02);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2,0x1fb2458);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2,0x1c91276);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2,0x1c9127b);
  }
  iVar2 = DoAllocateBuckets_e68c90(0x174,"Graphics",0);
  uStack_4 = 0;
  if (iVar2 == 0) {
    pvVar3 = (void *)0x0;
  }
  else {
    pvVar3 = (void *)FUN_007c3f70(iVar2);
  }
  uStack_4 = 0xffffffff;
  *(void **)(param_1 + 100) = pvVar3;
  SP_cViewer_Init(pvVar3,'\0');
  puVar6 = (undefined4 *)(param_1 + 0x14);
  iVar2 = 6;
  do {
    iVar4 = DoAllocateBuckets_e68c90(0x174,"Graphics",0);
    uStack_4 = 1;
    if (iVar4 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = (void *)FUN_007c3f70(iVar4);
    }
    uStack_4 = 0xffffffff;
    *puVar6 = pvVar3;
    SP_cViewer_Init(pvVar3,'\0');
    FUN_007c53d0((void *)*puVar6,90.0);
    puVar6 = puVar6 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = 6;
  puVar6 = (undefined4 *)(param_1 + 0x2c);
  do {
    iVar4 = DoAllocateBuckets_e68c90(0x174,"Graphics",0);
    uStack_4 = 2;
    if (iVar4 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = (void *)FUN_007c3f70(iVar4);
    }
    uStack_4 = 0xffffffff;
    *puVar6 = pvVar3;
    SP_cViewer_Init(pvVar3,'\x01');
    FUN_007c53d0((void *)*puVar6,90.0);
    FUN_007c4ba0((void *)*puVar6,0x40000000);
    puVar6 = puVar6 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  piVar1 = (int *)SP_Renderer();
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  uVar5 = FUN_0067dda0();
  *(undefined4 *)(param_1 + 0x6c) = uVar5;
  uVar5 = FUN_0067dd40();
  *(undefined4 *)(param_1 + 0x70) = uVar5;
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// FUN_0076af50 @ 0x0076af50 (SporeApp(V2).c:525793) [ci_lift, unknown_ret]
undefined4 FUN_0076af50_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_013f1ab0;
  param_1[1] = &PTR_FUN_013ef094;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_0140e234;
  param_1[1] = &PTR_LAB_0140e230;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  *(undefined1 *)(param_1 + 0x48) = 1;
  *(undefined1 *)(param_1 + 3) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0076afb0 @ 0x0076afb0 (SporeApp(V2).c:525814)
undefined4 * FUN_0076afb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0140e234;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140e230;
  if (*(int *)((int)this + 0x11c) != 0) {
    FUN_00f47380(*(int *)((int)this + 0x11c));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0076b000 @ 0x0076b000 (SporeApp(V2).c:525832) [vcall_this]
undefined4 FUN_0076b000(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar2 = (int *)SP_MessageServer();
  uVar3 = 0;
  if (piVar2 != (int *)0x0) {
    if (param_1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_1 + 8;
    }
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar4,0x1c91267,0xffffd8f1);
    if (param_1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_1 + 8;
    }
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar4,0x3ea7e1b,0xffffd8f1);
    if (param_1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_1 + 8;
    }
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar4,0x1c7f3db,0xffffd8f1);
    if (param_1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_1 + 8;
    }
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar4,0x1c7f90a,0xffffd8f1);
    if (param_1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_1 + 8;
    }
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar4,0x1c7fd85,0xffffd8f1);
    if (param_1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_1 + 8;
    }
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar4,0x202ce02,0xffffd8f1);
    if (param_1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_1 + 8;
    }
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar4,0x1fb2458,0xffffd8f1);
    if (param_1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_1 + 8;
    }
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar4,0x1c91276,0xffffd8f1);
    if (param_1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_1 + 8;
    }
    uVar3 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar4,0x1c9127b,0xffffd8f1);
  }
  if (*(int *)(param_1 + 100) != 0) {
    uVar3 = FUN_007c3ba0(*(int *)(param_1 + 100));
    iVar4 = *(int *)(param_1 + 100);
    if (iVar4 != 0) {
      FUN_007c4000(iVar4);
      uVar3 = FUN_00f47380(iVar4);
    }
  }
  piVar2 = (int *)(param_1 + 0x14);
  iVar4 = 6;
  do {
    if (*piVar2 != 0) {
      uVar3 = FUN_007c3ba0(*piVar2);
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        FUN_007c4000(iVar1);
        uVar3 = FUN_00f47380(iVar1);
      }
    }
    piVar2 = piVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  piVar2 = (int *)(param_1 + 0x2c);
  iVar4 = 6;
  do {
    if (*piVar2 != 0) {
      uVar3 = FUN_007c3ba0(*piVar2);
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        FUN_007c4000(iVar1);
        uVar3 = FUN_00f47380(iVar1);
      }
    }
    piVar2 = piVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (*(int **)(param_1 + 0x9c) != (int *)0x0) {
    uVar3 = (**(code **)(**(int **)(param_1 + 0x9c) + 0xc))((void *)(*(int *)(param_1 + 0x9c)), 0);
    piVar2 = *(int **)(param_1 + 0x9c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x9c) = 0;
      uVar3 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// SP_cRTTCapture_cSceneViewParams_cSceneViewParams @ 0x0076b1f0 (SporeApp(V2).c:525956)
void SP_cRTTCapture_cSceneViewParams_cSceneViewParams(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined1 *)((int)this + 0x18) = *(undefined1 *)(param_1 + 6);
  *(undefined1 *)((int)this + 0x19) = *(undefined1 *)((int)param_1 + 0x19);
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  return;
}

// FUN_0076b240 @ 0x0076b240 (SporeApp(V2).c:525975) [ci_lift, frame, vcall_this]
void FUN_0076b240_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int *piVar2;
  uint uVar3;
  ushort uVar4;
#define auStack_1c GHIDRA_FARR(undefined4, [7], 0x1c)
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x70) + 0x80))((void *)(*(int *)(param_1 + 0x70)));
  if (iVar1 != 0) {
    FUN_00761110(iVar1);
  }
  uVar4 = (ushort)*(undefined4 *)(param_1 + 0x50);
  piVar2 = FUN_00761420(uVar4,uVar4,'\x01',0x1208,0x15);
  uVar3 = 0;
  do {
    *(char *)((int)piVar2 + 0x12) = (char)uVar3;
    iVar1 = FUN_011ef750(piVar2,2,0);
    if (iVar1 != 0) {
      (**(code **)(**(int **)(param_1 + 0x6c) + 0x30))
                ((void *)(*(int *)(param_1 + 0x6c)), *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),auStack_1c[0]);
      rw_graphics_Raster_Unlock(piVar2,(int)auStack_1c);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 6);
  (**(code **)(**(int **)(param_1 + 0x70) + 0x94))((void *)(*(int *)(param_1 + 0x70)), piVar2);
  (**(code **)(**(int **)(param_1 + 0x6c) + 0x14))
            ((void *)(*(int *)(param_1 + 0x6c)), *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
  if (*(char *)(param_1 + 0x5d) != '\0') {
    FUN_006e51b0(piVar2,*(int *)(param_1 + 0x50),*(char *)(param_1 + 0x54),
                 *(undefined4 *)(param_1 + 0x58),*(char *)(param_1 + 0x5c),
                 *(float *)(param_1 + 0x44),*(float *)(param_1 + 0x48),*(float *)(param_1 + 0x4c));
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    piVar2 = (int *)SP_MessageServer();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2), *(undefined4 *)(param_1 + 0x60),0,0,0);
    }
  }
  (**(code **)(**(int **)(param_1 + 0x70) + 0x44))((void *)(*(int *)(param_1 + 0x70)), 0);
  return;
}
#undef auStack_1c

// FUN_0076b350 @ 0x0076b350 (SporeApp(V2).c:526021) [ci_lift, unknown_ret]
undefined4 FUN_0076b350_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0140e254;
  param_1[1] = &PTR_LAB_0140e244;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[0x4f] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0076b3c0 @ 0x0076b3c0 (SporeApp(V2).c:526039) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_0076b3c0_ghidra(undefined4 *param_1)
{
  extern uint LAB_01213434();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01213434;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140e254;
  param_1[1] = &PTR_LAB_0140e244;
  local_4 = 4;
  if (param_1[0x4f] != 0) {
    FUN_00690120(param_1[0x4f]);
  }
  GHIDRA_PART(uchar, local_4, 0) = 3;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  ExceptionList = pvStack_c;
  return;
}

// FUN_0076b5d0 @ 0x0076b5d0 (SporeApp(V2).c:526159) [vcall_this]
void FUN_0076b5d0(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if ((*(int *)(param_1 + 0x13c) != 0) && (iVar1 = *(int *)(param_1 + 0x13c), iVar1 != 0)) {
    *(undefined4 *)(param_1 + 0x13c) = 0;
    FUN_00690120(iVar1);
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_007c3ba0(*(int *)(param_1 + 0x18));
    iVar1 = *(int *)(param_1 + 0x18);
    if (iVar1 != 0) {
      FUN_007c4000(iVar1);
      FUN_00f47380(iVar1);
    }
  }
  if ((*(int *)(param_1 + 0xc) != 0) && (piVar2 = *(int **)(param_1 + 0xc), piVar2 != (int *)0x0)) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if ((*(int *)(param_1 + 0x10) != 0) && (piVar2 = *(int **)(param_1 + 0x10), piVar2 != (int *)0x0))
  {
    *(undefined4 *)(param_1 + 0x10) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if ((*(int *)(param_1 + 0x14) != 0) && (piVar2 = *(int **)(param_1 + 0x14), piVar2 != (int *)0x0))
  {
    *(undefined4 *)(param_1 + 0x14) = 0;
                    // WARNING: Could not recover jumptable at 0x0076b65a. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    return;
  }
  return;
}

// FUN_0076b660 @ 0x0076b660 (SporeApp(V2).c:526199)
void FUN_0076b660(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0140e278;
  param_1[1] = &PTR_LAB_0140e268;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0xffffffff;
  param_1[6] = 0xffffffff;
  return;
}

// FUN_0076b6c0 @ 0x0076b6c0 (SporeApp(V2).c:526215) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_0076b6c0_ghidra(undefined4 *param_1)
{
  extern uint LAB_012147d3();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012147d3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0140e278;
  param_1[1] = &PTR_LAB_0140e268;
  local_4 = 1;
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  ExceptionList = local_c;
  return;
}

// FUN_0076b840 @ 0x0076b840 (SporeApp(V2).c:526295) [vcall_this]
void FUN_0076b840(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_007c3ba0(*(int *)(param_1 + 0x10));
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 != 0) {
      FUN_007c4000(iVar1);
      FUN_00f47380(iVar1);
    }
  }
  if ((*(int *)(param_1 + 0xc) != 0) && (piVar2 = *(int **)(param_1 + 0xc), piVar2 != (int *)0x0)) {
    *(undefined4 *)(param_1 + 0xc) = 0;
                    // WARNING: Could not recover jumptable at 0x0076b882. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    return;
  }
  return;
}

// FUN_0076b890 @ 0x0076b890 (SporeApp(V2).c:526321) [ci_lift, regvars, stackref, vcall_this]
void FUN_0076b890_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  undefined4 stack0xffffffe8;
  int *piVar1;
  undefined4 unaff_retaddr;
  undefined4 uStack_4;
  
  if (*(int *)((int)this + 0xc) != 0) {
    FUN_007c4be0(*(void **)((int)this + 0x10),(undefined4 *)((int)this + 0x14));
    piVar1 = (int *)FUN_0067dd40();
    (**(code **)(*piVar1 + 0x44))((void *)(piVar1), 1);
    piVar1 = (int *)FUN_0067dd40();
    (**(code **)(*piVar1 + 0x9c))((void *)(piVar1), (undefined4 *)((int)this + 0x14));
    (**(code **)(**(int **)((int)this + 0xc) + 0xc))
              ((void *)(*(int *)((int)this + 0xc)), uStack_4,unaff_retaddr,&stack0xffffffe8,param_2);
    piVar1 = (int *)FUN_0067dd40();
    (**(code **)(*piVar1 + 0x44))((void *)(piVar1), 0);
  }
  return;
}

// FUN_0076b930 @ 0x0076b930 (SporeApp(V2).c:526344) [frame]
float * FUN_0076b930(float *param_1, float *param_2, double param_3_)
{
  GHIDRA_FRAME(0x28);
  float param_3 = (float)param_3_;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_24 = *param_2;
  local_20 = param_2[1];
  local_1c = param_2[2];
  local_14 = param_2[5];
  local_18 = param_2[4];
  local_c = param_2[8];
  local_10 = param_2[6];
  local_8 = param_2[9];
  local_4 = param_2[10];
  FUN_00472b80(param_1,&local_24,param_3);
  return param_1;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0076b9a0 @ 0x0076b9a0 (SporeApp(V2).c:526372)
undefined4 * FUN_0076b9a0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 4;
    puVar1 = param_1 + 4;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-3] = puVar1[-3];
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(puVar1 + 2);
        *(undefined1 *)((int)puVar2 + 9) = *(undefined1 *)((int)puVar1 + 9);
        puVar2[3] = puVar1[3];
        puVar2[4] = puVar1[4];
        puVar2[5] = puVar1[5];
      }
      param_1 = param_1 + 10;
      puVar1 = puVar1 + 10;
      param_3 = param_3 + 10;
      puVar2 = puVar2 + 10;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_0076bc91 @ 0x0076bc91 (SporeApp(V2).c:526744) [ci_lift, code_label, partial_var, regvars, stackref, vcall_this]
undefined4 FUN_0076bc91_ghidra(void)
{
  extern uint LAB_0076c063();
  extern undefined4 _in_stack_0000008c;
  undefined4 stack0x00000024;
  undefined4 stack0x00000028;
  undefined4 stack0x0000002c;
  undefined4 stack0x00000030;
  undefined4 stack0x00000040;
  float fVar1;
  float fVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int unaff_EDI;
  undefined4 unaff_retaddr;
  float fStack00000004;
  float fStack00000008;
  float fStack0000000c;
  undefined1 in_stack_00000014;
  int *piStack00000018;
  int *piStack0000001c;
  int *piStack00000020;
  undefined4 in_stack_00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  undefined4 uStack00000038;
  undefined4 uStack0000003c;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  undefined1 uStack00000048;
  undefined4 uStack0000004c;
  undefined4 uStack00000050;
  undefined4 uStack00000054;
  int *piStack00000058;
  void *pvStack0000005c;
  undefined4 uStack00000060;
  undefined1 uStack00000064;
  undefined3 uStack00000065;
  undefined4 uStack00000068;
  int *in_stack_00000070;
  undefined1 uStack00000074;
  undefined3 uStack00000075;
  undefined4 uStack00000078;
  char *in_stack_0000007c;
  int *piStack00000080;
  int *in_stack_00000084;
  uint in_stack_00000088;
  char in_stack_0000008c;
  byte in_stack_00000090;
  int *piStack00000094;
  char in_stack_00000098;
  uint uVar14;
  
  piVar12 = (int *)0x0;
  piStack00000018 = (int *)DoAllocateBuckets_e68c90(0x140,"Graphics",0);
  uStack00000078 = 0;
  if (piStack00000018 != (undefined4 *)0x0) {
    piVar12 = (int *)FUN_0076b350(piStack00000018);
  }
  piVar11 = *(int **)(unaff_EDI + 0x80);
  uStack00000078 = 0xffffffff;
  if (piVar12 != piVar11) {
    if (piVar12 != (int *)0x0) {
      (**(code **)*piVar12)((void *)(piVar12));
    }
    *(int **)(unaff_EDI + 0x80) = piVar12;
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 4))((void *)(piVar11));
    }
  }
  *(int **)(unaff_EDI + 0x84) = in_stack_00000084;
  uStack0000002c = 0xffffffff;
  uStack00000030 = 0xffffffff;
  piVar12 = (int *)SP_Renderer();
  puVar3 = (uint *)(**(code **)(*piVar12 + 0x1c))((void *)(piVar12));
  piStack00000018 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack00000018, 1),in_stack_00000088 == 0x80);
  uVar14 = *puVar3;
  if ((int)in_stack_00000088 < (int)uVar14) {
    in_stack_00000088 = uVar14;
  }
  fStack00000008 = (float)(int)uVar14 / (float)(int)puVar3[1];
  fStack0000000c = 1.0 / fStack00000008;
  fVar1 = (float)(int)in_stack_00000088;
  if ((int)in_stack_00000088 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  in_stack_00000084 = (int *)ghidra_f2p((fVar1 * fStack0000000c));
  fVar1 = ROUND(ghidra_p2f((void *)(in_stack_00000084)));
  fStack00000004 = 1.4013e-45;
  if ((in_stack_00000098 == '\0') && (in_stack_00000088 == *puVar3)) {
    (**(code **)(**(int **)(unaff_EDI + 0x70) + 0x88))((void *)(*(int *)(unaff_EDI + 0x70)));
    (**(code **)(**(int **)(unaff_EDI + 0x70) + 0xcc))((void *)(*(int *)(unaff_EDI + 0x70)), &stack0x0000002c);
    fStack0000000c = (float)((uint)fStack0000000c & 0xffffff00);
  }
  else {
    uVar14 = *puVar3;
    if (uVar14 < in_stack_00000088) {
      fStack00000004 = (float)(((uVar14 - 1) + in_stack_00000088) / uVar14);
      in_stack_00000088 = uVar14 * (int)fStack00000004;
    }
    fVar2 = fStack00000004;
    piVar12 = (int *)FUN_0067dda0();
    puVar5 = (undefined4 *)
             (**(code **)(*piVar12 + 0x10))
                       ((void *)(piVar12), &stack0x00000024,in_stack_00000088 / (uint)fVar2,
                        (uint)(int)fVar1 / (uint)fVar2,0x15,0,0xffffffff,0);
    iVar8 = puVar5[1];
    uVar10 = *puVar5;
    (**(code **)(*piVar12 + 0x48))((void *)(piVar12), uVar10,iVar8,"TempSnapshot");
    if (iVar8 != -1) {
      uVar4 = (**(code **)(*piVar12 + 0x18))((void *)(piVar12), uVar10,iVar8);
      *(undefined4 *)(unaff_EDI + 0x7c) = uVar4;
      *(undefined4 *)(unaff_EDI + 0x74) = uVar10;
      *(int *)(unaff_EDI + 0x78) = iVar8;
    }
    in_stack_00000028 = *(undefined4 *)(unaff_EDI + 0x74);
    uStack0000002c = *(undefined4 *)(unaff_EDI + 0x78);
  }
  piVar12 = (int *)SP_Renderer();
  piVar11 = (int *)0x0;
  piStack00000094 = (int *)DoAllocateBuckets_e68c90(0x20,"Graphics",0);
  uStack00000074 = 1;
  if (piStack00000094 == (undefined4 *)0x0) {
    piStack00000080 = (int *)0x0;
  }
  else {
    piStack00000080 = (int *)FUN_00760c00(piStack00000094);
  }
  uStack00000074 = 0xffffffff;
  piStack00000018 = piStack00000080;
  if (piStack00000080 != (int *)0x0) {
    (**(code **)*piStack00000080)((void *)(piStack00000080));
  }
  uStack00000074 = 2;
  piStack00000094 = (int *)DoAllocateBuckets_e68c90(0x20,"Graphics",0);
  uStack00000074 = 3;
  if (piStack00000094 == (undefined4 *)0x0) {
    piStack00000094 = (int *)0x0;
  }
  else {
    piStack00000094 = (int *)FUN_00760c00(piStack00000094);
  }
  uStack00000074 = 2;
  piStack0000001c = piStack00000094;
  if (piStack00000094 != (int *)0x0) {
    (**(code **)*piStack00000094)((void *)(piStack00000094));
  }
  uStack00000074 = 4;
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Graphics",0);
  uStack00000074 = 5;
  if (puVar5 != (undefined4 *)0x0) {
    piVar11 = (int *)FUN_00760c00(puVar5);
  }
  uStack00000074 = 4;
  piStack00000020 = piVar11;
  if (piVar11 != (int *)0x0) {
    (**(code **)*piVar11)((void *)(piVar11));
  }
  uStack00000074 = CONCAT31(uStack00000075,6);
  piVar6 = (int *)FUN_0067dd10();
  piVar6 = (int *)(**(code **)(*piVar6 + 0x50))((void *)(piVar6));
  pfVar7 = (float *)(**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
  FUN_007c5240(*(void **)(unaff_EDI + 100),pfVar7);
  *(undefined1 *)(*(int *)(unaff_EDI + 100) + 0x16c) = 1;
  FUN_007c4b50(*(void **)(unaff_EDI + 100),fStack00000004);
  uStack00000030 = 0;
  uStack00000034 = 0;
  uStack00000038 = 0;
  uStack0000003c = 0;
  SP_cViewer_SetClearColor(*(void **)(unaff_EDI + 100),&stack0x00000030);
  iVar8 = (**(code **)(*piVar12 + 0x68))((void *)(piVar12));
  fStack00000004 = 3.64338e-44;
  if (in_stack_0000008c != '\0') {
    fStack00000004 = 4.48416e-44;
  }
  iVar13 = 0;
  if (0 < iVar8) {
    do {
      puVar5 = (undefined4 *)(**(code **)(*piVar12 + 0x70))((void *)(piVar12), iVar13);
      uVar14 = puVar5[1];
      if (uVar14 != 1) {
        if (uVar14 < 8) {
          piVar6 = (int *)*puVar5;
          uVar10 = puVar5[2];
          piVar9 = piStack00000080;
        }
        else if (uVar14 == 8) {
          uVar10 = puVar5[2];
          piVar6 = (int *)*puVar5;
          uVar14 = 8;
          piVar9 = piStack00000094;
        }
        else {
          if ((uint)fStack00000004 < uVar14) goto LAB_0076c063;
          piVar6 = (int *)*puVar5;
          uVar10 = puVar5[2];
          piVar9 = piVar11;
        }
        FUN_00760fd0(piVar9,piVar6,uVar14,uVar10);
      }
LAB_0076c063: ;
      iVar13 = iVar13 + 1;
    } while (iVar13 < iVar8);
  }
  fVar1 = (float)(int)in_stack_00000084;
  if ((int)in_stack_00000084 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  _in_stack_0000008c = (int *)ghidra_f2p((fVar1 * fStack00000008));
  FUN_0076b460(*(void **)(unaff_EDI + 0x80),&stack0x00000028,piStack00000080,piStack00000094,piVar11
               ,in_stack_00000084,(int)ROUND((float)_in_stack_0000008c),in_stack_0000007c,
               in_stack_00000088,SUB41(fStack0000000c,0),unaff_retaddr,in_stack_00000014);
  piVar9 = (int *)DoAllocateBuckets_e68c90(0x18,"Graphics",0);
  piVar6 = (int *)0x0;
  if (piVar9 != (int *)0x0) {
    piVar9[4] = 0;
    *piVar9 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar9[1] = 0;
    UNLOCK();
    *piVar9 = (int)&PTR_LAB_01452a28;
    piVar6 = piVar9;
  }
  _in_stack_0000008c = piVar6;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  piVar6[2] = (uint)in_stack_00000090;
  pvStack0000005c = *(void **)(unaff_EDI + 100);
  uStack00000044 = 0;
  uStack0000004c = 0;
  uStack00000050 = 0;
  uStack00000060 = 0;
  uStack00000064 = 0;
  uStack00000068 = 0;
  uStack00000040 = 1;
  uStack00000048 = 0;
  uStack00000054 = 0x1c91267;
  uStack00000074 = CONCAT31(uStack00000075,7);
  piStack00000058 = piVar6;
  (**(code **)(*piVar12 + 0x78))((void *)(piVar12), *(undefined4 *)(unaff_EDI + 0x80),0,&stack0x00000040);
  uVar10 = (**(code **)(**(int **)(unaff_EDI + 0x70) + 0x48))((void *)(*(int *)(unaff_EDI + 0x70)), 1);
  uStack00000064 = 6;
  if (piVar6 != (int *)0x0) {
    uVar10 = (**(code **)(*piVar6 + 8))((void *)(piVar6));
  }
  uStack00000064 = 4;
  if (piVar11 != (int *)0x0) {
    uVar10 = (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  uStack00000064 = CONCAT31(uStack00000065,2);
  if (in_stack_00000084 != (int *)0x0) {
    uVar10 = (**(code **)(*in_stack_00000084 + 4))((void *)(in_stack_00000084));
  }
  uStack00000064 = 0xffffffff;
  if (in_stack_00000070 != (int *)0x0) {
    uVar10 = (**(code **)(*in_stack_00000070 + 4))((void *)(in_stack_00000070));
  }
  ExceptionList = pvStack0000005c;
  return CONCAT31((int3)((uint)uVar10 >> 8),1);
}
