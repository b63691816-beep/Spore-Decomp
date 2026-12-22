/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00fe54d0 @ 0x00fe54d0 (SporeApp(V2).c:1889853) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00fe54d0_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = FUN_00dd85c0((void *)(param_1 + 0x10),(uint *)&stack0x00000004);
  if ((int *)*piVar2 != (int *)0x0) {
    puVar3 = (undefined4 *)&stack0x00000004;
    cVar1 = (**(code **)(*(int *)*piVar2 + 0x24))((void *)(*piVar2), 0x60b5892);
    if ((cVar1 != '\0') && (*(short *)((int)puVar3 + 0x12) == 10)) {
      puVar3 = FUN_0041ea00(puVar3);
      return *puVar3;
    }
  }
  return 0;
}

// FUN_00fe6690 @ 0x00fe6690 (SporeApp(V2).c:1890761) [ci_lift, frame]
float10 FUN_00fe6690_ghidra(void *param_1, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  float fVar1;
  int *piVar2;
  float10 fVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  fVar1 = param_2;
  local_4 = param_1;
  piVar2 = (int *)sym_1_find_5c3d00((void *)((int)param_1 + 0x2c),(int *)&local_4,(uint *)&param_2);
  if ((*piVar2 != (int)param_1 + 0x30) && (*(uint *)(*piVar2 + 0x14) < 2)) {
    return (float10)1.0;
  }
  fVar3 = FUN_00fe6210(param_1,fVar1,0);
  return fVar3;
}
#undef local_4

// FUN_00fe66f0 @ 0x00fe66f0 (SporeApp(V2).c:1890781) [ci_lift, frame]
int FUN_00fe66f0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  byte bVar1;
  float fVar2;
  int *piVar3;
  float10 fVar4;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  fVar2 = param_1;
  piVar3 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x2c),local_8,(uint *)&param_1);
  if ((*piVar3 == (int)this + 0x30) || (1 < *(uint *)(*piVar3 + 0x14))) {
    bVar1 = 0;
  }
  else {
    bVar1 = 1;
  }
  fVar4 = FUN_00fe6210(this,fVar2,bVar1 + 1);
  local_8[0] = (int)(longlong)ROUND(fVar4);
  return local_8[0];
}
#undef local_8

// FUN_00fe6770 @ 0x00fe6770 (SporeApp(V2).c:1890805) [ci_lift]
undefined4 FUN_00fe6770_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float10 fVar1;
  undefined4 local_8;
  
  fVar1 = FUN_00fe6210(this,param_1,2);
  local_8 = (undefined4)(longlong)ROUND(fVar1);
  return local_8;
}

// FUN_00fe67b0 @ 0x00fe67b0 (SporeApp(V2).c:1890818)
float10 FUN_00fe67b0(void *param_1)
{
  uint uVar1;
  float10 fVar2;
  
  uVar1 = FUN_00fe42a0((int)param_1);
  if (uVar1 < 10) {
    fVar2 = FUN_00fe6690(param_1,(float)(&DAT_01494204)[uVar1]);
    return (fVar2 + (float10)(int)uVar1) * (float10)0.1;
  }
  return (float10)(int)uVar1 * (float10)0.1;
}

// FUN_00fe6800 @ 0x00fe6800 (SporeApp(V2).c:1890834) [ci_lift, frame]
void FUN_00fe6800_ghidra(void *this, double param_1_, undefined4 *param_2)
{
  GHIDRA_FRAME(0x88);
  float param_1 = (float)param_1_;
  int iVar1;
  float10 fVar2;
  wchar_t *pwVar3;
  uint uVar4;
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_80 GHIDRA_FARR(wchar_t, [64], 0x80)
  
  uVar4 = 0x40;
  pwVar3 = local_80;
  iVar1 = FUN_00fe66f0(this,param_1);
  FUN_00881ae0(iVar1,0,pwVar3,uVar4);
  FUN_0041e050(param_2,&DAT_013f5c04);
  uVar4 = 0x40;
  pwVar3 = local_80;
  fVar2 = FUN_00fe6210(this,param_1,2);
  local_88 = (int)(longlong)ROUND(fVar2);
  FUN_00881ae0(local_88,0,pwVar3,uVar4);
  FUN_004e0850(param_2,&DAT_0149430c);
  return;
}
#undef local_88
#undef local_80

// FUN_00fe68a0 @ 0x00fe68a0 (SporeApp(V2).c:1890860)
undefined4 * FUN_00fe68a0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_01494380;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  param_1[0x29] = 0;
  puVar1 = param_1 + 0x25;
  *puVar1 = puVar1;
  param_1[0x26] = puVar1;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  param_1[0x30] = 0;
  puVar1 = param_1 + 0x2c;
  *puVar1 = puVar1;
  param_1[0x2d] = puVar1;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  puVar1 = param_1 + 0x33;
  *puVar1 = puVar1;
  param_1[0x34] = puVar1;
  param_1[0x35] = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  param_1[0x37] = 0;
  param_1[0x3b] = 0;
  puVar1 = param_1 + 0x3a;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  *puVar1 = puVar1;
  param_1[0x3b] = puVar1;
  param_1[0x3c] = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  param_1[0x3e] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  FUN_00d01790(param_1 + 0xb,10);
  FUN_00d01790(param_1 + 6,0x14);
  FUN_00d01790(param_1 + 0x15,0x352);
  return param_1;
}

// FUN_00fe6a00 @ 0x00fe6a00 (SporeApp(V2).c:1890935)
void FUN_00fe6a00(undefined4 *param_1)
{
  int *piVar1;
  
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x3c]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x35]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x2e]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x27]);
  FUN_00ae6970(param_1 + 0x1f);
  FUN_00ae6970(param_1 + 0x1a);
  FUN_00ae6970(param_1 + 0x15);
  FUN_00ae6970(param_1 + 0x10);
  FUN_00ae6970(param_1 + 0xb);
  FUN_00ae6970(param_1 + 6);
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    param_1[1] = 0;
    FUN_00571db0(piVar1,param_1[2],param_1[3],param_1[4],param_1[5]);
  }
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00fe6ab0 @ 0x00fe6ab0 (SporeApp(V2).c:1890961)
undefined4 * FUN_00fe6ab0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00fe6a00(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00fe6ad0 @ 0x00fe6ad0 (SporeApp(V2).c:1890973) [frame]
void FUN_00fe6ad0(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  for (; param_1 != param_2; param_1 = eastl_RBTreeIncrement(param_1)) {
    FUN_00a17a70(this,local_8,(uint *)(param_1 + 4));
  }
  return;
}
#undef local_8

// FUN_00fe6b20 @ 0x00fe6b20 (SporeApp(V2).c:1890986) [frame]
void FUN_00fe6b20(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  int *piVar3;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0xf0));
  iVar1 = param_1 + 0xe8;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0xec) = iVar1;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined1 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  iVar1 = FUN_01021300();
  iVar2 = FUN_00b3d2a0();
  iVar2 = FUN_00ba6430(iVar2);
  for (piVar3 = *(int **)(iVar2 + 8); piVar3 != (int *)(iVar2 + 4); piVar3 = eastl_RBTreeIncrement(piVar3)) {
    local_c = piVar3[4];
    if ((piVar3[5] != iVar1) && ((*(uint *)(piVar3[5] + 0x50) >> 6 & 1) != 0)) {
      FUN_00a17a70((void *)(param_1 + 0xe4),local_8,&local_c);
    }
  }
  return;
}
#undef local_c
#undef local_8

// namespace_cSporeHavokErrorHandler_SetIgnoreAsserts @ 0x00fe7280 (SporeApp(V2).c:1891324)
void namespace_cSporeHavokErrorHandler_SetIgnoreAsserts(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x28) = param_1;
  return;
}

// FUN_00fe7290 @ 0x00fe7290 (SporeApp(V2).c:1891333) [vcall_this]
undefined4 FUN_00fe7290(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x303154cb);
    return uVar1;
  }
  return 0;
}

// FUN_00fe72b0 @ 0x00fe72b0 (SporeApp(V2).c:1891347) [frame, regvars, vcall_this]
void FUN_00fe72b0(void)
{
  GHIDRA_FRAME(0xa0);
  char cVar1;
  int iVar2;
  uint *puVar3;
  void *pvVar4;
  void *pvVar5;
  undefined3 extraout_var;
  int *piVar6;
  float10 fVar7;
#define local_a0 GHIDRA_FVAR(uint, 0xa0)
#define local_9c GHIDRA_FVAR(uint, 0x9c)
#define local_98 GHIDRA_FVAR(uint, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define awStack_84 GHIDRA_FARR(wchar_t, [2], 0x84)
#define local_80 GHIDRA_FARR(wchar_t, [64], 0x80)
  
  iVar2 = FUN_01021300();
  puVar3 = (uint *)FUN_00c30f90(iVar2);
  local_a0 = *puVar3;
  local_9c = puVar3[1];
  local_98 = puVar3[2];
  puVar3 = &local_a0;
  pvVar4 = (void *)FUN_00401090();
  pvVar5 = FUN_004df550(pvVar4,puVar3);
  iVar2 = FUN_010666a0();
  pvVar4 = *(void **)(iVar2 + 600);
  cVar1 = FUN_00c028b0((int)pvVar5,'\x01');
  fVar7 = FUN_004d12a0(CONCAT31(extraout_var,cVar1));
  local_90 = (float)(fVar7 + (float10)*(float *)((int)pvVar5 + 0x56c));
  local_94 = (int)ROUND(local_90);
  if ((float)local_94 < local_90) {
    local_94 = local_94 + 1;
  }
  piVar6 = cSPUILayout_FindWindowByID(pvVar4,0x797ec68,'\x01');
  FUN_00881ea0((double)local_94,local_80,0x40,0);
  (**(code **)(*piVar6 + 0x80))((void *)(piVar6), local_80);
  piVar6 = cSPUILayout_FindWindowByID(pvVar4,0x7fdbb88,'\x01');
  FUN_00881ea0((double)*(float *)((int)pvVar5 + 0x66c),awStack_84,0x40,0);
  (**(code **)(*piVar6 + 0x80))((void *)(piVar6), awStack_84);
  return;
}
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef awStack_84
#undef local_80

// FUN_00fe73c0 @ 0x00fe73c0 (SporeApp(V2).c:1891394) [frame, vcall_this]
void FUN_00fe73c0(void)
{
  GHIDRA_FRAME(0x90);
  float fVar1;
  int iVar2;
  uint *puVar3;
  void *pvVar4;
  void *pvVar5;
  int *piVar6;
#define local_8c GHIDRA_FVAR(uint, 0x8c)
#define local_88 GHIDRA_FVAR(uint, 0x88)
#define local_84 GHIDRA_FVAR(uint, 0x84)
#define local_80 GHIDRA_FARR(wchar_t, [64], 0x80)
  
  iVar2 = FUN_01021300();
  puVar3 = (uint *)FUN_00c30f90(iVar2);
  local_8c = *puVar3;
  local_88 = puVar3[1];
  local_84 = puVar3[2];
  puVar3 = &local_8c;
  pvVar4 = (void *)FUN_00401090();
  pvVar5 = FUN_004df550(pvVar4,puVar3);
  iVar2 = FUN_010666a0();
  fVar1 = *(float *)((int)pvVar5 + 0x644);
  pvVar4 = *(void **)(iVar2 + 600);
  piVar6 = cSPUILayout_FindWindowByID(pvVar4,0x7edc860,'\x01');
  FUN_00881ea0((double)fVar1,local_80,0x40,0);
  (**(code **)(*piVar6 + 0x80))((void *)(piVar6), local_80);
  piVar6 = cSPUILayout_FindWindowByID(pvVar4,0x7d0ede8,'\x01');
  FUN_00881ea0((double)*(float *)((int)pvVar5 + 0x640),(wchar_t *)&local_84,0x40,0);
  (**(code **)(*piVar6 + 0x80))((void *)(piVar6), &local_84);
  return;
}
#undef local_8c
#undef local_88
#undef local_84
#undef local_80

// FUN_00fe74a0 @ 0x00fe74a0 (SporeApp(V2).c:1891430) [frame, vcall_this]
void FUN_00fe74a0(void)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint *puVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar1 = FUN_01021300();
  puVar2 = (uint *)FUN_00c30f90(iVar1);
  local_c = *puVar2;
  local_8 = puVar2[1];
  local_4 = puVar2[2];
  puVar2 = &local_c;
  pvVar3 = (void *)FUN_00401090();
  pvVar3 = FUN_004df550(pvVar3,puVar2);
  iVar5 = *(int *)((int)pvVar3 + 0x668) + *(int *)((int)pvVar3 + 0x664) +
          *(int *)((int)pvVar3 + 0x660) + *(int *)((int)pvVar3 + 0x648);
  iVar1 = FUN_010666a0();
  pvVar3 = *(void **)(iVar1 + 600);
  piVar4 = cSPUILayout_FindWindowByID(pvVar3,0x797f4f3,'\x01');
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0 < iVar5);
  piVar4 = cSPUILayout_FindWindowByID(pvVar3,0x797f4f2,'\x01');
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1 < iVar5);
  piVar4 = cSPUILayout_FindWindowByID(pvVar3,0x797f4f1,'\x01');
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,2 < iVar5);
  piVar4 = cSPUILayout_FindWindowByID(pvVar3,0x797f4f0,'\x01');
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,3 < iVar5);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00fe7590 @ 0x00fe7590 (SporeApp(V2).c:1891467) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_00fe7590_ghidra(undefined4 param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 unaff_retaddr;
  int iVar3;
  
  iVar3 = 0x7bb7790;
  iVar1 = FUN_010666a0();
  piVar2 = FUN_00e012b0(*(void **)(iVar1 + 0x224),iVar3);
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), unaff_retaddr,param_1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fe75d0 @ 0x00fe75d0 (SporeApp(V2).c:1891489) [vcall_this]
undefined4 * FUN_00fe75d0(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  param_1[1] = &PTR_FUN_013eb384;
  *param_1 = &PTR_LAB_014943c0;
  param_1[1] = &PTR_LAB_014943b0;
  param_1[2] = 0;
  FUN_0093a560(param_1 + 4,0,'\0');
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xb] = 0;
  FUN_00f13890(param_1 + 0xc);
  *(undefined1 *)(param_1 + 0x2f) = 0;
  FUN_0093a1a0(param_1 + 4,4);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x5c,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00f13810(puVar2);
  }
  iVar1 = param_1[0xb];
  if (iVar3 != iVar1) {
    if (iVar3 != 0) {
      (**(code **)(*(int *)(iVar3 + 4) + 4))((void *)(iVar3 + 4));
    }
    param_1[0xb] = iVar3;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 4) + 8))((void *)(iVar1 + 4));
    }
  }
  return param_1;
}

// FUN_00fe7680 @ 0x00fe7680 (SporeApp(V2).c:1891528) [vcall_this]
undefined4 * FUN_00fe7680(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_014943c0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014943b0;
  FUN_00f138c0((undefined4 *)((int)this + 0x30));
  if (*(int *)((int)this + 0x2c) != 0) {
    (**(code **)(*(int *)(*(int *)((int)this + 0x2c) + 4) + 8))((void *)(*(int *)((int)this + 0x2c) + 4));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013eb394;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00fe76d0 @ 0x00fe76d0 (SporeApp(V2).c:1891547) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00fe76d0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x118);
  undefined4 stack0xfffffed8;
  undefined4 stack0xfffffedc;
  undefined4 stack0xfffffee0;
  undefined4 stack0xfffffee4;
  void *this_00;
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  float *pfVar9;
  int *piVar10;
#define iStack_118 GHIDRA_FVAR(int, 0x118)
#define iStack_114 GHIDRA_FVAR(int, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define iStack_10c GHIDRA_FVAR(int, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(void *, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define aiStack_f8 GHIDRA_FARR(int, [4], 0xf8)
#define local_e8 GHIDRA_FVAR(undefined2 *, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined2 *, 0xe4)
#define local_e0 GHIDRA_FVAR(undefined1 *, 0xe0)
#define local_d8 GHIDRA_FVAR(undefined2 *, 0xd8)
#define local_d4 GHIDRA_FARR(undefined2, [56], 0xd4)
#define aiStack_64 GHIDRA_FARR(int, [4], 0x64)
#define local_54 GHIDRA_FARR(undefined1, [4], 0x54)
#define awStack_50 GHIDRA_FARR(wchar_t, [34], 0x50)
#define iStack_c GHIDRA_FVAR(int, 0xc)
  
  local_104 = this;
  iVar1 = FUN_010666a0();
  this_00 = *(void **)(iVar1 + 600);
  piVar2 = cSPUILayout_FindWindowByID(this_00,0x7550880,'\x01');
  if ((piVar2 != (int *)0x0) &&
     (piVar3 = cSPUILayout_FindWindowByID(this_00,0x7550881,'\x01'), piVar3 != (int *)0x0)) {
    FUN_00fe7590(4);
    if (param_1 == 1) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      piVar2 = cSPUILayout_FindWindowByID(this_00,0x7551618,'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
      }
      FUN_00f16fd0(*(int *)((int)this + 0x2c));
      return GHIDRA_UNKNOWN_RET;
    }
    local_e8 = local_d4;
    local_e0 = local_54;
    local_d4[0] = 0;
    local_e4 = local_e8;
    local_d8 = local_e8;
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
    piVar2 = cSPUILayout_FindWindowByID(this_00,0x7551618,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
    }
    iVar1 = FUN_01021300();
    puVar4 = (undefined4 *)FUN_00c30f90(iVar1);
    piVar2 = cSPUILayout_FindWindowByID(this_00,0x7cf6498,'\x01');
    if (piVar2 != (int *)0x0) {
      iVar1 = *(int *)(DAT_016c7aa4 + 0x7c);
      *(undefined4 *)(iVar1 + 0x14) = *puVar4;
      *(undefined4 *)(iVar1 + 0x18) = puVar4[1];
      *(undefined4 *)(iVar1 + 0x1c) = puVar4[2];
      *(undefined4 *)(iVar1 + 0x20) = 0xffffffff;
      SP_cString_cString_df0910(&iStack_10c,0x623d2fc0,0x7ceb16a);
      SP_cString_cString_df0910(aiStack_64,0x623d2fc0,0x7ceb16b);
      iVar1 = *piVar2;
      uVar5 = SP_cString_c_str((int)&iStack_10c);
      (**(code **)(iVar1 + 0x80))(uVar5);
      SP_cString_cString(aiStack_64);
      SP_cString_cString(&iStack_10c);
    }
    piVar2 = cSPUILayout_FindWindowByID(this_00,0x755e358,'\x01');
    piVar10 = (int *)0x0;
    FUN_005bf0e0(puVar4,&stack0xfffffed8);
    FUN_00410370(piVar10,0x5888ef41,(undefined4 *)&stack0xfffffedc);
    iStack_118 = 0;
    FUN_00410370(piVar10,0xcf837237,&iStack_118);
    iVar1 = FUN_00eec580(1);
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x7cd1550,'\x01');
    if (piVar3 != (int *)0x0) {
      FUN_00881ae0(0,0,awStack_50,0x20);
      (**(code **)(*piVar3 + 0x80))((void *)(piVar3), awStack_50);
    }
    FUN_00881ae0(iStack_118,iStack_118 >> 0x1f,awStack_50,0x20);
    FUN_00eb96a0(aiStack_f8,&DAT_01488840);
    FUN_00881ae0(iVar1,iVar1 >> 0x1f,awStack_50,0x20);
    FUN_006ec1c0(aiStack_f8,(int *)awStack_50);
    FUN_00806de0(piVar2,(char)aiStack_f8[0]);
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x7cf8048,'\x01');
    if (piVar3 != (int *)0x0) {
      fStack_110 = (float)iVar1 - 1.0;
      iVar6 = FUN_00eec580(0);
      pfVar7 = &fStack_110;
      if ((float)iVar6 <= fStack_110) {
        pfVar7 = (float *)&stack0xfffffee0;
      }
      pfVar9 = (float *)&stack0xfffffee0;
      if (((float)iStack_118 - *pfVar7) / ((float)iVar1 - *pfVar7) <= 1.0) {
        pfVar9 = (float *)&stack0xfffffee4;
      }
      piVar8 = (int *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      iStack_10c = *piVar8;
      fStack_108 = (float)piVar8[1];
      local_104 = (void *)piVar8[2];
      fStack_100 = (float)piVar8[3];
      iVar1 = FUN_010666a0();
      fStack_100 = (*(float *)(iVar1 + 0x690) - fStack_108) * (1.0 - *pfVar9) + fStack_108;
      (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), &iStack_10c);
    }
    SetWindowIconFromLayout(piVar2,this_00,0x7d10de0);
    piVar2 = cSPUILayout_FindWindowByID(this_00,0x7cc9018,'\x01');
    if (piVar2 != (int *)0x0) {
      iVar1 = FUN_01021300();
      piVar3 = (int *)FUN_00c30f90(iVar1);
      iStack_10c = *piVar3;
      fStack_108 = (float)piVar3[1];
      local_104 = (void *)piVar3[2];
      FUN_00f17b00(*(void **)(iStack_114 + 0x2c),piVar2,&iStack_10c);
    }
    FUN_00fe72b0();
    FUN_00fe73c0();
    FUN_00fe74a0();
    piVar2 = cSPUILayout_FindWindowByID(this_00,0x7cded28,'\x01');
    if ((piVar2 != (int *)0x0) &&
       (piVar3 = cSPUILayout_FindWindowByID(this_00,0x7cded29,'\x01'), piVar3 != (int *)0x0)) {
      if (iStack_c != 0) {
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      }
      else {
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      }
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,iStack_c != 0);
    }
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 4))((void *)(piVar10));
    }
    FUN_0057cb80(aiStack_f8);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef iStack_118
#undef iStack_114
#undef fStack_110
#undef iStack_10c
#undef fStack_108
#undef local_104
#undef fStack_100
#undef aiStack_f8
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_d8
#undef local_d4
#undef aiStack_64
#undef local_54
#undef awStack_50
#undef iStack_c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00fe7b80 @ 0x00fe7b80 (SporeApp(V2).c:1891696) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_015da7c4
#undef DAT_015da7c8
#undef DAT_015da7cc
#undef DAT_015da7d0
#define DAT_015da7c4 (*(int *)GIMG(0x15da7c4))
#define DAT_015da7c8 (*(int *)GIMG(0x15da7c8))
#define DAT_015da7cc (*(int *)GIMG(0x15da7cc))
#define DAT_015da7d0 (*(int *)GIMG(0x15da7d0))
undefined4 FUN_00fe7b80_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  void *this;
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,&DAT_013ebc58,0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_005a9080(puVar1);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  iVar3 = FUN_01021300();
  piVar4 = (int *)FUN_00c30f90(iVar3);
  piVar2[4] = *piVar4;
  piVar2[5] = piVar4[1];
  piVar2[6] = piVar4[2];
  piVar2[3] = -0x5a9a9809;
  piVar4 = (int *)piVar2[0x25];
  if (piVar4 != (int *)0x0) {
    piVar2[0x25] = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  piVar2[9] = DAT_015da7c4;
  piVar2[10] = DAT_015da7c8;
  piVar2[0xb] = DAT_015da7cc;
  piVar2[0xc] = DAT_015da7d0;
  *(undefined1 *)((int)piVar2 + 0x35) = 0;
  *(undefined1 *)(piVar2 + 0xd) = 0;
  *(undefined1 *)((int)piVar2 + 0x36) = 0;
  *(undefined1 *)(piVar2 + 0xe) = 0;
  *(undefined1 *)((int)piVar2 + 0x37) = 0;
  *(undefined1 *)((int)piVar2 + 0x39) = 0;
  *(undefined1 *)(piVar2 + 0xf) = 1;
  *(undefined1 *)((int)piVar2 + 0x6d) = 1;
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00f67d90(iVar3);
  if (iVar3 != 0) {
    puVar1 = (undefined4 *)piVar2[0x1d];
    uStack_8 = *(undefined4 *)(iVar3 + 0x10fc);
    piVar4 = piVar2 + 0x1c;
    if (puVar1 < (undefined4 *)piVar2[0x1e]) {
      piVar2[0x1d] = (int)(puVar1 + 1);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uStack_8;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30(piVar4,puVar1,&uStack_8);
    }
    puVar1 = (undefined4 *)piVar2[0x1d];
    uStack_8 = *(undefined4 *)(iVar3 + 0x1100);
    if (puVar1 < (undefined4 *)piVar2[0x1e]) {
      piVar2[0x1d] = (int)(puVar1 + 1);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uStack_8;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30(piVar4,puVar1,&uStack_8);
    }
    puVar1 = (undefined4 *)piVar2[0x1d];
    uStack_8 = *(undefined4 *)(iVar3 + 0x1104);
    if (puVar1 < (undefined4 *)piVar2[0x1e]) {
      piVar2[0x1d] = (int)(puVar1 + 1);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uStack_8;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30(piVar4,puVar1,&uStack_8);
    }
    puVar1 = (undefined4 *)piVar2[0x1d];
    uStack_8 = *(undefined4 *)(iVar3 + 0x1108);
    if (puVar1 < (undefined4 *)piVar2[0x1e]) {
      piVar2[0x1d] = (int)(puVar1 + 1);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uStack_8;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30(piVar4,puVar1,&uStack_8);
    }
    puVar1 = (undefined4 *)piVar2[0x1d];
    uStack_8 = *(undefined4 *)(iVar3 + 0x110c);
    if (puVar1 < (undefined4 *)piVar2[0x1e]) {
      piVar2[0x1d] = (int)(puVar1 + 1);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uStack_8;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30(piVar4,puVar1,&uStack_8);
    }
  }
  piVar2[0x24] = *(int *)(local_4 + 8);
  *(undefined1 *)((int)piVar2 + 0x3d) = 1;
  *(undefined1 *)(piVar2 + 0x19) = 1;
  piVar4 = piVar2;
  this = (void *)FUN_00b3d320();
  FUN_00b1dee0(this,piVar4);
                    // WARNING: Could not recover jumptable at 0x00fe7d6a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 8))((void *)(piVar2));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_8
#undef local_4
#undef DAT_015da7c4
#undef DAT_015da7c8
#undef DAT_015da7cc
#undef DAT_015da7d0
#define DAT_015da7c4 (*(undefined4 *)GIMG(0x15da7c4))
#define DAT_015da7c8 (*(uint *)GIMG(0x15da7c8))
#define DAT_015da7cc (*(uint *)GIMG(0x15da7cc))
#define DAT_015da7d0 (*(uint *)GIMG(0x15da7d0))

// FUN_00fe7d70 @ 0x00fe7d70 (SporeApp(V2).c:1891814) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00fe7d70_ghidra(void *param_1)
{
  int iVar1;
  int *piVar2;
  void *this;
  char cVar3;
  int iVar4;
  
  iVar1 = FUN_010666a0();
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(iVar1 + 600),0x755f180,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
  }
  cVar3 = '\0';
  this = (void *)FUN_010666a0();
  FUN_01067f60(this,cVar3);
  iVar1 = FUN_00b3d490();
  FUN_00ae8ea0(iVar1);
  FUN_00fe76d0(param_1,1);
  iVar4 = 0x7bb7790;
  iVar1 = FUN_010666a0();
  piVar2 = FUN_00e012b0(*(void **)(iVar1 + 0x224),iVar4);
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,0);
    }
  }
  iVar1 = FUN_00b3d380();
  return (undefined4)FUN_00b32250(iVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fe7e10 @ 0x00fe7e10 (SporeApp(V2).c:1891850) [vcall_this]
void FUN_00fe7e10(void *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  FUN_00fe7d70(param_1);
  iVar3 = 0x7bb7790;
  iVar1 = FUN_010666a0();
  piVar2 = FUN_00e012b0(*(void **)(iVar1 + 0x224),iVar3);
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,0);
    }
  }
  *(undefined1 *)((int)param_1 + 0x28) = 0;
  return;
}

// FUN_00fe7e60 @ 0x00fe7e60 (SporeApp(V2).c:1891873) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
uint FUN_00fe7e60_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00fe7fe4();
  extern uint LAB_00fe809d();
  extern uint LAB_00fe818c();
  undefined4 stack0xffffffe0;
  undefined4 stack0xffffffe4;
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  void *pvVar8;
  byte bVar9;
  void *unaff_EDI;
  char cVar10;
#define local_18 GHIDRA_FVAR(undefined8, 0x18)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  iVar3 = FUN_010666a0();
  pvVar8 = *(void **)(iVar3 + 600);
  uVar4 = param_2[2];
  local_18 = CONCAT44(GHIDRA_PART(uint, local_18, 4),pvVar8);
  if (uVar4 == 0x287259f6) {
    uVar4 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
    *(uint *)((int)this + 8) = uVar4;
    if (0x75dd108 < uVar4) {
      if (uVar4 < 0x7ce1751) {
        if (uVar4 == 0x7ce1750) {
LAB_00fe818c: ;
          FUN_00fe7d70(this);
          uVar4 = FUN_00fe7b80();
          return uVar4 & 0xffffff00;
        }
        if (uVar4 == 0x770996a) {
          uVar4 = FUN_00fe76d0(this,1);
          return uVar4 & 0xffffff00;
        }
        if (uVar4 == 0x7bb9fc8) {
          FUN_00fe7d70(this);
          uVar4 = FUN_00fe7590(4);
          *(undefined1 *)((int)this + 0x28) = 0;
          return uVar4 & 0xffffff00;
        }
      }
      else if (uVar4 == 0x7ce3cb0) goto LAB_00fe818c;
      goto LAB_00fe820a;
    }
    if (uVar4 == 0x75dd108) {
      FUN_00fe76d0(this,2);
      iVar3 = FUN_01021300();
      piVar6 = (int *)FUN_00aed4d0();
      (**(code **)(*piVar6 + 0x28))((void *)(piVar6), 0x55125425,*(undefined4 *)(iVar3 + 0x58),&local_18,&param_2);
      cVar10 = '\x01';
      iVar3 = 0;
      pvVar8 = (void *)FUN_00b3d490();
      uVar4 = FUN_00ae7e10(pvVar8,(int)unaff_EDI,iStack_8,iVar3,cVar10);
      return uVar4 & 0xffffff00;
    }
    if (0x755e358 < uVar4) {
      if (uVar4 == 0x75dd100) {
LAB_00fe809d: ;
        FUN_00fe7d70(this);
        piVar6 = (int *)FUN_0067dd10();
        piVar6 = (int *)(**(code **)(*piVar6 + 0x50))((void *)(piVar6));
        piVar6 = (int *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
        piVar6 = (int *)FUN_00fe7290(piVar6);
        uVar4 = (**(code **)(*piVar6 + 100))((void *)(piVar6), 1);
        return uVar4 & 0xffffff00;
      }
      goto LAB_00fe820a;
    }
    if (uVar4 != 0x755e358) {
      if (uVar4 == 0x5e4f770) goto LAB_00fe809d;
      uVar4 = uVar4 + 0xfa1b0878;
      if (uVar4 == 0) {
        FUN_00fe7d70(this);
        iVar3 = FUN_010212a0();
        uVar4 = 0;
        if (iVar3 != 0) {
          iVar3 = FUN_00b8d9b0();
          uVar4 = 0;
          if (iVar3 != 0) {
            iVar5 = FUN_00b3d380();
            FUN_00b32220(iVar5);
            local_18 = CONCAT44(0x366a930d,iVar3);
            uStack_10 = DAT_015b444c;
            *(undefined1 *)((int)this + 0xbc) = 1;
            piVar6 = (int *)SP_MessageServer();
            (**(code **)(*piVar6 + 0x20))((void *)(piVar6), (int)this + 4,0xcc0bf723);
            uVar4 = FUN_00ec5a60(*(void **)(DAT_016c7aa4 + 0x1c),&stack0xffffffe0);
            if ((char)uVar4 == '\0') {
              *(undefined1 *)((int)this + 0xbc) = 0;
              piVar6 = (int *)SP_MessageServer();
              (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), (int)this + 4,0xcc0bf723,0xffffd8f1);
              iVar3 = FUN_00b3d380();
              uVar4 = FUN_00b32250(iVar3);
              return uVar4 & 0xffffff00;
            }
          }
        }
      }
      goto LAB_00fe820a;
    }
    piVar6 = cSPUILayout_FindWindowByID(pvVar8,0x7cccbd0,'\x01');
    uVar4 = 0;
    if (piVar6 == (int *)0x0) goto LAB_00fe820a;
    piVar7 = cSPUILayout_FindWindowByID(pvVar8,0x7cc9000,'\x01');
    uVar4 = 0;
    if (piVar7 == (int *)0x0) goto LAB_00fe820a;
    bVar2 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6));
    bVar2 = bVar2 & 1;
    uVar4 = (**(code **)(*piVar7 + 0x28))((void *)(piVar7));
    if ((bVar2 == 0) && ((uVar4 & 1) == 0)) {
      bVar1 = 0;
LAB_00fe7fe4: ;
      bVar9 = bVar1;
      uVar4 = 1;
    }
    else {
      bVar9 = 1;
      bVar1 = 1;
      if ((bVar2 == 0) || ((uVar4 & 1) == 0)) goto LAB_00fe7fe4;
      uVar4 = 0;
    }
    if ((bVar9 & (byte)uVar4) == 0) goto LAB_00fe820a;
    if (bVar2 == 0) {
      (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,1);
      (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,0);
      pvVar8 = (void *)((int)this + 0x30);
      FUN_00f16260((int)pvVar8);
      FUN_00f14980((int)pvVar8);
      piVar6 = cSPUILayout_FindWindowByID(unaff_EDI,0x7da1928,'\x01');
      if (piVar6 != (int *)0x0) {
        FUN_00f120c0(pvVar8,piVar6);
      }
      iVar3 = FUN_01021300();
      iVar3 = FUN_00c30f90(iVar3);
      local_18 = *(undefined8 *)(iVar3 + 4);
      uVar4 = FUN_00f150d0(pvVar8,(undefined4 *)&stack0xffffffe4);
      return uVar4 & 0xffffff00;
    }
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
    iVar3 = *piVar7;
  }
  else {
    if (uVar4 != 0xc) goto LAB_00fe820a;
    uVar4 = FUN_00f12680(*(void **)((int)this + 0x2c),2.8026e-44);
    if (*(int *)((int)this + 0x10) == 0 && *(int *)((int)this + 0x14) == 0) goto LAB_00fe820a;
    local_18 = FUN_0093a3a0((uint *)((int)this + 0x10));
    uVar4 = (uint)local_18;
    if ((float)local_18 * *(float *)((int)this + 0x24) <= 200.0) goto LAB_00fe820a;
    FUN_0093a2e0((uint *)((int)this + 0x10));
    piVar6 = cSPUILayout_FindWindowByID(pvVar8,0x7551618,'\x01');
    uVar4 = 0;
    if (piVar6 == (int *)0x0) goto LAB_00fe820a;
    iVar3 = *piVar6;
  }
  uVar4 = (**(code **)(iVar3 + 0x7c))(1,1);
LAB_00fe820a: ;
  return uVar4 & 0xffffff00;
}
#undef local_18
#undef uStack_10
#undef iStack_8
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00fe8220 @ 0x00fe8220 (SporeApp(V2).c:1892037) [ci_lift, frame, reloc_const]
void FUN_00fe8220_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x15b4568)),0x1a80d26);
  FUN_00692900(local_a14,param_1);
  return;
}
#undef local_a14

// FUN_00fe8260 @ 0x00fe8260 (SporeApp(V2).c:1892049) [ci_lift, regvars]
float10 FUN_00fe8260_ghidra(double param_1_, double param_2_, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  int in_EAX;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  
  fVar3 = (float10)param_2;
  fVar4 = (float10)fsin(fVar3);
  fVar5 = (float10)fcos(fVar3);
  fVar6 = (float10)param_1;
  fVar7 = (float10)fsin(fVar6);
  fVar8 = (float10)fcos(fVar6);
  fVar9 = (float10)1;
  fVar1 = (float)(SQRT((fVar9 - (float10)*(float *)(in_EAX + 0x3c)) /
                       (fVar9 - (float10)*(float *)(in_EAX + 0x3c) * fVar5 * fVar5)) *
                 (float10)*(float *)(in_EAX + 0x24));
  fVar10 = fVar1 * (float)fVar4;
  fVar2 = (float)(SQRT((fVar9 - (float10)*(float *)(in_EAX + 0x3c)) /
                       (fVar9 - (float10)*(float *)(in_EAX + 0x3c) * fVar8 * fVar8)) *
                 (float10)*(float *)(in_EAX + 0x24));
  fVar11 = fVar2 * (float)fVar7;
  fVar9 = (float10)(fVar2 * (float)fVar8 * fVar10 - fVar1 * (float)fVar5 * fVar11);
  return ((ABS((((float10)*(float *)(in_EAX + 0x28) - (float10)*(float *)(in_EAX + 0x30)) *
                (fVar8 * (float10)(float)fVar7 - fVar5 * (float10)(float)fVar4) +
               ((float10)*(float *)(in_EAX + 0x28) + (float10)*(float *)(in_EAX + 0x30)) *
               (fVar6 - fVar3)) * (float10)0.25) - ABS(fVar9) * (float10)0.5) +
         ABS(((float10)fVar11 - (float10)fVar10) * (float10)*(float *)(in_EAX + 0x34) + fVar9) *
         (float10)0.5) -
         ((float10)*(float *)(in_EAX + 0x40) / (float10)*(float *)(in_EAX + 0x20)) *
         ABS((float10)param_3);
}

// FUN_00fe8380 @ 0x00fe8380 (SporeApp(V2).c:1892093) [ci_lift, float_local, regvars]
int FUN_00fe8380_ghidra(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  undefined4 extraout_EAX;
  uint3 uVar1;
  int extraout_ECX;
  float *unaff_ESI;
  float10 fVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_c;
  
  fVar7 = 0.001;
  fVar6 = param_2;
  while( true ) {
    local_c = fVar7;
    if (fVar6 < 0.0) {
      local_c = -0.001;
    }
    fVar4 = *unaff_ESI;
    fVar5 = local_c;
    fVar2 = FUN_00fe8260(fVar4,param_1,param_2);
    fVar3 = FUN_00fe8260(fVar4 + fVar5,param_1,param_2);
    fVar2 = (float10)(float)fVar2 / ((fVar3 - (float10)(float)fVar2) / (float10)local_c);
    *unaff_ESI = fVar4 - (float)fVar2;
    uVar1 = (uint3)((uint)extraout_EAX >> 8);
    if (ABS(fVar2) < (float10)1e-05) break;
    if (9 < extraout_ECX + 1) {
      return (uint)uVar1 << 8;
    }
  }
  return CONCAT31(uVar1,1);
}

// FUN_00fe8450 @ 0x00fe8450 (SporeApp(V2).c:1892134) [ci_lift, unknown_ret]
#undef _DAT_015b44f8
#define _DAT_015b44f8 (*(undefined4 *)GIMG(0x15b44f8))
undefined4 FUN_00fe8450_ghidra(char *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (*param_1 == '\0') {
    fVar1 = *(float *)(param_1 + 0x10);
    *(float *)(param_1 + 0x3c) = fVar1 * fVar1;
    fVar4 = SQRT(*(float *)(param_1 + 0x14) * *(float *)(param_1 + 0x14) +
                 *(float *)(param_1 + 0x18) * *(float *)(param_1 + 0x18) +
                 *(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c));
    fVar2 = fVar4 / (1.0 - fVar1);
    *(float *)(param_1 + 0x24) = fVar2;
    fVar3 = fVar2 * fVar2;
    fVar2 = fVar2 * fVar1;
    *(float *)(param_1 + 0x34) = fVar2;
    *(float *)(param_1 + 0x38) = fVar2 * fVar2;
    *(float *)(param_1 + 0x28) = fVar3;
    fVar1 = SQRT(fVar3 - fVar2 * fVar2);
    *(float *)(param_1 + 0x2c) = fVar1;
    *(float *)(param_1 + 0x30) = fVar1 * fVar1;
    *(float *)(param_1 + 0x40) = (fVar1 * fVar1 + fVar3) * _DAT_015b44f8;
    fVar1 = *(float *)(param_1 + 0x14);
    fVar2 = 1.0 / SQRT(fVar1 * fVar1 + *(float *)(param_1 + 0x18) * *(float *)(param_1 + 0x18) +
                       *(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c));
    *(float *)(param_1 + 0x44) = fVar1 * fVar2;
    *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x18) * fVar2;
    *(float *)(param_1 + 0x4c) = *(float *)(param_1 + 0x1c) * fVar2;
    fVar4 = 1.0 / fVar4;
    *(float *)(param_1 + 0x50) =
         *(float *)(param_1 + 0x4c) * *(float *)(param_1 + 8) -
         *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0xc);
    *(float *)(param_1 + 0x54) =
         *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0xc) -
         *(float *)(param_1 + 4) * *(float *)(param_1 + 0x4c);
    *(float *)(param_1 + 0x58) =
         *(float *)(param_1 + 4) * *(float *)(param_1 + 0x48) -
         *(float *)(param_1 + 0x44) * *(float *)(param_1 + 8);
    fVar1 = *(float *)(param_1 + 0x34);
    *(float *)(param_1 + 0x5c) = fVar1 * *(float *)(param_1 + 0x14) * fVar4;
    *(float *)(param_1 + 0x60) = fVar1 * *(float *)(param_1 + 0x18) * fVar4;
    *(float *)(param_1 + 100) = fVar1 * *(float *)(param_1 + 0x1c) * fVar4;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_015b44f8

// FUN_00fe8630 @ 0x00fe8630 (SporeApp(V2).c:1892185) [ci_lift, frame, regvars, unknown_ret]
undefined4 FUN_00fe8630_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x10);
  int in_EAX;
  float fVar1;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_c = *(float *)(in_EAX + 0x5c) + *param_1;
  local_8 = *(float *)(in_EAX + 0x60) + param_1[1];
  fVar1 = *(float *)(in_EAX + 100) + param_1[2];
  local_4 = 1.0 / SQRT(fVar1 * fVar1 + local_8 * local_8 + local_c * local_c);
  local_c = local_4 * local_c;
  local_8 = local_4 * local_8;
  local_4 = local_4 * fVar1;
  FUN_006994a0((float *)(in_EAX + 0x44),&local_c,(float *)(in_EAX + 4));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00fe86d0 @ 0x00fe86d0 (SporeApp(V2).c:1892207) [ci_lift, regvars, unknown_ret]
undefined4 FUN_00fe86d0_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_EAX;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  
  fVar1 = *(float *)((int)this + 0x48);
  fVar8 = (float10)fcos((float10)param_1);
  fVar2 = *(float *)((int)this + 0x4c);
  fVar3 = *(float *)((int)this + 0x54);
  fVar4 = *(float *)((int)this + 0x58);
  fVar9 = SQRT(((float10)1 - (float10)*(float *)((int)this + 0x3c)) /
               ((float10)1 - (float10)*(float *)((int)this + 0x3c) * fVar8 * fVar8)) *
          (float10)*(float *)((int)this + 0x24);
  fVar10 = (float10)fsin((float10)param_1);
  fVar11 = (float)fVar9 * (float)fVar8;
  fVar7 = (float)(fVar10 * fVar9);
  fVar5 = *(float *)((int)this + 0x60);
  fVar6 = *(float *)((int)this + 100);
  *in_EAX = (*(float *)((int)this + 0x50) * fVar7 + *(float *)((int)this + 0x44) * fVar11) -
            *(float *)((int)this + 0x5c);
  in_EAX[1] = (fVar3 * fVar7 + fVar1 * fVar11) - fVar5;
  in_EAX[2] = (fVar4 * fVar7 + fVar2 * fVar11) - fVar6;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fe8780 @ 0x00fe8780 (SporeApp(V2).c:1892245) [ci_lift, frame, unknown_ret]
undefined4 FUN_00fe8780_ghidra(float *param_1, float *param_2, float *param_3, char *param_4, double param_5_)
{
  GHIDRA_FRAME(0x10);
  float param_5 = (float)param_5_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float *pfVar6;
  float10 fVar7;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (*param_4 != '\0') {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    return GHIDRA_UNKNOWN_RET;
  }
  local_c = *param_2 - *param_3;
  local_8 = param_2[1] - param_3[1];
  local_4 = param_2[2] - param_3[2];
  fVar7 = (float10)FUN_00fe8630(&local_c);
  uVar5 = FUN_00fe8380((float)fVar7,param_5);
  if ((char)uVar5 != '\0') {
    pfVar6 = (float *)FUN_00fe86d0(param_4,(float)fVar7);
    fVar1 = pfVar6[1];
    fVar2 = pfVar6[2];
    fVar3 = param_3[1];
    fVar4 = param_3[2];
    *param_1 = *pfVar6 + *param_3;
    param_1[1] = fVar1 + fVar3;
    param_1[2] = fVar2 + fVar4;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00fe8880 @ 0x00fe8880 (SporeApp(V2).c:1892289) [ci_lift, frame, reloc_const]
uint FUN_00fe8880_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  char cVar1;
  uint uVar2;
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x15b4568)),0x1a80d26);
  uVar2 = FUN_00693e10(local_a14,param_1);
  cVar1 = (char)uVar2;
  if (cVar1 != '\0') {
    uVar2 = FUN_00fe8450(this);
  }
  return CONCAT31((int3)(uVar2 >> 8),cVar1);
}
#undef local_a14

// FUN_00fe88d0 @ 0x00fe88d0 (SporeApp(V2).c:1892307) [frame]
void FUN_00fe88d0(char *param_1, int *param_2, uint param_3)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  FUN_00473810(param_2,param_3);
  fVar1 = *(float *)(param_1 + 0x20);
  fVar4 = (float)(int)param_3;
  local_18 = *(float *)(param_1 + 0x14);
  local_14 = *(float *)(param_1 + 0x18);
  local_10 = *(float *)(param_1 + 0x1c);
  if (0 < (int)param_3) {
    iVar3 = 0;
    do {
      pfVar2 = (float *)(*param_2 + iVar3);
      *pfVar2 = local_18;
      pfVar2[1] = local_14;
      pfVar2[2] = local_10;
      pfVar2 = (float *)FUN_00fe8780(local_c,&local_18,(float *)&DAT_016dab58,param_1,fVar1 / fVar4)
      ;
      local_18 = *pfVar2;
      local_14 = pfVar2[1];
      local_10 = pfVar2[2];
      iVar3 = iVar3 + 0xc;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00fe8990 @ 0x00fe8990 (SporeApp(V2).c:1892346)
bool FUN_00fe8990(int param_1)
{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  iVar1 = FUN_00b3d4d0();
  if ((*(int *)(iVar1 + 0x2c) == 1) || (*(int *)(iVar1 + 0x2c) == 2)) {
    return true;
  }
  if ((*(char *)(param_1 + 0x48) == '\0') && (*(char *)(param_1 + 0x49) == '\0')) {
    return false;
  }
  bVar3 = true;
  iVar1 = FUN_01002bd0();
  if (iVar1 != 0) {
    iVar1 = FUN_00bfc5f0(iVar1);
    uVar2 = FUN_00fe42a0(iVar1);
    bVar3 = uVar2 < 2;
    if (!bVar3) {
      *(undefined1 *)(param_1 + 0x48) = 0;
      *(undefined1 *)(param_1 + 0x49) = 0;
    }
  }
  return bVar3;
}

// FUN_00fe8d80 @ 0x00fe8d80 (SporeApp(V2).c:1892504)
void FUN_00fe8d80(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (param_1 != param_2) {
    puVar1 = param_1 + 0xb;
    puVar3 = param_3;
    puVar4 = param_1;
    for (iVar2 = 0xb; param_1 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}

// FUN_00fe8db0 @ 0x00fe8db0 (SporeApp(V2).c:1892527)
void FUN_00fe8db0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        puVar2 = param_2;
        puVar3 = param_4;
        for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      param_2 = param_2 + 0xb;
      param_4 = param_4 + 0xb;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00fe8df0 @ 0x00fe8df0 (SporeApp(V2).c:1892557)
void FUN_00fe8df0(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      puVar2 = param_3;
      puVar3 = param_1;
      for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    param_1 = param_1 + 0xb;
  }
  return;
}

// FUN_00fe8f20 @ 0x00fe8f20 (SporeApp(V2).c:1892624)
void FUN_00fe8f20(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  while (param_2 != param_1) {
    param_2 = param_2 + -0xb;
    param_3 = param_3 + -0xb;
    puVar2 = param_2;
    puVar3 = param_3;
    for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}

// FUN_00fe8f50 @ 0x00fe8f50 (SporeApp(V2).c:1892647)
undefined4 * FUN_00fe8f50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00fe8e20(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00fea240 @ 0x00fea240 (SporeApp(V2).c:1893480)
undefined4 * FUN_00fea240(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = param_2;
  while (puVar3 != puVar1) {
    puVar4 = puVar3 + 0xb;
    puVar6 = puVar2 + 0xb;
    puVar7 = puVar3;
    puVar8 = puVar2;
    for (iVar5 = 0xb; puVar2 = puVar6, puVar3 = puVar4, iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  iVar5 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x2e8ba2e9) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar5 >> 3) - (iVar5 >> 0x1f)) * 0x2c;
  return param_1;
}

// FUN_00fea2a0 @ 0x00fea2a0 (SporeApp(V2).c:1893513) [frame]
void FUN_00fea2a0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
#define local_2c GHIDRA_FARR(undefined4, [11], 0x2c)
  
  uVar1 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x2c) < param_2) {
    iVar7 = (*(int *)((int)this + 4) - *(int *)this) / 0x2c;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x2c,"Simulator",0);
    }
    puVar3 = (undefined4 *)FUN_00b3d890(*(undefined4 **)this,param_1,puVar2);
    FUN_00fe8df0(puVar3,uVar1,param_3);
    uVar4 = FUN_00b3d890(param_1,*(undefined4 **)((int)this + 4),puVar3 + uVar1 * 0xb);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (iVar7 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar2;
    *(undefined4 *)((int)this + 4) = uVar4;
    *(undefined4 **)((int)this + 8) = puVar2 + param_2 * 0xb;
  }
  else if (param_2 != 0) {
    iVar7 = *(int *)((int)this + 4);
    puVar2 = param_3;
    puVar3 = local_2c;
    for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar6 = (iVar7 - (int)param_1) / 0x2c;
    if (uVar6 <= param_2) {
      iVar7 = param_2 - uVar6;
      FUN_00fe8df0(puVar2,iVar7,local_2c);
      puVar3 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x2c;
      FUN_00fe8db0(&param_1,param_1,puVar2,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x2c;
      FUN_00fe8d80(puVar3,puVar2,local_2c);
      return;
    }
    iVar5 = param_2 * 0x2c;
    iVar7 = param_2 * -0xb;
    FUN_00fe8db0(&param_3,puVar2 + iVar7,puVar2,puVar2);
    puVar3 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar5;
    FUN_00fe8f20(param_1,puVar2 + iVar7,puVar2);
    FUN_00fe8d80(puVar3,puVar3 + uVar1 * 0xb,local_2c);
    return;
  }
  return;
}
#undef local_2c

// FUN_00fea460 @ 0x00fea460 (SporeApp(V2).c:1893588) [frame]
void FUN_00fea460(void *this, uint param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
  int iVar2;
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0x2c) < param_1) {
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_00fea2a0(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0x2c,&local_2c);
    return;
  }
  FUN_00fea240(this,(undefined4 *)(param_1 * 0x2c + iVar2),puVar1);
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00fea840 @ 0x00fea840 (SporeApp(V2).c:1893793) [ci_lift, regvars, vcall_this]
undefined4 FUN_00fea840_ghidra(int *param_1, undefined4 *param_2, uint param_3, undefined4 param_4, uint param_5)
{
  undefined4 *puVar1;
  int **in_EAX;
  void *pvVar2;
  int *_Src;
  uint uVar3;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (int **)(**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
    puVar1 = param_2;
    if ((char)in_EAX != '\0') {
      in_EAX = &param_1;
      if ((GHIDRA_PART(ushort, param_5, 2) == (short)param_1) && ((param_5 & 0x10) != 0)) {
        uVar3 = param_3;
        if ((param_5 & 0x30) == 0) {
          uVar3 = (uint)(GHIDRA_PART(ushort, param_5, 2) != 0);
        }
        _Src = param_1;
        if ((param_5 & 0x30) == 0) {
          _Src = (int *)(-(uint)(GHIDRA_PART(ushort, param_5, 2) != 0) & (uint)&param_1);
        }
        FUN_004cd3c0(param_2,uVar3);
        pvVar2 = memcpy((void *)*puVar1,_Src,uVar3 * 4);
        return CONCAT31((int3)((uint)pvVar2 >> 8),1);
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00fea8d0 @ 0x00fea8d0 (SporeApp(V2).c:1893830) [ci_lift, regvars, vcall_this]
undefined4 FUN_00fea8d0_ghidra(int *param_1, undefined4 *param_2, uint param_3, undefined4 param_4, uint param_5)
{
  int **in_EAX;
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (int **)(**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
    puVar1 = param_2;
    if ((char)in_EAX != '\0') {
      in_EAX = &param_1;
      if ((GHIDRA_PART(ushort, param_5, 2) == (short)param_1) && ((param_5 & 0x10) != 0)) {
        uVar3 = param_3;
        if ((param_5 & 0x30) == 0) {
          uVar3 = (uint)(GHIDRA_PART(ushort, param_5, 2) != 0);
        }
        piVar2 = param_1;
        if ((param_5 & 0x30) == 0) {
          piVar2 = (int *)(-(uint)(GHIDRA_PART(ushort, param_5, 2) != 0) & (uint)&param_1);
        }
        resize_553be0(param_2,uVar3);
        puVar1 = FUN_007c8b70(piVar2,piVar2 + uVar3 * 4,(undefined4 *)*puVar1);
        return CONCAT31((int3)((uint)puVar1 >> 8),1);
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00feb050 @ 0x00feb050 (SporeApp(V2).c:1894100)
void FUN_00feb050(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_01494894;
  param_1[1] = 0;
  return;
}

// FUN_00feb060 @ 0x00feb060 (SporeApp(V2).c:1894110)
void FUN_00feb060(int param_1)
{
  int iVar1;
  void *this;
  
  iVar1 = DoAllocateBuckets_e68c90(0x174,"Simulator",0);
  if (iVar1 != 0) {
    this = (void *)FUN_007c3f70(iVar1);
    *(void **)(param_1 + 4) = this;
    SP_cViewer_Init(this,'\0');
    return;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  SP_cViewer_Init((void *)0x0,'\0');
  return;
}

// FUN_00feb0b0 @ 0x00feb0b0 (SporeApp(V2).c:1894130) [code_label, regvars]
undefined4 FUN_00feb0b0(int param_1)
{
  extern uint LAB_00feb0c7();
  bool bVar1;
  void *pvVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar3;
  
  FUN_01021090();
  uVar3 = 1;
  pvVar2 = (void *)FUN_01046fc0();
  bVar1 = IsFilterOn(pvVar2,uVar3);
  uVar3 = CONCAT31(extraout_var,bVar1);
  if (bVar1) {
LAB_00feb0c7: ;
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  uVar3 = 0;
  pvVar2 = (void *)FUN_01046fc0();
  bVar1 = IsFilterOn(pvVar2,uVar3);
  uVar3 = CONCAT31(extraout_var_00,bVar1);
  if (bVar1) {
    uVar3 = FUN_01021300();
    if (param_1 == uVar3) goto LAB_00feb0c7;
  }
  return uVar3 & 0xffffff00;
}

// FUN_00feb0f0 @ 0x00feb0f0 (SporeApp(V2).c:1894161)
void FUN_00feb0f0(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    FUN_007c3ba0(*(int *)(param_1 + 4));
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != 0) {
      FUN_007c4000(iVar1);
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00feb120 @ 0x00feb120 (SporeApp(V2).c:1894179) [code_label, frame]
void FUN_00feb120(undefined4 param_1, int param_2, int param_3, float *param_4, double param_5_, int param_6_)
{
  GHIDRA_FRAME(0x20);
  float param_5 = (float)param_5_;
  char param_6 = (char)param_6_;
  extern uint LAB_00feb19d();
  extern uint LAB_00feb1d8();
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  float fVar8;
  byte bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_1d GHIDRA_FVAR(byte, 0x1d)
#define local_1c GHIDRA_FVAR(float *, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  pfVar2 = (float *)FUN_005c65e0(param_2);
  pfVar3 = (float *)FUN_005c65e0(param_3);
  local_c = SQRT((pfVar3[2] - pfVar2[2]) * (pfVar3[2] - pfVar2[2]) +
                 (pfVar3[1] - pfVar2[1]) * (pfVar3[1] - pfVar2[1]) +
                 (*pfVar3 - *pfVar2) * (*pfVar3 - *pfVar2));
  iVar7 = param_2;
  FUN_01046fc0();
  uVar4 = FUN_01044bf0(iVar7);
  if ((char)uVar4 == '\0') {
LAB_00feb19d: ;
    local_1d = 0;
  }
  else {
    if (param_6 == '\0') {
      uVar5 = FUN_00bb9c00(param_2);
      if ((char)uVar5 == '\0') {
        pcVar6 = (char *)FUN_01046fc0();
        if (*pcVar6 == '\0') goto LAB_00feb19d;
      }
    }
    local_1d = 0xff;
  }
  iVar7 = param_3;
  FUN_01046fc0();
  uVar4 = FUN_01044bf0(iVar7);
  if ((char)uVar4 == '\0') {
LAB_00feb1d8: ;
    bVar9 = 0;
  }
  else {
    if (param_6 == '\0') {
      uVar5 = FUN_00bb9c00(param_3);
      if ((char)uVar5 == '\0') {
        pcVar6 = (char *)FUN_01046fc0();
        if (*pcVar6 == '\0') goto LAB_00feb1d8;
      }
    }
    bVar9 = 0xff;
  }
  if ((local_1d != 0) || (bVar9 != 0)) {
    iVar7 = FUN_006dde90(4,(int *)&local_1c,&local_4,param_1);
    if (iVar7 != 0) {
      local_10 = pfVar3[2] - pfVar2[2];
      fVar10 = pfVar3[1] - pfVar2[1];
      fVar13 = *pfVar3 - *pfVar2;
      fVar1 = 1.0 / SQRT(fVar10 * fVar10 + local_10 * local_10 + fVar13 * fVar13 + 1e-08);
      fVar11 = (local_10 * fVar1 * param_4[1] - fVar10 * fVar1 * param_4[2]) * 0.3;
      fVar8 = pfVar2[2];
      fVar12 = (fVar1 * fVar13 * param_4[2] - local_10 * fVar1 * *param_4) * 0.3;
      fVar13 = (fVar10 * fVar1 * *param_4 - fVar1 * fVar13 * param_4[1]) * 0.3;
      fVar1 = pfVar2[1];
      *local_1c = fVar11 + *pfVar2;
      local_1c[1] = fVar12 + fVar1;
      local_1c[2] = fVar8 + fVar13;
      fVar8 = pfVar3[1];
      fVar1 = pfVar3[2];
      local_1c[10] = fVar11 + *pfVar3;
      local_1c[0xb] = fVar12 + fVar8;
      local_1c[0xc] = fVar13 + fVar1;
      fVar8 = pfVar3[1];
      fVar1 = pfVar3[2];
      local_1c[0x14] = *pfVar3 - fVar11;
      local_1c[0x15] = fVar8 - fVar12;
      local_1c[0x16] = fVar1 - fVar13;
      fVar8 = *pfVar2;
      fVar10 = (float)((uint)local_1d << 0x18 | 0xffffff);
      fVar1 = pfVar2[2];
      local_1c[0x1f] = pfVar2[1] - fVar12;
      local_1c[0x1e] = fVar8 - fVar11;
      fVar8 = (float)((uint)bVar9 << 0x18 | 0xffffff);
      local_1c[0x20] = fVar1 - fVar13;
      local_1c[3] = fVar10;
      local_1c[0xd] = fVar8;
      local_1c[0x17] = fVar8;
      local_1c[0x21] = fVar10;
      local_1c[4] = 0.0;
      local_1c[5] = 0.0;
      local_1c[0xe] = 1.0;
      local_1c[0xf] = 0.0;
      local_1c[0x18] = 1.0;
      local_1c[0x19] = 1.0;
      local_1c[0x23] = 1.0;
      local_1c[0x22] = 0.0;
      local_18 = param_5;
      local_1c[6] = param_5;
      local_14 = local_c;
      local_1c[7] = local_c;
      local_1c[0x10] = param_5;
      local_1c[0x11] = local_c;
      local_1c[0x1a] = param_5;
      local_1c[0x1b] = local_c;
      local_1c[0x24] = param_5;
      local_1c[0x25] = local_c;
      local_1c[8] = 0.0;
      local_1c[9] = 0.0;
      local_1c[0x12] = 0.0;
      local_1c[0x13] = 0.0;
      local_1c[0x1c] = 0.0;
      local_1c[0x1d] = 0.0;
      local_c = 0.0;
      local_8 = 0;
      local_1c[0x26] = 0.0;
      local_1c[0x27] = 0.0;
    }
    FUN_006ddee0();
  }
  return;
}
#undef local_1d
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00feba70 @ 0x00feba70 (SporeApp(V2).c:1894594)
undefined1 FUN_00feba70(int param_1)
{
  return *(undefined1 *)(param_1 + 0x17);
}

// FUN_00feba80 @ 0x00feba80 (SporeApp(V2).c:1894602)
void FUN_00feba80(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x18) = param_1;
  return;
}

// FUN_00febaa0 @ 0x00febaa0 (SporeApp(V2).c:1894619)
int FUN_00febaa0(int param_1)
{
  return param_1 + 0xf0;
}

// FUN_00febab0 @ 0x00febab0 (SporeApp(V2).c:1894627) [ci_lift, frame, vcall_this]
int * FUN_00febab0_ghidra(int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar1 = param_1;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,&uStack_4,1,0);
  puVar2 = param_2;
  iVar4 = 0;
  if (0 < (int)uStack_4) {
    do {
      param_1 = (int *)((uint)param_1 & 0xffffff00);
      piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3), &param_1);
      FUN_0093ac80(piVar3);
      if (iVar4 == 0) {
        if ((char)param_1 == '\0') {
          *puVar2 = *puVar2 & 0xfffffffe;
        }
        else {
          *puVar2 = *puVar2 | 1;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uStack_4);
  }
  return piVar1;
}
#undef uStack_4

// FUN_00febb50 @ 0x00febb50 (SporeApp(V2).c:1894664) [vcall_this]
void FUN_00febb50(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x17c);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x17c) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00febc70 @ 0x00febc70 (SporeApp(V2).c:1894684)
int FUN_00febc70(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc4);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0xc0);
  }
  return iVar1;
}

// FUN_00febd30 @ 0x00febd30 (SporeApp(V2).c:1894738) [ci_lift]
uint FUN_00febd30_ghidra(void *this, int param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if ((*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48)) / 0x38 <= param_1) {
    return param_1 & 0xffffff00;
  }
  uVar2 = *(uint *)((int)this + 0x48);
  iVar3 = *(int *)(uVar2 + 0xc + param_1 * 0x38) - *(int *)(uVar2 + 8 + param_1 * 0x38) >> 2;
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      iVar1 = FUN_01002bd0();
      iVar1 = FUN_00bfc5f0(iVar1);
      uVar2 = FUN_00fe4180(iVar1);
      if ((char)uVar2 == '\0') {
        return uVar2 & 0xffffff00;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_00febdc0 @ 0x00febdc0 (SporeApp(V2).c:1894768)
undefined4 FUN_00febdc0(void *this, uint param_1)
{
  if (param_1 < 2) {
    return *(undefined4 *)(*(int *)((int)this + 0x80) + param_1 * 4);
  }
  return 0;
}

// FUN_00febde0 @ 0x00febde0 (SporeApp(V2).c:1894779)
void FUN_00febde0(void *this, uint param_1, undefined4 param_2)
{
  if (param_1 < 2) {
    *(undefined4 *)(*(int *)((int)this + 0x80) + param_1 * 4) = param_2;
  }
  return;
}

// FUN_00febe00 @ 0x00febe00 (SporeApp(V2).c:1894790) [vcall_this]
uint FUN_00febe00(void *this, void *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  piVar1 = *(int **)((int)this + 0xa8);
  uVar3 = 0;
  do {
    if ((void *)*piVar1 == param_1) {
      FUN_00c47b10(param_1,'\0');
      piVar1 = *(int **)(*(int *)((int)this + 0xa8) + uVar3 * 4);
      puVar2 = (undefined4 *)(*(int *)((int)this + 0xa8) + uVar3 * 4);
      if (piVar1 != (int *)0x0) {
        *puVar2 = 0;
        puVar2 = (undefined4 *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      return CONCAT31((int3)((uint)puVar2 >> 8),1);
    }
    uVar3 = uVar3 + 1;
    piVar1 = piVar1 + 1;
  } while (uVar3 < 3);
  return (uint)piVar1 & 0xffffff00;
}

// FUN_00febe90 @ 0x00febe90 (SporeApp(V2).c:1894842)
char FUN_00febe90(int param_1)
{
  int *piVar1;
  char cVar2;
  
  piVar1 = *(int **)(param_1 + 0xa8);
  cVar2 = *piVar1 != 0;
  if (piVar1[1] != 0) {
    cVar2 = cVar2 + '\x01';
  }
  if (piVar1[2] != 0) {
    cVar2 = cVar2 + '\x01';
  }
  return cVar2;
}

// FUN_00febeb0 @ 0x00febeb0 (SporeApp(V2).c:1894861) [vcall_this]
void FUN_00febeb0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xc0);
  if (piVar1 != param_1) {
    if (param_1 != piVar1) {
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      *(int **)((int)this + 0xc0) = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (piVar1 != (int *)0x0) {
      FUN_00c47d80((int)piVar1);
    }
    if (*(int *)((int)this + 0xc0) != 0) {
      FUN_00c47d80(*(int *)((int)this + 0xc0));
    }
    *(undefined4 *)((int)this + 0xbc) = 0;
  }
  return;
}

// FUN_00febf20 @ 0x00febf20 (SporeApp(V2).c:1894890) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00febf20_ghidra(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xc4);
  if (piVar1 != param_1) {
    if (param_1 != piVar1) {
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      *(int **)((int)this + 0xc4) = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (piVar1 != (int *)0x0) {
      FUN_00c47d80((int)piVar1);
    }
    if (*(int *)((int)this + 0xc4) != 0) {
      FUN_00c47d80(*(int *)((int)this + 0xc4));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00febfd0 @ 0x00febfd0 (SporeApp(V2).c:1894938) [regvars, reloc_const]
undefined4 FUN_00febfd0(void *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int in_EAX;
  uint3 extraout_var;
  
  for (puVar1 = (undefined4 *)*param_2; puVar1 != param_2; puVar1 = (undefined4 *)*puVar1) {
    in_EAX = 0;
    if (puVar1 + 2 != (undefined4 *)0x0) {
      FUN_00695b40(param_1,(uint)(puVar1 + 2),((int)GIMG(0x15b49b0)),L"tRecentMission");
      in_EAX = (uint)extraout_var << 8;
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00fec010 @ 0x00fec010 (SporeApp(V2).c:1894957)
int FUN_00fec010(int *param_1)
{
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  
  fVar2 = 0.0;
  pfVar4 = (float *)*param_1;
  pfVar1 = (float *)param_1[1];
  pfVar3 = pfVar4;
  if (pfVar4 != pfVar1) {
    do {
      fVar2 = fVar2 + *pfVar3;
      pfVar3 = pfVar3 + 1;
    } while (pfVar3 != pfVar1);
    if (0.0 < fVar2) {
      fVar6 = FUN_009360d0((int *)&DAT_01601760);
      fVar6 = fVar6 * (float10)fVar2;
      if (fVar6 < (float10)fVar2) {
        fVar7 = (float10)0;
        iVar5 = 0;
        for (pfVar4 = (float *)*param_1; pfVar4 != (float *)param_1[1]; pfVar4 = pfVar4 + 1) {
          fVar7 = fVar7 + (float10)*pfVar4;
          if (fVar6 < fVar7) {
            return iVar5;
          }
          iVar5 = iVar5 + 1;
        }
      }
      return (param_1[1] - *param_1 >> 2) + -1;
    }
  }
  return (int)pfVar1 - (int)pfVar4 >> 2;
}

// FUN_00fec0a0 @ 0x00fec0a0 (SporeApp(V2).c:1894999) [vcall_this]
undefined4 FUN_00fec0a0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x437444b);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x437443d);
    return uVar2;
  }
  return 0;
}

// FUN_00fec0c0 @ 0x00fec0c0 (SporeApp(V2).c:1895015) [vcall_this]
undefined4 FUN_00fec0c0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x2afd284);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2afd27e);
    return uVar2;
  }
  return 0;
}

// FUN_00fec0e0 @ 0x00fec0e0 (SporeApp(V2).c:1895031) [vcall_this]
undefined4 FUN_00fec0e0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x3960c0e);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x3960c0a);
    return uVar2;
  }
  return 0;
}

// FUN_00fec100 @ 0x00fec100 (SporeApp(V2).c:1895047) [vcall_this]
undefined4 FUN_00fec100(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x397bff3);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x397bff2);
    return uVar2;
  }
  return 0;
}

// FUN_00fec120 @ 0x00fec120 (SporeApp(V2).c:1895063) [vcall_this]
undefined4 FUN_00fec120(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x32a12f1);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x32a12f0);
    return uVar2;
  }
  return 0;
}

// FUN_00fec140 @ 0x00fec140 (SporeApp(V2).c:1895079) [vcall_this]
undefined4 FUN_00fec140(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x2ba2a0e);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2ba2a01);
    return uVar2;
  }
  return 0;
}

// FUN_00fec160 @ 0x00fec160 (SporeApp(V2).c:1895095) [vcall_this]
undefined4 FUN_00fec160(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x35988f4);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x35988ee);
    return uVar2;
  }
  return 0;
}

// FUN_00fec180 @ 0x00fec180 (SporeApp(V2).c:1895111) [vcall_this]
undefined4 FUN_00fec180(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x2f99994);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2f9998c);
    return uVar2;
  }
  return 0;
}

// FUN_00fec1a0 @ 0x00fec1a0 (SporeApp(V2).c:1895127) [vcall_this]
undefined4 FUN_00fec1a0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x317afcc);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x317afcb);
    return uVar2;
  }
  return 0;
}

// FUN_00fec1c0 @ 0x00fec1c0 (SporeApp(V2).c:1895143) [vcall_this]
undefined4 FUN_00fec1c0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x330fc49);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x330fc43);
    return uVar2;
  }
  return 0;
}

// FUN_00fec1e0 @ 0x00fec1e0 (SporeApp(V2).c:1895159) [vcall_this]
undefined4 FUN_00fec1e0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x347092d);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x3470926);
    return uVar2;
  }
  return 0;
}

// FUN_00fec200 @ 0x00fec200 (SporeApp(V2).c:1895175) [vcall_this]
undefined4 FUN_00fec200(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x35ed8f6);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x35ed8f0);
    return uVar2;
  }
  return 0;
}

// FUN_00fec220 @ 0x00fec220 (SporeApp(V2).c:1895191) [vcall_this]
undefined4 FUN_00fec220(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x4222283);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x422227c);
    return uVar2;
  }
  return 0;
}

// FUN_00fec240 @ 0x00fec240 (SporeApp(V2).c:1895207) [vcall_this]
undefined4 FUN_00fec240(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x347092e);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x3470927);
    return uVar2;
  }
  return 0;
}

// FUN_00fec260 @ 0x00fec260 (SporeApp(V2).c:1895223) [vcall_this]
undefined4 FUN_00fec260(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x347092f);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x3470928);
    return uVar2;
  }
  return 0;
}

// FUN_00fec280 @ 0x00fec280 (SporeApp(V2).c:1895239) [vcall_this]
undefined4 FUN_00fec280(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x4f3bde9);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4f3bde8);
    return uVar2;
  }
  return 0;
}

// FUN_00fec2a0 @ 0x00fec2a0 (SporeApp(V2).c:1895255) [vcall_this]
undefined4 FUN_00fec2a0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x4f77499);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4f77498);
    return uVar2;
  }
  return 0;
}

// FUN_00fec2c0 @ 0x00fec2c0 (SporeApp(V2).c:1895271) [vcall_this]
undefined4 FUN_00fec2c0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x4222284);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x422227d);
    return uVar2;
  }
  return 0;
}

// FUN_00fec2e0 @ 0x00fec2e0 (SporeApp(V2).c:1895287) [vcall_this]
undefined4 FUN_00fec2e0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x2adedee);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2aeeeee);
    return uVar2;
  }
  return 0;
}

// FUN_00fec300 @ 0x00fec300 (SporeApp(V2).c:1895303) [vcall_this]
undefined4 FUN_00fec300(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x4222285);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x422227e);
    return uVar2;
  }
  return 0;
}

// FUN_00fec320 @ 0x00fec320 (SporeApp(V2).c:1895319) [vcall_this]
undefined4 FUN_00fec320(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x2adedff);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2aeefff);
    return uVar2;
  }
  return 0;
}

// FUN_00fec340 @ 0x00fec340 (SporeApp(V2).c:1895335) [vcall_this]
undefined4 FUN_00fec340(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x447092d);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4470926);
    return uVar2;
  }
  return 0;
}

// FUN_00fec360 @ 0x00fec360 (SporeApp(V2).c:1895351) [vcall_this]
undefined4 FUN_00fec360(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x4622285);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x462227e);
    return uVar2;
  }
  return 0;
}

// FUN_00fec380 @ 0x00fec380 (SporeApp(V2).c:1895367) [vcall_this]
undefined4 FUN_00fec380(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x4633285);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x463327e);
    return uVar2;
  }
  return 0;
}

// FUN_00fec3a0 @ 0x00fec3a0 (SporeApp(V2).c:1895383) [vcall_this]
undefined4 FUN_00fec3a0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x46332a5);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x463329e);
    return uVar2;
  }
  return 0;
}

// FUN_00fec3c0 @ 0x00fec3c0 (SporeApp(V2).c:1895399) [vcall_this]
int * FUN_00fec3c0(int *param_1, byte *param_2)
{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = param_1;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_1 = (int *)&DAT_00000001;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
  bVar1 = *param_2;
  piVar3 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),(bVar1 & 1) != 0);
  FUN_0093a9a0(piVar3,&param_1,1);
  return piVar2;
}

// FUN_00fec430 @ 0x00fec430 (SporeApp(V2).c:1895421) [vcall_this]
void FUN_00fec430(void *this, int param_1)
{
  int *piVar1;
  
  if ((*(int *)((int)this + 0xc4) != 0) &&
     (piVar1 = *(int **)((int)this + 0xc0), piVar1 != (int *)0x0)) {
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0xc0) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      FUN_00c47d80((int)piVar1);
    }
    if (*(int *)((int)this + 0xc0) != 0) {
      FUN_00c47d80(*(int *)((int)this + 0xc0));
    }
    *(undefined4 *)((int)this + 0xbc) = 0;
  }
  piVar1 = *(int **)((int)this + 0xc0);
  if ((piVar1 != (int *)0x0) &&
     (*(int *)((int)this + 0xbc) = *(int *)((int)this + 0xbc) + param_1,
     9999 < *(uint *)((int)this + 0xbc))) {
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0xc0) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      FUN_00c47d80((int)piVar1);
    }
    if (*(int *)((int)this + 0xc0) != 0) {
      FUN_00c47d80(*(int *)((int)this + 0xc0));
    }
    *(undefined4 *)((int)this + 0xbc) = 0;
  }
  return;
}

// FUN_00fec8a0 @ 0x00fec8a0 (SporeApp(V2).c:1895599) [regvars]
undefined4 FUN_00fec8a0(void *this, int param_1)
{
  undefined4 *puVar1;
  char cVar2;
  int *in_EAX;
  uint3 extraout_var;
  
  puVar1 = *(undefined4 **)((int)this + 200);
  do {
    if (puVar1 == (undefined4 *)((int)this + 200)) {
      return CONCAT31((int3)((uint)in_EAX >> 8),1);
    }
    if ((((puVar1 != (undefined4 *)0xfffffff8) &&
         (in_EAX = (int *)FUN_00b8d8e0(param_1), puVar1[0xc] == *in_EAX)) &&
        (puVar1[0xd] == in_EAX[1])) && (puVar1[0xe] == in_EAX[2])) {
      cVar2 = FUN_00feba90((int)(puVar1 + 4));
      in_EAX = (int *)CONCAT31(extraout_var,cVar2);
      if (cVar2 != '\0') {
        return (uint)extraout_var << 8;
      }
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}

// FUN_00fec900 @ 0x00fec900 (SporeApp(V2).c:1895627) [regvars]
undefined4 FUN_00fec900(void *this, int param_1)
{
  undefined4 *puVar1;
  char cVar2;
  int *in_EAX;
  uint3 extraout_var;
  
  puVar1 = *(undefined4 **)((int)this + 0xd4);
  do {
    if (puVar1 == (undefined4 *)((int)this + 0xd4)) {
      return CONCAT31((int3)((uint)in_EAX >> 8),1);
    }
    if ((((puVar1 != (undefined4 *)0xfffffff8) &&
         (in_EAX = (int *)FUN_00b8d8e0(param_1), puVar1[0xc] == *in_EAX)) &&
        (puVar1[0xd] == in_EAX[1])) && (puVar1[0xe] == in_EAX[2])) {
      cVar2 = FUN_00feba90((int)(puVar1 + 4));
      in_EAX = (int *)CONCAT31(extraout_var,cVar2);
      if (cVar2 != '\0') {
        return (uint)extraout_var << 8;
      }
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}

// FUN_00fec960 @ 0x00fec960 (SporeApp(V2).c:1895655) [vcall_this]
uint FUN_00fec960(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  
  piVar1 = *(int **)((int)this + 0xa8);
  uVar4 = 0;
  piVar2 = piVar1;
  while( true ) {
    if ((int *)*piVar2 == param_1) {
      return CONCAT31((int3)((uint)piVar2 >> 8),1);
    }
    if ((int *)*piVar2 == (int *)0x0) break;
    uVar4 = uVar4 + 1;
    piVar2 = piVar2 + 1;
    if (2 < uVar4) {
      return (uint)piVar2 & 0xffffff00;
    }
  }
  piVar2 = (int *)piVar1[uVar4];
  if (param_1 != piVar2) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    piVar1[uVar4] = (int)param_1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  uVar3 = FUN_00c47b10(param_1,'\x01');
  piVar1 = *(int **)((int)this + 0xc0);
  if ((param_1 == piVar1) && (piVar1 != (int *)0x0)) {
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0xc0) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      uVar3 = FUN_00c47d80((int)piVar1);
    }
    if (*(int *)((int)this + 0xc0) != 0) {
      uVar3 = FUN_00c47d80(*(int *)((int)this + 0xc0));
    }
    *(undefined4 *)((int)this + 0xbc) = 0;
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00feca20 @ 0x00feca20 (SporeApp(V2).c:1895705) [ci_lift, regvars]
void FUN_00feca20_ghidra(void *this, int *param_1)
{
  char cVar1;
  undefined4 uVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  
  if (param_1[0x5f] == 0) {
    cVar1 = FUN_00c45340(param_1,unaff_EDI,unaff_ESI,unaff_retaddr);
    if (cVar1 != '\0') {
      uVar2 = FUN_00fec960(this,param_1);
      if ((char)uVar2 == '\0') {
        FUN_00febeb0(this,param_1);
      }
    }
  }
  return;
}

// FUN_00fecb20 @ 0x00fecb20 (SporeApp(V2).c:1895728)
void FUN_00fecb20(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_00b638b0(puVar2 + 4);
    FUN_00f47380((int)puVar2);
    puVar2 = puVar1;
  }
  return;
}

// FUN_00fecb50 @ 0x00fecb50 (SporeApp(V2).c:1895746)
void FUN_00fecb50(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined ***)((int)this + 8) = &PTR_FUN_01465d4c;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined1 *)((int)this + 0x20) = *(undefined1 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined ***)((int)this + 8) = &PTR_FUN_01464448;
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  return;
}

// FUN_00fecbb0 @ 0x00fecbb0 (SporeApp(V2).c:1895767) [frame]
void FUN_00fecbb0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int *piVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  uVar1 = param_1;
  local_4 = this;
  piVar2 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x5c),(int *)&local_4,&param_1);
  if (*piVar2 != (int)this + 0x60) {
    param_1 = uVar1;
    FUN_00b2b5b0((void *)((int)this + 0x5c),&param_1);
  }
  return;
}
#undef local_4

// FUN_00fecbf0 @ 0x00fecbf0 (SporeApp(V2).c:1895786) [frame]
undefined4 FUN_00fecbf0(int param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int *piVar2;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar1 = FUN_00685520(2);
  if ((char)uVar1 != '\0') {
    local_8 = 0x2ab57fac;
    piVar2 = (int *)sym_1_find_5c3d00((void *)(param_1 + 0x5c),&local_4,&local_8);
    if ((*piVar2 == param_1 + 0x60) || (*(int *)(*piVar2 + 0x14) != 1)) {
      return 1;
    }
  }
  return 0;
}
#undef local_8
#undef local_4

// FUN_00fecc40 @ 0x00fecc40 (SporeApp(V2).c:1895807)
void FUN_00fecc40(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x38) {
    iVar1 = *(int *)(param_1 + 0x1c);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00fecc90 @ 0x00fecc90 (SporeApp(V2).c:1895827)
#undef DAT_016dac64
#define DAT_016dac64 (*(undefined * *)GIMG(0x16dac64))
undefined4 * FUN_00fecc90(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00b5b6c0(param_1);
  param_1[4] = &PTR_FUN_013eb384;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  *(undefined1 *)((int)param_1 + 0x17) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  *param_1 = &PTR_FUN_01494954;
  param_1[2] = &PTR_LAB_01494930;
  param_1[4] = &PTR_LAB_01494920;
  *(undefined1 *)((int)param_1 + 0x16) = 1;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  param_1[0x1c] = 0;
  puVar1 = param_1 + 0x18;
  param_1[0x19] = puVar1;
  *puVar1 = puVar1;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  puVar1 = param_1 + 0x32;
  *puVar1 = puVar1;
  param_1[0x33] = puVar1;
  puVar1 = param_1 + 0x35;
  *puVar1 = puVar1;
  param_1[0x36] = puVar1;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  DAT_016dac64 = param_1;
  return param_1;
}
#undef DAT_016dac64
#define DAT_016dac64 (*(undefined4 *)GIMG(0x16dac64))

// FUN_00fece20 @ 0x00fece20 (SporeApp(V2).c:1895906) [ci_lift, vcall_unknown_this]
#undef DAT_016dac64
#define DAT_016dac64 (*(undefined * *)GIMG(0x16dac64))
void FUN_00fece20_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01494954;
  param_1[2] = &PTR_LAB_01494930;
  param_1[4] = &PTR_LAB_01494920;
  DAT_016dac64 = 0;
  iVar1 = param_1[0x4c];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x47];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x42];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00fecb20(param_1 + 0x35);
  FUN_00fecb20(param_1 + 0x32);
  if ((int *)param_1[0x31] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x31] + 4))();
  }
  if ((int *)param_1[0x30] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x30] + 4))();
  }
  FUN_00ae6970(param_1 + 0x2a);
  iVar1 = param_1[0x25];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x20];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 4))();
  }
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x1a]);
  FUN_00fecc40(param_1[0x12],param_1[0x13]);
  iVar1 = param_1[0x12];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00fecc40(param_1[0xd],param_1[0xe]);
  iVar1 = param_1[0xd];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00fecc40(param_1[8],param_1[9]);
  iVar1 = param_1[8];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[4] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}
#undef DAT_016dac64
#define DAT_016dac64 (*(undefined4 *)GIMG(0x16dac64))

// FUN_00fecfc0 @ 0x00fecfc0 (SporeApp(V2).c:1895974)
void FUN_00fecfc0(void *this, undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)this;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  if (piVar2 + 2 != (int *)0x0) {
    FUN_00fecb50(piVar2 + 2,param_1);
  }
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  return;
}

// FUN_00fed090 @ 0x00fed090 (SporeApp(V2).c:1895994)
undefined4 * FUN_00fed090(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00fece20(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
