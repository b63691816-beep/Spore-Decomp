/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00951c60 @ 0x00951c60 (SporeApp(V2).c:857775) [ci_lift, reloc_const, unknown_ret]
#undef DAT_0166aab8
#undef _DAT_0166b078
#undef _DAT_0166b08c
#define DAT_0166aab8 (*(int * *)GIMG(0x166aab8))
#define _DAT_0166b078 (*(undefined4 *)GIMG(0x166b078))
#define _DAT_0166b08c (*(undefined4 *)GIMG(0x166b08c))
undefined4 FUN_00951c60_ghidra(void)
{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((DAT_0166aab8 != 0) && (DAT_0166aabc == '\0')) {
    DAT_0166aabc = '\x01';
    iVar2 = 0;
    do {
      sVar1 = *(short *)((int)L"nArial" + iVar2 + 2);
      *(short *)((int)&DAT_0166ae78 + iVar2) = sVar1;
      iVar2 = iVar2 + 2;
    } while (sVar1 != 0);
    iVar2 = 0;
    do {
      sVar1 = *(short *)((int)L"Arial Unicode MS" + iVar2);
      *(short *)((int)&DAT_0166aeb8 + iVar2) = sVar1;
      iVar2 = iVar2 + 2;
    } while (sVar1 != 0);
    _DAT_0166b078 = 0x41200000;
    _DAT_0166b08c = 0;
    puVar3 = (undefined4 *)GetDefaultLayout('\x01');
    FUN_0089d300(&DAT_0166aaf8,puVar3);
    DAT_0166ae69 = 1;
    FUN_0088ffa0(&DAT_0166aaf8,((int)GIMG(0x166ae78)),0,(int *)0x0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0166aab8
#undef _DAT_0166b078
#undef _DAT_0166b08c
#define DAT_0166aab8 (*(int *)GIMG(0x166aab8))

// FUN_00952860 @ 0x00952860 (SporeApp(V2).c:858175) [vcall_this]
undefined4 * FUN_00952860(int *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = param_1[1];
  if (*param_1 == iVar1) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x2c,"UTFWin/Renderable2D",0);
    puVar3 = (undefined4 *)0x0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = &PTR_FUN_0144049c;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[6] = 0;
      puVar2[7] = 0;
      puVar2[8] = 0;
      puVar2[9] = 0;
      LOCK();
      puVar2[10] = 0;
      UNLOCK();
      puVar3 = puVar2;
    }
    (**(code **)*puVar3)((void *)(puVar3));
    param_1[5] = param_1[5] + 1;
    return puVar3;
  }
  puVar3 = *(undefined4 **)(iVar1 + -4);
  param_1[5] = param_1[5] + 1;
  param_1[1] = iVar1 + -4;
  return puVar3;
}

// FUN_00952f30 @ 0x00952f30 (SporeApp(V2).c:858515) [ci_lift, unknown_ret]
#undef _DAT_0166ab10
#undef _DAT_0166ab14
#undef _DAT_0166ab20
#define _DAT_0166ab10 (*(undefined4 *)GIMG(0x166ab10))
#define _DAT_0166ab14 (*(undefined4 *)GIMG(0x166ab14))
#define _DAT_0166ab20 (*(undefined4 *)GIMG(0x166ab20))
undefined4 FUN_00952f30_ghidra(void)
{
  if (DAT_0166aabc != '\0') {
    DAT_0166aabc = '\0';
    FUN_0088fda0(&DAT_0166ab0c,DAT_0166ab18);
    _DAT_0166ab10 = &DAT_0166ab10;
    _DAT_0166ab14 = &DAT_0166ab10;
    DAT_0166ab18 = (undefined4 *)0x0;
    DAT_0166ab1c = 0;
    _DAT_0166ab20 = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_0166ab10
#undef _DAT_0166ab14
#undef _DAT_0166ab20

// FUN_00952f80 @ 0x00952f80 (SporeApp(V2).c:858537) [vcall_this]
void FUN_00952f80(int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)*param_1;
  puVar2 = (undefined4 *)param_1[1];
  EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar2,puVar2,puVar1);
  iVar3 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x66666667) >> 0x20);
  param_1[1] = param_1[1] + ((iVar3 >> 3) - (iVar3 >> 0x1f)) * 0x14;
  iVar3 = (param_1[0xbbf] - param_1[0xbbe]) / 0xc;
  if (iVar3 != 0) {
    iVar4 = 0;
    do {
      if (*(int **)(iVar4 + param_1[0xbbe]) != (int *)0x0) {
        (**(code **)(**(int **)(iVar4 + param_1[0xbbe]) + 4))((void *)(*(int *)(iVar4 + param_1[0xbbe])));
      }
      iVar4 = iVar4 + 0xc;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = (int)((ulonglong)((longlong)(param_1[0xbbf] - param_1[0xbbe]) * -0x2aaaaaab) >> 0x20);
  param_1[0xbbf] = param_1[0xbbf] + ((iVar3 >> 1) - (iVar3 >> 0x1f)) * 0xc;
  iVar3 = (param_1[0xbf5] - param_1[0xbf4]) / 0x14;
  if (iVar3 != 0) {
    iVar4 = 0;
    do {
      if (*(int **)(iVar4 + param_1[0xbf4]) != (int *)0x0) {
        (**(code **)(**(int **)(iVar4 + param_1[0xbf4]) + 0xc))((void *)(*(int *)(iVar4 + param_1[0xbf4])));
      }
      iVar4 = iVar4 + 0x14;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = (int)((ulonglong)((longlong)(param_1[0xbf5] - param_1[0xbf4]) * -0x66666667) >> 0x20);
  param_1[0xbf5] = param_1[0xbf5] + ((iVar3 >> 3) - (iVar3 >> 0x1f)) * 0x14;
  iVar3 = (int)((ulonglong)((longlong)(param_1[0xc91] - param_1[0xc90]) * -0x2aaaaaab) >> 0x20);
  param_1[0xc91] = param_1[0xc91] + ((iVar3 >> 1) - (iVar3 >> 0x1f)) * 0xc;
  iVar3 = param_1[0xc90];
  if ((iVar3 != 0) && (iVar3 != param_1[0xc94])) {
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[0xbf4];
  if ((iVar3 != 0) && (iVar3 != param_1[0xbf8])) {
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[0xbbe];
  if ((iVar3 != 0) && (iVar3 != param_1[0xbc2])) {
    FUN_00f47380(iVar3);
  }
  iVar3 = *param_1;
  if ((iVar3 != 0) && (iVar3 != param_1[4])) {
    FUN_00f47380(iVar3);
  }
  return;
}

// FUN_009531a0 @ 0x009531a0 (SporeApp(V2).c:858599) [frame, vcall_this]
void FUN_009531a0(void *this, int param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
#define auStack_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  if (((*(int *)((int)this + 0x2ef8) == *(int *)((int)this + 0x2efc)) ||
      (*(int *)(*(int *)((int)this + 0x2efc) + -8) != param_1)) ||
     (*(undefined4 **)(*(int *)((int)this + 0x2efc) + -0xc) != param_2)) {
    if (param_2 != (undefined4 *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    puVar1 = *(undefined4 **)((int)this + 0x2efc);
    if (puVar1 < *(undefined4 **)((int)this + 0x2f00)) {
      *(undefined4 **)((int)this + 0x2efc) = puVar1 + 3;
    }
    else {
      FUN_00a27910((void *)((int)this + 0x2ef8),puVar1,auStack_c);
    }
    iVar2 = *(int *)((int)this + 0x2efc);
    *(undefined4 **)(iVar2 + -0xc) = param_2;
    *(int *)(iVar2 + -8) = param_1;
    *(undefined4 *)(iVar2 + -4) = 0;
  }
  return;
}
#undef auStack_c

// FUN_00953220 @ 0x00953220 (SporeApp(V2).c:858629)
#undef DAT_0166aac0
#undef DAT_0166aac4
#define DAT_0166aac0 (*(undefined4 * *)GIMG(0x166aac0))
#define DAT_0166aac4 (*(LPCRITICAL_SECTION *)GIMG(0x166aac4))
undefined4 * FUN_00953220(int *param_1)
{
  int *this;
  int *this_00;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  this = param_1 + 0xbbe;
  iVar9 = (param_1[0xbbf] - param_1[0xbbe]) / 0xc;
  iVar8 = iVar9 * 0xc + (iVar9 * -0xc & 7U);
  iVar9 = iVar8 + ((param_1[1] - *param_1) / 0x14) * 0x14;
  iVar9 = iVar9 + (-iVar9 & 7U);
  iVar10 = iVar9 + ((param_1[0xbf5] - param_1[0xbf4]) / 0x14) * 0x14;
  iVar1 = param_1[0xc91];
  iVar2 = param_1[0xc90];
  iVar10 = iVar10 + (-iVar10 & 7U);
  this_00 = param_1 + 0xc90;
  puVar4 = FUN_00952860(DAT_0166aac0);
  piVar5 = FUN_00951d60(DAT_0166aac4,iVar10 + ((iVar1 - iVar2) / 0xc) * 0xc);
  puVar4[1] = piVar5;
  uVar6 = FUN_00952750(*this,param_1[0xbbf],piVar5);
  puVar4[2] = uVar6;
  puVar7 = (undefined4 *)(iVar8 + (int)piVar5);
  puVar4[3] = puVar7;
  uVar6 = EA_Audio_ResponseCurve_ResponseCurveData_3bbb80((undefined4 *)*param_1,(undefined4 *)param_1[1],puVar7);
  puVar4[4] = uVar6;
  puVar7 = (undefined4 *)((int)piVar5 + iVar9);
  puVar4[5] = puVar7;
  uVar6 = EA_Audio_ResponseCurve_ResponseCurveData_3bbb80((undefined4 *)param_1[0xbf4],(undefined4 *)param_1[0xbf5],puVar7);
  puVar4[6] = uVar6;
  puVar7 = (undefined4 *)((int)piVar5 + iVar10);
  puVar4[7] = puVar7;
  uVar6 = FUN_00952750(*this_00,param_1[0xc91],puVar7);
  puVar4[8] = uVar6;
  puVar4[9] = piVar5;
  FUN_009e0480(this,(undefined4 *)*this,(undefined4 *)param_1[0xbbf]);
  puVar7 = (undefined4 *)*param_1;
  puVar3 = (undefined4 *)param_1[1];
  EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar3,puVar3,puVar7);
  iVar9 = (int)((ulonglong)((longlong)((int)puVar3 - (int)puVar7) * -0x66666667) >> 0x20);
  param_1[1] = param_1[1] + ((iVar9 >> 3) - (iVar9 >> 0x1f)) * 0x14;
  puVar7 = (undefined4 *)param_1[0xbf4];
  puVar3 = (undefined4 *)param_1[0xbf5];
  EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar3,puVar3,puVar7);
  iVar9 = (int)((ulonglong)((longlong)((int)puVar3 - (int)puVar7) * -0x66666667) >> 0x20);
  param_1[0xbf5] = param_1[0xbf5] + ((iVar9 >> 3) - (iVar9 >> 0x1f)) * 0x14;
  FUN_009e0480(this_00,(undefined4 *)*this_00,(undefined4 *)param_1[0xc91]);
  return puVar4;
}
#undef DAT_0166aac0
#undef DAT_0166aac4
#define DAT_0166aac0 (*(int * *)GIMG(0x166aac0))
#define DAT_0166aac4 (*(undefined * *)GIMG(0x166aac4))

// FUN_009535a0 @ 0x009535a0 (SporeApp(V2).c:858770) [vcall_this]
void FUN_009535a0(int *param_1)
{
  void *_Src;
  void *_Dst;
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_1[1] - *param_1 >> 2;
  uVar3 = 0;
  if (uVar2 != 0) {
    do {
      (**(code **)(**(int **)(*param_1 + uVar3 * 4) + 4))((void *)(*(int *)(*param_1 + uVar3 * 4)));
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  _Src = (void *)param_1[1];
  _Dst = (void *)*param_1;
  memcpy(_Dst,_Src,0);
  param_1[1] = param_1[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00953eb0 @ 0x00953eb0 (SporeApp(V2).c:858872) [frame, vcall_this]
void FUN_00953eb0(void *this, float *param_1, uint param_2, uint param_3)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int iVar6;
  float fVar7;
  float fVar8;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float *, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)((int)this + 4) == 0) {
    *(int *)((int)this + 4) = (int)this + 0x24;
  }
  local_1c = *param_1;
  pfVar2 = (float *)ghidra_f2p(param_1[1]);
  local_20 = param_1[2];
  local_18 = param_1[3];
  param_1 = pfVar2;
  if (*(char *)((int)this + 0x10) != '\0') {
    if (local_1c < *(float *)((int)this + 0x14)) {
      local_1c = *(float *)((int)this + 0x14);
    }
    if (ghidra_p2f((void *)(pfVar2)) < ghidra_p2f((void *)(*(float **)((int)this + 0x18)))) {
      param_1 = *(float **)((int)this + 0x18);
    }
    if (*(float *)((int)this + 0x1c) < local_20) {
      local_20 = *(float *)((int)this + 0x1c);
    }
    if (*(float *)((int)this + 0x20) < local_18) {
      local_18 = *(float *)((int)this + 0x20);
    }
    if (local_20 <= local_1c) {
      return;
    }
    if (local_18 <= ghidra_p2f((void *)(param_1))) {
      return;
    }
  }
  fVar7 = (float)FUN_0095f8c0(*(uint *)((int)this + 0xc),param_2);
  fVar8 = (float)FUN_0095f8c0(*(uint *)((int)this + 0xc),param_3);
  iVar3 = *(int *)((int)this + 4);
  if (((*(int *)(iVar3 + 0x2ef8) == *(int *)(iVar3 + 0x2efc)) ||
      (*(int *)(*(int *)(iVar3 + 0x2efc) + -8) != 2)) ||
     (*(int *)(*(int *)(iVar3 + 0x2efc) + -0xc) != 0)) {
    puVar4 = *(undefined4 **)(iVar3 + 0x2efc);
    if (puVar4 < *(undefined4 **)(iVar3 + 0x2f00)) {
      *(undefined4 **)(iVar3 + 0x2efc) = puVar4 + 3;
    }
    else {
      FUN_00a27910((void *)(iVar3 + 0x2ef8),puVar4,&local_14);
    }
    iVar3 = *(int *)(iVar3 + 0x2efc);
    *(undefined4 *)(iVar3 + -0xc) = 0;
    *(undefined4 *)(iVar3 + -8) = 2;
    *(undefined4 *)(iVar3 + -4) = 0;
  }
  pvVar5 = *(void **)((int)this + 4);
  pfVar2 = *(float **)((int)pvVar5 + 4);
  local_14 = local_1c;
  local_10 = param_1;
  local_8 = 0;
  local_4 = 0;
  if (pfVar2 < *(float **)((int)pvVar5 + 8)) {
    *(float **)((int)pvVar5 + 4) = pfVar2 + 5;
    if (pfVar2 != (float *)0x0) {
      *pfVar2 = local_1c;
      pfVar2[1] = ghidra_p2f((void *)(param_1));
      pfVar2[2] = fVar7;
      pfVar2[3] = 0.0;
      pfVar2[4] = 0.0;
    }
  }
  else {
    local_c = fVar7;
    FUN_00884d90(pvVar5,pfVar2,&local_14);
  }
  pvVar5 = *(void **)((int)this + 4);
  pfVar2 = *(float **)((int)pvVar5 + 4);
  local_14 = local_20;
  local_10 = param_1;
  local_8 = 0;
  local_4 = 0;
  if (pfVar2 < *(float **)((int)pvVar5 + 8)) {
    *(float **)((int)pvVar5 + 4) = pfVar2 + 5;
    if (pfVar2 != (float *)0x0) {
      *pfVar2 = local_20;
      pfVar2[1] = ghidra_p2f((void *)(param_1));
      pfVar2[2] = fVar8;
      pfVar2[3] = 0.0;
      pfVar2[4] = 0.0;
    }
  }
  else {
    local_c = fVar8;
    FUN_00884d90(pvVar5,pfVar2,&local_14);
  }
  pvVar5 = *(void **)((int)this + 4);
  pfVar2 = *(float **)((int)pvVar5 + 4);
  local_14 = local_20;
  local_10 = (float *)ghidra_f2p(local_18);
  local_8 = 0;
  local_4 = 0;
  if (pfVar2 < *(float **)((int)pvVar5 + 8)) {
    *(float **)((int)pvVar5 + 4) = pfVar2 + 5;
    if (pfVar2 != (float *)0x0) {
      *pfVar2 = local_20;
      pfVar2[1] = local_18;
      pfVar2[2] = fVar8;
      pfVar2[3] = 0.0;
      pfVar2[4] = 0.0;
    }
  }
  else {
    local_c = fVar8;
    FUN_00884d90(pvVar5,pfVar2,&local_14);
  }
  pvVar5 = *(void **)((int)this + 4);
  pfVar2 = *(float **)((int)pvVar5 + 4);
  local_14 = local_1c;
  local_10 = (float *)ghidra_f2p(local_18);
  local_8 = 0;
  local_4 = 0;
  if (pfVar2 < *(float **)((int)pvVar5 + 8)) {
    *(float **)((int)pvVar5 + 4) = pfVar2 + 5;
    local_c = fVar7;
    if (pfVar2 != (float *)0x0) {
      *pfVar2 = local_1c;
      pfVar2[1] = local_18;
      pfVar2[2] = fVar7;
      pfVar2[3] = 0.0;
      pfVar2[4] = 0.0;
    }
  }
  else {
    local_c = fVar7;
    FUN_00884d90(pvVar5,pfVar2,&local_14);
  }
  iVar3 = *(int *)((int)this + 4);
  iVar6 = *(int *)(iVar3 + 0x2efc);
  piVar1 = (int *)(iVar6 + -4);
  *piVar1 = *piVar1 + 4;
  if (*(int *)(iVar6 + -4) == 0) {
    piVar1 = *(int **)(*(int *)(iVar3 + 0x2efc) + -0xc);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *(int *)(iVar3 + 0x2efc) = *(int *)(iVar3 + 0x2efc) + -0xc;
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009541d0 @ 0x009541d0 (SporeApp(V2).c:859035) [frame, vcall_this]
void FUN_009541d0(void *this, float *param_1, uint param_2, uint param_3)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int iVar6;
  float fVar7;
  float fVar8;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float *, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)((int)this + 4) == 0) {
    *(int *)((int)this + 4) = (int)this + 0x24;
  }
  local_1c = *param_1;
  pfVar2 = (float *)ghidra_f2p(param_1[1]);
  local_20 = param_1[2];
  local_18 = param_1[3];
  param_1 = pfVar2;
  if (*(char *)((int)this + 0x10) != '\0') {
    if (local_1c < *(float *)((int)this + 0x14)) {
      local_1c = *(float *)((int)this + 0x14);
    }
    if (ghidra_p2f((void *)(pfVar2)) < ghidra_p2f((void *)(*(float **)((int)this + 0x18)))) {
      param_1 = *(float **)((int)this + 0x18);
    }
    if (*(float *)((int)this + 0x1c) < local_20) {
      local_20 = *(float *)((int)this + 0x1c);
    }
    if (*(float *)((int)this + 0x20) < local_18) {
      local_18 = *(float *)((int)this + 0x20);
    }
    if (local_20 <= local_1c) {
      return;
    }
    if (local_18 <= ghidra_p2f((void *)(param_1))) {
      return;
    }
  }
  fVar7 = (float)FUN_0095f8c0(*(uint *)((int)this + 0xc),param_2);
  fVar8 = (float)FUN_0095f8c0(*(uint *)((int)this + 0xc),param_3);
  iVar3 = *(int *)((int)this + 4);
  if (((*(int *)(iVar3 + 0x2ef8) == *(int *)(iVar3 + 0x2efc)) ||
      (*(int *)(*(int *)(iVar3 + 0x2efc) + -8) != 2)) ||
     (*(int *)(*(int *)(iVar3 + 0x2efc) + -0xc) != 0)) {
    puVar4 = *(undefined4 **)(iVar3 + 0x2efc);
    if (puVar4 < *(undefined4 **)(iVar3 + 0x2f00)) {
      *(undefined4 **)(iVar3 + 0x2efc) = puVar4 + 3;
    }
    else {
      FUN_00a27910((void *)(iVar3 + 0x2ef8),puVar4,&local_14);
    }
    iVar3 = *(int *)(iVar3 + 0x2efc);
    *(undefined4 *)(iVar3 + -0xc) = 0;
    *(undefined4 *)(iVar3 + -8) = 2;
    *(undefined4 *)(iVar3 + -4) = 0;
  }
  pvVar5 = *(void **)((int)this + 4);
  pfVar2 = *(float **)((int)pvVar5 + 4);
  local_14 = local_1c;
  local_10 = param_1;
  local_8 = 0;
  local_4 = 0;
  if (pfVar2 < *(float **)((int)pvVar5 + 8)) {
    *(float **)((int)pvVar5 + 4) = pfVar2 + 5;
    if (pfVar2 != (float *)0x0) {
      *pfVar2 = local_1c;
      pfVar2[1] = ghidra_p2f((void *)(param_1));
      pfVar2[2] = fVar7;
      pfVar2[3] = 0.0;
      pfVar2[4] = 0.0;
    }
  }
  else {
    local_c = fVar7;
    FUN_00884d90(pvVar5,pfVar2,&local_14);
  }
  pvVar5 = *(void **)((int)this + 4);
  pfVar2 = *(float **)((int)pvVar5 + 4);
  local_14 = local_20;
  local_10 = param_1;
  local_8 = 0;
  local_4 = 0;
  if (pfVar2 < *(float **)((int)pvVar5 + 8)) {
    *(float **)((int)pvVar5 + 4) = pfVar2 + 5;
    if (pfVar2 != (float *)0x0) {
      *pfVar2 = local_20;
      pfVar2[1] = ghidra_p2f((void *)(param_1));
      pfVar2[2] = fVar7;
      pfVar2[3] = 0.0;
      pfVar2[4] = 0.0;
    }
  }
  else {
    local_c = fVar7;
    FUN_00884d90(pvVar5,pfVar2,&local_14);
  }
  pvVar5 = *(void **)((int)this + 4);
  pfVar2 = *(float **)((int)pvVar5 + 4);
  local_14 = local_20;
  local_10 = (float *)ghidra_f2p(local_18);
  local_8 = 0;
  local_4 = 0;
  if (pfVar2 < *(float **)((int)pvVar5 + 8)) {
    *(float **)((int)pvVar5 + 4) = pfVar2 + 5;
    if (pfVar2 != (float *)0x0) {
      *pfVar2 = local_20;
      pfVar2[1] = local_18;
      pfVar2[2] = fVar8;
      pfVar2[3] = 0.0;
      pfVar2[4] = 0.0;
    }
  }
  else {
    local_c = fVar8;
    FUN_00884d90(pvVar5,pfVar2,&local_14);
  }
  pvVar5 = *(void **)((int)this + 4);
  pfVar2 = *(float **)((int)pvVar5 + 4);
  local_14 = local_1c;
  local_10 = (float *)ghidra_f2p(local_18);
  local_8 = 0;
  local_4 = 0;
  if (pfVar2 < *(float **)((int)pvVar5 + 8)) {
    *(float **)((int)pvVar5 + 4) = pfVar2 + 5;
    local_c = fVar8;
    if (pfVar2 != (float *)0x0) {
      *pfVar2 = local_1c;
      pfVar2[1] = local_18;
      pfVar2[2] = fVar8;
      pfVar2[3] = 0.0;
      pfVar2[4] = 0.0;
    }
  }
  else {
    local_c = fVar8;
    FUN_00884d90(pvVar5,pfVar2,&local_14);
  }
  iVar3 = *(int *)((int)this + 4);
  iVar6 = *(int *)(iVar3 + 0x2efc);
  piVar1 = (int *)(iVar6 + -4);
  *piVar1 = *piVar1 + 4;
  if (*(int *)(iVar6 + -4) == 0) {
    piVar1 = *(int **)(*(int *)(iVar3 + 0x2efc) + -0xc);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *(int *)(iVar3 + 0x2efc) = *(int *)(iVar3 + 0x2efc) + -0xc;
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009557c0 @ 0x009557c0 (SporeApp(V2).c:859377)
undefined4 * FUN_009557c0(int param_1)
{
  undefined4 *puVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar1 = FUN_00953220(*(int **)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  return puVar1;
}

// FUN_009559a0 @ 0x009559a0 (SporeApp(V2).c:859499) [frame, vcall_this]
void FUN_009559a0(void *this, undefined4 *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x78);
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  double dVar9;
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define piStack_68 GHIDRA_FVAR(int *, 0x68)
#define puStack_64 GHIDRA_FVAR(undefined2 *, 0x64)
#define uStack_60 GHIDRA_FVAR(uint, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define uStack_4c GHIDRA_FVAR(uint, 0x4c)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
  
  if (*(int *)((int)this + 4) == 0) {
    *(int *)((int)this + 4) = (int)this + 0x24;
  }
  if (param_2 != 0) {
    FUN_009531a0(*(void **)((int)this + 4),2,(undefined4 *)&DAT_0166aacc);
    local_58 = 0;
    iVar6 = (**(code **)(*(int *)*param_1 + 0x24))((void *)(*param_1));
    if (iVar6 == 0x20) {
      uStack_60 = 0xffffffff;
    }
    else {
      uStack_60 = FUN_0095f8c0(*(uint *)((int)this + 0xc),*(uint *)(param_3 + 0x224));
    }
    iVar6 = *(int *)((int)this + 4);
    uVar5 = (*(int *)(iVar6 + 0x3244) - *(int *)(iVar6 + 0x3240)) / 0xc;
    FUN_009557e0((void *)(iVar6 + 0x3240),uVar5 + param_2);
    piVar1 = *(int **)((int)this + 4);
    iVar6 = piVar1[0xc90];
    fVar8 = (float)((piVar1[1] - *piVar1) / 0x14);
    piStack_54 = (int *)*param_1;
    iStack_48 = param_2;
    uStack_44 = 0;
    fStack_50 = fVar8;
    uStack_4c = uVar5;
    (**(code **)(*piStack_54 + 8))((void *)(piStack_54));
    iVar2 = *(int *)((int)this + 4);
    puVar3 = *(undefined4 **)(iVar2 + 0x2fd4);
    if (puVar3 < *(undefined4 **)(iVar2 + 0x2fd8)) {
      *(undefined4 **)(iVar2 + 0x2fd4) = puVar3 + 5;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = piStack_54;
        puVar3[1] = fVar8;
        puVar3[2] = uVar5;
        puVar3[3] = iStack_48;
        puVar3[4] = uStack_44;
      }
    }
    else {
      FUN_00884d90((void *)(iVar2 + 0x2fd0),puVar3,&piStack_54);
    }
    if (param_1 < param_1 + param_2 * 10) {
      pfVar7 = (float *)(param_1 + 3);
      iStack_5c = (uint)((int)(param_1 + param_2 * 10) + (-1 - (int)param_1)) / 0x28 + 1;
      local_58 = iStack_5c * 4;
      puStack_64 = (undefined2 *)(iVar6 + uVar5 * 0xc);
      do {
        *puStack_64 = *(undefined2 *)(pfVar7 + 6);
        *(undefined4 *)(puStack_64 + 2) = 0;
        *(undefined4 *)(puStack_64 + 4) = 0;
        dVar9 = floor((double)*pfVar7);
        piStack_68 = (int *)ghidra_f2p((float)dVar9);
        dVar9 = floor((double)pfVar7[1]);
        fStack_6c = (float)dVar9;
        dVar9 = floor((double)pfVar7[2]);
        piStack_74 = (int *)ghidra_f2p((float)dVar9);
        dVar9 = floor((double)pfVar7[3]);
        fStack_70 = (float)dVar9;
        if (*(char *)((int)this + 0x10) != '\0') {
          fVar8 = *(float *)((int)this + 0x14) - ghidra_p2f((void *)(piStack_68));
          if (0.0 < fVar8) {
            *(float *)(puStack_64 + 2) = fVar8;
            piStack_68 = *(int **)((int)this + 0x14);
          }
          fVar8 = *(float *)((int)this + 0x18) - fStack_6c;
          if (0.0 < fVar8) {
            *(float *)(puStack_64 + 4) = fVar8;
            fStack_6c = *(float *)((int)this + 0x18);
          }
          if (ghidra_p2f((void *)(*(int **)((int)this + 0x1c))) < ghidra_p2f((void *)(piStack_74))) {
            piStack_74 = *(int **)((int)this + 0x1c);
          }
          if (*(float *)((int)this + 0x20) < fStack_70) {
            fStack_70 = *(float *)((int)this + 0x20);
          }
          if ((ghidra_p2f((void *)(piStack_74)) < ghidra_p2f((void *)(piStack_68))) || (fStack_70 < fStack_6c)) {
            piStack_74 = piStack_68;
            fStack_70 = fStack_6c;
          }
        }
        pvVar4 = *(void **)((int)this + 4);
        puVar3 = *(undefined4 **)((int)pvVar4 + 4);
        piStack_54 = piStack_68;
        uStack_4c = uStack_60;
        iStack_48 = 0;
        uStack_44 = 0;
        if (puVar3 < *(undefined4 **)((int)pvVar4 + 8)) {
          *(undefined4 **)((int)pvVar4 + 4) = puVar3 + 5;
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = piStack_68;
            puVar3[1] = fStack_6c;
            puVar3[2] = uStack_60;
            puVar3[3] = 0;
            puVar3[4] = 0;
          }
        }
        else {
          fStack_50 = fStack_6c;
          FUN_00884d90(pvVar4,puVar3,&piStack_54);
        }
        pvVar4 = *(void **)((int)this + 4);
        puVar3 = *(undefined4 **)((int)pvVar4 + 4);
        piStack_54 = piStack_74;
        uStack_4c = uStack_60;
        iStack_48 = 0x3f800000;
        uStack_44 = 0;
        if (puVar3 < *(undefined4 **)((int)pvVar4 + 8)) {
          *(undefined4 **)((int)pvVar4 + 4) = puVar3 + 5;
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = piStack_74;
            puVar3[1] = fStack_6c;
            puVar3[2] = uStack_60;
            puVar3[3] = 0x3f800000;
            puVar3[4] = 0;
          }
        }
        else {
          fStack_50 = fStack_6c;
          FUN_00884d90(pvVar4,puVar3,&piStack_54);
        }
        pvVar4 = *(void **)((int)this + 4);
        puVar3 = *(undefined4 **)((int)pvVar4 + 4);
        piStack_54 = piStack_74;
        fStack_50 = fStack_70;
        uStack_4c = uStack_60;
        iStack_48 = 0x3f800000;
        uStack_44 = 0x3f800000;
        if (puVar3 < *(undefined4 **)((int)pvVar4 + 8)) {
          *(undefined4 **)((int)pvVar4 + 4) = puVar3 + 5;
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = piStack_74;
            puVar3[1] = fStack_70;
            puVar3[2] = uStack_60;
            puVar3[3] = 0x3f800000;
            puVar3[4] = 0x3f800000;
          }
        }
        else {
          FUN_00884d90(pvVar4,puVar3,&piStack_54);
        }
        pvVar4 = *(void **)((int)this + 4);
        puVar3 = *(undefined4 **)((int)pvVar4 + 4);
        piStack_54 = piStack_68;
        fStack_50 = fStack_70;
        uStack_4c = uStack_60;
        iStack_48 = 0;
        uStack_44 = 0x3f800000;
        if (puVar3 < *(undefined4 **)((int)pvVar4 + 8)) {
          *(undefined4 **)((int)pvVar4 + 4) = puVar3 + 5;
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = piStack_68;
            puVar3[1] = fStack_70;
            puVar3[2] = uStack_60;
            puVar3[3] = 0;
            puVar3[4] = 0x3f800000;
          }
        }
        else {
          FUN_00884d90(pvVar4,puVar3,&piStack_54);
        }
        pfVar7 = pfVar7 + 10;
        iStack_5c = iStack_5c + -1;
        puStack_64 = puStack_64 + 6;
      } while (iStack_5c != 0);
    }
    iVar6 = *(int *)((int)this + 4);
    iVar2 = *(int *)(iVar6 + 0x2efc);
    piVar1 = (int *)(iVar2 + -4);
    *piVar1 = *piVar1 + local_58;
    if (*(int *)(iVar2 + -4) == 0) {
      piVar1 = *(int **)(*(int *)(iVar6 + 0x2efc) + -0xc);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *(int *)(iVar6 + 0x2efc) = *(int *)(iVar6 + 0x2efc) + -0xc;
    }
  }
  return;
}
#undef piStack_74
#undef fStack_70
#undef fStack_6c
#undef piStack_68
#undef puStack_64
#undef uStack_60
#undef iStack_5c
#undef local_58
#undef piStack_54
#undef fStack_50
#undef uStack_4c
#undef iStack_48
#undef uStack_44

// FUN_00955e20 @ 0x00955e20 (SporeApp(V2).c:859706) [frame, vcall_this]
void FUN_00955e20(void *this, undefined2 *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x80);
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  float fVar12;
  double dVar13;
#define piStack_7c GHIDRA_FVAR(int *, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define piStack_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(undefined2 *, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
  
  if (*(int *)((int)this + 4) == 0) {
    *(int *)((int)this + 4) = (int)this + 0x24;
  }
  piVar7 = param_2 + param_3 * 8;
  do {
    iVar9 = 0;
    local_78 = 0.0;
    if (param_2 < piVar7) {
      piVar8 = param_2;
      do {
        local_78 = (float)iVar9;
        if (*param_2 != *piVar8) break;
        piVar8 = piVar8 + 8;
        iVar9 = iVar9 + 1;
        local_78 = (float)iVar9;
      } while (piVar8 != piVar7);
    }
    if (local_78 == 0.0) {
      return;
    }
    FUN_009531a0(*(void **)((int)this + 4),2,(undefined4 *)&DAT_0166aacc);
    iVar9 = *(int *)((int)this + 0xc);
    iVar2 = *(int *)((int)this + 4);
    piVar8 = (int *)(iVar2 + 0x3240);
    iVar6 = (*(int *)(iVar2 + 0x3244) - *(int *)(iVar2 + 0x3240)) / 0xc;
    uVar10 = (int)local_78 + iVar6;
    local_64 = 0;
    if ((uint)((*(int *)(iVar2 + 0x3244) - *piVar8) / 0xc) < uVar10) {
      FUN_00a099e0(piVar8,*(undefined4 **)(iVar2 + 0x3244),
                   uVar10 - (*(int *)(iVar2 + 0x3244) - *piVar8) / 0xc,&local_54);
    }
    else {
      FUN_009e0480(piVar8,(undefined4 *)(*piVar8 + uVar10 * 0xc),*(undefined4 **)(iVar2 + 0x3244));
    }
    piVar8 = *(int **)((int)this + 4);
    iVar2 = piVar8[0xc90];
    local_54 = (int *)*param_2;
    fVar12 = (float)((piVar8[1] - *piVar8) / 0x14);
    local_48 = (int)local_78;
    local_44 = 0;
    local_50 = fVar12;
    local_4c = iVar6;
    (**(code **)(*local_54 + 8))((void *)(local_54));
    iVar3 = *(int *)((int)this + 4);
    puVar4 = *(undefined4 **)(iVar3 + 0x2fd4);
    if (puVar4 < *(undefined4 **)(iVar3 + 0x2fd8)) {
      *(undefined4 **)(iVar3 + 0x2fd4) = puVar4 + 5;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = local_54;
        puVar4[1] = fVar12;
        puVar4[2] = iVar6;
        puVar4[3] = local_48;
        puVar4[4] = local_44;
      }
    }
    else {
      FUN_00884d90((void *)(iVar3 + 0x2fd0),puVar4,&local_54);
    }
    piVar8 = param_2 + (int)local_78 * 8;
    if (param_2 < piVar8) {
      iStack_68 = ((uint)((int)piVar8 + (-1 - (int)param_2)) >> 5) + 1;
      pfVar11 = (float *)(param_2 + 5);
      local_64 = iStack_68 * 4;
      local_6c = (undefined2 *)(iVar2 + iVar6 * 0xc);
      do {
        *local_6c = *param_1;
        *(undefined4 *)(local_6c + 2) = 0;
        *(undefined4 *)(local_6c + 4) = 0;
        dVar13 = floor((double)pfVar11[-1]);
        piStack_70 = (int *)ghidra_f2p((float)dVar13);
        dVar13 = floor((double)*pfVar11);
        fStack_74 = (float)dVar13;
        dVar13 = floor((double)pfVar11[1]);
        piStack_7c = (int *)ghidra_f2p((float)dVar13);
        dVar13 = floor((double)pfVar11[2]);
        local_78 = (float)dVar13;
        if (*(char *)((int)this + 0x10) != '\0') {
          fVar12 = *(float *)((int)this + 0x14) - ghidra_p2f((void *)(piStack_70));
          if (0.0 < fVar12) {
            *(float *)(local_6c + 2) = fVar12;
            piStack_70 = *(int **)((int)this + 0x14);
          }
          fVar12 = *(float *)((int)this + 0x18) - fStack_74;
          if (0.0 < fVar12) {
            *(float *)(local_6c + 4) = fVar12;
            fStack_74 = *(float *)((int)this + 0x18);
          }
          if (ghidra_p2f((void *)(*(int **)((int)this + 0x1c))) < ghidra_p2f((void *)(piStack_7c))) {
            piStack_7c = *(int **)((int)this + 0x1c);
          }
          if (*(float *)((int)this + 0x20) < local_78) {
            local_78 = *(float *)((int)this + 0x20);
          }
          if ((ghidra_p2f((void *)(piStack_7c)) < ghidra_p2f((void *)(piStack_70))) || (local_78 < fStack_74)) {
            piStack_7c = piStack_70;
            local_78 = fStack_74;
          }
        }
        pvVar5 = *(void **)((int)this + 4);
        puVar4 = *(undefined4 **)((int)pvVar5 + 4);
        local_54 = piStack_70;
        local_48 = 0;
        local_44 = 0;
        if (puVar4 < *(undefined4 **)((int)pvVar5 + 8)) {
          *(undefined4 **)((int)pvVar5 + 4) = puVar4 + 5;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = piStack_70;
            puVar4[1] = fStack_74;
            puVar4[2] = iVar9;
            puVar4[3] = 0;
            puVar4[4] = 0;
          }
        }
        else {
          local_50 = fStack_74;
          local_4c = iVar9;
          FUN_00884d90(pvVar5,puVar4,&local_54);
        }
        pvVar5 = *(void **)((int)this + 4);
        puVar4 = *(undefined4 **)((int)pvVar5 + 4);
        local_54 = piStack_7c;
        local_48 = 0x3f800000;
        local_44 = 0;
        if (puVar4 < *(undefined4 **)((int)pvVar5 + 8)) {
          *(undefined4 **)((int)pvVar5 + 4) = puVar4 + 5;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = piStack_7c;
            puVar4[1] = fStack_74;
            puVar4[2] = iVar9;
            puVar4[3] = 0x3f800000;
            puVar4[4] = 0;
          }
        }
        else {
          local_50 = fStack_74;
          local_4c = iVar9;
          FUN_00884d90(pvVar5,puVar4,&local_54);
        }
        pvVar5 = *(void **)((int)this + 4);
        puVar4 = *(undefined4 **)((int)pvVar5 + 4);
        local_54 = piStack_7c;
        local_50 = local_78;
        local_48 = 0x3f800000;
        local_44 = 0x3f800000;
        if (puVar4 < *(undefined4 **)((int)pvVar5 + 8)) {
          *(undefined4 **)((int)pvVar5 + 4) = puVar4 + 5;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = piStack_7c;
            puVar4[1] = local_78;
            puVar4[2] = iVar9;
            puVar4[3] = 0x3f800000;
            puVar4[4] = 0x3f800000;
          }
        }
        else {
          local_4c = iVar9;
          FUN_00884d90(pvVar5,puVar4,&local_54);
        }
        pvVar5 = *(void **)((int)this + 4);
        puVar4 = *(undefined4 **)((int)pvVar5 + 4);
        local_54 = piStack_70;
        local_50 = local_78;
        local_48 = 0;
        local_44 = 0x3f800000;
        if (puVar4 < *(undefined4 **)((int)pvVar5 + 8)) {
          *(undefined4 **)((int)pvVar5 + 4) = puVar4 + 5;
          local_4c = iVar9;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = piStack_70;
            puVar4[1] = local_78;
            puVar4[2] = iVar9;
            puVar4[3] = 0;
            puVar4[4] = 0x3f800000;
          }
        }
        else {
          local_4c = iVar9;
          FUN_00884d90(pvVar5,puVar4,&local_54);
        }
        param_1 = param_1 + 1;
        pfVar11 = pfVar11 + 8;
        iStack_68 = iStack_68 + -1;
        local_6c = local_6c + 6;
      } while (iStack_68 != 0);
    }
    iVar9 = *(int *)((int)this + 4);
    iVar2 = *(int *)(iVar9 + 0x2efc);
    piVar1 = (int *)(iVar2 + -4);
    *piVar1 = *piVar1 + local_64;
    param_2 = piVar8;
    if (*(int *)(iVar2 + -4) == 0) {
      piVar8 = *(int **)(*(int *)(iVar9 + 0x2efc) + -0xc);
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
      *(int *)(iVar9 + 0x2efc) = *(int *)(iVar9 + 0x2efc) + -0xc;
    }
  } while( true );
}
#undef piStack_7c
#undef local_78
#undef fStack_74
#undef piStack_70
#undef local_6c
#undef iStack_68
#undef local_64
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44

// FUN_009568c0 @ 0x009568c0 (SporeApp(V2).c:860112) [global_type_by_use, reloc_const, vcall_this]
#undef DAT_0166aab8
#undef DAT_0166aac0
#undef DAT_0166aac4
#undef DAT_0166aac8
#undef _DAT_0154ecd4
#undef _DAT_0166aad0
#undef _DAT_0166aad4
#undef _DAT_0166aad8
#undef _DAT_0166aadc
#undef _DAT_0166aae0
#undef _DAT_0166aae4
#undef _DAT_0166aae8
#undef _DAT_0166aaec
#undef _DAT_0166aaf0
#define DAT_0166aab8 (*(int * *)GIMG(0x166aab8))
#define DAT_0166aac0 (*(undefined4 * *)GIMG(0x166aac0))
#define DAT_0166aac4 (*(LPCRITICAL_SECTION *)GIMG(0x166aac4))
#define DAT_0166aac8 (*(int *)GIMG(0x166aac8))
#define _DAT_0154ecd4 (*(undefined4 *)GIMG(0x154ecd4))
#define _DAT_0166aad0 (*(undefined4 *)GIMG(0x166aad0))
#define _DAT_0166aad4 (*(undefined4 *)GIMG(0x166aad4))
#define _DAT_0166aad8 (*(undefined4 *)GIMG(0x166aad8))
#define _DAT_0166aadc (*(undefined4 *)GIMG(0x166aadc))
#define _DAT_0166aae0 (*(undefined4 *)GIMG(0x166aae0))
#define _DAT_0166aae4 (*(undefined4 *)GIMG(0x166aae4))
#define _DAT_0166aae8 (*(undefined4 *)GIMG(0x166aae8))
#define _DAT_0166aaec (*(undefined4 *)GIMG(0x166aaec))
#define _DAT_0166aaf0 (*(undefined4 *)GIMG(0x166aaf0))
uint FUN_009568c0(int *param_1)
{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  
  if (DAT_0166aab8 == (int *)0x0) {
    DAT_0166aab8 = param_1;
  }
  (**(code **)(*DAT_0166aab8 + 8))((void *)(DAT_0166aab8), 1,0);
  puVar1 = &DAT_0166aac8;
  LOCK();
  iVar3 = DAT_0166aac8 + 1;
  UNLOCK();
  bVar6 = DAT_0166aac8 == 0;
  DAT_0166aac8 = iVar3;
  if (bVar6) {
    if (DAT_0166aac4 == (void *)0x0) {
      pvVar2 = (void *)DoAllocateBuckets_e68c90(0x68,"UTFWin/Renderable2DMemoryManager",0);
      if (pvVar2 == (void *)0x0) {
        DAT_0166aac4 = (void *)0x0;
      }
      else {
        DAT_0166aac4 = FUN_00953430(pvVar2);
      }
    }
    if (DAT_0166aac0 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"UTFWin/Renderable2DPool",0);
      if (puVar1 == (undefined4 *)0x0) {
        DAT_0166aac0 = (undefined4 *)0x0;
      }
      else {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[5] = 0;
        FUN_009529d0(puVar1,200);
        DAT_0166aac0 = puVar1;
      }
    }
    iVar3 = (**(code **)(*DAT_0166aab8 + 0x30))((void *)(DAT_0166aab8), 0,0);
    _DAT_0154ecd4 = *(undefined4 *)(iVar3 + 0x34);
    EA_UTFWin_Renderable2D_AddRef(((int)GIMG(0x166aacc)));
    _DAT_0166aad8 = 0;
    _DAT_0166aadc = 0;
    _DAT_0166aad0 = &PTR_PTR_0154ecd0;
    _DAT_0166aad4 = 0;
    _DAT_0166aae0 = 0x3f800000;
    _DAT_0166aae4 = 0x3f800000;
    _DAT_0166aae8 = *(undefined4 *)(iVar3 + 0x48);
    _DAT_0166aaec = *(undefined4 *)(iVar3 + 0x48);
    _DAT_0166aaf0 = 0;
    puVar1 = (undefined4 *)FUN_00951c60();
    if (DAT_0166ae74 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*DAT_0166ae74 + 0xc))((void *)(DAT_0166ae74), 0x838293);
      puVar1 = (undefined4 *)0x0;
      if (piVar4 != (int *)0x0) {
        puVar1 = (undefined4 *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
        if ((char)puVar1 == '\0') {
          uVar5 = FUN_00952f30();
          return uVar5 & 0xffffff00;
        }
      }
    }
  }
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}
#undef DAT_0166aab8
#undef DAT_0166aac0
#undef DAT_0166aac4
#undef DAT_0166aac8
#undef _DAT_0154ecd4
#undef _DAT_0166aad0
#undef _DAT_0166aad4
#undef _DAT_0166aad8
#undef _DAT_0166aadc
#undef _DAT_0166aae0
#undef _DAT_0166aae4
#undef _DAT_0166aae8
#undef _DAT_0166aaec
#undef _DAT_0166aaf0
#define DAT_0166aab8 (*(int *)GIMG(0x166aab8))
#define DAT_0166aac0 (*(int * *)GIMG(0x166aac0))
#define DAT_0166aac4 (*(undefined * *)GIMG(0x166aac4))
#define DAT_0166aac8 (*(undefined4 *)GIMG(0x166aac8))

// FUN_00956a30 @ 0x00956a30 (SporeApp(V2).c:860186) [global_type_by_use, reloc_const, vcall_this]
#undef DAT_0166aab8
#undef DAT_0166aac0
#undef DAT_0166aac4
#undef DAT_0166aac8
#define DAT_0166aab8 (*(int * *)GIMG(0x166aab8))
#define DAT_0166aac0 (*(undefined4 * *)GIMG(0x166aac0))
#define DAT_0166aac4 (*(LPCRITICAL_SECTION *)GIMG(0x166aac4))
#define DAT_0166aac8 (*(int *)GIMG(0x166aac8))
void FUN_00956a30(void)
{
  LPCRITICAL_SECTION p_Var1;
  int *piVar2;
  
  LOCK();
  DAT_0166aac8 = DAT_0166aac8 + -1;
  UNLOCK();
  if (DAT_0166aac8 == 0) {
    if (DAT_0166ae74 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*DAT_0166ae74 + 0xc))((void *)(DAT_0166ae74), 0x838293);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
      }
      piVar2 = DAT_0166ae74;
      if (DAT_0166ae74 != (int *)0x0) {
        DAT_0166ae74 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    Shutdown_078170(((int)GIMG(0x166aacc)));
    FUN_00952f30();
    (**(code **)(*DAT_0166aab8 + 0xc))((void *)(DAT_0166aab8));
    piVar2 = DAT_0166aac0;
    DAT_0166aab8 = (int *)0x0;
    if (DAT_0166aac0 != (int *)0x0) {
      FUN_009535a0(DAT_0166aac0);
      FUN_00f47380((int)piVar2);
      DAT_0166aac0 = (int *)0x0;
    }
    p_Var1 = DAT_0166aac4;
    if (DAT_0166aac4 != (LPCRITICAL_SECTION)0x0) {
      FUN_00952800(DAT_0166aac4);
      FUN_00f47380((int)p_Var1);
      DAT_0166aac4 = (LPCRITICAL_SECTION)0x0;
    }
  }
  return;
}
#undef DAT_0166aab8
#undef DAT_0166aac0
#undef DAT_0166aac4
#undef DAT_0166aac8
#define DAT_0166aab8 (*(int *)GIMG(0x166aab8))
#define DAT_0166aac0 (*(int * *)GIMG(0x166aac0))
#define DAT_0166aac4 (*(undefined * *)GIMG(0x166aac4))
#define DAT_0166aac8 (*(undefined4 *)GIMG(0x166aac8))
