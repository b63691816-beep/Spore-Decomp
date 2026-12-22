/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006a1650 @ 0x006a1650 (SporeApp(V2).c:376399) [code_label, regvars]
void * FUN_006a1650(void *this, undefined4 *param_1)
{
  extern uint LAB_0120c988();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c988;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined2 *)((int)this + 0x10) = 2;
  local_4 = 0;
  *(undefined2 *)((int)this + 0x12) = 9;
  FUN_00422eb0(this,param_1);
  ExceptionList = local_c;
  return this;
}

// FUN_006a16b0 @ 0x006a16b0 (SporeApp(V2).c:376419) [code_label, regvars]
void * FUN_006a16b0(void *this, undefined4 *param_1)
{
  extern uint LAB_0120c988();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c988;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined2 *)((int)this + 0x10) = 2;
  local_4 = 0;
  *(undefined2 *)((int)this + 0x12) = 0xd;
  FUN_00428060(this,param_1);
  ExceptionList = local_c;
  return this;
}

// FUN_006a1710 @ 0x006a1710 (SporeApp(V2).c:376439) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_006a1710_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120d658();
  undefined4 stack0xffffffd8;
  int *piVar1;
#define local_20 GHIDRA_FARR(undefined1, [8], 0x20)
#define bStack_18 GHIDRA_FVAR(byte, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined2, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  pvStack_c = ExceptionList;
  piVar1 = *(int **)((int)this + 0x30);
  ExceptionList = &pvStack_c;
  if (param_1 != piVar1) {
    ExceptionList = &pvStack_c;
    if (param_1 != (int *)0x0) {
      ExceptionList = &pvStack_c;
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x30) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (param_1 == (int *)0x0) {
    (**(code **)(*(int *)this + 0x18))((void *)(this), 0xb2cccb);
  }
  else {
    local_e = 0;
    local_10 = 0;
    FUN_00422f40(local_20,param_1 + 2);
    uStack_4 = 0;
    (**(code **)(*(int *)this + 0x14))((void *)(this), 0xb2cccb,local_20);
    pvStack_c = (void *)0xffffffff;
    if ((bStack_18 & 4) != 0) {
      FUN_0093db80(&stack0xffffffd8,'\0');
      ExceptionList = pvStack_14;
      return;
    }
  }
  ExceptionList = pvStack_14;
  return;
}
#undef local_20
#undef bStack_18
#undef pvStack_14
#undef local_10
#undef local_e
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_006a17e0 @ 0x006a17e0 (SporeApp(V2).c:376490) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_006a17e0_ghidra(void *this, uint param_1, uint param_2_)
{
  GHIDRA_FRAME(0x20);
  byte param_2 = (byte)param_2_;
  extern uint LAB_0120d658();
  undefined4 stack0xffffffd8;
  void *pvVar1;
#define local_20 GHIDRA_FARR(undefined1, [8], 0x20)
#define bStack_18 GHIDRA_FVAR(byte, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  local_c = ExceptionList;
  if (param_1 < *(uint *)((int)this + 0x38)) {
    *(uint *)(*(int *)((int)this + 0x3c) + param_1 * 4) = (uint)param_2;
    return GHIDRA_UNKNOWN_RET;
  }
  ExceptionList = &local_c;
  pvVar1 = FUN_00576720(local_20,&param_2);
  local_4 = 0;
  (**(code **)(*(int *)this + 0x14))((void *)(this), param_1,pvVar1);
  local_c = (void *)0xffffffff;
  if ((bStack_18 & 4) != 0) {
    FUN_0093db80(&stack0xffffffd8,'\0');
  }
  ExceptionList = pvStack_14;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_20
#undef bStack_18
#undef pvStack_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006a1880 @ 0x006a1880 (SporeApp(V2).c:376522) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_006a1880_ghidra(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120d658();
  undefined4 stack0xffffffd8;
  void *pvVar1;
#define local_20 GHIDRA_FARR(undefined1, [8], 0x20)
#define bStack_18 GHIDRA_FVAR(byte, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  local_c = ExceptionList;
  if (param_1 < *(uint *)((int)this + 0x38)) {
    *(undefined4 *)(*(int *)((int)this + 0x3c) + param_1 * 4) = param_2;
    return;
  }
  ExceptionList = &local_c;
  pvVar1 = FUN_006a1650(local_20,&param_2);
  local_4 = 0;
  (**(code **)(*(int *)this + 0x14))((void *)(this), param_1,pvVar1);
  local_c = (void *)0xffffffff;
  if ((bStack_18 & 4) != 0) {
    FUN_0093db80(&stack0xffffffd8,'\0');
  }
  ExceptionList = pvStack_14;
  return;
}
#undef local_20
#undef bStack_18
#undef pvStack_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006a1910 @ 0x006a1910 (SporeApp(V2).c:376554) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_006a1910_ghidra(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120d658();
  undefined4 stack0xffffffd8;
  void *pvVar1;
#define local_20 GHIDRA_FARR(undefined1, [8], 0x20)
#define bStack_18 GHIDRA_FVAR(byte, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  local_c = ExceptionList;
  if (param_1 < *(uint *)((int)this + 0x38)) {
    *(undefined4 *)(*(int *)((int)this + 0x3c) + param_1 * 4) = param_2;
    return;
  }
  ExceptionList = &local_c;
  pvVar1 = FUN_006a16b0(local_20,&param_2);
  local_4 = 0;
  (**(code **)(*(int *)this + 0x14))((void *)(this), param_1,pvVar1);
  local_c = (void *)0xffffffff;
  if ((bStack_18 & 4) != 0) {
    FUN_0093db80(&stack0xffffffd8,'\0');
  }
  ExceptionList = pvStack_14;
  return;
}
#undef local_20
#undef bStack_18
#undef pvStack_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006a19b0 @ 0x006a19b0 (SporeApp(V2).c:376586) [code_label, regvars]
void * FUN_006a19b0(void *this, undefined4 *param_1)
{
  extern uint LAB_0120c988();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c988;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined2 *)((int)this + 0x10) = 2;
  local_4 = 0;
  *(undefined2 *)((int)this + 0x12) = 1;
  FUN_00542b80(this,param_1);
  ExceptionList = local_c;
  return this;
}

// FUN_006a1a10 @ 0x006a1a10 (SporeApp(V2).c:376606) [code_label, regvars]
void * FUN_006a1a10(void *this, undefined4 *param_1)
{
  extern uint LAB_0120c988();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c988;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined2 *)((int)this + 0x10) = 2;
  local_4 = 0;
  *(undefined2 *)((int)this + 0x12) = 0xd;
  FUN_00542b80(this,param_1);
  ExceptionList = local_c;
  return this;
}

// FUN_006a1a70 @ 0x006a1a70 (SporeApp(V2).c:376626) [code_label, regvars]
int * FUN_006a1a70(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  extern uint LAB_0120f991();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 6) {
    puVar1 = (undefined4 *)*param_1;
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      *(undefined2 *)(puVar1 + 5) = 0;
      *(undefined2 *)((int)puVar1 + 0x16) = 0;
      FUN_00542b80(puVar1 + 1,param_2 + 1);
    }
    *param_1 = *param_1 + 0x18;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_006a1b00 @ 0x006a1b00 (SporeApp(V2).c:376655) [code_label, frame, regvars]
void FUN_006a1b00(undefined4 *param_1, int param_2, undefined4 *param_3)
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
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      *(undefined2 *)(param_1 + 5) = 0;
      *(undefined2 *)((int)param_1 + 0x16) = 0;
      FUN_00542b80(param_1 + 1,param_3 + 1);
    }
    param_1 = param_1 + 6;
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006a1b90 @ 0x006a1b90 (SporeApp(V2).c:376683) [ci_lift, unknown_ret]
undefined4 FUN_006a1b90_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = &PTR_FUN_01408820;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006a1bd0 @ 0x006a1bd0 (SporeApp(V2).c:376705) [code_label, regvars]
void FUN_006a1bd0(undefined4 *param_1)
{
  extern uint LAB_0120d678();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d678;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_01408870;
  local_4 = 0;
  FUN_00f47380(param_1[0xf]);
  if ((*(byte *)(param_1 + 0x14) & 4) != 0) {
    FUN_0093db80(param_1 + 0x10,'\0');
  }
  local_4 = 0xffffffff;
  FUN_00686320(param_1);
  ExceptionList = local_c;
  return;
}

// FUN_006a1c40 @ 0x006a1c40 (SporeApp(V2).c:376729) [ci_lift, unknown_ret]
undefined4 FUN_006a1c40_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = &PTR_FUN_01408820;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006a1c80 @ 0x006a1c80 (SporeApp(V2).c:376751)
undefined4 * FUN_006a1c80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00686320(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006a1ca0 @ 0x006a1ca0 (SporeApp(V2).c:376763) [code_label, regvars]
undefined4 * FUN_006a1ca0(void *this, uint param_1)
{
  extern uint LAB_0120d6a3();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d6a3;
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
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined ***)this = &PTR_FUN_01408870;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined2 *)((int)this + 0x50) = 0;
  *(undefined2 *)((int)this + 0x52) = 0;
  local_4 = 1;
  if (param_1 != 0) {
    *(uint *)((int)this + 0x38) = param_1;
    puVar1 = (undefined4 *)
             DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)param_1 * 4),"App/cDirectPropertyList",0);
    *(undefined4 **)((int)this + 0x3c) = puVar1;
    Memset32(puVar1,0,*(int *)((int)this + 0x38));
  }
  ExceptionList = local_c;
  return this;
}

// FUN_006a1d60 @ 0x006a1d60 (SporeApp(V2).c:376807)
undefined4 * FUN_006a1d60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006a1bd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006a1d80 @ 0x006a1d80 (SporeApp(V2).c:376819)
int FUN_006a1d80(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x18,&DAT_013ebc58,0);
  }
  FUN_006a1a70(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_006a1de0 @ 0x006a1de0 (SporeApp(V2).c:376836) [vcall_this]
uint FUN_006a1de0(void *this, uint param_1, undefined4 *param_2)
{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  
  puVar1 = *(uint **)((int)this + 0x1c);
  puVar2 = (uint *)FUN_00612db0(*(int *)((int)this + 0x18),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 6)) {
    puVar2 = puVar1;
  }
  if (puVar2 != puVar1) {
    *param_2 = puVar2 + 1;
    return CONCAT31((int3)((uint)(puVar2 + 1) >> 8),1);
  }
  if (*(int **)((int)this + 0x30) != (int *)0x0) {
    uVar3 = (**(code **)(**(int **)((int)this + 0x30) + 0x20))((void *)(*(int *)((int)this + 0x30)), param_1,param_2);
    return uVar3;
  }
  return (uint)puVar2 & 0xffffff00;
}

// FUN_006a1e80 @ 0x006a1e80 (SporeApp(V2).c:376861)
uint * FUN_006a1e80(void *this, uint *param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  puVar4 = param_1;
  if (param_1 != this) {
    puVar6 = (undefined4 *)*param_1;
    uVar2 = (int)(param_1[1] - (int)puVar6) / 0x18;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x18) < uVar2) {
      iVar5 = FUN_006a1d80(uVar2,puVar6,(undefined4 *)param_1[1]);
      FUN_00685a30(*(uint *)this,*(uint *)((int)this + 4));
      if (*(int *)this != 0) {
        FUN_00f47380(*(int *)this);
      }
      *(uint *)((int)this + 8) = iVar5 + uVar2 * 0x18;
      *(int *)this = iVar5;
      *(uint *)((int)this + 4) = iVar5 + uVar2 * 0x18;
      return this;
    }
    uVar3 = (*(int *)((int)this + 4) - (int)puVar1) / 0x18;
    if (uVar3 < uVar2) {
      FUN_00612b20(puVar6,puVar6 + uVar3 * 6,puVar1);
      param_1 = (uint *)puVar4[1];
      FUN_006a1a70((int *)&param_1,
                   (undefined4 *)
                   (*puVar4 + ((*(int *)((int)this + 4) - *(int *)this) / 0x18) * 0x18),param_1,
                   *(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar2 * 0x18;
      return this;
    }
    puVar6 = FUN_00612b20(puVar6,(undefined4 *)param_1[1],puVar1);
    FUN_00685a30((uint)puVar6,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar2 * 0x18;
  }
  return this;
}

// FUN_006a1fc0 @ 0x006a1fc0 (SporeApp(V2).c:376907)
undefined4 * FUN_006a1fc0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_00612b20(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_00685a30((uint)puVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 2) - (iVar2 >> 0x1f)) * 0x18;
  return param_1;
}

// FUN_006a2010 @ 0x006a2010 (SporeApp(V2).c:376922) [code_label, frame, regvars]
void FUN_006a2010(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0120d6b8();
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FARR(undefined4, [4], 0x20)
#define local_10 GHIDRA_FVAR(ushort, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar3 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d6b8;
  local_c = ExceptionList;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x18) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x18;
    uVar5 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar1 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar4 = (undefined4 *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x18,&DAT_013ebc58,0);
    }
    puVar2 = param_1;
    puVar6 = *(undefined4 **)this;
    param_1 = FUN_00612d50(puVar6,param_1,puVar4);
    FUN_00612a90((int)puVar6,(int)puVar2,(int)puVar4);
    FUN_006a1b00(param_1,uVar3,param_3);
    puVar6 = param_1 + uVar3 * 6;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = FUN_00612d50(puVar2,param_1,puVar6);
    FUN_00612a90((int)puVar2,(int)param_1,(int)puVar6);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = param_3;
    *(undefined4 **)((int)this + 8) = puVar4 + param_2 * 6;
  }
  else if (param_2 != 0) {
    local_24 = *param_3;
    local_e = 0;
    local_10 = 0;
    ExceptionList = &local_c;
    FUN_00542b80(local_20,param_3 + 1);
    puVar4 = *(undefined4 **)((int)this + 4);
    uVar5 = (*(int *)((int)this + 4) - (int)param_1) / 0x18;
    local_4 = 0;
    if (uVar3 < uVar5) {
      FUN_006a1a70((int *)&param_3,puVar4 + uVar3 * -6,puVar4,(int)puVar4);
      puVar6 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x18;
      FUN_00612b60((int)param_1,(int)(puVar4 + uVar3 * -6),puVar4);
      puVar4 = puVar6 + uVar3 * 6;
      for (; puVar6 != puVar4; puVar6 = puVar6 + 6) {
        *puVar6 = local_24;
        FUN_00542b80(puVar6 + 1,local_20);
      }
    }
    else {
      FUN_006a1b00(puVar4,uVar3 - uVar5,&local_24);
      puVar6 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar3 - uVar5) * 0x18;
      FUN_006a1a70((int *)&param_1,param_1,puVar4,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x18;
      for (; puVar6 != puVar4; puVar6 = puVar6 + 6) {
        *puVar6 = local_24;
        FUN_00542b80(puVar6 + 1,local_20);
      }
    }
    local_4 = 0xffffffff;
    if ((local_10 & 4) != 0) {
      FUN_0093db80(local_20,'\0');
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_24
#undef local_20
#undef local_10
#undef local_e
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006a22a0 @ 0x006a22a0 (SporeApp(V2).c:377021) [code_label, regvars]
void FUN_006a22a0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_01219c95();
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 6;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = &local_c;
      *puVar1 = puVar1[-6];
      *(undefined2 *)(puVar1 + 5) = 0;
      *(undefined2 *)((int)puVar1 + 0x16) = 0;
      FUN_00542b80(puVar1 + 1,puVar1 + -5);
    }
    local_4 = 0xffffffff;
    FUN_00612b60((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -6),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    FUN_00542b80(param_1 + 1,param_2 + 1);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)puVar1 - *(int *)this) / 0x18;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (undefined4 *)0x0;
      ExceptionList = &local_c;
      goto LAB_006a23b0;
    }
  }
  ExceptionList = &local_c;
  local_18 = (undefined4 *)DoAllocateBuckets_e68c90(local_14 * 0x18,&DAT_013ebc58,0);
LAB_006a23b0: ;
  puVar1 = *(undefined4 **)this;
  puVar2 = FUN_00612d50(puVar1,param_1,local_18);
  FUN_00612a90((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_2;
    *(undefined2 *)(puVar2 + 5) = 0;
    *(undefined2 *)((int)puVar2 + 0x16) = 0;
    FUN_00542b80(puVar2 + 1,param_2 + 1);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  local_4 = 0xffffffff;
  puVar3 = FUN_00612d50(param_1,puVar1,puVar2 + 6);
  FUN_00612a90((int)param_1,(int)puVar1,(int)(puVar2 + 6));
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)this = local_18;
  *(undefined4 **)((int)this + 8) = local_18 + local_14 * 6;
  ExceptionList = local_c;
  return;
}

// FUN_006a2470 @ 0x006a2470 (SporeApp(V2).c:377100) [vcall_this]
undefined4 FUN_006a2470(void *this, uint param_1)
{
  uint *puVar1;
  uint *puVar2;
  uint3 uVar4;
  undefined4 uVar3;
  
  puVar1 = *(uint **)((int)this + 0x1c);
  puVar2 = (uint *)FUN_00612db0(*(int *)((int)this + 0x18),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 6)) {
    puVar2 = puVar1;
  }
  uVar4 = (uint3)((uint)puVar2 >> 8);
  if (puVar2 != puVar1) {
    return CONCAT31(uVar4,1);
  }
  if (*(int **)((int)this + 0x30) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x006a24c0. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar3 = (**(code **)(**(int **)((int)this + 0x30) + 0x1c))((void *)(*(int *)((int)this + 0x30)));
    return uVar3;
  }
  return (uint)uVar4 << 8;
}

// FUN_006a24d0 @ 0x006a24d0 (SporeApp(V2).c:377128) [vcall_this]
uint * FUN_006a24d0(void *this, uint param_1)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar2 = *(uint **)((int)this + 0x1c);
  puVar1 = (uint *)FUN_00612db0(*(int *)((int)this + 0x18),(int)puVar2,&param_1);
  if (((puVar1 == puVar2) || (param_1 < *puVar1)) || (puVar1 == puVar1 + 6)) {
    puVar1 = puVar2;
  }
  if (puVar1 != puVar2) {
    return puVar1 + 1;
  }
  if (*(int **)((int)this + 0x30) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x006a2521. Too many branches
                    // WARNING: Treating indirect jump as call
    puVar2 = (uint *)(**(code **)(**(int **)((int)this + 0x30) + 0x28))((void *)(*(int *)((int)this + 0x30)));
    return puVar2;
  }
  return (uint *)&DAT_016027d0;
}

// FUN_006a2530 @ 0x006a2530 (SporeApp(V2).c:377153) [vcall_this]
uint FUN_006a2530(void *this, uint param_1, undefined4 *param_2)
{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  
  puVar1 = *(uint **)((int)this + 0x1c);
  puVar2 = (uint *)FUN_00612db0(*(int *)((int)this + 0x18),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 6)) {
    puVar2 = puVar1;
  }
  if (puVar2 != puVar1) {
    *param_2 = puVar2 + 1;
    return CONCAT31((int3)((uint)(puVar2 + 1) >> 8),1);
  }
  if (*(int **)((int)this + 0x30) != (int *)0x0) {
    uVar3 = (**(code **)(**(int **)((int)this + 0x30) + 0x24))((void *)(*(int *)((int)this + 0x30)), param_1,param_2);
    return uVar3;
  }
  return (uint)puVar2 & 0xffffff00;
}

// FUN_006a25a0 @ 0x006a25a0 (SporeApp(V2).c:377178) [frame]
bool FUN_006a25a0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  undefined1 uVar1;
  short sVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
#define local_14 GHIDRA_FARR(undefined1, [16], 0x14)
#define local_4 GHIDRA_FVAR(byte, 0x4)
  
  uVar4 = param_1;
  if (param_1 < *(uint *)((int)this + 0x38)) {
    return *(int *)(*(int *)((int)this + 0x3c) + param_1 * 4) != 0;
  }
  puVar3 = *(uint **)((int)this + 0x1c);
  puVar5 = (uint *)FUN_00612db0(*(int *)((int)this + 0x18),(int)puVar3,&param_1);
  if (((puVar5 == puVar3) || (uVar4 < *puVar5)) || (puVar5 == puVar5 + 6)) {
    puVar5 = puVar3;
  }
  if (puVar5 != puVar3) {
    puVar6 = FUN_006a19b0(local_14,puVar5 + 1);
    sVar2 = *(short *)((int)puVar6 + 0x12);
    if ((sVar2 == 1) || (sVar2 == 0x10)) {
      if ((*(byte *)(puVar6 + 4) & 0x30) == 0) {
        puVar7 = (undefined1 *)(-(uint)(sVar2 != 0) & (uint)puVar6);
      }
      else {
        puVar7 = (undefined1 *)*puVar6;
      }
    }
    else {
      puVar7 = &DAT_015d115d;
    }
    uVar1 = *puVar7;
    if ((local_4 & 4) != 0) {
      FUN_0093db80(local_14,'\0');
    }
    return (bool)uVar1;
  }
  return false;
}
#undef local_14
#undef local_4

// FUN_006a2660 @ 0x006a2660 (SporeApp(V2).c:377225) [frame]
undefined4 FUN_006a2660(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  short sVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *puVar6;
#define local_14 GHIDRA_FARR(undefined1, [16], 0x14)
#define local_4 GHIDRA_FVAR(byte, 0x4)
  
  uVar4 = param_1;
  if (param_1 < *(uint *)((int)this + 0x38)) {
    return *(undefined4 *)(*(int *)((int)this + 0x3c) + param_1 * 4);
  }
  puVar2 = *(uint **)((int)this + 0x1c);
  puVar5 = (uint *)FUN_00612db0(*(int *)((int)this + 0x18),(int)puVar2,&param_1);
  if (((puVar5 == puVar2) || (uVar4 < *puVar5)) || (puVar5 == puVar5 + 6)) {
    puVar5 = puVar2;
  }
  if (puVar5 != puVar2) {
    puVar6 = FUN_0060d990(local_14,puVar5 + 1);
    sVar1 = *(short *)((int)puVar6 + 0x12);
    if ((sVar1 == 9) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar6 + 4) & 0x30) == 0) {
        puVar6 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar6);
      }
      else {
        puVar6 = (undefined4 *)*puVar6;
      }
    }
    else {
      puVar6 = &DAT_015d1160;
    }
    uVar3 = *puVar6;
    if ((local_4 & 4) != 0) {
      FUN_0093db80(local_14,'\0');
    }
    return uVar3;
  }
  return 0;
}
#undef local_14
#undef local_4

// FUN_006a2710 @ 0x006a2710 (SporeApp(V2).c:377271) [frame]
#undef DAT_015d1168
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
float10 FUN_006a2710(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  short sVar1;
  float fVar2;
  float *pfVar3;
  undefined4 *puVar4;
  float *pfVar5;
#define local_14 GHIDRA_FARR(undefined1, [16], 0x14)
#define local_4 GHIDRA_FVAR(byte, 0x4)
  
  fVar2 = param_2;
  if ((uint)param_2 < (uint)*(float *)(param_1 + 0x38)) {
    return (float10)*(float *)(*(int *)(param_1 + 0x3c) + (int)param_2 * 4);
  }
  pfVar5 = *(float **)(param_1 + 0x1c);
  pfVar3 = (float *)FUN_00612db0(*(int *)(param_1 + 0x18),(int)pfVar5,(uint *)&param_2);
  if (((pfVar3 == pfVar5) || ((uint)fVar2 < (uint)*pfVar3)) || (pfVar3 == pfVar3 + 6)) {
    pfVar3 = pfVar5;
  }
  if (pfVar3 != pfVar5) {
    puVar4 = FUN_006a1a10(local_14,pfVar3 + 1);
    sVar1 = *(short *)((int)puVar4 + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
        pfVar5 = (float *)(-(uint)(sVar1 != 0) & (uint)puVar4);
      }
      else {
        pfVar5 = (float *)*puVar4;
      }
    }
    else {
      pfVar5 = (float *)&DAT_015d1168;
    }
    param_2 = *pfVar5;
    if ((local_4 & 4) != 0) {
      FUN_0093db80(local_14,'\0');
    }
    return (float10)param_2;
  }
  return (float10)0;
}
#undef local_14
#undef local_4
#undef DAT_015d1168
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))

// FUN_006a2800 @ 0x006a2800 (SporeApp(V2).c:377316) [ci_lift, regvars, stackref, vcall_this]
uint * FUN_006a2800_ghidra(void *this, uint param_1)
{
  undefined4 stack0x00000000;
  short sVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint *puVar4;
  
  if (*(uint *)((int)this + 0x38) <= param_1) {
    puVar4 = FUN_006a24d0(this,param_1);
    return puVar4;
  }
  piVar2 = (int *)PropertyManager();
  puVar4 = (uint *)((int)this + 0x40);
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2), param_1);
  FUN_00542b80(puVar4,puVar3);
  if ((*(byte *)((int)this + 0x50) & 0x10) == 0) {
    sVar1 = *(short *)((int)this + 0x52);
    if (sVar1 == 1) {
      FUN_00422e20(puVar4,&stack0x00000000);
      return puVar4;
    }
    if (sVar1 == 9) {
      FUN_00422eb0(puVar4,(undefined4 *)&stack0x00000000);
      return puVar4;
    }
    if (sVar1 == 0xd) {
      FUN_00428060(puVar4,(undefined4 *)&stack0x00000000);
    }
  }
  return puVar4;
}

// FUN_006a28f0 @ 0x006a28f0 (SporeApp(V2).c:377351)
void FUN_006a28f0(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)*param_1;
  puVar2 = (undefined4 *)param_1[1];
  puVar3 = FUN_00612b20(puVar2,puVar2,puVar1);
  FUN_00685a30((uint)puVar3,param_1[1]);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x2aaaaaab) >> 0x20);
  param_1[1] = param_1[1] + ((iVar4 >> 2) - (iVar4 >> 0x1f)) * 0x18;
  return;
}

// FUN_006a2940 @ 0x006a2940 (SporeApp(V2).c:377370) [code_label, regvars]
int FUN_006a2940(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_0120f991();
  int iVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f991;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((param_1 == puVar2) && (puVar2 != *(undefined4 **)((int)this + 8))) {
    ExceptionList = &local_c;
    *(undefined4 **)((int)this + 4) = puVar2 + 6;
    local_4 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      *(undefined2 *)(puVar2 + 5) = 0;
      *(undefined2 *)((int)puVar2 + 0x16) = 0;
      FUN_00542b80(puVar2 + 1,param_2 + 1);
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_006a22a0(this,param_1,param_2);
  }
  ExceptionList = local_c;
  return *(int *)this + (((int)param_1 - iVar1) / 0x18) * 0x18;
}

// FUN_006a29f0 @ 0x006a29f0 (SporeApp(V2).c:377405) [ci_lift, unknown_ret]
undefined4 FUN_006a29f0_ghidra(void *this, uint *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = puVar1;
  if ((param_1 != puVar1) && (*param_2 < *param_1)) {
    puVar2 = *(uint **)this;
    puVar3 = param_1;
  }
  puVar2 = (uint *)FUN_00612db0((int)puVar2,(int)puVar3,param_2);
  if ((puVar2 == puVar1) || (*param_2 < *puVar2)) {
    FUN_006a2940(this,puVar2,param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006a2a80 @ 0x006a2a80 (SporeApp(V2).c:377428)
void FUN_006a2a80(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  puVar2 = *(undefined4 **)(param_1 + 0x1c);
  puVar3 = FUN_00612b20(puVar2,puVar2,puVar1);
  FUN_00685a30((uint)puVar3,*(uint *)(param_1 + 0x1c));
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x2aaaaaab) >> 0x20);
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + ((iVar4 >> 2) - (iVar4 >> 0x1f)) * 0x18;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  return;
}

// FUN_006a2ad0 @ 0x006a2ad0 (SporeApp(V2).c:377448) [vcall_this]
void FUN_006a2ad0(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (this != param_1) {
    FUN_006a28f0((undefined4 *)((int)this + 0x18));
    puVar1 = (undefined4 *)param_1[7];
    for (puVar2 = (undefined4 *)param_1[6]; puVar2 != puVar1; puVar2 = puVar2 + 6) {
      (**(code **)(*(int *)this + 0x14))((void *)(this), *puVar2,puVar2 + 1);
    }
    FUN_006a1710(this,*(int **)((int)this + 0x30));
  }
  return;
}

// FUN_006a2b20 @ 0x006a2b20 (SporeApp(V2).c:377467)
void FUN_006a2b20(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  Memset32(*(undefined4 **)(param_1 + 0x3c),0,*(int *)(param_1 + 0x38));
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  puVar2 = *(undefined4 **)(param_1 + 0x1c);
  puVar3 = FUN_00612b20(puVar2,puVar2,puVar1);
  FUN_00685a30((uint)puVar3,*(uint *)(param_1 + 0x1c));
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x2aaaaaab) >> 0x20);
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + ((iVar4 >> 2) - (iVar4 >> 0x1f)) * 0x18;
  return;
}

// FUN_006a2b80 @ 0x006a2b80 (SporeApp(V2).c:377487) [code_label, frame, regvars]
void FUN_006a2b80(void *this, uint param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0120d6b8();
  int iVar1;
  undefined4 *puVar2;
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [16], 0x20)
#define local_10 GHIDRA_FVAR(ushort, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d6b8;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((uint)(((int)puVar2 - iVar1) / 0x18) < param_1) {
    local_24 = 0;
    local_10 = 0;
    local_e = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_006a2010(this,puVar2,param_1 - ((int)puVar2 - iVar1) / 0x18,&local_24);
    local_4 = 0xffffffff;
    if ((local_10 & 4) != 0) {
      FUN_0093db80(local_20,'\0');
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_006a1fc0(this,(undefined4 *)(iVar1 + param_1 * 0x18),puVar2);
  }
  ExceptionList = local_c;
  return;
}
#undef local_24
#undef local_20
#undef local_10
#undef local_e
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006a2c50 @ 0x006a2c50 (SporeApp(V2).c:377529)
int * FUN_006a2c50(void *this, int *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00612db0(*(int *)this,(int)puVar1,param_2);
  if ((puVar2 != puVar1) && (*puVar2 <= *param_2)) {
    *param_1 = (int)puVar2;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  iVar3 = FUN_006a2940(this,puVar2,param_2);
  *param_1 = iVar3;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_006a2cb0 @ 0x006a2cb0 (SporeApp(V2).c:377551)
undefined4 FUN_006a2cb0(void *this, uint *param_1)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00612db0(*(int *)this,(int)puVar1,param_1);
  if (((puVar2 == puVar1) || (*param_1 < *puVar2)) || (puVar2 == puVar2 + 6)) {
    puVar2 = puVar1;
  }
  if (puVar2 != puVar1) {
    if (puVar2 + 6 < puVar1) {
      FUN_00612b20(puVar2 + 6,puVar1,puVar2);
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x18;
    if ((*(byte *)(*(int *)((int)this + 4) + 0x14) & 4) != 0) {
      FUN_0093db80((void *)(*(int *)((int)this + 4) + 4),'\0');
    }
    return 1;
  }
  return 0;
}

// FUN_006a2d30 @ 0x006a2d30 (SporeApp(V2).c:377577) [code_label, frame, regvars]
uint * FUN_006a2d30(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_0120d6e0();
  uint *puVar1;
  uint *puVar2;
  int iVar3;
#define local_38 GHIDRA_FARR(undefined4, [4], 0x38)
#define local_28 GHIDRA_FVAR(ushort, 0x28)
#define local_26 GHIDRA_FVAR(undefined2, 0x26)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [16], 0x20)
#define local_10 GHIDRA_FVAR(ushort, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d6e0;
  local_c = ExceptionList;
  puVar1 = *(uint **)((int)this + 4);
  ExceptionList = &local_c;
  puVar2 = (uint *)FUN_00612db0(*(int *)this,(int)puVar1,param_1);
  if ((puVar2 != puVar1) && (*puVar2 <= *param_1)) {
    ExceptionList = local_c;
    return puVar2 + 1;
  }
  local_28 = 0;
  local_26 = 0;
  local_24 = *param_1;
  local_e = 0;
  local_4 = 0;
  local_10 = 0;
  FUN_00542b80(local_20,local_38);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  iVar3 = FUN_006a29f0(this,puVar2,&local_24);
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if ((local_10 & 4) != 0) {
    FUN_0093db80(local_20,'\0');
  }
  local_4 = 0xffffffff;
  if ((local_28 & 4) != 0) {
    FUN_0093db80(local_38,'\0');
  }
  ExceptionList = local_c;
  return (uint *)(iVar3 + 4);
}
#undef local_38
#undef local_28
#undef local_26
#undef local_24
#undef local_20
#undef local_10
#undef local_e
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006a2e20 @ 0x006a2e20 (SporeApp(V2).c:377627) [code_label, frame, regvars]
void FUN_006a2e20(void *this, uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0120d6b8();
  uint *puVar1;
  uint *puVar2;
#define local_2c GHIDRA_FARR(int, [2], 0x2c)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [16], 0x20)
#define local_10 GHIDRA_FVAR(ushort, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d6b8;
  local_c = ExceptionList;
  puVar1 = *(uint **)((int)this + 0x1c);
  ExceptionList = &local_c;
  puVar2 = (uint *)FUN_00612db0(*(int *)((int)this + 0x18),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 6)) {
    puVar2 = puVar1;
  }
  if (puVar2 == *(uint **)((int)this + 0x1c)) {
    local_24 = param_1;
    local_10 = 0;
    local_e = 0;
    FUN_00542b80(local_20,param_2);
    local_4 = 0;
    FUN_006a2c50((void *)((int)this + 0x18),local_2c,&local_24);
    local_4 = 0xffffffff;
    if ((local_10 & 4) != 0) {
      FUN_0093db80(local_20,'\0');
    }
  }
  else {
    FUN_00542b80(puVar2 + 1,param_2);
  }
  *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + 1;
  ExceptionList = local_c;
  return;
}
#undef local_2c
#undef local_24
#undef local_20
#undef local_10
#undef local_e
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006a2ef0 @ 0x006a2ef0 (SporeApp(V2).c:377672) [ci_lift, regvars, stackref]
void FUN_006a2ef0_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  FUN_006a2cb0((void *)(param_1 + 0x18),(uint *)&stack0x00000004);
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  return;
}

// FUN_006a2f60 @ 0x006a2f60 (SporeApp(V2).c:377682) [code_label, frame, regvars, vcall_this]
undefined4 FUN_006a2f60(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_006a3055();
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined3 extraout_var_00;
  int iVar6;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  undefined3 extraout_var;
  
  piVar2 = param_1;
  cVar3 = FUN_0093a780(param_1,(uint *)&param_1,1,0);
  if ((cVar3 != '\0') && ((int)param_1 < 0)) {
    local_c[0] = 0;
    local_c[1] = 0;
    local_c[2] = 0;
    cVar3 = FUN_0093a780(piVar2,local_c,3,0);
    piVar4 = (int *)PropertyManager();
    piVar1 = *(int **)((int)this + 0x30);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x30) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), local_c[0],local_c[2],(undefined4 *)((int)this + 0x30));
  }
  piVar1 = (int *)((int)this + 0x18);
  FUN_006a2b80(piVar1,(uint)param_1 & 0x7fffffff);
  iVar5 = (*(int *)((int)this + 0x1c) - *piVar1) / 0x18;
  if (0 < iVar5) {
    iVar6 = 0;
    local_10 = iVar5;
    do {
      if (cVar3 == '\0') {
LAB_006a3055: ;
        cVar3 = '\0';
      }
      else {
        cVar3 = FUN_0093a780(piVar2,(uint *)(*piVar1 + iVar6),1,0);
        iVar5 = CONCAT31(extraout_var,cVar3);
        if (cVar3 == '\0') goto LAB_006a3055;
        cVar3 = FUN_00694440(piVar2,(uint *)(*piVar1 + iVar6 + 4),0);
        iVar5 = CONCAT31(extraout_var_00,cVar3);
        if (cVar3 == '\0') goto LAB_006a3055;
        cVar3 = '\x01';
      }
      iVar6 = iVar6 + 0x18;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  return CONCAT31((int3)((uint)iVar5 >> 8),cVar3);
}
#undef local_10
#undef local_c

// FUN_006a3070 @ 0x006a3070 (SporeApp(V2).c:377740)
void FUN_006a3070(void *this, int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_004cd3c0(param_1,(*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18)) / 0x18);
  puVar1 = *(undefined4 **)((int)this + 0x18);
  if (puVar1 != *(undefined4 **)((int)this + 0x1c)) {
    iVar2 = 0;
    do {
      *(undefined4 *)(iVar2 + *param_1) = *puVar1;
      puVar1 = puVar1 + 6;
      iVar2 = iVar2 + 4;
    } while (puVar1 != *(undefined4 **)((int)this + 0x1c));
  }
  return;
}

// FUN_006a30c0 @ 0x006a30c0 (SporeApp(V2).c:377761) [vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_006a30c0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  short sVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  
  if (param_1 < *(undefined4 **)((int)this + 0x38)) {
    piVar2 = (int *)PropertyManager();
    iVar3 = (**(code **)(*piVar2 + 0x50))((void *)(piVar2), param_1);
    sVar1 = *(short *)(iVar3 + 0x12);
    if ((sVar1 == 1) && ((*(byte *)(iVar3 + 0x10) & 0x10) == 0)) {
      pbVar4 = (byte *)FUN_0041e920(param_1);
      FUN_006a17e0(DAT_015fd918,(uint)param_1,*pbVar4);
      return;
    }
    if ((sVar1 == 9) && ((*(byte *)(iVar3 + 0x10) & 0x10) == 0)) {
      puVar5 = FUN_0041e990(param_1);
      FUN_006a1880(DAT_015fd918,(uint)param_1,*puVar5);
      return;
    }
    if ((sVar1 == 0xd) && ((*(byte *)(iVar3 + 0x10) & 0x10) == 0)) {
      puVar5 = FUN_0041ea70(param_1);
      FUN_006a1910(DAT_015fd918,(uint)param_1,*puVar5);
      return;
    }
  }
  else {
    FUN_006a2e20(this,(uint)param_1,param_2);
  }
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_006a3180 @ 0x006a3180 (SporeApp(V2).c:377798) [vcall_this]
void FUN_006a3180(void *this, int *param_1)
{
  void *_Dst;
  void *_Src;
  int *this_00;
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  
  this_00 = param_1;
  _Dst = (void *)*param_1;
  _Src = (void *)param_1[1];
  memcpy(_Dst,_Src,0);
  this_00[1] = this_00[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  piVar1 = (int *)PropertyManager();
  param_1 = (int *)&DAT_00000001;
  if (1 < *(uint *)((int)this + 0x38)) {
    do {
      piVar6 = param_1;
      iVar2 = (**(code **)(*piVar1 + 0x50))((void *)(piVar1), param_1);
      if (*(short *)(iVar2 + 0x12) != 0) {
        puVar4 = (undefined4 *)this_00[1];
        if (puVar4 < (undefined4 *)this_00[2]) {
          this_00[1] = (int)(puVar4 + 1);
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = piVar6;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30(this_00,puVar4,&param_1);
          piVar6 = param_1;
        }
      }
      param_1 = (int *)((int)piVar6 + 1);
    } while (param_1 < *(int **)((int)this + 0x38));
  }
  puVar4 = (undefined4 *)this_00[1];
  uVar5 = (int)puVar4 - *this_00 >> 2;
  uVar3 = (*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18)) / 0x18 + uVar5;
  if (uVar5 < uVar3) {
    param_1 = (int *)0x0;
    FUN_004cea40(this_00,puVar4,uVar3 - uVar5,&param_1);
  }
  else {
    param_1 = (int *)(*this_00 + uVar3 * 4);
    memcpy(param_1,puVar4,0);
    this_00[1] = this_00[1] + ((int)puVar4 - (int)param_1 >> 2) * -4;
  }
  puVar4 = *(undefined4 **)((int)this + 0x18);
  if (puVar4 != *(undefined4 **)((int)this + 0x1c)) {
    iVar2 = uVar5 * 4;
    do {
      *(undefined4 *)(iVar2 + *this_00) = *puVar4;
      puVar4 = puVar4 + 6;
      iVar2 = iVar2 + 4;
    } while (puVar4 != *(undefined4 **)((int)this + 0x1c));
  }
  return;
}

// FUN_006a32c0 @ 0x006a32c0 (SporeApp(V2).c:377864) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_006a32c0_ghidra(byte *param_1)
{
  int iVar1;
  
  iVar1 = isdigit((uint)*param_1);
  if (iVar1 != 0) {
    return (undefined4)strtoul((char *)param_1,(char **)0x0,0);
  }
  return (undefined4)EA_Hash_FNV1_String8(param_1,0x811c9dc5,1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006a3330 @ 0x006a3330 (SporeApp(V2).c:377880) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_006a3330_ghidra(void *this, int *param_1, undefined4 param_2, undefined4 param_3, void *param_4)
{
  extern uint LAB_0120d70a();
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  void *unaff_EDI;
  void *pvStack_c;
  undefined4 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = (undefined4 *)&LAB_0120d70a;
  pvStack_c = ExceptionList;
  piVar6 = (int *)0x0;
  ExceptionList = &pvStack_c;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"App/PropertyList/Create",0);
  local_4 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    piVar6 = (int *)FUN_006a1b90(puVar2);
  }
  local_4 = 0xffffffff;
  piVar3 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
  piVar6[2] = *piVar3;
  piVar6[3] = piVar3[1];
  piVar6[4] = piVar3[2];
  cVar1 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,piVar6,param_3);
  if (cVar1 != '\0') {
    *puStack_8 = piVar6;
    uVar4 = (**(code **)*piVar6)((void *)(piVar6));
    ExceptionList = unaff_EDI;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  uVar5 = (**(code **)(*piVar6 + 8))((void *)(piVar6), 1);
  ExceptionList = param_4;
  return uVar5 & 0xffffff00;
}

// FUN_006a3430 @ 0x006a3430 (SporeApp(V2).c:377924) [ci_lift, unknown_ret]
undefined4 FUN_006a3430_ghidra(float *param_1, float *param_2)
{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar2 = (float10)*param_2;
  fVar3 = SQRT(fVar2 * fVar2 + (float10)param_2[1] * (float10)param_2[1]);
  if ((float10)0.001 < fVar3) {
    fVar4 = (float10)fpatan((float10)param_2[5],(float10)param_2[8]);
    *param_1 = (float)fVar4;
    fVar3 = (float10)fpatan(-(float10)param_2[2],fVar3);
    param_1[1] = (float)fVar3;
    fVar2 = (float10)fpatan((float10)param_2[1],fVar2);
    param_1[2] = (float)fVar2;
    return GHIDRA_UNKNOWN_RET;
  }
  fVar1 = param_2[7];
  param_1[2] = 0.0;
  fVar2 = (float10)fpatan(-(float10)fVar1,(float10)param_2[4]);
  *param_1 = (float)fVar2;
  fVar2 = (float10)fpatan(-(float10)param_2[2],fVar3);
  param_1[1] = (float)fVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006a34a0 @ 0x006a34a0 (SporeApp(V2).c:377954)
undefined4 * FUN_006a34a0(void *this, undefined4 *param_1)
{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 0x21)) {
    FUN_0093dd80(this,0x21,0,param_1,0xc,1);
    return this;
  }
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined2 *)((int)this + 0x12) = 0x21;
  *(ushort *)((int)this + 0x10) = uVar1;
  return this;
}

// FUN_006a3510 @ 0x006a3510 (SporeApp(V2).c:377977)
undefined4 * FUN_006a3510(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  ushort uVar2;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar2 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar2 != 0) && (*(short *)((int)this + 0x12) != 0x30)) {
    FUN_0093dd80(this,0x30,0,param_1,8,1);
    return this;
  }
  *(undefined4 *)this = *param_1;
  uVar1 = param_1[1];
  *(ushort *)((int)this + 0x10) = uVar2;
  *(undefined4 *)((int)this + 4) = uVar1;
  *(undefined2 *)((int)this + 0x12) = 0x30;
  return this;
}

// FUN_006a3570 @ 0x006a3570 (SporeApp(V2).c:378001)
undefined4 * FUN_006a3570(void *this, undefined4 *param_1)
{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 0x31)) {
    FUN_0093dd80(this,0x31,0,param_1,0xc,1);
    return this;
  }
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined2 *)((int)this + 0x12) = 0x31;
  *(ushort *)((int)this + 0x10) = uVar1;
  return this;
}

// FUN_006a35e0 @ 0x006a35e0 (SporeApp(V2).c:378024)
void * FUN_006a35e0(void *this, void *param_1)
{
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  FUN_0093dd80(this,0x33,0,param_1,0x10,1);
  return this;
}

// FUN_006a3610 @ 0x006a3610 (SporeApp(V2).c:378036)
undefined4 * FUN_006a3610(void *this, undefined4 *param_1)
{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 0x32)) {
    FUN_0093dd80(this,0x32,0,param_1,0xc,1);
    return this;
  }
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined2 *)((int)this + 0x12) = 0x32;
  *(ushort *)((int)this + 0x10) = uVar1;
  return this;
}

// FUN_006a3680 @ 0x006a3680 (SporeApp(V2).c:378059)
void * FUN_006a3680(void *this, void *param_1)
{
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  FUN_0093dd80(this,0x34,0,param_1,0x10,1);
  return this;
}

// FUN_006a36b0 @ 0x006a36b0 (SporeApp(V2).c:378071)
void * FUN_006a36b0(void *this, void *param_1)
{
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  FUN_0093dd80(this,0x10,0,param_1,0x14,1);
  return this;
}

// FUN_006a36e0 @ 0x006a36e0 (SporeApp(V2).c:378083)
undefined * FUN_006a36e0(undefined4 *param_1)
{
  short sVar1;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 2) && (sVar1 != 0x10)) {
    return &DAT_01602984;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// FUN_006a3710 @ 0x006a3710 (SporeApp(V2).c:378100)
undefined * FUN_006a3710(undefined4 *param_1)
{
  short sVar1;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 3) && (sVar1 != 0x10)) {
    return &DAT_01602988;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// FUN_006a3740 @ 0x006a3740 (SporeApp(V2).c:378117)
undefined * FUN_006a3740(undefined4 *param_1)
{
  short sVar1;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 5) && (sVar1 != 0x10)) {
    return &DAT_0160298a;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// FUN_006a3770 @ 0x006a3770 (SporeApp(V2).c:378134)
undefined * FUN_006a3770(undefined4 *param_1)
{
  short sVar1;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 6) && (sVar1 != 0x10)) {
    return &DAT_0160298b;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// FUN_006a37a0 @ 0x006a37a0 (SporeApp(V2).c:378151)
undefined * FUN_006a37a0(undefined4 *param_1)
{
  short sVar1;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 7) && (sVar1 != 0x10)) {
    return &DAT_0160298c;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// FUN_006a37d0 @ 0x006a37d0 (SporeApp(V2).c:378168)
undefined * FUN_006a37d0(undefined4 *param_1)
{
  short sVar1;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 8) && (sVar1 != 0x10)) {
    return &DAT_01602990;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// FUN_006a3800 @ 0x006a3800 (SporeApp(V2).c:378185)
undefined * FUN_006a3800(undefined4 *param_1)
{
  short sVar1;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0xb) && (sVar1 != 0x10)) {
    return &DAT_01602998;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// FUN_006a3830 @ 0x006a3830 (SporeApp(V2).c:378202)
undefined * FUN_006a3830(undefined4 *param_1)
{
  short sVar1;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0xc) && (sVar1 != 0x10)) {
    return &DAT_016029a0;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// FUN_006a3860 @ 0x006a3860 (SporeApp(V2).c:378219)
undefined * FUN_006a3860(undefined4 *param_1)
{
  short sVar1;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0xe) && (sVar1 != 0x10)) {
    return &DAT_016029a8;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// FUN_006a3890 @ 0x006a3890 (SporeApp(V2).c:378236)
undefined * FUN_006a3890(undefined4 *param_1)
{
  short sVar1;
  undefined *puVar2;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0x21) && (sVar1 != 0x10)) {
    puVar2 = FUN_006bb650();
    return puVar2;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// FUN_006a3920 @ 0x006a3920 (SporeApp(V2).c:378255) [frame]
undefined4 * FUN_006a3920(undefined4 *param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  puVar1 = (undefined4 *)FUN_006a3430(local_c,param_2);
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
  param_1[2] = puVar1[2];
  return param_1;
}
#undef local_c

// FUN_006a3a10 @ 0x006a3a10 (SporeApp(V2).c:378270)
void FUN_006a3a10(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,&DAT_013ebc58,0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[5];
        puVar1[5] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_006a3ac0 @ 0x006a3ac0 (SporeApp(V2).c:378307) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_006a3ac0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0120d73a();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
#define local_18 GHIDRA_FVAR(ulong, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d73a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar3 = (undefined4 *)FUN_00838320(param_1,1);
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,&DAT_013ebc58,0);
  local_4 = 0;
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)FUN_006a1b90(puVar4);
  }
  piVar1 = *(int **)((int)this + 0x10);
  local_4 = 0xffffffff;
  if (piVar5 != piVar1) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)this + 0x10) = piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  local_18 = 0;
  local_14 = (void *)0x0;
  local_10 = 0;
  FUN_0068d5a0(&local_18,(byte *)*puVar3,0xb1b104,0);
  iVar2 = *(int *)((int)this + 0x10);
  *(ulong *)(iVar2 + 8) = local_18;
  *(void **)(iVar2 + 0xc) = local_14;
  *(undefined4 *)(iVar2 + 0x10) = local_10;
  iVar2 = *(int *)((int)this + 0xc);
  if (*(undefined1 **)(iVar2 + 0x1d8) != *(undefined1 **)(iVar2 + 0x1dc)) {
    **(undefined1 **)(iVar2 + 0x1d8) = 0;
    *(undefined4 *)(iVar2 + 0x1dc) = *(undefined4 *)(iVar2 + 0x1d8);
  }
  (**(code **)(**(int **)((int)this + 4) + 0x90))((void *)(*(int *)((int)this + 4)), this,"endList");
  ExceptionList = local_14;
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006a3bd0 @ 0x006a3bd0 (SporeApp(V2).c:378366) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_006a3bd0_ghidra(undefined4 *param_1)
{
  extern uint LAB_012177f8();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012177f8;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if ((int *)param_1[4] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  local_4 = 0xffffffff;
  FUN_0083c7c0(param_1);
  ExceptionList = pvStack_c;
  return;
}

// FUN_006a3ce0 @ 0x006a3ce0 (SporeApp(V2).c:378389) [vcall_this]
void FUN_006a3ce0(void *this, void *param_1)
{
  FUN_00838320(param_1,0);
  *(undefined1 *)(*(int *)((int)this + 0x30) + 0x1e8) = 1;
  (**(code **)(**(int **)((int)this + 4) + 0x8c))((void *)(*(int *)((int)this + 4)), this);
  return;
}

// FUN_006a3d30 @ 0x006a3d30 (SporeApp(V2).c:378400)
undefined4 * FUN_006a3d30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006a3bd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006a3dd0 @ 0x006a3dd0 (SporeApp(V2).c:378412) [code_label, regvars, vcall_this]
void FUN_006a3dd0(void *this, int *param_1)
{
  extern uint LAB_012146f8();
  short sVar1;
  int iVar2;
  int *this_00;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  this_00 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012146f8;
  local_c = ExceptionList;
  if (param_1 != (int *)0x0) {
    ExceptionList = &local_c;
    cVar3 = (**(code **)(*param_1 + 0x1c))((void *)(param_1), 0xb2cccb);
    if (cVar3 == '\0') {
      if (this_00[0xc] != 0) {
        FUN_006a1710(this_00,(int *)0x0);
      }
    }
    else {
      puVar4 = (undefined4 *)(**(code **)(*this_00 + 0x28))((void *)(this_00), 0xb2cccb);
      sVar1 = *(short *)((int)puVar4 + 0x12);
      if ((sVar1 == 0x20) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
          piVar5 = (int *)(-(uint)(sVar1 != 0) & (uint)puVar4);
        }
        else {
          piVar5 = (int *)*puVar4;
        }
      }
      else {
        piVar5 = (int *)FUN_006bb640();
      }
      iVar6 = piVar5[2];
      if (iVar6 == 0) {
        iVar6 = this_00[4];
      }
      iVar2 = this_00[0xc];
      if ((((iVar2 == 0) || (*piVar5 != *(int *)(iVar2 + 8))) ||
          (*(undefined **)(iVar2 + 0xc) != &DAT_00b1b104)) || (iVar6 != *(int *)(iVar2 + 0x10))) {
        param_1 = (int *)0x0;
        uStack_4 = 0;
        cVar3 = (**(code **)(*(int *)this + 0x2c))((void *)(this), *piVar5,iVar6,&param_1);
        if (cVar3 != '\0') {
          FUN_006a1710(this_00,param_1);
        }
        uStack_4 = 0xffffffff;
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 4))((void *)(param_1));
          ExceptionList = local_c;
          return;
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}

// FUN_006a3f00 @ 0x006a3f00 (SporeApp(V2).c:378480) [ci_lift, frame, regvars, stackref, vcall_this]
bool FUN_006a3f00_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  undefined1 uVar1;
  int *piVar2;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = param_1;
  if (*(char *)(param_1 + 0x1c) != '\0') {
    piVar2 = (int *)sym_1_find_5c3d00((void *)(param_1 + 0x20),&local_4,(uint *)&stack0x00000004);
    return *piVar2 != param_1 + 0x24;
  }
                    // WARNING: Could not recover jumptable at 0x006a3f3a. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (**(code **)(*(int *)(param_1 + 0x3c) + 0x1c))((void *)(param_1 + 0x3c));
  return (bool)uVar1;
}
#undef local_4

// FUN_006a3f40 @ 0x006a3f40 (SporeApp(V2).c:378500)
undefined4 * FUN_006a3f40(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  *(undefined4 *)((int)this + 0x10) = *param_2;
  return this;
}

// FUN_006a3fa0 @ 0x006a3fa0 (SporeApp(V2).c:378527)
void * FUN_006a3fa0(void *this, void *param_1)
{
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  FUN_0093dd80(this,0x38,0,param_1,0x38,1);
  return this;
}

// FUN_006a3fd0 @ 0x006a3fd0 (SporeApp(V2).c:378539)
void FUN_006a3fd0(void *this, uint param_1)
{
  byte bVar1;
  undefined4 *puVar2;
  size_t _Size;
  void *_Dst;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,&DAT_013ebc58,0);
  memset(_Dst,0,_Size);
  uVar4 = 0;
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        pbVar5 = (byte *)*puVar2;
        uVar3 = 0x811c9dc5;
        bVar1 = *pbVar5;
        while (bVar1 != 0) {
          pbVar5 = pbVar5 + 1;
          uVar3 = uVar3 * 0x1000193 ^ (uint)bVar1;
          bVar1 = *pbVar5;
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar4 * 4) = puVar2[5];
        puVar2[5] = *(undefined4 *)((int)_Dst + (uVar3 % param_1) * 4);
        *(undefined4 **)((int)_Dst + (uVar3 % param_1) * 4) = puVar2;
        puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 8));
  }
  if (*(uint *)((int)this + 8) < 2) {
    *(void **)((int)this + 4) = _Dst;
    *(uint *)((int)this + 8) = param_1;
    return;
  }
  FUN_00f47380(*(int *)((int)this + 4));
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_006a40a0 @ 0x006a40a0 (SporeApp(V2).c:378588)
int * FUN_006a40a0(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 8,&DAT_013ebc58,0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1 + param_1 * 8;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_006a4100 @ 0x006a4100 (SporeApp(V2).c:378608)
void FUN_006a4100(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      param_1[2] = param_3[2];
    }
    param_1 = param_1 + 3;
  }
  return;
}

// FUN_006a4130 @ 0x006a4130 (SporeApp(V2).c:378624)
int * FUN_006a4130(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x38,&DAT_013ebc58,0);
  }
  *(int *)this = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)((int)this + 8) = iVar1 + param_1 * 0x38;
  return this;
}

// FUN_006a4190 @ 0x006a4190 (SporeApp(V2).c:378643) [ci_lift, code_label, frame, regvars]
uint FUN_006a4190_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  uint uVar1;
#define local_1c GHIDRA_FVAR(byte *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  local_1c = &_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = &DAT_01667bad;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_0083d240(param_1,'(');
  FUN_0083dc00(param_1,&local_1c);
  FUN_0083d240(param_1,')');
  uVar1 = EA_Hash_FNV1_String8(local_1c,0x811c9dc5,1);
  if ((1 < (int)local_14 - (int)local_1c) && (local_1c != (byte *)0x0)) {
    FUN_00f47380((int)local_1c);
  }
  ExceptionList = local_c;
  return uVar1;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006a4240 @ 0x006a4240 (SporeApp(V2).c:378674) [frame, vcall_this]
// upstream: SP::cPropertyManager::HasPropertyList (source_names.txt)
bool SP_cPropertyManager_HasPropertyList(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x20);
  undefined1 uVar1;
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_1c = param_1;
  local_18 = param_2;
  FUN_0041fb20((void *)((int)this + 0x74),local_14,&local_1c);
  if (local_14[0] != *(int *)(*(int *)((int)this + 0x78) + *(int *)((int)this + 0x7c) * 4)) {
    return *(int *)(local_14[0] + 8) != 0;
  }
  local_8 = &DAT_00b1b104;
  local_4 = param_2;
  local_c = param_1;
  uVar1 = (**(code **)(**(int **)((int)this + 0x18) + 0xc))((void *)(*(int *)((int)this + 0x18)), &local_c,0,0,0,0,0);
  return (bool)uVar1;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_006a42d0 @ 0x006a42d0 (SporeApp(V2).c:378700) [frame]
uint FUN_006a42d0(void *this, int param_1, uint *param_2)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int *piVar2;
  int iVar3;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FARR(int *, [2], 0x10)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  piVar2 = *(int **)((int)this + 0x7c);
  local_8 = *(int **)(*(int *)((int)this + 0x78) + (int)piVar2 * 4);
  iVar3 = 0;
  if (0 < param_1) {
    do {
      local_18 = *param_2;
      local_14 = param_2[2];
      FUN_0041fb20((void *)((int)this + 0x74),local_10,&local_18);
      piVar2 = local_10[0];
      if ((local_10[0] != local_8) && (piVar2 = (int *)local_10[0][2], piVar2 != (int *)0x0)) {
        piVar2 = piVar2 + 1;
        LOCK();
        iVar1 = *piVar2;
        *piVar2 = *piVar2;
        UNLOCK();
        if (1 < (iVar1 >> 1) + -1) {
          return CONCAT31((int3)((uint)piVar2 >> 8),1);
        }
      }
      iVar3 = iVar3 + 1;
      param_2 = param_2 + 3;
    } while (iVar3 < param_1);
  }
  return (uint)piVar2 & 0xffffff00;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_8

// FUN_006a4360 @ 0x006a4360 (SporeApp(V2).c:378739)
void FUN_006a4360(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((1 < *(int *)(param_1 + 0xc) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_006a4380 @ 0x006a4380 (SporeApp(V2).c:378753) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_006a4380_ghidra(void *this, char *param_1)
{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  return (undefined4)FUN_00454cb0(this,param_1,pcVar2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006a43b0 @ 0x006a43b0 (SporeApp(V2).c:378770) [ci_lift, vcall_unknown_this]
int FUN_006a43b0_ghidra(void *this, uint *param_1)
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
      if ((*param_1 == *puVar2) && (param_1[1] == puVar2[1])) break;
      puVar4 = puVar2 + 4;
    } while (puVar2[4] != 0);
    uVar3 = *puVar4;
    while (((uVar3 != 0 && (puVar2 = (uint *)*puVar4, *param_1 == *puVar2)) &&
           (param_1[1] == puVar2[1]))) {
      *puVar4 = puVar2[4];
      if ((int *)puVar2[2] != (int *)0x0) {
        (**(code **)(*(int *)puVar2[2] + 4))();
      }
      FUN_00f47380((int)puVar2);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      uVar3 = *puVar4;
    }
  }
  return iVar1 - *(int *)((int)this + 0xc);
}

// FUN_006a4450 @ 0x006a4450 (SporeApp(V2).c:378804) [vcall_this]
int * FUN_006a4450(void *this, int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0x10);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 == param_2) {
    *param_3 = *(int *)(iVar1 + 0x10);
  }
  else {
    for (iVar2 = *(int *)(iVar1 + 0x10); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 0x10)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
  }
  if (*(int **)(param_2 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_2 + 8) + 4))((void *)(*(int *)(param_2 + 8)));
  }
  FUN_00f47380(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_006a44d0 @ 0x006a44d0 (SporeApp(V2).c:378838) [frame]
int * FUN_006a44d0(void *this, int param_1)
{
  GHIDRA_FRAME(0x208);
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
#define local_208 GHIDRA_FARR(undefined4, [2], 0x208)
#define local_200 GHIDRA_FVAR(undefined2, 0x200)
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x208,&DAT_013ebc58,0);
  }
  iVar3 = param_1 * 0x208;
  *(undefined4 **)((int)this + 8) = puVar1 + param_1 * 0x82;
  local_208[0] = 0xffffffff;
  local_208[1] = 0xffffffff;
  *(undefined4 **)this = puVar1;
  *(undefined4 **)((int)this + 4) = puVar1;
  local_200 = 0;
  for (; param_1 != 0; param_1 = param_1 + -1) {
    if (puVar1 != (undefined4 *)0x0) {
      puVar4 = local_208;
      puVar5 = puVar1;
      for (iVar2 = 0x82; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    puVar1 = puVar1 + 0x82;
  }
  *(int *)((int)this + 4) = *(int *)this + iVar3;
  return this;
}
#undef local_208
#undef local_200

// FUN_006a4580 @ 0x006a4580 (SporeApp(V2).c:378880)
int * FUN_006a4580(void *this, int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0xc,&DAT_013ebc58,0);
  }
  iVar1 = param_1 * 0xc;
  *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 3;
  *(undefined4 **)this = puVar2;
  *(undefined4 **)((int)this + 4) = puVar2;
  for (; param_1 != 0; param_1 = param_1 + -1) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
    }
    puVar2 = puVar2 + 3;
  }
  *(int *)((int)this + 4) = *(int *)this + iVar1;
  return this;
}

// FUN_006a4600 @ 0x006a4600 (SporeApp(V2).c:378910) [ci_lift]
int * FUN_006a4600_ghidra(void *this, int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_006a40a0(this,param_1);
  puVar1 = *(undefined4 **)this;
  for (iVar2 = param_1; iVar2 != 0; iVar2 = iVar2 + -1) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_8;
      puVar1[1] = local_4;
    }
    puVar1 = puVar1 + 2;
  }
  *(int *)((int)this + 4) = *(int *)this + param_1 * 8;
  return this;
}

// FUN_006a4660 @ 0x006a4660 (SporeApp(V2).c:378933) [ci_lift, frame]
int * FUN_006a4660_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  FUN_007c7a40(this,param_1);
  FUN_0047cae0(*(undefined4 **)this,param_1,local_10);
  *(int *)((int)this + 4) = param_1 * 0x10 + *(int *)this;
  return this;
}
#undef local_10

// FUN_006a46a0 @ 0x006a46a0 (SporeApp(V2).c:378946)
int * FUN_006a46a0(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0xc,&DAT_013ebc58,0);
  }
  puVar1 = puVar2 + param_1 * 3;
  *(undefined4 **)this = puVar2;
  *(undefined4 **)((int)this + 4) = puVar2;
  *(undefined4 **)((int)this + 8) = puVar1;
  for (; param_1 != 0; param_1 = param_1 + -1) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = local_c;
      puVar2[1] = local_8;
      puVar2[2] = local_4;
    }
    puVar2 = puVar2 + 3;
  }
  *(undefined4 **)((int)this + 4) = puVar1;
  return this;
}

// FUN_006a4730 @ 0x006a4730 (SporeApp(V2).c:378979) [ci_lift, frame]
int * FUN_006a4730_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  FUN_007c7a40(this,param_1);
  FUN_00b11580(*(int *)this,param_1,local_10);
  *(int *)((int)this + 4) = param_1 * 0x10 + *(int *)this;
  return this;
}
#undef local_10

// FUN_006a4770 @ 0x006a4770 (SporeApp(V2).c:378992) [frame]
int * FUN_006a4770(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  void *pvVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = (void *)DoAllocateBuckets_e68c90(param_1 * 0x18,&DAT_013ebc58,0);
  }
  *(void **)((int)this + 8) = (void *)(param_1 * 0x18 + (int)pvVar1);
  local_18 = 0x7f7fffff;
  local_14 = 0x7f7fffff;
  local_10 = 0x7f7fffff;
  local_c = 0xff7fffff;
  local_8 = 0xff7fffff;
  local_4 = 0xff7fffff;
  *(void **)this = pvVar1;
  *(void **)((int)this + 4) = pvVar1;
  FUN_00511990(pvVar1,param_1,&local_18);
  *(int *)((int)this + 4) = *(int *)this + param_1 * 0x18;
  return this;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_006a4850 @ 0x006a4850 (SporeApp(V2).c:379025) [code_label, regvars]
void * FUN_006a4850(undefined4 *param_1)
{
  extern uint LAB_0120f721();
  void *this;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)DoAllocateBuckets_e68c90(0x18,&DAT_013ebc58,0);
  local_4 = 0;
  if (this != (void *)0x0) {
    FUN_009fc440(this,param_1);
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_006a48d0 @ 0x006a48d0 (SporeApp(V2).c:379049) [code_label, regvars]
void * FUN_006a48d0(undefined4 *param_1)
{
  extern uint LAB_0120f721();
  void *this;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)DoAllocateBuckets_e68c90(0x18,&DAT_013ebc58,0);
  local_4 = 0;
  if (this != (void *)0x0) {
    FUN_00b20b90(this,param_1);
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_006a4950 @ 0x006a4950 (SporeApp(V2).c:379073)
void FUN_006a4950(int *param_1, int *param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 4) {
    iVar1 = *param_1;
    if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_006a4990 @ 0x006a4990 (SporeApp(V2).c:379089) [code_label, frame, regvars]
uint FUN_006a4990(uint param_1, void *param_2)
{
  GHIDRA_FRAME(0x1e8);
  extern uint LAB_006a4e4b();
  extern uint LAB_0120d813();
  uint uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  void *pvVar6;
  undefined3 extraout_var;
#define local_1e1 GHIDRA_FVAR(undefined1, 0x1e1)
#define local_1e0 GHIDRA_FVAR(undefined4, 0x1e0)
#define local_1dc GHIDRA_FVAR(undefined4, 0x1dc)
#define local_1d8 GHIDRA_FVAR(undefined4, 0x1d8)
#define local_1d4 GHIDRA_FVAR(undefined4, 0x1d4)
#define local_1d0 GHIDRA_FVAR(undefined4, 0x1d0)
#define local_1cc GHIDRA_FVAR(undefined4, 0x1cc)
#define local_1c8 GHIDRA_FVAR(undefined4, 0x1c8)
#define local_1c4 GHIDRA_FVAR(undefined4, 0x1c4)
#define local_1c0 GHIDRA_FVAR(undefined4, 0x1c0)
#define local_1bc GHIDRA_FVAR(undefined *, 0x1bc)
#define local_1b8 GHIDRA_FVAR(undefined *, 0x1b8)
#define local_1b4 GHIDRA_FVAR(undefined *, 0x1b4)
#define local_1ac GHIDRA_FVAR(undefined *, 0x1ac)
#define local_1a8 GHIDRA_FVAR(undefined *, 0x1a8)
#define local_1a4 GHIDRA_FVAR(undefined2 *, 0x1a4)
#define local_19c GHIDRA_FARR(undefined4, [4], 0x19c)
#define local_18c GHIDRA_FVAR(ushort, 0x18c)
#define local_18a GHIDRA_FVAR(undefined2, 0x18a)
#define local_188 GHIDRA_FARR(undefined4, [4], 0x188)
#define local_178 GHIDRA_FVAR(ushort, 0x178)
#define local_176 GHIDRA_FVAR(undefined2, 0x176)
#define local_174 GHIDRA_FARR(undefined4, [4], 0x174)
#define local_164 GHIDRA_FVAR(ushort, 0x164)
#define local_162 GHIDRA_FVAR(undefined2, 0x162)
#define local_160 GHIDRA_FARR(undefined4, [4], 0x160)
#define local_150 GHIDRA_FVAR(ushort, 0x150)
#define local_14e GHIDRA_FVAR(undefined2, 0x14e)
#define local_14c GHIDRA_FARR(undefined4, [4], 0x14c)
#define local_13c GHIDRA_FVAR(ushort, 0x13c)
#define local_13a GHIDRA_FVAR(undefined2, 0x13a)
#define local_138 GHIDRA_FARR(undefined4, [4], 0x138)
#define local_128 GHIDRA_FVAR(ushort, 0x128)
#define local_126 GHIDRA_FVAR(undefined2, 0x126)
#define local_124 GHIDRA_FARR(undefined4, [4], 0x124)
#define local_114 GHIDRA_FVAR(ushort, 0x114)
#define local_112 GHIDRA_FVAR(undefined2, 0x112)
#define local_110 GHIDRA_FARR(undefined4, [4], 0x110)
#define local_100 GHIDRA_FVAR(ushort, 0x100)
#define local_fe GHIDRA_FVAR(undefined2, 0xfe)
#define local_fc GHIDRA_FARR(undefined4, [4], 0xfc)
#define local_ec GHIDRA_FVAR(ushort, 0xec)
#define local_ea GHIDRA_FVAR(undefined2, 0xea)
#define local_e8 GHIDRA_FARR(undefined4, [4], 0xe8)
#define local_d8 GHIDRA_FVAR(ushort, 0xd8)
#define local_d6 GHIDRA_FVAR(undefined2, 0xd6)
#define local_d4 GHIDRA_FARR(undefined4, [4], 0xd4)
#define local_c4 GHIDRA_FVAR(ushort, 0xc4)
#define local_c2 GHIDRA_FVAR(undefined2, 0xc2)
#define local_c0 GHIDRA_FARR(undefined4, [4], 0xc0)
#define local_b0 GHIDRA_FVAR(ushort, 0xb0)
#define local_ae GHIDRA_FVAR(undefined2, 0xae)
#define local_ac GHIDRA_FARR(undefined4, [4], 0xac)
#define local_9c GHIDRA_FVAR(ushort, 0x9c)
#define local_9a GHIDRA_FVAR(undefined2, 0x9a)
#define local_98 GHIDRA_FARR(undefined4, [4], 0x98)
#define local_88 GHIDRA_FVAR(ushort, 0x88)
#define local_86 GHIDRA_FVAR(undefined2, 0x86)
#define local_84 GHIDRA_FARR(undefined4, [4], 0x84)
#define local_74 GHIDRA_FVAR(ushort, 0x74)
#define local_72 GHIDRA_FVAR(undefined2, 0x72)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FARR(int, [5], 0x58)
#define local_44 GHIDRA_FARR(undefined2, [28], 0x44)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d813;
  local_c = ExceptionList;
  if (param_1 < 0x3a) {
    if (param_1 == 0x39) {
      local_70 = 0x7f7fffff;
      local_6c = 0x7f7fffff;
      local_68 = 0x7f7fffff;
      local_1e0 = 0xff7fffff;
      local_1dc = 0xff7fffff;
      local_1d8 = 0xff7fffff;
      local_64 = 0xff7fffff;
      local_60 = 0xff7fffff;
      local_5c = 0xff7fffff;
      ExceptionList = &local_c;
      if ((*(byte *)((int)param_2 + 0x10) & 4) != 0) {
        ExceptionList = &local_c;
        FUN_0093db80(param_2,'\x01');
      }
      FUN_0093dd80(param_2,0x39,0,&local_70,0x18,1);
      ExceptionList = local_c;
      return CONCAT31(extraout_var,1);
    }
    uVar1 = 0;
    switch(param_1) {
    case 1: ;
      local_1e1 = 0;
      ExceptionList = &local_c;
      puVar2 = FUN_00422e20(param_2,&local_1e1);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)puVar2 >> 8),1);
    case 9: ;
      local_1d0 = 0;
      ExceptionList = &local_c;
      puVar4 = FUN_00422eb0(param_2,&local_1d0);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)puVar4 >> 8),1);
    case 10: ;
      local_1cc = 0;
      ExceptionList = &local_c;
      puVar4 = FUN_00427fd0(param_2,&local_1cc);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)puVar4 >> 8),1);
    case 0xd: ;
      local_1d4 = 0;
      ExceptionList = &local_c;
      puVar4 = FUN_00428060(param_2,&local_1d4);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)puVar4 >> 8),1);
    case 0x12: ;
      local_1bc = &_Src_01667bac;
      local_1b8 = &_Src_01667bac;
      local_1b4 = &DAT_01667bad;
      local_4 = 0;
      ExceptionList = &local_c;
      FUN_004b5dd0(param_2,&local_1bc);
      uVar3 = FUN_00530670((int *)&local_1bc);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    case 0x13: ;
      local_1ac = &_Src_01667bac;
      local_1a8 = &_Src_01667bac;
      local_1a4 = &DAT_01667bae;
      local_4 = 1;
      ExceptionList = &local_c;
      FUN_004279d0(param_2,&local_1ac);
      uVar3 = FUN_00933960((int *)&local_1ac);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    case 0x20: ;
      local_1e0 = 0xffffffff;
      local_1dc = 0xffffffff;
      local_1d8 = 0xffffffff;
      ExceptionList = &local_c;
      puVar4 = FUN_00422f40(param_2,&local_1e0);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)puVar4 >> 8),1);
    case 0x21: ;
      local_1c8 = 0;
      local_1c4 = 0;
      local_1c0 = 0;
      ExceptionList = &local_c;
      puVar4 = FUN_006a34a0(param_2,&local_1c8);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)puVar4 >> 8),1);
    case 0x22: ;
      ExceptionList = &local_c;
      puVar4 = FUN_006b5060(local_58);
      local_4 = 2;
      FUN_006a36b0(param_2,puVar4);
      local_4 = 0xffffffff;
      SP_cString_cString(local_58);
      *(undefined2 *)((int)param_2 + 0x12) = 0x22;
      ExceptionList = local_c;
      return 1;
    case 0x30: ;
      ExceptionList = &local_c;
      puVar4 = FUN_006a3510(param_2,(undefined4 *)&DAT_016029c8);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)puVar4 >> 8),1);
    case 0x31: ;
      ExceptionList = &local_c;
      puVar4 = FUN_006a3570(param_2,&DAT_016029d0);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)puVar4 >> 8),1);
    case 0x32: ;
      ExceptionList = &local_c;
      puVar4 = FUN_006a3610(param_2,(undefined4 *)&DAT_0152f070);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)puVar4 >> 8),1);
    case 0x33: ;
      ExceptionList = &local_c;
      pvVar6 = FUN_006a35e0(param_2,&DAT_016029dc);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)pvVar6 >> 8),1);
    case 0x34: ;
      ExceptionList = &local_c;
      pvVar6 = FUN_006a3680(param_2,&DAT_0152f0d0);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)pvVar6 >> 8),1);
    case 0x38: ;
      ExceptionList = &local_c;
      puVar5 = FUN_00409930(local_44);
      pvVar6 = FUN_006a3fa0(param_2,puVar5);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)pvVar6 >> 8),1);
    }
switchD_006a49d0_caseD_2: ;
    return uVar1 & 0xffffff00;
  }
  uVar1 = param_1 + 0x7fffffff;
  switch(param_1) {
  case 0x80000001: ;
    local_72 = 0;
    local_74 = 0;
    ExceptionList = &local_c;
    FUN_0093dd80(local_84,1,0x18,(void *)0x0,1,0);
    local_4 = 3;
    FUN_00542b80(param_2,local_84);
    if ((local_74 & 4) == 0) goto LAB_006a4e4b;
    puVar4 = local_84;
    break;
  default: ;
    goto switchD_006a49d0_caseD_2;
  case 0x80000009: ;
    local_164 = 0;
    local_162 = 0;
    ExceptionList = &local_c;
    FUN_0093dd80(local_174,9,0x18,(void *)0x0,4,0);
    local_4 = 4;
    puVar4 = FUN_00542b80(param_2,local_174);
    local_4 = 0xffffffff;
    if ((local_164 & 4) != 0) {
      puVar4 = (undefined4 *)FUN_0093db80(local_174,'\0');
    }
    *(ushort *)((int)param_2 + 0x10) = *(ushort *)((int)param_2 + 0x10) | 0x80;
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)puVar4 >> 8),1);
  case 0x8000000a: ;
    local_c4 = 0;
    local_c2 = 0;
    ExceptionList = &local_c;
    FUN_0093dd80(local_d4,10,0x18,(void *)0x0,4,0);
    local_4 = 5;
    puVar4 = FUN_00542b80(param_2,local_d4);
    local_4 = 0xffffffff;
    if ((local_c4 & 4) != 0) {
      puVar4 = (undefined4 *)FUN_0093db80(local_d4,'\0');
    }
    *(ushort *)((int)param_2 + 0x10) = *(ushort *)((int)param_2 + 0x10) | 0x80;
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)puVar4 >> 8),1);
  case 0x8000000d: ;
    local_13a = 0;
    local_13c = 0;
    ExceptionList = &local_c;
    FUN_0093dd80(local_14c,0xd,0x18,(void *)0x0,4,0);
    local_4 = 6;
    FUN_00542b80(param_2,local_14c);
    if ((local_13c & 4) == 0) goto LAB_006a4e4b;
    puVar4 = local_14c;
    break;
  case 0x80000012: ;
    local_18c = 0;
    local_18a = 0;
    ExceptionList = &local_c;
    FUN_0093dd80(local_19c,0x12,0x18,(void *)0x0,0x10,0);
    local_4 = 7;
    puVar4 = FUN_00542b80(param_2,local_19c);
    local_4 = 0xffffffff;
    if ((local_18c & 4) != 0) {
      puVar4 = (undefined4 *)FUN_0093db80(local_19c,'\0');
    }
    *(ushort *)((int)param_2 + 0x10) = *(ushort *)((int)param_2 + 0x10) | 0x80;
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)puVar4 >> 8),1);
  case 0x80000013: ;
    local_114 = 0;
    local_112 = 0;
    ExceptionList = &local_c;
    FUN_0093dd80(local_124,0x13,0x18,(void *)0x0,0x10,0);
    local_4 = 8;
    puVar4 = FUN_00542b80(param_2,local_124);
    local_4 = 0xffffffff;
    if ((local_114 & 4) != 0) {
      puVar4 = (undefined4 *)FUN_0093db80(local_124,'\0');
    }
    *(ushort *)((int)param_2 + 0x10) = *(ushort *)((int)param_2 + 0x10) | 0x80;
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)puVar4 >> 8),1);
  case 0x80000020: ;
    local_ec = 0;
    local_ea = 0;
    ExceptionList = &local_c;
    FUN_0093dd80(local_fc,0x20,0x18,(void *)0x0,0xc,0);
    local_4 = 10;
    puVar4 = FUN_00542b80(param_2,local_fc);
    local_4 = 0xffffffff;
    if ((local_ec & 4) != 0) {
      puVar4 = (undefined4 *)FUN_0093db80(local_fc,'\0');
    }
    *(ushort *)((int)param_2 + 0x10) = *(ushort *)((int)param_2 + 0x10) | 0x80;
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)puVar4 >> 8),1);
  case 0x80000022: ;
    local_9a = 0;
    local_9c = 0;
    ExceptionList = &local_c;
    FUN_0093dd80(local_ac,0x22,0x18,(void *)0x0,0x14,0);
    local_4 = 9;
    FUN_00542b80(param_2,local_ac);
    if ((local_9c & 4) == 0) goto LAB_006a4e4b;
    puVar4 = local_ac;
    break;
  case 0x80000030: ;
    local_88 = 0;
    local_86 = 0;
    ExceptionList = &local_c;
    FUN_0093dd80(local_98,0x30,0x18,(void *)0x0,8,0);
    local_4 = 0xb;
    puVar4 = FUN_00542b80(param_2,local_98);
    local_4 = 0xffffffff;
    if ((local_88 & 4) != 0) {
      puVar4 = (undefined4 *)FUN_0093db80(local_98,'\0');
    }
    *(ushort *)((int)param_2 + 0x10) = *(ushort *)((int)param_2 + 0x10) | 0x80;
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)puVar4 >> 8),1);
  case 0x80000031: ;
    local_176 = 0;
    local_178 = 0;
    ExceptionList = &local_c;
    FUN_0093dd80(local_188,0x31,0x18,(void *)0x0,0xc,0);
    local_4 = 0xc;
    FUN_00542b80(param_2,local_188);
    if ((local_178 & 4) == 0) goto LAB_006a4e4b;
    puVar4 = local_188;
    break;
  case 0x80000032: ;
    local_128 = 0;
    local_126 = 0;
    ExceptionList = &local_c;
    FUN_0093dd80(local_138,0x32,0x18,(void *)0x0,0xc,0);
    local_4 = 0xe;
    puVar4 = FUN_00542b80(param_2,local_138);
    local_4 = 0xffffffff;
    if ((local_128 & 4) != 0) {
      puVar4 = (undefined4 *)FUN_0093db80(local_138,'\0');
    }
    *(ushort *)((int)param_2 + 0x10) = *(ushort *)((int)param_2 + 0x10) | 0x80;
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)puVar4 >> 8),1);
  case 0x80000033: ;
    local_150 = 0;
    local_14e = 0;
    ExceptionList = &local_c;
    FUN_0093dd80(local_160,0x33,0x18,(void *)0x0,0x10,0);
    local_4 = 0xd;
    puVar4 = FUN_00542b80(param_2,local_160);
    local_4 = 0xffffffff;
    if ((local_150 & 4) != 0) {
      puVar4 = (undefined4 *)FUN_0093db80(local_160,'\0');
    }
    *(ushort *)((int)param_2 + 0x10) = *(ushort *)((int)param_2 + 0x10) | 0x80;
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)puVar4 >> 8),1);
  case 0x80000034: ;
    local_fe = 0;
    local_100 = 0;
    ExceptionList = &local_c;
    FUN_0093dd80(local_110,0x34,0x18,(void *)0x0,0x10,0);
    local_4 = 0xf;
    FUN_00542b80(param_2,local_110);
    if ((local_100 & 4) == 0) goto LAB_006a4e4b;
    puVar4 = local_110;
    break;
  case 0x80000038: ;
    local_b0 = 0;
    local_ae = 0;
    ExceptionList = &local_c;
    FUN_0093dd80(local_c0,0x38,0x18,(void *)0x0,0x38,0);
    local_4 = 0x11;
    puVar4 = FUN_00542b80(param_2,local_c0);
    local_4 = 0xffffffff;
    if ((local_b0 & 4) != 0) {
      puVar4 = (undefined4 *)FUN_0093db80(local_c0,'\0');
    }
    *(ushort *)((int)param_2 + 0x10) = *(ushort *)((int)param_2 + 0x10) | 0x80;
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)puVar4 >> 8),1);
  case 0x80000039: ;
    local_d8 = 0;
    local_d6 = 0;
    ExceptionList = &local_c;
    FUN_0093dd80(local_e8,0x39,0x18,(void *)0x0,0x18,0);
    local_4 = 0x10;
    puVar4 = FUN_00542b80(param_2,local_e8);
    local_4 = 0xffffffff;
    if ((local_d8 & 4) != 0) {
      puVar4 = (undefined4 *)FUN_0093db80(local_e8,'\0');
    }
    *(ushort *)((int)param_2 + 0x10) = *(ushort *)((int)param_2 + 0x10) | 0x80;
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)puVar4 >> 8),1);
  }
  local_4 = 0xffffffff;
  FUN_0093db80(puVar4,'\0');
LAB_006a4e4b: ;
  *(ushort *)((int)param_2 + 0x10) = *(ushort *)((int)param_2 + 0x10) | 0x80;
  ExceptionList = local_c;
  return 1;
}
#undef local_1e1
#undef local_1e0
#undef local_1dc
#undef local_1d8
#undef local_1d4
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef local_1c4
#undef local_1c0
#undef local_1bc
#undef local_1b8
#undef local_1b4
#undef local_1ac
#undef local_1a8
#undef local_1a4
#undef local_19c
#undef local_18c
#undef local_18a
#undef local_188
#undef local_178
#undef local_176
#undef local_174
#undef local_164
#undef local_162
#undef local_160
#undef local_150
#undef local_14e
#undef local_14c
#undef local_13c
#undef local_13a
#undef local_138
#undef local_128
#undef local_126
#undef local_124
#undef local_114
#undef local_112
#undef local_110
#undef local_100
#undef local_fe
#undef local_fc
#undef local_ec
#undef local_ea
#undef local_e8
#undef local_d8
#undef local_d6
#undef local_d4
#undef local_c4
#undef local_c2
#undef local_c0
#undef local_b0
#undef local_ae
#undef local_ac
#undef local_9c
#undef local_9a
#undef local_98
#undef local_88
#undef local_86
#undef local_84
#undef local_74
#undef local_72
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_44
#undef local_c
#undef puStack_8
#undef local_4

// GetVariantTypeDescription @ 0x006a5690 (SporeApp(V2).c:379507)
void GetVariantTypeDescription(int param_1, void *param_2)
{
  char *pcVar1;
  
  switch(*(undefined2 *)(param_1 + 0x12)) {
  case 0: ;
    pcVar1 = "unknown";
    break;
  case 1: ;
    pcVar1 = (char *)&_Str2_01408a60;
    break;
  case 2: ;
    pcVar1 = "char8";
    break;
  case 3: ;
    pcVar1 = "char16";
    break;
  default: ;
    goto switchD_006a56ae_caseD_4;
  case 5: ;
    pcVar1 = &DAT_01408e4c;
    break;
  case 6: ;
    pcVar1 = "uint8";
    break;
  case 7: ;
    pcVar1 = "int16";
    break;
  case 8: ;
    pcVar1 = "uint16";
    break;
  case 9: ;
    pcVar1 = "int32";
    break;
  case 10: ;
    pcVar1 = "uint32";
    break;
  case 0xb: ;
    pcVar1 = "int64";
    break;
  case 0xc: ;
    pcVar1 = "uint64";
    break;
  case 0xd: ;
    pcVar1 = "float";
    break;
  case 0xe: ;
    pcVar1 = "double";
    break;
  case 0xf: ;
    pcVar1 = "void*";
    break;
  case 0x10: ;
    pcVar1 = &DAT_01408e0c;
    break;
  case 0x11: ;
    pcVar1 = "IUnknownRC";
    break;
  case 0x12: ;
    pcVar1 = "string8";
    break;
  case 0x13: ;
    pcVar1 = "string16";
    break;
  case 0x20: ;
    pcVar1 = &DAT_01408a1c;
    break;
  case 0x21: ;
    pcVar1 = "flags";
    break;
  case 0x22: ;
    pcVar1 = &DAT_01408a0c;
    break;
  case 0x30: ;
    pcVar1 = "vector2";
    break;
  case 0x31: ;
    pcVar1 = "vector3";
    break;
  case 0x32: ;
    pcVar1 = "colorRGB";
    break;
  case 0x33: ;
    pcVar1 = "vector4";
    break;
  case 0x34: ;
    pcVar1 = "colorRGBA";
    break;
  case 0x35: ;
    pcVar1 = "matrix2";
    break;
  case 0x36: ;
    pcVar1 = "matrix3";
    break;
  case 0x37: ;
    pcVar1 = "matrix4";
    break;
  case 0x38: ;
    pcVar1 = "transform";
    break;
  case 0x39: ;
    pcVar1 = &DAT_014089c8;
  }
  FUN_006a4380(param_2,pcVar1);
switchD_006a56ae_caseD_4: ;
  if ((*(byte *)(param_1 + 0x10) & 0x80) != 0) {
    FUN_00455d60(param_2," array","");
  }
  return;
}

// FUN_006a58a0 @ 0x006a58a0 (SporeApp(V2).c:379621) [frame, vcall_this]
// upstream: SP::cPropertyManager::HandleMessage (source_names.txt)
uint SP_cPropertyManager_HandleMessage(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = (int *)SP_MessageServer();
  if (param_1 != 0xf62ade) {
    return (uint)piVar1 & 0xffffff00;
  }
  if (*(undefined **)(param_2 + 8) == &DAT_00b1b104) {
    local_10 = *(uint *)(param_2 + 0x18);
    local_c = *(undefined4 *)(param_2 + 0x10);
    FUN_0041fb20((void *)((int)this + 0x68),&local_8,&local_10);
    if (local_8 != *(int *)(*(int *)((int)this + 0x6c) + *(int *)((int)this + 0x70) * 4)) {
      if (*(int **)(local_8 + 8) == (int *)0x0) {
        FUN_006a4450((void *)((int)this + 0x68),&local_8,local_8,local_4);
      }
      else {
        FUN_006a3dd0((void *)((int)this + -0xc),*(int **)(local_8 + 8));
      }
    }
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0xf62def,param_2,0);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1), &DAT_016af8d8,param_2,0,0);
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_006a5970 @ 0x006a5970 (SporeApp(V2).c:379654) [ci_lift, frame, regvars, stackref]
undefined4 FUN_006a5970_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_00a3b2c0((void *)(param_1 + 0xb4),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)(param_1 + 0xb8) + *(int *)(param_1 + 0xbc) * 4)) {
    return *(undefined4 *)(local_8[0] + 4);
  }
  return 0;
}
#undef local_8

// FUN_006a59b0 @ 0x006a59b0 (SporeApp(V2).c:379668) [ci_lift, frame, regvars, stackref]
undefined4 FUN_006a59b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_00a3b2c0((void *)(param_1 + 0xf4),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)(param_1 + 0xf8) + *(int *)(param_1 + 0xfc) * 4)) {
    return *(undefined4 *)(local_8[0] + 4);
  }
  return 0;
}
#undef local_8

// FUN_006a59f0 @ 0x006a59f0 (SporeApp(V2).c:379682) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_006a59f0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0120c0d8();
  undefined4 stack0xffffffe4;
  char cVar1;
  int *unaff_EDI;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120c0d8;
  pvStack_c = ExceptionList;
  local_18 = 0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  cVar1 = (**(code **)(**(int **)((int)this + 0x18) + 0x14))((void *)(*(int *)((int)this + 0x18)), param_1 + 8,&local_18);
  if (cVar1 != '\0') {
    FUN_006ad050((int)unaff_EDI);
  }
  local_18 = *(undefined4 *)(param_1 + 0x10);
  FUN_006a43b0((void *)((int)this + 0x74),(uint *)&stack0xffffffe4);
  pvStack_c = (void *)0xffffffff;
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  ExceptionList = pvStack_14;
  return;
}
#undef local_18
#undef pvStack_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006a5a90 @ 0x006a5a90 (SporeApp(V2).c:379714) [code_label, frame, regvars, vcall_this]
void FUN_006a5a90(void *this, undefined4 param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0120d828();
  int *piVar1;
  void **ppvVar2;
  char cVar3;
  int iVar4;
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120d828;
  pvStack_c = ExceptionList;
  local_28 = (int *)0x0;
  iVar4 = 0;
  local_4 = 0;
  local_18 = 0;
  local_10 = 0;
  local_14 = &DAT_00b1b104;
  ExceptionList = &pvStack_c;
  ppvVar2 = &pvStack_c;
  local_24 = this;
  if (0 < param_2) {
    do {
      ExceptionList = ppvVar2;
      piVar1 = local_28;
      local_18 = *(uint *)(param_3 + iVar4 * 4);
      if (local_28 != (int *)0x0) {
        local_28 = (int *)0x0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      cVar3 = (**(code **)(**(int **)((int)this + 0x18) + 0x14))((void *)(*(int *)((int)this + 0x18)), &local_18,&local_28);
      if (cVar3 != '\0') {
        FUN_006ad050((int)local_28);
      }
      this = local_24;
      uStack_20 = local_18;
      uStack_1c = local_10;
      FUN_006a43b0((void *)((int)local_24 + 0x74),&uStack_20);
      iVar4 = iVar4 + 1;
      ppvVar2 = ExceptionList;
    } while (iVar4 < param_2);
  }
  local_4 = 0xffffffff;
  if (local_28 != (int *)0x0) {
    (**(code **)(*local_28 + 4))((void *)(local_28));
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_28
#undef local_24
#undef uStack_20
#undef uStack_1c
#undef local_18
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006a5b80 @ 0x006a5b80 (SporeApp(V2).c:379774) [code_label, frame, regvars, vcall_this]
void FUN_006a5b80(void *this, int param_1, uint *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_012187d8();
  int *piVar1;
  void *pvVar2;
  char cVar3;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_012187d8;
  pvStack_c = ExceptionList;
  local_1c = (int *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  local_18 = this;
  if (0 < param_1) {
    ExceptionList = &pvStack_c;
    do {
      pvVar2 = local_18;
      piVar1 = local_1c;
      if (local_1c != (int *)0x0) {
        local_1c = (int *)0x0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      cVar3 = (**(code **)(**(int **)((int)pvVar2 + 0x18) + 0x14))((void *)(*(int *)((int)pvVar2 + 0x18)), param_2,&local_1c);
      if (cVar3 != '\0') {
        FUN_006ad050((int)local_1c);
      }
      uStack_14 = *param_2;
      uStack_10 = param_2[2];
      FUN_006a43b0((void *)((int)this + 0x74),&uStack_14);
      param_2 = param_2 + 3;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  local_4 = 0xffffffff;
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))((void *)(local_1c));
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_1c
#undef local_18
#undef uStack_14
#undef uStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006a5c50 @ 0x006a5c50 (SporeApp(V2).c:379824) [frame]
void FUN_006a5c50(void *this, undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  void *pvVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  pbVar7 = (byte *)*param_2;
  uVar9 = 0x811c9dc5;
  bVar2 = *pbVar7;
  while (bVar2 != 0) {
    pbVar7 = pbVar7 + 1;
    uVar9 = uVar9 * 0x1000193 ^ (uint)bVar2;
    bVar2 = *pbVar7;
  }
  uVar8 = uVar9 % *(uint *)((int)this + 8);
  piVar3 = *(int **)(*(int *)((int)this + 4) + uVar8 * 4);
  local_8 = *(int *)((int)this + 4) + uVar8 * 4;
  do {
    if (piVar3 == (int *)0x0) {
LAB_006a5cbf: ;
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      pvVar6 = FUN_006a4850(param_2);
      if ((char)local_8 != '\0') {
        uVar8 = uVar9 % local_4;
        FUN_006a3fd0(this,local_4);
      }
      iVar1 = uVar8 * 4;
      *(undefined4 *)((int)pvVar6 + 0x14) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(void **)(iVar1 + *(int *)((int)this + 4)) = pvVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = pvVar6;
      param_1[1] = iVar4 + iVar1;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    cVar5 = FUN_00554fb0(param_2,piVar3);
    if (cVar5 != '\0') {
      if (piVar3 != (int *)0x0) {
        *param_1 = piVar3;
        param_1[1] = local_8;
        *(undefined1 *)(param_1 + 2) = 0;
        return;
      }
      goto LAB_006a5cbf;
    }
    piVar3 = (int *)piVar3[5];
  } while( true );
}
#undef local_8
#undef local_4

// FUN_006a5d50 @ 0x006a5d50 (SporeApp(V2).c:379886) [frame]
void FUN_006a5d50(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar7 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar7 * 4);
  puVar4 = (uint *)*puVar1;
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      pvVar6 = FUN_006a48d0(param_2);
      if (local_8[0] != '\0') {
        uVar7 = uVar3 % local_4;
        FUN_006a3a10(this,local_4);
      }
      iVar2 = uVar7 * 4;
      *(undefined4 *)((int)pvVar6 + 0x14) = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(void **)(iVar2 + *(int *)((int)this + 4)) = pvVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = pvVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar2;
      return;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = (uint *)puVar4[5];
  }
  *param_1 = puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_006a5e10 @ 0x006a5e10 (SporeApp(V2).c:379933) [ci_lift, code_label, frame, regvars]
int * FUN_006a5e10_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120d850();
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d850;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_007c7a40(this,param_1);
  local_1c = &_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = &DAT_01667bad;
  local_4 = 1;
  FUN_00555b40(*(undefined4 **)this,param_1,&local_1c);
  *(int *)((int)this + 4) = param_1 * 0x10 + *(int *)this;
  ExceptionList = local_c;
  return this;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006a5ea0 @ 0x006a5ea0 (SporeApp(V2).c:379960) [ci_lift, frame]
int * FUN_006a5ea0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x38);
#define local_38 GHIDRA_FVAR(undefined2, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  FUN_006a4130(this,param_1);
  local_34 = DAT_016029d0;
  local_30 = DAT_016029d4;
  local_38 = 0;
  local_2c = DAT_016029d8;
  local_36 = 0;
  local_28 = 0x3f800000;
  FUN_0041cb40(local_24,&DAT_01602b10);
  FUN_0042e680(*(void **)this,param_1,&local_38);
  *(int *)((int)this + 4) = *(int *)this + param_1 * 0x38;
  return this;
}
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_006a5f40 @ 0x006a5f40 (SporeApp(V2).c:379986)
void FUN_006a5f40(void *param_1)
{
  FUN_0042a7b0(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  if (1 < *(uint *)((int)param_1 + 8)) {
    FUN_00f47380(*(int *)((int)param_1 + 4));
  }
  return;
}

// FUN_006a5fd0 @ 0x006a5fd0 (SporeApp(V2).c:379999) [frame]
// upstream: SP::cPropertyManager::GetGroupIDFromName (source_names.txt)
undefined4 SP_cPropertyManager_GetGroupIDFromName(char *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  undefined *_Dst;
  undefined *puVar4;
#define local_18 GHIDRA_FARR(uint, [2], 0x18)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  pcVar2 = param_1;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  uVar1 = ((int)pcVar3 - (int)param_1) + 1;
  if (uVar1 < 2) {
    _Dst = &_Src_01667bac;
    puVar4 = &DAT_01667bad;
  }
  else {
    _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar1,&DAT_013ebc58,0);
    puVar4 = _Dst + uVar1;
  }
  local_10 = _Dst;
  local_8 = puVar4;
  memcpy(_Dst,param_1,(int)pcVar3 - (int)param_1);
  uVar1 = local_18[0];
  local_c = _Dst + ((int)pcVar3 - (int)param_1);
  *local_c = 0;
  find_fa76b0((void *)(local_18[0] + 0xd4),local_18,(int *)&local_10);
  if ((1 < (int)puVar4 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  if (local_18[0] != *(uint *)(*(int *)(uVar1 + 0xd8) + *(int *)(uVar1 + 0xdc) * 4)) {
    *param_2 = *(undefined4 *)(local_18[0] + 0x10);
    return CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  return local_18[0] & 0xffffff00;
}
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_006a60b0 @ 0x006a60b0 (SporeApp(V2).c:380045) [ci_lift, frame, vcall_this]
char FUN_006a60b0_ghidra(void *this, uint param_1, undefined4 param_2, int *param_3)
{
  GHIDRA_FRAME(0x38);
  void *this_00;
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_2;
  local_18 = param_2;
  local_c = param_1;
  this_00 = (void *)((int)this + 0x74);
  local_8 = &DAT_00b1b104;
  cVar3 = '\0';
  local_1c = param_1;
  uStack_34 = 0x6a60f6;
  FUN_0041fb20(this_00,local_14,&local_1c);
  if (local_14[0] == *(int *)(*(int *)((int)this + 0x78) + *(int *)((int)this + 0x7c) * 4)) {
    uStack_34 = 0;
    cVar3 = (**(code **)(**(int **)((int)this + 0x18) + 0xc))((void *)(*(int *)((int)this + 0x18)), &local_c,param_3,0,0);
    if (cVar3 == '\0') {
      piVar5 = (int *)FUN_0041cd60(this_00,&uStack_34);
      piVar2 = (int *)*piVar5;
      if (piVar2 != (int *)0x0) {
        *piVar5 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    else {
      FUN_006a3dd0(this,(int *)*param_3);
      piVar2 = (int *)*param_3;
      piVar4 = (int *)FUN_0041cd60(this_00,&uStack_34);
      piVar5 = (int *)*piVar4;
      if (piVar2 != piVar5) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *piVar4 = (int)piVar2;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
          return cVar3;
        }
      }
    }
  }
  else {
    puVar1 = *(undefined4 **)(local_14[0] + 8);
    if (puVar1 != (undefined4 *)0x0) {
      *param_3 = (int)puVar1;
      (**(code **)*puVar1)((void *)(puVar1));
      return '\x01';
    }
  }
  return cVar3;
}
#undef uStack_34
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_006a61c0 @ 0x006a61c0 (SporeApp(V2).c:380112) [frame, vcall_this]
void FUN_006a61c0(void *this, int *param_1, uint param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  param_1[2] = param_2;
  param_1[3] = (int)&DAT_00b1b104;
  param_1[4] = param_3;
  FUN_006ad010(param_1);
  local_8 = param_2;
  local_4 = param_3;
  piVar2 = (int *)FUN_0041cd60((void *)((int)this + 0x74),&local_8);
  piVar1 = (int *)*piVar2;
  if (param_1 != piVar1) {
    (**(code **)*param_1)((void *)(param_1));
    *piVar2 = (int)param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_006a6240 @ 0x006a6240 (SporeApp(V2).c:380140) [frame]
undefined4 FUN_006a6240(void *this, byte *param_1, ulong *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  ulong uVar2;
  int *piVar3;
  uint3 uVar4;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar3 = (int *)((int)this + 0x168);
  FUN_00840cc0((char *)param_1,piVar3);
  iVar1 = isdigit((uint)*param_1);
  if (iVar1 != 0) {
    uVar2 = strtoul((char *)param_1,(char **)0x0,0);
    *param_2 = uVar2;
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  find_fa76b0((void *)((int)this + 0x128),local_8,piVar3);
  if (local_8[0] != *(int *)(*(int *)((int)this + 300) + *(int *)((int)this + 0x130) * 4)) {
    uVar2 = *(ulong *)(local_8[0] + 0x10);
    *param_2 = uVar2;
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  piVar3 = (int *)find_fa76b0((void *)((int)this + 0x94),local_8,piVar3);
  uVar4 = (uint3)((uint)*(int *)((int)this + 0x98) >> 8);
  if (*piVar3 != *(int *)(*(int *)((int)this + 0x98) + *(int *)((int)this + 0x9c) * 4)) {
    *param_2 = *(ulong *)(*piVar3 + 0x10);
    return CONCAT31(uVar4,1);
  }
  return (uint)uVar4 << 8;
}
#undef local_8

// FUN_006a6310 @ 0x006a6310 (SporeApp(V2).c:380174) [ci_lift]
int * FUN_006a6310_ghidra(void *this, int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_004aa350(this,param_1);
  puVar2 = *(undefined4 **)this;
  iVar1 = param_1;
  if (param_1 != 0) {
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
  }
  *(int *)((int)this + 4) = *(int *)this + param_1 * 4;
  return this;
}

// FUN_006a6340 @ 0x006a6340 (SporeApp(V2).c:380195) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_006a6340_ghidra(uint param_1, int *param_2, uint param_3, undefined4 *param_4, void *param_5)
{
  GHIDRA_FRAME(0x6b0);
  extern uint LAB_0120da0d();
  void **ppvVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  ulong *puVar6;
  void *pvVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined3 uVar12;
  ulong *puVar10;
  int iVar11;
  short *psVar13;
  undefined4 *puVar14;
  short *psVar15;
  float10 fVar16;
#define uStack_6ac GHIDRA_FVAR(undefined4, 0x6ac)
#define local_6a8 GHIDRA_FARR(ulong, [3], 0x6a8)
#define local_69c GHIDRA_FVAR(ulong *, 0x69c)
#define uStack_698 GHIDRA_FVAR(ulong, 0x698)
#define uStack_694 GHIDRA_FVAR(ulong, 0x694)
#define uStack_690 GHIDRA_FVAR(ulong, 0x690)
#define uStack_68c GHIDRA_FVAR(ulong, 0x68c)
#define uStack_688 GHIDRA_FVAR(ulong, 0x688)
#define local_684 GHIDRA_FVAR(int, 0x684)
#define local_680 GHIDRA_FVAR(int, 0x680)
#define uStack_67c GHIDRA_FVAR(undefined4, 0x67c)
#define local_678 GHIDRA_FARR(ulong *, [5], 0x678)
#define fStack_664 GHIDRA_FVAR(float, 0x664)
#define uStack_660 GHIDRA_FVAR(undefined4, 0x660)
#define local_65c GHIDRA_FVAR(ushort, 0x65c)
#define sStack_65a GHIDRA_FVAR(short, 0x65a)
#define uStack_658 GHIDRA_FVAR(ulong, 0x658)
#define uStack_654 GHIDRA_FVAR(ulong, 0x654)
#define uStack_650 GHIDRA_FVAR(ulong, 0x650)
#define fStack_64c GHIDRA_FVAR(float, 0x64c)
#define auStack_648 GHIDRA_FARR(undefined4, [12], 0x648)
#define local_618 GHIDRA_FARR(undefined4, [4], 0x618)
#define local_608 GHIDRA_FVAR(ushort, 0x608)
#define local_606 GHIDRA_FVAR(undefined2, 0x606)
#define local_604 GHIDRA_FARR(undefined4, [4], 0x604)
#define local_5f4 GHIDRA_FVAR(ushort, 0x5f4)
#define local_5f2 GHIDRA_FVAR(undefined2, 0x5f2)
#define local_5f0 GHIDRA_FARR(undefined4, [4], 0x5f0)
#define local_5e0 GHIDRA_FVAR(ushort, 0x5e0)
#define local_5de GHIDRA_FVAR(undefined2, 0x5de)
#define local_5dc GHIDRA_FARR(undefined4, [4], 0x5dc)
#define local_5cc GHIDRA_FVAR(ushort, 0x5cc)
#define local_5ca GHIDRA_FVAR(undefined2, 0x5ca)
#define local_5c8 GHIDRA_FARR(undefined4, [4], 0x5c8)
#define local_5b8 GHIDRA_FVAR(ushort, 0x5b8)
#define local_5b6 GHIDRA_FVAR(undefined2, 0x5b6)
#define local_5b4 GHIDRA_FARR(undefined4, [4], 0x5b4)
#define local_5a4 GHIDRA_FVAR(ushort, 0x5a4)
#define local_5a2 GHIDRA_FVAR(undefined2, 0x5a2)
#define local_5a0 GHIDRA_FARR(undefined4, [4], 0x5a0)
#define local_590 GHIDRA_FVAR(ushort, 0x590)
#define local_58e GHIDRA_FVAR(undefined2, 0x58e)
#define local_58c GHIDRA_FARR(undefined4, [4], 0x58c)
#define local_57c GHIDRA_FVAR(ushort, 0x57c)
#define local_57a GHIDRA_FVAR(undefined2, 0x57a)
#define local_578 GHIDRA_FARR(undefined4, [4], 0x578)
#define local_568 GHIDRA_FVAR(ushort, 0x568)
#define local_566 GHIDRA_FVAR(undefined2, 0x566)
#define local_564 GHIDRA_FARR(undefined4, [4], 0x564)
#define local_554 GHIDRA_FVAR(ushort, 0x554)
#define local_552 GHIDRA_FVAR(undefined2, 0x552)
#define local_550 GHIDRA_FARR(undefined4, [4], 0x550)
#define local_540 GHIDRA_FVAR(ushort, 0x540)
#define local_53e GHIDRA_FVAR(undefined2, 0x53e)
#define local_53c GHIDRA_FARR(undefined4, [4], 0x53c)
#define local_52c GHIDRA_FVAR(ushort, 0x52c)
#define local_52a GHIDRA_FVAR(undefined2, 0x52a)
#define local_528 GHIDRA_FARR(undefined4, [4], 0x528)
#define local_518 GHIDRA_FVAR(ushort, 0x518)
#define local_516 GHIDRA_FVAR(undefined2, 0x516)
#define local_514 GHIDRA_FARR(undefined4, [4], 0x514)
#define local_504 GHIDRA_FVAR(ushort, 0x504)
#define local_502 GHIDRA_FVAR(undefined2, 0x502)
#define local_500 GHIDRA_FARR(undefined4, [4], 0x500)
#define local_4f0 GHIDRA_FVAR(ushort, 0x4f0)
#define local_4ee GHIDRA_FVAR(undefined2, 0x4ee)
#define local_4ec GHIDRA_FARR(undefined4, [4], 0x4ec)
#define local_4dc GHIDRA_FVAR(ushort, 0x4dc)
#define local_4da GHIDRA_FVAR(undefined2, 0x4da)
#define uStack_4d8 GHIDRA_FVAR(undefined4, 0x4d8)
#define uStack_4d4 GHIDRA_FVAR(undefined4, 0x4d4)
#define uStack_4d0 GHIDRA_FVAR(undefined4, 0x4d0)
#define uStack_4cc GHIDRA_FVAR(ulong, 0x4cc)
#define uStack_4c8 GHIDRA_FVAR(ulong, 0x4c8)
#define uStack_4c4 GHIDRA_FVAR(ulong, 0x4c4)
#define local_4c0 GHIDRA_FARR(int, [2], 0x4c0)
#define local_4b8 GHIDRA_FVAR(int, 0x4b8)
#define local_4b0 GHIDRA_FARR(int, [2], 0x4b0)
#define local_4a8 GHIDRA_FVAR(int, 0x4a8)
#define local_4a0 GHIDRA_FARR(int, [4], 0x4a0)
#define local_490 GHIDRA_FARR(int, [4], 0x490)
#define local_480 GHIDRA_FARR(int, [4], 0x480)
#define local_470 GHIDRA_FARR(int, [4], 0x470)
#define local_460 GHIDRA_FARR(int, [4], 0x460)
#define local_450 GHIDRA_FARR(int, [4], 0x450)
#define local_440 GHIDRA_FARR(int, [4], 0x440)
#define local_430 GHIDRA_FARR(undefined1, [8], 0x430)
#define local_428 GHIDRA_FARR(int, [4], 0x428)
#define local_418 GHIDRA_FARR(undefined1, [8], 0x418)
#define local_410 GHIDRA_FARR(int, [4], 0x410)
#define local_400 GHIDRA_FARR(int, [4], 0x400)
#define local_3f0 GHIDRA_FARR(int, [4], 0x3f0)
#define local_3e0 GHIDRA_FARR(int, [4], 0x3e0)
#define local_3d0 GHIDRA_FARR(int, [4], 0x3d0)
#define local_3c0 GHIDRA_FARR(int, [4], 0x3c0)
#define local_3b0 GHIDRA_FARR(int, [4], 0x3b0)
#define local_3a0 GHIDRA_FARR(int, [4], 0x3a0)
#define local_390 GHIDRA_FARR(int, [4], 0x390)
#define local_380 GHIDRA_FARR(int, [4], 0x380)
#define local_370 GHIDRA_FARR(undefined1, [12], 0x370)
#define local_364 GHIDRA_FARR(undefined1, [12], 0x364)
#define local_358 GHIDRA_FARR(undefined1, [4], 0x358)
#define auStack_354 GHIDRA_FARR(undefined1, [20], 0x354)
#define local_340 GHIDRA_FARR(undefined1, [4], 0x340)
#define auStack_33c GHIDRA_FARR(undefined1, [20], 0x33c)
#define auStack_328 GHIDRA_FARR(undefined1, [12], 0x328)
#define local_31c GHIDRA_FARR(undefined1, [12], 0x31c)
#define local_310 GHIDRA_FARR(undefined1, [12], 0x310)
#define local_304 GHIDRA_FARR(undefined1, [12], 0x304)
#define local_2f8 GHIDRA_FARR(undefined1, [12], 0x2f8)
#define auStack_2ec GHIDRA_FARR(undefined1, [12], 0x2ec)
#define local_2e0 GHIDRA_FARR(undefined1, [16], 0x2e0)
#define local_2d0 GHIDRA_FARR(undefined1, [16], 0x2d0)
#define local_2c0 GHIDRA_FARR(undefined1, [16], 0x2c0)
#define local_2b0 GHIDRA_FARR(undefined1, [16], 0x2b0)
#define local_2a0 GHIDRA_FARR(int, [17], 0x2a0)
#define auStack_25c GHIDRA_FARR(undefined1, [36], 0x25c)
#define auStack_238 GHIDRA_FARR(undefined1, [36], 0x238)
#define local_214 GHIDRA_FVAR(undefined4, 0x214)
#define local_210 GHIDRA_FVAR(undefined4, 0x210)
#define local_20c GHIDRA_FVAR(undefined2, 0x20c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120da0d;
  local_c = ExceptionList;
  if (param_1 < 0x3a) {
    if (param_1 == 0x39) {
      if (param_3 == 2) {
        ExceptionList = &local_c;
        iVar8 = (**(code **)(*param_2 + 0xa8))((void *)(param_2), local_370,param_4[1]);
        uStack_6ac = *(undefined4 *)(iVar8 + 4);
        local_6a8[0] = *(ulong *)(iVar8 + 8);
        puVar9 = (undefined4 *)(**(code **)(*param_2 + 0xa8))((void *)(param_2), auStack_33c,*param_4);
        uStack_4d8 = *puVar9;
        uStack_4d4 = puVar9[1];
        uStack_4d0 = puVar9[2];
        uStack_4cc = local_6a8[0];
        uStack_4c8 = local_6a8[1];
        uStack_4c4 = local_6a8[2];
        puVar9 = FUN_00478300(param_5,&uStack_4d8);
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)puVar9 >> 8),1);
      }
      ExceptionList = &local_c;
      EA_ArgScript_cError_cError(local_470,"wrong number of arguments: %d, expecting [%d, %d]\n");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_470,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    uVar3 = 0;
    switch(param_1) {
    case 1: ;
      if (param_3 == 1) {
        ExceptionList = &local_c;
        uVar2 = (**(code **)(*param_2 + 0x94))((void *)(param_2), *param_4);
        uStack_6ac = CONCAT13(uVar2,(undefined3)uStack_6ac);
        puVar4 = FUN_00422e20(param_5,(undefined1 *)((int)&uStack_6ac + 3));
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)puVar4 >> 8),1);
      }
      ExceptionList = &local_c;
      EA_ArgScript_cError_cError(local_400,"wrong number of arguments: %d, expecting [%d, %d]\n");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_400,(ThrowInfo *)&pThrowInfo_014f9174);
    case 9: ;
      if (param_3 == 1) {
        ExceptionList = &local_c;
        uStack_660 = (**(code **)(*param_2 + 0x9c))((void *)(param_2), *param_4);
        puVar9 = FUN_00422eb0(param_5,&uStack_660);
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)puVar9 >> 8),1);
      }
      ExceptionList = &local_c;
      EA_ArgScript_cError_cError(local_3e0,"wrong number of arguments: %d, expecting [%d, %d]\n");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_3e0,(ThrowInfo *)&pThrowInfo_014f9174);
    case 10: ;
      if (param_3 == 1) {
        ExceptionList = &local_c;
        uStack_67c = (**(code **)(*param_2 + 0xa0))((void *)(param_2), *param_4);
        puVar9 = FUN_00427fd0(param_5,&uStack_67c);
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)puVar9 >> 8),1);
      }
      ExceptionList = &local_c;
      EA_ArgScript_cError_cError(local_3c0,"wrong number of arguments: %d, expecting [%d, %d]\n");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_3c0,(ThrowInfo *)&pThrowInfo_014f9174);
    case 0xd: ;
      if (param_3 == 1) {
        ExceptionList = &local_c;
        fVar16 = (float10)(**(code **)(*param_2 + 0x98))((void *)(param_2), *param_4);
        fStack_664 = (float)fVar16;
        puVar9 = FUN_00428060(param_5,&fStack_664);
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)puVar9 >> 8),1);
      }
      ExceptionList = &local_c;
      EA_ArgScript_cError_cError(local_3a0,"wrong number of arguments: %d, expecting [%d, %d]\n");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_3a0,(ThrowInfo *)&pThrowInfo_014f9174);
    case 0x12: ;
      if (param_3 == 1) {
        ExceptionList = &local_c;
        puVar9 = FUN_0057ed80(local_380,(char *)*param_4);
        local_4 = 0;
        FUN_004b5dd0(param_5,puVar9);
        uVar5 = FUN_00530670(local_380);
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      ExceptionList = &local_c;
      EA_ArgScript_cError_cError(local_480,"wrong number of arguments: %d, expecting [%d, %d]\n");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_480,(ThrowInfo *)&pThrowInfo_014f9174);
    case 0x13: ;
      if (param_3 == 1) {
        ExceptionList = &local_c;
        puVar9 = EA_ConvertToString16(local_450,(LPCWSTR)*param_4,0xffffffff);
        local_4 = 1;
        FUN_004279d0(param_5,puVar9);
        uVar5 = FUN_00933960(local_450);
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      ExceptionList = &local_c;
      EA_ArgScript_cError_cError(local_390,"wrong number of arguments: %d, expecting [%d, %d]\n");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_390,(ThrowInfo *)&pThrowInfo_014f9174);
    case 0x20: ;
      if (param_3 == 1) {
        local_6a8[0] = 0;
        local_6a8[1] = 0;
        local_6a8[2] = 0;
        ExceptionList = &local_c;
        FUN_0068d5a0(local_6a8,(byte *)*param_4,0,0);
        puVar9 = FUN_00422f40(param_5,local_6a8);
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)puVar9 >> 8),1);
      }
      ExceptionList = &local_c;
      EA_ArgScript_cError_cError(local_460,"wrong number of arguments: %d, expecting [%d, %d]\n");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_460,(ThrowInfo *)&pThrowInfo_014f9174);
    case 0x21: ;
      iVar8 = 0;
      local_6a8[0] = 0;
      local_6a8[1] = 0;
      local_6a8[2] = 0;
      ExceptionList = &local_c;
      ppvVar1 = &local_c;
      if (0 < (int)param_3) {
        do {
          ExceptionList = ppvVar1;
          uVar3 = (**(code **)(*param_2 + 0x9c))((void *)(param_2), param_4[iVar8]);
          if (uVar3 < 0x60) {
            local_6a8[uVar3 >> 5] = local_6a8[uVar3 >> 5] | 1 << ((byte)uVar3 & 0x1f);
          }
          iVar8 = iVar8 + 1;
          ppvVar1 = ExceptionList;
        } while (iVar8 < (int)param_3);
      }
      puVar9 = FUN_006a34a0(param_5,local_6a8);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)puVar9 >> 8),1);
    case 0x22: ;
      if (param_3 - 1 < 2) {
        local_6a8[0] = 0xffffffff;
        local_6a8[1] = 0xffffffff;
        local_6a8[2] = 0xffffffff;
        ExceptionList = &local_c;
        if (1 < (int)param_3) {
          ExceptionList = &local_c;
          FUN_0068d5a0(local_6a8,(byte *)param_4[1],0,0);
        }
        local_214 = 0xffffffff;
        local_210 = 0xffffffff;
        local_20c = 0;
        puVar9 = EA_ConvertToString16(local_3f0,(LPCWSTR)*param_4,0xffffffff);
        local_4 = 2;
        FUN_006b5040(local_6a8[2],local_6a8[0],*puVar9,&local_214);
        local_4 = 0xffffffff;
        FUN_00933960(local_3f0);
        local_4f0 = 0;
        local_4ee = 0;
        FUN_0093dd80(local_500,0x22,0x18,&local_214,0x208,1);
        local_4 = 3;
        puVar9 = FUN_00542b80(param_5,local_500);
        local_4 = 0xffffffff;
        if ((local_4f0 & 4) != 0) {
          puVar9 = (undefined4 *)FUN_0093db80(local_500,'\0');
        }
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)puVar9 >> 8),1);
      }
      ExceptionList = &local_c;
      EA_ArgScript_cError_cError(local_4a0,"wrong number of arguments: %d, expecting [%d, %d]\n");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_4a0,(ThrowInfo *)&pThrowInfo_014f9174);
    case 0x30: ;
      if (param_3 == 1) {
        ExceptionList = &local_c;
        puVar9 = (undefined4 *)(**(code **)(*param_2 + 0xa4))((void *)(param_2), local_430,*param_4);
        puVar9 = FUN_006a3510(param_5,puVar9);
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)puVar9 >> 8),1);
      }
      ExceptionList = &local_c;
      EA_ArgScript_cError_cError(local_440,"wrong number of arguments: %d, expecting [%d, %d]\n");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_440,(ThrowInfo *)&pThrowInfo_014f9174);
    case 0x31: ;
      if (param_3 == 1) {
        ExceptionList = &local_c;
        puVar9 = (undefined4 *)(**(code **)(*param_2 + 0xa8))((void *)(param_2), local_358,*param_4);
        puVar9 = FUN_006a3570(param_5,puVar9);
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)puVar9 >> 8),1);
      }
      ExceptionList = &local_c;
      EA_ArgScript_cError_cError(local_3b0,"wrong number of arguments: %d, expecting [%d, %d]\n");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_3b0,(ThrowInfo *)&pThrowInfo_014f9174);
    case 0x32: ;
      if (param_3 == 1) {
        ExceptionList = &local_c;
        puVar9 = (undefined4 *)(**(code **)(*param_2 + 0xb0))((void *)(param_2), local_31c,*param_4);
        puVar9 = FUN_006a3610(param_5,puVar9);
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)puVar9 >> 8),1);
      }
      ExceptionList = &local_c;
      EA_ArgScript_cError_cError(local_3d0,"wrong number of arguments: %d, expecting [%d, %d]\n");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_3d0,(ThrowInfo *)&pThrowInfo_014f9174);
    case 0x33: ;
      if (param_3 == 1) {
        ExceptionList = &local_c;
        pvVar7 = (void *)(**(code **)(*param_2 + 0xac))((void *)(param_2), local_2c0,*param_4);
        pvVar7 = FUN_006a35e0(param_5,pvVar7);
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)pvVar7 >> 8),1);
      }
      ExceptionList = &local_c;
      EA_ArgScript_cError_cError(local_428,"wrong number of arguments: %d, expecting [%d, %d]\n");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_428,(ThrowInfo *)&pThrowInfo_014f9174);
    case 0x34: ;
      if (param_3 == 1) {
        ExceptionList = &local_c;
        pvVar7 = (void *)(**(code **)(*param_2 + 0xb4))((void *)(param_2), local_2b0,*param_4);
        pvVar7 = FUN_006a3680(param_5,pvVar7);
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)pvVar7 >> 8),1);
      }
      ExceptionList = &local_c;
      EA_ArgScript_cError_cError(local_410,"wrong number of arguments: %d, expecting [%d, %d]\n");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_410,(ThrowInfo *)&pThrowInfo_014f9174);
    case 0x38: ;
      if (param_3 - 1 < 3) {
        ExceptionList = &local_c;
        FUN_00409930(&local_65c);
        puVar6 = (ulong *)(**(code **)(*param_2 + 0xa8))((void *)(param_2), local_304,*param_4);
        local_6a8[0] = *puVar6;
        local_6a8[1] = puVar6[1];
        local_6a8[2] = puVar6[2];
        local_65c = local_65c | 4;
        sStack_65a = sStack_65a + 1;
        uStack_658 = local_6a8[0];
        uStack_654 = local_6a8[1];
        uStack_650 = local_6a8[2];
        if (1 < (int)param_3) {
          fVar16 = (float10)(**(code **)(*param_2 + 0x98))((void *)(param_2), param_4[1]);
          fStack_64c = (float)fVar16;
          sStack_65a = sStack_65a + 1;
        }
        if (2 < (int)param_3) {
          puVar6 = (ulong *)(**(code **)(*param_2 + 0xa8))((void *)(param_2), auStack_2ec,param_4[2]);
          local_6a8[0] = *puVar6;
          local_6a8[1] = puVar6[1];
          local_6a8[2] = puVar6[2];
          puVar9 = FUN_005f4e80(auStack_238);
          puVar14 = auStack_648;
          for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
            *puVar14 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar14 = puVar14 + 1;
          }
          local_65c = local_65c | 2;
          sStack_65a = sStack_65a + 1;
        }
        pvVar7 = FUN_006a3fa0(param_5,&local_65c);
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)pvVar7 >> 8),1);
      }
      ExceptionList = &local_c;
      EA_ArgScript_cError_cError(local_490,"wrong number of arguments: %d, expecting [%d, %d]\n");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_490,(ThrowInfo *)&pThrowInfo_014f9174);
    }
switchD_006a6383_caseD_2: ;
    return uVar3 & 0xffffff00;
  }
  uVar3 = param_1 + 0x7fffffff;
  switch(param_1) {
  case 0x80000001: ;
    ExceptionList = &local_c;
    FUN_00686430(local_678,param_3);
    iVar8 = 0;
    local_4 = 4;
    if (0 < (int)param_3) {
      do {
        uVar2 = (**(code **)(*param_2 + 0x94))((void *)(param_2), param_4[iVar8]);
        *(undefined1 *)(iVar8 + (int)local_678[0]) = uVar2;
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)param_3);
    }
    local_5cc = 0;
    local_5ca = 0;
    FUN_0093dd80(local_5dc,1,0x18,local_678[0],1,param_3);
    GHIDRA_PART(uchar, local_4, 0) = 5;
    puVar9 = FUN_00542b80(param_5,local_5dc);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),4);
    if ((local_5cc & 4) != 0) {
      puVar9 = (undefined4 *)FUN_0093db80(local_5dc,'\0');
    }
    *(ushort *)((int)param_5 + 0x10) = *(ushort *)((int)param_5 + 0x10) | 0x80;
    if ((local_678[0] != (ulong *)0x0) && (local_678[0][-1] != 0)) {
      puVar9 = (undefined4 *)FUN_00f47380((int)local_678[0]);
    }
    goto LAB_006a6e11;
  default: ;
    goto switchD_006a6383_caseD_2;
  case 0x80000009: ;
    ExceptionList = &local_c;
    FUN_006a6310(&local_69c,param_3);
    local_4 = 6;
    if (0 < (int)param_3) {
      iVar8 = (int)local_69c - (int)param_4;
      uVar3 = param_3;
      do {
        uVar5 = (**(code **)(*param_2 + 0x9c))((void *)(param_2), *param_4);
        *(undefined4 *)((int)param_4 + iVar8) = uVar5;
        param_4 = param_4 + 1;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    puVar6 = local_69c;
    local_5a2 = 0;
    local_5a4 = 0;
    FUN_0093dd80(local_5b4,9,0x18,local_69c,4,param_3);
    GHIDRA_PART(uchar, local_4, 0) = 7;
    puVar9 = FUN_00542b80(param_5,local_5b4);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),6);
    if ((local_5a4 & 4) != 0) {
      puVar9 = local_5b4;
LAB_006a6ee4: ;
      puVar9 = (undefined4 *)FUN_0093db80(puVar9,'\0');
    }
    goto LAB_006a6eeb;
  case 0x8000000a: ;
    ExceptionList = &local_c;
    FUN_006a6310(&local_69c,param_3);
    local_4 = 8;
    if (0 < (int)param_3) {
      iVar8 = (int)local_69c - (int)param_4;
      uVar3 = param_3;
      do {
        uVar5 = (**(code **)(*param_2 + 0xa0))((void *)(param_2), *param_4);
        *(undefined4 *)((int)param_4 + iVar8) = uVar5;
        param_4 = param_4 + 1;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    puVar6 = local_69c;
    local_606 = 0;
    local_608 = 0;
    FUN_0093dd80(local_618,10,0x18,local_69c,4,param_3);
    GHIDRA_PART(uchar, local_4, 0) = 9;
    puVar9 = FUN_00542b80(param_5,local_618);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),8);
    if ((local_608 & 4) != 0) {
      puVar9 = local_618;
      goto LAB_006a6ee4;
    }
    goto LAB_006a6eeb;
  case 0x8000000d: ;
    ExceptionList = &local_c;
    FUN_006a6310(&local_69c,param_3);
    local_4 = 10;
    if (0 < (int)param_3) {
      iVar8 = (int)local_69c - (int)param_4;
      uVar3 = param_3;
      do {
        fVar16 = (float10)(**(code **)(*param_2 + 0x98))((void *)(param_2), *param_4);
        *(float *)((int)param_4 + iVar8) = (float)fVar16;
        param_4 = param_4 + 1;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    puVar6 = local_69c;
    local_58e = 0;
    local_590 = 0;
    FUN_0093dd80(local_5a0,0xd,0x18,local_69c,4,param_3);
    GHIDRA_PART(uchar, local_4, 0) = 0xb;
    puVar9 = FUN_00542b80(param_5,local_5a0);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),10);
    if ((local_590 & 4) != 0) {
      puVar9 = local_5a0;
      goto LAB_006a6ee4;
    }
    goto LAB_006a6eeb;
  case 0x80000012: ;
    ExceptionList = &local_c;
    FUN_006a5e10(&local_69c,param_3);
    iVar8 = 0;
    local_4 = 0xc;
    if (0 < (int)param_3) {
      iVar11 = 0;
      do {
        FUN_006a4380((void *)((int)local_69c + iVar11),(char *)param_4[iVar8]);
        iVar8 = iVar8 + 1;
        iVar11 = iVar11 + 0x10;
      } while (iVar8 < (int)param_3);
    }
    local_57c = 0;
    local_57a = 0;
    FUN_0093dd80(local_58c,0x12,0x18,local_69c,0x10,param_3);
    GHIDRA_PART(uchar, local_4, 0) = 0xd;
    FUN_00542b80(param_5,local_58c);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0xc);
    if ((local_57c & 4) != 0) {
      FUN_0093db80(local_58c,'\0');
    }
    *(ushort *)((int)param_5 + 0x10) = *(ushort *)((int)param_5 + 0x10) | 0x80;
    uVar5 = FUN_00553b90((int *)&local_69c);
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  case 0x80000013: ;
    ExceptionList = &local_c;
    FUN_0068a460(&local_69c,param_3);
    iVar8 = 0;
    local_4 = 0xe;
    if (0 < (int)param_3) {
      iVar11 = 0;
      do {
        puVar9 = EA_ConvertToString16(local_4b0,(LPCWSTR)param_4[iVar8],0xffffffff);
        GHIDRA_PART(uchar, local_4, 0) = 0xf;
        if (puVar9 != (undefined4 *)((int)local_69c + iVar11)) {
          FUN_00423650((undefined4 *)((int)local_69c + iVar11),(void *)*puVar9,
                       (undefined2 *)puVar9[1]);
        }
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0xe);
        if ((2 < (int)(local_4a8 - local_4b0[0] & 0xfffffffeU)) && (local_4b0[0] != 0)) {
          FUN_00f47380(local_4b0[0]);
        }
        iVar8 = iVar8 + 1;
        iVar11 = iVar11 + 0x10;
      } while (iVar8 < (int)param_3);
    }
    local_52c = 0;
    local_52a = 0;
    FUN_0093dd80(local_53c,0x13,0x18,local_69c,0x10,param_3);
    GHIDRA_PART(uchar, local_4, 0) = 0x10;
    FUN_00542b80(param_5,local_53c);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0xe);
    if ((local_52c & 4) != 0) {
      FUN_0093db80(local_53c,'\0');
    }
    *(ushort *)((int)param_5 + 0x10) = *(ushort *)((int)param_5 + 0x10) | 0x80;
    uVar5 = FUN_00553e00((int *)&local_69c);
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  case 0x80000020: ;
    ExceptionList = &local_c;
    FUN_006a4580(&local_69c,param_3);
    iVar8 = 0;
    local_4 = 0x15;
    puVar6 = local_69c;
    if (0 < (int)param_3) {
      do {
        FUN_0068d5a0(puVar6,(byte *)param_4[iVar8],0,0);
        iVar8 = iVar8 + 1;
        puVar6 = puVar6 + 3;
      } while (iVar8 < (int)param_3);
    }
    puVar6 = local_69c;
    local_5f4 = 0;
    local_5f2 = 0;
    FUN_0093dd80(local_604,0x20,0x18,local_69c,0xc,param_3);
    GHIDRA_PART(uchar, local_4, 0) = 0x16;
    puVar9 = FUN_00542b80(param_5,local_604);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x15);
    if ((local_5f4 & 4) != 0) {
      puVar9 = local_604;
      goto LAB_006a6ee4;
    }
    goto LAB_006a6eeb;
  case 0x80000022: ;
    ExceptionList = &local_c;
    FUN_006a44d0(&local_69c,param_3);
    iVar8 = 0;
    local_4 = 0x11;
    puVar6 = local_69c;
    if (0 < (int)param_3) {
      do {
        FUN_008386d0(&local_65c,(byte *)param_4[iVar8]);
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x12);
        puVar9 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(&local_65c,&local_684,1,2);
        local_6a8[0] = 0xffffffff;
        local_6a8[1] = 0xffffffff;
        local_6a8[2] = 0xffffffff;
        if (1 < local_684) {
          FUN_0068d5a0(local_6a8,(byte *)puVar9[1],0,0);
        }
        puVar9 = EA_ConvertToString16(local_4c0,(LPCWSTR)*puVar9,0xffffffff);
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x13);
        FUN_006b5040(local_6a8[2],local_6a8[0],*puVar9,puVar6);
        if ((2 < (int)(local_4b8 - local_4c0[0] & 0xfffffffeU)) && (local_4c0[0] != 0)) {
          FUN_00f47380(local_4c0[0]);
        }
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x11);
        FUN_00837fa0((int *)&local_65c);
        iVar8 = iVar8 + 1;
        puVar6 = puVar6 + 0x82;
      } while (iVar8 < (int)param_3);
    }
    puVar6 = local_69c;
    local_552 = 0;
    local_554 = 0;
    FUN_0093dd80(local_564,0x22,0x18,local_69c,0x208,param_3);
    GHIDRA_PART(uchar, local_4, 0) = 0x14;
    puVar9 = FUN_00542b80(param_5,local_564);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x11);
    if ((local_554 & 4) != 0) {
      puVar9 = local_564;
      goto LAB_006a6ee4;
    }
    goto LAB_006a6eeb;
  case 0x80000030: ;
    ExceptionList = &local_c;
    FUN_006a4600(local_678,param_3);
    iVar8 = 0;
    local_4 = 0x17;
    if (0 < (int)param_3) {
      do {
        puVar6 = (ulong *)(**(code **)(*param_2 + 0xa4))((void *)(param_2), local_418,param_4[iVar8]);
        local_678[0][iVar8 * 2] = *puVar6;
        iVar8 = iVar8 + 1;
        local_678[0][iVar8 * 2 + -1] = puVar6[1];
      } while (iVar8 < (int)param_3);
    }
    local_5de = 0;
    local_5e0 = 0;
    FUN_0093dd80(local_5f0,0x30,0x18,local_678[0],8,param_3);
    GHIDRA_PART(uchar, local_4, 0) = 0x18;
    FUN_00542b80(param_5,local_5f0);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x17);
    if ((local_5e0 & 4) != 0) {
      FUN_0093db80(local_5f0,'\0');
    }
    puVar9 = (undefined4 *)0x0;
    *(ushort *)((int)param_5 + 0x10) = *(ushort *)((int)param_5 + 0x10) | 0x80;
    break;
  case 0x80000031: ;
    ExceptionList = &local_c;
    FUN_006a46a0(&local_69c,param_3);
    iVar8 = 0;
    local_4 = 0x19;
    if (0 < (int)param_3) {
      puVar6 = local_69c + 2;
      do {
        puVar10 = (ulong *)(**(code **)(*param_2 + 0xa8))((void *)(param_2), local_2f8,param_4[iVar8]);
        puVar6[-2] = *puVar10;
        iVar8 = iVar8 + 1;
        puVar6[-1] = puVar10[1];
        *puVar6 = puVar10[2];
        puVar6 = puVar6 + 3;
      } while (iVar8 < (int)param_3);
    }
    puVar6 = local_69c;
    local_5b6 = 0;
    local_5b8 = 0;
    FUN_0093dd80(local_5c8,0x31,0x18,local_69c,0xc,param_3);
    GHIDRA_PART(uchar, local_4, 0) = 0x1a;
    FUN_00542b80(param_5,local_5c8);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x19);
    if ((local_5b8 & 4) != 0) {
      FUN_0093db80(local_5c8,'\0');
    }
    puVar9 = (undefined4 *)0x0;
    *(ushort *)((int)param_5 + 0x10) = *(ushort *)((int)param_5 + 0x10) | 0x80;
    local_678[0] = puVar6;
    break;
  case 0x80000032: ;
    ExceptionList = &local_c;
    FUN_006a46a0(&local_69c,param_3);
    iVar8 = 0;
    local_4 = 0x1d;
    if (0 < (int)param_3) {
      puVar6 = local_69c + 2;
      do {
        puVar10 = (ulong *)(**(code **)(*param_2 + 0xb0))((void *)(param_2), local_340,param_4[iVar8]);
        puVar6[-2] = *puVar10;
        iVar8 = iVar8 + 1;
        puVar6[-1] = puVar10[1];
        *puVar6 = puVar10[2];
        puVar6 = puVar6 + 3;
      } while (iVar8 < (int)param_3);
    }
    puVar6 = local_69c;
    local_53e = 0;
    local_540 = 0;
    FUN_0093dd80(local_550,0x32,0x18,local_69c,0xc,param_3);
    GHIDRA_PART(uchar, local_4, 0) = 0x1e;
    FUN_00542b80(param_5,local_550);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x1d);
    if ((local_540 & 4) != 0) {
      FUN_0093db80(local_550,'\0');
    }
    puVar9 = (undefined4 *)0x0;
    *(ushort *)((int)param_5 + 0x10) = *(ushort *)((int)param_5 + 0x10) | 0x80;
    local_678[0] = puVar6;
    break;
  case 0x80000033: ;
    ExceptionList = &local_c;
    FUN_006a4660(&local_69c,param_3);
    iVar8 = 0;
    local_4 = 0x1b;
    if (0 < (int)param_3) {
      puVar6 = local_69c + 2;
      do {
        puVar10 = (ulong *)(**(code **)(*param_2 + 0xac))((void *)(param_2), local_2e0,param_4[iVar8]);
        puVar6[-2] = *puVar10;
        iVar8 = iVar8 + 1;
        puVar6[-1] = puVar10[1];
        *puVar6 = puVar10[2];
        puVar6[1] = puVar10[3];
        puVar6 = puVar6 + 4;
      } while (iVar8 < (int)param_3);
    }
    puVar6 = local_69c;
    local_566 = 0;
    local_568 = 0;
    FUN_0093dd80(local_578,0x33,0x18,local_69c,0x10,param_3);
    GHIDRA_PART(uchar, local_4, 0) = 0x1c;
    FUN_00542b80(param_5,local_578);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x1b);
    if ((local_568 & 4) != 0) {
      FUN_0093db80(local_578,'\0');
    }
    puVar9 = (undefined4 *)0x0;
    *(ushort *)((int)param_5 + 0x10) = *(ushort *)((int)param_5 + 0x10) | 0x80;
    local_678[0] = puVar6;
    break;
  case 0x80000034: ;
    ExceptionList = &local_c;
    FUN_006a4730(&local_69c,param_3);
    iVar8 = 0;
    local_4 = 0x1f;
    if (0 < (int)param_3) {
      puVar6 = local_69c + 2;
      do {
        puVar10 = (ulong *)(**(code **)(*param_2 + 0xb4))((void *)(param_2), local_2d0,param_4[iVar8]);
        puVar6[-2] = *puVar10;
        iVar8 = iVar8 + 1;
        puVar6[-1] = puVar10[1];
        *puVar6 = puVar10[2];
        puVar6[1] = puVar10[3];
        puVar6 = puVar6 + 4;
      } while (iVar8 < (int)param_3);
    }
    puVar6 = local_69c;
    local_502 = 0;
    local_504 = 0;
    FUN_0093dd80(local_514,0x34,0x18,local_69c,0x10,param_3);
    GHIDRA_PART(uchar, local_4, 0) = 0x20;
    FUN_00542b80(param_5,local_514);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x1f);
    if ((local_504 & 4) != 0) {
      FUN_0093db80(local_514,'\0');
    }
    puVar9 = (undefined4 *)0x0;
    *(ushort *)((int)param_5 + 0x10) = *(ushort *)((int)param_5 + 0x10) | 0x80;
    local_678[0] = puVar6;
    break;
  case 0x80000038: ;
    ExceptionList = &local_c;
    FUN_006a5ea0(local_678,param_3);
    local_4 = 0x21;
    local_684 = 0;
    if (0 < (int)param_3) {
      psVar13 = (short *)((int)local_678[0] + 2);
      do {
        iVar8 = local_684;
        FUN_008386d0(&local_65c,(byte *)param_4[local_684]);
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x22);
        puVar9 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(&local_65c,&local_680,1,3);
        puVar6 = (ulong *)(**(code **)(*param_2 + 0xa8))((void *)(param_2), local_310,*puVar9);
        local_6a8[0] = *puVar6;
        local_6a8[1] = puVar6[1];
        local_6a8[2] = puVar6[2];
        psVar13[-1] = psVar13[-1] | 4;
        *psVar13 = *psVar13 + 1;
        *(ulong *)(psVar13 + 1) = local_6a8[0];
        *(ulong *)(psVar13 + 3) = local_6a8[1];
        *(ulong *)(psVar13 + 5) = local_6a8[2];
        if (1 < local_680) {
          fVar16 = (float10)(**(code **)(*param_2 + 0x98))((void *)(param_2), puVar9[1]);
          *(float *)(psVar13 + 7) = (float)fVar16;
          *psVar13 = *psVar13 + 1;
        }
        if (2 < local_680) {
          puVar9 = (undefined4 *)(**(code **)(*param_2 + 0xa8))((void *)(param_2), auStack_328,puVar9[2]);
          local_69c = (ulong *)*puVar9;
          uStack_698 = puVar9[1];
          uStack_694 = puVar9[2];
          puVar9 = FUN_005f4e80(auStack_25c);
          psVar15 = psVar13 + 9;
          for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
            *(undefined4 *)psVar15 = *puVar9;
            puVar9 = puVar9 + 1;
            psVar15 = psVar15 + 2;
          }
          psVar13[-1] = psVar13[-1] | 2;
          *psVar13 = *psVar13 + 1;
          iVar8 = local_684;
        }
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x21);
        FUN_00837fa0((int *)&local_65c);
        local_684 = iVar8 + 1;
        psVar13 = psVar13 + 0x1c;
      } while (local_684 < (int)param_3);
    }
    local_4da = 0;
    local_4dc = 0;
    FUN_0093dd80(local_4ec,0x38,0x18,local_678[0],0x38,param_3);
    GHIDRA_PART(uchar, local_4, 0) = 0x23;
    puVar9 = FUN_00542b80(param_5,local_4ec);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x21);
    puVar6 = local_678[0];
    if ((local_4dc & 4) != 0) {
      puVar9 = local_4ec;
      goto LAB_006a6ee4;
    }
LAB_006a6eeb: ;
    *(ushort *)((int)param_5 + 0x10) = *(ushort *)((int)param_5 + 0x10) | 0x80;
    local_678[0] = puVar6;
    break;
  case 0x80000039: ;
    ExceptionList = &local_c;
    FUN_006a4770(local_678,param_3);
    iVar8 = 0;
    local_4 = 0x24;
    puVar6 = local_678[0];
    if (0 < (int)param_3) {
      do {
        FUN_008386d0(local_2a0,(byte *)param_4[iVar8]);
        GHIDRA_PART(uchar, local_4, 0) = 0x25;
        puVar9 = (undefined4 *)FUN_00838320(local_2a0,2);
        iVar11 = (**(code **)(*param_2 + 0xa8))((void *)(param_2), local_364,puVar9[1]);
        uStack_6ac = *(undefined4 *)(iVar11 + 4);
        local_6a8[0] = *(ulong *)(iVar11 + 8);
        puVar9 = (undefined4 *)(**(code **)(*param_2 + 0xa8))((void *)(param_2), auStack_354,*puVar9);
        local_69c = (ulong *)*puVar9;
        uStack_698 = puVar9[1];
        uStack_694 = puVar9[2];
        uStack_690 = local_6a8[0];
        uStack_68c = local_6a8[1];
        puVar6[3] = local_6a8[0];
        uStack_688 = local_6a8[2];
        puVar6[4] = local_6a8[1];
        *puVar6 = (ulong)local_69c;
        puVar6[5] = local_6a8[2];
        puVar6[1] = uStack_698;
        puVar6[2] = uStack_694;
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x24);
        FUN_00837fa0(local_2a0);
        iVar8 = iVar8 + 1;
        puVar6 = puVar6 + 6;
      } while (iVar8 < (int)param_3);
    }
    local_518 = 0;
    local_516 = 0;
    FUN_0093dd80(local_528,0x39,0x18,local_678[0],0x18,param_3);
    GHIDRA_PART(uchar, local_4, 0) = 0x26;
    puVar9 = FUN_00542b80(param_5,local_528);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x24);
    if ((local_518 & 4) != 0) {
      puVar9 = (undefined4 *)FUN_0093db80(local_528,'\0');
    }
    *(ushort *)((int)param_5 + 0x10) = *(ushort *)((int)param_5 + 0x10) | 0x80;
  }
  if ((local_678[0] == (ulong *)0x0) || (local_678[0][-1] == 0)) {
LAB_006a6e11: ;
    uVar12 = (undefined3)((uint)puVar9 >> 8);
  }
  else {
    uVar5 = FUN_00f47380((int)local_678[0]);
    uVar12 = (undefined3)((uint)uVar5 >> 8);
  }
  ExceptionList = local_c;
  return CONCAT31(uVar12,1);
}
#undef uStack_6ac
#undef local_6a8
#undef local_69c
#undef uStack_698
#undef uStack_694
#undef uStack_690
#undef uStack_68c
#undef uStack_688
#undef local_684
#undef local_680
#undef uStack_67c
#undef local_678
#undef fStack_664
#undef uStack_660
#undef local_65c
#undef sStack_65a
#undef uStack_658
#undef uStack_654
#undef uStack_650
#undef fStack_64c
#undef auStack_648
#undef local_618
#undef local_608
#undef local_606
#undef local_604
#undef local_5f4
#undef local_5f2
#undef local_5f0
#undef local_5e0
#undef local_5de
#undef local_5dc
#undef local_5cc
#undef local_5ca
#undef local_5c8
#undef local_5b8
#undef local_5b6
#undef local_5b4
#undef local_5a4
#undef local_5a2
#undef local_5a0
#undef local_590
#undef local_58e
#undef local_58c
#undef local_57c
#undef local_57a
#undef local_578
#undef local_568
#undef local_566
#undef local_564
#undef local_554
#undef local_552
#undef local_550
#undef local_540
#undef local_53e
#undef local_53c
#undef local_52c
#undef local_52a
#undef local_528
#undef local_518
#undef local_516
#undef local_514
#undef local_504
#undef local_502
#undef local_500
#undef local_4f0
#undef local_4ee
#undef local_4ec
#undef local_4dc
#undef local_4da
#undef uStack_4d8
#undef uStack_4d4
#undef uStack_4d0
#undef uStack_4cc
#undef uStack_4c8
#undef uStack_4c4
#undef local_4c0
#undef local_4b8
#undef local_4b0
#undef local_4a8
#undef local_4a0
#undef local_490
#undef local_480
#undef local_470
#undef local_460
#undef local_450
#undef local_440
#undef local_430
#undef local_428
#undef local_418
#undef local_410
#undef local_400
#undef local_3f0
#undef local_3e0
#undef local_3d0
#undef local_3c0
#undef local_3b0
#undef local_3a0
#undef local_390
#undef local_380
#undef local_370
#undef local_364
#undef local_358
#undef auStack_354
#undef local_340
#undef auStack_33c
#undef auStack_328
#undef local_31c
#undef local_310
#undef local_304
#undef local_2f8
#undef auStack_2ec
#undef local_2e0
#undef local_2d0
#undef local_2c0
#undef local_2b0
#undef local_2a0
#undef auStack_25c
#undef auStack_238
#undef local_214
#undef local_210
#undef local_20c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006a7e40 @ 0x006a7e40 (SporeApp(V2).c:381130) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_this_arr, vcall_unknown_this]
void FUN_006a7e40_ghidra(void)
{
  GHIDRA_FRAME(0x4098);
  extern uint LAB_0120da95();
  extern undefined4 _DAT_00000000;
  undefined4 stack0xffffbf60;
  undefined4 stack0xffffbf64;
  short sVar1;
  int ****ppppiVar2;
  undefined4 *puVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int *****pppppiVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int *unaff_ESI;
  int *****pppppiVar12;
  int ****ppppiVar13;
  int *****pppppiVar14;
#define piStack_4094 GHIDRA_FVAR(int *, 0x4094)
  int ****appppiStack_4090 [2];
#define local_4088 GHIDRA_FVAR(int ****, 0x4088)
#define local_4084 GHIDRA_FVAR(int ****, 0x4084)
#define local_4080 GHIDRA_FVAR(int ***, 0x4080)
#define local_407c GHIDRA_FVAR(int ***, 0x407c)
#define pppiStack_4078 GHIDRA_FVAR(int ***, 0x4078)
#define iStack_4074 GHIDRA_FVAR(int, 0x4074)
#define uStack_4070 GHIDRA_FVAR(uint, 0x4070)
#define pppiStack_406c GHIDRA_FVAR(int ***, 0x406c)
#define pppiStack_4068 GHIDRA_FVAR(int ***, 0x4068)
#define piStack_4064 GHIDRA_FVAR(int *, 0x4064)
#define ppppiStack_4060 GHIDRA_FVAR(int ****, 0x4060)
#define local_405c GHIDRA_FVAR(int, 0x405c)
#define iStack_4058 GHIDRA_FVAR(int, 0x4058)
#define uStack_4054 GHIDRA_FVAR(undefined4, 0x4054)
#define aiStack_4048 GHIDRA_FARR(int, [2], 0x4048)
#define auStack_4040 GHIDRA_FARR(undefined1, [8], 0x4040)
#define local_4038 GHIDRA_FVAR(undefined **, 0x4038)
#define local_4034 GHIDRA_FVAR(undefined4, 0x4034)
#define local_4030 GHIDRA_FVAR(undefined4, 0x4030)
#define local_402c GHIDRA_FVAR(undefined4 *, 0x402c)
#define local_4028 GHIDRA_FVAR(undefined4 *, 0x4028)
#define ppvStack_4024 GHIDRA_FVAR(void **, 0x4024)
#define puStack_401c GHIDRA_FVAR(undefined4 *, 0x401c)
#define auStack_4014 GHIDRA_FARR(undefined4, [4096], 0x4014)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120da95;
  pvStack_c = ExceptionList;
  uStack_10 = 0x6a7e5f;
  ExceptionList = &pvStack_c;
  piVar5 = (int *)FUN_0067dcd0();
  local_405c = FUN_006abf00();
  local_4038 = &PTR_FUN_013eb898;
  local_4034 = 0xffffffff;
  local_4030 = 0xffffffff;
  local_4028 = (undefined4 *)0xffffffff;
  local_4 = 0;
  local_402c = (undefined4 *)&DAT_00b1b104;
  local_4080 = (int ***)EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  local_4088 = (int ****)&local_4088;
  local_407c = (int ***)0x0;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  local_4084 = local_4088;
  (**(code **)(*piVar5 + 0x5c))((void *)(piVar5), local_4088,0);
  puStack_401c = auStack_4014;
  local_4028 = auStack_4014;
  local_402c = auStack_4014;
  ppvStack_4024 = &pvStack_14;
  pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),2);
  pppppiVar14 = (int *****)appppiStack_4090[0];
  if ((int *****)appppiStack_4090[0] != appppiStack_4090) {
    do {
      ppppiVar13 = pppppiVar14[2];
      if ((ppppiVar13 == (int ****)0x0) ||
         (iVar6 = (*(code *)ppppiVar13[1][3])(0x226a1de), iVar6 == 0)) {
        local_405c = 0;
        iStack_4058 = 0;
        uStack_4054 = 0;
        pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),3);
        (*(code *)(*ppppiVar13)[0xc])((void *)(ppppiVar13), &local_405c,auStack_4040);
        iVar6 = (iStack_4058 - local_405c) / 0xc;
        if (0 < iVar6) {
          uStack_4070 = 0;
          iStack_4074 = iVar6;
          do {
            uVar11 = uStack_4070;
            pppppiVar8 = (int *****)0x0;
            local_4080 = *(int ****)(local_405c + uStack_4070);
            local_407c = *(int ****)(local_405c + 4 + uStack_4070);
            pppiStack_4078 = *(int ****)(local_405c + 8 + uStack_4070);
            cVar4 = (**(code **)(*piStack_4064 + 0x18))((void *)(piStack_4064), &local_4080,0);
            if (cVar4 == '\0') {
              aiStack_4048[0] = 0;
              pppppiVar12 = (int *****)0x0;
              ppppiStack_4060 = (int ****)0x0;
              GHIDRA_PART(uchar, pvStack_c, 0) = 6;
              cVar4 = (*(code *)(*ppppiVar13)[0xd])((void *)(ppppiVar13), &local_4080,&stack0xffffbf60,1,3,1,0);
              if (cVar4 != '\0') {
                puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"App/PropertyList/Preload",0);
                GHIDRA_PART(uchar, pvStack_c, 0) = 7;
                if (puVar7 != (undefined4 *)0x0) {
                  pppppiVar8 = (int *****)FUN_006a1b90(puVar7);
                }
                GHIDRA_PART(uchar, pvStack_c, 0) = 6;
                if (pppppiVar8 != (int *****)0x0) {
                  (*(code *)**pppppiVar8)((void *)(pppppiVar8));
                  pppppiVar12 = pppppiVar8;
                  ppppiStack_4060 = (int ****)pppppiVar8;
                }
                pppppiVar12[2] = (int ****)local_4080;
                pppppiVar12[3] = (int ****)local_407c;
                pppppiVar12[4] = (int ****)pppiStack_4078;
                ppppiVar2 = *pppppiVar12;
                pppiStack_406c = local_4080;
                pppiStack_4068 = pppiStack_4078;
                uVar9 = (**(code **)(_DAT_00000000 + 0x18))();
                cVar4 = (*(code *)ppppiVar2[0xf])(uVar9);
                puVar3 = local_402c;
                if (cVar4 != '\0') {
                  FUN_006ad010((int *)pppppiVar12);
                  piVar5 = (int *)FUN_0041cd60(puVar7 + 0x1d,&uStack_4070);
                  pppppiVar8 = (int *****)*piVar5;
                  if (pppppiVar12 != pppppiVar8) {
                    (*(code *)**pppppiVar12)((void *)(pppppiVar12));
                    *piVar5 = (int)pppppiVar12;
                    if (pppppiVar8 != (int *****)0x0) {
                      (*(code *)(*pppppiVar8)[1])((void *)(pppppiVar8));
                    }
                  }
                  cVar4 = (*(code *)(*pppppiVar12)[7])((void *)(pppppiVar12), 0xb2cccb);
                  puVar3 = local_402c;
                  if (cVar4 != '\0') {
                    pppppiVar14 = pppppiVar12;
                    if (local_402c < local_4028) {
                      puVar3 = local_402c + 1;
                      if (local_402c != (undefined4 *)0x0) {
                        *local_402c = pppppiVar12;
                      }
                    }
                    else {
                      FUN_00690c90(&local_4030,local_402c,(undefined4 *)&stack0xffffbf64);
                      puVar3 = local_402c;
                    }
                  }
                }
                local_402c = puVar3;
                (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI));
                uVar11 = uStack_4070;
              }
              GHIDRA_PART(uchar, pvStack_c, 0) = 5;
              if (pppppiVar12 != (int *****)0x0) {
                (*(code *)(*pppppiVar12)[1])((void *)(pppppiVar12));
              }
              pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),3);
            }
            iStack_4074 = iStack_4074 + -1;
            uStack_4070 = uVar11 + 0xc;
          } while (iStack_4074 != 0);
        }
        pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),2);
        if ((local_405c != 0) && (*(int *)(local_405c + -4) != 0)) {
          FUN_00f47380(local_405c);
        }
      }
      pppppiVar14 = (int *****)*pppppiVar14;
    } while (pppppiVar14 != appppiStack_4090);
  }
  iVar10 = (int)local_4028 - (int)local_402c >> 2;
  iVar6 = 0;
  if (0 < iVar10) {
    do {
      piVar5 = (int *)local_402c[iVar6];
      puVar7 = (undefined4 *)(**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0xb2cccb);
      sVar1 = *(short *)((int)puVar7 + 0x12);
      if ((sVar1 == 0x20) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar7 + 4) & 0x30) == 0) {
          puVar7 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar7);
        }
        else {
          puVar7 = (undefined4 *)*puVar7;
        }
      }
      else {
        puVar7 = (undefined4 *)FUN_006bb640();
      }
      ppppiVar13 = (int ****)puVar7[2];
      local_407c = (int ***)puVar7[1];
      ppppiVar2 = (int ****)*puVar7;
      if (ppppiVar13 == (int ****)0x0) {
        ppppiVar13 = (int ****)piVar5[4];
      }
      pppiStack_406c = (int ***)ppppiVar2;
      pppiStack_4068 = (int ***)ppppiVar13;
      FUN_0041fb20(piStack_4094 + 0x1d,aiStack_4048,(uint *)&pppiStack_406c);
      if (aiStack_4048[0] == *(int *)(piStack_4094[0x1e] + piStack_4094[0x1f] * 4)) {
        pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),8);
        cVar4 = (**(code **)(*piStack_4094 + 0x2c))((void *)(piStack_4094), ppppiVar2,ppppiVar13,&stack0xffffbf64);
        if (cVar4 != '\0') {
          FUN_006a1710(piVar5,(int *)0x0);
        }
        pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),2);
      }
      else {
        FUN_006a1710(piVar5,*(int **)(aiStack_4048[0] + 8));
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar10);
  }
  if ((local_402c != (undefined4 *)0x0) && (local_402c != puStack_401c)) {
    FUN_00f47380((int)local_402c);
  }
  pvStack_c = (void *)((uint)pvStack_c & 0xffffff00);
  if ((int *****)appppiStack_4090[0] != appppiStack_4090) {
    do {
      pppppiVar14 = (int *****)*appppiStack_4090[0];
      (*(code *)(*local_4088)[3])((void *)(local_4088), appppiStack_4090[0],0xc);
      appppiStack_4090[0] = (int ****)pppppiVar14;
    } while (pppppiVar14 != appppiStack_4090);
  }
  ExceptionList = pvStack_14;
  return;
}
#undef piStack_4094
#undef local_4088
#undef local_4084
#undef local_4080
#undef local_407c
#undef pppiStack_4078
#undef iStack_4074
#undef uStack_4070
#undef pppiStack_406c
#undef pppiStack_4068
#undef piStack_4064
#undef ppppiStack_4060
#undef local_405c
#undef iStack_4058
#undef uStack_4054
#undef aiStack_4048
#undef auStack_4040
#undef local_4038
#undef local_4034
#undef local_4030
#undef local_402c
#undef local_4028
#undef ppvStack_4024
#undef puStack_401c
#undef auStack_4014
#undef pvStack_14
#undef uStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006a8340 @ 0x006a8340 (SporeApp(V2).c:381360) [code_label, frame, regvars]
int FUN_006a8340(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0120daa8();
  int *piVar1;
#define local_2c GHIDRA_FARR(int, [3], 0x2c)
#define local_20 GHIDRA_FARR(int, [2], 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120daa8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  find_fa76b0(this,local_2c,param_1);
  if (local_2c[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_2c[0] + 0x10;
  }
  param_1 = (int *)0x0;
  piVar1 = FUN_006a3f40(local_20,piVar1,&param_1);
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  local_4 = 0;
  FUN_006a5c50(this,local_2c,piVar1);
  if ((1 < local_18 - local_20[0]) && (local_20[0] != 0)) {
    FUN_00f47380(local_20[0]);
  }
  ExceptionList = local_c;
  return local_2c[0] + 0x10;
}
#undef local_2c
#undef local_20
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006a8410 @ 0x006a8410 (SporeApp(V2).c:381395) [code_label, frame, regvars]
int FUN_006a8410(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_01219a00();
  uint *puVar1;
#define local_3c GHIDRA_FARR(int, [3], 0x3c)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_20 GHIDRA_FARR(undefined1, [4], 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219a00;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00a3b2c0(this,local_3c,param_1);
  if (local_3c[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_3c[0] + 4;
  }
  local_30 = &_Src_01667bac;
  local_2c = &_Src_01667bac;
  local_28 = &DAT_01667bad;
  local_4 = 0;
  puVar1 = FUN_00b209f0(local_20,param_1,&local_30);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_006a5d50(this,local_3c,puVar1);
  if ((1 < local_14 - local_1c) && (local_1c != 0)) {
    FUN_00f47380(local_1c);
  }
  ExceptionList = local_c;
  return local_3c[0] + 4;
}
#undef local_3c
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006a84f0 @ 0x006a84f0 (SporeApp(V2).c:381435)
void FUN_006a84f0(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x18) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x18,&DAT_013ebc58,0);
    }
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    FUN_00612d50(puVar1,puVar2,puVar4);
    FUN_00612a90((int)puVar1,(int)puVar2,(int)puVar4);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + ((*(int *)((int)this + 4) - iVar3) / 0x18) * 6;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 6;
  }
  return;
}

// FUN_006a85b0 @ 0x006a85b0 (SporeApp(V2).c:381467)
void FUN_006a85b0(int param_1, uint param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      piVar3 = *(int **)(param_1 + uVar4 * 4);
      while (piVar3 != (int *)0x0) {
        iVar1 = *piVar3;
        piVar2 = (int *)piVar3[5];
        if ((1 < piVar3[2] - iVar1) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        FUN_00f47380((int)piVar3);
        piVar3 = piVar2;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// FUN_006a8610 @ 0x006a8610 (SporeApp(V2).c:381497) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_006a8610_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x110);
  extern uint LAB_0120db0d();
  uint uVar1;
  char *pcVar2;
  undefined *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint *puVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  undefined **ppuVar12;
#define iStack_110 GHIDRA_FVAR(int, 0x110)
#define local_10c GHIDRA_FVAR(undefined4 *, 0x10c)
#define local_108 GHIDRA_FVAR(undefined *, 0x108)
#define local_104 GHIDRA_FVAR(undefined *, 0x104)
#define local_100 GHIDRA_FVAR(undefined2 *, 0x100)
#define local_f4 GHIDRA_FARR(uint, [5], 0xf4)
#define aiStack_e0 GHIDRA_FARR(int, [6], 0xe0)
#define local_c8 GHIDRA_FARR(int, [4], 0xc8)
#define local_b8 GHIDRA_FARR(undefined1, [20], 0xb8)
#define local_a4 GHIDRA_FARR(float, [20], 0xa4)
#define pvStack_54 GHIDRA_FVAR(void *, 0x54)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined1 *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
  
  local_44 = 0xffffffff;
  puStack_48 = &LAB_0120db0d;
  local_4c = ExceptionList;
  uVar1 = (uint)*(ushort *)((int)param_1 + 0x12);
  if ((*(byte *)(param_1 + 4) & 0x80) != 0) {
    uVar1 = uVar1 | 0x80000000;
  }
  ExceptionList = &local_4c;
  if ((undefined1 *)*param_2 != (undefined1 *)param_2[1]) {
    ExceptionList = &local_4c;
    *(undefined1 *)*param_2 = 0;
    param_2[1] = *param_2;
  }
  if (uVar1 < 0x32) {
    if (uVar1 == 0x31) {
      if ((*(short *)((int)param_1 + 0x12) != 0x31) && (*(short *)((int)param_1 + 0x12) != 0x10)) {
        FUN_006bb5e0();
      }
LAB_006a8b6b: ;
      FUN_00472fe0(param_2,"(%g, %g, %g)");
      ExceptionList = local_4c;
      return;
    }
    switch(uVar1) {
    case 0: ;
      FUN_006a4380(param_2,"unknown");
      ExceptionList = local_4c;
      return;
    case 1: ;
      pcVar2 = (char *)FUN_004e42a0(param_1);
      if (*pcVar2 == '\0') {
        FUN_006a4380(param_2,"false");
        ExceptionList = local_4c;
        return;
      }
      FUN_006a4380(param_2,"true");
      ExceptionList = local_4c;
      return;
    case 2: ;
      FUN_006a36e0(param_1);
      FUN_00472fe0(param_2,&DAT_01409004);
      ExceptionList = local_4c;
      return;
    case 3: ;
      FUN_006a3710(param_1);
      FUN_00472fe0(param_2,&DAT_01409000);
      ExceptionList = local_4c;
      return;
    default: ;
      goto switchD_006a8677_caseD_4;
    case 5: ;
      FUN_006a3740(param_1);
      FUN_00472fe0(param_2,&_Format_013fc740);
      ExceptionList = local_4c;
      return;
    case 6: ;
      FUN_006a3770(param_1);
      FUN_00472fe0(param_2,&_Format_013fc740);
      ExceptionList = local_4c;
      return;
    case 7: ;
      FUN_006a37a0(param_1);
      FUN_00472fe0(param_2,&_Format_013fc740);
      ExceptionList = local_4c;
      return;
    case 8: ;
      FUN_006a37d0(param_1);
      FUN_00472fe0(param_2,&_Format_013fc740);
      ExceptionList = local_4c;
      return;
    case 9: ;
      FUN_0041e990(param_1);
      FUN_00472fe0(param_2,&_Format_013fc740);
      ExceptionList = local_4c;
      return;
    case 10: ;
      FUN_0041ea00(param_1);
      FUN_00472fe0(param_2,&_Format_013fc740);
      ExceptionList = local_4c;
      return;
    case 0xb: ;
      FUN_006a3800(param_1);
      FUN_00472fe0(param_2,&_Format_013fc740);
      ExceptionList = local_4c;
      return;
    case 0xc: ;
      FUN_006a3830(param_1);
      FUN_00472fe0(param_2,&_Format_013fc740);
      ExceptionList = local_4c;
      return;
    case 0xd: ;
      FUN_0041ea70(param_1);
      break;
    case 0xe: ;
      FUN_006a3860(param_1);
      break;
    case 0xf: ;
    case 0x10: ;
    case 0x11: ;
      FUN_006a4380(param_2,"void");
      ExceptionList = local_4c;
      return;
    case 0x12: ;
      FUN_0060ebf0(param_1);
      FUN_00472fe0(param_2,&DAT_01408ff8);
      ExceptionList = local_4c;
      return;
    case 0x13: ;
      puVar5 = FUN_0068a4f0(param_1);
      ConvertToString8(local_c8,puVar5);
      local_44 = 0;
      FUN_00472fe0(param_2,&DAT_01408ff8);
      FUN_00530670(local_c8);
      ExceptionList = local_4c;
      return;
    case 0x20: ;
      puVar3 = FUN_006a1030(param_1);
      local_108 = &_Src_01667bac;
      local_104 = &_Src_01667bac;
      local_100 = &DAT_01667bae;
      local_44 = 1;
      piVar4 = (int *)FUN_0067dcd0();
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), puVar3,&local_108);
      FUN_00b1e4d0();
      puVar5 = ConvertToString8(aiStack_e0,&iStack_110);
      local_4c = (void *)CONCAT31(GHIDRA_PART(uint3, local_4c, 1),2);
      FUN_00579c60(param_2,puVar5);
      FUN_00530670(aiStack_e0);
      FUN_00933960(&iStack_110);
      ExceptionList = pvStack_54;
      return;
    case 0x21: ;
      puVar6 = (uint *)FUN_006a3890(param_1);
      uVar9 = 0;
      local_f4[0] = *puVar6;
      local_f4[1] = puVar6[1];
      local_f4[2] = puVar6[2];
      uVar1 = 1;
      bVar11 = true;
      do {
        if ((bVar11) && ((local_f4[uVar9 >> 5] & uVar1) != 0)) {
          FUN_00840c70(param_2,&DAT_01408ff4);
        }
        uVar9 = uVar9 + 1;
        uVar1 = uVar1 << 1 | (uint)((int)uVar1 < 0);
        bVar11 = uVar9 < 0x60;
      } while ((int)uVar9 < 0x60);
      ExceptionList = local_4c;
      return;
    case 0x22: ;
      FUN_006b5060(&local_108);
      ppuVar12 = &local_108;
      local_44 = 3;
      puVar6 = (uint *)FUN_006a1090(param_1);
      FUN_006b56d0(puVar6,ppuVar12);
      SP_cString_c_str((int)&local_108);
      FUN_00472fe0(param_2,&DAT_013ef064);
      goto LAB_006a8adf;
    case 0x30: ;
      FUN_006a0f70(param_1);
      FUN_00472fe0(param_2,"(%g, %g)");
      ExceptionList = local_4c;
      return;
    }
    FUN_00472fe0(param_2,&DAT_013fcac8);
    ExceptionList = local_4c;
    return;
  }
  if (uVar1 < 0x80000014) {
    if (uVar1 == 0x80000013) {
      if ((*(ushort *)(param_1 + 4) & 0x30) == 0) {
        uVar1 = (uint)(*(short *)((int)param_1 + 0x12) != 0);
      }
      else {
        uVar1 = param_1[2];
      }
      if (0 < (int)uVar1) {
        do {
          FUN_00840c70(param_2,"\n   %ls");
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
LAB_006a8d60: ;
      FUN_00455d60(param_2,&DAT_01408f78,&DAT_01408f7c);
      ExceptionList = local_4c;
      return;
    }
    if (uVar1 < 0x80000002) {
      if (uVar1 != 0x80000001) {
        switch(uVar1) {
        case 0x32: ;
          FUN_006a0fd0(param_1);
          goto LAB_006a8b6b;
        case 0x33: ;
          FUN_006a0fa0(param_1);
          break;
        case 0x34: ;
          FUN_006a1000(param_1);
          break;
        default: ;
          goto switchD_006a8677_caseD_4;
        case 0x38: ;
          puVar7 = (undefined2 *)FUN_006a1060(param_1);
          FUN_0040ce80(local_b8,puVar7);
          FUN_006a3920(local_f4,local_a4);
          FUN_00472fe0(param_2,"((%g, %g, %g) %g (%g, %g, %g))");
          ExceptionList = local_4c;
          return;
        case 0x39: ;
          FUN_005f2320(param_1);
          FUN_00472fe0(param_2,"(%g, %g, %g) (%g, %g, %g)");
          ExceptionList = local_4c;
          return;
        }
        FUN_00472fe0(param_2,"(%g, %g, %g, %g)");
        ExceptionList = local_4c;
        return;
      }
      uVar1 = FUN_00571ef0((int)param_1);
      local_10c = FUN_00446ff0(param_1);
      iVar10 = 0;
      if (0 < (int)uVar1) {
        do {
          FUN_00840c70(param_2,"\n   %s ");
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)uVar1);
      }
      goto LAB_006a8d60;
    }
    switch(uVar1) {
    case 0x80000009: ;
      uVar1 = FUN_00571ef0((int)param_1);
      local_10c = FUN_00446ff0(param_1);
      iVar10 = 0;
      if (0 < (int)uVar1) {
        do {
          FUN_00840c70(param_2,"\n   %d ");
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)uVar1);
      }
      break;
    case 0x8000000a: ;
      uVar1 = FUN_00571ef0((int)param_1);
      local_10c = FUN_00446ff0(param_1);
      iVar10 = 0;
      if (0 < (int)uVar1) {
        do {
          FUN_00840c70(param_2,"\n   %d ");
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)uVar1);
      }
      break;
    default: ;
      goto switchD_006a8677_caseD_4;
    case 0x8000000d: ;
      uVar1 = FUN_00571ef0((int)param_1);
      local_10c = FUN_00446ff0(param_1);
      iVar10 = 0;
      if (0 < (int)uVar1) {
        do {
          FUN_00840c70(param_2,"\n   %g ");
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)uVar1);
      }
      break;
    case 0x80000012: ;
      uVar1 = FUN_00571ef0((int)param_1);
      FUN_00446ff0(param_1);
      if (0 < (int)uVar1) {
        do {
          FUN_00840c70(param_2,"\n   %s ");
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
    }
  }
  else {
    switch(uVar1) {
    case 0x80000020: ;
      piVar4 = (int *)FUN_0067dcd0();
      local_10c = (undefined4 *)FUN_00571ef0((int)param_1);
      puVar5 = FUN_00446ff0(param_1);
      local_108 = &_Src_01667bac;
      local_104 = &_Src_01667bac;
      local_100 = &DAT_01667bae;
      local_44 = 5;
      if (0 < (int)local_10c) {
        do {
          (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), puVar5);
          FUN_00b1e4d0();
          FUN_0060c4e0(param_2,"\n   ");
          puVar8 = ConvertToString8(local_f4 + 3,&local_108);
          GHIDRA_PART(uchar, local_44, 0) = 6;
          FUN_00455d60(param_2,(undefined1 *)*puVar8,(undefined1 *)puVar8[1]);
          local_44 = CONCAT31(GHIDRA_PART(uint3, local_44, 1),5);
          if ((1 < (int)(aiStack_e0[0] - local_f4[3])) && (local_f4[3] != 0)) {
            FUN_00f47380(local_f4[3]);
          }
          FUN_005306c0(param_2,0x20);
          puVar5 = puVar5 + 3;
          local_10c = (undefined4 *)((int)local_10c - 1);
        } while (local_10c != (undefined4 *)0x0);
      }
      FUN_0060c4e0(param_2,"\nend");
      if ((int)((int)local_100 - (int)local_108 & 0xfffffffeU) < 3) {
        ExceptionList = local_4c;
        return;
      }
      if (local_108 == (undefined *)0x0) {
        ExceptionList = local_4c;
        return;
      }
      FUN_00f47380((int)local_108);
      ExceptionList = local_4c;
      return;
    default: ;
      goto switchD_006a8677_caseD_4;
    case 0x80000022: ;
      uVar1 = FUN_00571ef0((int)param_1);
      puVar5 = FUN_00446ff0(param_1);
      FUN_006b5060(&local_108);
      local_44 = 4;
      if (0 < (int)uVar1) {
        do {
          ppuVar12 = &local_108;
          puVar6 = (uint *)FUN_006a1090(puVar5);
          FUN_006b56d0(puVar6,ppuVar12);
          SP_cString_c_str((int)&local_108);
          FUN_00840c70(param_2,"\n   %ls");
          puVar5 = puVar5 + 5;
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
      FUN_0060c4e0(param_2,"\nend");
LAB_006a8adf: ;
      local_44 = 0xffffffff;
      SP_cString_cString((int *)&local_108);
      ExceptionList = local_4c;
      return;
    case 0x80000030: ;
      local_10c = (undefined4 *)FUN_00571ef0((int)param_1);
      FUN_00446ff0(param_1);
      iVar10 = 0;
      if (0 < (int)local_10c) {
        do {
          FUN_00840c70(param_2,"\n   (%g, %g) ");
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)local_10c);
      }
      break;
    case 0x80000031: ;
      uVar1 = FUN_00571ef0((int)param_1);
      FUN_00446ff0(param_1);
      if (0 < (int)uVar1) {
        do {
          FUN_00840c70(param_2,"\n   (%g, %g, %g) ");
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
      break;
    case 0x80000032: ;
      uVar1 = FUN_00571ef0((int)param_1);
      FUN_00446ff0(param_1);
      if (0 < (int)uVar1) {
        do {
          FUN_00840c70(param_2,"\n   (%g, %g, %g) ");
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
      break;
    case 0x80000033: ;
      uVar1 = FUN_00571ef0((int)param_1);
      FUN_00446ff0(param_1);
      if (0 < (int)uVar1) {
        do {
          FUN_00840c70(param_2,"\n   (%g, %g, %g, %g) ");
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
      break;
    case 0x80000034: ;
      uVar1 = FUN_00571ef0((int)param_1);
      FUN_00446ff0(param_1);
      if (0 < (int)uVar1) {
        do {
          FUN_00840c70(param_2,"\n   (%g, %g, %g, %g) ");
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
      break;
    case 0x80000038: ;
      uVar1 = FUN_00571ef0((int)param_1);
      puVar5 = FUN_00446ff0(param_1);
      if (0 < (int)uVar1) {
        puVar5 = puVar5 + 3;
        do {
          local_f4[0] = puVar5[-2];
          local_f4[1] = puVar5[-1];
          local_f4[2] = *puVar5;
          FUN_006a3920(&local_108,(float *)(puVar5 + 2));
          FUN_005f9450(param_2,"\n   ((%g, %g, %g) %g (%g, %g, %g)) ");
          puVar5 = puVar5 + 0xe;
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
      break;
    case 0x80000039: ;
      uVar1 = FUN_00571ef0((int)param_1);
      FUN_00446ff0(param_1);
      if (0 < (int)uVar1) {
        do {
          FUN_005f9450(param_2,"\n   ((%g, %g, %g) (%g, %g, %g)) ");
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
    }
  }
  FUN_0060c4e0(param_2,"\nend");
switchD_006a8677_caseD_4: ;
  ExceptionList = local_4c;
  return;
}
#undef iStack_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_f4
#undef aiStack_e0
#undef local_c8
#undef local_b8
#undef local_a4
#undef pvStack_54
#undef local_4c
#undef puStack_48
#undef local_44

// FUN_006a9470 @ 0x006a9470 (SporeApp(V2).c:381952) [ci_lift, code_label, frame, global_type_by_use, regvars, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int * *)GIMG(0x15fd918))
void FUN_006a9470_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_006a967e();
  extern uint LAB_0120db48();
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  int *unaff_EBX;
  int iVar6;
  char unaff_retaddr;
  int *piVar7;
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(uint, 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define iStack_60 GHIDRA_FVAR(int, 0x60)
#define uStack_5c GHIDRA_FVAR(ulong, 0x5c)
#define puStack_58 GHIDRA_FVAR(undefined *, 0x58)
#define puStack_54 GHIDRA_FVAR(undefined *, 0x54)
#define puStack_50 GHIDRA_FVAR(undefined *, 0x50)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined *, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined *, 0x34)
#define apuStack_30 GHIDRA_FARR(undefined *, [2], 0x30)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define aiStack_20 GHIDRA_FARR(int, [4], 0x20)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120db48;
  pvStack_c = ExceptionList;
  iVar6 = 0;
  local_70 = DAT_015fd918;
  ExceptionList = &pvStack_c;
  if (DAT_015fd918 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)*DAT_015fd918)((void *)(DAT_015fd918));
  }
  local_4 = 0;
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"list",1);
  if (puVar3 != (undefined4 *)0x0) {
    uStack_5c = 0;
    puStack_58 = (undefined *)0x0;
    puStack_54 = (undefined *)0x0;
    FUN_0068d5a0(&uStack_5c,(byte *)*puVar3,0,0);
    piVar7 = local_70;
    if (local_70 != (int *)0x0) {
      local_70 = (int *)0x0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    cVar2 = (**(code **)(**(int **)((int)this + 0x10) + 0x2c))((void *)(*(int *)((int)this + 0x10)), uStack_5c,puStack_54,&local_70);
    if (cVar2 == '\0') {
      EA_ArgScript_cError_cError((int *)apuStack_30,"no such property list!");
                    // WARNING: Subroutine does not return
      _CxxThrowException(apuStack_30,(ThrowInfo *)&pThrowInfo_014f9174);
    }
  }
  HasFlag(param_1,"ids");
  HasFlag(param_1,"desc");
  uStack_6c = 0;
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,(int *)&uStack_68,0,1);
  if (0 < (int)uStack_68) {
    uStack_6c = *puVar3;
  }
  aiStack_20[0] = 0;
  aiStack_20[1] = 0;
  aiStack_20[2] = 0;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  (**(code **)(*local_70 + 0x44))((void *)(local_70), aiStack_20);
  if ((iStack_24 != aiStack_20[0]) && (iStack_64 = aiStack_20[0] - iStack_24 >> 2, 0 < iStack_64)) {
    do {
      puVar3 = (undefined4 *)
               (**(code **)(*unaff_EBX + 0x28))((void *)(unaff_EBX), *(undefined4 *)(iStack_24 + iVar6 * 4));
      puStack_48 = &_Src_01667bac;
      puStack_44 = &_Src_01667bac;
      puStack_40 = &DAT_01667bad;
      GHIDRA_PART(uchar, pvStack_c, 0) = 2;
      GetVariantTypeDescription((int)puVar3,&puStack_48);
      puStack_58 = &_Src_01667bac;
      puStack_54 = &_Src_01667bac;
      puStack_50 = &DAT_01667bad;
      puStack_38 = &_Src_01667bac;
      puStack_34 = &_Src_01667bac;
      apuStack_30[0] = &DAT_01667bad;
      pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),4);
      FUN_006a8610(puVar3,&puStack_58);
      pcVar4 = (char *)(**(code **)(**(int **)((int)this + 0x10) + 0x1c))
                                 ((void *)(*(int *)((int)this + 0x10)), *(undefined4 *)(iStack_28 + iVar6 * 4));
      if (pcVar4 == (char *)0x0) {
        iVar1 = *(int *)((int)this + 0x10);
        uStack_68 = *(uint *)(iStack_24 + iVar6 * 4);
        FUN_00a3b2c0((void *)(iVar1 + 0x148),&iStack_60,&uStack_68);
        if ((iStack_60 != *(int *)(*(int *)(iVar1 + 0x14c) + *(int *)(iVar1 + 0x150) * 4)) &&
           (pcVar4 = *(char **)(iStack_60 + 4), pcVar4 != (char *)0x0)) goto LAB_006a967e;
LAB_006a96d3: ;
        if (local_70 == (int *)0x0) {
          piVar7 = *(int **)((int)this + 4);
          pcVar4 = "0x%08x = %s %s %s\n";
LAB_006a96f6: ;
          FUN_00841000(piVar7,pcVar4);
        }
      }
      else {
LAB_006a967e: ;
        if ((local_70 != (int *)0x0) &&
           (uVar5 = FUN_0093d5d0(pcVar4,(char *)local_70,'\0'), (char)uVar5 == '\0'))
        goto LAB_006a96d3;
        if (unaff_retaddr == '\0') {
          piVar7 = *(int **)((int)this + 4);
          pcVar4 = "%s = %s (%s) %s\n";
          goto LAB_006a96f6;
        }
        FUN_00841000(*(int **)((int)this + 4),"%s [0x%08x] = %s (%s) %s\n");
      }
      if ((1 < iStack_4c - (int)puStack_54) && (puStack_54 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_54);
      }
      puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),1);
      if ((1 < iStack_3c - (int)puStack_44) && (puStack_44 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_44);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iStack_64);
  }
  if ((iStack_24 != 0) && (*(int *)(iStack_24 + -4) != 0)) {
    FUN_00f47380(iStack_24);
  }
  puStack_8 = (undefined1 *)0xffffffff;
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
  }
  ExceptionList = pvStack_10;
  return;
}
#undef local_70
#undef uStack_6c
#undef uStack_68
#undef iStack_64
#undef iStack_60
#undef uStack_5c
#undef puStack_58
#undef puStack_54
#undef puStack_50
#undef iStack_4c
#undef puStack_48
#undef puStack_44
#undef puStack_40
#undef iStack_3c
#undef puStack_38
#undef puStack_34
#undef apuStack_30
#undef iStack_28
#undef iStack_24
#undef aiStack_20
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_006a9790 @ 0x006a9790 (SporeApp(V2).c:382098) [ci_lift, code_label, frame, global_type_by_use, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int * *)GIMG(0x15fd918))
void FUN_006a9790_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_0120db9e();
  undefined4 stack0xffffff54;
  undefined4 stack0xffffff68;
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined *puVar8;
#define local_90 GHIDRA_FVAR(undefined *, 0x90)
#define puStack_8c GHIDRA_FVAR(undefined *, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define iStack_84 GHIDRA_FVAR(int, 0x84)
#define puStack_80 GHIDRA_FVAR(undefined4 *, 0x80)
#define puStack_7c GHIDRA_FVAR(undefined *, 0x7c)
#define local_78 GHIDRA_FARR(undefined *, [2], 0x78)
#define auStack_70 GHIDRA_FARR(undefined4, [3], 0x70)
#define ppuStack_64 GHIDRA_FVAR(undefined **, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define ppuStack_5c GHIDRA_FVAR(undefined **, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define pvStack_2c GHIDRA_FVAR(void *, 0x2c)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_18 GHIDRA_FVAR(undefined1, 0x18)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = DAT_015fd918;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120db9e;
  pvStack_c = ExceptionList;
  local_10 = DAT_015fd918;
  ExceptionList = &pvStack_c;
  if (DAT_015fd918 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)*DAT_015fd918)((void *)(DAT_015fd918));
  }
  local_4 = 0;
  iVar3 = EA_ArgScript_cArguments_MainArguments(param_1,(int *)&local_90,1,0x7fffffff);
  piVar4 = (int *)PropertyManager();
  (**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  if (unaff_EBP == 0) {
    EA_ArgScript_cError_cError((int *)local_78,"no such property: %s");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_78,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  if (unaff_EBX < 2) {
    uVar6 = HasFlag(param_1,"remove");
    if ((char)uVar6 == '\0') {
      uVar6 = HasFlag(param_1,"clear");
      if ((char)uVar6 == '\0') {
        puVar5 = (undefined4 *)(**(code **)(*piVar1 + 0x28))((void *)(piVar1), unaff_EBP);
        puVar8 = &_Src_01667bac;
        GHIDRA_PART(uchar, uStack_24, 0) = 4;
        GetVariantTypeDescription((int)puVar5,&stack0xffffff54);
        puStack_80 = (undefined4 *)&_Src_01667bac;
        puStack_7c = &_Src_01667bac;
        local_78[0] = &DAT_01667bad;
        GHIDRA_PART(uchar, uStack_24, 0) = 5;
        FUN_006a8610(puVar5,&puStack_80);
        local_90 = &_Src_01667bac;
        puStack_8c = &_Src_01667bac;
        uStack_88 = &DAT_01667bad;
        uStack_24 = CONCAT31(GHIDRA_PART(uint3, uStack_24, 1),6);
        FUN_00841000(*(int **)(unaff_EBX + 4),"%s = %s (%s) %s \n");
        if ((1 < (int)local_78[0] - (int)puStack_80) && (puStack_80 != (undefined4 *)0x0)) {
          FUN_00f47380((int)puStack_80);
        }
        if ((1 < (int)&DAT_01667bad - (int)puVar8) && (puVar8 != (undefined *)0x0)) {
          FUN_00f47380((int)puVar8);
        }
        goto LAB_006a9b01;
      }
    }
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), unaff_EBP);
    pvStack_2c = (void *)0xf62def;
    LOCK();
    uStack_58 = 0;
    UNLOCK();
    ppuStack_5c = &PTR_FUN_013eb844;
    uStack_24 = 0;
    iStack_44 = piVar1[2];
    iStack_54 = piVar1[3];
    iStack_4c = piVar1[4];
    local_10 = (int *)CONCAT31(GHIDRA_PART(uint3, local_10, 1),3);
    piVar4 = (int *)SP_MessageServer();
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0xf62def,&ppuStack_5c,0);
    uStack_24 = uStack_24 & 0xffffff00;
    FUN_00421cf0(auStack_70);
  }
  else {
    piVar4 = (int *)PropertyManager();
    puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4), unaff_EBP);
    uStack_88 = (undefined *)0x0;
    FUN_00542b80(&stack0xffffff68,puVar5);
    local_10 = (int *)CONCAT31(GHIDRA_PART(uint3, local_10, 1),1);
    if (GHIDRA_PART(ushort, uStack_88, 2) == 0) {
      (**(code **)(*piVar1 + 0x20))((void *)(piVar1), unaff_ESI,&puStack_80);
      FUN_00542b80(&stack0xffffff68,puStack_80);
    }
    uVar2 = (uint)uStack_88;
    uVar7 = (uint)uStack_88 >> 0x10;
    uStack_88 = (undefined *)((uint)uStack_88 | 2);
    if ((uVar2 & 0x80) != 0) {
      uVar7 = uVar7 | 0x80000000;
    }
    uVar6 = FUN_006a6340(uVar7,*(int **)(iStack_84 + 4),unaff_EBP - 1U,(undefined4 *)(iVar3 + 4),
                         &stack0xffffff68);
    if ((char)uVar6 == '\0') {
      EA_ArgScript_cError_cError((int *)&puStack_7c,"unknown property type");
                    // WARNING: Subroutine does not return
      _CxxThrowException(&puStack_7c,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), unaff_ESI,&stack0xffffff68);
    uStack_34 = 0xf62def;
    LOCK();
    uStack_60 = 0;
    UNLOCK();
    ppuStack_64 = &PTR_FUN_013eb844;
    pvStack_2c = (void *)0x0;
    iStack_4c = piVar1[2];
    ppuStack_5c = (undefined **)piVar1[3];
    iStack_54 = piVar1[4];
    uStack_18 = 2;
    piVar4 = (int *)SP_MessageServer();
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0xf62def,&ppuStack_64,0);
    GHIDRA_PART(uchar, uStack_24, 0) = 1;
    FUN_00421cf0(auStack_70);
    uStack_24 = (uint)GHIDRA_PART(uint3, uStack_24, 1) << 8;
    if ((unaff_EBP - 1U & 4) != 0) {
      FUN_0093db80(&stack0xffffff54,'\0');
    }
  }
LAB_006a9b01: ;
  uStack_24 = 0xffffffff;
  (**(code **)(*piVar1 + 4))((void *)(piVar1));
  ExceptionList = pvStack_2c;
  return;
}
#undef local_90
#undef puStack_8c
#undef uStack_88
#undef iStack_84
#undef puStack_80
#undef puStack_7c
#undef local_78
#undef auStack_70
#undef ppuStack_64
#undef uStack_60
#undef ppuStack_5c
#undef uStack_58
#undef iStack_54
#undef iStack_4c
#undef iStack_44
#undef uStack_34
#undef pvStack_2c
#undef uStack_24
#undef uStack_18
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_006aa130 @ 0x006aa130 (SporeApp(V2).c:382251) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined1 FUN_006aa130_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_0120dc90();
  undefined4 stack0xffffffac;
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  char *pcVar7;
  char cVar8;
  int *unaff_retaddr;
  undefined4 uVar9;
#define pcStack_4c GHIDRA_FVAR(char *, 0x4c)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined *, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined *, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined *, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120dc90;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar2 = (int *)(**(code **)(*param_2 + 0x18))((void *)(param_2));
  piStack_48 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  uStack_4 = 0;
  iVar3 = (**(code **)(*param_2 + 0x1c))((void *)(param_2));
  if ((iVar3 == 0) || (iVar3 = (**(code **)(*(int *)(iVar3 + 4) + 0xc))((void *)(iVar3 + 4), 0x226a1de), iVar3 == 0)) {
    uVar1 = (**(code **)(*param_1 + 0x40))((void *)(param_1), piVar2);
  }
  else {
    puStack_40 = &_Src_01667bac;
    puStack_3c = &_Src_01667bac;
    puStack_38 = &DAT_01667bad;
    iStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),2);
    (**(code **)(*param_1 + 0x44))((void *)(param_1), &iStack_20);
    puStack_34 = &_Src_01667bac;
    puStack_30 = &_Src_01667bac;
    puStack_2c = &DAT_01667bad;
    iVar3 = iStack_20 - iStack_24 >> 2;
    puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),3);
    param_1 = (int *)0x0;
    if (0 < iVar3) {
      do {
        uVar9 = *(undefined4 *)(iStack_24 + (int)param_1 * 4);
        if (*(char *)((int)this + 0x18) == '\0') {
          cVar8 = (**(code **)(*(int *)((int)this + 0x38) + 0x1c))((void *)((int)this + 0x38), uVar9);
        }
        else {
          piVar4 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x1c),(int *)&piStack_48,
                                       (uint *)&stack0xffffffac);
          cVar8 = *piVar4 != (int)this + 0x20;
        }
        if (cVar8 != '\0') {
          puVar5 = (undefined4 *)(**(code **)(*unaff_retaddr + 0x28))((void *)(unaff_retaddr), uVar9);
          FUN_006a8610(puVar5,&puStack_38);
          if ((*(byte *)(puVar5 + 4) & 0x80) != 0) {
            (**(code **)(*piVar2 + 0x38))((void *)(piVar2), "array ",6);
          }
          pcVar6 = (char *)(**(code **)(*(int *)((int)this + -4) + 0x1c))
                                     ((void *)((int)this + -4), *(undefined4 *)(iStack_28 + (int)unaff_retaddr * 4));
          if (pcVar6 == (char *)0x0) {
            FUN_00472fe0(&pcStack_4c,"0x%08x ");
            (**(code **)(*piVar2 + 0x38))((void *)(piVar2), pcStack_4c,(int)piStack_48 - (int)pcStack_4c);
          }
          else {
            pcVar7 = pcVar6;
            do {
              cVar8 = *pcVar7;
              pcVar7 = pcVar7 + 1;
            } while (cVar8 != '\0');
            (**(code **)(*piVar2 + 0x38))((void *)(piVar2), pcVar6,(int)pcVar7 - (int)(pcVar6 + 1));
            (**(code **)(*piVar2 + 0x38))((void *)(piVar2), &DAT_013ed024,1);
          }
          cVar8 = *pcStack_4c;
          pcVar6 = pcStack_4c;
          while (cVar8 != '\0') {
            if ((*pcVar6 != '\r') || (pcVar6[1] != '\n')) {
              if (*pcVar6 == '\n') {
                uVar9 = 2;
                pcVar7 = "\r\n";
              }
              else {
                uVar9 = 1;
                pcVar7 = pcVar6;
              }
              (**(code **)(*piVar2 + 0x38))((void *)(piVar2), pcVar7,uVar9);
            }
            pcVar6 = pcVar6 + 1;
            cVar8 = *pcVar6;
          }
          (**(code **)(*piVar2 + 0x38))((void *)(piVar2), &DAT_01408aa8,2);
          param_1 = unaff_retaddr;
        }
        param_1 = (int *)((int)param_1 + 1);
      } while ((int)param_1 < iVar3);
    }
    uVar1 = 1;
    if ((1 < (int)puStack_2c - (int)puStack_34) && (puStack_34 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_34);
    }
    if ((iStack_24 != 0) && (*(int *)(iStack_24 + -4) != 0)) {
      FUN_00f47380(iStack_24);
    }
    if ((1 < (int)puStack_3c - iStack_44) && (iStack_44 != 0)) {
      FUN_00f47380(iStack_44);
    }
  }
  puStack_8 = (undefined1 *)0xffffffff;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  ExceptionList = pvStack_10;
  return uVar1;
}
#undef pcStack_4c
#undef piStack_48
#undef iStack_44
#undef puStack_40
#undef puStack_3c
#undef puStack_38
#undef puStack_34
#undef puStack_30
#undef puStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef uStack_1c
#undef uStack_18
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_006aa3f0 @ 0x006aa3f0 (SporeApp(V2).c:382388)
void FUN_006aa3f0(void *this, char *param_1, uint param_2)
{
  char *pcVar1;
  uint *puVar2;
  void *this_00;
  char *pcVar3;
  
  FUN_00840cc0(param_1,(int *)((int)this + 0x168));
  puVar2 = (uint *)FUN_006a8340((void *)((int)this + 0x94),(int *)((int)this + 0x168));
  *puVar2 = param_2;
  this_00 = (void *)FUN_006a8410((void *)((int)this + 0xb4),&param_2);
  pcVar1 = param_1;
  do {
    pcVar3 = pcVar1;
    pcVar1 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  FUN_00454cb0(this_00,param_1,pcVar3);
  return;
}

// FUN_006aa450 @ 0x006aa450 (SporeApp(V2).c:382411)
void FUN_006aa450(void *this, char *param_1, uint param_2)
{
  uint *puVar1;
  char *pcVar2;
  void *this_00;
  char *pcVar3;
  
  this_00 = (void *)FUN_006a8410((void *)((int)this + 0xf4),&param_2);
  pcVar2 = param_1;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  FUN_00454cb0(this_00,param_1,pcVar3);
  puVar1 = *(uint **)((int)this + 0x118);
  if (puVar1 < *(uint **)((int)this + 0x11c)) {
    *(uint **)((int)this + 0x118) = puVar1 + 1;
    if (puVar1 != (uint *)0x0) {
      *puVar1 = param_2;
      return;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x114),puVar1,&param_2);
  }
  return;
}

// FUN_006aa4c0 @ 0x006aa4c0 (SporeApp(V2).c:382442) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_006aa4c0_ghidra(void *this, uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0120d6e0();
#define local_40 GHIDRA_FARR(undefined4, [2], 0x40)
#define local_38 GHIDRA_FARR(undefined4, [4], 0x38)
#define local_28 GHIDRA_FVAR(ushort, 0x28)
#define local_26 GHIDRA_FVAR(undefined2, 0x26)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [16], 0x20)
#define local_10 GHIDRA_FVAR(ushort, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d6e0;
  local_c = ExceptionList;
  local_26 = 0;
  local_28 = 0;
  ExceptionList = &local_c;
  FUN_00542b80(local_38,param_2);
  local_28 = local_28 | 2;
  local_4 = 0;
  if (*(char *)((int)this + 0x1c) == '\0') {
    (**(code **)(*(int *)((int)this + 0x3c) + 0x14))((void *)((int)this + 0x3c), param_1,local_38);
  }
  else {
    sym_1_find_5c3d00((void *)((int)this + 0x20),(int *)&param_2,&param_1);
    if (param_2 == (undefined4 *)((int)this + 0x24)) {
      local_24 = param_1;
      local_10 = 0;
      local_e = 0;
      FUN_00542b80(local_20,local_38);
      param_1 = param_1 & 0xffffff00;
      GHIDRA_PART(uchar, local_4, 0) = 1;
      FUN_0068a600((void *)((int)this + 0x20),local_40,&local_24);
      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
      if ((local_10 & 4) != 0) {
        FUN_0093db80(local_20,'\0');
      }
    }
    else {
      FUN_00542b80(param_2 + 5,local_38);
    }
  }
  local_4 = 0xffffffff;
  if ((local_28 & 4) != 0) {
    FUN_0093db80(local_38,'\0');
  }
  ExceptionList = local_c;
  return;
}
#undef local_40
#undef local_38
#undef local_28
#undef local_26
#undef local_24
#undef local_20
#undef local_10
#undef local_e
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006aa5e0 @ 0x006aa5e0 (SporeApp(V2).c:382498)
void FUN_006aa5e0(void *this, char *param_1, uint param_2)
{
  char *pcVar1;
  uint *puVar2;
  void *this_00;
  char *pcVar3;
  
  FUN_00840cc0(param_1,(int *)((int)this + 0x168));
  puVar2 = (uint *)FUN_006a8340((void *)((int)this + 0x128),(int *)((int)this + 0x168));
  *puVar2 = param_2;
  this_00 = (void *)FUN_006a8410((void *)((int)this + 0x148),&param_2);
  pcVar1 = param_1;
  do {
    pcVar3 = pcVar1;
    pcVar1 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  FUN_00454cb0(this_00,param_1,pcVar3);
  return;
}

// FUN_006aa640 @ 0x006aa640 (SporeApp(V2).c:382521) [ci_lift, code_label, frame, global_type_by_use, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int * *)GIMG(0x15fd918))
void FUN_006aa640_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_0120d658();
  undefined4 stack0xffffffc8;
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int unaff_retaddr;
#define aiStack_34 GHIDRA_FARR(int, [4], 0x34)
#define auStack_24 GHIDRA_FARR(undefined4, [4], 0x24)
#define uStack_14 GHIDRA_FVAR(ushort, 0x14)
#define uStack_12 GHIDRA_FVAR(undefined2, 0x12)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  undefined4 uVar6;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,(int *)&param_1,3,0x7fffffff);
  pcVar1 = (char *)*puVar3;
  uVar4 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), puVar3[1]);
  FUN_006aa3f0(*(void **)((int)this + 0xc),pcVar1,uVar4);
  uStack_14 = 0;
  uStack_12 = 0;
  puStack_8 = (undefined1 *)0x0;
  FUN_00422eb0(auStack_24,(undefined4 *)&stack0xffffffc8);
  uVar5 = EA_ArgScript_ParseEnum((char *)puVar3[2],&PTR__Str2_01408a60_0152ee58);
  if ((int)(unaff_retaddr - 3U) < 1) {
    uVar6 = FUN_006a4990(uVar5,auStack_24);
    cVar2 = (char)uVar6;
  }
  else {
    uVar6 = FUN_006a6340(uVar5,*(int **)((int)this + 4),unaff_retaddr - 3U,puVar3 + 3,auStack_24);
    cVar2 = (char)uVar6;
  }
  if (cVar2 == '\0') {
    EA_ArgScript_cError_cError(aiStack_34,"couldn\'t handle type");
                    // WARNING: Subroutine does not return
    _CxxThrowException(aiStack_34,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  FUN_006aa4c0(*(void **)((int)this + 0xc),uVar4,auStack_24);
  if (*(char *)(*(int *)((int)this + 0xc) + 0x1e8) != '\0') {
    (**(code **)(*DAT_015fd918 + 0x14))((void *)(DAT_015fd918), uVar4,auStack_24);
  }
  puStack_8 = (undefined1 *)0xffffffff;
  if ((uStack_14 & 4) != 0) {
    FUN_0093db80(auStack_24,'\0');
  }
  ExceptionList = pvStack_10;
  return;
}
#undef aiStack_34
#undef auStack_24
#undef uStack_14
#undef uStack_12
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef uStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_006aa7c0 @ 0x006aa7c0 (SporeApp(V2).c:382580) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_006aa7c0_ghidra(int param_1)
{
  void *_Src;
  void *_Dst;
  void *in_EAX;
  int *piVar1;
  int iVar2;
  code *pcVar3;
  
  if (*(char *)(param_1 + 0x14) != '\0') {
    *(undefined1 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    piVar1 = (int *)SP_MessageServer();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1 + 0xc,0xf62ade,0xffffd8f1);
    }
    iVar2 = FUN_0067dcd0();
    if (iVar2 != 0) {
      piVar1 = (int *)FUN_0067dcd0();
      (**(code **)(*piVar1 + 0x44))((void *)(piVar1), 0,param_1 + 4,0);
    }
    piVar1 = (int *)FUN_0067de20();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), "listProps");
      (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), &DAT_014090c4);
    }
    if (*(int **)(param_1 + 0x178) == (int *)0x0) {
      pcVar3 = *(code **)(**(int **)(param_1 + 0x17c) + 0xc);
  LAB_006aa86d: ;
      (*pcVar3)();
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x178) + 0xc))((void *)(*(int *)(param_1 + 0x178)));
      piVar1 = *(int **)(param_1 + 0x178);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x178) = 0;
        pcVar3 = *(code **)(*piVar1 + 4);
        goto LAB_006aa86d;
      }
    }
    piVar1 = *(int **)(param_1 + 0x17c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x17c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    FUN_0042a7b0((void *)(param_1 + 0x74),*(int *)(param_1 + 0x78),*(uint *)(param_1 + 0x7c));
    *(undefined4 *)(param_1 + 0x80) = 0;
    FUN_006a85b0(*(int *)(param_1 + 0xd8),*(uint *)(param_1 + 0xdc));
    *(undefined4 *)(param_1 + 0xe0) = 0;
    FUN_00a39c20(*(int *)(param_1 + 0xf8),*(uint *)(param_1 + 0xfc));
    *(undefined4 *)(param_1 + 0x100) = 0;
    _Src = *(void **)(param_1 + 0x118);
    _Dst = *(void **)(param_1 + 0x114);
    in_EAX = memcpy(_Dst,_Src,0);
    *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + ((int)_Src - (int)_Dst >> 2) * -4;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_006aa910 @ 0x006aa910 (SporeApp(V2).c:382642) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_006aa910_ghidra(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0120dcb0();
  void *_Src;
  void *_Dst;
  uint uVar1;
  int iVar2;
  int iVar3;
#define local_2c GHIDRA_FVAR(undefined **, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120dcb0;
  pvStack_c = ExceptionList;
  _Src = (void *)param_2[1];
  _Dst = (void *)*param_2;
  ExceptionList = &pvStack_c;
  memcpy(_Dst,_Src,0);
  param_2[1] = param_2[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  local_20 = 0;
  local_1c = 0;
  local_18 = (void *)0x0;
  local_2c = &PTR_LAB_013f662c;
  local_28 = &DAT_00b1b104;
  local_24 = param_1;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  GHIDRA_PART(uint3, local_4, 1) = 0;
  uVar1 = (**(code **)(**(int **)((int)this + 0x18) + 0x38))((void *)(*(int *)((int)this + 0x18)), &local_20,&local_2c,0);
  FUN_004cd3c0(param_2,uVar1);
  iVar2 = 0;
  if (0 < (int)uVar1) {
    iVar3 = 0;
    do {
      *(undefined4 *)(*param_2 + iVar2 * 4) = *(undefined4 *)(iVar3 + (int)local_2c);
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0xc;
    } while (iVar2 < (int)uVar1);
  }
  GHIDRA_PART(uchar, local_4, 0) = *param_2 != param_2[1];
  if ((local_2c != (undefined **)0x0) && (local_2c[-1] != (undefined *)0x0)) {
    FUN_00f47380((int)local_2c);
  }
  ExceptionList = local_18;
  return (undefined1)local_4;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006aaa10 @ 0x006aaa10 (SporeApp(V2).c:382697) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_006aaa10_ghidra(void *this, byte *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_0120dcd0();
  void **this_00;
  ushort uVar1;
  ushort uVar2;
  byte *pbVar3;
  bool bVar4;
  char cVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int *piVar11;
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FARR(byte *, [2], 0x40)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define local_30 GHIDRA_FARR(int, [4], 0x30)
#define local_20 GHIDRA_FARR(undefined1, [16], 0x20)
#define local_10 GHIDRA_FVAR(ushort, 0x10)
#define local_e GHIDRA_FVAR(ushort, 0xe)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120dcd0;
  local_c = ExceptionList;
  piVar11 = (int *)((int)this + 0x180);
  ExceptionList = &local_c;
  bVar4 = FUN_00840ec0(param_1,piVar11,(int *)((int)this + 0x1d4));
  if (!bVar4) {
    ExceptionList = local_c;
    return;
  }
  this_00 = (void **)((int)this + 0x1d8);
  if (*(int *)((int)this + 0x1d8) != *(int *)((int)this + 0x1dc)) {
    if ((*(char *)*piVar11 != 'e') || (cVar5 = FUN_00555020(piVar11,"end"), cVar5 == '\0')) {
      FUN_005306c0(this_00,0x20);
      FUN_00455d60(this_00,(undefined1 *)*piVar11,*(undefined1 **)((int)this + 0x184));
      ExceptionList = local_c;
      return;
    }
    FUN_0047d570(piVar11,this_00);
    if (*this_00 != *(undefined1 **)((int)this + 0x1dc)) {
      *(undefined1 *)*this_00 = 0;
      *(void **)((int)this + 0x1dc) = *this_00;
    }
  }
  FUN_008409f0(local_40,piVar11," \t\n\r\v\f");
  local_4 = 0;
  FUN_00843650(piVar11,'\x01');
  EA_ArgScript_cArguments_SplitIntoArguments((void *)((int)this + 400),(byte *)*piVar11);
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_MainArguments((void *)((int)this + 400),(int *)&param_1,0,0x7fffffff);
  cVar5 = FUN_00555020((int *)local_40,"array");
  pbVar3 = param_1;
  if (((cVar5 == '\0') || (*this_00 != *(void **)((int)this + 0x1dc))) || ((int)param_1 < 1)) {
    local_10 = 0;
    local_e = 0;
    GHIDRA_PART(uchar, local_4, 0) = 1;
    cVar5 = FUN_00555020((int *)local_40,"property");
    if ((cVar5 == '\0') || ((int)pbVar3 < 3)) {
      cVar5 = FUN_00555020((int *)local_40,"prop");
      if ((cVar5 == '\0') || ((int)pbVar3 < 2)) {
        uVar9 = FUN_006a6240(this,local_40[0],&local_44);
        if ((char)uVar9 == '\0') {
          EA_ArgScript_cError_cError(local_30,"unknown property: \'%s\'");
                    // WARNING: Subroutine does not return
          _CxxThrowException(local_30,(ThrowInfo *)&pThrowInfo_014f9174);
        }
        bVar4 = FUN_006a3f00((int)this);
        piVar11 = param_3;
        if (bVar4) {
          puVar10 = (undefined4 *)(**(code **)(*(int *)this + 0x50))((void *)(this));
          FUN_00542b80(local_20,puVar10);
          piVar11 = param_3;
        }
        else {
          cVar5 = (**(code **)(*param_3 + 0x1c))((void *)(param_3), local_44);
          if (cVar5 == '\0') {
            local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
            if ((local_10 & 4) != 0) {
              FUN_0093db80(local_20,'\0');
            }
            goto LAB_006aab1b;
          }
          puVar10 = (undefined4 *)(**(code **)(*piVar11 + 0x28))((void *)(piVar11), local_44);
          FUN_00542b80(local_20,puVar10);
        }
        uVar8 = (uint)local_e;
        uVar7 = local_44;
        if ((local_10 & 0x80) != 0) {
          uVar8 = uVar8 | 0x80000000;
        }
      }
      else {
        uVar8 = EA_ArgScript_ParseEnum((char *)*puVar6,&PTR__Str2_01408a60_0152ee58);
        local_e = (ushort)uVar8;
        if ((int)uVar8 < 0) {
          local_10 = local_10 | 0x80;
        }
        param_1 = param_1 + -1;
        uVar7 = FUN_006a32c0((byte *)puVar6[1]);
        FUN_006aa5e0(this,(char *)puVar6[1],uVar7);
        puVar6 = puVar6 + 2;
        param_1 = param_1 + -1;
        piVar11 = param_3;
      }
    }
    else {
      uVar7 = (**(code **)(*param_2 + 0xa0))((void *)(param_2), puVar6[1]);
      FUN_006aa5e0(this,(char *)*puVar6,uVar7);
      param_1 = param_1 + -2;
      uVar8 = EA_ArgScript_ParseEnum((char *)puVar6[2],&PTR__Str2_01408a60_0152ee58);
      local_e = (ushort)uVar8;
      if ((int)uVar8 < 0) {
        local_10 = local_10 | 0x80;
      }
      puVar6 = puVar6 + 3;
      param_1 = param_1 + -1;
      piVar11 = param_3;
    }
    uVar1 = local_10 | 2;
    if ((0 < (int)param_1) || (uVar2 = local_10 & 0x80, local_10 = uVar1, uVar2 != 0)) {
      local_10 = uVar1;
      FUN_006a6340(uVar8,param_2,(uint)param_1,puVar6,local_20);
    }
    (**(code **)(*piVar11 + 0x14))((void *)(piVar11), uVar7,local_20);
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    if ((local_10 & 4) != 0) {
      FUN_0093db80(local_20,'\0');
    }
    if ((1 < iStack_38 - (int)local_40[0]) && (local_40[0] != (byte *)0x0)) {
      FUN_00f47380((int)local_40[0]);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    FUN_006a4380(this_00,(char *)*puVar6);
LAB_006aab1b: ;
    FUN_00530670((int *)local_40);
  }
  ExceptionList = local_c;
  return;
}
#undef local_44
#undef local_40
#undef iStack_38
#undef local_30
#undef local_20
#undef local_10
#undef local_e
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006aadd0 @ 0x006aadd0 (SporeApp(V2).c:382847)
void FUN_006aadd0(int param_1)
{
  FUN_006a85b0(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_006aae00 @ 0x006aae00 (SporeApp(V2).c:382860)
void FUN_006aae00(int param_1)
{
  FUN_00a39c20(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_006aae30 @ 0x006aae30 (SporeApp(V2).c:382873) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_006aae30_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120ddb1();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120ddb1;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_014091e8;
  param_1[1] = &PTR_LAB_014091b0;
  param_1[3] = &PTR_LAB_014091a0;
  iVar1 = param_1[0x76];
  local_4 = 0xf;
  if ((1 < param_1[0x78] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00837fa0(param_1 + 100);
  iVar1 = param_1[0x60];
  if ((1 < param_1[0x62] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  GHIDRA_PART(uchar, local_4, 0) = 0xd;
  if ((int *)param_1[0x5f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5f] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0xc);
  if ((int *)param_1[0x5e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5e] + 4))();
  }
  iVar1 = param_1[0x5a];
  if ((1 < param_1[0x5c] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00a39c20(param_1[0x53],param_1[0x54]);
  param_1[0x55] = 0;
  if (1 < (uint)param_1[0x54]) {
    FUN_00f47380(param_1[0x53]);
  }
  FUN_006a85b0(param_1[0x4b],param_1[0x4c]);
  param_1[0x4d] = 0;
  if (1 < (uint)param_1[0x4c]) {
    FUN_00f47380(param_1[0x4b]);
  }
  iVar1 = param_1[0x45];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00a39c20(param_1[0x3e],param_1[0x3f]);
  param_1[0x40] = 0;
  if (1 < (uint)param_1[0x3f]) {
    FUN_00f47380(param_1[0x3e]);
  }
  FUN_006a85b0(param_1[0x36],param_1[0x37]);
  param_1[0x38] = 0;
  if (1 < (uint)param_1[0x37]) {
    FUN_00f47380(param_1[0x36]);
  }
  FUN_00a39c20(param_1[0x2e],param_1[0x2f]);
  param_1[0x30] = 0;
  if (1 < (uint)param_1[0x2f]) {
    FUN_00f47380(param_1[0x2e]);
  }
  FUN_006a85b0(param_1[0x26],param_1[0x27]);
  param_1[0x28] = 0;
  if (1 < (uint)param_1[0x27]) {
    FUN_00f47380(param_1[0x26]);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
  FUN_0042a7b0(param_1 + 0x1d,param_1[0x1e],param_1[0x1f]);
  param_1[0x20] = 0;
  if (1 < (uint)param_1[0x1f]) {
    FUN_00f47380(param_1[0x1e]);
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  FUN_00686320(param_1 + 0xf);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_0068a0f0((undefined4 *)param_1[0xb]);
  param_1[3] = &PTR_FUN_013eb394;
  param_1[1] = &PTR_FUN_013effb8;
  ExceptionList = pvStack_c;
  return;
}

// FUN_006ab120 @ 0x006ab120 (SporeApp(V2).c:382963) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
char FUN_006ab120_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x2278);
  extern uint LAB_0120dde0();
  undefined4 stack0xffffdd80;
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  short *psVar6;
  uint uVar7;
#define local_2274 GHIDRA_FARR(byte, [8192], 0x2274)
#define local_274 GHIDRA_FARR(short, [256], 0x274)
#define local_74 GHIDRA_FARR(int, [13], 0x74)
#define local_40 GHIDRA_FARR(int, [2], 0x40)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define local_2c GHIDRA_FARR(int, [4], 0x2c)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0120dde0;
  local_10 = ExceptionList;
  local_18 = (int *)0x6ab143;
  local_14 = &stack0xffffdd80;
  local_1c = param_2;
  ExceptionList = &local_10;
  local_30 = this;
  iVar3 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if ((iVar3 == 0) ||
     (piVar4 = (int *)(**(code **)(*(int *)(iVar3 + 4) + 0xc))((void *)(iVar3 + 4), 0x226a1de), piVar4 == (int *)0x0)) {
    iVar3 = *param_2;
    uVar5 = (**(code **)(*param_1 + 0x18))((void *)(param_1));
    cVar2 = (**(code **)(iVar3 + 0x3c))(uVar5);
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return '\0';
    }
  }
  else {
    local_18 = (int *)*piVar4;
    uVar5 = (**(code **)(*param_1 + 0x10))((void *)(param_1), local_274);
    cVar2 = (**(code **)((int)local_18 + 100))(uVar5);
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return '\0';
    }
    psVar6 = (short *)(**(code **)(*piVar4 + 0x28))((void *)(piVar4));
    local_2c[0] = 0;
    local_2c[1] = 0;
    local_2c[2] = 0;
    FUN_00579a90(local_2c,psVar6);
    local_8 = 0;
    psVar6 = local_274;
    while (local_274[0] != 0) {
      psVar6 = psVar6 + 1;
      local_274[0] = *psVar6;
    }
    FUN_00429580(local_2c,local_274,local_274 + ((int)psVar6 - (int)local_274 >> 1));
    ConvertToString8(local_40,local_2c);
    local_8 = CONCAT31(GHIDRA_PART(uint3, local_8, 1),1);
    piVar4 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
    local_18 = piVar4;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    piVar1 = *(int **)((int)this + 0x178);
    GHIDRA_PART(uchar, local_8, 0) = 2;
    if (*(undefined1 **)((int)this + 0x1d4) != *(undefined1 **)((int)this + 0x1d8)) {
      **(undefined1 **)((int)this + 0x1d4) = 0;
      *(undefined4 *)((int)this + 0x1d8) = *(undefined4 *)((int)this + 0x1d4);
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*param_2 + 0x48))((void *)(param_2));
      *(undefined4 *)((int)this + 0x1d0) = 0;
      sym_0StreamBuffer(local_74,0x2000,0,piVar4);
      while( true ) {
        GHIDRA_PART(uchar, local_8, 0) = 3;
        uVar7 = ReadLine(local_74,(char *)local_2274);
        if (0xfffffffd < uVar7) break;
        local_8 = CONCAT31(GHIDRA_PART(uint3, local_8, 1),4);
        FUN_006aaa10((void *)((int)this + -4),local_2274,piVar1,local_1c);
        GHIDRA_PART(uint3, local_8, 1) = 0;
      }
      GHIDRA_PART(uchar, local_8, 0) = 2;
      sym_1StreamBuffer(local_74);
    }
    FUN_006a85b0(*(int *)((int)this + 0x128),*(uint *)((int)this + 300));
    *(undefined4 *)((int)this + 0x130) = 0;
    cVar2 = '\x01';
    local_8 = CONCAT31(GHIDRA_PART(uint3, local_8, 1),1);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
    if ((1 < local_38 - local_40[0]) && (local_40[0] != 0)) {
      FUN_00f47380(local_40[0]);
    }
    if ((2 < (int)(local_2c[2] - local_2c[0] & 0xfffffffeU)) && (local_2c[0] != 0)) {
      FUN_00f47380(local_2c[0]);
      local_1c[0xd] = local_1c[0xd] + 1;
      ExceptionList = local_10;
      return '\x01';
    }
  }
  local_1c[0xd] = local_1c[0xd] + 1;
  ExceptionList = local_10;
  return cVar2;
}
#undef local_2274
#undef local_274
#undef local_74
#undef local_40
#undef local_38
#undef local_30
#undef local_2c
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef puStack_c
#undef local_8

// FUN_006ab3d0 @ 0x006ab3d0 (SporeApp(V2).c:383089) [code_label, partial_var, regvars]
undefined4 * FUN_006ab3d0(undefined4 *param_1)
{
  extern uint LAB_00ad77c2();
  extern uint LAB_0120ddb1();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0120ddb1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_purecall_01408ad8;
  param_1[1] = &PTR_FUN_013effa8;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  param_1[1] = &PTR_FUN_013eff74;
  param_1[3] = &PTR_FUN_013eb384;
  param_1[4] = &LAB_00ad77c2;
  *param_1 = &PTR_FUN_014091e8;
  param_1[1] = &PTR_LAB_014091b0;
  param_1[3] = &PTR_LAB_014091a0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  puVar1 = param_1 + 9;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *puVar1 = puVar1;
  param_1[10] = puVar1;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  local_4 = 2;
  uStack_3 = 0;
  FUN_006a1c40(param_1 + 0xf);
  param_1[0x21] = 0x3f800000;
  param_1[0x22] = 0x40000000;
  param_1[0x1f] = 1;
  param_1[0x1e] = &DAT_0154df28;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x29] = 0x3f800000;
  param_1[0x2a] = 0x40000000;
  param_1[0x27] = 1;
  param_1[0x26] = &DAT_0154df28;
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x31] = 0x3f800000;
  param_1[0x32] = 0x40000000;
  param_1[0x2f] = 1;
  param_1[0x2e] = &DAT_0154df28;
  param_1[0x30] = 0;
  param_1[0x33] = 0;
  param_1[0x39] = 0x3f800000;
  param_1[0x3a] = 0x40000000;
  param_1[0x37] = 1;
  param_1[0x36] = &DAT_0154df28;
  param_1[0x38] = 0;
  param_1[0x3b] = 0;
  param_1[0x41] = 0x3f800000;
  param_1[0x42] = 0x40000000;
  param_1[0x3f] = 1;
  param_1[0x3e] = &DAT_0154df28;
  param_1[0x40] = 0;
  param_1[0x43] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x4e] = 0x3f800000;
  param_1[0x4f] = 0x40000000;
  param_1[0x4c] = 1;
  param_1[0x4b] = &DAT_0154df28;
  param_1[0x4d] = 0;
  param_1[0x50] = 0;
  param_1[0x56] = 0x3f800000;
  param_1[0x57] = 0x40000000;
  param_1[0x54] = 1;
  param_1[0x53] = &DAT_0154df28;
  param_1[0x55] = 0;
  param_1[0x58] = 0;
  param_1[0x5a] = &_Src_01667bac;
  param_1[0x5b] = &_Src_01667bac;
  param_1[0x5c] = &DAT_01667bad;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = &_Src_01667bac;
  param_1[0x61] = &_Src_01667bac;
  param_1[0x62] = &DAT_01667bad;
  local_4 = CONCAT31(uStack_3,0xf);
  FUN_00837ff0(param_1 + 100);
  param_1[0x75] = 0;
  param_1[0x76] = &_Src_01667bac;
  param_1[0x77] = &_Src_01667bac;
  param_1[0x78] = &DAT_01667bad;
  *(undefined1 *)(param_1 + 0x7a) = 0;
  ExceptionList = local_c;
  return param_1;
}

// FUN_006ab630 @ 0x006ab630 (SporeApp(V2).c:383194)
undefined4 * FUN_006ab630(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006aae30(this);
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// FUN_006ab650 @ 0x006ab650 (SporeApp(V2).c:383206) [code_label, regvars]
undefined4 * FUN_006ab650(void)
{
  extern uint LAB_0120de0a();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120de0a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_00926020(0x1ec,&DAT_013ebc58,0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_006ab3d0(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_006ab6c0 @ 0x006ab6c0 (SporeApp(V2).c:383231) [frame]
undefined4 FUN_006ab6c0(HKEY param_1, LPCWSTR param_2, LPCWSTR param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  LSTATUS LVar2;
  undefined1 uVar3;
#define local_10 GHIDRA_FVAR(HKEY, 0x10)
#define local_c GHIDRA_FARR(DWORD, [2], 0xc)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar3 = 0;
  local_10 = (HKEY)0x0;
  uVar1 = RegOpenKeyExW(param_1,param_2,0,1,&local_10);
  if (uVar1 == 0) {
    LVar2 = RegQueryValueExW(local_10,param_3,(LPDWORD)0x0,local_c,(LPBYTE)0x0,(LPDWORD)0x0);
    if ((LVar2 == 0) && (local_c[0] == 4)) {
      local_c[1] = 4;
      LVar2 = RegQueryValueExW(local_10,param_3,(LPDWORD)0x0,local_c,(LPBYTE)&local_4,local_c + 1);
      if (LVar2 == 0) {
        *param_4 = local_4;
        uVar3 = 1;
      }
    }
    LVar2 = RegCloseKey(local_10);
    return CONCAT31((int3)((uint)LVar2 >> 8),uVar3);
  }
  return uVar1 & 0xffffff00;
}
#undef local_10
#undef local_c
#undef local_4

// IsTracing @ 0x006ab760 (SporeApp(V2).c:383262)
undefined4 IsTracing(undefined4 *param_1, int *param_2)
{
  short sVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  sVar1 = (short)*param_2;
  piVar2 = param_2;
  while (sVar1 != 0) {
    piVar2 = (int *)((int)piVar2 + 2);
    sVar1 = *(short *)piVar2;
  }
  piVar5 = (int *)*param_1;
  iVar3 = (int)piVar2 - (int)param_2 >> 1;
  if (param_1[1] - (int)piVar5 >> 1 == iVar3) {
    for (uVar4 = iVar3 * 2; 3 < uVar4; uVar4 = uVar4 - 4) {
      if (*piVar5 != *param_2) {
        return 0;
      }
      param_2 = param_2 + 1;
      piVar5 = piVar5 + 1;
    }
    if ((uVar4 == 0) ||
       (((char)*param_2 == (char)*piVar5 &&
        ((uVar4 < 2 ||
         ((*(char *)((int)param_2 + 1) == *(char *)((int)piVar5 + 1) &&
          ((uVar4 < 3 || (*(char *)((int)param_2 + 2) == *(char *)((int)piVar5 + 2))))))))))) {
      return 1;
    }
  }
  return 0;
}

// FUN_006ab7e0 @ 0x006ab7e0 (SporeApp(V2).c:383300)
void FUN_006ab7e0(void *this, void *param_1, int param_2)
{
  FUN_00423650(this,param_1,(undefined2 *)((int)param_1 + param_2 * 2));
  return;
}

// FUN_006ab800 @ 0x006ab800 (SporeApp(V2).c:383309) [ci_lift]
void FUN_006ab800_ghidra(void *this, int *param_1, int param_2, uint param_3)
{
  int iVar1;
  int **ppiVar2;
  
  iVar1 = *param_1;
  param_1 = (int *)((param_1[1] - iVar1 >> 1) - param_2);
  ppiVar2 = &param_1;
  if (param_3 <= param_1) {
    ppiVar2 = (int **)&param_3;
  }
  FUN_00423650(this,(void *)(iVar1 + param_2 * 2),
               (undefined2 *)(iVar1 + ((int)*ppiVar2 + param_2) * 2));
  return;
}

// FUN_006ab840 @ 0x006ab840 (SporeApp(V2).c:383328) [ci_lift, code_label, frame]
undefined4 FUN_006ab840_ghidra(HKEY param_1, LPCWSTR param_2, LPCWSTR param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x818);
  extern uint LAB_006ab921();
  uint uVar1;
  LSTATUS LVar2;
  undefined1 uVar3;
#define local_814 GHIDRA_FVAR(HKEY, 0x814)
#define local_810 GHIDRA_FVAR(DWORD, 0x810)
#define local_80c GHIDRA_FVAR(DWORD, 0x80c)
#define local_808 GHIDRA_FARR(BYTE, [4], 0x808)
#define local_804 GHIDRA_FARR(BYTE, [2052], 0x804)
  
  uVar3 = 0;
  local_814 = (HKEY)0x0;
  uVar1 = RegOpenKeyExW(param_1,param_2,0,1,&local_814);
  if (uVar1 != 0) {
    return uVar1 & 0xffffff00;
  }
  LVar2 = RegQueryValueExW(local_814,param_3,(LPDWORD)0x0,&local_80c,(LPBYTE)0x0,(LPDWORD)0x0);
  if (LVar2 == 0) {
    if (local_80c == 4) {
      local_810 = local_80c;
      LVar2 = RegQueryValueExW(local_814,param_3,(LPDWORD)0x0,&local_80c,local_808,&local_810);
      if (LVar2 != 0) goto LAB_006ab921;
      FUN_0041e050(param_4,&DAT_013fa490);
    }
    else {
      if (local_80c != 1) goto LAB_006ab921;
      local_810 = 0x400;
      LVar2 = RegQueryValueExW(local_814,param_3,(LPDWORD)0x0,&local_80c,local_804,&local_810);
      if (LVar2 != 0) goto LAB_006ab921;
      FUN_006ab7e0(param_4,local_804,local_810 - 1);
    }
    uVar3 = 1;
  }
LAB_006ab921: ;
  LVar2 = RegCloseKey(local_814);
  return CONCAT31((int3)((uint)LVar2 >> 8),uVar3);
}
#undef local_814
#undef local_810
#undef local_80c
#undef local_808
#undef local_804

// FUN_006ab950 @ 0x006ab950 (SporeApp(V2).c:383369) [code_label, frame, regvars]
uint FUN_006ab950(HKEY param_1, short *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0120de30();
  LPCWSTR pWVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
#define local_2c GHIDRA_FVAR(LPCWSTR, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_1c GHIDRA_FARR(LPCWSTR, [2], 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120de30;
  local_c = ExceptionList;
  local_2c = (LPCWSTR)0x0;
  local_28 = 0;
  local_24 = 0;
  ExceptionList = &local_c;
  FUN_00579a90(&local_2c,param_2);
  local_4 = 0;
  uVar2 = FUN_0041dfc0(&local_2c,0x5c,0xffffffff);
  uVar4 = local_28 - (int)local_2c >> 1;
  if (uVar2 < uVar4) {
    FUN_0065bce0(local_1c,(int *)&local_2c,uVar2 + 1,(uVar4 - uVar2) - 1);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    WString_Erase(&local_2c,uVar2,uVar4 - uVar2);
    pWVar1 = local_2c;
    uVar3 = FUN_006ab840(param_1,local_2c,local_1c[0],param_3);
    uVar2 = local_14 - (int)local_1c[0] & 0xfffffffe;
    if ((2 < (int)uVar2) && (local_1c[0] != (LPCWSTR)0x0)) {
      uVar2 = FUN_00f47380((int)local_1c[0]);
    }
    if ((2 < (int)(local_24 - (int)pWVar1 & 0xfffffffeU)) && (pWVar1 != (LPCWSTR)0x0)) {
      uVar2 = FUN_00f47380((int)pWVar1);
    }
    ExceptionList = local_c;
    return CONCAT31((int3)(uVar2 >> 8),(char)uVar3);
  }
  if ((2 < (int)(local_24 - (int)local_2c & 0xfffffffeU)) && (local_2c != (LPCWSTR)0x0)) {
    local_2c = (LPCWSTR)FUN_00f47380((int)local_2c);
  }
  ExceptionList = local_c;
  return (uint)local_2c & 0xffffff00;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006aba80 @ 0x006aba80 (SporeApp(V2).c:383421) [code_label, frame, regvars]
uint FUN_006aba80(short *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_006abc3f();
  extern uint LAB_0120de30();
  short *psVar1;
  undefined4 uVar2;
  HKEY pHVar3;
  uint uVar4;
  undefined *puVar5;
  uint uVar6;
  undefined2 *puVar7;
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_24 GHIDRA_FVAR(undefined2 *, 0x24)
#define local_1c GHIDRA_FVAR(short *, 0x1c)
#define local_18 GHIDRA_FVAR(short *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120de30;
  local_c = ExceptionList;
  local_2c = &_Src_01667bac;
  local_28 = &_Src_01667bac;
  local_24 = &DAT_01667bae;
  local_4 = 0;
  local_1c = (short *)0x0;
  local_18 = (short *)0x0;
  local_14 = 0;
  ExceptionList = &local_c;
  FUN_00579a90(&local_1c,param_1);
  uVar4 = (int)local_18 - (int)local_1c >> 1;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  psVar1 = local_1c;
  if (uVar4 != 0) {
    for (; psVar1 != local_18; psVar1 = psVar1 + 1) {
      if (*psVar1 == 0x5c) {
        if (psVar1 != local_18) {
          uVar6 = (int)psVar1 - (int)local_1c >> 1;
          goto LAB_006abb00;
        }
        break;
      }
    }
  }
  uVar6 = 0xffffffff;
LAB_006abb00: ;
  puVar5 = &_Src_01667bac;
  puVar7 = &DAT_01667bae;
  if (uVar4 <= uVar6) {
LAB_006abc3f: ;
    uVar4 = local_14 - (int)local_1c & 0xfffffffe;
    if ((2 < (int)uVar4) && (local_1c != (short *)0x0)) {
      uVar4 = FUN_00f47380((int)local_1c);
    }
    if ((2 < (int)((int)puVar7 - (int)puVar5 & 0xfffffffeU)) && (puVar5 != (undefined *)0x0)) {
      uVar4 = FUN_00f47380((int)puVar5);
    }
    ExceptionList = local_c;
    return uVar4 & 0xffffff00;
  }
  FUN_00423650(&local_2c,local_1c,local_1c + uVar6);
  WString_Erase(&local_1c,0,uVar6 + 1);
  uVar2 = IsTracing(&local_2c,(int *)L"HKEY_CLASSES_ROOT");
  if ((char)uVar2 == '\0') {
    uVar2 = IsTracing(&local_2c,(int *)L"HKEY_CURRENT_USER");
    if ((char)uVar2 == '\0') {
      uVar2 = IsTracing(&local_2c,(int *)L"HKEY_LOCAL_MACHINE");
      if ((char)uVar2 == '\0') {
        uVar2 = IsTracing(&local_2c,(int *)L"HKEY_USERS");
        if ((char)uVar2 == '\0') {
          uVar2 = IsTracing(&local_2c,(int *)L"HKEY_CURRENT_CONFIG");
          puVar5 = local_2c;
          puVar7 = local_24;
          if ((char)uVar2 == '\0') goto LAB_006abc3f;
          pHVar3 = (HKEY)0x80000005;
        }
        else {
          pHVar3 = (HKEY)0x80000003;
        }
      }
      else {
        pHVar3 = (HKEY)0x80000002;
      }
    }
    else {
      pHVar3 = (HKEY)0x80000001;
    }
  }
  else {
    pHVar3 = (HKEY)0x80000000;
  }
  psVar1 = local_1c;
  uVar4 = FUN_006ab950(pHVar3,local_1c,param_2);
  if ((2 < (int)(local_14 - (int)psVar1 & 0xfffffffeU)) && (psVar1 != (short *)0x0)) {
    FUN_00f47380((int)psVar1);
  }
  if ((2 < (int)((int)local_24 - (int)local_2c & 0xfffffffeU)) && (local_2c != (undefined *)0x0)) {
    local_2c = (undefined *)FUN_00f47380((int)local_2c);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)local_2c >> 8),(char)uVar4);
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006abc90 @ 0x006abc90 (SporeApp(V2).c:383527) [code_label, frame, regvars]
int FUN_006abc90(HKEY param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x828);
  extern uint LAB_0120de4b();
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  int *piVar4;
  LSTATUS LVar5;
  DWORD dwIndex;
#define local_828 GHIDRA_FVAR(HKEY, 0x828)
#define local_824 GHIDRA_FVAR(DWORD, 0x824)
#define local_820 GHIDRA_FARR(int, [4], 0x820)
#define local_810 GHIDRA_FARR(WCHAR, [1026], 0x810)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120de4b;
  local_c = ExceptionList;
  puVar1 = (undefined4 *)*param_3;
  puVar2 = (undefined4 *)param_3[1];
  ExceptionList = &local_c;
  piVar4 = FUN_0084ab40(puVar2,puVar2,puVar1);
  FUN_0084aad0(piVar4,(int *)param_3[1]);
  param_3[1] = param_3[1] + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
  local_828 = (HKEY)0x0;
  LVar5 = RegOpenKeyExW(param_1,param_2,0,8,&local_828);
  if (LVar5 == 0) {
    bVar3 = false;
    dwIndex = 0;
    do {
      local_824 = 0x400;
      LVar5 = RegEnumKeyExW(local_828,dwIndex,local_810,&local_824,(LPDWORD)0x0,(LPWSTR)0x0,
                            (LPDWORD)0x0,(PFILETIME)0x0);
      if (LVar5 == 0) {
        local_820[0] = 0;
        local_820[1] = 0;
        local_820[2] = 0;
        FUN_00579a90(local_820,local_810);
        local_4 = 0;
        FUN_00553f10(param_3,local_820);
        local_4 = 0xffffffff;
        if ((2 < (int)(local_820[2] - local_820[0] & 0xfffffffeU)) && (local_820[0] != 0)) {
          FUN_00f47380(local_820[0]);
        }
      }
      else if (LVar5 == 0x103) {
        bVar3 = true;
      }
      dwIndex = dwIndex + 1;
    } while (!bVar3);
    RegCloseKey(local_828);
    ExceptionList = local_c;
    return param_3[1] - *param_3 >> 4;
  }
  ExceptionList = local_c;
  return 0;
}
#undef local_828
#undef local_824
#undef local_820
#undef local_810
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006abdf0 @ 0x006abdf0 (SporeApp(V2).c:383589)
int FUN_006abdf0(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -2;
  UNLOCK();
  return iVar1;
}

// FUN_006abe00 @ 0x006abe00 (SporeApp(V2).c:383605)
void FUN_006abe00(undefined4 *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  LOCK();
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  LOCK();
  piVar1[2] = piVar1[2] + 1;
  UNLOCK();
  return;
}

// FUN_006abe20 @ 0x006abe20 (SporeApp(V2).c:383622)
uint FUN_006abe20(void *this, int param_1)
{
  if ((param_1 != 0x355d6f5) && (param_1 != 0x2269ed1)) {
    this = (void *)((uint)this & (param_1 != -0x11c0ae92) - 1);
  }
  return (uint)this;
}
