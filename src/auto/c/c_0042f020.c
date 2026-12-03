/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0042f020 @ 0x0042f020 (SporeApp(V2).c:28312)
undefined4 * FUN_0042f020(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, void *param_4)
{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0xc) {
    if (local_8 != (void *)0x0) {
      FUN_0042cbf0(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x30);
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_0042f0a0 @ 0x0042f0a0 (SporeApp(V2).c:28331)
void FUN_0042f0a0(void *param_1, int param_2, undefined4 *param_3)
{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      FUN_0042cbf0(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0x30);
  }
  return;
}

// FUN_0042f100 @ 0x0042f100 (SporeApp(V2).c:28348)
void FUN_0042f100(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *local_8;
  
  for (local_8 = param_1; local_8 != param_2; local_8 = local_8 + 3) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_3;
      local_8[1] = param_3[1];
      local_8[2] = param_3[2];
    }
  }
  return;
}

// FUN_0042f160 @ 0x0042f160 (SporeApp(V2).c:28365)
uint * FUN_0042f160(uint *param_1, uint *param_2, uint *param_3, uint *param_4, uint *param_5)
{
  uint *local_1c;
  uint *local_18;
  uint *local_10;
  uint *local_c;
  
  while ((param_1 != param_2 && (param_3 != param_4))) {
    if (*param_3 < *param_1) {
      *param_5 = *param_3;
      param_5[1] = param_3[1];
      param_5[2] = param_3[2];
      param_3 = param_3 + 3;
    }
    else {
      *param_5 = *param_1;
      param_5[1] = param_1[1];
      param_5[2] = param_1[2];
      param_1 = param_1 + 3;
    }
    param_5 = param_5 + 3;
  }
  local_10 = param_5;
  for (local_c = param_1; local_c != param_2; local_c = local_c + 3) {
    *local_10 = *local_c;
    local_10[1] = local_c[1];
    local_10[2] = local_c[2];
    local_10 = local_10 + 3;
  }
  local_1c = local_10;
  for (local_18 = param_3; local_18 != param_4; local_18 = local_18 + 3) {
    *local_1c = *local_18;
    local_1c[1] = local_18[1];
    local_1c[2] = local_18[2];
    local_1c = local_1c + 3;
  }
  return local_1c;
}

// UIntVector_UIntVector @ 0x0042f280 (SporeApp(V2).c:28407)
undefined4 * UIntVector_UIntVector(void *this, int *param_1)
{
  void *pvVar1;
  
  FUN_0042f2e0(this,param_1[1] - *param_1 >> 2,(int)(param_1 + 3));
  pvVar1 = FUN_00511f70((void *)*param_1,param_1[1],*(void **)this);
  *(void **)((int)this + 4) = pvVar1;
  return this;
}

// FUN_0042f2e0 @ 0x0042f2e0 (SporeApp(V2).c:28420)
int * FUN_0042f2e0(void *this, int param_1, int param_2)
{
  undefined4 local_10;
  
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_2 + 4);
  if (param_1 == 0) {
    local_10 = 0;
  }
  else {
    local_10 = FUN_0042dee0((int)this + 0xc,param_1 << 2,4,0);
  }
  *(undefined4 *)this = local_10;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = *(int *)this + param_1 * 4;
  return this;
}

// FUN_0042f360 @ 0x0042f360 (SporeApp(V2).c:28440) [frame]
void FUN_0042f360(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  undefined2 *puVar1;
  int iVar2;
  void *_Src;
  void *_Dst;
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  if ((param_1 == 0xffffffff) || (param_1 <= (uint)(*(int *)((int)this + 4) - *(int *)this >> 1))) {
    if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this >> 1)) {
      FUN_00429520(this,param_1);
    }
    local_14 = (void *)0x0;
    local_10 = 0;
    local_c = 0;
    FUN_00423820(&local_14,*(void **)this,*(int *)((int)this + 4));
    FUN_0042f620(this,&local_14);
    FUN_004237d0((int *)&local_14);
  }
  else {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1 << 1,"Editor",0);
    iVar2 = *(int *)((int)this + 4);
    _Src = *(void **)this;
    memcpy(_Dst,_Src,(iVar2 - (int)_Src >> 1) << 1);
    puVar1 = (undefined2 *)((int)_Dst + (iVar2 - (int)_Src >> 1) * 2);
    *puVar1 = 0;
    FUN_004237d0(this);
    *(void **)this = _Dst;
    *(undefined2 **)((int)this + 4) = puVar1;
    *(void **)((int)this + 8) = (void *)((int)_Dst + param_1 * 2);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c

// DequeCopy @ 0x0042f490 (SporeApp(V2).c:28479) [ci_lift, frame, regvars, stackref]
void * FUN_0042f490_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x88);
  undefined4 stack0x00000008;
  undefined4 stack0x00000018;
  undefined4 stack0x00000028;
  undefined4 stack0xffffff6c;
  int in_stack_ffffff6c;
#define auStack_84 GHIDRA_FARR(undefined1, [8], 0x84)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define auStack_74 GHIDRA_FARR(undefined1, [111], 0x74)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_5 = 0;
  uStack_7c = 0x42f4a8;
  FUN_00420050(auStack_74,(undefined4 *)&stack0x00000028);
  FUN_00420050(auStack_84,(undefined4 *)&stack0x00000018);
  FUN_00420050(&stack0xffffff6c,(undefined4 *)&stack0x00000008);
  FUN_0042f720(param_1,in_stack_ffffff6c);
  return param_1;
}
#undef auStack_84
#undef uStack_7c
#undef auStack_74
#undef local_5

// DequeCopyBackward @ 0x0042f4e0 (SporeApp(V2).c:28499) [ci_lift, frame, regvars, stackref]
void * FUN_0042f4e0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x88);
  undefined4 stack0x00000008;
  undefined4 stack0x00000018;
  undefined4 stack0x00000028;
  undefined4 stack0xffffff6c;
  int in_stack_ffffff6c;
#define auStack_84 GHIDRA_FARR(undefined1, [8], 0x84)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define auStack_74 GHIDRA_FARR(undefined1, [111], 0x74)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_5 = 0;
  uStack_7c = 0x42f4f8;
  FUN_00420050(auStack_74,(undefined4 *)&stack0x00000028);
  FUN_00420050(auStack_84,(undefined4 *)&stack0x00000018);
  FUN_00420050(&stack0xffffff6c,(undefined4 *)&stack0x00000008);
  FUN_0042f780(param_1,in_stack_ffffff6c);
  return param_1;
}
#undef auStack_84
#undef uStack_7c
#undef auStack_74
#undef local_5

// FUN_0042f530 @ 0x0042f530 (SporeApp(V2).c:28519) [vcall_this]
int * FUN_0042f530(int *param_1, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  int *piVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)*param_3) {
      piVar2 = (int *)*param_3;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
      *param_3 = (int)puVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_3 = param_3 + 1;
  }
  return param_3;
}

// CopyPtrsBackward @ 0x0042f5b0 (SporeApp(V2).c:28544) [vcall_this]
int * CopyPtrsBackward(int *param_1, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  int *piVar2;
  
  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    param_3 = param_3 + -1;
    puVar1 = (undefined4 *)*param_2;
    if (puVar1 != (undefined4 *)*param_3) {
      piVar2 = (int *)*param_3;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
      *param_3 = (int)puVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  return param_3;
}

// FUN_0042f620 @ 0x0042f620 (SporeApp(V2).c:28576)
void FUN_0042f620(void *this, void **param_1)
{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  *(void **)this = *param_1;
  *param_1 = pvVar1;
  pvVar1 = *(void **)((int)this + 4);
  *(void **)((int)this + 4) = param_1[1];
  param_1[1] = pvVar1;
  pvVar1 = *(void **)((int)this + 8);
  *(void **)((int)this + 8) = param_1[2];
  param_1[2] = pvVar1;
  return;
}

// FUN_0042f720 @ 0x0042f720 (SporeApp(V2).c:28595) [ci_lift, regvars, stackref]
void * FUN_0042f720_ghidra(void *param_1, int param_2)
{
  undefined4 stack0x00000028;
  undefined4 *puVar1;
  void *this;
  int in_stack_00000018;
  
  while (param_2 != in_stack_00000018) {
    puVar1 = (undefined4 *)FUN_005658b0(&param_2);
    this = (void *)FUN_005658b0((undefined4 *)&stack0x00000028);
    FUN_00405440(this,puVar1);
    FUN_004253c0((int *)&stack0x00000028);
    FUN_004253c0(&param_2);
  }
  FUN_00420050(param_1,(undefined4 *)&stack0x00000028);
  return param_1;
}

// FUN_0042f780 @ 0x0042f780 (SporeApp(V2).c:28615) [ci_lift, regvars, stackref]
void * FUN_0042f780_ghidra(void *param_1, int param_2)
{
  undefined4 stack0x00000018;
  undefined4 stack0x00000028;
  int *piVar1;
  undefined4 *puVar2;
  void *this;
  int in_stack_00000018;
  
  while (in_stack_00000018 != param_2) {
    piVar1 = FUN_0042f840(&stack0x00000018);
    puVar2 = (undefined4 *)FUN_005658b0(piVar1);
    piVar1 = FUN_0042f840((int *)&stack0x00000028);
    this = (void *)FUN_005658b0(piVar1);
    FUN_00405440(this,puVar2);
  }
  FUN_00420050(param_1,(undefined4 *)&stack0x00000028);
  return param_1;
}

// WString_WString @ 0x0042f7e0 (SporeApp(V2).c:28636)
undefined4 * WString_WString(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  FUN_00423820(this,(void *)*param_1,param_1[1]);
  return this;
}

// FUN_0042f840 @ 0x0042f840 (SporeApp(V2).c:28649)
int * FUN_0042f840(int *param_1)
{
  if (*param_1 == param_1[1]) {
    param_1[3] = param_1[3] + -4;
    param_1[1] = *(int *)param_1[3];
    param_1[2] = param_1[1] + 0xc0;
    *param_1 = param_1[2];
  }
  *param_1 = *param_1 + -0x30;
  return param_1;
}

// FUN_0042f8b0 @ 0x0042f8b0 (SporeApp(V2).c:28664)
undefined4 * FUN_0042f8b0(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  *(undefined4 *)this = *param_1;
  piVar3 = (int *)((int)this + 4);
  iVar1 = param_1[1];
  if (iVar1 != *piVar3) {
    puVar2 = (undefined4 *)*piVar3;
    if (iVar1 != 0) {
      LOCK();
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      UNLOCK();
    }
    *piVar3 = iVar1;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00404f90(puVar2);
    }
  }
  return this;
}

// FUN_0042f920 @ 0x0042f920 (SporeApp(V2).c:28691)
int * FUN_0042f920(void *this, void *param_1, undefined2 *param_2)
{
  uint uVar1;
  
  uVar1 = (int)param_2 - (int)param_1 >> 1;
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 1) < uVar1) {
    memcpy(*(void **)this,param_1,(*(int *)((int)this + 4) - *(int *)this >> 1) << 1);
    FUN_0042f9d0(this,(undefined2 *)
                      ((int)param_1 + (*(int *)((int)this + 4) - *(int *)this >> 1) * 2),param_2);
  }
  else {
    memcpy(*(void **)this,param_1,uVar1 << 1);
    FUN_0042e2f0(this,(void *)(*(int *)this + uVar1 * 2),*(void **)((int)this + 4));
  }
  return this;
}

// FUN_0042f9d0 @ 0x0042f9d0 (SporeApp(V2).c:28711) [frame]
int * FUN_0042f9d0(void *this, undefined2 *param_1, undefined2 *param_2)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  void *_Src;
#define local_54 GHIDRA_FVAR(uint *, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined2 *, 0x20)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined2 *, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_1 != param_2) {
    local_8 = *(int *)((int)this + 4) - *(int *)this >> 1;
    local_c = (int)param_2 - (int)param_1 >> 1;
    local_10 = (*(int *)((int)this + 8) - *(int *)this >> 1) - 1;
    if (local_10 < (uint)(local_8 + local_c)) {
      local_24 = local_8 + local_c;
      if (local_10 < 9) {
        local_50 = 8;
      }
      else {
        local_50 = local_10 * 2;
      }
      local_28 = local_50;
      if (local_50 < local_24) {
        local_54 = &local_24;
      }
      else {
        local_54 = &local_28;
      }
      local_18 = *local_54 + 1;
      local_1c = (void *)DoAllocateBuckets_e68c90(local_18 * 2,"Editor",0);
      iVar1 = *(int *)((int)this + 4);
      _Src = *(void **)this;
      local_14 = local_1c;
      memcpy(local_1c,_Src,(iVar1 - (int)_Src >> 1) << 1);
      local_14 = (undefined2 *)((int)local_1c + (iVar1 - (int)_Src >> 1) * 2);
      memcpy(local_14,param_1,((int)param_2 - (int)param_1 >> 1) << 1);
      local_14 = (undefined2 *)((int)local_14 + ((int)param_2 - (int)param_1 >> 1) * 2);
      *local_14 = 0;
      FUN_004292a0(this);
      *(void **)this = local_1c;
      *(undefined2 **)((int)this + 4) = local_14;
      *(void **)((int)this + 8) = (void *)((int)local_1c + local_18 * 2);
    }
    else {
      local_20 = param_1 + 1;
      memcpy((void *)(*(int *)((int)this + 4) + 2),local_20,((int)param_2 - (int)local_20 >> 1) << 1
            );
      *(undefined2 *)(*(int *)((int)this + 4) + local_c * 2) = 0;
      **(undefined2 **)((int)this + 4) = *param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + local_c * 2;
    }
  }
  return this;
}
#undef local_54
#undef local_50
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0042fbf0 @ 0x0042fbf0 (SporeApp(V2).c:28776)
undefined4 * FUN_0042fbf0(void *this, uint param_1)
{
  FUN_004037b0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0042ff30 @ 0x0042ff30 (SporeApp(V2).c:28906) [vcall_this]
void FUN_0042ff30(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x355dad8,0,0);
  *(undefined1 *)(param_1 + 0x80) = 1;
  BakeSpritesLoadAndBuild(param_1 + 0xc,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),
               *(undefined4 *)(param_1 + 0x20),param_1 + 0x2c,param_1 + 0x40,param_1 + 0x58,
               param_1 + 0x6c);
  return;
}

// FUN_004301e0 @ 0x004301e0 (SporeApp(V2).c:29006)
undefined4 * FUN_004301e0(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013f1ab0;
  param_1[1] = &PTR_FUN_013ef094;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_013ebc3c;
  param_1[1] = &PTR_LAB_013ebc38;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  FUN_00540470(param_1 + 0x10);
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  return param_1;
}

// FUN_004302f0 @ 0x004302f0 (SporeApp(V2).c:29036)
undefined4 * FUN_004302f0(void *this, uint param_1)
{
  FUN_00430320(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00430320 @ 0x00430320 (SporeApp(V2).c:29048) [vcall_this]
void FUN_00430320(undefined4 *param_1)
{
  int *piVar1;
  uint local_8;
  
  *param_1 = &PTR_FUN_013ebc3c;
  param_1[1] = &PTR_LAB_013ebc38;
  if (*(char *)(param_1 + 0x20) == '\0') {
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x355dad8,0,0,0);
  }
  for (local_8 = param_1[0x1b]; local_8 < (uint)param_1[0x1c]; local_8 = local_8 + 0x38) {
  }
  FUN_00427440(param_1 + 0x1b);
  FUN_00421230(param_1 + 0x16);
  FUN_00564580(param_1 + 0x10);
  FUN_0041eb80(param_1 + 0xb);
  FUN_0041eb80(param_1 + 3);
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_004303e0 @ 0x004303e0 (SporeApp(V2).c:29074) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_004303e0_ghidra(undefined4 param_1, undefined4 param_2, undefined4 param_3, uint param_4_)
{
  GHIDRA_FRAME(0x10);
  undefined1 param_4 = (undefined1)param_4_;
  int *piVar1;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)FUN_0067ddb0();
  local_10 = 0xffffffff;
  local_c = 0xffffffff;
  piVar1 = (int *)FUN_0067dd40();
  (**(code **)(*piVar1 + 0xbc))((void *)(piVar1), &local_10);
  (**(code **)(*local_8 + 0x3c))((void *)(local_8), &local_10,param_2,param_1,0x245801e,param_3,param_4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00430450 @ 0x00430450 (SporeApp(V2).c:29094) [frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_00430450(int param_1, undefined4 param_2, uint param_3)
{
  GHIDRA_FRAME(0xd0);
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
#define local_cc GHIDRA_FVAR(undefined4 *, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4 *, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4 *, 0xc4)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_31 GHIDRA_FVAR(undefined1, 0x31)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_24 = DAT_015fd918;
  local_14 = 0;
  local_20 = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_20;
  if (local_20 != (int *)0x0) {
    local_20 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_2,param_3,&local_20);
  if (cVar2 != '\0') {
    uVar4 = FUN_00410370(local_20,0x4c6ba3c,&local_14);
    local_31 = (undefined1)uVar4;
  }
  local_18 = param_3 & 0xffff0000 | 0x2900;
  local_8 = param_3 & 0xffff0000 | 0x2901;
  local_28 = param_3 & 0xffff0000 | 0x2902;
  local_10 = (int *)FUN_0067dd60();
  local_30 = FUN_0067dda0();
  local_1c = FUN_0067dd40();
  local_4c = (undefined4 *)DoAllocateBuckets_e68c90(0x70,"Graphics",0);
  if (local_4c == (undefined4 *)0x0) {
    local_c4 = (undefined4 *)0x0;
  }
  else {
    local_c4 = FUN_0040d010(local_4c);
  }
  local_2c = local_c4;
  local_c = (**(code **)(*local_10 + 0x20))((void *)(local_10), param_2,local_18,0);
  FUN_0077cb10(local_2c,0,local_c);
  FUN_00777a60(local_2c,0,1);
  FUN_00777a60(local_2c,0,1);
  FUN_00777a80(local_2c,0,2);
  FUN_00777aa0(local_2c,0,2);
  if (local_14 == 1) {
    local_3c = (**(code **)(*local_10 + 0x20))((void *)(local_10), param_2,local_8,0);
    FUN_0077cb10(local_2c,1,local_3c);
    FUN_00777a60(local_2c,1,1);
    FUN_00777a60(local_2c,1,1);
    FUN_00777a80(local_2c,1,2);
    FUN_00777aa0(local_2c,1,2);
    local_50 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Graphics",0);
    if (local_50 == (undefined4 *)0x0) {
      local_c8 = (undefined4 *)0x0;
    }
    else {
      local_c8 = FUN_00432cf0(local_50);
    }
    local_38 = local_c8;
    *(undefined1 *)(local_c8 + 3) = 0;
    local_c8[4] = 0x42700000;
    local_c8[5] = 0x3f800000;
    local_c8[6] = 0x3f800000;
    FUN_004cd3c0((void *)(param_1 + 8),2);
    **(undefined4 **)(param_1 + 8) = local_2c;
    *(undefined4 **)(*(int *)(param_1 + 8) + 4) = local_38;
  }
  else if (local_14 == 2) {
    local_48 = (**(code **)(*local_10 + 0x20))((void *)(local_10), param_2,local_8,0);
    local_44 = (**(code **)(*local_10 + 0x20))((void *)(local_10), param_2,local_28,0);
    FUN_0077cb10(local_2c,1,local_48);
    FUN_0077cb10(local_2c,2,local_44);
    FUN_00777a60(local_2c,1,1);
    FUN_00777a60(local_2c,1,1);
    FUN_00777a80(local_2c,1,2);
    FUN_00777aa0(local_2c,1,2);
    FUN_00777a60(local_2c,2,1);
    FUN_00777a60(local_2c,2,1);
    FUN_00777a80(local_2c,2,2);
    FUN_00777aa0(local_2c,2,2);
    local_54 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Graphics",0);
    if (local_54 == (undefined4 *)0x0) {
      local_cc = (undefined4 *)0x0;
    }
    else {
      local_cc = FUN_00432cf0(local_54);
    }
    local_40 = local_cc;
    *(undefined1 *)(local_cc + 3) = 1;
    local_cc[4] = 0x42700000;
    local_cc[5] = 0x3f800000;
    local_cc[6] = 0x3f800000;
    FUN_004cd3c0((void *)(param_1 + 8),2);
    **(undefined4 **)(param_1 + 8) = local_2c;
    *(undefined4 **)(*(int *)(param_1 + 8) + 4) = local_40;
  }
  else {
    local_58 = local_2c;
    push_back_0173a0((void *)(param_1 + 8),&local_58);
  }
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 4))((void *)(local_20));
  }
  return;
}
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_31
#undef local_30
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
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00430c20 @ 0x00430c20 (SporeApp(V2).c:29315)
undefined4 * FUN_00430c20(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013ef094;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013ebc60;
  param_1[2] = 4;
  return param_1;
}

// FUN_00430c60 @ 0x00430c60 (SporeApp(V2).c:29327)
undefined4 * FUN_00430c60(void *this, uint param_1)
{
  FUN_00432d60((int *)((int)this + 0xc));
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00430ca0 @ 0x00430ca0 (SporeApp(V2).c:29340) [vcall_this]
void FUN_00430ca0(undefined4 *param_1, int param_2, undefined4 *param_3, int param_4)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  void *local_58;
  int *local_54;
  int *local_20;
  int local_14;
  
  if (param_2 < 0) {
    if (param_4 == 0) {
      local_58 = (void *)0x0;
    }
    else {
      local_58 = (void *)(param_4 + 0xc);
    }
    FUN_007b1830(param_1,local_58,0,(int *)0x0);
  }
  else {
    piVar5 = (int *)FUN_0068f4d0();
    (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Graphics/SpriteTextureMIPs",0);
    if (puVar6 == (undefined4 *)0x0) {
      local_20 = (int *)0x0;
    }
    else {
      local_20 = (int *)FUN_007b00f0(puVar6);
    }
    if (local_20 == (int *)0x0) {
      local_54 = (int *)0x0;
    }
    else {
      (**(code **)*local_20)((void *)(local_20));
      local_54 = local_20 + 3;
    }
    FUN_007b1830(param_1,local_54,0,(int *)0x0);
    FUN_00421bf0((void *)(param_4 + 0xc),local_20[4] - local_20[3] >> 2);
    local_14 = 0;
    iVar2 = *(int *)(param_4 + 0x10);
    iVar3 = *(int *)(param_4 + 0xc);
    for (; local_14 < iVar2 - iVar3 >> 2; local_14 = local_14 + 1) {
      piVar1 = (int *)(*(int *)(param_4 + 0xc) + local_14 * 4);
      if (*piVar1 != 0) {
        piVar4 = (int *)*piVar1;
        *piVar1 = 0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      FUN_007b06c0(*(int **)(local_20[3] + local_14 * 4),piVar1,param_2,param_3,0,(int *)0x0);
    }
    if (local_20 != (int *)0x0) {
      (**(code **)(*local_20 + 4))((void *)(local_20));
    }
    (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
  }
  return;
}

// FUN_00430e70 @ 0x00430e70 (SporeApp(V2).c:29407) [ci_lift, frame, regvars, vcall_this]
void FUN_00430e70_ghidra(int *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x598);
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined *puVar6;
  int iVar7;
  undefined4 unaff_ESI;
  undefined4 *puVar8;
  undefined4 unaff_EDI;
  bool bVar9;
  float10 fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  char cVar13;
#define local_594 GHIDRA_FVAR(int *, 0x594)
#define local_58c GHIDRA_FVAR(int *, 0x58c)
#define local_560 GHIDRA_FVAR(float *, 0x560)
#define local_55c GHIDRA_FVAR(float *, 0x55c)
#define local_550 GHIDRA_FVAR(int, 0x550)
#define local_54c GHIDRA_FVAR(uint *, 0x54c)
#define local_548 GHIDRA_FVAR(int, 0x548)
#define local_544 GHIDRA_FVAR(uint *, 0x544)
#define local_540 GHIDRA_FVAR(int, 0x540)
#define local_53c GHIDRA_FVAR(int *, 0x53c)
#define local_538 GHIDRA_FVAR(int, 0x538)
#define local_534 GHIDRA_FVAR(undefined1 **, 0x534)
#define local_504 GHIDRA_FVAR(undefined4 *, 0x504)
#define local_4f4 GHIDRA_FVAR(undefined4 *, 0x4f4)
#define local_4b0 GHIDRA_FVAR(undefined4 *, 0x4b0)
#define local_4a0 GHIDRA_FVAR(undefined4 *, 0x4a0)
#define local_48c GHIDRA_FVAR(int, 0x48c)
#define local_488 GHIDRA_FVAR(uint *, 0x488)
#define local_484 GHIDRA_FVAR(int, 0x484)
#define local_480 GHIDRA_FVAR(int *, 0x480)
#define local_47c GHIDRA_FVAR(int, 0x47c)
#define local_478 GHIDRA_FVAR(int *, 0x478)
#define local_474 GHIDRA_FVAR(int, 0x474)
#define local_470 GHIDRA_FVAR(uint *, 0x470)
#define local_46c GHIDRA_FVAR(int, 0x46c)
#define local_468 GHIDRA_FVAR(uint *, 0x468)
#define local_464 GHIDRA_FVAR(int, 0x464)
#define local_460 GHIDRA_FVAR(uint *, 0x460)
#define local_41c GHIDRA_FARR(undefined1, [16], 0x41c)
#define local_40c GHIDRA_FVAR(ushort, 0x40c)
#define local_40a GHIDRA_FVAR(undefined2, 0x40a)
#define local_408 GHIDRA_FARR(undefined1, [16], 0x408)
#define local_3f8 GHIDRA_FVAR(ushort, 0x3f8)
#define local_3f6 GHIDRA_FVAR(undefined2, 0x3f6)
#define local_3f4 GHIDRA_FARR(undefined1, [16], 0x3f4)
#define local_3e4 GHIDRA_FVAR(ushort, 0x3e4)
#define local_3e2 GHIDRA_FVAR(undefined2, 0x3e2)
#define local_3e0 GHIDRA_FVAR(uint, 0x3e0)
#define local_3dc GHIDRA_FVAR(undefined4, 0x3dc)
#define local_3d8 GHIDRA_FVAR(uint, 0x3d8)
#define local_3d4 GHIDRA_FVAR(undefined4 *, 0x3d4)
#define local_3d0 GHIDRA_FVAR(void *, 0x3d0)
#define local_3cc GHIDRA_FVAR(float, 0x3cc)
#define local_3c8 GHIDRA_FVAR(undefined4, 0x3c8)
#define local_3c4 GHIDRA_FVAR(float, 0x3c4)
#define local_3c0 GHIDRA_FARR(undefined4, [9], 0x3c0)
#define local_39c GHIDRA_FVAR(float, 0x39c)
#define local_398 GHIDRA_FVAR(undefined4, 0x398)
#define local_394 GHIDRA_FVAR(float, 0x394)
#define local_390 GHIDRA_FARR(undefined4, [9], 0x390)
#define local_36c GHIDRA_FVAR(undefined4, 0x36c)
#define local_368 GHIDRA_FVAR(float, 0x368)
#define local_364 GHIDRA_FVAR(float, 0x364)
#define local_360 GHIDRA_FARR(undefined4, [9], 0x360)
#define local_33c GHIDRA_FVAR(undefined4, 0x33c)
#define local_338 GHIDRA_FVAR(float, 0x338)
#define local_334 GHIDRA_FVAR(float, 0x334)
#define local_330 GHIDRA_FARR(undefined4, [9], 0x330)
#define local_30c GHIDRA_FVAR(uint, 0x30c)
#define local_308 GHIDRA_FVAR(undefined4, 0x308)
#define local_304 GHIDRA_FVAR(uint, 0x304)
#define local_300 GHIDRA_FVAR(undefined4 *, 0x300)
#define local_2fc GHIDRA_FVAR(void *, 0x2fc)
#define local_2f8 GHIDRA_FVAR(undefined4, 0x2f8)
#define local_2f4 GHIDRA_FVAR(undefined4, 0x2f4)
#define local_2f0 GHIDRA_FVAR(float, 0x2f0)
#define local_2ec GHIDRA_FARR(undefined4, [9], 0x2ec)
#define local_2c8 GHIDRA_FVAR(float, 0x2c8)
#define local_2c4 GHIDRA_FVAR(float, 0x2c4)
#define local_2c0 GHIDRA_FVAR(int, 0x2c0)
#define local_2bc GHIDRA_FVAR(ushort, 0x2bc)
#define local_2ba GHIDRA_FVAR(short, 0x2ba)
#define local_2b8 GHIDRA_FVAR(float, 0x2b8)
#define local_2b4 GHIDRA_FVAR(float, 0x2b4)
#define local_2b0 GHIDRA_FVAR(float, 0x2b0)
#define local_2a8 GHIDRA_FARR(undefined4, [9], 0x2a8)
#define local_284 GHIDRA_FVAR(int, 0x284)
#define local_280 GHIDRA_FARR(int, [5], 0x280)
#define local_26c GHIDRA_FVAR(float, 0x26c)
#define local_268 GHIDRA_FVAR(int *, 0x268)
#define local_264 GHIDRA_FVAR(undefined4, 0x264)
#define local_260 GHIDRA_FVAR(float, 0x260)
#define fStack_25c GHIDRA_FVAR(float, 0x25c)
#define fStack_258 GHIDRA_FVAR(float, 0x258)
#define local_254 GHIDRA_FARR(int, [2], 0x254)
#define local_24c GHIDRA_FVAR(undefined1 *, 0x24c)
#define local_248 GHIDRA_FVAR(undefined4, 0x248)
#define local_244 GHIDRA_FVAR(undefined4, 0x244)
#define local_240 GHIDRA_FVAR(undefined4, 0x240)
#define local_23c GHIDRA_FARR(uint, [6], 0x23c)
#define local_224 GHIDRA_FVAR(undefined4 *, 0x224)
#define local_220 GHIDRA_FARR(uint, [4], 0x220)
#define local_210 GHIDRA_FARR(void *, [4], 0x210)
#define local_200 GHIDRA_FARR(uint, [6], 0x200)
#define local_1e8 GHIDRA_FVAR(undefined4, 0x1e8)
#define local_1e4 GHIDRA_FARR(uint, [18], 0x1e4)
#define local_19c GHIDRA_FVAR(undefined4, 0x19c)
#define local_198 GHIDRA_FVAR(undefined4, 0x198)
#define local_194 GHIDRA_FVAR(float, 0x194)
#define local_190 GHIDRA_FARR(int, [4], 0x190)
#define local_180 GHIDRA_FVAR(undefined4, 0x180)
#define local_17c GHIDRA_FARR(undefined1, [376], 0x17c)
  
  local_224 = (undefined4 *)0x0;
  local_220[0] = 0;
  local_220[1] = 0;
  local_220[2] = 0;
  uVar3 = FUN_006a1250(param_1,0xf9efbb,local_220,unaff_EDI,unaff_ESI);
  if (((uVar3 & 0xff) != 0) &&
     (puVar4 = (undefined4 *)(**(code **)(*param_2 + 0xc))((void *)(param_2), local_220[0],local_220[2],0),
     puVar8 = local_224, puVar4 != local_224)) {
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[0x10] = puVar4[0x10] + 1;
    }
    bVar9 = local_224 != (undefined4 *)0x0;
    local_224 = puVar4;
    if (bVar9) {
      FUN_0040f360(puVar8);
    }
  }
  if (local_224 != (undefined4 *)0x0) {
    (**(code **)(*param_2 + 0x58))((void *)(param_2), local_224);
    local_264 = 0x200;
    local_190[2] = 0x100;
    local_220[3] = 0x100;
    local_1e8 = 2;
    local_210[0] = (void *)0x5;
    local_210[1] = (void *)0x6;
    local_1e4[5] = 0x28;
    local_1e4[6] = 0x2c;
    local_280[2] = 6;
    local_280[3] = 4;
    local_280[0] = 0x32;
    local_280[1] = 0x32;
    local_268 = (int *)FUN_0067dda0();
    local_1e4[2] = FUN_0067dd60();
    (**(code **)(*local_268 + 0x10))((void *)(local_268), &local_19c,0x200,0x200,0x15,0,0x46c01b8f,0);
    local_210[2] = (void *)(**(code **)(*local_268 + 0x18))((void *)(local_268), local_19c,local_198);
    (**(code **)(*local_268 + 0x10))((void *)(local_268), local_190 + 3,0x100,0x100,0x15,0,0xa1043d28,0);
    local_210[3] = (void *)(**(code **)(*local_268 + 0x18))((void *)(local_268), local_190[3],local_180);
    local_280[4] = 0x40000;
    local_2c4 = -(float)local_224[0x1c];
    local_55c = (float *)(local_224 + 0x1f);
    if (*local_55c <= local_2c4) {
      local_55c = &local_2c4;
    }
    local_260 = *local_55c;
    local_2c8 = -(float)local_224[0x1d];
    local_560 = (float *)(local_224 + 0x20);
    if (*local_560 <= local_2c8) {
      local_560 = &local_2c8;
    }
    fStack_25c = *local_560;
    fStack_258 = (float)local_224[0x21] * 0.5;
    fVar10 = FUN_0041bf30(&local_260);
    local_26c = (float)fVar10;
    local_194 = local_26c * 2.0;
    FUN_007c3f70((int)local_17c);
    SP_cViewer_Init(local_17c,'\0');
    FUN_007618e0();
    SP_cViewer_SetRaster(local_17c,local_210[2]);
    FUN_00432830(local_1e4 + 7);
    local_24c = local_17c;
    local_248 = 0;
    local_244 = 0;
    local_240 = 0;
    piVar5 = (int *)SP_Renderer();
    (**(code **)(*piVar5 + 0x88))((void *)(piVar5));
    local_464 = 2;
    local_460 = local_1e4;
    while (local_464 = local_464 + -1, -1 < local_464) {
      *local_460 = 0;
      local_460 = local_460 + 1;
    }
    local_46c = 2;
    local_468 = local_1e4 + 3;
    while (local_46c = local_46c + -1, -1 < local_46c) {
      *local_468 = 0;
      local_468 = local_468 + 1;
    }
    local_474 = 2;
    local_470 = local_200;
    while (local_474 = local_474 + -1, -1 < local_474) {
      *local_470 = 0;
      local_470[1] = 0;
      local_470[2] = 0;
      local_470 = local_470 + 3;
    }
    local_47c = 2;
    local_478 = local_190;
    while (local_47c = local_47c + -1, -1 < local_47c) {
      *local_478 = 0;
      local_478 = local_478 + 1;
    }
    local_484 = 2;
    local_480 = local_254;
    while (local_484 = local_484 + -1, -1 < local_484) {
      *local_480 = 0;
      local_480 = local_480 + 1;
    }
    local_48c = 2;
    local_488 = local_23c;
    while (local_48c = local_48c + -1, -1 < local_48c) {
      *local_488 = 0;
      local_488[1] = 0;
      local_488[2] = 0;
      local_488 = local_488 + 3;
    }
    for (local_284 = 0; local_284 < 2; local_284 = local_284 + 1) {
      FUN_00409930(&local_2bc);
      FUN_007c3ce0(local_17c,local_210[local_284],0);
      FUN_00432c50(local_2ec,0x3f800000,0,0,0,0,0xbf800000,0,0x3f800000,0);
      puVar8 = local_2ec;
      puVar4 = local_2a8;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar4 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar4 = puVar4 + 1;
      }
      local_2f8 = 0;
      local_2f4 = 0;
      local_2f0 = local_194;
      local_2b8 = 0.0;
      local_2b4 = 0.0;
      local_2b0 = local_194;
      local_2bc = local_2bc | 6;
      local_2ba = local_2ba + 2;
      FUN_007c4d00(local_17c,&local_2bc);
      FUN_007c5440(local_17c,local_26c,local_26c);
      FUN_007c4ba0(local_17c,0x38d1b717);
      FUN_007c4bc0(local_17c,local_194 + 1.0);
      FUN_007c5310(local_17c,0,0,0x200,0x200);
      uVar3 = FUN_007c4fd0(local_17c);
      if ((uVar3 & 0xff) != 0) {
        FUN_007c3c50(local_17c,7);
        FUN_007c3c10();
      }
      piVar5 = (int *)(**(code **)(*param_2 + 0x13c))((void *)(param_2));
      (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0,0,&local_24c,local_1e4 + 7);
      piVar5 = (int *)FUN_0067ddb0();
      (**(code **)(*piVar5 + 0x58))((void *)(piVar5), &local_19c,local_190 + 3,local_1e4 + 7,0);
      local_2fc = (void *)DoAllocateBuckets_e68c90(0x2c,"Graphics",0);
      if (local_2fc == (void *)0x0) {
        local_4a0 = (undefined4 *)0x0;
      }
      else {
        local_4a0 = FUN_004328d0(local_2fc,0x100,0x100);
      }
      puVar1 = local_1e4 + local_284;
      if (local_4a0 != (undefined4 *)*puVar1) {
        piVar5 = (int *)*puVar1;
        if (local_4a0 != (undefined4 *)0x0) {
          (**(code **)*local_4a0)((void *)(local_4a0));
        }
        *puVar1 = (uint)local_4a0;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      FUN_011f0440(local_210[3],*(undefined4 **)(local_1e4[local_284] + 0x28),local_280[4],0);
      local_300 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Graphics/BakeSprites",0);
      if (local_300 == (undefined4 *)0x0) {
        local_4b0 = (undefined4 *)0x0;
      }
      else {
        local_4b0 = (undefined4 *)FUN_007b00f0(local_300);
      }
      puVar1 = local_1e4 + local_284 + 3;
      if (local_4b0 != (undefined4 *)*puVar1) {
        piVar5 = (int *)*puVar1;
        if (local_4b0 != (undefined4 *)0x0) {
          (**(code **)*local_4b0)((void *)(local_4b0));
        }
        *puVar1 = (uint)local_4b0;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      local_304 = local_220[2] & 0xffff0000 | (local_1e4[local_284 + 5] & 0xff) << 8;
      local_30c = local_220[0];
      local_308 = 0x2f4e681c;
      local_200[local_284 * 3] = local_220[0];
      local_200[local_284 * 3 + 1] = 0x2f4e681c;
      local_200[local_284 * 3 + 2] = local_304;
      FUN_00430ca0((undefined4 *)local_1e4[local_284],local_280[local_284 + 2],
                   (undefined4 *)local_280[local_284],local_1e4[local_284 + 3]);
      uVar3 = FUN_007c4fd0(local_17c);
      if ((uVar3 & 0xff) != 0) {
        FUN_007c3c50(local_17c,7);
        FUN_007c3c10();
      }
      FUN_00432c50(local_330,0x3f800000,0,0,0,0x3f800000,0,0,0,0x3f800000);
      puVar8 = local_330;
      puVar4 = local_2a8;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar4 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar4 = puVar4 + 1;
      }
      local_338 = -local_26c;
      local_33c = 0;
      local_334 = local_26c;
      local_2b8 = 0.0;
      local_2b0 = local_26c;
      local_2bc = local_2bc | 6;
      local_2ba = local_2ba + 2;
      local_2b4 = local_338;
      FUN_007c4d00(local_17c,&local_2bc);
      FUN_007c5310(local_17c,0,0,0x100,0x100);
      piVar5 = (int *)(**(code **)(*param_2 + 0x13c))((void *)(param_2));
      (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0,0,&local_24c,local_1e4 + 7);
      FUN_00432c50(local_360,0xbf800000,0,0,0,0xbf800000,0,0,0,0x3f800000);
      puVar8 = local_360;
      puVar4 = local_2a8;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar4 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar4 = puVar4 + 1;
      }
      local_36c = 0;
      local_368 = local_26c;
      local_364 = local_26c;
      local_2b8 = 0.0;
      local_2b4 = local_26c;
      local_2b0 = local_26c;
      local_2bc = local_2bc | 6;
      local_2ba = local_2ba + 2;
      FUN_007c4d00(local_17c,&local_2bc);
      FUN_007c5310(local_17c,0x100,0,0x100,0x100);
      piVar5 = (int *)(**(code **)(*param_2 + 0x13c))((void *)(param_2));
      (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0,0,&local_24c,local_1e4 + 7);
      FUN_00432c50(local_390,0,0xbf800000,0,0x3f800000,0,0,0,0,0x3f800000);
      puVar8 = local_390;
      puVar4 = local_2a8;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar4 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar4 = puVar4 + 1;
      }
      local_39c = -local_26c;
      local_398 = 0;
      local_394 = local_26c;
      local_2b4 = 0.0;
      local_2b0 = local_26c;
      local_2bc = local_2bc | 6;
      local_2ba = local_2ba + 2;
      local_2b8 = local_39c;
      FUN_007c4d00(local_17c,&local_2bc);
      FUN_007c5310(local_17c,0,0x100,0x100,0x100);
      piVar5 = (int *)(**(code **)(*param_2 + 0x13c))((void *)(param_2));
      (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0,0,&local_24c,local_1e4 + 7);
      FUN_00432c50(local_3c0,0,0x3f800000,0,0xbf800000,0,0,0,0,0x3f800000);
      puVar8 = local_3c0;
      puVar4 = local_2a8;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar4 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar4 = puVar4 + 1;
      }
      local_3cc = local_26c;
      local_3c8 = 0;
      local_3c4 = local_26c;
      local_2b8 = local_26c;
      local_2b4 = 0.0;
      local_2b0 = local_26c;
      local_2bc = local_2bc | 6;
      local_2ba = local_2ba + 2;
      FUN_007c4d00(local_17c,&local_2bc);
      FUN_007c5310(local_17c,0x100,0x100,0x100,0x100);
      piVar5 = (int *)(**(code **)(*param_2 + 0x13c))((void *)(param_2));
      (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0,0,&local_24c,local_1e4 + 7);
      piVar5 = (int *)FUN_0067ddb0();
      (**(code **)(*piVar5 + 0x58))((void *)(piVar5), &local_19c,local_190 + 3,local_1e4 + 7,0);
      local_3d0 = (void *)DoAllocateBuckets_e68c90(0x2c,"Graphics",0);
      if (local_3d0 == (void *)0x0) {
        local_4f4 = (undefined4 *)0x0;
      }
      else {
        local_4f4 = FUN_004328d0(local_3d0,0x100,0x100);
      }
      piVar5 = local_190 + local_284;
      if (local_4f4 != (undefined4 *)*piVar5) {
        piVar2 = (int *)*piVar5;
        if (local_4f4 != (undefined4 *)0x0) {
          (**(code **)*local_4f4)((void *)(local_4f4));
        }
        *piVar5 = (int)local_4f4;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      FUN_011f0440(local_210[3],*(undefined4 **)(local_190[local_284] + 0x28),local_280[4],0);
      local_3d4 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Graphics/BakeSprites",0);
      if (local_3d4 == (undefined4 *)0x0) {
        local_504 = (undefined4 *)0x0;
      }
      else {
        local_504 = (undefined4 *)FUN_007b00f0(local_3d4);
      }
      piVar5 = local_254 + local_284;
      if (local_504 != (undefined4 *)*piVar5) {
        piVar2 = (int *)*piVar5;
        if (local_504 != (undefined4 *)0x0) {
          (**(code **)*local_504)((void *)(local_504));
        }
        *piVar5 = (int)local_504;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      local_3d8 = local_220[2] & 0xffff0000 | (local_1e4[local_284 + 5] & 0xff) << 8 | 1;
      local_3e0 = local_220[0];
      local_3dc = 0x2f4e681c;
      local_23c[local_284 * 3] = local_220[0];
      local_23c[local_284 * 3 + 1] = 0x2f4e681c;
      local_23c[local_284 * 3 + 2] = local_3d8;
      FUN_00430ca0((undefined4 *)local_190[local_284],local_280[local_284 + 2],
                   (undefined4 *)local_280[local_284],local_254[local_284]);
    }
    (**(code **)(*(int *)*local_224 + 0x16c))((void *)(*local_224), local_224,0);
    puVar8 = local_224;
    if ((local_224 != (undefined4 *)0x0) &&
       (local_224 = (undefined4 *)0x0, puVar8 != (undefined4 *)0x0)) {
      FUN_0040f360(puVar8);
    }
    FUN_007c3ba0((int)local_17c);
    piVar5 = (int *)SP_Renderer();
    (**(code **)(*piVar5 + 0x8c))((void *)(piVar5));
    for (local_2c0 = 0; local_2c0 < 2; local_2c0 = local_2c0 + 1) {
      if (local_1e4[local_2c0 + 3] == 0) {
        local_58c = (int *)0x0;
      }
      else {
        local_58c = (int *)(local_1e4[local_2c0 + 3] + 0xc);
      }
      cVar13 = '\x01';
      puVar6 = FUN_006b1f90();
      FUN_007b10d0(local_58c,(int *)(local_200 + local_2c0 * 3),(int)puVar6,cVar13);
      if (local_254[local_2c0] == 0) {
        local_594 = (int *)0x0;
      }
      else {
        local_594 = (int *)(local_254[local_2c0] + 0xc);
      }
      cVar13 = '\x01';
      puVar6 = FUN_006b1f90();
      FUN_007b10d0(local_594,(int *)(local_23c + local_2c0 * 3),(int)puVar6,cVar13);
    }
    local_3e2 = 0x20;
    local_3e4 = 2;
    FUN_00422f40(local_3f4,local_200);
    (**(code **)(*param_1 + 0x14))((void *)(param_1), 0xd124fce7,local_3f4);
    if ((local_3e4 & 4) != 0) {
      FUN_0093db80(local_3f4,'\0');
    }
    local_3f6 = 0x20;
    local_3f8 = 2;
    FUN_00422f40(local_408,local_23c);
    (**(code **)(*param_1 + 0x14))((void *)(param_1), 0xd124fce4,local_408);
    if ((local_3f8 & 4) != 0) {
      FUN_0093db80(local_408,'\0');
    }
    local_40a = 0xd;
    local_40c = 2;
    FUN_00428060(local_41c,&local_26c);
    (**(code **)(*param_1 + 0x14))((void *)(param_1), 0x4057881,local_41c);
    if ((local_40c & 4) != 0) {
      FUN_0093db80(local_41c,'\0');
    }
    piVar5 = (int *)FUN_0067dcd0();
    uVar12 = 0;
    uVar11 = 0;
    puVar6 = FUN_006b1f90();
    (**(code **)(*piVar5 + 0x20))((void *)(piVar5), param_1,0,puVar6,uVar11,uVar12);
    if (param_3 != 0) {
      piVar5 = (int *)SP_MessageServer();
      (**(code **)(*piVar5 + 0x18))((void *)(piVar5), param_3,0,0,0);
    }
    local_538 = 2;
    local_534 = &local_24c;
    while (local_538 = local_538 + -1, -1 < local_538) {
      local_534 = local_534 + -1;
      if (*local_534 != (undefined1 *)0x0) {
        (**(code **)(*(int *)*local_534 + 4))((void *)(*local_534));
      }
    }
    local_540 = 2;
    local_53c = local_190 + 2;
    while (local_540 = local_540 + -1, -1 < local_540) {
      local_53c = local_53c + -1;
      if (*local_53c != 0) {
        (**(code **)(*(int *)*local_53c + 4))((void *)(*local_53c));
      }
    }
    local_548 = 2;
    local_544 = local_1e4 + 5;
    while (local_548 = local_548 + -1, -1 < local_548) {
      local_544 = local_544 + -1;
      if (*local_544 != 0) {
        (**(code **)(*(int *)*local_544 + 4))((void *)(*local_544));
      }
    }
    local_550 = 2;
    local_54c = local_1e4 + 2;
    while (local_550 = local_550 + -1, -1 < local_550) {
      local_54c = local_54c + -1;
      if (*local_54c != 0) {
        (**(code **)(*(int *)*local_54c + 4))((void *)(*local_54c));
      }
    }
    FUN_007c4000((int)local_17c);
    if (local_224 != (undefined4 *)0x0) {
      FUN_0040f360(local_224);
    }
  }
  return;
}
#undef local_594
#undef local_58c
#undef local_560
#undef local_55c
#undef local_550
#undef local_54c
#undef local_548
#undef local_544
#undef local_540
#undef local_53c
#undef local_538
#undef local_534
#undef local_504
#undef local_4f4
#undef local_4b0
#undef local_4a0
#undef local_48c
#undef local_488
#undef local_484
#undef local_480
#undef local_47c
#undef local_478
#undef local_474
#undef local_470
#undef local_46c
#undef local_468
#undef local_464
#undef local_460
#undef local_41c
#undef local_40c
#undef local_40a
#undef local_408
#undef local_3f8
#undef local_3f6
#undef local_3f4
#undef local_3e4
#undef local_3e2
#undef local_3e0
#undef local_3dc
#undef local_3d8
#undef local_3d4
#undef local_3d0
#undef local_3cc
#undef local_3c8
#undef local_3c4
#undef local_3c0
#undef local_39c
#undef local_398
#undef local_394
#undef local_390
#undef local_36c
#undef local_368
#undef local_364
#undef local_360
#undef local_33c
#undef local_338
#undef local_334
#undef local_330
#undef local_30c
#undef local_308
#undef local_304
#undef local_300
#undef local_2fc
#undef local_2f8
#undef local_2f4
#undef local_2f0
#undef local_2ec
#undef local_2c8
#undef local_2c4
#undef local_2c0
#undef local_2bc
#undef local_2ba
#undef local_2b8
#undef local_2b4
#undef local_2b0
#undef local_2a8
#undef local_284
#undef local_280
#undef local_26c
#undef local_268
#undef local_264
#undef local_260
#undef fStack_25c
#undef fStack_258
#undef local_254
#undef local_24c
#undef local_248
#undef local_244
#undef local_240
#undef local_23c
#undef local_224
#undef local_220
#undef local_210
#undef local_200
#undef local_1e8
#undef local_1e4
#undef local_19c
#undef local_198
#undef local_194
#undef local_190
#undef local_180
#undef local_17c

// FUN_00432830 @ 0x00432830 (SporeApp(V2).c:29945)
undefined4 * FUN_00432830(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  return param_1;
}

// FUN_004328d0 @ 0x004328d0 (SporeApp(V2).c:29964)
undefined4 * FUN_004328d0(void *this, int param_1, int param_2)
{
  undefined4 uVar1;
  
  FUN_00432960(this,param_1,param_2);
  *(undefined ***)this = &PTR_FUN_013ebca4;
  *(undefined ***)((int)this + 0x18) = &PTR_FUN_013ebcb8;
  uVar1 = DoAllocateBuckets_e68c90(param_1 * param_2 * 4,"Graphics",0);
  *(undefined4 *)((int)this + 0x28) = uVar1;
  *(undefined4 *)((int)this + 0x24) = 2;
  return this;
}

// FUN_00432940 @ 0x00432940 (SporeApp(V2).c:29980)
int FUN_00432940(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 4);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2;
  UNLOCK();
  return iVar1 >> 1;
}

// FUN_00432960 @ 0x00432960 (SporeApp(V2).c:29996)
undefined4 * FUN_00432960(void *this, undefined4 param_1, undefined4 param_2)
{
  FUN_004329e0(this);
  *(undefined ***)this = &PTR_FUN_013ebcc8;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)((int)this + 0x18) = &PTR_purecall_01453e9c;
  *(undefined ***)this = &PTR_FUN_013ebca4;
  *(undefined ***)((int)this + 0x18) = &PTR_FUN_013ebcb8;
  *(undefined4 *)((int)this + 0x1c) = param_1;
  *(undefined4 *)((int)this + 0x20) = param_2;
  *(undefined4 *)((int)this + 0x24) = 0xffffffff;
  *(undefined4 *)((int)this + 0x28) = 0;
  return this;
}

// FUN_004329e0 @ 0x004329e0 (SporeApp(V2).c:30014)
undefined4 * FUN_004329e0(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013f1ab0;
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return param_1;
}

// Concurrency::details::ResourceManager::Reference @ 0x? (SporeApp(V2).c:30036)
uint Concurrency__details__ResourceManager__Reference(ResourceManager *this)
{
  int iVar1;
  ResourceManager *pRVar2;
  
  pRVar2 = this + 4;
  LOCK();
  iVar1 = *(int *)pRVar2;
  *(int *)pRVar2 = *(int *)pRVar2 + 1;
  UNLOCK();
  return iVar1 + 1;
}

// FUN_00432a70 @ 0x00432a70 (SporeApp(V2).c:30052) [vcall_this]
int FUN_00432a70(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_1 + 1;
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 + -1 == 0) {
    LOCK();
    param_1[1] = 1;
    UNLOCK();
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 8))((void *)(param_1), 1);
    }
  }
  return iVar1 + -1;
}

// FUN_00432ad0 @ 0x00432ad0 (SporeApp(V2).c:30076)
void * FUN_00432ad0(void *this, int param_1)
{
  if ((param_1 != 0x2269ed1) && (param_1 != -0x11c0ae92)) {
    this = (void *)0x0;
  }
  return this;
}

// FUN_00432b10 @ 0x00432b10 (SporeApp(V2).c:30087)
undefined4 * FUN_00432b10(void *this, uint param_1)
{
  *(undefined ***)this = &PTR_Reference_013ebcdc;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00432b50 @ 0x00432b50 (SporeApp(V2).c:30100) [ci_lift, vcall_this, vcall_unknown_this]
int FUN_00432b50_ghidra(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_1 + 1;
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -2;
  UNLOCK();
  iVar1 = iVar1 + -2;
  if (iVar1 == 0) {
    LOCK();
    param_1[1] = 2;
    UNLOCK();
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 8))((void *)(param_1), 1);
    }
  }
  else if ((iVar1 == 3) && (param_1[5] != 0)) {
    (*(code *)**(undefined4 **)param_1[5])(param_1);
  }
  return iVar1;
}

// FUN_00432be0 @ 0x00432be0 (SporeApp(V2).c:30128)
int FUN_00432be0(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 4);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + 2;
  UNLOCK();
  return iVar1 + 2 >> 1;
}

// FUN_00432c00 @ 0x00432c00 (SporeApp(V2).c:30144)
void FUN_00432c00(int *param_1)
{
  FUN_00432b50(param_1);
  return;
}

// FUN_00432c20 @ 0x00432c20 (SporeApp(V2).c:30153)
undefined4 * FUN_00432c20(void *this, uint param_1)
{
  FUN_007043d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00432cf0 @ 0x00432cf0 (SporeApp(V2).c:30185)
undefined4 * FUN_00432cf0(undefined4 *param_1)
{
  undefined4 *local_c;
  
  *param_1 = &PTR_FUN_013ef094;
  *(undefined2 *)(param_1 + 1) = 0x210;
  *(undefined2 *)((int)param_1 + 6) = 0x14;
  param_1[2] = 0;
  FUN_0040cf60((undefined1 *)(param_1 + 3));
  *param_1 = &PTR_FUN_013ef094;
  if (param_1 == (undefined4 *)0x0) {
    local_c = (undefined4 *)0x0;
  }
  else {
    local_c = param_1 + 3;
  }
  param_1[2] = local_c;
  return param_1;
}

// FUN_00432d60 @ 0x00432d60 (SporeApp(V2).c:30210)
void FUN_00432d60(int *param_1)
{
  int *piVar1;
  int *local_14;
  
  piVar1 = (int *)param_1[1];
  for (local_14 = (int *)*param_1; local_14 < piVar1; local_14 = local_14 + 1) {
    if (*local_14 != 0) {
      FUN_00453540((undefined4 *)*local_14);
    }
  }
  FUN_00425990(param_1);
  return;
}

// FUN_00432dc0 @ 0x00432dc0 (SporeApp(V2).c:30228)
void FUN_00432dc0(void *this, undefined4 param_1)
{
  *(code **)this = FUN_00432e40;
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}

// TObjVecVec_dtor_TObjVecVec @ 0x00432de0 (SporeApp(V2).c:30240)
void TObjVecVec_dtor_TObjVecVec(int *param_1)
{
  int *piVar1;
  int *local_28;
  
  piVar1 = (int *)param_1[1];
  for (local_28 = (int *)*param_1; local_28 < piVar1; local_28 = local_28 + 5) {
    TObjVec_dtor_TObjVec(local_28);
  }
  FUN_0050ea50(param_1);
  return;
}

// FUN_00432e40 @ 0x00432e40 (SporeApp(V2).c:30256)
void FUN_00432e40(undefined4 param_1, int param_2)
{
  FUN_0042ff30(param_2);
  return;
}

// TObjVec_dtor_TObjVec @ 0x00432e80 (SporeApp(V2).c:30267)
void TObjVec_dtor_TObjVec(int *param_1)
{
  int *piVar1;
  int *local_14;
  
  piVar1 = (int *)param_1[1];
  for (local_14 = (int *)*param_1; local_14 < piVar1; local_14 = local_14 + 2) {
    if (*local_14 != 0) {
      FUN_00404f90((undefined4 *)*local_14);
    }
  }
  RawVec8_dealloc(param_1);
  return;
}

// FUN_00432f10 @ 0x00432f10 (SporeApp(V2).c:30285)
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_00432f10(int param_1)
{
  if (param_1 < 0x1a4e0709) {
    if (param_1 == 0x1a4e0708) {
      return 0x1a4e0708;
    }
    if (param_1 < -0x4328c176) {
      if (param_1 == -0x4328c177) {
        return 0x1c7eca95;
      }
      if (param_1 < -0x65282b55) {
        if (param_1 == -0x65282b56) {
          return 0x9ad7d4aa;
        }
        if (param_1 == -0x7069c235) {
          return 0x8f963dcb;
        }
        if (param_1 == -0x671fc3f3) {
          return 0x96b24187;
        }
        if (param_1 == -0x6616d0fb) {
          return 0x99e92f05;
        }
      }
      else {
        if (param_1 == -0x615cfce6) {
          if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
            return 0x5bf8f774;
          }
          return 0x465c50ba;
        }
        if (param_1 == -0x47996137) {
          return 0x1c7eca95;
        }
        if (param_1 == -0x43efbe1a) {
          return 0xbc1041e6;
        }
      }
    }
    else if (param_1 < -0x333ca3b9) {
      if (param_1 == -0x333ca3ba) {
        return 0x9adf00a9;
      }
      if (param_1 == -0x422ea0c3) {
        return 0xbdd15f3d;
      }
      if (param_1 == -0x3f48bd79) {
        return 0xc0b74287;
      }
      if (param_1 == -0x3ea96a26) {
        return 0xc15695da;
      }
    }
    else {
      if (param_1 == -0x205260af) {
        return 0x1d2ec0a4;
      }
      if (param_1 == -0x98f55bd) {
        return 0xf670aa43;
      }
    }
  }
  else if (param_1 < 0x441cd3e7) {
    if (param_1 == 0x441cd3e6) {
      return 0x441cd3e6;
    }
    if (param_1 < 0x37148142) {
      if (param_1 == 0x37148141) {
        return 0x1c7eca95;
      }
      if (param_1 == 0x1f2a25b6) {
        return 0x1f2a25b6;
      }
      if (param_1 == 0x2090a11b) {
        return 0x2090a11b;
      }
      if (param_1 == 0x2a5147a9) {
        return 0x2a5147a9;
      }
    }
    else {
      if (param_1 == 0x372e2c04) {
        return 0x156276d1;
      }
      if (param_1 == 0x4178b8e8) {
        return 0xa56567f7;
      }
    }
  }
  else if (param_1 < 0x65672adf) {
    if (param_1 == 0x65672ade) {
      return 0x37e82da1;
    }
    if (param_1 == 0x449c040f) {
      return 0x449c040f;
    }
    if (param_1 == 0x47c10953) {
      return 0x8707be7d;
    }
    if (param_1 == 0x4e3f7777) {
      return 0x4e3f7777;
    }
  }
  else {
    if (param_1 == 0x72c49181) {
      return 0x72c49181;
    }
    if (param_1 == 0x7d433fad) {
      return 0x7d433fad;
    }
  }
  return 0xffffffff;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00433210 @ 0x00433210 (SporeApp(V2).c:30402) [frame, vcall_this]
void FUN_00433210(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_30 GHIDRA_FARR(undefined4, [2], 0x30)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(undefined1, [8], 0xc)
  
  if (param_1 != 0) {
    FUN_004335c0(param_2,*(int *)(param_1 + 0x18));
    local_18 = (int *)0x0;
    local_14 = (int *)0x0;
    local_10 = 0;
    ByteFixedBuf_Identity(local_c);
    local_20 = 0;
    local_1c = (*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98)) / 0x1d8;
    for (; local_20 < local_1c; local_20 = local_20 + 1) {
      for (local_44 = local_18; (local_44 != local_14 && (*local_44 != local_20));
          local_44 = local_44 + 1) {
      }
      if (local_44 == local_14) {
        local_24 = (undefined4 *)(local_20 * 0x1d8 + *(int *)(param_1 + 0x98));
        piVar1 = (int *)FUN_00401010();
        local_28 = (int *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1), local_24[1],*local_24);
        if (local_28 != (int *)0x0) {
          (**(code **)*local_28)((void *)(local_28));
        }
        FUN_00433800(local_28,param_2);
        push_back_0173a0(&local_18,&local_20);
        if (local_24[3] != -1) {
          local_30[0] = local_24[3];
          push_back_0173a0(&local_18,local_30);
        }
        if (local_28 != (int *)0x0) {
          (**(code **)(*local_28 + 4))((void *)(local_28));
        }
      }
    }
    FUN_00433720(param_2,0,20.0);
    for (local_60 = local_18; local_60 < local_14; local_60 = local_60 + 1) {
    }
    FUN_00425990((int *)&local_18);
  }
  return;
}
#undef local_60
#undef local_44
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_004333c0 @ 0x004333c0 (SporeApp(V2).c:30458) [frame, vcall_this]
void FUN_004333c0(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x80);
  int *piVar1;
  int *piVar2;
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FARR(undefined4, [2], 0x30)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(undefined1, [8], 0xc)
  
  FUN_004335c0(param_2,*(int *)((int)param_1 + 0x58));
  local_18 = (int *)0x0;
  local_14 = (int *)0x0;
  local_10 = 0;
  ByteFixedBuf_Identity(local_c);
  local_20 = 0;
  local_1c = FUN_004accf0((int)param_1);
  for (; (int)local_20 < local_1c; local_20 = local_20 + 1) {
    local_24 = FUN_004accb0(param_1,local_20);
    for (local_44 = local_18; (local_44 != local_14 && (*local_44 != local_24));
        local_44 = local_44 + 1) {
    }
    if (local_44 == local_14) {
      local_28 = (int *)0x0;
      piVar2 = (int *)PropertyManager();
      piVar1 = local_28;
      if (local_28 != (int *)0x0) {
        local_28 = (int *)0x0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      (**(code **)(*piVar2 + 0x2c))
                ((void *)(piVar2), *(undefined4 *)(local_24 + 0x1c),*(undefined4 *)(local_24 + 0x20),&local_28);
      FUN_00433800(local_28,param_2);
      push_back_0173a0(&local_18,&local_24);
      if (*(int *)(local_24 + 0x3e0) == 0) {
        if (*(int *)(local_24 + 0x3e4) != 0) {
          local_34 = *(undefined4 *)(local_24 + 0x3e4);
          push_back_0173a0(&local_18,&local_34);
        }
      }
      else {
        local_30[0] = *(undefined4 *)(local_24 + 0x3e0);
        push_back_0173a0(&local_18,local_30);
      }
      if (local_28 != (int *)0x0) {
        (**(code **)(*local_28 + 4))((void *)(local_28));
      }
    }
  }
  FUN_00433720(param_2,0,20.0);
  for (local_80 = local_18; local_80 < local_14; local_80 = local_80 + 1) {
  }
  FUN_00425990((int *)&local_18);
  return;
}
#undef local_80
#undef local_44
#undef local_34
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_004335c0 @ 0x004335c0 (SporeApp(V2).c:30524)
void FUN_004335c0(int *param_1, int param_2)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int local_c;
  
  FUN_004338e0(param_1,3);
  for (local_c = 0; local_c < 3; local_c = local_c + 1) {
    uVar2 = FUN_00433660(*(uint *)(&DAT_013ebd5c + local_c * 4));
    if ((uVar2 & 0xff) == 0) {
      *(undefined4 *)(*param_1 + local_c * 8) = *(undefined4 *)(&DAT_013ebd5c + local_c * 4);
    }
    else {
      iVar1 = *param_1;
      uVar3 = FUN_00458eb0(param_2);
      *(undefined4 *)(iVar1 + local_c * 8) = uVar3;
    }
    *(undefined4 *)(*param_1 + 4 + local_c * 8) = 0;
  }
  return;
}

// FUN_00433660 @ 0x00433660 (SporeApp(V2).c:30550)
int FUN_00433660(uint param_1)
{
  uint3 uVar2;
  int iVar1;
  
  uVar2 = (uint3)(param_1 >> 8);
  if ((param_1 < 0x6329468) || ((0x632946a < param_1 && (param_1 != 0x11b78a72)))) {
    iVar1 = (uint)uVar2 << 8;
  }
  else {
    iVar1 = CONCAT31(uVar2,1);
  }
  return iVar1;
}

// FUN_004336a0 @ 0x004336a0 (SporeApp(V2).c:30568)
int FUN_004336a0(uint param_1)
{
  uint uVar1;
  int local_c;
  
  local_c = 0;
  while( true ) {
    if (2 < local_c) {
      return -1;
    }
    if (param_1 == *(uint *)(&DAT_013ebd5c + local_c * 4)) break;
    uVar1 = FUN_00433660(param_1);
    if (((uVar1 & 0xff) != 0) &&
       (uVar1 = FUN_00433660(*(uint *)(&DAT_013ebd5c + local_c * 4)), (uVar1 & 0xff) != 0)) {
      return local_c;
    }
    local_c = local_c + 1;
  }
  return local_c;
}

// FUN_00433720 @ 0x00433720 (SporeApp(V2).c:30592)
void FUN_00433720(int *param_1, undefined4 param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  int iVar1;
  int local_14;
  int local_10;
  float local_c;
  
  local_c = 0.0;
  iVar1 = param_1[1] - *param_1 >> 3;
  for (local_10 = 0; local_10 < iVar1; local_10 = local_10 + 1) {
    local_c = local_c + *(float *)(*param_1 + 4 + local_10 * 8);
  }
  if (0.0 < local_c) {
    if (local_c < param_3 / 3.0) {
      param_3 = local_c * 3.0;
    }
    for (local_14 = 0; local_14 < iVar1; local_14 = local_14 + 1) {
      *(float *)(*param_1 + 4 + local_14 * 8) =
           (*(float *)(*param_1 + local_14 * 8 + 4) * param_3) / local_c;
    }
  }
  return;
}

// FUN_00433800 @ 0x00433800 (SporeApp(V2).c:30619) [code_label, frame, vcall_this]
void FUN_00433800(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00433880();
  float *pfVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = 6;
  local_c = 0;
  do {
    if (local_8 <= local_c) {
      return;
    }
    local_10 = 0;
    if (param_1 == (int *)0x0) {
LAB_00433880: ;
      bVar2 = false;
    }
    else {
      cVar3 = (**(code **)(*param_1 + 0x24))((void *)(param_1), *(undefined4 *)(&DAT_013ebd44 + local_c * 4),&local_18)
      ;
      if ((cVar3 == '\0') || (*(short *)((int)local_18 + 0x12) != 9)) goto LAB_00433880;
      piVar4 = FUN_0041e990(local_18);
      local_10 = *piVar4;
      bVar2 = true;
    }
    if (bVar2) {
      local_14 = FUN_004336a0(*(uint *)(&DAT_013ebd44 + local_c * 4));
      if (local_14 != -1) {
        pfVar1 = (float *)(*param_2 + 4 + local_14 * 8);
        *pfVar1 = (float)local_10 + *pfVar1;
      }
    }
    local_c = local_c + 1;
  } while( true );
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004338e0 @ 0x004338e0 (SporeApp(V2).c:30664) [frame]
void FUN_004338e0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 3) < param_1) {
    local_8 = DAT_015d1e9c;
    FUN_004cef00(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 3),&local_c);
  }
  else {
    FUN_00530c80(this,(undefined4 *)(*(int *)this + param_1 * 8),*(undefined4 **)((int)this + 4));
  }
  return;
}
#undef local_c
#undef local_8

// FUN_00433960 @ 0x00433960 (SporeApp(V2).c:30683)
undefined4 * FUN_00433960(undefined4 *param_1)
{
  *param_1 = DAT_015d255c;
  param_1[1] = DAT_015d2560;
  param_1[2] = DAT_015d2564;
  param_1[3] = DAT_015d255c;
  param_1[4] = DAT_015d2560;
  param_1[5] = DAT_015d2564;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  return param_1;
}

// FUN_004339f0 @ 0x004339f0 (SporeApp(V2).c:30699)
undefined4 * FUN_004339f0(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0x3dcccccd;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 10) = 1;
  *(undefined1 *)((int)param_1 + 0x29) = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  return param_1;
}

// FUN_00433a80 @ 0x00433a80 (SporeApp(V2).c:30718)
void FUN_00433a80(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x2c) = param_1;
  return;
}

// FUN_00433aa0 @ 0x00433aa0 (SporeApp(V2).c:30729) [vcall_this]
void FUN_00433aa0(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (*(int *)(param_1 + 0x30) != 0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0xc))((void *)(*(int *)(param_1 + 0x30)), 0);
    piVar2 = (int *)(param_1 + 0x30);
    if (*piVar2 != 0) {
      piVar1 = (int *)*piVar2;
      *piVar2 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_00433b30 @ 0x00433b30 (SporeApp(V2).c:30752) [frame, vcall_this]
void FUN_00433b30(void *this, double param_1_)
{
  GHIDRA_FRAME(0x130);
  float param_1 = (float)param_1_;
  int *piVar1;
  ushort uVar2;
  short sVar3;
  char cVar4;
  undefined2 *puVar5;
  void *this_00;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  ushort *puVar12;
  void *pvVar13;
#define local_130 GHIDRA_FVAR(undefined1, 0x130)
#define local_ec GHIDRA_FVAR(ushort, 0xec)
#define local_ea GHIDRA_FVAR(short, 0xea)
#define local_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define local_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define local_dc GHIDRA_FVAR(undefined4, 0xdc)
#define local_d8 GHIDRA_FARR(undefined4, [9], 0xd8)
#define local_b4 GHIDRA_FARR(undefined1, [4], 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FARR(undefined4, [9], 0xa0)
#define local_7c GHIDRA_FVAR(ushort, 0x7c)
#define local_7a GHIDRA_FVAR(short, 0x7a)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FARR(undefined4, [9], 0x68)
#define local_44 GHIDRA_FARR(undefined1, [4], 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FARR(undefined4, [9], 0x30)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  if (*(char *)((int)this + 0x11) != '\0') {
    if ((*(float *)((int)this + 8) < *(float *)((int)this + 4) ||
         *(float *)((int)this + 8) == *(float *)((int)this + 4)) ||
       (*(char *)((int)this + 0x29) == '\0')) {
      local_130 = 0;
    }
    else {
      local_130 = 1;
    }
    local_5 = local_130;
    *(float *)((int)this + 8) = *(float *)((int)this + 8) + param_1;
    if (*(char *)((int)this + 0x29) == '\0') {
      local_c = *(undefined4 *)((int)this + 8);
      if (*(float *)((int)this + 4) <= *(float *)((int)this + 8) &&
          *(float *)((int)this + 8) != *(float *)((int)this + 4)) {
        if (*(int *)((int)this + 0x24) == 1) {
          *(float *)((int)this + 8) = *(float *)((int)this + 8) - *(float *)((int)this + 4);
          local_c = *(undefined4 *)((int)this + 8);
          if (*(int *)((int)this + 0x14) != 0) {
            puVar5 = (undefined2 *)FUN_0043d220(*(int *)((int)this + 0x2c));
            FUN_0040ce80(local_44,puVar5);
            FUN_00434040(&local_7c);
            sVar3 = local_7a;
            uVar2 = local_7c;
            local_6c = local_34;
            local_78 = local_40;
            local_74 = local_3c;
            local_70 = local_38;
            local_7c = local_7c | 4;
            local_7a = local_7a + 2;
            puVar9 = local_30;
            puVar10 = local_68;
            for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar10 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar10 = puVar10 + 1;
            }
            local_7c = uVar2 | 6;
            local_7a = sVar3 + 3;
            puVar12 = &local_7c;
            iVar7 = 0;
            uVar11 = *(uint *)((int)this + 0x14);
            pvVar13 = this;
            this_00 = (void *)FUN_00401050();
            piVar6 = FUN_0045ac20(this_00,uVar11,iVar7,puVar12,(uint)pvVar13);
            piVar8 = (int *)((int)this + 0x30);
            if (piVar6 != (int *)*piVar8) {
              piVar1 = (int *)*piVar8;
              if (piVar6 != (int *)0x0) {
                (**(code **)*piVar6)((void *)(piVar6));
              }
              *piVar8 = (int)piVar6;
              if (piVar1 != (int *)0x0) {
                (**(code **)(*piVar1 + 4))((void *)(piVar1));
              }
            }
          }
        }
        else {
          local_c = *(undefined4 *)((int)this + 4);
          FUN_00434120((int)this);
        }
      }
      (**(code **)(**(int **)(*(int *)((int)this + 0x2c) + 0x18) + 0x74))
                ((void *)(*(int *)(*(int *)((int)this + 0x2c) + 0x18)), *(undefined4 *)(*(int *)((int)this + 0x2c) + 0x10),*(undefined4 *)this,local_c,0);
      FUN_0043d420(*(int *)((int)this + 0x2c));
      if ((*(int *)((int)this + 0x30) != 0) &&
         (cVar4 = (**(code **)(**(int **)((int)this + 0x30) + 0x10))((void *)(*(int *)((int)this + 0x30))), cVar4 != '\0')) {
        puVar5 = (undefined2 *)FUN_0043d220(*(int *)((int)this + 0x2c));
        FUN_0040ce80(local_b4,puVar5);
        FUN_00434040(&local_ec);
        local_dc = local_a4;
        local_e8 = local_b0;
        local_e4 = local_ac;
        local_e0 = local_a8;
        puVar9 = local_a0;
        puVar10 = local_d8;
        for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        local_ec = local_ec | 6;
        local_ea = local_ea + 3;
        (**(code **)(**(int **)((int)this + 0x30) + 0x18))((void *)(*(int *)((int)this + 0x30)), &local_ec);
      }
    }
    else {
      if (*(float *)((int)this + 0xc) <= *(float *)((int)this + 8) &&
          *(float *)((int)this + 8) != *(float *)((int)this + 0xc)) {
        *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
        *(undefined1 *)((int)this + 0x11) = 0;
      }
      if (0.0 < *(float *)((int)this + 8)) {
        (**(code **)(**(int **)(*(int *)((int)this + 0x2c) + 0x18) + 0x78))
                  ((void *)(*(int *)(*(int *)((int)this + 0x2c) + 0x18)), *(undefined4 *)(*(int *)((int)this + 0x2c) + 0x10),*(undefined4 *)this,
                   1.0 - *(float *)((int)this + 8) / *(float *)((int)this + 0xc),0);
      }
      if (*(char *)((int)this + 0x11) == '\0') {
        FUN_004341c0((int)this);
      }
    }
  }
  return;
}
#undef local_130
#undef local_ec
#undef local_ea
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_7c
#undef local_7a
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_c
#undef local_5

// FUN_00434040 @ 0x00434040 (SporeApp(V2).c:30907)
undefined2 * FUN_00434040(undefined2 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = DAT_015d22f0;
  *(undefined4 *)(param_1 + 4) = DAT_015d22f4;
  *(undefined4 *)(param_1 + 6) = DAT_015d22f8;
  *(undefined4 *)(param_1 + 8) = 0x3f800000;
  FUN_0041cb40(param_1 + 10,(undefined4 *)&DAT_015d2638);
  return param_1;
}

// FUN_004340c0 @ 0x004340c0 (SporeApp(V2).c:30922)
undefined1 FUN_004340c0(int param_1)
{
  undefined1 local_c;
  
  if ((*(char *)(param_1 + 0x11) == '\0') || (*(char *)(param_1 + 0x29) != '\0')) {
    local_c = 0;
  }
  else {
    local_c = 1;
  }
  return local_c;
}

// FUN_00434100 @ 0x00434100 (SporeApp(V2).c:30938)
undefined1 FUN_00434100(int param_1)
{
  return *(undefined1 *)(param_1 + 0x11);
}

// FUN_00434120 @ 0x00434120 (SporeApp(V2).c:30948) [vcall_this]
void FUN_00434120(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)(param_1 + 8) = 0;
  if (*(int *)(param_1 + 0x30) != 0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0xc))((void *)(*(int *)(param_1 + 0x30)), 0);
    piVar2 = (int *)(param_1 + 0x30);
    if (*piVar2 != 0) {
      piVar1 = (int *)*piVar2;
      *piVar2 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  *(undefined1 *)(param_1 + 0x29) = 1;
  return;
}

// FUN_004341c0 @ 0x004341c0 (SporeApp(V2).c:30974) [ci_lift, vcall_this]
void FUN_004341c0_ghidra(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0xc))((void *)(*(int *)(param_1 + 0x30)));
    piVar2 = (int *)(param_1 + 0x30);
    if (*piVar2 != 0) {
      piVar1 = (int *)*piVar2;
      *piVar2 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  (**(code **)(**(int **)(*(int *)(param_1 + 0x2c) + 0x18) + 0x78))((void *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x18)));
  if (*(char *)(param_1 + 0x10) != '\0') {
    FUN_00448690(*(void **)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20));
  }
  FUN_0043d420(*(int *)(param_1 + 0x2c));
  return;
}

// FUN_004342f0 @ 0x004342f0 (SporeApp(V2).c:31004) [frame, vcall_this]
void FUN_004342f0(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x80);
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined2 *puVar4;
  void *this_00;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  ushort *puVar10;
  void *pvVar11;
#define local_7c GHIDRA_FVAR(ushort, 0x7c)
#define local_7a GHIDRA_FVAR(short, 0x7a)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FARR(undefined4, [9], 0x68)
#define local_44 GHIDRA_FARR(undefined1, [4], 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FARR(undefined4, [9], 0x30)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  cVar2 = FUN_00434100((int)this);
  if (cVar2 != '\0') {
    FUN_004341c0((int)this);
  }
  iVar3 = FUN_0047e680(*(int *)((int)this + 0x2c));
  if (iVar3 != 0) {
    *(undefined1 *)((int)this + 0x10) = 1;
    iVar3 = FUN_0047e680(*(int *)((int)this + 0x2c));
    *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(iVar3 + 0x4c);
    *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(iVar3 + 0x50);
    *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(iVar3 + 0x54);
  }
  FUN_00448a80(*(int *)((int)this + 0x2c));
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 0xc) = param_2;
  (**(code **)(**(int **)(*(int *)((int)this + 0x2c) + 0x18) + 0x78))
            ((void *)(*(int *)(*(int *)((int)this + 0x2c) + 0x18)), *(undefined4 *)(*(int *)((int)this + 0x2c) + 0x10),*(undefined4 *)this,0x3f800000,0);
  (**(code **)(**(int **)(*(int *)((int)this + 0x2c) + 0x18) + 0x70))
            ((void *)(*(int *)(*(int *)((int)this + 0x2c) + 0x18)), *(undefined4 *)(*(int *)((int)this + 0x2c) + 0x10),*(undefined4 *)this,3,0,0);
  (**(code **)(**(int **)(*(int *)((int)this + 0x2c) + 0x18) + 0x74))
            ((void *)(*(int *)(*(int *)((int)this + 0x2c) + 0x18)), *(undefined4 *)(*(int *)((int)this + 0x2c) + 0x10),*(undefined4 *)this,0,0);
  FUN_0043d420(*(int *)((int)this + 0x2c));
  local_c = 0.0;
  local_8 = 0.0;
  (**(code **)(**(int **)(*(int *)((int)this + 0x2c) + 0x18) + 0x80))
            ((void *)(*(int *)(*(int *)((int)this + 0x2c) + 0x18)), *(undefined4 *)(*(int *)((int)this + 0x2c) + 0x10),*(undefined4 *)this,&local_c,
             &local_8,0);
  *(float *)((int)this + 4) = local_8 - local_c;
  *(undefined4 *)((int)this + 8) = 0;
  if (*(int *)((int)this + 0x14) != 0) {
    puVar4 = (undefined2 *)FUN_0043d220(*(int *)((int)this + 0x2c));
    FUN_0040ce80(local_44,puVar4);
    FUN_00434040(&local_7c);
    local_6c = local_34;
    local_78 = local_40;
    local_74 = local_3c;
    local_70 = local_38;
    puVar7 = local_30;
    puVar8 = local_68;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    local_7c = local_7c | 6;
    local_7a = local_7a + 3;
    puVar10 = &local_7c;
    iVar3 = 0;
    uVar9 = *(uint *)((int)this + 0x14);
    pvVar11 = this;
    this_00 = (void *)FUN_00401050();
    piVar5 = FUN_0045ac20(this_00,uVar9,iVar3,puVar10,(uint)pvVar11);
    piVar6 = (int *)((int)this + 0x30);
    if (piVar5 != (int *)*piVar6) {
      piVar1 = (int *)*piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *piVar6 = (int)piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  *(undefined1 *)((int)this + 0x11) = 1;
  return;
}
#undef local_7c
#undef local_7a
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_c
#undef local_8

// FUN_004346b0 @ 0x004346b0 (SporeApp(V2).c:31105) [vcall_this]
undefined4 * FUN_004346b0(undefined4 *param_1)
{
  int *piVar1;
  int local_5c;
  undefined4 *local_58;
  
  *param_1 = &PTR_FUN_013ec458;
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_013eb938;
  param_1[2] = &PTR_purecall_013f1ab0;
  *param_1 = &PTR_FUN_013ec448;
  param_1[2] = &PTR_LAB_013ec438;
  param_1[3] = 0;
  piVar1 = param_1 + 4;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    *(int *)(*piVar1 + 0x40) = *(int *)(*piVar1 + 0x40) + 1;
  }
  piVar1 = param_1 + 5;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    *(int *)(*piVar1 + 0x40) = *(int *)(*piVar1 + 0x40) + 1;
  }
  piVar1 = param_1 + 6;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    (*(code *)**(undefined4 **)*piVar1)((void *)(*piVar1));
  }
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 1;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  param_1[0x11] = 0;
  FUN_004098a0(param_1 + 0x12,&DAT_015d255c);
  FUN_004098a0(param_1 + 0x15,&DAT_015d255c);
  FUN_0041cb40(param_1 + 0x18,&DAT_015d2428);
  FUN_0041cb40(param_1 + 0x21,&DAT_015d2428);
  FUN_0041cb40(param_1 + 0x2a,&DAT_015d2428);
  FUN_0041cb40(param_1 + 0x33,&DAT_015d2428);
  FUN_0041cb40(param_1 + 0x3c,&DAT_015d2428);
  FUN_0041cb40(param_1 + 0x45,&DAT_015d2428);
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0xfffffffe;
  local_5c = 3;
  local_58 = param_1 + 0x55;
  while (local_5c = local_5c + -1, -1 < local_5c) {
    *local_58 = 0;
    local_58 = local_58 + 1;
  }
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  FUN_0093a560(param_1 + 0x5c,0,'\0');
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  param_1[0x69] = 0;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(undefined1 *)((int)param_1 + 0x1a9) = 0;
  param_1[0x6d] = 0xffffffff;
  param_1[0x6e] = 0xffffffff;
  param_1[0x6f] = 0xffffffff;
  param_1[0x70] = 0xfffffffe;
  param_1[0x71] = 1;
  param_1[0x72] = 1;
  param_1[0x73] = 3;
  param_1[0x74] = 0x3f000000;
  param_1[0x75] = 0x3f800000;
  param_1[0x76] = 0x3f800000;
  param_1[0x77] = 0x3f800000;
  param_1[0x78] = 0x3e4ccccd;
  param_1[0x79] = 0x40400000;
  FUN_004098a0(param_1 + 0x7a,&DAT_015d255c);
  FUN_0041cb40(param_1 + 0x7d,&DAT_015d2428);
  param_1[0x86] = 0x3f000000;
  param_1[0x87] = 0x40000000;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0x3ecccccd;
  param_1[0x8b] = 0x3f000000;
  *(undefined1 *)(param_1 + 0x8c) = 1;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  ByteFixedBuf_Identity(param_1 + 0x90);
  param_1[0x92] = 0xffffffff;
  FUN_00409930((undefined2 *)(param_1 + 0x93));
  FUN_00409930((undefined2 *)(param_1 + 0xa1));
  FUN_00409930((undefined2 *)(param_1 + 0xb0));
  FUN_00409930((undefined2 *)(param_1 + 0xbe));
  piVar1 = param_1 + 0xcf;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
  }
  FUN_00540470(param_1 + 0xd0);
  FUN_00453770(param_1 + 0xd0);
  param_1[0xde] = 0;
  FUN_004098a0(param_1 + 0xe8,&DAT_015d255c);
  FUN_004098a0(param_1 + 0xeb,&DAT_015d255c);
  *(undefined1 *)((int)param_1 + 0x3c9) = 0;
  param_1[0xf6] = 0xffffffff;
  param_1[0xf7] = 0;
  piVar1 = param_1 + 0xf8;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
  }
  piVar1 = param_1 + 0xf9;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
  }
  *(undefined1 *)(param_1 + 0xfa) = 0;
  piVar1 = param_1 + 0xfb;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    (*(code *)**(undefined4 **)*piVar1)((void *)(*piVar1));
  }
  piVar1 = param_1 + 0xfc;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    *(int *)(*piVar1 + 0x40) = *(int *)(*piVar1 + 0x40) + 1;
  }
  FUN_004098a0(param_1 + 0xfd,&DAT_015d255c);
  FUN_004098a0(param_1 + 0x100,&DAT_015d255c);
  FUN_004098a0(param_1 + 0x103,&DAT_015d255c);
  FUN_004098a0(param_1 + 0x106,&DAT_015d255c);
  FUN_004098a0(param_1 + 0x109,&DAT_015d255c);
  param_1[0x10c] = 0xffffffff;
  param_1[0x10d] = 0;
  *(undefined1 *)(param_1 + 0x10e) = 0;
  param_1[0x10f] = 0;
  param_1[0x110] = 0;
  param_1[0x111] = 0;
  param_1[0x114] = 0;
  param_1[0x116] = 0;
  param_1[0x117] = 0;
  FUN_00453630(param_1 + 0x118);
  FUN_00453630(param_1 + 0x125);
  FUN_00454400(param_1 + 0x132);
  param_1[0x179] = 0;
  param_1[0x17a] = 0;
  param_1[0x17b] = 0;
  param_1[0x17c] = 0;
  param_1[0x17d] = 0;
  param_1[0x17e] = 0;
  param_1[0x17f] = 0;
  param_1[0x180] = 0;
  *(undefined1 *)(param_1 + 0x183) = 0;
  param_1[0x184] = 0;
  FUN_004b5980((int)(param_1 + 0x185));
  FUN_00454730(param_1 + 0x18c);
  piVar1 = param_1 + 0x1b3;
  FUN_00540470(piVar1);
  FUN_00453770(piVar1);
  FUN_00421bf0(piVar1,0);
  FUN_00540470(param_1 + 0x1c1);
  FUN_00453770(param_1 + 0x1c1);
  FUN_00540470(param_1 + 0x1cf);
  FUN_00453770(param_1 + 0x1cf);
  FUN_00540470(param_1 + 0x1dd);
  FUN_004537b0(param_1 + 0x1dd);
  FUN_00540470(param_1 + 0x1fb);
  FUN_004537b0(param_1 + 0x1fb);
  FUN_00540470(param_1 + 0x219);
  FUN_004537b0(param_1 + 0x219);
  FUN_00540470(param_1 + 0x237);
  FUN_004537b0(param_1 + 0x237);
  FUN_00540470(param_1 + 0x255);
  FUN_004537b0(param_1 + 0x255);
  FUN_00540470(param_1 + 0x273);
  FUN_004537b0(param_1 + 0x273);
  FUN_00540470(param_1 + 0x291);
  FUN_004537b0(param_1 + 0x291);
  FUN_00540470(param_1 + 0x2af);
  FUN_004537b0(param_1 + 0x2af);
  FUN_00540470(param_1 + 0x2cd);
  FUN_0041d830(param_1 + 0x2cd);
  FUN_00453710(param_1 + 0x303);
  param_1[0x36d] = 0;
  param_1[0x36e] = 0;
  param_1[0x36f] = 0;
  param_1[0x372] = 0;
  param_1[0x373] = 0;
  FUN_004339f0(param_1 + 0x374);
  param_1[0x381] = 0;
  FUN_00435480(param_1 + 0x5c);
  FUN_004535d0(param_1 + 0x55,(undefined4 *)0x0);
  FUN_004535d0(param_1 + 0x56,(undefined4 *)0x0);
  FUN_004535d0(param_1 + 0x57,(undefined4 *)0x0);
  return param_1;
}

// FUN_00435480 @ 0x00435480 (SporeApp(V2).c:31317) [ci_lift, frame, unknown_ret]
undefined4 FUN_00435480_ghidra(DWORD *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined8 uVar1;
#define local_14 GHIDRA_FARR(LARGE_INTEGER, [2], 0x14)
  
  if (*param_1 == 0 && param_1[1] == 0) {
    if (param_1[4] == 1) {
      uVar1 = rdtsc();
      *param_1 = (DWORD)uVar1;
      param_1[1] = (DWORD)((ulonglong)uVar1 >> 0x20);
    }
    else {
      QueryPerformanceCounter(local_14);
      *param_1 = local_14[0].s.LowPart;
      param_1[1] = local_14[0].s.HighPart;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14

// FUN_004354e0 @ 0x004354e0 (SporeApp(V2).c:31340)
undefined4 * FUN_004354e0(void *this, uint param_1)
{
  FUN_00435510(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00435510 @ 0x00435510 (SporeApp(V2).c:31352) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00435510_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x70);
  int *this;
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int *, 0x6c)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  *param_1 = &PTR_FUN_013ec448;
  param_1[2] = &PTR_LAB_013ec438;
  if ((param_1[4] != 0) && (param_1[6] != 0)) {
    (**(code **)(*(int *)param_1[6] + 0xd4))(param_1[4],0,0);
  }
  if (param_1[99] != 0) {
    hkWorld_removeEntity(*(void **)(param_1[99] + 8),&local_5,(int *)param_1[99]);
    hkWorldObject_removeReference((undefined4 *)param_1[99]);
  }
  param_1[99] = 0;
  if (param_1[0x380] != 0) {
    (**(code **)(*(int *)param_1[0x380] + 4))();
  }
  FUN_00454970(param_1 + 0x303);
  FUN_00540520(param_1 + 0x2cd);
  FUN_00540520(param_1 + 0x2af);
  FUN_00540520(param_1 + 0x291);
  FUN_00540520(param_1 + 0x273);
  FUN_00540520(param_1 + 0x255);
  FUN_00540520(param_1 + 0x237);
  FUN_00540520(param_1 + 0x219);
  FUN_00540520(param_1 + 0x1fb);
  FUN_00540520(param_1 + 0x1dd);
  FUN_004e1bf0(param_1 + 0x1cf);
  FUN_004e1bf0(param_1 + 0x1c1);
  FUN_004b5440(param_1 + 0x1b3);
  FUN_005333d0(param_1 + 0x18c);
  FUN_004554a0((undefined4 *)param_1[0x188]);
  FUN_004543c0(param_1 + 0x132);
  FUN_00429300(param_1 + 0x125);
  FUN_00429300(param_1 + 0x118);
  if (param_1[0xfc] != 0) {
    FUN_0040f360((undefined4 *)param_1[0xfc]);
  }
  if (param_1[0xfb] != 0) {
    (**(code **)(*(int *)param_1[0xfb] + 4))();
  }
  if (param_1[0xf9] != 0) {
    (**(code **)(*(int *)param_1[0xf9] + 8))();
  }
  if (param_1[0xf8] != 0) {
    (**(code **)(*(int *)param_1[0xf8] + 8))();
  }
  this = param_1 + 0xd0;
  FUN_00454e90(this,(int *)*this,(int *)param_1[0xd1]);
  FUN_00425990(this);
  if (param_1[0xcf] != 0) {
    (**(code **)(*(int *)param_1[0xcf] + 8))();
  }
  FUN_00453dc0(param_1 + 0x8d);
  if (param_1[0x58] != 0) {
    (**(code **)(*(int *)param_1[0x58] + 4))();
  }
  local_70 = 3;
  local_6c = param_1 + 0x58;
  while (local_70 = local_70 + -1, -1 < local_70) {
    local_6c = local_6c + -1;
    if (*local_6c != 0) {
      (**(code **)(*(int *)*local_6c + 4))((void *)(*local_6c));
    }
  }
  if (param_1[6] != 0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if (param_1[5] != 0) {
    FUN_0040f360((undefined4 *)param_1[5]);
  }
  if (param_1[4] != 0) {
    FUN_0040f360((undefined4 *)param_1[4]);
  }
  if (param_1[3] != 0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}
#undef local_70
#undef local_6c
#undef local_5

// Base1_CastInterface @ 0x004359b0 (SporeApp(V2).c:31440)
int Base1_CastInterface(void *this, int param_1)
{
  void *local_10;
  
  if (param_1 == -0x11c0ae92) {
    local_10 = this;
    if (this == &DAT_00000008) {
      local_10 = (void *)0x0;
    }
  }
  else if (param_1 == -0x102990f5) {
    local_10 = (void *)((int)this + -8);
  }
  else {
    local_10 = (void *)0x0;
  }
  return (int)local_10;
}

// FUN_00435a10 @ 0x00435a10 (SporeApp(V2).c:31462) [ci_lift, unknown_ret]
undefined4 FUN_00435a10_ghidra(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint *puVar1;
  char cVar2;
  int iVar3;
  
  if (param_1 < 0x3c) {
    if (param_2 == '\0') {
      puVar1 = (uint *)((int)this + (param_1 >> 5) * 4 + 0xdc8);
      *puVar1 = ~(1 << (sbyte)((ulonglong)param_1 % 0x20)) & *puVar1;
    }
    else {
      puVar1 = (uint *)((int)this + (param_1 >> 5) * 4 + 0xdc8);
      *puVar1 = 1 << (sbyte)((ulonglong)param_1 % 0x20) | *puVar1;
    }
  }
  if (*(int *)((int)this + 0x28) != 0) {
    cVar2 = FUN_004adc40(*(int *)((int)this + 0x28));
    if ((cVar2 != '\0') && (*(int *)((int)this + 0x3e0) != 0)) {
      iVar3 = *(int *)((int)this + 0x3e0) + 0xdc8;
      if (param_1 < 0x3c) {
        if (param_2 == '\0') {
          puVar1 = (uint *)(iVar3 + (param_1 >> 5) * 4);
          *puVar1 = ~(1 << (sbyte)((ulonglong)param_1 % 0x20)) & *puVar1;
        }
        else {
          puVar1 = (uint *)(iVar3 + (param_1 >> 5) * 4);
          *puVar1 = 1 << (sbyte)((ulonglong)param_1 % 0x20) | *puVar1;
        }
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// Summ_LookupRecord @ 0x00435b60 (SporeApp(V2).c:31500)
undefined4 Summ_LookupRecord(void *this, int param_1)
{
  int local_c;
  
  local_c = 0;
  while( true ) {
    if ((*(int *)((int)this + 0xc10) - *(int *)((int)this + 0xc0c)) / 0x14 <= local_c) {
      return 0;
    }
    if (*(int *)(local_c * 0x14 + *(int *)((int)this + 0xc0c)) == param_1) break;
    local_c = local_c + 1;
  }
  return *(undefined4 *)(*(int *)((int)this + 0xc0c) + 0xc + local_c * 0x14);
}

// Summ_SetOwner @ 0x00435be0 (SporeApp(V2).c:31518)
void Summ_SetOwner(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x28) = param_1;
  return;
}

// FUN_00435c00 @ 0x00435c00 (SporeApp(V2).c:31527)
float10 FUN_00435c00(int param_1)
{
  return (float10)*(float *)(param_1 + 0x30);
}

// Summ_GetResource @ 0x00435c20 (SporeApp(V2).c:31535)
undefined4 Summ_GetResource(void *this, int param_1)
{
  undefined4 uVar1;
  
  if (param_1 == 0xe40c402) {
    uVar1 = *(undefined4 *)((int)this + 0xdb8);
  }
  else if (param_1 == 0x2dc2a89d) {
    uVar1 = *(undefined4 *)((int)this + 0xdbc);
  }
  else if (param_1 == -0x226b049b) {
    uVar1 = *(undefined4 *)((int)this + 0xdb4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// Summ_HasFlag3B3C @ 0x00435c80 (SporeApp(V2).c:31560)
undefined1 Summ_HasFlag3B3C(int param_1)
{
  undefined1 local_1c;
  
  if (((*(uint *)(param_1 + 0xdcc) & 0x2000000) == 0) &&
     ((*(uint *)(param_1 + 0xdcc) & 0x4000000) == 0)) {
    local_1c = 0;
  }
  else {
    local_1c = 1;
  }
  return local_1c;
}

// FUN_00435d40 @ 0x00435d40 (SporeApp(V2).c:31581)
uint FUN_00435d40(int param_1)
{
  int local_c;
  
  local_c = 0;
  while( true ) {
    if ((param_1 == 0) || (99 < local_c)) {
      return param_1 & 0xffffff00;
    }
    if ((((*(uint *)(param_1 + 0xdc8) & 0x80) != 0) || ((*(uint *)(param_1 + 0xdc8) & 0x100) != 0))
       || ((*(uint *)(param_1 + 0xdcc) & 8) != 0)) break;
    param_1 = *(uint *)(param_1 + 0x33c);
    local_c = local_c + 1;
  }
  return 1;
}

// FUN_00435e90 @ 0x00435e90 (SporeApp(V2).c:31601) [vcall_this]
undefined4 FUN_00435e90(void)
{
  int *piVar1;
  undefined4 local_c;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 == (int *)0x0) {
    local_c = 0;
  }
  else {
    local_c = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  }
  return local_c;
}

// FUN_00435ed0 @ 0x00435ed0 (SporeApp(V2).c:31619) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00435ed0_ghidra(undefined4 param_1, undefined4 param_2)
{
  int *piVar1;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3475365);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475381,param_1);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,param_2);
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00435f40 @ 0x00435f40 (SporeApp(V2).c:31636) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00435f40_ghidra(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int *piVar1;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3475376);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,param_1);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x34753a7,param_2);
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x34753aa,param_3);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x34753ad,param_4);
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00435fd0 @ 0x00435fd0 (SporeApp(V2).c:31656) [vcall_this]
void FUN_00435fd0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)((int)this + 0x33c);
  if (param_1 != (int *)*piVar2) {
    piVar1 = (int *)*piVar2;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *piVar2 = (int)param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if ((*(int *)((int)this + 0x33c) != 0) && (*(int *)((int)this + 0xc) != 0)) {
    Entity_SyncFlagsFromProps(this);
  }
  return;
}

// FUN_00436060 @ 0x00436060 (SporeApp(V2).c:31683)
void FUN_00436060(void *param_1)
{
  if (((*(uint *)((int)param_1 + 0xdcc) & 8) == 0) && (*(int *)((int)param_1 + 0x33c) == 0)) {
    FUN_00435a10(param_1,0x23,'\x01');
    FUN_00435a10(param_1,0x33,'\0');
  }
  return;
}

// Entity_SyncFlagsFromProps @ 0x004360f0 (SporeApp(V2).c:31695) [frame, vcall_this]
void Entity_SyncFlagsFromProps(void *param_1)
{
  GHIDRA_FRAME(0x20);
  char cVar1;
  char *pcVar2;
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_6 GHIDRA_FVAR(char, 0x6)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_c = *(int *)((int)param_1 + 0xc);
  if (local_c != 0) {
    local_6 = '\0';
    local_10 = *(int **)((int)param_1 + 0xc);
    if (local_10 != (int *)0x0) {
      cVar1 = (**(code **)(*local_10 + 0x24))((void *)(local_10), 0x8e31d974,&local_14);
      if ((cVar1 != '\0') && (*(short *)((int)local_14 + 0x12) == 1)) {
        pcVar2 = (char *)FUN_0041e920(local_14);
        local_6 = *pcVar2;
      }
    }
    FUN_00435a10(param_1,0x23,local_6);
    local_5 = '\0';
    local_1c = *(int **)((int)param_1 + 0xc);
    if (local_1c != (int *)0x0) {
      cVar1 = (**(code **)(*local_1c + 0x24))((void *)(local_1c), 0x538a895,&local_20);
      if ((cVar1 != '\0') && (*(short *)((int)local_20 + 0x12) == 1)) {
        pcVar2 = (char *)FUN_0041e920(local_20);
        local_5 = *pcVar2;
      }
    }
    FUN_00435a10(param_1,0x33,local_5);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_6
#undef local_5

// FUN_004361c0 @ 0x004361c0 (SporeApp(V2).c:31736)
void * FUN_004361c0(void *this, void *param_1)
{
  if (*(int *)((int)this + 0x10) == 0) {
    FUN_0041cb40(param_1,(undefined4 *)((int)this + 0x60));
  }
  else {
    FUN_0041cb40(param_1,(undefined4 *)(*(int *)((int)this + 0x10) + 0x1c));
  }
  return param_1;
}

// FUN_00436210 @ 0x00436210 (SporeApp(V2).c:31750)
undefined4 * FUN_00436210(void *this, undefined4 *param_1)
{
  int iVar1;
  
  if (*(int *)((int)this + 0x10) == 0) {
    *param_1 = *(undefined4 *)((int)this + 0x48);
    param_1[1] = *(undefined4 *)((int)this + 0x4c);
    param_1[2] = *(undefined4 *)((int)this + 0x50);
  }
  else {
    iVar1 = *(int *)((int)this + 0x10);
    *param_1 = *(undefined4 *)(iVar1 + 0xc);
    param_1[1] = *(undefined4 *)(iVar1 + 0x10);
    param_1[2] = *(undefined4 *)(iVar1 + 0x14);
  }
  return param_1;
}

// FUN_004362a0 @ 0x004362a0 (SporeApp(V2).c:31771) [frame, vcall_this]
void * FUN_004362a0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
#define local_3c GHIDRA_FVAR(undefined2, 0x3c)
#define local_3a GHIDRA_FVAR(undefined2, 0x3a)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FARR(undefined4, [9], 0x28)
  
  if (*(int *)((int)this + 0x10) == 0) {
    FUN_00409930(&local_3c);
    puVar3 = &DAT_015d2428;
    puVar4 = local_28;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    local_2c = 0x3f800000;
    local_38 = DAT_015d255c;
    local_34 = DAT_015d2560;
    local_30 = DAT_015d2564;
    local_3c = 0;
    local_3a = 0;
    FUN_0040ce80(param_1,&local_3c);
  }
  else {
    puVar1 = (undefined2 *)
             (**(code **)(**(int **)((int)this + 0x18) + 0x108))((void *)(*(int *)((int)this + 0x18)), *(undefined4 *)((int)this + 0x10));
    FUN_0040ce80(param_1,puVar1);
  }
  return param_1;
}
#undef local_3c
#undef local_3a
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28

// FUN_00436380 @ 0x00436380 (SporeApp(V2).c:31813)
undefined2 * FUN_00436380(void *this, undefined2 *param_1)
{
  if (*(int *)((int)this + 0x10) == 0) {
    FUN_00409930(param_1);
  }
  else {
    FUN_0040ce80(param_1,(undefined2 *)(*(int *)((int)this + 0x10) + 8));
  }
  return param_1;
}

// FUN_004363d0 @ 0x004363d0 (SporeApp(V2).c:31827) [frame, vcall_this]
undefined2 * FUN_004363d0(void *this, undefined2 *param_1)
{
  GHIDRA_FRAME(0x50);
  ushort *puVar1;
#define local_50 GHIDRA_FARR(undefined2, [28], 0x50)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = *(int *)((int)this + 0x10);
  if ((local_8 == 0) || (local_c = *(int *)((int)this + 0x18), local_c == 0)) {
    FUN_00409930(param_1);
  }
  else {
    local_14 = *(int *)((int)this + 0x10);
    local_18 = *(undefined4 *)((int)this + 0x10);
    puVar1 = (ushort *)(**(code **)(**(int **)((int)this + 0x18) + 0x108))((void *)(*(int *)((int)this + 0x18)), local_18);
    FUN_0040ce80(local_50,(undefined2 *)(local_14 + 8));
    FUN_0040ccb0(local_50,puVar1);
    FUN_0040ce80(param_1,local_50);
  }
  return param_1;
}
#undef local_50
#undef local_18
#undef local_14
#undef local_c
#undef local_8

// FUN_004364a0 @ 0x004364a0 (SporeApp(V2).c:31854) [ci_lift, dup_call_resolved, frame, vcall_this]
float * FUN_004364a0_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x260);
  float fVar1;
  float fVar2;
  undefined2 *puVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  void *pvVar7;
#define local_260 GHIDRA_FVAR(int, 0x260)
#define local_24c GHIDRA_FARR(float, [3], 0x24c)
#define local_240 GHIDRA_FARR(float, [3], 0x240)
#define local_234 GHIDRA_FARR(undefined1, [36], 0x234)
#define local_210 GHIDRA_FARR(undefined1, [36], 0x210)
#define local_1ec GHIDRA_FARR(float, [3], 0x1ec)
#define local_1e0 GHIDRA_FARR(float, [3], 0x1e0)
#define local_1d4 GHIDRA_FARR(float, [3], 0x1d4)
#define local_1c8 GHIDRA_FARR(undefined1, [36], 0x1c8)
#define local_1a4 GHIDRA_FARR(undefined1, [36], 0x1a4)
#define local_180 GHIDRA_FARR(float, [6], 0x180)
#define local_168 GHIDRA_FARR(float, [3], 0x168)
#define local_15c GHIDRA_FARR(float, [3], 0x15c)
#define local_150 GHIDRA_FARR(float, [3], 0x150)
#define local_144 GHIDRA_FARR(float, [3], 0x144)
#define local_138 GHIDRA_FARR(float, [3], 0x138)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FARR(float, [3], 0x128)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FARR(float, [3], 0x118)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FARR(uint, [10], 0x108)
#define local_e0 GHIDRA_FARR(undefined2, [28], 0xe0)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FARR(undefined1, [12], 0x38)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (*(int *)((int)this + 0x33c) == 0) {
    FUN_00436ca0(param_1,0xbf800000,0xbf800000,0xbf800000);
  }
  else if ((**(int **)((int)this + 0x378) == 0) || (*(int *)(*(int *)((int)this + 0x378) + 4) == 0))
  {
    pfVar4 = FUN_0041db10(local_1ec,(float *)(*(int *)((int)this + 0x33c) + 0x48),
                          (float *)((int)this + 0x48));
    local_a8 = *pfVar4;
    local_a4 = pfVar4[1];
    local_a0 = pfVar4[2];
    pvVar7 = FUN_004361c0(*(void **)((int)this + 0x33c),local_210);
    pfVar4 = FUN_0041ded0(local_234,(int)pvVar7);
    pfVar5 = FUN_00436ce0(local_240,&local_a8);
    pfVar4 = _Unchecked_idl0_T(local_24c,pfVar5,pfVar4);
    local_a8 = *pfVar4;
    local_a4 = pfVar4[1];
    local_a0 = pfVar4[2];
    FUN_004098a0(param_1,&local_a8);
  }
  else {
    local_6c = *(undefined4 *)(**(int **)((int)this + 0x378) + 0x18);
    local_260 = 3;
    do {
      local_260 = local_260 + -1;
    } while (-1 < local_260);
    (**(code **)(**(int **)(*(int *)((int)this + 0x378) + 4) + 0xc))((void *)(*(int *)(*(int *)((int)this + 0x378) + 4)));
    pfVar4 = &local_68;
    puVar3 = FUN_004363d0((void *)**(undefined4 **)((int)this + 0x378),local_e0);
    FUN_0049ef80(puVar3,(int)pfVar4);
    local_14 = local_68;
    local_10 = local_64;
    local_c = local_60;
    local_84 = local_5c;
    local_80 = local_58;
    local_7c = local_54;
    local_78 = local_50;
    local_74 = local_4c;
    local_70 = local_48;
    FUN_00499f10(local_38);
    FUN_00499b40(&local_44);
    local_8 = local_44 + fStack_40 + fStack_3c;
    if (1.0 < local_8) {
      local_10c = 0.333333;
      local_11c = 0.333333;
      local_12c = 0.333333;
      pfVar4 = FUN_0041dca0(local_118,&local_78,&local_10c);
      pfVar5 = FUN_0041dca0(local_128,&local_84,&local_11c);
      pfVar6 = FUN_0041dca0(local_138,&local_14,&local_12c);
      pfVar5 = FUN_0041dc10(local_144,pfVar6,pfVar5);
      pfVar4 = FUN_0041dc10(local_150,pfVar5,pfVar4);
      local_9c = *pfVar4;
      local_98 = pfVar4[1];
      local_94 = pfVar4[2];
      pfVar4 = FUN_0041dc10(local_15c,(float *)((int)this + 0x48),&local_2c);
      pfVar4 = FUN_0041db10(local_168,&local_9c,pfVar4);
      local_90 = *pfVar4;
      local_8c = pfVar4[1];
      local_88 = pfVar4[2];
      if (local_90 * local_2c + local_8c * local_28 + local_88 * local_24 == 0.0) {
        pfVar4 = FUN_0041db10(local_180,(float *)(*(int *)((int)this + 0x33c) + 0x48),
                              (float *)((int)this + 0x48));
        local_90 = *pfVar4;
        local_8c = pfVar4[1];
        local_88 = pfVar4[2];
      }
      pvVar7 = FUN_004361c0(*(void **)((int)this + 0x33c),local_1a4);
      pfVar4 = FUN_0041ded0(local_1c8,(int)pvVar7);
      pfVar5 = FUN_00436ce0(local_1d4,&local_90);
      pfVar4 = _Unchecked_idl0_T(local_1e0,pfVar5,pfVar4);
      fVar1 = pfVar4[1];
      fVar2 = pfVar4[2];
      *param_1 = *pfVar4;
      param_1[1] = fVar1;
      param_1[2] = fVar2;
    }
    else {
      pfVar4 = (float *)FUN_00422020(local_108,(uint *)&local_2c);
      *param_1 = *pfVar4;
      param_1[1] = pfVar4[1];
      param_1[2] = pfVar4[2];
    }
  }
  return param_1;
}
#undef local_260
#undef local_24c
#undef local_240
#undef local_234
#undef local_210
#undef local_1ec
#undef local_1e0
#undef local_1d4
#undef local_1c8
#undef local_1a4
#undef local_180
#undef local_168
#undef local_15c
#undef local_150
#undef local_144
#undef local_138
#undef local_12c
#undef local_128
#undef local_11c
#undef local_118
#undef local_10c
#undef local_108
#undef local_e0
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef fStack_40
#undef fStack_3c
#undef local_38
#undef local_2c
#undef local_28
#undef local_24
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00436ca0 @ 0x00436ca0 (SporeApp(V2).c:32011)
undefined4 * FUN_00436ca0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = param_2;
  *(undefined4 *)((int)this + 8) = param_3;
  return this;
}

// FUN_00436ce0 @ 0x00436ce0 (SporeApp(V2).c:32023) [ci_lift, frame]
float * FUN_00436ce0_ghidra(float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x18);
  float *pfVar1;
  float10 fVar2;
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_8 = *param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2];
  fVar2 = (float10)ghidra_CIsqrt();
  local_c = (float)fVar2;
  pfVar1 = FUN_00453880(local_18,param_2,&local_c);
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  return param_1;
}
#undef local_18
#undef local_c
#undef local_8

// FUN_00436d80 @ 0x00436d80 (SporeApp(V2).c:32044) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00436d80_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xc0);
  undefined4 stack0x00000008;
  undefined4 stack0x0000000c;
  undefined4 stack0x00000010;
  undefined2 *puVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_a8 GHIDRA_FARR(float, [3], 0xa8)
#define local_9c GHIDRA_FARR(float, [3], 0x9c)
#define local_90 GHIDRA_FARR(float, [3], 0x90)
#define local_84 GHIDRA_FARR(float, [3], 0x84)
#define local_78 GHIDRA_FARR(float, [3], 0x78)
#define local_6c GHIDRA_FARR(undefined2, [28], 0x6c)
#define local_34 GHIDRA_FARR(float, [3], 0x34)
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (*(int *)((int)this + 0x33c) != 0) {
    local_bc = 3;
    do {
      local_bc = local_bc + -1;
    } while (-1 < local_bc);
    (**(code **)(*param_1 + 0xc))((void *)(param_1));
    pfVar2 = local_34;
    puVar1 = FUN_004363d0(*(void **)((int)this + 0x33c),local_6c);
    FUN_0049ef80(puVar1,(int)pfVar2);
    pfVar2 = FUN_0041dca0(local_78,local_1c,(float *)&stack0x00000010);
    pfVar3 = FUN_0041dca0(local_84,local_28,(float *)&stack0x0000000c);
    pfVar4 = FUN_0041dca0(local_90,local_34,(float *)&stack0x00000008);
    pfVar3 = FUN_0041dc10(local_9c,pfVar4,pfVar3);
    pfVar2 = FUN_0041dc10(local_a8,pfVar3,pfVar2);
    local_10 = *pfVar2;
    local_c = pfVar2[1];
    local_8 = pfVar2[2];
    FUN_004e9050(*(void **)((int)this + 0x378),*(void **)((int)this + 0x33c),param_1,local_10,
                 local_c,local_8,(float *)((int)this + 0x48),(int)this + 0xa8);
    FUN_004380a0(this,local_10,local_c,local_8,'\0');
  }
  return;
}
#undef local_bc
#undef local_a8
#undef local_9c
#undef local_90
#undef local_84
#undef local_78
#undef local_6c
#undef local_34
#undef local_28
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_00437310 @ 0x00437310 (SporeApp(V2).c:32154) [frame]
void FUN_00437310(void *this, int param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  int iVar1;
  int iVar2;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8 = -1;
  if ((param_2 != '\0') && (param_1 != -1)) {
    if (*(int *)(*(int *)(*(int *)((int)this + 0x6cc) + param_1 * 4) + 0xb4) != 0) {
      local_8 = FUN_0043c3d0(this,*(int *)(*(int *)(*(int *)((int)this + 0x6cc) + param_1 * 4) +
                                          0xb4));
    }
  }
  local_10 = 0;
  iVar1 = *(int *)((int)this + 0x6d0);
  iVar2 = *(int *)((int)this + 0x6cc);
  for (; local_10 < iVar1 - iVar2 >> 2; local_10 = local_10 + 1) {
    if ((param_1 != local_10) && (local_8 != local_10)) {
      FUN_00482670(*(int **)(*(int *)((int)this + 0x6cc) + local_10 * 4));
    }
  }
  return;
}
#undef local_10
#undef local_8

// FUN_00437400 @ 0x00437400 (SporeApp(V2).c:32187) [ci_lift, frame]
void FUN_00437400_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x1e8);
  char param_1 = (char)param_1_;
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  bool bVar4;
#define local_1e4 GHIDRA_FVAR(undefined4, 0x1e4)
#define auStack_1dc GHIDRA_FARR(undefined1, [4], 0x1dc)
#define uStack_1d8 GHIDRA_FVAR(undefined4, 0x1d8)
#define local_1ac GHIDRA_FVAR(undefined1, 0x1ac)
#define local_1a0 GHIDRA_FVAR(char, 0x1a0)
#define local_cc GHIDRA_FARR(undefined1, [36], 0xcc)
#define local_a8 GHIDRA_FARR(uint, [16], 0xa8)
#define local_65 GHIDRA_FVAR(char, 0x65)
#define local_64 GHIDRA_FARR(float, [3], 0x64)
#define local_58 GHIDRA_FARR(uint, [6], 0x58)
#define local_3d GHIDRA_FVAR(char, 0x3d)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FARR(undefined1, [39], 0x2c)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  if (((*(uint *)((int)this + 0xdc8) & 0x1000) == 0) ||
     ((*(uint *)((int)this + 0xdc8) & 0x80000000) == 0)) {
    local_1a0 = '\0';
  }
  else {
    local_1a0 = '\x01';
  }
  local_5 = local_1a0;
  if ((((local_1a0 == '\0') && (*(int *)(*(int *)((int)this + 0x378) + 4) != 0)) &&
      (*(int *)((int)this + 0x33c) != 0)) &&
     ((*(uint *)(*(int *)((int)this + 0x33c) + 0xdc8) & 0x400) == 0)) {
    FUN_004e95e0(*(void **)((int)this + 0x378),&local_38,local_64);
    if ((*(uint *)((int)this + 0xdc8) & 1) != 0) {
      pfVar1 = (float *)FUN_00422020(local_a8,local_58);
      pfVar1 = FUN_0049c210(local_cc,(int)this,*pfVar1,pfVar1[1],pfVar1[2]);
      pfVar3 = local_64;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pfVar3 = *pfVar1;
        pfVar1 = pfVar1 + 1;
        pfVar3 = pfVar3 + 1;
      }
    }
    local_3c = GetRenderType((int)this);
    local_3d = 0;
    bVar4 = local_3c != -2;
    if (bVar4) {
      FUN_0041cb40(&local_1e4,local_64);
      FUN_004928d0(*(void **)((int)this + 0x33c),local_38,local_34,local_30);
    }
    local_3d = bVar4;
    FUN_0041cb40(local_2c,local_64);
    uStack_1d8 = 0x4377b3;
    local_65 = FUN_004942b0(this,&local_38,local_64);
    if ((local_65 == '\0') && (local_3d == '\0')) {
      local_1ac = 0;
    }
    else {
      local_1ac = 1;
    }
    local_3d = local_1ac;
    if (param_1 == '\0') {
      FUN_00449420(local_64,0);
      FUN_00448e90(this,&local_38,'\0');
    }
    else {
      local_1e4 = 0x437816;
      FUN_0041cb40(auStack_1dc,local_64);
      FUN_0049fbd0(this);
    }
  }
  return;
}
#undef local_1e4
#undef auStack_1dc
#undef uStack_1d8
#undef local_1ac
#undef local_1a0
#undef local_cc
#undef local_a8
#undef local_65
#undef local_64
#undef local_58
#undef local_3d
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_5

// FUN_00437890 @ 0x00437890 (SporeApp(V2).c:32270)
void FUN_00437890(void *param_1)
{
  int iVar1;
  uint *puVar2;
  
  if (*(int *)((int)param_1 + 0x10) != 0) {
    if ((*(uint *)((int)param_1 + 0xdcc) & 0x4000) == 0) {
      puVar2 = (uint *)(*(int *)((int)param_1 + 0x10) + 4);
      *puVar2 = *puVar2 & 0xfffffeff;
    }
    else {
      iVar1 = FUN_0044aa60((int)param_1);
      FUN_00437990(param_1,iVar1);
    }
  }
  return;
}

// FUN_00437990 @ 0x00437990 (SporeApp(V2).c:32293) [vcall_this]
void FUN_00437990(void *this, int param_1)
{
  char cVar1;
  uint *puVar2;
  
  if ((param_1 == 2) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc)), 0xf9efc0), cVar1 == '\0')) {
    param_1 = 4;
  }
  puVar2 = (uint *)(*(int *)((int)this + 0x10) + 4);
  *puVar2 = *puVar2 | 0x100;
  *(undefined1 *)(*(int *)((int)this + 0x10) + 0x5d) = (undefined1)param_1;
  return;
}

// FUN_00437a60 @ 0x00437a60 (SporeApp(V2).c:32313)
void FUN_00437a60(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  
  if (*(int *)((int)this + 0x10) != 0) {
    if ((param_2 == '\0') && ((*(uint *)((int)this + 0xdcc) & 0x8000) != 0)) {
      iVar1 = FUN_0044aa80((int)this);
      FUN_00437990(this,iVar1);
    }
    else {
      FUN_00437990(this,param_1);
    }
  }
  return;
}

// FUN_00437f70 @ 0x00437f70 (SporeApp(V2).c:32400) [ci_lift, unknown_ret]
undefined4 FUN_00437f70_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  uint *puVar1;
  
  puVar1 = (uint *)((int)this + 4);
  if (param_1 == '\0') {
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  else {
    *puVar1 = *puVar1 | 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00437ff0 @ 0x00437ff0 (SporeApp(V2).c:32417) [dup_call_resolved, frame]
void FUN_00437ff0(void *this, double param_1_, undefined4 param_2, undefined4 param_3, int param_4_)
{
  GHIDRA_FRAME(0x58);
  float param_1 = (float)param_1_;
  char param_4 = (char)param_4_;
  void *pvVar1;
  float *pfVar2;
#define local_58 GHIDRA_FARR(float, [3], 0x58)
#define local_4c GHIDRA_FARR(undefined1, [36], 0x4c)
#define local_28 GHIDRA_FARR(undefined1, [36], 0x28)
  
  if ((param_4 == '\0') && (*(int *)((int)this + 0x33c) != 0)) {
    pvVar1 = FUN_004361c0(*(void **)((int)this + 0x33c),local_28);
    pfVar2 = FUN_0041ded0(local_4c,(int)pvVar1);
    pfVar2 = _Unchecked_idl0_T(local_58,&param_1,pfVar2);
    *(float *)((int)this + 0x3a0) = *pfVar2;
    *(float *)((int)this + 0x3a4) = pfVar2[1];
    *(float *)((int)this + 0x3a8) = pfVar2[2];
  }
  else {
    *(float *)((int)this + 0x3a0) = param_1;
    *(undefined4 *)((int)this + 0x3a4) = param_2;
    *(undefined4 *)((int)this + 0x3a8) = param_3;
  }
  return;
}
#undef local_58
#undef local_4c
#undef local_28

// FUN_004380a0 @ 0x004380a0 (SporeApp(V2).c:32445) [frame]
void FUN_004380a0(void *this, double param_1_, undefined4 param_2, undefined4 param_3, int param_4_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  char param_4 = (char)param_4_;
  float *pfVar1;
#define local_10 GHIDRA_FARR(float, [3], 0x10)
  
  if (param_4 == '\0') {
    pfVar1 = FUN_0041db10(local_10,&param_1,(float *)((int)this + 0x48));
    *(float *)((int)this + 0x3ac) = *pfVar1;
    *(float *)((int)this + 0x3b0) = pfVar1[1];
    *(float *)((int)this + 0x3b4) = pfVar1[2];
  }
  else {
    *(float *)((int)this + 0x3ac) = param_1;
    *(undefined4 *)((int)this + 0x3b0) = param_2;
    *(undefined4 *)((int)this + 0x3b4) = param_3;
  }
  return;
}
#undef local_10

// FUN_00438120 @ 0x00438120 (SporeApp(V2).c:32468) [dup_call_resolved, frame]
float * FUN_00438120(void *this, float *param_1, int param_2_)
{
  GHIDRA_FRAME(0x38);
  char param_2 = (char)param_2_;
  float *pfVar1;
#define local_34 GHIDRA_FARR(float, [3], 0x34)
#define local_28 GHIDRA_FARR(undefined1, [36], 0x28)
  
  if ((param_2 == '\0') || (*(int *)((int)this + 0x33c) == 0)) {
    *param_1 = *(float *)((int)this + 0x3a0);
    param_1[1] = *(float *)((int)this + 0x3a4);
    param_1[2] = *(float *)((int)this + 0x3a8);
  }
  else {
    pfVar1 = FUN_004361c0(*(void **)((int)this + 0x33c),local_28);
    pfVar1 = _Unchecked_idl0_T(local_34,(float *)((int)this + 0x3a0),pfVar1);
    *param_1 = *pfVar1;
    param_1[1] = pfVar1[1];
    param_1[2] = pfVar1[2];
  }
  return param_1;
}
#undef local_34
#undef local_28

// FUN_004381e0 @ 0x004381e0 (SporeApp(V2).c:32492) [frame]
float * FUN_004381e0(void *this, float *param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  float *pfVar1;
#define local_10 GHIDRA_FARR(float, [3], 0x10)
  
  if (param_2 == '\0') {
    *param_1 = *(float *)((int)this + 0x3ac);
    param_1[1] = *(float *)((int)this + 0x3b0);
    param_1[2] = *(float *)((int)this + 0x3b4);
  }
  else {
    pfVar1 = FUN_0041dc10(local_10,(float *)((int)this + 0x3ac),(float *)((int)this + 0x48));
    *param_1 = *pfVar1;
    param_1[1] = pfVar1[1];
    param_1[2] = pfVar1[2];
  }
  return param_1;
}
#undef local_10

// FUN_00438270 @ 0x00438270 (SporeApp(V2).c:32514)
void FUN_00438270(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  *(undefined4 *)((int)this + 0x3cc) = param_1;
  *(undefined4 *)((int)this + 0x3d0) = param_2;
  *(undefined4 *)((int)this + 0x3d4) = param_3;
  return;
}

// FUN_004382a0 @ 0x004382a0 (SporeApp(V2).c:32525) [frame, regvars]
undefined4 FUN_004382a0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x58);
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int *piVar2;
  uint uVar3;
#define local_54 GHIDRA_FVAR(undefined1, 0x54)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FARR(int, [3], 0x38)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FARR(int, [3], 0x18)
#define local_a GHIDRA_FVAR(char, 0xa)
#define local_9 GHIDRA_FVAR(char, 0x9)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)((int)this + 0xa44);
  local_9 = '\0';
  uVar3 = 0;
  if (local_8 != (int *)0x0) {
    bVar1 = FUN_00526430(local_8);
    if (bVar1) {
      local_9 = '\x01';
      uVar3 = CONCAT31(extraout_var,bVar1);
    }
    else {
      FUN_00440b90(param_1,local_18);
      local_20 = 0;
      local_1c = (local_8[1] - *local_8) / 0xc;
      for (; uVar3 = local_20, (int)local_20 < local_1c; local_20 = local_20 + 1) {
        piVar2 = (int *)(*local_8 + local_20 * 0xc);
        local_2c = *piVar2;
        local_28 = piVar2[1];
        local_24 = piVar2[2];
        uVar3 = FUN_004a9a90(local_18,&local_2c);
        uVar3 = uVar3 & 0xff;
        if (uVar3 != 0) {
          local_9 = '\x01';
          break;
        }
      }
    }
  }
  local_a = '\0';
  local_8 = (int *)((int)this + 0xb34);
  if (local_8 != (int *)0x0) {
    bVar1 = FUN_00526430(local_8);
    if (bVar1) {
      local_a = '\0';
      uVar3 = CONCAT31(extraout_var_00,bVar1);
    }
    else {
      FUN_00440b90(param_1,local_38);
      local_40 = 0;
      local_3c = (local_8[1] - *local_8) / 0xc;
      for (; uVar3 = local_40, (int)local_40 < local_3c; local_40 = local_40 + 1) {
        piVar2 = (int *)(*local_8 + local_40 * 0xc);
        local_4c = *piVar2;
        local_48 = piVar2[1];
        local_44 = piVar2[2];
        uVar3 = FUN_004a9a90(local_38,&local_4c);
        uVar3 = uVar3 & 0xff;
        if (uVar3 != 0) {
          local_a = '\x01';
          break;
        }
      }
    }
  }
  if ((local_9 == '\0') || (local_a != '\0')) {
    local_54 = 0;
  }
  else {
    local_54 = 1;
  }
  return CONCAT31((int3)(uVar3 >> 8),local_54);
}
#undef local_54
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_a
#undef local_9
#undef local_8

// FUN_00438420 @ 0x00438420 (SporeApp(V2).c:32614) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00438420_ghidra(void *this, void *param_1)
{
  return (undefined4)FUN_004382a0(this,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00438440 @ 0x00438440 (SporeApp(V2).c:32623) [frame]
uint FUN_00438440(void *this, void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  bool bVar2;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)0x0;
  local_1c = (int *)0x0;
  switch((int)(param_2)) {
  case 0x16: ;
    local_8 = (int *)((int)this + 0x864);
    break;
  case 0x17: ;
    local_8 = (int *)((int)this + 0x774);
    break;
  case 0x1a: ;
    local_8 = (int *)((int)this + 0x8dc);
    break;
  case 0x1b: ;
    local_1c = (int *)((int)this + 0x954);
    local_8 = local_1c;
    break;
  case 0x1c: ;
  case 0x1d: ;
    local_1c = (int *)((int)this + 0x7ec);
    local_8 = local_1c;
    break;
  case 0x2b: ;
    local_8 = (int *)((int)this + 0xabc);
    break;
  case 0x35: ;
    local_8 = (int *)((int)this + 0x9cc);
  }
  if (local_8 != (int *)0x0) {
    FUN_00440b90(param_1,&local_14);
    local_1c = (int *)0x0;
    for (; (int)local_1c < (local_8[1] - *local_8) / 0xc; local_1c = (int *)((int)local_1c + 1)) {
      piVar1 = (int *)(*local_8 + (int)local_1c * 0xc);
      bVar2 = local_c != piVar1[2];
      if (((!bVar2) && (*piVar1 != 0)) && (local_14 != *piVar1)) {
        bVar2 = true;
      }
      if (((!bVar2) && (piVar1[1] != 0)) && (local_10 != piVar1[1])) {
        bVar2 = true;
      }
      if (!bVar2) {
        return 1;
      }
    }
  }
  return (uint)local_1c & 0xffffff00;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004385e0 @ 0x004385e0 (SporeApp(V2).c:32683) [frame]
uint FUN_004385e0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  bool bVar1;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  local_8 = (undefined4 *)0x0;
  switch((int)(param_1)) {
  case 0x16: ;
    local_8 = (undefined4 *)((int)this + 0x864);
    break;
  case 0x17: ;
    param_1 = (undefined4 *)((int)this + 0x774);
    local_8 = param_1;
    break;
  case 0x1a: ;
    param_1 = (undefined4 *)((int)this + 0x8dc);
    local_8 = param_1;
    break;
  case 0x1b: ;
    local_8 = (undefined4 *)((int)this + 0x954);
  }
  if (local_8 != (undefined4 *)0x0) {
    for (local_20 = (int *)*local_8; local_20 != (int *)local_8[1]; local_20 = local_20 + 3) {
      if (((*local_20 == -0x6947bcb0) && (local_20[1] == 0)) && (local_20[2] == 0)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) break;
    }
    param_1 = local_8;
    if (local_20 == (int *)local_8[1]) {
      return CONCAT31((int3)((uint)local_8 >> 8),1);
    }
  }
  return (uint)param_1 & 0xffffff00;
}
#undef local_20
#undef local_8

// FUN_00438700 @ 0x00438700 (SporeApp(V2).c:32729) [ci_lift, unknown_ret]
undefined4 FUN_00438700_ghidra(void *this, int *param_1)
{
  char cVar1;
  int iVar2;
  
  FUN_004388b0(this,param_1);
  if (((*(int *)((int)this + 0x28) != 0) &&
      (cVar1 = FUN_004adc40(*(int *)((int)this + 0x28)), cVar1 != '\0')) &&
     ((param_1[0x372] & 0x80U) == 0)) {
    if (*(int *)((int)this + 0x3e0) == 0) {
      if ((param_1[0xf8] != 0) && (cVar1 = FUN_004a7e60((uint)this), cVar1 != '\0')) {
        if ((*(uint *)((int)this + 0xdc8) & 0x800) == 0) {
          FUN_004388b0(this,(int *)param_1[0xf8]);
        }
        else {
          iVar2 = FUN_0044f220((int)this);
          if ((float10)iVar2 == (float10)0) {
            FUN_004388b0(this,(int *)param_1[0xf8]);
          }
        }
      }
    }
    else if (param_1[0xf8] != 0) {
      FUN_004388b0(*(void **)((int)this + 0x3e0),(int *)param_1[0xf8]);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004388b0 @ 0x004388b0 (SporeApp(V2).c:32763) [frame, vcall_this]
void FUN_004388b0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  if (param_1 != (int *)0x0) {
    for (local_20 = *(int **)((int)this + 0x340);
        (local_20 != *(int **)((int)this + 0x344) && ((int *)*local_20 != param_1));
        local_20 = local_20 + 1) {
    }
    if (local_20 == *(int **)((int)this + 0x344)) {
      if (param_1[0xcf] != 0) {
        FUN_00438a40((void *)param_1[0xcf],param_1);
      }
      local_10 = param_1;
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      FUN_004541f0((void *)((int)this + 0x340),(int *)&local_10);
      if (local_10 != (int *)0x0) {
        (**(code **)(*local_10 + 8))((void *)(local_10));
      }
      FUN_00435fd0(param_1,this);
      if ((param_1[0x372] & 0x800U) != 0) {
        FUN_00435a10(this,9,'\x01');
      }
    }
    for (local_c = 0; local_c < *(int *)((int)this + 0x344) - *(int *)((int)this + 0x340) >> 2;
        local_c = local_c + 1) {
    }
  }
  return;
}
#undef local_20
#undef local_10
#undef local_c

// FUN_00438a40 @ 0x00438a40 (SporeApp(V2).c:32803)
void FUN_00438a40(void *this, void *param_1)
{
  void *pvVar1;
  char cVar2;
  
  FUN_00438b10(this,param_1);
  if ((((*(int *)((int)this + 0x28) != 0) &&
       (cVar2 = FUN_004adc40(*(int *)((int)this + 0x28)), cVar2 != '\0')) &&
      ((*(uint *)((int)param_1 + 0xdc8) & 0x80) == 0)) &&
     ((pvVar1 = *(void **)((int)param_1 + 0x3e0), pvVar1 != (void *)0x0 &&
      (*(int *)((int)pvVar1 + 0x33c) != 0)))) {
    FUN_00438b10(*(void **)((int)pvVar1 + 0x33c),pvVar1);
  }
  return;
}

// FUN_00438b10 @ 0x00438b10 (SporeApp(V2).c:32826) [vcall_this]
void FUN_00438b10(void *this, void *param_1)
{
  int *piVar1;
  int *piVar2;
  int *local_18;
  
  for (local_18 = *(int **)((int)this + 0x340);
      (local_18 != *(int **)((int)this + 0x344) && ((void *)*local_18 != param_1));
      local_18 = local_18 + 1) {
  }
  if (local_18 != *(int **)((int)this + 0x344)) {
    FUN_00454330((void *)((int)this + 0x340),local_18);
    if ((*(uint *)((int)param_1 + 0xdc8) & 0x800) != 0) {
      FUN_00435a10(this,9,'\x01');
      FUN_00435a10(param_1,9,'\x01');
    }
    piVar2 = (int *)((int)param_1 + 0x33c);
    if (*piVar2 != 0) {
      piVar1 = (int *)*piVar2;
      *piVar2 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    if (*(int *)((int)param_1 + 0x378) != 0) {
      **(undefined4 **)((int)param_1 + 0x378) = 0;
      piVar2 = (int *)(*(int *)((int)param_1 + 0x378) + 4);
      if (*piVar2 != 0) {
        piVar1 = (int *)*piVar2;
        *piVar2 = 0;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      *(undefined4 *)(*(int *)((int)param_1 + 0x378) + 0x44) = 0xffffffff;
    }
  }
  return;
}

// FUN_00438cc0 @ 0x00438cc0 (SporeApp(V2).c:32871) [vcall_this]
void FUN_00438cc0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (*(int **)((int)this + 0x3e0) != param_1) {
    if ((*(int *)((int)this + 0x3e0) != 0) &&
       (piVar2 = (int *)(*(int *)((int)this + 0x3e0) + 0x3e0), *piVar2 != 0)) {
      piVar1 = (int *)*piVar2;
      *piVar2 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    piVar2 = (int *)((int)this + 0x3e0);
    if (param_1 != (int *)*piVar2) {
      piVar1 = (int *)*piVar2;
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      *piVar2 = (int)param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    if ((param_1 != (int *)0x0) && (piVar2 = param_1 + 0xf8, this != (void *)*piVar2)) {
      piVar1 = (int *)*piVar2;
      if (this != (void *)0x0) {
        (**(code **)(*(int *)this + 4))((void *)(this));
      }
      *piVar2 = (int)this;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_00438df0 @ 0x00438df0 (SporeApp(V2).c:32915) [vcall_this]
void FUN_00438df0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (*(int **)((int)this + 0x3e4) != param_1) {
    if ((*(int *)((int)this + 0x3e4) != 0) &&
       (piVar2 = (int *)(*(int *)((int)this + 0x3e4) + 0x3e4), *piVar2 != 0)) {
      piVar1 = (int *)*piVar2;
      *piVar2 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    piVar2 = (int *)((int)this + 0x3e4);
    if (param_1 != (int *)*piVar2) {
      piVar1 = (int *)*piVar2;
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      *piVar2 = (int)param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    if ((param_1 != (int *)0x0) && (piVar2 = param_1 + 0xf9, this != (void *)*piVar2)) {
      piVar1 = (int *)*piVar2;
      if (this != (void *)0x0) {
        (**(code **)(*(int *)this + 4))((void *)(this));
      }
      *piVar2 = (int)this;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_00438f20 @ 0x00438f20 (SporeApp(V2).c:32957) [ci_lift, frame, regvars, vcall_this]
undefined4 * FUN_00438f20_ghidra(void *this, undefined4 *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 in_stack_ffffffac;
  int *piVar5;
#define local_1c GHIDRA_FARR(undefined4, [3], 0x1c)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  if (*(int *)((int)this + 0xc) != 0) {
    if (param_2 == 0) {
      uVar4 = 0x3a3b9d21;
      cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc)));
      if (cVar1 == '\0') {
        if (param_3 == 0) {
          uVar3 = 0x18c1dbe0;
          cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc)));
          if (cVar1 == '\0') {
            local_8 = *(undefined4 *)((int)this + 0x20);
            local_10 = *(undefined4 *)((int)this + 0x1c);
          }
          else {
            FUN_006a1250(*(int **)((int)this + 0xc),0x18c1dbe0,&local_10,uVar3,uVar4);
          }
        }
        else {
          puVar2 = FUN_00438f20(this,local_1c,param_3,0);
          local_10 = *puVar2;
          local_c = puVar2[1];
          local_8 = puVar2[2];
        }
      }
      else {
        FUN_006a1250(*(int **)((int)this + 0xc),0x3a3b9d21,&local_10,uVar4,in_stack_ffffffac);
      }
    }
    else if (param_2 == -1) {
      uVar4 = 0x18c1dbe0;
      cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc)));
      if (cVar1 == '\0') {
        local_8 = *(undefined4 *)((int)this + 0x20);
        local_10 = *(undefined4 *)((int)this + 0x1c);
      }
      else {
        FUN_006a1250(*(int **)((int)this + 0xc),0x18c1dbe0,&local_10,uVar4,in_stack_ffffffac);
      }
    }
    else if (param_2 == 1) {
      piVar5 = *(int **)((int)this + 0xc);
      uVar4 = 0xf48eb09;
      cVar1 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
      if (cVar1 == '\0') {
        local_8 = *(undefined4 *)((int)this + 0x20);
        local_10 = *(undefined4 *)((int)this + 0x1c);
      }
      else {
        FUN_006a1250(*(int **)((int)this + 0xc),0xf48eb09,&local_10,uVar4,piVar5);
      }
    }
  }
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_8;
  return param_1;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_00439110 @ 0x00439110 (SporeApp(V2).c:33040) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00439110_ghidra(void *this, int param_1, int param_2_, int param_3_, int param_4_, int param_5)
{
  GHIDRA_FRAME(0x3d0);
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  undefined4 stack0xfffffbfc;
  char cVar1;
  bool bVar2;
  int *piVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  float *pfVar8;
  undefined4 *puVar9;
  undefined4 in_stack_fffffbfc;
  float in_stack_fffffc00;
  undefined4 in_stack_fffffc04;
  undefined4 in_stack_fffffc08;
#define auStack_3cc GHIDRA_FARR(undefined1, [16], 0x3cc)
#define uStack_3bc GHIDRA_FVAR(undefined4, 0x3bc)
#define uStack_3b4 GHIDRA_FVAR(undefined4, 0x3b4)
#define local_385 GHIDRA_FVAR(char, 0x385)
#define local_368 GHIDRA_FVAR(uint, 0x368)
#define local_358 GHIDRA_FVAR(uint, 0x358)
#define local_214 GHIDRA_FVAR(uint, 0x214)
#define local_210 GHIDRA_FVAR(uint, 0x210)
#define local_1d4 GHIDRA_FARR(undefined4, [3], 0x1d4)
#define local_1c8 GHIDRA_FARR(float, [9], 0x1c8)
#define local_1a4 GHIDRA_FARR(float, [9], 0x1a4)
#define local_180 GHIDRA_FARR(undefined4, [4], 0x180)
#define local_170 GHIDRA_FVAR(float, 0x170)
#define local_16c GHIDRA_FVAR(undefined4, 0x16c)
#define local_168 GHIDRA_FVAR(undefined4, 0x168)
#define local_164 GHIDRA_FVAR(float, 0x164)
#define local_160 GHIDRA_FVAR(undefined4, 0x160)
#define local_15c GHIDRA_FVAR(undefined4, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(undefined4, 0x154)
#define local_150 GHIDRA_FVAR(undefined4, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FVAR(undefined4, 0x148)
#define local_144 GHIDRA_FVAR(undefined4, 0x144)
#define local_140 GHIDRA_FVAR(int, 0x140)
#define local_13c GHIDRA_FVAR(int, 0x13c)
#define local_138 GHIDRA_FVAR(int, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(undefined4, 0x130)
#define local_12c GHIDRA_FVAR(undefined4, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(undefined4, 0x124)
#define local_120 GHIDRA_FVAR(undefined4, 0x120)
#define local_11c GHIDRA_FVAR(void *, 0x11c)
#define local_118 GHIDRA_FVAR(int, 0x118)
#define local_114 GHIDRA_FVAR(int, 0x114)
#define local_110 GHIDRA_FVAR(int, 0x110)
#define local_10c GHIDRA_FVAR(int, 0x10c)
#define local_108 GHIDRA_FVAR(undefined4, 0x108)
#define local_f9 GHIDRA_FVAR(undefined1, 0xf9)
#define local_f8 GHIDRA_FVAR(int, 0xf8)
#define local_f4 GHIDRA_FVAR(int, 0xf4)
#define local_f0 GHIDRA_FVAR(int, 0xf0)
#define local_e9 GHIDRA_FVAR(char, 0xe9)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define local_de GHIDRA_FVAR(char, 0xde)
#define local_dd GHIDRA_FVAR(char, 0xdd)
#define local_dc GHIDRA_FVAR(int, 0xdc)
#define local_d8 GHIDRA_FVAR(int, 0xd8)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_cd GHIDRA_FVAR(char, 0xcd)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_c2 GHIDRA_FVAR(char, 0xc2)
#define local_c1 GHIDRA_FVAR(char, 0xc1)
#define local_c0 GHIDRA_FVAR(ushort, 0xc0)
#define local_be GHIDRA_FVAR(short, 0xbe)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_ac GHIDRA_FARR(undefined4, [9], 0xac)
#define local_88 GHIDRA_FVAR(ushort, 0x88)
#define local_86 GHIDRA_FVAR(short, 0x86)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_74 GHIDRA_FARR(undefined4, [9], 0x74)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FARR(undefined1, [8], 0x44)
#define local_3c GHIDRA_FVAR(void *, 0x3c)
#define local_35 GHIDRA_FVAR(char, 0x35)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FARR(undefined1, [8], 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_19 GHIDRA_FVAR(char, 0x19)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_9 GHIDRA_FVAR(char, 0x9)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  cVar1 = Summ_HasFlag3B3C((int)this);
  if (cVar1 == '\0') {
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    ByteFixedBuf_Identity(local_28);
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    ByteFixedBuf_Identity(local_44);
    if (param_5 == 0) {
      FUN_0049c8f0((int)this,&local_34,'\x01');
      FUN_0049c8f0(*(int *)((int)this + 0x3e0),&local_50,'\x01');
    }
    local_8 = *(int *)((int)this + 0x1c4) * param_1;
    local_20 = *(int *)((int)this + 0x1c0);
    if (*(int *)((int)this + 0xc) == 0) {
      for (local_210 = local_50; local_210 < local_4c; local_210 = local_210 + 0x3c) {
      }
      FUN_00455ba0((int *)&local_50);
      for (local_214 = local_34; local_214 < local_30; local_214 = local_214 + 0x3c) {
      }
      FUN_00455ba0((int *)&local_34);
    }
    else {
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      local_19 = '\0';
      piVar3 = FUN_00438f20(this,local_180,local_8,0);
      local_18 = *piVar3;
      local_14 = piVar3[1];
      local_10 = piVar3[2];
      if (local_18 != *(int *)((int)this + 0x1c)) {
        local_19 = '\x01';
      }
      FUN_00409930(&local_c0);
      local_bc = *(undefined4 *)((int)this + 0x48);
      local_b8 = *(undefined4 *)((int)this + 0x4c);
      local_b4 = *(undefined4 *)((int)this + 0x50);
      puVar7 = (undefined4 *)((int)this + 0x60);
      puVar9 = local_ac;
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      local_c0 = local_c0 | 6;
      local_be = local_be + 2;
      local_3c = *(void **)((int)this + 0x3e0);
      local_35 = FUN_004a7ea0(*(int *)((int)this + 0x1c0),param_1,'\0');
      *(int *)((int)this + 0x1c0) = param_1;
      if (local_19 != '\0') {
        bVar2 = FUN_00526430((int *)((int)this + 0x6cc));
        if (!bVar2) {
          FUN_004769b0((undefined4 *)((int)this + 0x704),*(void **)((int)this + 0x704),
                       *(void **)((int)this + 0x708));
          FUN_004769b0((undefined4 *)((int)this + 0x73c),*(void **)((int)this + 0x73c),
                       *(void **)((int)this + 0x740));
          local_d8 = 0;
          local_d4 = *(int *)((int)this + 0x6d0) - *(int *)((int)this + 0x6cc) >> 2;
          for (; local_d8 < local_d4; local_d8 = local_d8 + 1) {
            push_back_018070((void *)((int)this + 0x704),
                         (undefined4 *)
                         (*(int *)(*(int *)((int)this + 0x6cc) + local_d8 * 4) + 0x180));
            push_back_0173a0((void *)((int)this + 0x73c),
                         (undefined4 *)(*(int *)(*(int *)((int)this + 0x6cc) + local_d8 * 4) + 0x8c)
                        );
          }
        }
        local_cd = FUN_0044c030((int)this);
        local_c8 = *(undefined4 *)((int)this + 0x3c);
        local_c2 = (*(uint *)((int)this + 0xdcc) & 8) != 0;
        local_c1 = (*(uint *)((int)this + 0xdcc) & 0x80000) != 0;
        uStack_3b4 = 0x439603;
        FUN_00441440(this,local_18,local_10,(undefined4 *)0x0,0,*(int *)((int)this + 0x30),'\x01',
                     '\x01','\x01');
        FUN_00435a10(this,0x23,local_c2);
        FUN_00435a10(this,0x33,local_c1);
        FUN_0043a5e0(this,local_c8,1,'\x01','\x01');
        local_cc = *(float *)((int)this + 0x1d8);
        *(undefined4 *)((int)this + 0x1d8) = 0x3f800000;
        FUN_00440090(this,local_cc,'\0');
        FUN_0043a5e0(this,local_c8,1,'\0','\x01');
        FUN_00440e00(this,(int)this);
        FUN_00449ed0((int)this);
        if (local_cd == '\0') {
          FUN_0044ba20(this,'\0','\0');
        }
        else {
          FUN_0044bcf0(this,'\0','\0');
        }
      }
      local_9 = '\0';
      if ((local_35 != '\0') && (param_2 != '\0')) {
        pfVar4 = FUN_004a8e10(local_1a4,(float *)((int)this + 0xa8),'\0');
        pfVar8 = (float *)((int)this + 0xa8);
        for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
          *pfVar8 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          pfVar8 = pfVar8 + 1;
        }
        pfVar4 = FUN_004a8e10(local_1c8,(float *)((int)this + 0xf0),'\0');
        pfVar8 = (float *)((int)this + 0xf0);
        for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
          *pfVar8 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          pfVar8 = pfVar8 + 1;
        }
        local_9 = '\x01';
      }
      if (local_35 != '\0') {
        *(float *)((int)this + 0x3a0) = *(float *)((int)this + 0x3a0) * -1.0;
      }
      cVar1 = FUN_004adc40(*(int *)((int)this + 0x28));
      if ((cVar1 != '\0') && (local_3c != (void *)0x0)) {
        local_dc = -local_8;
        if ((local_dc == 0) &&
           (cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc))), cVar1 == '\0')) {
          local_dc = 1;
        }
        piVar3 = FUN_00438f20(this,local_1d4,local_dc,0);
        local_18 = *piVar3;
        local_14 = piVar3[1];
        local_10 = piVar3[2];
        *(int *)((int)local_3c + 0x1c0) = -*(int *)((int)this + 0x1c0);
        local_19 = local_18 != *(int *)((int)local_3c + 0x1c);
        if (local_35 != '\0') {
          pfVar4 = (float *)(*(int *)((int)this + 0x3e0) + 0x3a0);
          *pfVar4 = *pfVar4 * -1.0;
        }
        if ((bool)local_19) {
          if (*(int *)((int)this + 0x3e0) == 0) {
            local_385 = '\0';
          }
          else {
            local_385 = FUN_0044c030(*(int *)((int)this + 0x3e0));
          }
          local_e9 = local_385;
          bVar2 = FUN_00526430((int *)((int)local_3c + 0x6cc));
          if (!bVar2) {
            FUN_004769b0((undefined4 *)((int)local_3c + 0x704),*(void **)((int)local_3c + 0x704),
                         *(void **)((int)local_3c + 0x708));
            FUN_004769b0((undefined4 *)((int)local_3c + 0x73c),*(void **)((int)local_3c + 0x73c),
                         *(void **)((int)local_3c + 0x740));
            local_f4 = 0;
            local_f0 = *(int *)((int)local_3c + 0x6d0) - *(int *)((int)local_3c + 0x6cc) >> 2;
            for (; local_f4 < local_f0; local_f4 = local_f4 + 1) {
              push_back_018070((void *)((int)local_3c + 0x704),
                           (undefined4 *)
                           (*(int *)(*(int *)((int)local_3c + 0x6cc) + local_f4 * 4) + 0x180));
              push_back_0173a0((void *)((int)local_3c + 0x73c),
                           (undefined4 *)
                           (*(int *)(*(int *)((int)local_3c + 0x6cc) + local_f4 * 4) + 0x8c));
            }
          }
          local_e4 = *(undefined4 *)((int)local_3c + 0x3c);
          local_de = (*(uint *)((int)local_3c + 0xdcc) & 8) != 0;
          local_dd = (*(uint *)((int)local_3c + 0xdcc) & 0x80000) != 0;
          uStack_3b4 = 0x439b5b;
          FUN_00441440(local_3c,local_18,local_10,(undefined4 *)0x0,0,*(int *)((int)this + 0x30),
                       '\x01','\x01','\x01');
          FUN_00435a10(local_3c,0x23,local_de);
          FUN_00435a10(local_3c,0x33,local_dd);
          FUN_0043a5e0(local_3c,*(undefined4 *)((int)local_3c + 0x3c),1,'\0','\x01');
          local_e8 = *(float *)((int)local_3c + 0x1d8);
          *(undefined4 *)((int)local_3c + 0x1d8) = 0x3f800000;
          FUN_00440090(local_3c,local_e8,'\0');
          FUN_0043a5e0(local_3c,local_e4,1,'\x01','\x01');
          FUN_00440e00(local_3c,(int)this);
          FUN_00449ed0((int)local_3c);
          if (local_e9 == '\0') {
            FUN_0044ba20(local_3c,'\0','\0');
          }
          else {
            FUN_0044bcf0(local_3c,'\0','\0');
          }
        }
      }
      if ((local_19 != '\0') || (local_20 != param_1)) {
        FUN_00447030(this,'\x01');
        FUN_00452040(this);
      }
      if (*(int *)((int)this + 0x3e0) != 0) {
        local_f8 = *(int *)(*(int *)((int)this + 0x3e0) + 0x1c0);
        *(int *)(*(int *)((int)this + 0x3e0) + 0x1c0) = -param_1;
        if ((local_19 != '\0') || (local_f8 != -param_1)) {
          FUN_00447030(*(void **)((int)this + 0x3e0),'\x01');
          FUN_00452040(*(void **)((int)this + 0x3e0));
        }
      }
      uStack_3bc = 0x439d2a;
      FUN_0041cb40(&uStack_3b4,(undefined4 *)((int)this + 0xf0));
      FUN_0043ffa0();
      FUN_00449420((undefined4 *)((int)this + 0xa8),0);
      FUN_00409930(&local_88);
      local_84 = *(undefined4 *)((int)this + 0x48);
      local_80 = *(undefined4 *)((int)this + 0x4c);
      local_7c = *(undefined4 *)((int)this + 0x50);
      puVar7 = (undefined4 *)((int)this + 0x60);
      puVar9 = local_74;
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      local_88 = local_88 | 6;
      local_86 = local_86 + 2;
      bVar2 = FUN_00526430((int *)((int)this + 0x340));
      if ((!bVar2) && (param_3 != '\0')) {
        local_f9 = (*(uint *)((int)this + 0xdc8) & 0x80000) != 0;
        local_110 = 0;
        local_10c = 0;
        local_108 = 0;
        FUN_0048c790((int)this,&local_110,'\0');
        local_118 = local_10c - local_110 >> 2;
        for (local_114 = 0; local_114 < local_118; local_114 = local_114 + 1) {
          local_11c = *(void **)(local_110 + local_114 * 4);
          cVar1 = Summ_HasFlag3B3C((int)local_11c);
          if (cVar1 == '\0') {
            if ((param_4 == '\0') || ((*(uint *)((int)local_11c + 0xdc8) & 0x80000000) == 0)) {
              local_13c = FUN_0044e830(local_11c,*(int *)((int)local_11c + 0x1c));
              local_138 = local_13c;
              if (local_35 != '\0') {
                FUN_0040ce80(auStack_3cc,&local_88);
                FUN_0040ce80(&stack0xfffffbfc,&local_c0);
                FUN_0049d390(local_11c,in_stack_fffffbfc,in_stack_fffffc00,in_stack_fffffc04,
                             in_stack_fffffc08);
                FUN_0040ce80(auStack_3cc,&local_88);
                FUN_0040ce80(&stack0xfffffbfc,&local_c0);
                FUN_0049d550((int)local_11c);
                local_138 = -local_13c;
              }
              uVar5 = FUN_0044c5a0(local_11c,local_138);
              if ((uVar5 & 0xff) == 0) {
                local_138 = *(int *)((int)this + 0x1c0);
              }
              local_140 = FUN_0044f240(local_11c);
              if ((local_140 != 0) && (local_138 != 0)) {
                if (local_140 == local_138) {
                  FUN_0044c480(local_11c,1);
                }
                else {
                  FUN_0044c480(local_11c,0xffffffff);
                }
              }
              FUN_00439110(local_11c,local_140,'\0','\0','\0',param_5 + 1);
              if (((local_9 != '\0') || (local_19 != '\0')) || (local_35 != '\0')) {
                FUN_00438120(local_11c,&local_14c,'\x01');
                FUN_004381e0(local_11c,&local_158,'\x01');
                FUN_00437b00(local_11c,local_14c,local_148,local_144,local_158,local_154,local_150);
                if (*(int *)((int)local_11c + 0x3e0) != 0) {
                  FUN_00438120(*(void **)((int)local_11c + 0x3e0),&local_164,'\x01');
                  FUN_004381e0(*(void **)((int)local_11c + 0x3e0),&local_170,'\x01');
                  FUN_00437b00(*(void **)((int)local_11c + 0x3e0),local_164,local_160,local_15c,
                               local_170,local_16c,local_168);
                }
              }
            }
          }
          else if (((local_9 != '\0') || (local_19 != '\0')) || (local_35 != '\0')) {
            FUN_00438120(local_11c,&local_128,'\x01');
            FUN_004381e0(local_11c,&local_134,'\x01');
            FUN_00437b00(local_11c,local_128,local_124,local_120,local_134,local_130,local_12c);
          }
        }
        FUN_00453eb0(&local_110);
      }
      if (((*(int *)((int)this + 0x3e0) != 0) && (local_35 != '\0')) &&
         ((param_5 == 0 && (*(int *)((int)this + 0x3ec) == 0)))) {
        FUN_0049cb90((int *)&local_34);
        FUN_0049cb90((int *)&local_50);
      }
      for (local_358 = local_50; local_358 < local_4c; local_358 = local_358 + 0x3c) {
      }
      FUN_00455ba0((int *)&local_50);
      for (local_368 = local_34; local_368 < local_30; local_368 = local_368 + 0x3c) {
      }
      FUN_00455ba0((int *)&local_34);
    }
  }
  return;
}
#undef auStack_3cc
#undef uStack_3bc
#undef uStack_3b4
#undef local_385
#undef local_368
#undef local_358
#undef local_214
#undef local_210
#undef local_1d4
#undef local_1c8
#undef local_1a4
#undef local_180
#undef local_170
#undef local_16c
#undef local_168
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_f9
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_e9
#undef local_e8
#undef local_e4
#undef local_de
#undef local_dd
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_cd
#undef local_cc
#undef local_c8
#undef local_c2
#undef local_c1
#undef local_c0
#undef local_be
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_ac
#undef local_88
#undef local_86
#undef local_84
#undef local_80
#undef local_7c
#undef local_74
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_3c
#undef local_35
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_19
#undef local_18
#undef local_14
#undef local_10
#undef local_9
#undef local_8

// FUN_0043a460 @ 0x0043a460 (SporeApp(V2).c:33429) [ci_lift, frame]
void FUN_0043a460_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FARR(float, [3], 0x10)
  
  FUN_0043a490(param_1,local_10);
  FUN_0040ae50();
  return;
}
#undef local_10

// FUN_0043a490 @ 0x0043a490 (SporeApp(V2).c:33441) [frame]
float * FUN_0043a490(void *this, float *param_1)
{
  GHIDRA_FRAME(0x18);
  float *pfVar1;
#define local_14 GHIDRA_FARR(float, [3], 0x14)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_8 = *(float *)((int)this + 0x1d8);
  pfVar1 = FUN_0041dca0(local_14,(float *)((int)this + 0x3f4),&local_8);
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  return param_1;
}
#undef local_14
#undef local_8

// FUN_0043a500 @ 0x0043a500 (SporeApp(V2).c:33458) [ci_lift, frame]
void FUN_0043a500_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FARR(float, [3], 0x10)
  
  FUN_0043a530(param_1,local_10);
  FUN_0040ae50();
  return;
}
#undef local_10

// FUN_0043a530 @ 0x0043a530 (SporeApp(V2).c:33470) [frame]
float * FUN_0043a530(void *this, float *param_1)
{
  GHIDRA_FRAME(0x18);
  float *pfVar1;
#define local_14 GHIDRA_FARR(float, [3], 0x14)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_8 = *(float *)((int)this + 0x1d8);
  pfVar1 = FUN_0041dca0(local_14,(float *)((int)this + 0x400),&local_8);
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  return param_1;
}
#undef local_14
#undef local_8

// FUN_0043a5a0 @ 0x0043a5a0 (SporeApp(V2).c:33487)
undefined1 FUN_0043a5a0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x39);
}

// FUN_0043a5c0 @ 0x0043a5c0 (SporeApp(V2).c:33495)
undefined1 FUN_0043a5c0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x38);
}

// FUN_0043a5e0 @ 0x0043a5e0 (SporeApp(V2).c:33505) [frame]
byte FUN_0043a5e0(void *this, undefined4 param_1, uint param_2_, int param_3_, int param_4_)
{
  GHIDRA_FRAME(0x30);
  byte param_2 = (byte)param_2_;
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
#define local_2c GHIDRA_FARR(void *, [2], 0x2c)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FARR(undefined1, [11], 0x10)
#define local_5 GHIDRA_FVAR(byte, 0x5)
  
  uVar3 = FUN_0043ac40(this,param_1,(uint)param_2,param_3);
  local_5 = (byte)uVar3;
  if ((param_4 != '\0') && ((*(uint *)((int)this + 0xdc8) & 0x80) == 0)) {
    local_1c = (int *)0x0;
    local_18 = (int *)0x0;
    local_14 = 0;
    ByteFixedBuf_Identity(local_10);
    FUN_0048c790((int)this,(int *)&local_1c,'\0');
    piVar5 = local_18;
    local_2c[0] = this;
    piVar4 = FUN_004549b0(local_1c,local_18,(int *)local_2c);
    FUN_00454280(&local_1c,piVar4,piVar5);
    local_20 = (int)local_18 - (int)local_1c >> 2;
    for (local_24 = 0; bVar1 = local_5, local_24 < local_20; local_24 = local_24 + 1) {
      switch(param_1) {
      case 0: ;
        cVar2 = FUN_0043a5a0((int)this);
        if ((cVar2 == '\0') && (cVar2 = FUN_0043a5c0((int)this), bVar1 = local_5, cVar2 == '\0')) {
          uVar3 = FUN_0043ac40((void *)local_1c[local_24],0,(uint)param_2,param_3);
          local_5 = bVar1 & (byte)uVar3;
        }
        else {
          bVar1 = local_5;
          uVar3 = FUN_0043ac40((void *)local_1c[local_24],2,(uint)param_2,param_3);
          local_5 = bVar1 & (byte)uVar3;
        }
        break;
      case 1: ;
      case 2: ;
      case 4: ;
      case 5: ;
        uVar3 = FUN_0043ac40((void *)local_1c[local_24],param_1,(uint)param_2,param_3);
        local_5 = bVar1 & (byte)uVar3;
      }
    }
    FUN_00453eb0((int *)&local_1c);
  }
  return local_5;
}
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_5

// FUN_0043a830 @ 0x0043a830 (SporeApp(V2).c:33564)
void FUN_0043a830(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  uint uVar1;
  
  uVar1 = FUN_0043ab90(this,param_1);
  if ((uVar1 & 0xff) != 0) {
    FUN_0043a5e0(this,*(undefined4 *)((int)this + 0x3c),1,'\0','\x01');
  }
  return;
}

// FUN_0043a870 @ 0x0043a870 (SporeApp(V2).c:33580)
undefined4 FUN_0043a870(int param_1)
{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  undefined4 local_18;
  undefined4 local_8;
  
  bVar2 = false;
  piVar4 = (int *)(param_1 + 0xa44);
  if (piVar4 == (int *)0x0) {
    bVar2 = true;
  }
  else {
    bVar3 = FUN_00526430(piVar4);
    if (bVar3) {
      bVar2 = true;
    }
    else {
      local_8 = 3;
      local_18 = 0;
      for (; local_18 < (*(int *)(param_1 + 0xa48) - *piVar4) / 0xc; local_18 = local_18 + 1) {
        iVar1 = *(int *)(*piVar4 + local_18 * 0xc);
        if (iVar1 == -0x1e9c8f2b) {
          local_8 = 1;
        }
        else if (iVar1 == 0x6189d2de) {
          local_8 = 0;
        }
      }
    }
  }
  if (bVar2) {
    if ((*(uint *)(param_1 + 0xdc8) & 0x800) == 0) {
      local_8 = 1;
    }
    else {
      local_8 = 0;
    }
  }
  return local_8;
}

// FUN_0043a9a0 @ 0x0043a9a0 (SporeApp(V2).c:33627)
void FUN_0043a9a0(void *this, int param_1_, int param_2_)
{
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  uint uVar1;
  
  uVar1 = FUN_0043a9e0(this,param_1,param_2);
  if ((uVar1 & 0xff) != 0) {
    FUN_0043a5e0(this,*(undefined4 *)((int)this + 0x3c),1,'\0','\x01');
  }
  return;
}

// FUN_0043a9e0 @ 0x0043a9e0 (SporeApp(V2).c:33644) [ci_lift]
undefined4 FUN_0043a9e0_ghidra(void *this, int param_1_, int param_2_)
{
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  undefined4 uVar1;
  uint *puVar2;
  
  if ((*(uint *)((int)this + 0xdc8) & 2) == 0) {
    if (*(char *)((int)this + 0x39) == param_1) {
      uVar1 = 0;
    }
    else {
      *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x38);
      *(undefined4 *)((int)this + 0x44) = *(undefined4 *)((int)this + 0x3c);
      if (*(char *)((int)this + 0x39) == '\0') {
        if (*(int *)((int)this + 0x10) != 0) {
          puVar2 = (uint *)(*(int *)((int)this + 0x10) + 4);
          *puVar2 = *puVar2 | 8;
          *(undefined1 *)(*(int *)((int)this + 0x10) + 0x5c) = 7;
          FUN_00448690(this,DAT_015d21d4,DAT_015d21d8,DAT_015d21dc);
        }
        uVar1 = FUN_0043cad0((int)this);
      }
      else {
        FUN_0043cfc0(this,0,param_2);
        uVar1 = FUN_00448a80((int)this);
      }
      *(char *)((int)this + 0x39) = param_1;
      uVar1 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// FUN_0043ab90 @ 0x0043ab90 (SporeApp(V2).c:33682) [ci_lift]
uint FUN_0043ab90_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  uint uVar1;
  
  if (*(char *)((int)this + 0x38) == param_1) {
    uVar1 = (uint)this & 0xffffff00;
  }
  else {
    *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x44) = *(undefined4 *)((int)this + 0x3c);
    *(char *)((int)this + 0x38) = param_1;
    if (*(int *)((int)this + 0x3c) == 3) {
      if (param_1 == '\0') {
        this = (void *)FUN_00448a80((int)this);
      }
      else {
        this = (void *)FUN_00448690(this,DAT_015d21b8,DAT_015d21bc,DAT_015d21c0);
      }
    }
    uVar1 = CONCAT31((int3)((uint)this >> 8),1);
  }
  return uVar1;
}

// FUN_0043ac40 @ 0x0043ac40 (SporeApp(V2).c:33725) [vcall_this]
undefined4 FUN_0043ac40(void *this, undefined4 param_1, undefined4 param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  uint *puVar4;
  
  *(undefined4 *)((int)this + 0x3c) = param_1;
  if (((*(char *)((int)this + 0x40) == *(char *)((int)this + 0x38)) &&
      (*(char *)((int)this + 0x41) == *(char *)((int)this + 0x39))) &&
     (*(int *)((int)this + 0x44) == *(int *)((int)this + 0x3c))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((bVar1) && (param_3 == '\0')) {
    uVar2 = 0;
  }
  else {
    *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x44) = *(undefined4 *)((int)this + 0x3c);
    pvVar3 = this;
    switch(*(undefined4 *)((int)this + 0x3c)) {
    case 0: ;
      if ((*(char *)((int)this + 0x39) == '\0') ||
         (pvVar3 = (void *)(uint)*(byte *)((int)this + 0x38), pvVar3 == (void *)0x0)) {
        if (*(char *)((int)this + 0x39) == '\0') {
          if (*(char *)((int)this + 0x38) == '\0') {
            if (*(int *)((int)this + 0x3ec) != 0) {
              (**(code **)(**(int **)((int)this + 0x3ec) + 0x28))((void *)(*(int *)((int)this + 0x3ec)), 0,10);
            }
            if (*(int *)((int)this + 0x3f0) != 0) {
              puVar4 = (uint *)(*(int *)((int)this + 0x3f0) + 4);
              *puVar4 = *puVar4 & 0xfffffff7;
            }
            pvVar3 = this;
            if (*(int *)((int)this + 0x10) != 0) {
              puVar4 = (uint *)(*(int *)((int)this + 0x10) + 4);
              *puVar4 = *puVar4 | 8;
              *(undefined1 *)(*(int *)((int)this + 0x10) + 0x5c) = 10;
            }
          }
          else {
            if (*(int *)((int)this + 0x3ec) != 0) {
              (**(code **)(**(int **)((int)this + 0x3ec) + 0x28))((void *)(*(int *)((int)this + 0x3ec)), 1,5);
            }
            if (*(int *)((int)this + 0x3f0) != 0) {
              puVar4 = (uint *)(*(int *)((int)this + 0x3f0) + 4);
              *puVar4 = *puVar4 | 8;
              *(undefined1 *)(*(int *)((int)this + 0x3f0) + 0x5c) = 5;
            }
            pvVar3 = this;
            if (*(int *)((int)this + 0x10) != 0) {
              puVar4 = (uint *)(*(int *)((int)this + 0x10) + 4);
              *puVar4 = *puVar4 | 8;
              *(undefined1 *)(*(int *)((int)this + 0x10) + 0x5c) = 5;
            }
          }
        }
        else {
          if (*(int *)((int)this + 0x3ec) != 0) {
            (**(code **)(**(int **)((int)this + 0x3ec) + 0x28))((void *)(*(int *)((int)this + 0x3ec)), 1,7);
          }
          if (*(int *)((int)this + 0x3f0) != 0) {
            puVar4 = (uint *)(*(int *)((int)this + 0x3f0) + 4);
            *puVar4 = *puVar4 | 8;
            *(undefined1 *)(*(int *)((int)this + 0x3f0) + 0x5c) = 7;
          }
          pvVar3 = this;
          if (*(int *)((int)this + 0x10) != 0) {
            puVar4 = (uint *)(*(int *)((int)this + 0x10) + 4);
            *puVar4 = *puVar4 | 8;
            *(undefined1 *)(*(int *)((int)this + 0x10) + 0x5c) = 7;
          }
        }
      }
      else {
        if (*(int *)((int)this + 0x3ec) != 0) {
          pvVar3 = (void *)(**(code **)(**(int **)((int)this + 0x3ec) + 0x28))((void *)(*(int *)((int)this + 0x3ec)), 1,8);
        }
        if (*(int *)((int)this + 0x10) != 0) {
          puVar4 = (uint *)(*(int *)((int)this + 0x10) + 4);
          *puVar4 = *puVar4 | 8;
          *(undefined1 *)(*(int *)((int)this + 0x10) + 0x5c) = 8;
          pvVar3 = this;
        }
      }
      break;
    case 1: ;
      if (*(int *)((int)this + 0x3ec) != 0) {
        (**(code **)(**(int **)((int)this + 0x3ec) + 0x28))((void *)(*(int *)((int)this + 0x3ec)), 1,6);
      }
      if (*(int *)((int)this + 0x3f0) != 0) {
        puVar4 = (uint *)(*(int *)((int)this + 0x3f0) + 4);
        *puVar4 = *puVar4 | 8;
        *(undefined1 *)(*(int *)((int)this + 0x3f0) + 0x5c) = 6;
      }
      if (*(int *)((int)this + 0x10) != 0) {
        puVar4 = (uint *)(*(int *)((int)this + 0x10) + 4);
        *puVar4 = *puVar4 | 8;
        *(undefined1 *)(*(int *)((int)this + 0x10) + 0x5c) = 6;
      }
      break;
    case 2: ;
      if (*(int *)((int)this + 0x3ec) != 0) {
        (**(code **)(**(int **)((int)this + 0x3ec) + 0x28))((void *)(*(int *)((int)this + 0x3ec)), 1,9);
      }
      if (*(int *)((int)this + 0x3f0) != 0) {
        puVar4 = (uint *)(*(int *)((int)this + 0x3f0) + 4);
        *puVar4 = *puVar4 | 8;
        *(undefined1 *)(*(int *)((int)this + 0x3f0) + 0x5c) = 9;
      }
      if (*(int *)((int)this + 0x10) != 0) {
        puVar4 = (uint *)(*(int *)((int)this + 0x10) + 4);
        *puVar4 = *puVar4 | 8;
        *(undefined1 *)(*(int *)((int)this + 0x10) + 0x5c) = 9;
      }
      break;
    case 4: ;
      if (*(int *)((int)this + 0x3ec) != 0) {
        (**(code **)(**(int **)((int)this + 0x3ec) + 0x28))((void *)(*(int *)((int)this + 0x3ec)), 1,0xb);
      }
      if (*(int *)((int)this + 0x3f0) != 0) {
        puVar4 = (uint *)(*(int *)((int)this + 0x3f0) + 4);
        *puVar4 = *puVar4 | 8;
        *(undefined1 *)(*(int *)((int)this + 0x3f0) + 0x5c) = 0xb;
      }
      if (*(int *)((int)this + 0x10) != 0) {
        puVar4 = (uint *)(*(int *)((int)this + 0x10) + 4);
        *puVar4 = *puVar4 | 8;
        *(undefined1 *)(*(int *)((int)this + 0x10) + 0x5c) = 0xb;
      }
      break;
    case 5: ;
      if (*(int *)((int)this + 0x3ec) != 0) {
        (**(code **)(**(int **)((int)this + 0x3ec) + 0x28))((void *)(*(int *)((int)this + 0x3ec)), 1,0xc);
      }
      if (*(int *)((int)this + 0x3f0) != 0) {
        puVar4 = (uint *)(*(int *)((int)this + 0x3f0) + 4);
        *puVar4 = *puVar4 | 8;
        *(undefined1 *)(*(int *)((int)this + 0x3f0) + 0x5c) = 0xc;
      }
      if (*(int *)((int)this + 0x10) != 0) {
        puVar4 = (uint *)(*(int *)((int)this + 0x10) + 4);
        *puVar4 = *puVar4 | 8;
        *(undefined1 *)(*(int *)((int)this + 0x10) + 0x5c) = 0xc;
      }
    }
    uVar2 = CONCAT31((int3)((uint)pvVar3 >> 8),1);
  }
  return uVar2;
}

// FUN_0043bbc0 @ 0x0043bbc0 (SporeApp(V2).c:33884)
undefined1 FUN_0043bbc0(int param_1)
{
  undefined1 local_14;
  
  if ((*(char *)(param_1 + 0x3c9) == '\0') && ((*(uint *)(param_1 + 0xdc8) & 0x100) == 0)) {
    local_14 = 0;
  }
  else {
    local_14 = 1;
  }
  return local_14;
}

// FUN_0043bc40 @ 0x0043bc40 (SporeApp(V2).c:33900) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0043bc40_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  return (undefined4)FUN_0043bc70(this,*(float *)((int)this + 0x48),param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0043bc70 @ 0x0043bc70 (SporeApp(V2).c:33909)
bool FUN_0043bc70(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  
  fVar1 = *(float *)((int)this + 0x220) * *(float *)((int)this + 0x1d8);
  if (fVar1 <= 0.01) {
    fVar1 = 0.01;
  }
  if (0.13 <= fVar1) {
    fVar1 = 0.13;
  }
  return ABS(param_1) < fVar1 * param_2;
}

// FUN_0043bcf0 @ 0x0043bcf0 (SporeApp(V2).c:33926)
bool FUN_0043bcf0(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  return ABS(param_1) < *(float *)((int)this + 0x224) * *(float *)((int)this + 0x1d8) * param_2;
}

// FUN_0043bd50 @ 0x0043bd50 (SporeApp(V2).c:33934)
void FUN_0043bd50(void *this, double param_1_, undefined4 param_2, undefined4 param_3, double param_4_)
{
  float param_1 = (float)param_1_;
  float param_4 = (float)param_4_;
  FUN_0043bc70(this,param_1,param_4);
  return;
}

// FUN_0043bd80 @ 0x0043bd80 (SporeApp(V2).c:33944) [ci_lift, frame, regvars, stackref]
bool FUN_0043bd80_ghidra(void *this)
{
  GHIDRA_FRAME(0xd8);
  undefined4 stack0x00000004;
  float10 fVar1;
  float in_stack_00000028;
#define auStack_d4 GHIDRA_FARR(undefined1, [24], 0xd4)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_88 GHIDRA_FARR(float, [9], 0x88)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FARR(undefined1, [36], 0x4c)
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  FUN_0041cb40(local_4c,(undefined4 *)&stack0x00000004);
  local_58 = *(undefined4 *)((int)this + 0x48);
  local_54 = *(undefined4 *)((int)this + 0x4c);
  local_50 = *(undefined4 *)((int)this + 0x50);
  FUN_0041cb40(auStack_d4,(undefined4 *)&stack0x00000004);
  FUN_0049e880(local_88,this);
  uStack_bc = 0x43be17;
  FUN_00494270(local_28,this);
  local_64 = 0;
  if (ABS(local_28[0]) <= 0.0) {
    if (ABS(fStack_1c) <= 0.0) {
      if (0.0 < ABS(fStack_10)) {
        local_64 = 2;
      }
    }
    else {
      local_64 = 1;
    }
  }
  else {
    local_64 = 0;
  }
  uStack_bc = 0x43bee5;
  fVar1 = FUN_00454aa0((float *)(&stack0x00000004 + local_64 * 0xc),local_88 + local_64 * 3);
  return (float)fVar1 < *(float *)((int)this + 0x22c) * in_stack_00000028;
}
#undef auStack_d4
#undef uStack_bc
#undef local_88
#undef local_64
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_28
#undef fStack_1c
#undef fStack_10

// FUN_0043bf20 @ 0x0043bf20 (SporeApp(V2).c:33990) [vcall_this]
uint FUN_0043bf20(void *this, undefined4 param_1)
{
  char cVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 uVar4;
  int *piVar5;
  
  pvVar3 = this;
  if (*(int *)((int)this + 0xc) != 0) {
    piVar5 = *(int **)((int)this + 0xc);
    uVar4 = 0xf9efbb;
    cVar1 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
    pvVar3 = (void *)0x0;
    if (cVar1 != '\0') {
      uVar2 = FUN_006a1250(*(int **)((int)this + 0xc),0xf9efbb,param_1,uVar4,piVar5);
      return uVar2;
    }
  }
  return (uint)pvVar3 & 0xffffff00;
}

// FUN_0043bf90 @ 0x0043bf90 (SporeApp(V2).c:34015)
void FUN_0043bf90(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint *puVar1;
  int iVar2;
  
  if (*(int *)((int)this + 0x10) != 0) {
    iVar2 = *(int *)((int)this + 0x10) + 0x44;
    if (param_1 < 0x40) {
      if (param_2 == '\0') {
        puVar1 = (uint *)(iVar2 + (param_1 >> 5) * 4);
        *puVar1 = ~(1 << (sbyte)((ulonglong)param_1 % 0x20)) & *puVar1;
      }
      else {
        puVar1 = (uint *)(iVar2 + (param_1 >> 5) * 4);
        *puVar1 = 1 << (sbyte)((ulonglong)param_1 % 0x20) | *puVar1;
      }
    }
  }
  return;
}

// FUN_0043c040 @ 0x0043c040 (SporeApp(V2).c:34039)
int FUN_0043c040(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar1 = *(int *)(param_1 + 0x708) - *(int *)(param_1 + 0x704);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x6d0) - *(int *)(param_1 + 0x6cc);
  }
  return iVar1 >> 2;
}

// FUN_0043c0a0 @ 0x0043c0a0 (SporeApp(V2).c:34055)
int FUN_0043c0a0(int param_1)
{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x6d0) - *(int *)(param_1 + 0x6cc) >> 2 <= local_8) {
      return 0;
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x6cc) + local_8 * 4) + 0x8c) == -0x6cef2b40) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}

// FUN_0043c120 @ 0x0043c120 (SporeApp(V2).c:34073)
int FUN_0043c120(void *this, int param_1)
{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)((int)this + 0x6d0) - *(int *)((int)this + 0x6cc) >> 2 <= local_8) {
      return -1;
    }
    if (*(int *)(*(int *)(*(int *)((int)this + 0x6cc) + local_8 * 4) + 0x8c) == param_1) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}

// FUN_0043c1a0 @ 0x0043c1a0 (SporeApp(V2).c:34091) [ci_lift, unknown_ret]
undefined4 FUN_0043c1a0_ghidra(void *param_1)
{
  if (*(int *)((int)param_1 + 0x1b0) == -1) {
    FUN_0043c270(param_1,0);
  }
  else {
    FUN_0043c270(param_1,*(int *)((int)param_1 + 0x1b0));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0043c1e0 @ 0x0043c1e0 (SporeApp(V2).c:34105)
undefined4 FUN_0043c1e0(void *param_1)
{
  undefined4 uVar1;
  
  if (*(int *)((int)param_1 + 0x1b4) == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0043c270(param_1,*(int *)((int)param_1 + 0x1b4));
  }
  return uVar1;
}

// FUN_0043c210 @ 0x0043c210 (SporeApp(V2).c:34121)
undefined4 FUN_0043c210(void *param_1)
{
  undefined4 uVar1;
  
  if (*(int *)((int)param_1 + 0x1b8) == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0043c270(param_1,*(int *)((int)param_1 + 0x1b8));
  }
  return uVar1;
}

// FUN_0043c240 @ 0x0043c240 (SporeApp(V2).c:34137)
undefined4 FUN_0043c240(void *param_1)
{
  undefined4 uVar1;
  
  if (*(int *)((int)param_1 + 0x1bc) == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0043c270(param_1,*(int *)((int)param_1 + 0x1bc));
  }
  return uVar1;
}

// FUN_0043c270 @ 0x0043c270 (SporeApp(V2).c:34153)
undefined4 FUN_0043c270(void *this, int param_1)
{
  undefined4 uVar1;
  
  if ((param_1 < *(int *)((int)this + 0x6d0) - *(int *)((int)this + 0x6cc) >> 2) && (-1 < param_1))
  {
    uVar1 = *(undefined4 *)(*(int *)((int)this + 0x6cc) + param_1 * 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// FUN_0043c2d0 @ 0x0043c2d0 (SporeApp(V2).c:34170)
float10 FUN_0043c2d0(int param_1, uint param_2)
{
  uint uVar1;
  float10 fVar2;
  
  uVar1 = FUN_0043c040(param_1);
  if (param_2 < uVar1) {
    if (*(int *)(param_1 + 0x10) == 0) {
      fVar2 = (float10)*(float *)(*(int *)(param_1 + 0x704) + param_2 * 4);
    }
    else {
      fVar2 = (float10)*(float *)(*(int *)(*(int *)(param_1 + 0x6cc) + param_2 * 4) + 0x180);
    }
  }
  else {
    fVar2 = (float10)0;
  }
  return fVar2;
}

// FUN_0043c340 @ 0x0043c340 (SporeApp(V2).c:34193)
undefined4 FUN_0043c340(void *this, uint param_1)
{
  uint uVar1;
  
  uVar1 = FUN_0043c040((int)this);
  if (param_1 < uVar1) {
    if (*(int *)((int)this + 0x10) != 0) {
      return *(undefined4 *)(*(int *)(*(int *)((int)this + 0x6cc) + param_1 * 4) + 0x8c);
    }
    if (param_1 < (uint)(*(int *)((int)this + 0x740) - *(int *)((int)this + 0x73c) >> 2)) {
      return *(undefined4 *)(*(int *)((int)this + 0x73c) + param_1 * 4);
    }
  }
  return 0;
}
