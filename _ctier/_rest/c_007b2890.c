/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007b2890 @ 0x007b2890 (SporeApp(V2).c:567912) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007b2890_ghidra(undefined4 *param_1)
{
  extern uint LAB_01214818();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214818;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0140fdac;
  local_4 = 0;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *param_1 = &PTR_FUN_013ef094;
  ExceptionList = local_c;
  return;
}

// FUN_007b28e0 @ 0x007b28e0 (SporeApp(V2).c:567934)
undefined4 * FUN_007b28e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b2890(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b2900 @ 0x007b2900 (SporeApp(V2).c:567946) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007b2900_ghidra(undefined4 *param_1)
{
  extern uint LAB_01214818();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214818;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0140fdb8;
  local_4 = 0;
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  *param_1 = &PTR_FUN_013ef094;
  ExceptionList = local_c;
  return;
}

// FUN_007b2950 @ 0x007b2950 (SporeApp(V2).c:567968)
undefined4 * FUN_007b2950(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b2900(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b2970 @ 0x007b2970 (SporeApp(V2).c:567980) [vcall_this]
void FUN_007b2970(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), uVar2,0,0);
  if (*(char *)(iVar1 + 0xc) != '\0') {
    *(undefined1 *)(iVar1 + 0xc) = 0;
  }
  return;
}

// FUN_007b2a40 @ 0x007b2a40 (SporeApp(V2).c:568035) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007b2a40_ghidra(undefined4 *param_1)
{
  extern uint LAB_0121472e();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121472e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140fdd4;
  param_1[1] = &PTR_LAB_0140fdc4;
  local_4 = 2;
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 8))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007b2c30 @ 0x007b2c30 (SporeApp(V2).c:568138) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007b2c30_ghidra(undefined4 *param_1)
{
  extern uint LAB_0121472e();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121472e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140fdf8;
  param_1[1] = &PTR_LAB_0140fde8;
  local_4 = 2;
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 8))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  ExceptionList = pvStack_c;
  return;
}

// ThumbnailMgr2e10_Submit @ 0x007b2e10 (SporeApp(V2).c:568241) [ci_lift, frame, regvars, vcall_this]
void FUN_007b2e10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
  void *this;
  int *piVar2;
  int iVar3;
  undefined4 unaff_ESI;
#define puStack_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FARR(undefined4, [7], 0x1c)
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 0x1c);
  if ((*(byte *)(puVar1 + 1) & 1) == 0) {
    puStack_2c = (undefined4 *)0x7b2e25;
    piVar2 = (int *)FUN_0067dd60();
    puStack_2c = puVar1;
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2));
  }
  this = (void *)*puVar1;
  puStack_2c = local_1c;
  iVar3 = FUN_011ef750(this,2,0);
  if (iVar3 != 0) {
    uStack_24 = 0xffffffff;
    uStack_20 = 0xffffffff;
    puStack_2c = (undefined4 *)0x7b2e55;
    piVar2 = (int *)FUN_0067ddb0();
    puStack_2c = &uStack_24;
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    piVar2 = (int *)FUN_0067dda0();
    (**(code **)(*piVar2 + 0x30))((void *)(piVar2), unaff_ESI,uStack_24,uStack_20);
    rw_graphics_Raster_Unlock(this,(int)&puStack_2c);
  }
  return;
}
#undef puStack_2c
#undef uStack_24
#undef uStack_20
#undef local_1c

// cThumbResA_dtor_cThumbResA @ 0x007b2eb0 (SporeApp(V2).c:568280) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007b2eb0_ghidra(undefined4 *param_1)
{
  extern uint LAB_01214769();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214769;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140fe1c;
  param_1[1] = &PTR_LAB_0140fe0c;
  local_4 = 3;
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 8))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007b3180 @ 0x007b3180 (SporeApp(V2).c:568446) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007b3180_ghidra(undefined4 *param_1)
{
  extern uint LAB_0121472e();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121472e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140fe40;
  param_1[1] = &PTR_LAB_0140fe30;
  local_4 = 2;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 8))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  ExceptionList = pvStack_c;
  return;
}

// cThumbResB_dtor_cThumbResB @ 0x007b32e0 (SporeApp(V2).c:568528) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007b32e0_ghidra(undefined4 *param_1)
{
  extern uint LAB_012147d3();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012147d3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0140fe64;
  param_1[1] = &PTR_LAB_0140fe54;
  local_4 = 1;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  ExceptionList = local_c;
  return;
}

// FUN_007b3340 @ 0x007b3340 (SporeApp(V2).c:568552) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_007b3340_ghidra(void *this, int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x60);
  undefined4 stack0xffffff9c;
  undefined4 stack0xffffffa8;
  undefined4 stack0xffffffac;
  undefined4 stack0xffffffb0;
  undefined4 stack0xffffffb4;
  undefined4 stack0xffffffb8;
  short sVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 unaff_EBP;
  undefined4 unaff_retaddr;
  undefined1 *puVar6;
#define puStack_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_5c = (undefined4 *)0x7b3359;
  FUN_006a2660(DAT_015fd918,0x5893ee8);
  puStack_5c = (undefined4 *)0x7b336d;
  uVar3 = FUN_006a2660(DAT_015fd918,0x5893ed4);
  puStack_5c = (undefined4 *)0x7b3381;
  puVar4 = (undefined4 *)(**(code **)(*DAT_015fd918 + 0x28))((void *)(DAT_015fd918));
  sVar1 = *(short *)((int)puVar4 + 0x12);
  if ((sVar1 == 0x34) || (sVar1 == 0x10)) {
    if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
      puVar4 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar4);
    }
    else {
      puVar4 = (undefined4 *)*puVar4;
    }
  }
  else {
    puStack_5c = (undefined4 *)0x7b3398;
    puVar4 = (undefined4 *)FUN_006bb610();
  }
  uStack_24 = *puVar4;
  uStack_20 = puVar4[1];
  uStack_1c = puVar4[2];
  uStack_18 = puVar4[3];
  uStack_2c = 0xffffffff;
  uStack_28 = 0xffffffff;
  puStack_5c = (undefined4 *)0x7b33e4;
  piVar5 = (int *)FUN_0067dd40();
  puStack_5c = &uStack_2c;
  (**(code **)(*piVar5 + 0xe4))((void *)(piVar5));
  FUN_007c4be0(*(void **)((int)this + 0x14),&uStack_30);
  SP_cViewer_SetClearColor(*(void **)((int)this + 0x14),&uStack_28);
  FUN_007c3c50(*(void **)((int)this + 0x14),7);
  uStack_18 = *(undefined4 *)((int)this + 0x14);
  uStack_14 = *(undefined4 *)(param_1 + 4);
  uStack_10 = *(undefined4 *)(param_1 + 8);
  uStack_c = *(undefined4 *)(param_1 + 0xc);
  piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x13c))((void *)(*(int *)((int)this + 0x10)));
  (**(code **)(*piVar5 + 0xc))((void *)(piVar5), uStack_4,unaff_retaddr);
  piVar5 = (int *)FUN_0067dd40();
  (**(code **)(*piVar5 + 0xc4))((void *)(piVar5), &stack0xffffffb8);
  FUN_007c4be0(*(void **)((int)this + 0x14),(undefined4 *)&stack0xffffffb4);
  piVar5 = (int *)FUN_0067dda0();
  puVar6 = &stack0xffffffac;
  (**(code **)(*piVar5 + 0x24))
            ((void *)(piVar5), unaff_EBP,0xffffffff,&puStack_5c,&stack0xffffffa8,puVar6,&stack0xffffffb0);
  uVar2 = (ushort)uVar3;
  FUN_007c5310(*(void **)((int)this + 0x14),
               (short)(*(uint *)((int)this + 0x18) % (uint)puVar6) * uVar2,
               (short)(*(uint *)((int)this + 0x18) / (uint)puVar6) * uVar2,uVar2,uVar2);
  piVar5 = (int *)FUN_0067ddb0();
  (**(code **)(*piVar5 + 0x54))
            ((void *)(piVar5), *(undefined4 *)((int)this + 0x14),&puStack_5c,&stack0xffffff9c,param_2,0xffffffff);
  return;
}
#undef puStack_5c
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007b3530 @ 0x007b3530 (SporeApp(V2).c:568633) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007b3530_ghidra(undefined4 *param_1)
{
  extern uint LAB_012147fe();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012147fe;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140fe88;
  param_1[1] = &PTR_LAB_0140fe78;
  local_4 = 2;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007b35a0 @ 0x007b35a0 (SporeApp(V2).c:568661) [ci_lift, frame, regvars, vcall_this]
void FUN_007b35a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
  void *this;
  int *piVar2;
  int iVar3;
  undefined4 unaff_ESI;
#define puStack_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FARR(undefined4, [7], 0x1c)
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 8);
  if ((*(byte *)(puVar1 + 1) & 1) == 0) {
    puStack_2c = (undefined4 *)0x7b35b5;
    piVar2 = (int *)FUN_0067dd60();
    puStack_2c = puVar1;
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2));
  }
  this = (void *)*puVar1;
  puStack_2c = local_1c;
  iVar3 = FUN_011ef750(this,2,0);
  if (iVar3 != 0) {
    uStack_24 = 0xffffffff;
    uStack_20 = 0xffffffff;
    puStack_2c = (undefined4 *)0x7b35e5;
    piVar2 = (int *)FUN_0067ddb0();
    puStack_2c = &uStack_24;
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    piVar2 = (int *)FUN_0067dda0();
    (**(code **)(*piVar2 + 0x30))((void *)(piVar2), unaff_ESI,uStack_24,uStack_20);
    rw_graphics_Raster_Unlock(this,(int)&puStack_2c);
  }
  return;
}
#undef puStack_2c
#undef uStack_24
#undef uStack_20
#undef local_1c

// FUN_007b3630 @ 0x007b3630 (SporeApp(V2).c:568700) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015d1168
#undef DAT_015fd918
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_007b3630_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *pvVar4;
  uint unaff_ESI;
  int iVar5;
  uint uVar6;
  float fVar7;
  char cVar8;
  char cVar9;
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = 0xffffffff;
  local_4 = -1;
  piVar2 = (int *)FUN_0067dd40();
  (**(code **)(*piVar2 + 0xc4))((void *)(piVar2), &local_8);
  puVar3 = (undefined4 *)(**(code **)(*DAT_015fd918 + 0x28))((void *)(DAT_015fd918), 0x69710d4);
  sVar1 = *(short *)((int)puVar3 + 0x12);
  if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
    if ((*(byte *)(puVar3 + 4) & 0x30) == 0) {
      puVar3 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar3);
    }
    else {
      puVar3 = (undefined4 *)*puVar3;
    }
  }
  else {
    puVar3 = &DAT_015d1168;
  }
  cVar9 = (char)*puVar3;
  piVar2 = (int *)FUN_0067dda0();
  uVar6 = *(uint *)(*(int *)(param_1 + 0x14) + 0x18);
  cVar8 = '$';
  fVar7 = 0.0;
  iVar5 = local_4;
  pvVar4 = (void *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_007c3410(pvVar4,unaff_ESI,uStack_c,iVar5,uVar6,fVar7,cVar8,cVar9);
  return;
}
#undef uStack_c
#undef local_8
#undef local_4
#undef DAT_015d1168
#undef DAT_015fd918
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007b36f0 @ 0x007b36f0 (SporeApp(V2).c:568747) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007b36f0_ghidra(undefined4 *param_1)
{
  extern uint LAB_012147fe();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012147fe;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140feac;
  param_1[1] = &PTR_LAB_0140fe9c;
  local_4 = 2;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007b39d0 @ 0x007b39d0 (SporeApp(V2).c:568888) [ci_lift, frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_007b39d0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(char *)((int)this + 0x78) == '\0') {
    *(undefined1 *)((int)this + 0x78) = 1;
    *(undefined4 *)((int)this + 0x74) = 0x10;
    if (DAT_015fd918 != (int *)0x0) {
      local_4 = this;
      cVar1 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x67c8be6);
      if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
        puVar2 = FUN_0041e990(&local_4);
        *(undefined4 *)((int)this + 0x74) = *puVar2;
      }
    }
    *(undefined4 *)((int)this + 0x70) = 0;
  }
  return;
}
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007b3a30 @ 0x007b3a30 (SporeApp(V2).c:568913)
void FUN_007b3a30(void *this, int param_1, undefined4 *param_2)
{
  *(undefined4 *)((int)this + param_1 * 0x10 + 0x3c) = *param_2;
  *(undefined4 *)((param_1 + 4) * 0x10 + (int)this) = param_2[1];
  *(undefined4 *)((int)this + param_1 * 0x10 + 0x44) = param_2[2];
  *(undefined4 *)((int)this + param_1 * 0x10 + 0x48) = param_2[3];
  return;
}

// FUN_007b4a50 @ 0x007b4a50 (SporeApp(V2).c:568947) [ci_lift, frame, vcall_this]
void FUN_007b4a50_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
#define puStack_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
  
  iVar3 = *(int *)(**(int **)(param_1 + 0xc) + 8);
  uVar4 = *(undefined4 *)(param_1 + 0x44);
  if (iVar3 == 1) {
    uVar4 = *(undefined4 *)(param_1 + 0x48);
  }
  else if (iVar3 == 2) {
    uVar4 = *(undefined4 *)(param_1 + 0x4c);
  }
  uStack_28 = 0x7b4a79;
  piVar1 = (int *)FUN_0067dd60();
  uStack_40 = *(undefined4 *)(param_1 + 0x50);
  uStack_28 = 8;
  uStack_2c = 0x15;
  uStack_30 = 0x208;
  uStack_34 = 1;
  uStack_38 = 0x96;
  puStack_3c = (undefined4 *)0xc8;
  puStack_48 = (undefined4 *)0x7b4a9c;
  uStack_44 = uVar4;
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
  if ((*(byte *)(puVar2 + 1) & 1) == 0) {
    puStack_48 = (undefined4 *)0x7b4aa9;
    piVar1 = (int *)FUN_0067dd60();
    puStack_48 = puVar2;
    (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
  }
  puStack_48 = &puStack_3c;
  iVar3 = FUN_011ef750((void *)*puVar2,2,0);
  if (iVar3 != 0) {
    puStack_48 = (undefined4 *)0x7b4acc;
    piVar1 = (int *)FUN_0067dda0();
    puStack_48 = puStack_3c;
    (**(code **)(*piVar1 + 0x30))((void *)(piVar1), *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
    if ((*(byte *)(puVar2 + 1) & 1) == 0) {
      piVar1 = (int *)FUN_0067dd60();
      (**(code **)(*piVar1 + 0x34))((void *)(piVar1), puVar2);
    }
    rw_graphics_Raster_Unlock((void *)*puVar2,(int)&puStack_48);
  }
  return;
}
#undef puStack_48
#undef uStack_44
#undef uStack_40
#undef puStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28

// FUN_007b4c10 @ 0x007b4c10 (SporeApp(V2).c:569061)
void FUN_007b4c10(void *this, float *param_1, int param_2, int param_3)
{
  float fVar1;
  
  while (param_2 = param_2 + -1, -1 < param_2) {
    if (*(float *)this <= *(float *)((int)this + 0xc)) {
      fVar1 = *param_1;
      if (*(float *)this <= fVar1) {
        if (*(float *)((int)this + 0xc) < fVar1) {
          *(float *)((int)this + 0xc) = fVar1;
        }
      }
      else {
        *(float *)this = fVar1;
      }
      fVar1 = param_1[1];
      if (*(float *)((int)this + 4) <= fVar1) {
        if (*(float *)((int)this + 0x10) <= fVar1 && fVar1 != *(float *)((int)this + 0x10)) {
          *(float *)((int)this + 0x10) = fVar1;
        }
      }
      else {
        *(float *)((int)this + 4) = fVar1;
      }
      fVar1 = param_1[2];
      if (*(float *)((int)this + 8) <= fVar1) {
        if (*(float *)((int)this + 0x14) <= fVar1 && fVar1 != *(float *)((int)this + 0x14)) {
          *(float *)((int)this + 0x14) = fVar1;
        }
      }
      else {
        *(float *)((int)this + 8) = fVar1;
      }
    }
    else {
      *(float *)this = *param_1;
      *(float *)((int)this + 4) = param_1[1];
      *(float *)((int)this + 8) = param_1[2];
      *(float *)((int)this + 0xc) = *param_1;
      *(float *)((int)this + 0x10) = param_1[1];
      *(float *)((int)this + 0x14) = param_1[2];
    }
    param_1 = (float *)((int)param_1 + param_3);
  }
  return;
}

// FUN_007b4cd0 @ 0x007b4cd0 (SporeApp(V2).c:569111) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007b4cd0_ghidra(undefined4 *param_1)
{
  extern uint LAB_01214818();
  int iVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214818;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0140fedc;
  local_4 = 0;
  if (param_1[7] != 0) {
    piVar2 = (int *)(param_1[7] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *param_1 = &PTR_FUN_013ef094;
  ExceptionList = local_c;
  return;
}

// FUN_007b4d50 @ 0x007b4d50 (SporeApp(V2).c:569155)
undefined4 * FUN_007b4d50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b4cd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b4d70 @ 0x007b4d70 (SporeApp(V2).c:569167) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007b4d70_ghidra(undefined4 *param_1)
{
  extern uint LAB_01214b23();
  int iVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214b23;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140fee8;
  local_4 = 1;
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  if (param_1[2] != 0) {
    piVar2 = (int *)(param_1[2] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  *param_1 = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007b4df0 @ 0x007b4df0 (SporeApp(V2).c:569211)
undefined4 * FUN_007b4df0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b4d70(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b4e10 @ 0x007b4e10 (SporeApp(V2).c:569223) [code_label, regvars]
undefined4 * FUN_007b4e10(void *this, int param_1, int param_2, void *param_3, undefined4 param_4, undefined4 param_5)
{
  extern uint LAB_01214838();
  uint _Size;
  void *_Dst;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214838;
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
  *(undefined ***)((int)this + 0x18) = &PTR_purecall_01453e9c;
  *(int *)((int)this + 0x1c) = param_1;
  *(int *)((int)this + 0x20) = param_2;
  *(undefined4 *)((int)this + 0x24) = 0xffffffff;
  *(undefined4 *)((int)this + 0x28) = 0;
  _Size = param_1 * param_2 * 4;
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_0140fef4;
  *(undefined ***)((int)this + 0x18) = &PTR_FUN_013ebcb8;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size,"Graphics",0);
  *(void **)((int)this + 0x28) = _Dst;
  memcpy(_Dst,param_3,_Size);
  *(undefined4 *)((int)this + 0x30) = param_5;
  *(undefined4 *)((int)this + 0x2c) = param_4;
  *(undefined1 *)((int)this + 0x34) = 1;
  ExceptionList = local_c;
  return this;
}

// FUN_007b4ee0 @ 0x007b4ee0 (SporeApp(V2).c:569265) [code_label, partial_var, regvars]
undefined4 * FUN_007b4ee0(undefined4 *param_1)
{
  extern uint LAB_01214964();
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_01214964;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_0140ff20;
  param_1[1] = &PTR_LAB_0140ff0c;
  param_1[2] = &PTR_LAB_0140ff08;
  param_1[5] = 0xffffffff;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0xffffffff;
  param_1[0xc] = 0xffffffff;
  param_1[0xd] = 0xffffffff;
  param_1[0xe] = 0xffffffff;
  param_1[0xf] = 0xffffffff;
  param_1[0x10] = 0xffffffff;
  param_1[0x11] = 0xffffffff;
  param_1[0x12] = 0xffffffff;
  param_1[0x13] = 0xffffffff;
  param_1[0x14] = 0xffffffff;
  param_1[0x15] = 0xffffffff;
  param_1[0x16] = 0xffffffff;
  param_1[0x17] = 0xffffffff;
  param_1[0x18] = 0xffffffff;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x424] = 0;
  param_1[0x425] = 0xffffffff;
  param_1[0x426] = 0xffffffff;
  param_1[0x429] = 0xffffffff;
  param_1[0x42a] = 0xffffffff;
  param_1[0x42b] = 0xffffffff;
  param_1[0x42c] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x42f) = 0;
  param_1[0x430] = 0;
  param_1[0x431] = 0;
  param_1[0x432] = 0;
  param_1[0x433] = 0;
  *(undefined1 *)(param_1 + 0x434) = 0;
  *(undefined1 *)((int)param_1 + 0x10d1) = 0;
  param_1[0x435] = 0;
  param_1[0x436] = 0;
  param_1[0x437] = 0;
  param_1[0x439] = 0;
  param_1[0x43a] = 0;
  param_1[0x43b] = 0;
  param_1[0x43c] = 0;
  param_1[0x43d] = 0xffffffff;
  param_1[0x43e] = 0xffffffff;
  param_1[0x43f] = 0;
  local_4 = 0x11;
  uStack_3 = 0;
  _eh_vector_constructor_iterator_(param_1 + 0x440,4,0x400,FUN_00743b50,FUN_007a9610);
  local_4 = 0x12;
  _eh_vector_constructor_iterator_(param_1 + 0x840,4,3,FUN_00743b50,FUN_007a9610);
  local_4 = CONCAT31(uStack_3,0x13);
  FUN_0093a560(param_1 + 0x844,5,'\0');
  ExceptionList = local_c;
  return param_1;
}

// FUN_007b5c80 @ 0x007b5c80 (SporeApp(V2).c:569519) [frame]
void FUN_007b5c80(int *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_18 = 3.4028235e+38;
  local_14 = 3.4028235e+38;
  local_10 = 3.4028235e+38;
  iVar4 = param_1[1] - *param_1 >> 2;
  iVar5 = 0;
  local_c = -3.4028235e+38;
  local_8 = -3.4028235e+38;
  local_4 = -3.4028235e+38;
  if (0 < iVar4) {
    do {
      iVar3 = FUN_0071ddc0(*(int *)(*param_1 + iVar5 * 4),1,-1,3,0xe);
      if (-1 < iVar3) {
        iVar2 = *(int *)(*(int *)(*param_1 + iVar5 * 4) + 8);
        piVar1 = (int *)(iVar2 + 0x10 + iVar3 * 0x20);
        FUN_007b4c10(&local_18,(float *)piVar1[1],*piVar1,
                     (uint)*(ushort *)(iVar2 + 0x1a + iVar3 * 0x20));
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  if (local_18 <= local_c) {
    *param_2 = (local_c + local_18) * 0.5;
    param_2[1] = (local_8 + local_14) * 0.5;
    param_2[2] = (local_4 + local_10) * 0.5;
    *param_3 = SQRT((local_4 - local_10) * (local_4 - local_10) +
                    (local_8 - local_14) * (local_8 - local_14) +
                    (local_c - local_18) * (local_c - local_18)) * 0.5 + 1.0;
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_007b5e00 @ 0x007b5e00 (SporeApp(V2).c:569567)
undefined4 * FUN_007b5e00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b2a40(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b5e20 @ 0x007b5e20 (SporeApp(V2).c:569579) [frame, vcall_this]
void FUN_007b5e20(int param_1)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  float fVar9;
  float fVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define auStack_2c GHIDRA_FARR(undefined1, [4], 0x2c)
#define auStack_28 GHIDRA_FARR(undefined1, [4], 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [4], 0x24)
#define auStack_20 GHIDRA_FARR(undefined1, [32], 0x20)
  
  piVar5 = (int *)FUN_0067dda0();
  iVar13 = *(int *)(param_1 + 0x1c);
  iVar12 = *(int *)(param_1 + 0x18);
  (**(code **)(*piVar5 + 0x30))((void *)(piVar5), iVar12,iVar13,*(undefined4 *)(param_1 + 0x2c));
  iVar1 = *(int *)(param_1 + 0x24);
  iVar2 = *(int *)(param_1 + 0x28);
  iVar7 = 0;
  iStack_34 = 0;
  iVar16 = 0;
  if (0 < iVar1) {
    iVar14 = 0;
    iVar15 = iVar1;
    iStack_38 = iVar2;
    do {
      iVar6 = 0;
      if (0 < iVar2) {
        pcVar8 = (char *)(*(int *)(param_1 + 0x2c) + 3 + iVar14);
        do {
          if (*pcVar8 != '\0') {
            if (iVar6 < iVar15) {
              iVar15 = iVar6;
            }
            if (iVar16 < iVar6) {
              iVar16 = iVar6;
            }
            if (iVar7 < iStack_38) {
              iStack_38 = iVar7;
            }
            if (iStack_34 < iVar7) {
              iStack_34 = iVar7;
            }
          }
          iVar6 = iVar6 + 1;
          pcVar8 = pcVar8 + 4;
        } while (iVar6 < iVar2);
      }
      iVar14 = iVar14 + iVar2 * 4;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar1);
  }
  piVar5 = (int *)FUN_0067dda0();
  puVar11 = auStack_2c;
  (**(code **)(*piVar5 + 0x24))
            ((void *)(piVar5), *(undefined4 *)(*(int *)(param_1 + 0x30) + 8),
             *(undefined4 *)(*(int *)(param_1 + 0x30) + 0xc),auStack_20,auStack_24);
  fVar3 = ABS((float)(int)puVar11 - (float)(int)auStack_28);
  fVar4 = ABS((float)iVar12 - (float)iVar13);
  if (fVar3 <= fVar4) {
    fVar10 = (float)*(int *)(param_1 + 0x28) / fVar4;
  }
  else {
    fVar10 = (float)*(int *)(param_1 + 0x24) / fVar3;
  }
  fVar10 = fVar10 * 0.8;
  iVar13 = **(int **)(*(int *)(*(int *)(param_1 + 0x30) + 0x10) + 0xc);
  fVar9 = 1.0 / (float)*(int *)(param_1 + 0x24);
  iVar1 = *(int *)(param_1 + 0x28);
  *(float *)(iVar13 + 0x44) =
       ((float)*(int *)(param_1 + 0x24) - fVar10 * fVar3) * 0.5 * fVar9 * 0.75;
  *(float *)(iVar13 + 0x48) = ((float)iVar1 - fVar10 * fVar4) * 0.5 * fVar9 * 0.75;
  *(float *)(iVar13 + 0x3c) = (float)(int)auStack_28 * fVar9;
  *(float *)(iVar13 + 0x40) = (float)iVar12 * fVar9;
  *(undefined4 *)(iVar13 + 0x50) = 0x3f99999a;
  *(undefined4 *)(iVar13 + 0x54) = 0x3f99999a;
  *(float *)(iVar13 + 0x4c) = fVar10;
  *(undefined4 *)(iVar13 + 0x58) = 0;
  return;
}
#undef iStack_38
#undef iStack_34
#undef auStack_2c
#undef auStack_28
#undef auStack_24
#undef auStack_20

// FUN_007b6010 @ 0x007b6010 (SporeApp(V2).c:569676) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_007b6010_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_01214aa8();
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define pvStack_2c GHIDRA_FVAR(void *, 0x2c)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01214aa8;
  pvStack_c = ExceptionList;
  uStack_40 = 0x7b6031;
  ExceptionList = &pvStack_c;
  piVar1 = (int *)FUN_0067dd60();
  iVar3 = *(int *)(param_1 + 0x30);
  uStack_50 = *(undefined4 *)(iVar3 + 0x1c);
  uStack_40 = 8;
  uStack_44 = 0x15;
  uStack_48 = 0x208;
  uStack_4c = 1;
  puVar2 = (undefined4 *)
           (**(code **)(*piVar1 + 0x3c))
                     ((void *)(piVar1), *(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24),
                      *(undefined4 *)(iVar3 + 0x18));
  if (puVar2 != (undefined4 *)0x0) {
    LOCK();
    puVar2[2] = puVar2[2] + 1;
    UNLOCK();
  }
  puVar4 = puVar2;
  if ((*(byte *)(puVar2 + 1) & 1) == 0) {
    piVar1 = (int *)FUN_0067dd60();
    (**(code **)(*piVar1 + 0x34))((void *)(piVar1), puVar2);
  }
  iVar3 = FUN_011ef750((void *)*puVar2,2,0);
  if (iVar3 != 0) {
    uStack_50 = 0xffffffff;
    uStack_4c = 0xffffffff;
    piVar1 = (int *)FUN_0067ddb0();
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), &uStack_50);
    piVar1 = (int *)FUN_0067dda0();
    (**(code **)(*piVar1 + 0x30))((void *)(piVar1), puVar4,uStack_50,uStack_4c);
    if ((*(byte *)(puVar2 + 1) & 1) == 0) {
      piVar1 = (int *)FUN_0067dd60();
      (**(code **)(*piVar1 + 0x34))((void *)(piVar1), puVar2);
    }
    rw_graphics_Raster_Unlock((void *)*puVar2,(int)&uStack_48);
  }
  piVar1 = puVar2 + 2;
  LOCK();
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  LOCK();
  iVar3 = *piVar1;
  *piVar1 = *piVar1;
  UNLOCK();
  if (iVar3 < 1) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    ExceptionList = pvStack_2c;
    return;
  }
  LOCK();
  *piVar1 = *piVar1;
  UNLOCK();
  ExceptionList = pvStack_2c;
  return;
}
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef pvStack_2c
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_007b6140 @ 0x007b6140 (SporeApp(V2).c:569757)
undefined4 * FUN_007b6140(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b2c30(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b6160 @ 0x007b6160 (SporeApp(V2).c:569769) [frame, vcall_this]
void FUN_007b6160(int param_1)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  int iVar18;
  int iVar19;
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define auStack_1c GHIDRA_FARR(undefined1, [4], 0x1c)
#define auStack_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define auStack_14 GHIDRA_FARR(undefined1, [4], 0x14)
#define auStack_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  piVar8 = (int *)FUN_0067dda0();
  iVar1 = *(int *)(param_1 + 0x2c);
  iVar2 = *(int *)(param_1 + 0x1c);
  iVar3 = *(int *)(param_1 + 0x18);
  (**(code **)(*piVar8 + 0x30))((void *)(piVar8));
  iVar4 = *(int *)(param_1 + 0x24);
  iVar5 = *(int *)(param_1 + 0x28);
  iVar10 = 0;
  iStack_28 = 0;
  iVar19 = 0;
  if (0 < iVar4) {
    iVar17 = 0;
    iVar18 = iVar4;
    iStack_2c = iVar5;
    do {
      iVar9 = 0;
      if (0 < iVar5) {
        pcVar11 = (char *)(*(int *)(param_1 + 0x2c) + 3 + iVar17);
        do {
          if (*pcVar11 != '\0') {
            if (iVar9 < iVar18) {
              iVar18 = iVar9;
            }
            if (iVar19 < iVar9) {
              iVar19 = iVar9;
            }
            if (iVar10 < iStack_2c) {
              iStack_2c = iVar10;
            }
            if (iStack_28 < iVar10) {
              iStack_28 = iVar10;
            }
          }
          iVar9 = iVar9 + 1;
          pcVar11 = pcVar11 + 4;
        } while (iVar9 < iVar5);
      }
      iVar17 = iVar17 + iVar5 * 4;
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar4);
  }
  piVar8 = (int *)FUN_0067dda0();
  (**(code **)(*piVar8 + 0x24))
            ((void *)(piVar8), *(undefined4 *)(*(int *)(param_1 + 0x30) + 8),
             *(undefined4 *)(*(int *)(param_1 + 0x30) + 0xc),auStack_10,auStack_14,auStack_18);
  iVar4 = *(int *)(param_1 + 0x30);
  fVar6 = ABS((float)iVar3 - (float)(int)auStack_1c);
  fVar7 = ABS((float)iVar2 - (float)iVar1);
  if (fVar6 <= fVar7) {
    iVar1 = *(int *)(param_1 + 0x28);
    fVar12 = fVar7;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x24);
    fVar12 = fVar6;
  }
  fVar16 = (*(float *)(iVar4 + 0x20) / fVar12) * (float)iVar1;
  fVar12 = (float)*(int *)(param_1 + 0x24);
  fVar14 = ((float)*(int *)(param_1 + 0x28) - fVar16 * fVar7) * 0.5;
  fVar13 = 1.0 / fVar12;
  fVar15 = fVar13 * fVar14 * 0.75;
  if (fVar7 < fVar6) {
    fVar15 = *(float *)(iVar4 + 0x24) * fVar13 * fVar14 + fVar15;
  }
  iVar1 = **(int **)(*(int *)(iVar4 + 0x10) + 0xc);
  *(float *)(iVar1 + 0x44) = (fVar12 - fVar16 * fVar6) * 0.5 * fVar13 * 0.75;
  *(float *)(iVar1 + 0x3c) = (float)(int)auStack_1c * fVar13;
  *(float *)(iVar1 + 0x40) = (float)iVar2 * fVar13;
  *(float *)(iVar1 + 0x48) = fVar15;
  *(undefined4 *)(iVar1 + 0x50) = 0x3f99999a;
  *(undefined4 *)(iVar1 + 0x54) = 0x3f99999a;
  *(float *)(iVar1 + 0x4c) = fVar16;
  *(undefined4 *)(iVar1 + 0x58) = 0;
  return;
}
#undef iStack_2c
#undef iStack_28
#undef auStack_1c
#undef auStack_18
#undef auStack_14
#undef auStack_10

// FUN_007b6390 @ 0x007b6390 (SporeApp(V2).c:569888)
undefined4 * FUN_007b6390(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b3180(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b64d0 @ 0x007b64d0 (SporeApp(V2).c:569977)
undefined4 * FUN_007b64d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  cThumbResB_dtor_cThumbResB(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b64f0 @ 0x007b64f0 (SporeApp(V2).c:569989)
void FUN_007b64f0(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 8) != 0)) {
    piVar2 = (int *)(*(int *)(param_1 + 8) + 8);
    *(undefined4 *)(param_1 + 8) = 0;
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      return;
    }
    LOCK();
    *piVar2 = *piVar2;
    UNLOCK();
  }
  return;
}

// FUN_007b6530 @ 0x007b6530 (SporeApp(V2).c:570020)
undefined4 * FUN_007b6530(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b3530(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b6550 @ 0x007b6550 (SporeApp(V2).c:570032)
undefined4 * FUN_007b6550(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b36f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b6980 @ 0x007b6980 (SporeApp(V2).c:570144) [frame, vcall_this]
void FUN_007b6980(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined1, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)((int)this + 0x24) == 0) {
    FUN_007b49f0(this,param_1,param_2,param_3,param_4);
    return;
  }
  iVar4 = *(int *)((int)this + 0x28);
  iVar1 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2;
  iVar3 = *(int *)((int)this + 0x24) + iVar4;
  if (iVar1 < iVar3) {
    iVar3 = iVar1;
  }
  for (; iVar4 < iVar3; iVar4 = iVar4 + 1) {
    piVar2 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0xc) + iVar4 * 4) + 0x10))((void *)(*(int *)(*(int *)((int)this + 0xc) + iVar4 * 4)));
    (**(code **)(*piVar2 + 0xc))((void *)(piVar2), param_1,param_2,param_3,param_4);
  }
  if (iVar1 <= iVar3) {
    if (*(int *)((int)this + 0x30) != 0) {
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x18))
                ((void *)(piVar2), *(undefined4 *)((int)this + 0x2c),*(undefined4 *)((int)this + 0x30),0,0);
    }
    return;
  }
  *(int *)((int)this + 0x28) = iVar3;
  piVar2 = (int *)SP_Renderer();
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_8 = 0;
  uStack_4 = 0;
  uStack_2c = 1;
  uStack_24 = 1;
  (**(code **)(*piVar2 + 0x78))((void *)(piVar2), this,0,&uStack_2c);
  return;
}
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_007b6a90 @ 0x007b6a90 (SporeApp(V2).c:570205) [vcall_this]
void FUN_007b6a90(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(int *)((int)this + 0x20) != *(int *)((int)this + 0x24)) {
    uVar3 = *(int *)((int)this + 0x24) - *(int *)((int)this + 0x20) >> 2;
    uVar2 = 0;
    if (uVar3 != 0) {
      do {
        piVar1 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0x20) + uVar2 * 4) + 0x10))((void *)(*(int *)(*(int *)((int)this + 0x20) + uVar2 * 4)));
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1), param_1,param_2,param_3,param_4);
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar3);
    }
  }
  FUN_007b4a50((int)this);
  return;
}

// FUN_007b6b60 @ 0x007b6b60 (SporeApp(V2).c:570255) [code_label, frame, regvars, vcall_this]
void FUN_007b6b60(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120f188();
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  int *piVar4;
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f188;
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  local_4 = 0;
  ppvVar3 = &pvStack_c;
  pvStack_c = ExceptionList;
  for (; ExceptionList = ppvVar3, piVar4 < piVar1; piVar4 = piVar4 + 1) {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 8))((void *)(*piVar4));
    }
    ppvVar3 = ExceptionList;
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007b6bd0 @ 0x007b6bd0 (SporeApp(V2).c:570288) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007b6bd0_ghidra(undefined4 *param_1)
{
  extern uint LAB_01214afe();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_01214afe;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140ffb0;
  local_4 = 2;
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 4))();
  }
  iVar1 = param_1[0x11];
  if ((2 < (int)(param_1[0x13] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  local_4 = local_4 & 0xffffff00;
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  *param_1 = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007b6c50 @ 0x007b6c50 (SporeApp(V2).c:570319)
undefined4 * FUN_007b6c50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b6bd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b6c70 @ 0x007b6c70 (SporeApp(V2).c:570331) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007b6c70_ghidra(undefined4 *param_1)
{
  extern uint LAB_01214b23();
  int iVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214b23;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140ffbc;
  iVar1 = param_1[6];
  local_4 = 1;
  if ((1 < param_1[8] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if (param_1[2] != 0) {
    piVar2 = (int *)(param_1[2] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  *param_1 = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007b6d10 @ 0x007b6d10 (SporeApp(V2).c:570379)
undefined4 * FUN_007b6d10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b6c70(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b6d30 @ 0x007b6d30 (SporeApp(V2).c:570391)
undefined4 * FUN_007b6d30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b5090(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b77a0 @ 0x007b77a0 (SporeApp(V2).c:570553) [vcall_this]
void FUN_007b77a0(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0xc) != '\0') {
    if (*(int *)(iVar1 + 0x10) != 0) {
      FUN_007c3ba0(*(int *)(iVar1 + 0x10));
      iVar2 = *(int *)(iVar1 + 0x10);
      if (iVar2 != 0) {
        FUN_007c4000(iVar2);
        FUN_00f47380(iVar2);
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    if (*(int *)(iVar1 + 0x14) != 0) {
      FUN_007b64f0(*(int *)(iVar1 + 0x14));
    }
    *(undefined1 *)(iVar1 + 0xc) = 0;
  }
  piVar4 = (int *)FUN_0067dda0();
  if (*(int *)((int)this + 0x18) != -1) {
    (**(code **)(*piVar4 + 0x14))
              ((void *)(piVar4), *(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0x18));
  }
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4), uVar3,0,0);
  return;
}

// FUN_007b7830 @ 0x007b7830 (SporeApp(V2).c:570590) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_007b7830_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe0;
  int *piVar1;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_007c4be0(*(void **)((int)this + 0x14),(undefined4 *)(*(int *)((int)this + 0x30) + 8));
  FUN_007c3c50(*(void **)((int)this + 0x14),7);
  if (*(int *)(*(int *)((int)this + 0x30) + 0x2c) == 9) {
    FUN_007c3ce0(*(void **)((int)this + 0x14),0xf,0);
  }
  local_10 = *(undefined4 *)((int)this + 0x14);
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x13c))((void *)(*(int *)((int)this + 0x10)));
  (**(code **)(*piVar1 + 0xc))((void *)(piVar1), param_1,param_2,&local_10,param_4);
  if (*(char *)(*(int *)((int)this + 0x30) + 0x28) != '\0') {
    FUN_007c4be0(*(void **)((int)this + 0x14),(undefined4 *)((int)this + 0x18));
    FUN_007c3c50(*(void **)((int)this + 0x14),7);
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x13c))((void *)(*(int *)((int)this + 0x10)));
    (**(code **)(*piVar1 + 0xc))((void *)(piVar1), param_1,param_2,&stack0xffffffe0,param_4);
    FUN_007b5e20((int)this);
  }
  FUN_007b49f0(*(void **)(*(int *)((int)this + 0x30) + 0x10),param_1,param_2,&stack0xffffffe0,
               param_4);
  FUN_007b6010((int)this);
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_007b7920 @ 0x007b7920 (SporeApp(V2).c:570626) [ci_lift, regvars, stackref, vcall_this]
void FUN_007b7920_ghidra(void *this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 stack0xffffffd0;
  undefined4 stack0xffffffe0;
  int *piVar1;
  
  FUN_00777ae0(0x223,0,'\x01');
  FUN_007c4be0(*(void **)((int)this + 0x14),(undefined4 *)(*(int *)((int)this + 0x30) + 8));
  FUN_007c3c50(*(void **)((int)this + 0x14),7);
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x13c))((void *)(*(int *)((int)this + 0x10)));
  (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
  FUN_007c4be0(*(void **)((int)this + 0x14),(undefined4 *)((int)this + 0x18));
  FUN_007c3c50(*(void **)((int)this + 0x14),7);
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x13c))((void *)(*(int *)((int)this + 0x10)));
  (**(code **)(*piVar1 + 0xc))((void *)(piVar1), param_1,param_2,&stack0xffffffe0,param_4);
  FUN_007b6160((int)this);
  FUN_007b49f0(*(void **)(*(int *)((int)this + 0x30) + 0x10),param_1,param_2,&stack0xffffffd0,
               param_4);
  FUN_00777ae0(0x223,param_1,'\x01');
  ThumbnailMgr2e10_Submit((int)this);
  return;
}

// FUN_007b7ac0 @ 0x007b7ac0 (SporeApp(V2).c:570681) [ci_lift, code_label, frame, partial_var, regvars, stackref, vcall_this]
#undef DAT_015fd918
#undef DAT_01635648
#undef DAT_0163564c
#undef DAT_01635650
#undef DAT_016f6e34
#undef _DAT_0153c158
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_01635648 (*(undefined4 *)GIMG(0x1635648))
#define DAT_0163564c (*(undefined4 *)GIMG(0x163564c))
#define DAT_01635650 (*(undefined4 *)GIMG(0x1635650))
#define DAT_016f6e34 (*(int *)GIMG(0x16f6e34))
#define _DAT_0153c158 (*(undefined4 *)GIMG(0x153c158))
void FUN_007b7ac0_ghidra(void *this, undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x180);
  extern uint LAB_01214b68();
  extern uint LAB_012d74a2();
  undefined4 stack0xfffffe4c;
  undefined4 stack0xfffffe60;
  undefined4 stack0xfffffe64;
  undefined4 stack0xfffffe6c;
  short sVar1;
  float fVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  undefined1 *puVar16;
#define auStack_180 GHIDRA_FARR(undefined1, [8], 0x180)
#define local_178 GHIDRA_FVAR(int *, 0x178)
#define fStack_174 GHIDRA_FVAR(float, 0x174)
#define local_170 GHIDRA_FVAR(undefined4, 0x170)
#define local_16c GHIDRA_FVAR(undefined4, 0x16c)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define aiStack_15c GHIDRA_FARR(int, [2], 0x15c)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define fStack_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define uStack_148 GHIDRA_FVAR(undefined4, 0x148)
#define auStack_144 GHIDRA_FARR(undefined1, [8], 0x144)
#define uStack_13c GHIDRA_FVAR(uint, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(int, 0x128)
#define bStack_124 GHIDRA_FVAR(bool, 0x124)
#define uStack_123 GHIDRA_FVAR(undefined3, 0x123)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define iStack_110 GHIDRA_FVAR(int, 0x110)
#define uStack_10c GHIDRA_FVAR(undefined1, 0x10c)
#define uStack_108 GHIDRA_FVAR(undefined1, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define bStack_100 GHIDRA_FVAR(bool, 0x100)
#define uStack_ff GHIDRA_FVAR(undefined3, 0xff)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(int, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define uStack_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define uStack_ec GHIDRA_FVAR(undefined4, 0xec)
#define uStack_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined1, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define afStack_d0 GHIDRA_FARR(float, [2], 0xd0)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define uStack_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define uStack_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_74 GHIDRA_FVAR(int *, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define afStack_2c GHIDRA_FARR(float, [4], 0x2c)
#define pvStack_1c GHIDRA_FVAR(void *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_01214b68;
  pvStack_1c = ExceptionList;
  local_128 = DAT_016f6e34;
  ExceptionList = &pvStack_1c;
  FUN_00777ae0(0x223,0,'\x01');
  local_178 = (int *)DoAllocateBuckets_e68c90(0x18,"Graphics",0);
  if (local_178 == (int *)0x0) {
    local_178 = (int *)0x0;
  }
  else {
    local_178[4] = 0;
    *local_178 = (int)&PTR_FUN_013eb90c;
    LOCK();
    local_178[1] = 0;
    UNLOCK();
    *local_178 = (int)&PTR_LAB_01452a28;
  }
  piVar8 = local_178;
  local_74 = local_178;
  if (local_178 != (int *)0x0) {
    (**(code **)(*local_178 + 4))((void *)(local_178));
  }
  local_14 = 0;
  if (*(int *)(*(int *)((int)this + 0x14) + 0x14) == 0) {
    local_170 = 0xffffffff;
    local_16c = 0xffffffff;
    piVar4 = (int *)FUN_0067dd40();
    (**(code **)(*piVar4 + 0xe4))((void *)(piVar4));
    fStack_160 = -ghidra_nanf;
    aiStack_15c[0] = -1;
    piVar4 = (int *)FUN_0067ddb0();
    (**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_007c4be0(*(void **)((int)this + 0x10),&local_178);
    FUN_007c3c50(*(void **)((int)this + 0x10),7);
    piVar8[2] = *(int *)((int)this + 0x10);
    piVar4 = (int *)SP_MessageServer();
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
    aiStack_15c[0] = *(int *)((int)this + 0x10);
    aiStack_15c[1] = 0;
    fStack_154 = 0.0;
    fStack_150 = 0.0;
    (**(code **)(**(int **)(*(int *)((int)this + 0x14) + 0x10) + 0xc))((void *)(*(int *)(*(int *)((int)this + 0x14) + 0x10)));
    piVar4 = (int *)FUN_0067ddb0();
    (**(code **)(*piVar4 + 0x58))((void *)(piVar4), &stack0xfffffe6c,auStack_180,param_4,0);
    FUN_007b35a0((int)this);
  }
  else if (*(int *)(*(int *)((int)this + 0x14) + 0x14) == 1) {
    iVar5 = FUN_006a2660(DAT_015fd918,0x5893ee8);
    local_f8 = iVar5;
    iVar6 = FUN_006a2660(DAT_015fd918,0x5893ed4);
    fVar10 = (float)(iVar5 * iVar5);
    local_14c = fVar10;
    puVar7 = (undefined4 *)(**(code **)(*DAT_015fd918 + 0x28))((void *)(DAT_015fd918));
    sVar1 = *(short *)((int)puVar7 + 0x12);
    if ((sVar1 == 0x34) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar7 + 4) & 0x30) == 0) {
        puVar7 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar7);
      }
      else {
        puVar7 = (undefined4 *)*puVar7;
      }
    }
    else {
      puVar7 = (undefined4 *)FUN_006bb610();
    }
    uStack_88 = *puVar7;
    uStack_84 = puVar7[1];
    uStack_80 = puVar7[2];
    uStack_7c = 0x3f800000;
    fStack_160 = -ghidra_nanf;
    aiStack_15c[0] = -1;
    piVar8 = (int *)FUN_0067dd40();
    (**(code **)(*piVar8 + 0xe4))((void *)(piVar8));
    local_178 = (int *)0xffffffff;
    fStack_174 = -ghidra_nanf;
    piVar8 = (int *)FUN_0067dd40();
    (**(code **)(*piVar8 + 0xc4))((void *)(piVar8));
    fVar2 = (float)(int)fVar10;
    if ((int)fVar10 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar11 = 0.0;
    fStack_f4 = (360.0 / fVar2) * _DAT_0153c158 * 0.0055555557;
    fStack_154 = fVar10;
    if (local_14c != 0.0) {
      do {
        FUN_007c4be0(*(void **)((int)this + 0x10),aiStack_15c);
        SP_cViewer_SetClearColor(*(void **)((int)this + 0x10),&uStack_84);
        FUN_007c4ba0(*(void **)((int)this + 0x10),0x41200000);
        FUN_007c4bc0(*(void **)((int)this + 0x10),0x461c4000);
        FUN_007c3c50(*(void **)((int)this + 0x10),7);
        bVar3 = FUN_006a25a0(DAT_015fd918,0x4f4edc94);
        bStack_100 = CONCAT31(uStack_ff,bVar3);
        uStack_10c = FUN_006a25a0(DAT_015fd918,0xddca437d);
        uStack_e4 = FUN_006a25a0(DAT_015fd918,0xab73e4f9);
        bVar3 = FUN_006a25a0(DAT_015fd918,0x5016cc22);
        bStack_124 = CONCAT31(uStack_123,bVar3);
        bVar3 = FUN_006a25a0(DAT_015fd918,0x5dee2437);
        iStack_110 = CONCAT31(GHIDRA_PART(uint3, iStack_110, 1),bVar3);
        uStack_108 = FUN_006a25a0(DAT_015fd918,0x5a3dc9e);
        FUN_006a17e0(DAT_015fd918,0x4f4edc94,0);
        local_178[2] = *(int *)((int)this + 0x10);
        piVar4 = (int *)SP_MessageServer();
        puVar16 = &LAB_012d74a2;
        piVar8 = local_178;
        (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
        fStack_154 = *(float *)((int)this + 0x10);
        fStack_150 = *(float *)(param_3 + 4);
        local_14c = *(float *)(param_3 + 8);
        uStack_148 = *(undefined4 *)(param_3 + 0xc);
        FUN_006a17e0(DAT_015fd918,0xddca437d,1);
        FUN_006a17e0(DAT_015fd918,0xab73e4f9,0);
        FUN_006a17e0(DAT_015fd918,0x5016cc22,0);
        FUN_006a17e0(DAT_015fd918,0x5dee2437,0);
        FUN_006a17e0(DAT_015fd918,0x5a3dc9e,0);
        (**(code **)(**(int **)(*(int *)((int)this + 0x14) + 0x10) + 0xc))((void *)(*(int *)(*(int *)((int)this + 0x14) + 0x10)));
        FUN_006a17e0(DAT_015fd918,0xddca437d,(byte)local_128);
        FUN_006a17e0(DAT_015fd918,0xab73e4f9,(byte)bStack_100);
        FUN_006a17e0(DAT_015fd918,0x5016cc22,(byte)GHIDRA_PART(uint, auStack_144, 4));
        FUN_006a17e0(DAT_015fd918,0x5dee2437,SUB41(fStack_12c,0));
        FUN_006a17e0(DAT_015fd918,0x5a3dc9e,(byte)bStack_124);
        (**(code **)(**(int **)(*(int *)((int)this + 0x14) + 0x10) + 0xc))((void *)(*(int *)(*(int *)((int)this + 0x14) + 0x10)), param_1,param_2);
        FUN_006a17e0(DAT_015fd918,0x4f4edc94,SUB41(fStack_12c,0));
        FUN_007c4be0(*(void **)((int)this + 0x10),(undefined4 *)&stack0xfffffe64);
        piVar4 = (int *)FUN_0067dda0();
        (**(code **)(*piVar4 + 0x24))((void *)(piVar4), puVar16,piVar8,&local_f8,&local_14c,auStack_144,&uStack_148);
        fStack_164 = (float)(((uint)fVar11 / uStack_13c) * iVar6);
        iStack_110 = ((uint)fVar11 % uStack_13c) * iVar6;
        fStack_160 = (float)iVar6;
        aiStack_15c[0] = iVar6;
        FUN_007c5310(*(void **)((int)this + 0x10),(ushort)iStack_110,SUB42(fStack_164,0),
                     (ushort)iVar6,(ushort)iVar6);
        SP_cViewer_SetClearColor(*(void **)((int)this + 0x10),&uStack_c8);
        FUN_007c3c50(*(void **)((int)this + 0x10),7);
        piVar8 = (int *)FUN_0067ddb0();
        (**(code **)(*piVar8 + 0x54))
                  ((void *)(piVar8), *(undefined4 *)((int)this + 0x10),&stack0xfffffe60,&stack0xfffffe4c,param_4,
                   uStack_bc);
        fStack_b8 = DAT_01635648;
        fStack_b4 = DAT_0163564c;
        fStack_b0 = DAT_01635650;
        uStack_ac = 0x3f800000;
        uStack_f0 = DAT_01635788;
        uStack_ec = DAT_0163578c;
        uStack_e8 = DAT_01635790;
        uStack_e0 = DAT_01635794;
        uStack_bc = 0;
        uStack_dc = DAT_01635798;
        uStack_a8 = DAT_01635788;
        uStack_a4 = DAT_0163578c;
        uStack_a0 = DAT_01635790;
        uStack_d8 = DAT_0163579c;
        uStack_9c = DAT_01635794;
        uStack_98 = DAT_01635798;
        uStack_94 = DAT_0163579c;
        uStack_c8 = DAT_016357a0;
        uStack_c4 = DAT_016357a4;
        uStack_c0 = DAT_016357a8;
        uStack_90 = DAT_016357a0;
        uStack_88 = DAT_016357a8;
        uStack_8c = DAT_016357a4;
        FUN_007c40f0(*(void **)((int)this + 0x10),(ushort *)&uStack_bc);
        FUN_007b2600(fStack_b8,fStack_b4,fStack_b0,&fStack_114,&fStack_150,afStack_d0);
        fVar12 = (float10)fStack_150 + (float10)fStack_f4;
        uStack_bc = CONCAT22(GHIDRA_PART(ushort, uStack_bc, 2) + 1,(short)uStack_bc) | 4;
        fStack_150 = (float)fVar12;
        fVar13 = (float10)fsin((float10)fStack_114);
        fVar14 = (float10)fcos(fVar12);
        fVar15 = (float10)afStack_d0[0];
        fStack_168 = (float)(fVar14 * fVar13 * fVar15);
        fVar12 = (float10)fsin(fVar12);
        fStack_164 = (float)(fVar12 * fVar13 * fVar15);
        fVar12 = (float10)fcos((float10)fStack_114);
        fStack_160 = (float)(fVar12 * fVar15);
        fStack_b8 = fStack_168;
        fStack_b4 = fStack_164;
        fStack_b0 = fStack_160;
        FUN_007c4d00(*(void **)((int)this + 0x10),&uStack_bc);
        fStack_174 = SQRT(fStack_168 * fStack_168 +
                          fStack_164 * fStack_164 + fStack_160 * fStack_160 + 1e-08);
        fStack_130 = 1.0 / fStack_174;
        fStack_138 = fStack_130 * fStack_168;
        fStack_134 = fStack_164 * fStack_130;
        fStack_130 = fStack_160 * fStack_130;
        pfVar9 = (float *)FUN_006985b0(afStack_2c,&fStack_138);
        fStack_fc = pfVar9[1];
        fStack_d4 = *pfVar9;
        fStack_154 = pfVar9[2];
        fStack_12c = fStack_d4 * fStack_d4 + fStack_fc * fStack_fc + fStack_154 * fStack_154 + 1e-08
        ;
        fVar10 = 1.0 / SQRT(fStack_12c);
        fStack_d4 = fStack_d4 * fVar10;
        fStack_fc = fStack_fc * fVar10;
        fStack_154 = fStack_154 * fVar10;
        fStack_60 = fStack_130 * fStack_fc - fStack_134 * fStack_154;
        fStack_5c = fStack_154 * fStack_138 - fStack_130 * fStack_d4;
        fVar10 = fStack_134 * fStack_d4 - fStack_fc * fStack_138;
        fStack_104 = fStack_60 * fStack_60 + fStack_5c * fStack_5c + fVar10 * fVar10 + 1e-08;
        fStack_174 = SQRT(fStack_104);
        fStack_58 = 1.0 / fStack_174;
        fStack_60 = fStack_58 * fStack_60;
        fStack_5c = fStack_58 * fStack_5c;
        fStack_50 = -fStack_138;
        fStack_4c = -fStack_134;
        fStack_48 = -fStack_130;
        fStack_58 = fStack_58 * fVar10;
        fStack_40 = fStack_168;
        fStack_3c = fStack_164;
        fStack_38 = fStack_160;
        fStack_70 = fStack_d4;
        fStack_6c = fStack_fc;
        fStack_68 = fStack_154;
        FUN_007c4d20(*(void **)((int)this + 0x10),&fStack_70);
        fVar11 = (float)((int)fVar11 + 1);
      } while ((uint)fVar11 < (uint)local_14c);
    }
    FUN_007b3630((int)this);
    piVar8 = local_178;
  }
  FUN_00777ae0(0x223,local_128,'\x01');
  local_14 = 0xffffffff;
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 8))((void *)(piVar8));
  }
  ExceptionList = pvStack_1c;
  return;
}
#undef auStack_180
#undef local_178
#undef fStack_174
#undef local_170
#undef local_16c
#undef fStack_168
#undef fStack_164
#undef fStack_160
#undef aiStack_15c
#undef fStack_154
#undef fStack_150
#undef local_14c
#undef uStack_148
#undef auStack_144
#undef uStack_13c
#undef fStack_138
#undef fStack_134
#undef fStack_130
#undef fStack_12c
#undef local_128
#undef bStack_124
#undef uStack_123
#undef fStack_114
#undef iStack_110
#undef uStack_10c
#undef uStack_108
#undef fStack_104
#undef bStack_100
#undef uStack_ff
#undef fStack_fc
#undef local_f8
#undef fStack_f4
#undef uStack_f0
#undef uStack_ec
#undef uStack_e8
#undef uStack_e4
#undef uStack_e0
#undef uStack_dc
#undef uStack_d8
#undef fStack_d4
#undef afStack_d0
#undef uStack_c8
#undef uStack_c4
#undef uStack_c0
#undef uStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef uStack_ac
#undef uStack_a8
#undef uStack_a4
#undef uStack_a0
#undef uStack_9c
#undef uStack_98
#undef uStack_94
#undef uStack_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef local_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef afStack_2c
#undef pvStack_1c
#undef puStack_18
#undef local_14
#undef DAT_015fd918
#undef DAT_01635648
#undef DAT_0163564c
#undef DAT_01635650
#undef DAT_016f6e34
#undef _DAT_0153c158
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_01635648 (*(float *)GIMG(0x1635648))
#define DAT_0163564c (*(float *)GIMG(0x163564c))
#define DAT_01635650 (*(float *)GIMG(0x1635650))
#define DAT_016f6e34 (*(undefined4 *)GIMG(0x16f6e34))

// FUN_007b8550 @ 0x007b8550 (SporeApp(V2).c:571011) [ci_lift, unknown_ret]
#undef DAT_01635640
#undef DAT_01635644
#define DAT_01635640 (*(float *)GIMG(0x1635640))
#define DAT_01635644 (*(float *)GIMG(0x1635644))
undefined4 FUN_007b8550_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0140ff9c;
  param_1[1] = &PTR_LAB_0140ff8c;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xffffffff;
  param_1[6] = 0;
  param_1[7] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined1 *)((int)param_1 + 0x81) = 0;
  *(undefined1 *)((int)param_1 + 0x82) = 0;
  *(undefined1 *)((int)param_1 + 0x83) = 0;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  param_1[0x2b] = DAT_01635640;
  param_1[0x2c] = DAT_01635644;
  param_1[0x2d] = DAT_01635640;
  param_1[0x2e] = DAT_01635644;
  param_1[0x2f] = DAT_01635640;
  param_1[0x30] = DAT_01635644;
  param_1[0x31] = DAT_01635640;
  param_1[0x32] = DAT_01635644;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = DAT_01635640;
  param_1[0x36] = DAT_01635644;
  param_1[0x37] = 0x3f800000;
  param_1[0x38] = 0x3f800000;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01635640
#undef DAT_01635644
#define DAT_01635640 (*(undefined4 *)GIMG(0x1635640))
#define DAT_01635644 (*(undefined4 *)GIMG(0x1635644))

// FUN_007b8680 @ 0x007b8680 (SporeApp(V2).c:571052)
undefined4 * FUN_007b8680(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_0140ff9c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140ff8c;
  iVar1 = *(int *)((int)this + 0x24);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b86e0 @ 0x007b86e0 (SporeApp(V2).c:571073) [vcall_this]
int FUN_007b86e0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 8) = 1;
    (*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4), 1);
    iVar1 = 0;
  }
  return iVar1;
}

// FUN_007b8700 @ 0x007b8700 (SporeApp(V2).c:571090) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007b8700_ghidra(undefined4 *param_1)
{
  extern uint LAB_01214b9e();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214b9e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140ffe0;
  param_1[1] = &PTR_LAB_0140ffd0;
  local_4 = 2;
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 8))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_00a23920(param_1 + 3);
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007b8780 @ 0x007b8780 (SporeApp(V2).c:571116) [code_label, regvars]
void FUN_007b8780(undefined4 *param_1)
{
  extern uint LAB_01214bce();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214bce;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_01410000;
  param_1[1] = &PTR_LAB_0140fff0;
  local_4 = 2;
  FUN_00a23920(param_1 + 8);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_007b6b60(param_1 + 3);
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}

// FUN_007b87f0 @ 0x007b87f0 (SporeApp(V2).c:571140) [ci_lift, code_label, frame, regvars, vcall_unknown_this]
void FUN_007b87f0_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x98);
  extern uint LAB_01211688();
  void *pvVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  float *pfVar7;
  void **ppvVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float *unaff_retaddr;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define ppvStack_6c GHIDRA_FVAR(void **, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(undefined1 *, 0x64)
#define local_60 GHIDRA_FVAR(undefined1 *, 0x60)
#define local_5c GHIDRA_FVAR(void **, 0x5c)
#define local_54 GHIDRA_FVAR(undefined1 *, 0x54)
#define local_4c GHIDRA_FARR(undefined1, [56], 0x4c)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01211688;
  local_c = ExceptionList;
  local_64 = local_4c;
  local_5c = &local_c;
  local_4 = 0;
  local_94 = 0.0;
  local_90 = 0.0;
  local_8c = 0.0;
  local_88 = 0.0;
  local_84 = 0.0;
  local_80 = (float)((uint)local_80 & 0xffff0000);
  ExceptionList = &local_c;
  local_60 = local_64;
  local_54 = local_64;
  cVar6 = (**(code **)((int)*param_1 + 0x2c))(&local_64,&local_94);
  if (cVar6 != '\0') {
    fVar14 = 3.4028235e+38;
    local_80 = -3.4028235e+38;
    local_8c = -3.4028235e+38;
    fVar12 = 3.4028235e+38;
    local_84 = -3.4028235e+38;
    local_94 = 3.4028235e+38;
    fStack_7c = -3.4028235e+38;
    uVar9 = iStack_68 - (int)ppvStack_6c >> 2;
    uVar10 = 0;
    local_90 = -3.4028235e+38;
    fVar11 = -3.4028235e+38;
    local_88 = -3.4028235e+38;
    ppvVar8 = ppvStack_6c;
    fVar13 = fVar12;
    fVar15 = fVar14;
    if (uVar9 != 0) {
      do {
        fVar12 = fVar13;
        fVar14 = fVar15;
        fVar2 = local_94;
        fVar3 = local_90;
        fVar4 = local_8c;
        fVar5 = local_88;
        if (((*(uint *)((int)ppvVar8[uVar10] + 4) >> 0xf & 1) != 0) &&
           ((*(uint *)((int)ppvVar8[uVar10] + 4) & 1) != 0)) {
          pfVar7 = (float *)(**(code **)((int)*param_1 + 0x60))(ppvVar8[uVar10]);
          pvVar1 = ppvStack_6c[uVar10];
          local_84 = *(float *)((int)pvVar1 + 0xc) + *pfVar7;
          fStack_74 = *(float *)((int)pvVar1 + 0x10) + pfVar7[4];
          local_80 = *(float *)((int)pvVar1 + 0x10) + pfVar7[1];
          fStack_70 = *(float *)((int)pvVar1 + 0x14) + pfVar7[5];
          fStack_7c = *(float *)((int)pvVar1 + 0x14) + pfVar7[2];
          fStack_78 = *(float *)((int)pvVar1 + 0xc) + pfVar7[3];
          ppvVar8 = ppvStack_6c;
          fVar11 = fStack_78;
          fVar12 = local_84;
          fVar14 = local_80;
          fVar2 = fStack_7c;
          fVar3 = fStack_78;
          fVar4 = fStack_74;
          fVar5 = fStack_70;
          if (fVar13 <= local_90) {
            if (local_84 < fVar13) {
              fVar13 = local_84;
            }
            if (local_90 < fStack_78) {
              local_90 = fStack_78;
            }
            if (local_80 < fVar15) {
              fVar15 = local_80;
            }
            if (local_8c < fStack_74) {
              local_8c = fStack_74;
            }
            if (fStack_7c < local_94) {
              local_94 = fStack_7c;
            }
            fVar11 = local_90;
            fVar12 = fVar13;
            fVar14 = fVar15;
            fVar2 = local_94;
            fVar3 = local_90;
            fVar4 = local_8c;
            fVar5 = local_88;
            if (local_88 < fStack_70) {
              fVar5 = fStack_70;
            }
          }
        }
        local_88 = fVar5;
        local_8c = fVar4;
        local_90 = fVar3;
        local_94 = fVar2;
        uVar10 = uVar10 + 1;
        fVar13 = fVar12;
        fVar15 = fVar14;
      } while (uVar10 < uVar9);
    }
    ppvStack_6c = ppvVar8;
    if (fVar12 <= fVar11) {
      local_84 = (fVar11 + fVar12) * 0.5;
      *unaff_retaddr = local_84;
      local_80 = (local_8c + fVar14) * 0.5;
      unaff_retaddr[1] = local_80;
      fStack_7c = (local_88 + local_94) * 0.5;
      unaff_retaddr[2] = fStack_7c;
      *param_1 = SQRT((local_88 - local_94) * (local_88 - local_94) +
                      (local_8c - fVar14) * (local_8c - fVar14) +
                      (local_90 - fVar12) * (local_90 - fVar12)) * 0.5 + 1.0;
    }
  }
  if ((ppvStack_6c != (void **)0x0) && (ppvStack_6c != local_5c)) {
    FUN_00f47380((int)ppvStack_6c);
  }
  ExceptionList = pvStack_14;
  return;
}
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef ppvStack_6c
#undef iStack_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_54
#undef local_4c
#undef pvStack_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007b8b30 @ 0x007b8b30 (SporeApp(V2).c:571297)
void FUN_007b8b30(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01410024;
  param_1[1] = &PTR_LAB_01410014;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[0x25] = 0xffffffff;
  param_1[0x26] = 0xffffffff;
  param_1[0x27] = 0xffffffff;
  param_1[0x28] = 0xffffffff;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x30] = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  return;
}

// FUN_007b8be0 @ 0x007b8be0 (SporeApp(V2).c:571323) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007b8be0_ghidra(undefined4 *param_1)
{
  extern uint LAB_01214c3f();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214c3f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01410024;
  param_1[1] = &PTR_LAB_01410014;
  local_4 = 3;
  FUN_0041eb80(param_1 + 0x2b);
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if ((int *)param_1[0x2a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x29] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007b8c70 @ 0x007b8c70 (SporeApp(V2).c:571353)
undefined4 * FUN_007b8c70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b8700(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b8c90 @ 0x007b8c90 (SporeApp(V2).c:571365)
undefined4 * FUN_007b8c90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b8780(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b91d0 @ 0x007b91d0 (SporeApp(V2).c:571581)
undefined4 * FUN_007b91d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b8be0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b91f0 @ 0x007b91f0 (SporeApp(V2).c:571593) [code_label, frame, regvars, vcall_this]
void FUN_007b91f0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_01214cb2();
  float fVar1;
  int iVar2;
  void *this_00;
  uint uVar3;
  int *piVar4;
  float10 fVar5;
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define afStack_44 GHIDRA_FARR(float, [2], 0x44)
#define auStack_3c GHIDRA_FARR(undefined1, [4], 0x3c)
#define aiStack_38 GHIDRA_FARR(int, [5], 0x38)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01214cb2;
  local_c = ExceptionList;
  if (*(char *)((int)this + 0xc) == '\0') {
    piVar4 = *(int **)((int)this + 0x14);
    ExceptionList = &local_c;
    if (param_1 != piVar4) {
      ExceptionList = &local_c;
      if (param_1 != (int *)0x0) {
        ExceptionList = &local_c;
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      *(int **)((int)this + 0x14) = param_1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    iVar2 = DoAllocateBuckets_e68c90(0x174,"Graphics",0);
    uStack_4 = 0;
    if (iVar2 == 0) {
      this_00 = (void *)0x0;
    }
    else {
      this_00 = (void *)FUN_007c3f70(iVar2);
    }
    uStack_4 = 0xffffffff;
    *(void **)((int)this + 0x10) = this_00;
    SP_cViewer_Init(this_00,'\0');
    uStack_50 = 0xff7fffff;
    uStack_4c = 0xff7fffff;
    fStack_48 = -3.4028235e+38;
    *(undefined1 *)((int)this + 0xc) = 1;
    fStack_10 = *(float *)(*(int *)((int)this + 0x14) + 0xc);
    fStack_24 = 3.4028235e+38 - fStack_10;
    fStack_20 = 3.4028235e+38 - fStack_10;
    fStack_1c = 3.4028235e+38 - fStack_10;
    fStack_18 = fStack_10 - 3.4028235e+38;
    fStack_14 = fStack_10 + -3.4028235e+38;
    fStack_10 = fStack_10 + -3.4028235e+38;
    aiStack_38[0] = 0;
    aiStack_38[1] = 0;
    aiStack_38[2] = 0;
    uStack_4 = 1;
    FUN_00424010(aiStack_38,(undefined4 *)0x0,&fStack_24);
    uVar3 = EA_Hash_FNV1_String8((byte *)"PlanetCapture",0x811c9dc5,1);
    piVar4 = (int *)SP_LightingManager();
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4), afStack_44);
    fVar1 = fStack_48;
    piVar4 = (int *)FUN_0067ddb0();
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    fVar5 = (float10)fpatan((float10)afStack_44[0],(float10)fVar1);
    (**(code **)(*piVar4 + 0x50))
              ((void *)(piVar4), auStack_3c,*(undefined4 *)((int)this + 0x10),uVar3,&uStack_54,0x41f00000,(float)fVar5
              );
    if ((aiStack_38[0] != 0) && (*(int *)(aiStack_38[0] + -4) != 0)) {
      FUN_00f47380(aiStack_38[0]);
    }
  }
  ExceptionList = local_c;
  return;
}
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef fStack_48
#undef afStack_44
#undef auStack_3c
#undef aiStack_38
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef local_c
#undef puStack_8
#undef uStack_4

// FUN_007b9690 @ 0x007b9690 (SporeApp(V2).c:571833)
void FUN_007b9690(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x28);
  if (puVar1 < *(undefined4 **)((int)this + 0x2c)) {
    *(undefined4 **)((int)this + 0x28) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      return;
    }
  }
  else {
    FUN_006ec390((void *)((int)this + 0x24),puVar1,param_1);
  }
  return;
}

// FUN_007bdde0 @ 0x007bdde0 (SporeApp(V2).c:574608) [vcall_this]
void FUN_007bdde0(int param_1)
{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x78) != '\0') {
    if (*(int *)(param_1 + 0x60) != 0) {
      FUN_007b96d0(*(int *)(param_1 + 0x60));
    }
    piVar1 = *(int **)(param_1 + 0x90);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x90) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
    *(undefined1 *)(param_1 + 0x78) = 0;
  }
  return;
}

// FUN_007c12a0 @ 0x007c12a0 (SporeApp(V2).c:576454)
void FUN_007c12a0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01410194;
  param_1[1] = &PTR_LAB_01410184;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0xffffffff;
  param_1[0x1a] = 0xffffffff;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0x10;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  return;
}

// FUN_007c1330 @ 0x007c1330 (SporeApp(V2).c:576489) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007c1330_ghidra(undefined4 *param_1)
{
  extern uint LAB_01215145();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215145;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01410194;
  param_1[1] = &PTR_LAB_01410184;
  local_4 = 7;
  if ((int *)param_1[0x24] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x24] + 8))();
  }
  iVar1 = param_1[0x1f];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  GHIDRA_PART(uchar, local_4, 0) = 5;
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),4);
  FUN_00421230(param_1 + 0x13);
  if (param_1[0xd] != 0) {
    FUN_00f47380(param_1[0xd]);
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  FUN_0041eb80(param_1 + 8);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_0041eb80(param_1 + 3);
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007c1b50 @ 0x007c1b50 (SporeApp(V2).c:576531)
undefined4 * FUN_007c1b50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007c1330(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007c2540 @ 0x007c2540 (SporeApp(V2).c:576954)
void FUN_007c2540(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, float *param_7)
{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  
  local_20 = param_1;
  local_1c = 0;
  if (0 < param_6) {
    iVar4 = param_3 - param_4;
    local_24 = param_3;
    do {
      local_24 = local_24 + param_4;
      iVar5 = iVar4;
      if (local_1c == 0) {
        iVar5 = (param_6 + -1) * param_4 + param_3;
      }
      iVar8 = param_3;
      if (local_1c < param_6 + -1) {
        iVar8 = local_24;
      }
      iVar2 = param_5 + -1;
      iVar11 = 0;
      if (0 < param_5) {
        iVar6 = 1;
        local_18 = iVar2;
        do {
          if (iVar11 < local_18) {
            pbVar12 = (byte *)(iVar11 + iVar6 + iVar5);
            do {
              iVar6 = (uint)*(byte *)(iVar2 + iVar11 + iVar5) - (uint)pbVar12[iVar8 - iVar5];
              iVar9 = (uint)*pbVar12 - (uint)*(byte *)(iVar2 + iVar11 + iVar8);
              iVar2 = iVar6 - iVar9;
              iVar6 = iVar6 + iVar9;
              fVar1 = param_7[(iVar6 * iVar6 + iVar2 * iVar2 >> 6) + 1];
              uVar10 = (int)ROUND((float)iVar2 * fVar1) + 0x80;
              uVar7 = (int)ROUND((float)iVar6 * fVar1) + 0x80;
              uVar3 = (int)ROUND(fVar1 * *param_7) + 0x80;
              if (0xff < uVar10) {
                uVar10 = (int)~uVar10 >> 0x1f & 0xff;
              }
              if (0xff < uVar7) {
                uVar7 = (int)~uVar7 >> 0x1f & 0xff;
              }
              if (0xff < uVar3) {
                uVar3 = (int)~uVar3 >> 0x1f & 0xff;
              }
              *(uint *)(local_20 + iVar11 * 4) = ((uVar10 + 0xff00) * 0x100 + uVar7) * 0x100 + uVar3
              ;
              iVar11 = iVar11 + 1;
              pbVar12 = pbVar12 + 1;
              iVar2 = -1;
            } while (iVar11 < local_18);
          }
          local_18 = param_5;
          iVar6 = 1 - param_5;
        } while (iVar11 < param_5);
      }
      iVar4 = iVar4 + param_4;
      local_20 = local_20 + param_2;
      local_1c = local_1c + 1;
    } while (local_1c < param_6);
  }
  return;
}

// FUN_007c3910 @ 0x007c3910 (SporeApp(V2).c:577569)
#undef DAT_0153c760
#undef _DAT_0153c764
#define DAT_0153c760 (*(int *)GIMG(0x153c760))
#define _DAT_0153c764 (*(undefined4 *)GIMG(0x153c764))
void FUN_007c3910(void)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = *(int *)PTR_DAT_0153c75c;
  piVar4 = (int *)PTR_DAT_0153c75c;
  if (iVar3 == 0) {
    piVar4 = (int *)(PTR_DAT_0153c75c + 4);
    iVar3 = *piVar4;
    while (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    }
    iVar3 = *piVar4;
  }
  iVar2 = *(int *)(PTR_DAT_0153c75c + DAT_0153c760 * 4);
  while (iVar3 != iVar2) {
    DestroyVertexDescriptor(*(undefined4 **)(iVar3 + 4));
    iVar3 = *(int *)(iVar3 + 8);
    while (iVar3 == 0) {
      piVar1 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      iVar3 = *piVar1;
    }
  }
  FUN_00693230((int)PTR_DAT_0153c75c,DAT_0153c760);
  _DAT_0153c764 = 0;
  return;
}
#undef DAT_0153c760
#undef _DAT_0153c764
#define DAT_0153c760 (*(uint *)GIMG(0x153c760))

// FUN_007c3990 @ 0x007c3990 (SporeApp(V2).c:577605) [frame]
void FUN_007c3990(void *this, undefined4 *param_1, uint *param_2)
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
      puVar5 = (uint *)DoAllocateBuckets_e68c90(0xc,&DAT_013ebc58,0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        puVar5[1] = param_2[1];
      }
      puVar5[2] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_00693180(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[2] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[2];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// thunk_FUN_007c3910 @ 0x007c3a80 (SporeApp(V2).c:577658)
#undef DAT_0153c760
#undef _DAT_0153c764
#define DAT_0153c760 (*(int *)GIMG(0x153c760))
#define _DAT_0153c764 (*(undefined4 *)GIMG(0x153c764))
void thunk_FUN_007c3910(void)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = *(int *)PTR_DAT_0153c75c;
  piVar4 = (int *)PTR_DAT_0153c75c;
  if (iVar3 == 0) {
    piVar4 = (int *)(PTR_DAT_0153c75c + 4);
    iVar3 = *piVar4;
    while (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    }
    iVar3 = *piVar4;
  }
  iVar2 = *(int *)(PTR_DAT_0153c75c + DAT_0153c760 * 4);
  while (iVar3 != iVar2) {
    DestroyVertexDescriptor(*(undefined4 **)(iVar3 + 4));
    iVar3 = *(int *)(iVar3 + 8);
    while (iVar3 == 0) {
      piVar1 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      iVar3 = *piVar1;
    }
  }
  FUN_00693230((int)PTR_DAT_0153c75c,DAT_0153c760);
  _DAT_0153c764 = 0;
  return;
}
#undef DAT_0153c760
#undef _DAT_0153c764
#define DAT_0153c760 (*(uint *)GIMG(0x153c760))

// FUN_007c3a90 @ 0x007c3a90 (SporeApp(V2).c:577694) [frame]
int FUN_007c3a90(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  sym_1_find_082850(this,local_14,param_1);
  if (local_14[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_14[0] = *param_1;
    local_14[1] = 0;
    FUN_007c3990(this,local_14 + 2,local_14);
    local_14[0] = local_14[2];
  }
  return local_14[0] + 4;
}
#undef local_14

// FUN_007c3af0 @ 0x007c3af0 (SporeApp(V2).c:577711) [frame]
#undef DAT_0153c760
#define DAT_0153c760 (*(int *)GIMG(0x153c760))
int * FUN_007c3af0(byte *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  local_c = EA_Hash_FNV1_String8(param_1,0x811c9dc5,2);
  sym_1_find_082850(&DAT_0153c758,local_8,&local_c);
  if ((local_8[0] == *(int *)(PTR_DAT_0153c75c + DAT_0153c760 * 4)) ||
     (piVar1 = *(int **)(local_8[0] + 4), piVar1 == (int *)0x0)) {
    piVar1 = FUN_007625d0((char *)param_1);
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)FUN_007c3a90(&DAT_0153c758,&local_c);
      *puVar2 = piVar1;
    }
  }
  return piVar1;
}
#undef local_c
#undef local_8
#undef DAT_0153c760
#define DAT_0153c760 (*(uint *)GIMG(0x153c760))

// FUN_007c3b70 @ 0x007c3b70 (SporeApp(V2).c:577734)
void FUN_007c3b70(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = uVar1;
  *(undefined4 *)((int)this + 8) = uVar2;
  *(undefined4 *)((int)this + 0xc) = uVar3;
  uVar1 = param_1[5];
  uVar2 = param_1[6];
  uVar3 = param_1[7];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = uVar1;
  *(undefined4 *)((int)this + 0x18) = uVar2;
  *(undefined4 *)((int)this + 0x1c) = uVar3;
  uVar1 = param_1[9];
  uVar2 = param_1[10];
  uVar3 = param_1[0xb];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = uVar1;
  *(undefined4 *)((int)this + 0x28) = uVar2;
  *(undefined4 *)((int)this + 0x2c) = uVar3;
  uVar1 = param_1[0xd];
  uVar2 = param_1[0xe];
  uVar3 = param_1[0xf];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = uVar1;
  *(undefined4 *)((int)this + 0x38) = uVar2;
  *(undefined4 *)((int)this + 0x3c) = uVar3;
  return;
}

// FUN_007c3ba0 @ 0x007c3ba0 (SporeApp(V2).c:577776)
#undef DAT_016f9110
#undef _DAT_016f8a38
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
#define _DAT_016f8a38 (*(undefined4 *)GIMG(0x16f8a38))
undefined4 FUN_007c3ba0(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x158) != 0) {
    if (DAT_016f6dac == *(int *)(param_1 + 0x158)) {
      _DAT_016f8a38 = _DAT_016f8a38 | 2;
      DAT_016f9110 = DAT_016f9110 | 8;
      DAT_016f6dac = 0;
    }
    FUN_00f47380(*(int *)(param_1 + 0x158));
    *(undefined4 *)(param_1 + 0x158) = 0;
  }
  if (*(int *)(param_1 + 0x170) != 0) {
    uVar1 = FUN_00f47410(*(int *)(param_1 + 0x170));
    *(undefined4 *)(param_1 + 0x170) = 0;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}
#undef DAT_016f9110
#undef _DAT_016f8a38
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))

// FUN_007c3c10 @ 0x007c3c10 (SporeApp(V2).c:577800)
void FUN_007c3c10(void)
{
  FUN_011f38e0();
  return;
}

// SP_cViewer_SetClearColor @ 0x007c3c20 (SporeApp(V2).c:577809)
void SP_cViewer_SetClearColor(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x140) = *param_1;
  *(undefined4 *)((int)this + 0x144) = param_1[1];
  *(undefined4 *)((int)this + 0x148) = param_1[2];
  *(undefined4 *)((int)this + 0x14c) = param_1[3];
  return;
}

// FUN_007c3c50 @ 0x007c3c50 (SporeApp(V2).c:577821) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_007c3c50_ghidra(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  uint uVar1;
  
  uVar1 = (uint)((param_1 & 1) != 0);
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 4;
  }
  return (undefined4)FUN_011f3d40(*(void **)((int)this + 0x170),(int)this + 0x140,uVar1);
  return GHIDRA_UNKNOWN_RET;
}

// GetNearClip @ 0x007c3c90 (SporeApp(V2).c:577839)
float10 GetNearClip(int param_1)
{
  return (float10)*(float *)(*(int *)(param_1 + 0x170) + 0x70);
}

// SP_cViewer_GetFarClip @ 0x007c3ca0 (SporeApp(V2).c:577847)
float10 SP_cViewer_GetFarClip(int param_1)
{
  return (float10)*(float *)(*(int *)(param_1 + 0x170) + 0x74);
}

// SP_cViewer_SetRaster @ 0x007c3cb0 (SporeApp(V2).c:577855)
void SP_cViewer_SetRaster(void *this, undefined4 param_1)
{
  *(undefined4 *)(*(int *)((int)this + 0x170) + 0x40) = param_1;
  return;
}

// SetDepthRaster @ 0x007c3cc0 (SporeApp(V2).c:577864)
void SetDepthRaster(void *this, undefined4 param_1)
{
  *(undefined4 *)(*(int *)((int)this + 0x170) + 0x50) = param_1;
  return;
}

// FUN_007c3cd0 @ 0x007c3cd0 (SporeApp(V2).c:577873)
undefined4 FUN_007c3cd0(int param_1)
{
  return *(undefined4 *)(*(int *)(param_1 + 0x170) + 0x50);
}

// FUN_007c3ce0 @ 0x007c3ce0 (SporeApp(V2).c:577881) [ci_lift, unknown_ret]
undefined4 FUN_007c3ce0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 0x150) = param_1;
  *(undefined4 *)((int)this + 0x154) = param_2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007c3d00 @ 0x007c3d00 (SporeApp(V2).c:577891)
void FUN_007c3d00(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x15c) = *param_1;
  *(undefined4 *)((int)this + 0x160) = param_1[1];
  *(undefined4 *)((int)this + 0x164) = param_1[2];
  *(undefined4 *)((int)this + 0x168) = param_1[3];
  return;
}

// SP_cViewer_GetCameraRotationInfo @ 0x007c3da0 (SporeApp(V2).c:577933)
void SP_cViewer_GetCameraRotationInfo(void *this, undefined4 *param_1)
{
  *param_1 = *(undefined4 *)this;
  param_1[1] = *(undefined4 *)((int)this + 4);
  param_1[2] = *(undefined4 *)((int)this + 8);
  param_1[3] = *(undefined4 *)((int)this + 0x10);
  param_1[4] = *(undefined4 *)((int)this + 0x14);
  param_1[5] = *(undefined4 *)((int)this + 0x18);
  param_1[6] = *(undefined4 *)((int)this + 0x20);
  param_1[7] = *(undefined4 *)((int)this + 0x24);
  param_1[8] = *(undefined4 *)((int)this + 0x28);
  return;
}

// FUN_007c3de0 @ 0x007c3de0 (SporeApp(V2).c:577950)
void FUN_007c3de0(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  *param_1 = *param_2;
  param_1[1] = param_1[1];
  param_1[2] = param_1[2];
  param_1[3] = param_1[3];
  param_1[4] = param_2[1];
  param_1[5] = param_1[5];
  param_1[6] = param_1[6];
  param_1[7] = param_1[7];
  param_1[8] = param_2[2];
  param_1[9] = param_1[9];
  param_1[10] = param_1[10];
  param_1[0xb] = param_1[0xb];
  fVar1 = param_2[4];
  *param_1 = *param_1;
  param_1[1] = fVar1;
  param_1[2] = param_1[2];
  param_1[3] = param_1[3];
  fVar1 = param_2[5];
  param_1[4] = param_1[4];
  param_1[5] = fVar1;
  param_1[6] = param_1[6];
  param_1[7] = param_1[7];
  fVar1 = param_2[6];
  param_1[8] = param_1[8];
  param_1[9] = fVar1;
  param_1[10] = param_1[10];
  param_1[0xb] = param_1[0xb];
  fVar1 = param_2[8];
  *param_1 = *param_1;
  param_1[1] = param_1[1];
  param_1[2] = fVar1;
  param_1[3] = param_1[3];
  fVar1 = param_2[9];
  param_1[4] = param_1[4];
  param_1[5] = param_1[5];
  param_1[6] = fVar1;
  param_1[7] = param_1[7];
  fVar1 = param_2[10];
  param_1[8] = param_1[8];
  param_1[9] = param_1[9];
  param_1[10] = fVar1;
  param_1[0xb] = param_1[0xb];
  param_1[0xc] = 0.0 - (param_2[0xe] * param_2[2] + param_2[0xd] * param_2[1] +
                       param_2[0xc] * *param_2);
  param_1[0xd] = param_1[0xd];
  param_1[0xe] = param_1[0xe];
  param_1[0xf] = param_1[0xf];
  fVar1 = param_2[4];
  fVar2 = param_2[5];
  fVar3 = param_2[6];
  fVar4 = param_2[0xc];
  fVar5 = param_2[0xd];
  fVar6 = param_2[0xe];
  param_1[0xc] = param_1[0xc];
  param_1[0xd] = 0.0 - (fVar6 * fVar3 + fVar5 * fVar2 + fVar4 * fVar1);
  param_1[0xe] = param_1[0xe];
  param_1[0xf] = param_1[0xf];
  fVar1 = param_2[8];
  fVar2 = param_2[9];
  fVar3 = param_2[10];
  fVar4 = param_2[0xc];
  fVar5 = param_2[0xd];
  fVar6 = param_2[0xe];
  param_1[0xc] = param_1[0xc];
  param_1[0xd] = param_1[0xd];
  param_1[0xe] = 0.0 - (fVar6 * fVar3 + fVar5 * fVar2 + fVar4 * fVar1);
  param_1[0xf] = param_1[0xf];
  return;
}

// cViewerOps_GetFovH @ 0x007c4050 (SporeApp(V2).c:578088) [float_local]
#undef _DAT_0153c7a8
#define _DAT_0153c7a8 (*(undefined4 *)GIMG(0x153c7a8))
float10 cViewerOps_GetFovH(int param_1)
{
  float10 fVar1;
  float local_4;
  
  local_4 = *(float *)(*(int *)(param_1 + 0x170) + 0x60);
  if (*(float *)(*(int *)(param_1 + 0x170) + 0x5c) != local_4) {
    local_4 = local_4 * 1.3333334;
  }
  fVar1 = (float10)fpatan((float10)local_4,(float10)1);
  return ((float10)360.0 / (float10)_DAT_0153c7a8) * fVar1;
}
#undef _DAT_0153c7a8

// FUN_007c40c0 @ 0x007c40c0 (SporeApp(V2).c:578117)
void FUN_007c40c0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x170);
  *param_1 = *(undefined4 *)(iVar1 + 0x5c);
  *param_2 = *(undefined4 *)(iVar1 + 0x60);
  return;
}

// FUN_007c42a0 @ 0x007c42a0 (SporeApp(V2).c:578220)
void FUN_007c42a0(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  iVar4 = *(int *)((int)this + 0x170);
  Memset32(param_1,0,0x10);
  iVar5 = *(int *)(iVar4 + 0x6c);
  fVar1 = *(float *)(iVar4 + 0x58);
  fVar2 = *(float *)(iVar4 + 0x70);
  fVar8 = *(float *)(iVar4 + 0x74);
  fVar3 = *(float *)(iVar4 + 0x54);
  fVar6 = 1.0 / *(float *)(iVar4 + 0x5c);
  fVar7 = 1.0 / *(float *)(iVar4 + 0x60);
  *param_1 = fVar6;
  param_1[5] = fVar7;
  if (iVar5 == 2) {
    fVar8 = 1.0 / (fVar8 - fVar2);
    param_1[10] = fVar8;
    param_1[8] = 0.0;
    param_1[9] = 0.0;
    param_1[0xb] = 0.0;
    param_1[0xc] = fVar6 * fVar3;
    param_1[0xd] = fVar7 * fVar1;
    param_1[0xe] = -(fVar8 * fVar2);
    param_1[0xf] = 1.0;
    return;
  }
  param_1[0xb] = 1.0;
  if (iVar5 == 3) {
    param_1[8] = 0.0;
    param_1[9] = 0.0;
    param_1[10] = 1.0;
    param_1[0xc] = 0.0;
    param_1[0xd] = 0.0;
    param_1[0xe] = -fVar2;
    param_1[0xf] = 0.0;
    return;
  }
  param_1[8] = fVar6 * fVar3;
  fVar8 = fVar8 / (fVar8 - fVar2);
  param_1[10] = fVar8;
  param_1[9] = fVar7 * fVar1;
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xe] = -(fVar8 * fVar2);
  param_1[0xf] = 0.0;
  return;
}

// FUN_007c43e0 @ 0x007c43e0 (SporeApp(V2).c:578281) [frame]
#undef DAT_016f8be0
#undef DAT_016f8c70
#undef _DAT_016f8b1c
#undef _DAT_016f8b2c
#undef _DAT_016f8b3c
#undef _DAT_016f8b4c
#define DAT_016f8be0 (*(undefined4 *)GIMG(0x16f8be0))
#define DAT_016f8c70 (*(undefined4 *)GIMG(0x16f8c70))
#define _DAT_016f8b1c (*(undefined4 *)GIMG(0x16f8b1c))
#define _DAT_016f8b2c (*(undefined4 *)GIMG(0x16f8b2c))
#define _DAT_016f8b3c (*(undefined4 *)GIMG(0x16f8b3c))
#define _DAT_016f8b4c (*(undefined4 *)GIMG(0x16f8b4c))
undefined4 FUN_007c43e0(int param_1)
{
  GHIDRA_FRAME(0x50);
  float *pfVar1;
  undefined4 uVar2;
  void *this;
#define local_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  pfVar1 = *(float **)(param_1 + 0x170);
  local_50 = *pfVar1;
  fStack_4c = pfVar1[1];
  fStack_48 = pfVar1[2];
  fStack_44 = pfVar1[3];
  local_40 = pfVar1[4];
  fStack_3c = pfVar1[5];
  fStack_38 = pfVar1[6];
  fStack_34 = pfVar1[7];
  local_30 = pfVar1[8];
  fStack_2c = pfVar1[9];
  fStack_28 = pfVar1[10];
  fStack_24 = pfVar1[0xb];
  local_20 = pfVar1[0xc];
  fStack_1c = pfVar1[0xd];
  fStack_18 = pfVar1[0xe];
  fStack_14 = pfVar1[0xf];
  FUN_007c3de0((float *)&DAT_016f8b10,&local_50);
  DAT_016f8b10 = DAT_016f8b10 ^ 0x80000000;
  DAT_016f8b20 = DAT_016f8b20 ^ 0x80000000;
  DAT_016f8b30 = DAT_016f8b30 ^ 0x80000000;
  DAT_016f8b40 = DAT_016f8b40 ^ 0x80000000;
  _DAT_016f8b1c = 0;
  _DAT_016f8b2c = 0;
  _DAT_016f8b3c = 0;
  _DAT_016f8b4c = 0x3f800000;
  FUN_007c42a0(this,(float *)&DAT_016f90d0);
  D3DXMatrixMultiply(&DAT_016f8be0,&DAT_016f8b10,&DAT_016f90d0);
  uVar2 = D3DXMatrixTranspose(&DAT_016f8c70,&DAT_016f8be0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef local_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef DAT_016f8be0
#undef DAT_016f8c70
#undef _DAT_016f8b1c
#undef _DAT_016f8b2c
#undef _DAT_016f8b3c
#undef _DAT_016f8b4c
#define DAT_016f8be0 (*(float *)GIMG(0x16f8be0))
#define DAT_016f8c70 (*(float *)GIMG(0x16f8c70))

// FUN_007c44e0 @ 0x007c44e0 (SporeApp(V2).c:578338)
void FUN_007c44e0(void *this, undefined4 *param_1)
{
  *param_1 = *(undefined4 *)((int)this + 0x15c);
  param_1[1] = *(undefined4 *)((int)this + 0x160);
  param_1[2] = *(undefined4 *)((int)this + 0x164);
  param_1[3] = *(undefined4 *)((int)this + 0x168);
  return;
}
