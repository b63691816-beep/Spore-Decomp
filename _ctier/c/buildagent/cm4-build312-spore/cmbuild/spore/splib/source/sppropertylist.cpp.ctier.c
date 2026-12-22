/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
void ghidra_log(const char *fmt, ...);
typedef void (__fastcall *ci_thiscall_void)(void *self, void *unused_edx);
typedef int (__fastcall *ci_thiscall_read)(void *self, void *unused_edx,
                                           void *dest, unsigned int size);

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

// FUN_0093a2e0 @ 0x0093a2e0 (SporeApp(V2).c:841670) [ci_lift, frame, unknown_ret]
undefined4 FUN_0093a2e0_ghidra(uint *param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  if (*param_1 != 0 || param_1[1] != 0) {
    if (param_1[4] == 1) {
      uVar3 = rdtsc();
      local_8.s.HighPart = (LONG)((ulonglong)uVar3 >> 0x20);
      local_8.s.LowPart = (DWORD)uVar3;
    }
    else {
      QueryPerformanceCounter(&local_8);
    }
    uVar4 = local_8.s.LowPart - *param_1;
    uVar5 = (local_8.s.HighPart - param_1[1]) - (uint)(local_8.s.LowPart < *param_1);
    if ((DAT_016699a4 <= uVar5) && ((uVar5 != DAT_016699a4 || (DAT_016699a0 < uVar4)))) {
      bVar6 = uVar4 < DAT_016699a0;
      uVar4 = uVar4 - DAT_016699a0;
      iVar2 = uVar5 - DAT_016699a4;
      puVar1 = param_1 + 2;
      uVar5 = *puVar1;
      *puVar1 = *puVar1 + uVar4;
      *param_1 = 0;
      param_1[3] = param_1[3] + (iVar2 - (uint)bVar6) + (uint)CARRY4(uVar5,uVar4);
      param_1[1] = 0;
      return GHIDRA_UNKNOWN_RET;
    }
    puVar1 = param_1 + 2;
    uVar4 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[3] = param_1[3] + (uint)(0xfffffffe < uVar4);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8

// FUN_00bed460 @ 0x00bed460 (SporeApp(V2).c:1275403) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
void FUN_00bed460_ghidra(void)
{
  GHIDRA_FRAME(0xe8);
  int ****ppppiVar1;
  void *pvVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int ****ppppiVar8;
  int *piVar9;
  byte bVar10;
  undefined4 unaff_ESI;
  int iVar11;
  undefined4 unaff_EDI;
  void *this;
#define local_e8 GHIDRA_FVAR(int *, 0xe8)
#define local_e4 GHIDRA_FVAR(void *, 0xe4)
#define local_e0 GHIDRA_FVAR(undefined4 *, 0xe0)
#define local_dc GHIDRA_FVAR(undefined4 *, 0xdc)
#define ppiStack_d0 GHIDRA_FVAR(int **, 0xd0)
#define ppiStack_cc GHIDRA_FVAR(int **, 0xcc)
#define ppiStack_c8 GHIDRA_FVAR(int **, 0xc8)
#define local_c4 GHIDRA_FVAR(int, 0xc4)
#define auStack_c0 GHIDRA_FARR(undefined1, [4], 0xc0)
#define local_bc GHIDRA_FVAR(int ***, 0xbc)
#define local_b8 GHIDRA_FVAR(int ***, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(uint, 0xac)
#define local_a4 GHIDRA_FVAR(int, 0xa4)
#define uStack_a0 GHIDRA_FVAR(uint, 0xa0)
#define local_9c GHIDRA_FVAR(int *, 0x9c)
#define uStack_98 GHIDRA_FVAR(uint, 0x98)
#define uStack_94 GHIDRA_FVAR(uint, 0x94)
#define uStack_90 GHIDRA_FVAR(uint, 0x90)
#define uStack_8c GHIDRA_FVAR(uint, 0x8c)
#define uStack_88 GHIDRA_FVAR(uint, 0x88)
#define auStack_84 GHIDRA_FARR(undefined4, [2], 0x84)
#define bStack_7c GHIDRA_FVAR(byte, 0x7c)
#define ppuStack_78 GHIDRA_FVAR(undefined **, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined2, 0x74)
#define uStack_72 GHIDRA_FVAR(undefined2, 0x72)
#define auStack_70 GHIDRA_FARR(undefined4, [4], 0x70)
#define uStack_60 GHIDRA_FVAR(uint, 0x60)
#define uStack_5c GHIDRA_FVAR(uint, 0x5c)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define auStack_38 GHIDRA_FARR(undefined4, [2], 0x38)
#define auStack_30 GHIDRA_FARR(undefined4, [2], 0x30)
#define auStack_28 GHIDRA_FARR(undefined4, [2], 0x28)
#define auStack_20 GHIDRA_FARR(undefined4, [2], 0x20)
#define auStack_18 GHIDRA_FARR(undefined4, [2], 0x18)
#define auStack_10 GHIDRA_FARR(undefined4, [3], 0x10)
  
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar4 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar4);
    }
  }
  local_9c = DAT_0167a60c + 5;
  iVar5 = (int)(DAT_0167a60c[6] - DAT_0167a60c[5]) / 100;
  local_bc = (int ***)&local_bc;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_b8 = local_bc;
  if (0 < iVar5) {
    local_c4 = 0;
    local_a4 = iVar5;
    do {
      iVar11 = *local_9c + local_c4;
      iVar5 = FUN_00bef920(*(int *)(iVar11 + 0x28));
      uVar6 = FUN_00bebc90(iVar5,*(int *)(iVar11 + 0x34));
      if (*(char *)(iVar11 + 0x25) == '\0') {
        bVar10 = (*(char *)(iVar11 + 0x31) != '\0') * '\x02' + 1;
      }
      else {
        bVar10 = -(*(char *)(iVar11 + 0x31) != '\0') & 2;
      }
      local_e8 = (int *)0x0;
      piVar7 = (int *)PropertyManager();
      piVar9 = local_e8;
      if (local_e8 != (int *)0x0) {
        local_e8 = (int *)0x0;
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
      cVar3 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), uVar6,0x2e4b4cc,&local_e8);
      if (cVar3 != '\0') {
        ppiStack_d0 = (int **)0x0;
        ppiStack_cc = (int **)0x0;
        ppiStack_c8 = (int **)0x0;
        local_e4 = (void *)0x0;
        local_e0 = (undefined4 *)0x0;
        local_dc = (undefined4 *)0x0;
        switch(bVar10) {
        case 0: ;
          uVar6 = 0x44449ba;
          break;
        case 1: ;
          uVar6 = 0x44449bb;
          break;
        case 2: ;
          uVar6 = 0x44449bc;
          break;
        case 3: ;
          uVar6 = 0x44449bd;
          break;
        default: ;
          goto switchD_00bed59a_default;
        }
        FUN_006a1250(local_e8,uVar6,&ppiStack_d0,unaff_EDI,unaff_ESI);
switchD_00bed59a_default: ;
        uStack_98 = uStack_98 & 0xffffff00;
        ppiStack_c8 = (int **)0x40828100;
        FUN_004290c0(auStack_c0,auStack_38,(uint *)&ppiStack_d0);
        if (bVar10 == 2) {
          FUN_006a1250(local_e8,0x653e65e,&local_e4,unaff_EDI,unaff_ESI);
          uStack_90 = uStack_90 & 0xffffff00;
          puVar4 = auStack_28;
LAB_00bed674: ;
          local_dc = (undefined4 *)0x40828100;
          FUN_004290c0(auStack_c0,puVar4,(uint *)&local_e4);
        }
        else if (bVar10 == 3) {
          FUN_006a1250(local_e8,0x653e66a,&local_e4,unaff_EDI,unaff_ESI);
          uStack_88 = uStack_88 & 0xffffff00;
          puVar4 = auStack_18;
          goto LAB_00bed674;
        }
        FUN_006a1250(local_e8,0x44449be,&local_e4,unaff_EDI,unaff_ESI);
        uStack_a0 = uStack_a0 & 0xffffff00;
        FUN_004290c0(auStack_c0,auStack_30,(uint *)&local_e4);
        FUN_006a1250(local_e8,0x4d83d74,&local_e4,unaff_EDI,unaff_ESI);
        uStack_94 = uStack_94 & 0xffffff00;
        FUN_004290c0(auStack_c0,auStack_20,(uint *)&local_e4);
        FUN_006a1250(local_e8,0x44449bf,&local_e4,unaff_EDI,unaff_ESI);
        uStack_8c = uStack_8c & 0xffffff00;
        FUN_004290c0(auStack_c0,auStack_10,(uint *)&local_e4);
      }
      if (local_e8 != (int *)0x0) {
        (**(code **)(*local_e8 + 4))((void *)(local_e8));
      }
      local_c4 = local_c4 + 100;
      local_a4 = local_a4 + -1;
    } while (local_a4 != 0);
  }
  local_e4 = (void *)0x0;
  local_e0 = (undefined4 *)0x0;
  local_dc = (undefined4 *)0x0;
  FUN_0041e4d0(&local_e4,local_ac);
  puVar4 = local_e0;
  ppppiVar8 = (int ****)local_b8;
  if ((int ****)local_b8 != &local_bc) {
    do {
      ppiStack_d0 = (int **)ppppiVar8[4];
      ppiStack_cc = (int **)ppppiVar8[5];
      ppiStack_c8 = (int **)ppppiVar8[6];
      if (puVar4 < local_dc) {
        local_e0 = puVar4 + 3;
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = ppiStack_d0;
          puVar4[1] = ppiStack_cc;
          puVar4[2] = ppiStack_c8;
        }
      }
      else {
        FUN_004e3e10(&local_e4,puVar4,&ppiStack_d0);
      }
      puVar4 = local_e0;
      ppppiVar8 = (int ****)eastl_RBTreeIncrement((int *)ppppiVar8);
    } while (ppppiVar8 != &local_bc);
  }
  FUN_006a1c40(auStack_70);
  pvVar2 = local_e4;
  uStack_72 = 0;
  uStack_74 = 0;
  FUN_0093dd80(auStack_84,0x20,0x98,local_e4,0xc,((int)puVar4 - (int)local_e4) / 0xc);
  FUN_006a2e20(auStack_70,0x49b48ee,auStack_84);
  piVar9 = FUN_00b3d520();
  (**(code **)(*piVar9 + 0x18))((void *)(piVar9), auStack_70,2);
  if ((bStack_7c & 4) != 0) {
    FUN_0093db80(&uStack_8c,'\0');
  }
  if (piStack_48 != (int *)0x0) {
    (**(code **)(*piStack_48 + 4))((void *)(piStack_48));
  }
  if (uStack_60 < uStack_5c) {
    this = (void *)(uStack_60 + 4);
    iVar5 = ((uStack_5c - uStack_60) - 1) / 0x18 + 1;
    do {
      if ((*(byte *)((int)this + 0x10) & 4) != 0) {
        FUN_0093db80(this,'\0');
      }
      this = (void *)((int)this + 0x18);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if (uStack_60 != 0) {
    FUN_00f47380(uStack_60);
  }
  ppuStack_78 = &PTR_purecall_013eb938;
  ppppiVar8 = (int ****)local_bc;
  if ((pvVar2 != (void *)0x0) && (*(int *)((int)pvVar2 + -4) != 0)) {
    FUN_00f47380((int)pvVar2);
    ppppiVar8 = (int ****)local_bc;
  }
  while (ppppiVar8 != (int ****)0x0) {
    FUN_004e8a30(*ppppiVar8);
    ppppiVar1 = (int ****)ppppiVar8[1];
    FUN_00f47380((int)ppppiVar8);
    ppppiVar8 = ppppiVar1;
  }
  return;
}
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef ppiStack_d0
#undef ppiStack_cc
#undef ppiStack_c8
#undef local_c4
#undef auStack_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a4
#undef uStack_a0
#undef local_9c
#undef uStack_98
#undef uStack_94
#undef uStack_90
#undef uStack_8c
#undef uStack_88
#undef auStack_84
#undef bStack_7c
#undef ppuStack_78
#undef uStack_74
#undef uStack_72
#undef auStack_70
#undef uStack_60
#undef uStack_5c
#undef piStack_48
#undef auStack_38
#undef auStack_30
#undef auStack_28
#undef auStack_20
#undef auStack_18
#undef auStack_10
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))
