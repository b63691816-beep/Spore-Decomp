/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

void ghidra_log(const char *fmt, ...);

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

// FeedbackCmd_Test @ 0x006a3f00 (SporeApp(V2).c:378480) [ci_lift, frame, regvars, stackref, vcall_this]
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

// TaggedString8_InitRange @ 0x006a3f40 (SporeApp(V2).c:378500)
undefined4 * TaggedString8_InitRange(void *this, undefined4 *param_1, undefined4 *param_2)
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
  uninitialized_fill_n_impl(*(undefined4 **)this,param_1,local_10);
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

// DestroyRange @ 0x006a4950 (SporeApp(V2).c:379073)
void DestroyRange(int *param_1, int *param_2)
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

// cPropertyManager_HandleMessage @ 0x006a58a0 (SporeApp(V2).c:379621) [frame, vcall_this]
uint cPropertyManager_HandleMessage(void *this, int param_1, int param_2)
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

// cPropertyManager_GetGroupIDFromName @ 0x006a5fd0 (SporeApp(V2).c:379999) [frame]
undefined4 cPropertyManager_GetGroupIDFromName(char *param_1, undefined4 *param_2)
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

// cPropertyManager_GetPropertyList @ 0x006a60b0 (SporeApp(V2).c:380045) [ci_lift, frame, vcall_this]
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
  piVar1 = TaggedString8_InitRange(local_20,piVar1,&param_1);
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
