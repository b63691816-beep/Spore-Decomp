/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007e24b0 @ 0x007e24b0 (SporeApp(V2).c:596597) [code_label, frame, regvars, vcall_this]
void FUN_007e24b0(int *param_1)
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
  for (; ExceptionList = ppvVar3, piVar4 < piVar1; piVar4 = piVar4 + 2) {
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

// FUN_007e2520 @ 0x007e2520 (SporeApp(V2).c:596630) [code_label, regvars]
int * FUN_007e2520(void *this, int *param_1)
{
  extern uint LAB_0120f188();
  int *piVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_006a40a0(this,param_1[1] - *param_1 >> 3);
  local_4 = 0;
  RefEntryUninitCopy((int *)&param_1,(int *)*piVar1,(int *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  ExceptionList = local_c;
  return this;
}

// FUN_007e25a0 @ 0x007e25a0 (SporeApp(V2).c:596653)
int FUN_007e25a0(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 8,&DAT_013ebc58,0);
  }
  RefEntryUninitCopy(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// SP_cAppStateManager_cActions_cActions @ 0x007e2600 (SporeApp(V2).c:596670)
void SP_cAppStateManager_cActions_cActions(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = &_Src_01667bac;
  param_1[0x10] = &_Src_01667bac;
  param_1[0x11] = &DAT_01667bad;
  param_1[0x13] = 0xffffffff;
  return;
}

// FUN_007e2680 @ 0x007e2680 (SporeApp(V2).c:596710) [code_label, frame, regvars]
void FUN_007e2680(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01216608();
  int iVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01216608;
  local_c = ExceptionList;
  iVar1 = param_1[0xf];
  local_4 = 0;
  ExceptionList = &local_c;
  if ((1 < param_1[0x11] - iVar1) && (ExceptionList = &local_c, iVar1 != 0)) {
    ExceptionList = &local_c;
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[10];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_007e24b0(param_1 + 5);
  local_4 = 0xffffffff;
  FUN_007e24b0(param_1);
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007e27a0 @ 0x007e27a0 (SporeApp(V2).c:596767)
void FUN_007e27a0(int param_1)
{
  FUN_0093dc70(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_007e27d0 @ 0x007e27d0 (SporeApp(V2).c:596780) [ci_lift, frame, regvars, stackref]
undefined4 FUN_007e27d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_082850((void *)(param_1 + 0xb8),local_8,(uint *)&stack0x00000004);
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0xbc) >> 8),
                  local_8[0] != *(int *)(*(int *)(param_1 + 0xbc) + *(int *)(param_1 + 0xc0) * 4));
}
#undef local_8

// FUN_007e2960 @ 0x007e2960 (SporeApp(V2).c:596857) [code_label]
void FUN_007e2960(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_007e29a8();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = (param_2[1] ^ *param_2) % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_8 = *(uint **)(iVar1 + uVar2 * 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  if (local_8 != (uint *)0x0) {
    do {
      if ((*param_2 == *local_8) && (param_2[1] == local_8[1])) goto LAB_007e29a8;
      local_8 = (uint *)local_8[3];
    } while (local_8 != (uint *)0x0);
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_007e29a8: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_007e29d0 @ 0x007e29d0 (SporeApp(V2).c:596885) [frame]
void FUN_007e29d0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar1 = param_2[1];
  uVar2 = *param_2;
  uVar6 = (uVar1 ^ uVar2) % *(uint *)((int)this + 8);
  iVar3 = *(int *)((int)this + 4);
  puVar5 = *(uint **)(iVar3 + uVar6 * 4);
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)DoAllocateBuckets_e68c90(0x10,&DAT_013ebc58,0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        puVar5[1] = param_2[1];
        puVar5[2] = param_2[2];
      }
      puVar5[3] = 0;
      if (local_8[0] != '\0') {
        uVar6 = (uVar1 ^ uVar2) % local_4;
        FUN_007e1950(this,local_4);
      }
      iVar3 = uVar6 * 4;
      puVar5[3] = *(uint *)(iVar3 + *(int *)((int)this + 4));
      *(uint **)(iVar3 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar3;
      return;
    }
    if ((*param_2 == *puVar5) && (param_2[1] == puVar5[1])) break;
    puVar5 = (uint *)puVar5[3];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar3 + uVar6 * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_007e2ae0 @ 0x007e2ae0 (SporeApp(V2).c:596938) [code_label, regvars]
void * FUN_007e2ae0(void *this, int *param_1)
{
  extern uint LAB_0121663e();
  undefined4 *this_00;
  int iVar1;
  void *_Dst;
  int *piVar2;
  size_t _Size;
  undefined1 *puVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121663e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_007e2520(this,param_1);
  local_4 = 0;
  FUN_007e2520((void *)((int)this + 0x14),piVar2 + 5);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  FUN_006a40a0((undefined4 *)((int)this + 0x28),piVar2[0xb] - piVar2[10] >> 3);
  FUN_0076ffd0(&param_1,(undefined4 *)piVar2[10],(undefined4 *)piVar2[0xb],
               *(undefined4 **)((int)this + 0x28));
  *(int **)((int)this + 0x2c) = param_1;
  this_00 = (undefined4 *)((int)this + 0x3c);
  *this_00 = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  iVar1 = piVar2[0x10];
  param_1 = (int *)piVar2[0xf];
  _Size = iVar1 - (int)param_1;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  FUN_00475ab0(this_00,_Size + 1);
  _Dst = (void *)*this_00;
  memcpy(_Dst,param_1,_Size);
  puVar3 = (undefined1 *)((int)_Dst + (iVar1 - (int)param_1));
  *(undefined1 **)((int)this + 0x40) = puVar3;
  *puVar3 = 0;
  *(int *)((int)this + 0x4c) = piVar2[0x13];
  ExceptionList = local_c;
  return this;
}

// FUN_007e2be0 @ 0x007e2be0 (SporeApp(V2).c:596985)
void FUN_007e2be0(int *param_1, int *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 9) {
    FUN_007e1a80(param_1);
  }
  return;
}

// FUN_007e2c10 @ 0x007e2c10 (SporeApp(V2).c:596996) [code_label, frame, regvars]
void * FUN_007e2c10(int *param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      FUN_007e2ae0(param_3,param_1);
    }
    param_1 = param_1 + 0x14;
    param_3 = (void *)((int)param_3 + 0x50);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007e2ca0 @ 0x007e2ca0 (SporeApp(V2).c:597026)
int FUN_007e2ca0(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_007e2680(param_1);
    param_1 = param_1 + 0x14;
    param_3 = param_3 + 0x50;
  } while (param_1 != param_2);
  return param_3;
}

// find_fa76b0 @ 0x007e2ea0 (SporeApp(V2).c:597128) [ci_lift, code_label, unknown_ret]
undefined4 find_fa76b0_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_007e2f0b();
  byte bVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  int *local_8;
  int local_4;
  
  pbVar5 = (byte *)*param_2;
  uVar4 = 0x811c9dc5;
  bVar1 = *pbVar5;
  while (bVar1 != 0) {
    pbVar5 = pbVar5 + 1;
    uVar4 = uVar4 * 0x1000193 ^ (uint)bVar1;
    bVar1 = *pbVar5;
  }
  uVar2 = *(uint *)((int)this + 8);
  uVar4 = uVar4 % uVar2;
  local_4 = *(int *)((int)this + 4);
  local_8 = *(int **)(local_4 + uVar4 * 4);
  do {
    if (local_8 == (int *)0x0) {
LAB_007e2efd: ;
      local_8 = *(int **)(local_4 + uVar2 * 4);
      uVar4 = uVar2;
LAB_007e2f0b: ;
      local_4 = local_4 + uVar4 * 4;
      *param_1 = local_8;
      param_1[1] = local_4;
      return GHIDRA_UNKNOWN_RET;
    }
    cVar3 = FUN_00554fb0(param_2,local_8);
    if (cVar3 != '\0') {
      if (local_8 != (int *)0x0) goto LAB_007e2f0b;
      goto LAB_007e2efd;
    }
    local_8 = (int *)local_8[5];
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007e2f40 @ 0x007e2f40 (SporeApp(V2).c:597173) [code_label, frame, regvars]
void FUN_007e2f40(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120f188();
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  int *piVar4;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f188;
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  local_4 = 0;
  ppvVar3 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar3, piVar4 < piVar1; piVar4 = piVar4 + 9) {
    FUN_007e1a80(piVar4);
    ppvVar3 = ExceptionList;
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007e2fb0 @ 0x007e2fb0 (SporeApp(V2).c:597204) [ci_lift, regvars, stackref, vcall_this]
void FUN_007e2fb0_ghidra(void *this, void *param_1)
{
  undefined4 stack0xfffffff0;
  int iVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar3 = (undefined4 *)FUN_00838320(param_1,2);
  uVar4 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), *puVar3);
  uVar2 = (**(code **)(**(int **)((int)this + 4) + 0x94))((void *)(*(int *)((int)this + 4)), puVar3[1]);
  iVar1 = *(int *)((int)this + 0xc);
  puVar3 = *(undefined4 **)(iVar1 + 0x58);
  if (puVar3 < *(undefined4 **)(iVar1 + 0x5c)) {
    *(undefined4 **)(iVar1 + 0x58) = puVar3 + 2;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = uVar4;
      puVar3[1] = CONCAT31((int3)((uint)uVar4 >> 8),uVar2);
      return;
    }
  }
  else {
    FUN_007e1340((void *)(iVar1 + 0x54),puVar3,(undefined4 *)&stack0xfffffff0);
  }
  return;
}

// FUN_007e30f0 @ 0x007e30f0 (SporeApp(V2).c:597276) [frame]
int FUN_007e30f0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  FUN_007e2960(this,&local_18,param_1);
  if (local_18 == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_18 = *param_1;
    local_14 = param_1[1];
    local_10 = 0;
    FUN_007e29d0(this,local_c,&local_18);
    local_18 = local_c[0];
  }
  return local_18 + 8;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_007e3160 @ 0x007e3160 (SporeApp(V2).c:597297)
int * FUN_007e3160(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  
  piVar6 = param_1;
  if (param_1 != this) {
    piVar1 = (int *)*param_1;
    piVar2 = *(int **)this;
    piVar3 = (int *)param_1[1];
    uVar8 = (int)piVar3 - (int)piVar1 >> 3;
    if ((uint)(*(int *)((int)this + 8) - (int)piVar2 >> 3) < uVar8) {
      iVar5 = FUN_007e25a0(uVar8,piVar1,piVar3);
      EA_Allocator_EASTLCoreAllocator_DoDestroyValues_054ea0(*(int **)this,*(int **)((int)this + 4));
      iVar4 = *(int *)this;
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        FUN_00f47380(iVar4);
      }
      *(uint *)((int)this + 8) = iVar5 + uVar8 * 8;
      *(uint *)((int)this + 4) = iVar5 + uVar8 * 8;
      *(int *)this = iVar5;
      return this;
    }
    uVar7 = *(int *)((int)this + 4) - (int)piVar2 >> 3;
    if (uVar7 < uVar8) {
      FUN_007e1b00(piVar1,piVar1 + uVar7 * 2,piVar2);
      RefEntryUninitCopy((int *)&param_1,
                   (int *)(*piVar6 + (*(int *)((int)this + 4) - *(int *)this >> 3) * 8),
                   (int *)piVar6[1],*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar8 * 8;
      return this;
    }
    piVar6 = FUN_007e1b00(piVar1,piVar3,piVar2);
    EA_Allocator_EASTLCoreAllocator_DoDestroyValues_054ea0(piVar6,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar8 * 8;
  }
  return this;
}

// FUN_007e3250 @ 0x007e3250 (SporeApp(V2).c:597345) [code_label, frame, regvars]
void FUN_007e3250(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120f188();
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  int *piVar4;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f188;
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  local_4 = 0;
  ppvVar3 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar3, piVar4 < piVar1; piVar4 = piVar4 + 0x14) {
    FUN_007e2680(piVar4);
    ppvVar3 = ExceptionList;
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007e32c0 @ 0x007e32c0 (SporeApp(V2).c:597376) [code_label, regvars, vcall_this]
void FUN_007e32c0(void *this, int *param_1, int *param_2)
{
  extern uint LAB_01219c95();
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *local_18;
  int local_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  pvStack_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 2;
    }
    local_4 = 0;
    ExceptionList = &pvStack_c;
    if (piVar1 != (int *)0x0) {
      piVar3 = (int *)piVar1[-2];
      ExceptionList = &pvStack_c;
      *piVar1 = (int)piVar3;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      piVar1[1] = piVar1[-1];
    }
    local_4 = 0xffffffff;
    FUN_008df050((int)param_1,(int)(*(int **)((int)this + 4) + -2),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar3 = (int *)*param_1;
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
    }
    param_1[1] = param_2[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    ExceptionList = pvStack_c;
    return;
  }
  local_14 = (int)piVar1 - *(int *)this >> 3;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (int *)0x0;
      ExceptionList = &pvStack_c;
      goto LAB_007e33e7;
    }
  }
  ExceptionList = &pvStack_c;
  local_18 = (int *)DoAllocateBuckets_e68c90(local_14 * 8,&DAT_013ebc58,0);
LAB_007e33e7: ;
  piVar1 = *(int **)this;
  piVar3 = FUN_007e1830(piVar1,param_1,local_18);
  int_0555f0(piVar1,param_1,(int)local_18);
  local_4 = 1;
  if (piVar3 != (int *)0x0) {
    piVar1 = (int *)*param_2;
    *piVar3 = (int)piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar3[1] = param_2[1];
  }
  piVar1 = *(int **)((int)this + 4);
  local_4 = 0xffffffff;
  piVar4 = FUN_007e1830(param_1,piVar1,piVar3 + 2);
  int_0555f0(param_1,piVar1,(int)(piVar3 + 2));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(int **)((int)this + 4) = piVar4;
  *(int **)this = local_18;
  *(int **)((int)this + 8) = local_18 + local_14 * 2;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007e34a0 @ 0x007e34a0 (SporeApp(V2).c:597470)
void * FUN_007e34a0(void *this, int *param_1)
{
  FUN_007e3160(this,param_1);
  FUN_007e3160((void *)((int)this + 0x14),param_1 + 5);
  FUN_007f1ac0((void *)((int)this + 0x28),param_1 + 10);
  if (param_1 + 0xf != (int *)((int)this + 0x3c)) {
    FUN_00454cb0((int *)((int)this + 0x3c),(void *)param_1[0xf],(undefined1 *)param_1[0x10]);
  }
  *(int *)((int)this + 0x4c) = param_1[0x13];
  return this;
}

// FUN_007e3d90 @ 0x007e3d90 (SporeApp(V2).c:597485) [code_label, regvars, vcall_this]
void FUN_007e3d90(void *this, int *param_1)
{
  extern uint LAB_0120f721();
  int *piVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = piVar1 + 2;
    local_4 = 0;
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)*param_1;
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      piVar1[1] = param_1[1];
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_007e32c0(this,piVar1,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_007e3e20 @ 0x007e3e20 (SporeApp(V2).c:597523)
void * FUN_007e3e20(int *param_1, int *param_2, void *param_3)
{
  int *this;
  
  if (param_1 != param_2) {
    this = (int *)((int)param_3 + 0x3c);
    do {
      FUN_007e3160(param_3,param_1);
      FUN_007e3160(this + -10,param_1 + 5);
      FUN_007f1ac0(this + -5,param_1 + 10);
      if (param_1 + 0xf != this) {
        FUN_00454cb0(this,(void *)param_1[0xf],(undefined1 *)param_1[0x10]);
      }
      this[4] = param_1[0x13];
      param_1 = param_1 + 0x14;
      param_3 = (void *)((int)param_3 + 0x50);
      this = this + 0x14;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_007e3e90 @ 0x007e3e90 (SporeApp(V2).c:597549)
void * FUN_007e3e90(int *param_1, int *param_2, void *param_3)
{
  int *piVar1;
  int *piVar2;
  int *this;
  
  if (param_2 != param_1) {
    piVar2 = (int *)((int)param_3 + 0x3c);
    do {
      piVar1 = param_2 + -0x14;
      param_3 = (void *)((int)param_3 + -0x50);
      this = piVar2 + -0x14;
      FUN_007e3160(param_3,piVar1);
      FUN_007e3160(piVar2 + -0x1e,param_2 + -0xf);
      FUN_007f1ac0(piVar2 + -0x19,param_2 + -10);
      if (param_2 + -5 != this) {
        FUN_00454cb0(this,(void *)param_2[-5],(undefined1 *)param_2[-4]);
      }
      piVar2[-0x10] = param_2[-1];
      param_2 = piVar1;
      piVar2 = this;
    } while (piVar1 != param_1);
    return param_3;
  }
  return param_3;
}

// FUN_007e4e00 @ 0x007e4e00 (SporeApp(V2).c:598076)
void FUN_007e4e00(void *this, void *param_1, void *param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = *(int **)((int)this + 0xfc);
  puVar6 = (undefined4 *)*piVar5;
  if (puVar6 == (undefined4 *)0x0) {
    piVar5 = piVar5 + 1;
    iVar2 = *piVar5;
    while (iVar2 == 0) {
      piVar5 = piVar5 + 1;
      iVar2 = *piVar5;
    }
    puVar6 = (undefined4 *)*piVar5;
  }
  puVar3 = *(undefined4 **)(*(int *)((int)this + 0xfc) + *(int *)((int)this + 0x100) * 4);
  while (puVar6 != puVar3) {
    FUN_00553cc0(param_1,puVar6);
    puVar4 = *(undefined4 **)((int)param_2 + 4);
    if (puVar4 < *(undefined4 **)((int)param_2 + 8)) {
      *(undefined4 **)((int)param_2 + 4) = puVar4 + 1;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = puVar6[4];
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30(param_2,puVar4,puVar6 + 4);
    }
    puVar6 = (undefined4 *)puVar6[5];
    while (puVar6 == (undefined4 *)0x0) {
      piVar1 = piVar5 + 1;
      piVar5 = piVar5 + 1;
      puVar6 = (undefined4 *)*piVar1;
    }
  }
  return;
}

// FUN_007e51c0 @ 0x007e51c0 (SporeApp(V2).c:598147) [code_label, regvars]
undefined4 * FUN_007e51c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  extern uint LAB_01217678();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01217678;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00405050((int *)((int)this + 0x14));
  local_4 = 0xffffffff;
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  ExceptionList = local_c;
  return this;
}

// FUN_007e5410 @ 0x007e5410 (SporeApp(V2).c:598251)
undefined4 * FUN_007e5410(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007e4bc0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007e5830 @ 0x007e5830 (SporeApp(V2).c:598440)
void * FUN_007e5830(void *this, void *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_007e3e20(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 0x14) {
    FUN_007e2680(piVar2);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 5) - (iVar3 >> 0x1f)) * 0x50;
  return param_1;
}

// FUN_007e5890 @ 0x007e5890 (SporeApp(V2).c:598459) [code_label, regvars]
void FUN_007e5890(void *this, int *param_1, int *param_2)
{
  extern uint LAB_01219c95();
  int *piVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 0x14;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (piVar1 != (int *)0x0) {
      ExceptionList = &local_c;
      FUN_007e2ae0(piVar1,piVar1 + -0x14);
    }
    local_4 = 0xffffffff;
    FUN_007e3e90(param_1,(int *)((int)*(void **)((int)this + 4) + -0x50),*(void **)((int)this + 4));
    FUN_007e34a0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x50;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)piVar1 - *(int *)this) / 0x50;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_007e5981;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 0x50,&DAT_013ebc58,0);
LAB_007e5981: ;
  piVar1 = *(int **)this;
  this_00 = FUN_007e2c10(piVar1,param_1,local_18);
  FUN_007e2ca0(piVar1,param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    FUN_007e2ae0(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = FUN_007e2c10(param_1,piVar1,(void *)((int)this_00 + 0x50));
  FUN_007e2ca0(param_1,piVar1,(int)this_00 + 0x50);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 8) = (void *)(local_14 * 0x50 + (int)local_18);
  *(void **)this = local_18;
  *(void **)((int)this + 4) = pvVar3;
  ExceptionList = local_c;
  return;
}

// FUN_007e5a30 @ 0x007e5a30 (SporeApp(V2).c:598532) [code_label, regvars]
void FUN_007e5a30(void *this, int *param_1)
{
  extern uint LAB_0120f721();
  int *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(int **)((int)this + 4);
  if (this_00 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = this_00 + 0x14;
    local_4 = 0;
    if (this_00 != (int *)0x0) {
      FUN_007e2ae0(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_007e5890(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_007e5e10 @ 0x007e5e10 (SporeApp(V2).c:598650) [frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_007e5e10(void)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  HWND hWnd;
  DWORD DVar2;
#define local_4 GHIDRA_FVAR(DWORD, 0x4)
  
  hWnd = GetForegroundWindow();
  if (hWnd != (HWND)0x0) {
    GetWindowThreadProcessId(hWnd,&local_4);
    DVar2 = GetCurrentProcessId();
    if (DVar2 == local_4) {
      return;
    }
  }
  cVar1 = (**(code **)(*DAT_015fd918 + 0x1c))((void *)(DAT_015fd918), 0x4b);
  if (cVar1 != '\0') {
    DAT_0153fb30 = FUN_006a2660(DAT_015fd918,0x4b);
  }
  if (DAT_0153fb30 != 0) {
    FUN_00921df0((DWORD *)&DAT_0153fb30);
  }
  return;
}
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007e6690 @ 0x007e6690 (SporeApp(V2).c:598942)
void FUN_007e6690(int *param_1)
{
  FUN_00f47380(*param_1);
  return;
}

// FUN_007e66a0 @ 0x007e66a0 (SporeApp(V2).c:598951) [ci_lift, frame, regvars, vcall_this]
uint FUN_007e66a0_ghidra(uint *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint in_EAX;
  int iVar2;
  uint *puVar3;
  undefined4 *unaff_EDI;
#define local_4 GHIDRA_FVAR(uint *, 0x4)
  
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    local_4 = param_1;
    if (piVar1[0xc] == 0) {
      in_EAX = 0;
    }
    else {
      in_EAX = FUN_006237a0(piVar1[0xc]);
    }
    if (param_1[3] != piVar1[0xd] + in_EAX) {
      if (piVar1[0xc] == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_006237a0(piVar1[0xc]);
      }
      param_1[3] = piVar1[0xd] + iVar2;
      in_EAX = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1[2],&local_4);
      if ((char)in_EAX != '\0') {
        puVar3 = FUN_004e41c0(unaff_EDI);
        in_EAX = *puVar3;
        if (*param_1 != in_EAX) {
          *param_1 = in_EAX;
          return CONCAT31((int3)(in_EAX >> 8),1);
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_4

// FUN_007e6720 @ 0x007e6720 (SporeApp(V2).c:598994) [ci_lift, regvars, vcall_this]
void FUN_007e6720_ghidra(void *this, int *param_1)
{
  short sVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *unaff_ESI;
  
  cVar3 = (**(code **)(*param_1 + 0x24))((void *)(param_1), *(undefined4 *)((int)this + 8),&param_1);
  if (cVar3 != '\0') {
    sVar1 = *(short *)((int)unaff_ESI + 0x12);
    if ((sVar1 == 9) || (sVar1 == 0x10)) {
      if ((*(byte *)(unaff_ESI + 4) & 0x30) == 0) {
        puVar4 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)unaff_ESI);
      }
      else {
        puVar4 = (undefined4 *)*unaff_ESI;
      }
    }
    else {
      puVar4 = &DAT_015d9c68;
    }
    *(undefined4 *)this = *puVar4;
  }
  iVar2 = *(int *)((int)this + 4);
  if (*(int *)(iVar2 + 0x30) != 0) {
    iVar5 = FUN_006237a0(*(int *)(iVar2 + 0x30));
    *(int *)((int)this + 0xc) = *(int *)(iVar2 + 0x34) + iVar5;
    return;
  }
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(iVar2 + 0x34);
  return;
}

// FUN_007e7115 @ 0x007e7115 (SporeApp(V2).c:599391) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_007e7115_ghidra(void)
{
  undefined4 stack0x00000000;
  undefined4 stack0x0000001c;
  undefined4 stack0xfffffff8;
  undefined4 stack0xfffffffc;
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uStack00000004;
  void *pvStack00000008;
  undefined4 uStack0000000c;
  int iStack00000018;
  int *in_stack_0000001c;
  int in_stack_00000024;
  
  piVar3 = (int *)FUN_0067dcd0();
  uStack0000000c = *(undefined4 *)(in_stack_00000024 + 0x10);
  uStack00000004 = *(undefined4 *)(in_stack_00000024 + 0x18);
  uVar5 = *(undefined4 *)(in_stack_00000024 + 0x20);
  uVar1 = *(undefined4 *)(in_stack_00000024 + 0x28);
  pvStack00000008 = *(void **)(in_stack_00000024 + 8);
  uStack00000004 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), pvStack00000008);
  *(undefined4 *)(in_stack_00000024 + 8) = uStack00000004;
  piVar4 = (int *)(**(code **)(*piVar3 + 0x68))((void *)(piVar3), &stack0x00000000);
  if (piVar4 != (int *)0x0) {
    in_stack_0000001c = (int *)0x0;
    cVar2 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), &stack0xfffffffc,&stack0x0000001c);
    if (cVar2 != '\0') {
      iStack00000018 = 10;
      do {
        cVar2 = (**(code **)(*piVar3 + 0x18))((void *)(piVar3), &stack0xfffffffc,in_stack_0000001c,uVar1,uVar5,0);
        if (cVar2 != '\0') break;
        FUN_00921df0((DWORD *)&stack0xfffffff8);
        iStack00000018 = iStack00000018 + -1;
      } while (iStack00000018 != 0);
    }
    if (in_stack_0000001c != (int *)0x0) {
      (**(code **)(*in_stack_0000001c + 4))((void *)(in_stack_0000001c));
    }
  }
  piVar3 = (int *)SP_MessageServer();
  uVar5 = 0;
  if (piVar3 != (int *)0x0) {
    uVar5 = (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0xf62ade,in_stack_00000024,0);
  }
  ExceptionList = pvStack00000008;
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// FUN_007e7260 @ 0x007e7260 (SporeApp(V2).c:599442) [ci_lift, code_label, regvars, vcall_this]
undefined4 * FUN_007e7260_ghidra(void *this, int *param_1, undefined4 param_2, undefined4 param_3)
{
  extern uint LAB_01216a7b();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216a7b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 *)this = param_3;
  *(int **)((int)this + 4) = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  local_4 = 0;
  *(undefined4 *)((int)this + 8) = param_2;
  *(undefined4 *)((int)this + 0xc) = 0;
  if (param_1 != (int *)0x0) {
    FUN_007e6720(this,param_1);
  }
  ExceptionList = pvStack_c;
  return this;
}

// FUN_007e89c0 @ 0x007e89c0 (SporeApp(V2).c:600415) [code_label, regvars, vcall_this]
void FUN_007e89c0(void *this, int *param_1, int *param_2)
{
  extern uint LAB_01219c95();
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  size_t sVar6;
  void *local_18;
  int local_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  pvStack_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    local_4 = 0;
    ExceptionList = &pvStack_c;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-1];
      ExceptionList = &pvStack_c;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
    }
    local_4 = 0xffffffff;
    EA_XHTML_Style_Stylesheet_0b9540((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar3 = (int *)*param_1;
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    ExceptionList = pvStack_c;
    return;
  }
  local_14 = (int)piVar1 - *(int *)this >> 2;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &pvStack_c;
      goto LAB_007e8acc;
    }
  }
  ExceptionList = &pvStack_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 4,&DAT_013ebc58,0);
LAB_007e8acc: ;
  sVar6 = (int)param_1 - (int)*(void **)this;
  pvVar5 = memcpy(local_18,*(void **)this,sVar6);
  piVar1 = (int *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  local_4 = 1;
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar1 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
  }
  sVar6 = *(int *)((int)this + 4) - (int)param_1;
  pvVar5 = memcpy(piVar1 + 1,param_1,sVar6);
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  *(void **)this = local_18;
  *(void **)((int)this + 8) = (void *)((int)local_18 + local_14 * 4);
  ExceptionList = pvStack_c;
  return;
}

// FUN_007e8b70 @ 0x007e8b70 (SporeApp(V2).c:600506)
undefined4 * FUN_007e8b70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007e78d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007e9350 @ 0x007e9350 (SporeApp(V2).c:600536) [code_label, regvars, vcall_this]
void FUN_007e9350(void *this, int *param_1)
{
  extern uint LAB_0120f721();
  int *piVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = piVar1 + 1;
    local_4 = 0;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_1;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2), piVar1,piVar1);
        ExceptionList = local_c;
        return;
      }
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_007e89c0(this,piVar1,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_007eaef0 @ 0x007eaef0 (SporeApp(V2).c:601029) [frame]
void FUN_007eaef0(int param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_0092e3d0(&local_8,2);
  *(undefined4 *)(param_1 + 0x30) = local_8;
  *(undefined4 *)(param_1 + 0x34) = local_4;
  return;
}
#undef local_8
#undef local_4

// EnableFileDump @ 0x007eaf20 (SporeApp(V2).c:601043)
void EnableFileDump(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x38) = param_1;
  return;
}

// FUN_007eaf50 @ 0x007eaf50 (SporeApp(V2).c:601052)
void FUN_007eaf50(void *this, uint param_1)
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
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[4];
        puVar1[4] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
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

// FUN_007eb000 @ 0x007eb000 (SporeApp(V2).c:601089)
int * FUN_007eb000(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 4,&DAT_013ebc58,0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1 + param_1 * 4;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// CopyInts @ 0x007eb060 (SporeApp(V2).c:601109)
void CopyInts(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 != param_2) {
    iVar1 = param_1 - (int)param_3;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(iVar1 + (int)param_3);
      }
      param_3 = param_3 + 1;
    } while (iVar1 + (int)param_3 != param_2);
  }
  return;
}

// SP_cTelemetry_GetItemCount @ 0x007eb090 (SporeApp(V2).c:601128)
int SP_cTelemetry_GetItemCount(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  piVar6 = *(int **)(param_1 + 0x10);
  iVar4 = *piVar6;
  iVar3 = 0;
  if (iVar4 == 0) {
    piVar6 = piVar6 + 1;
    iVar4 = *piVar6;
    while (iVar4 == 0) {
      piVar6 = piVar6 + 1;
      iVar4 = *piVar6;
    }
    iVar4 = *piVar6;
  }
  while (iVar4 != *(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 4)) {
    iVar5 = 0;
    for (puVar2 = *(undefined4 **)(iVar4 + 4); puVar2 != (undefined4 *)(iVar4 + 4);
        puVar2 = (undefined4 *)*puVar2) {
      iVar5 = iVar5 + 1;
    }
    iVar3 = iVar3 + iVar5;
    iVar4 = *(int *)(iVar4 + 0x10);
    while (iVar4 == 0) {
      piVar1 = piVar6 + 1;
      piVar6 = piVar6 + 1;
      iVar4 = *piVar1;
    }
  }
  return iVar3;
}

// SP_cTelemetry_GetItems @ 0x007eb100 (SporeApp(V2).c:601169) [ci_lift, frame, regvars, stackref]
int FUN_007eb100_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_00db4780((void *)(param_1 + 0xc),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 4)) {
    return local_8[0] + 4;
  }
  return 0;
}
#undef local_8

// FUN_007eb140 @ 0x007eb140 (SporeApp(V2).c:601183) [frame, regvars, vcall_this]
undefined4 FUN_007eb140(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int *piVar2;
  int **ppiVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined3 extraout_var;
  uint uVar7;
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar6 = param_1;
  local_24 = this;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_1 = (int *)0x45a9b42;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
  param_1 = (int *)&DAT_00000007;
  do {
    uVar7 = *(uint *)((int)this + 0xc);
    iVar1 = *(int *)((int)this + 8);
    for (piVar2 = *(int **)(iVar1 + ((uint)param_1 % uVar7) * 4); piVar2 != (int *)0x0;
        piVar2 = (int *)piVar2[4]) {
      if (param_1 == (int *)*piVar2) {
        piStack_18 = piVar2;
        iStack_14 = iVar1 + ((uint)param_1 % uVar7) * 4;
        ppiVar3 = &piStack_18;
        goto LAB_007eb1cd;
      }
    }
    iStack_c = iVar1 + uVar7 * 4;
    piStack_10 = *(int **)(iVar1 + uVar7 * 4);
    ppiVar3 = &piStack_10;
LAB_007eb1cd: ;
    piStack_28 = ppiVar3[1];
    if (*ppiVar3 == *(int **)(iVar1 + uVar7 * 4)) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = *ppiVar3 + 1;
    }
    uVar7 = 0;
    if (piVar2 != (int *)0x0) {
      uVar7 = 0;
      for (piVar4 = (int *)*piVar2; piVar4 != piVar2; piVar4 = (int *)*piVar4) {
        uVar7 = uVar7 + 1;
      }
    }
    piVar4 = (int *)(**(code **)(*piVar6 + 0x20))((void *)(piVar6));
    uStack_2c = uVar7;
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_0093aa70(piVar4,&uStack_2c,1,0);
    if (piVar2 != (int *)0x0) {
      for (piVar4 = (int *)*piVar2; piVar4 != piVar2; piVar4 = (int *)*piVar4) {
        uVar7 = piVar4[6] - piVar4[5] >> 2;
        piVar5 = (int *)(**(code **)(*piVar6 + 0x20))((void *)(piVar6));
        uStack_2c = piVar4[4];
        piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
        FUN_0093aa70(piVar5,&uStack_2c,1,0);
        uStack_20 = piVar4[2];
        iStack_1c = piVar4[3];
        piVar5 = (int *)(**(code **)(*piVar6 + 0x20))((void *)(piVar6));
        iStack_4 = iStack_1c;
        uStack_8 = uStack_20;
        piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
        FUN_0093ab10(piVar5,&uStack_8,1,0);
        piVar5 = (int *)(**(code **)(*piVar6 + 0x20))((void *)(piVar6));
        uStack_2c = uVar7;
        piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
        FUN_0093aa70(piVar5,&uStack_2c,1,0);
        (**(code **)(*piVar6 + 0x34))((void *)(piVar6), piVar4[5],uVar7 * 4);
        this = local_24;
      }
    }
    param_1 = (int *)((int)param_1 + 1);
    if (&DAT_0000000c < param_1) {
      piVar6 = (int *)(**(code **)(*piVar6 + 0x20))((void *)(piVar6));
      iStack_4 = *(undefined4 *)((int)this + 0x2c);
      uStack_8 = *(uint *)((int)this + 0x28);
      piVar6 = (int *)(**(code **)(*piVar6 + 0x18))((void *)(piVar6));
      FUN_0093ab10(piVar6,&uStack_8,1,0);
      return CONCAT31(extraout_var,1);
    }
  } while( true );
}
#undef uStack_2c
#undef piStack_28
#undef local_24
#undef uStack_20
#undef iStack_1c
#undef piStack_18
#undef iStack_14
#undef piStack_10
#undef iStack_c
#undef uStack_8
#undef iStack_4

// SP_TelemetryDataVecCopyView_TelemetryDataVecCopyView @ 0x007eb360 (SporeApp(V2).c:601283)
undefined4 * SP_TelemetryDataVecCopyView_TelemetryDataVecCopyView(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_007eb000(this,param_1[1] - *param_1 >> 2);
  puVar1 = (undefined4 *)param_1[1];
  puVar3 = *(undefined4 **)this;
  for (puVar2 = (undefined4 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 1) {
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *puVar2;
    }
    puVar3 = puVar3 + 1;
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  return this;
}

// FUN_007eb3b0 @ 0x007eb3b0 (SporeApp(V2).c:601305)
void FUN_007eb3b0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = param_1;
  for (puVar2 = param_2; puVar2 != puVar1; puVar2 = puVar2 + 1) {
    *puVar3 = *puVar2;
    puVar3 = puVar3 + 1;
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return;
}

// FUN_007eb3f0 @ 0x007eb3f0 (SporeApp(V2).c:601324)
void FUN_007eb3f0(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_1;
  while (puVar3 != param_1) {
    iVar1 = puVar3[5];
    puVar2 = (undefined4 *)*puVar3;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    FUN_00f47380((int)puVar3);
    puVar3 = puVar2;
  }
  return;
}

// FUN_007eb430 @ 0x007eb430 (SporeApp(V2).c:601346)
void FUN_007eb430(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  puVar6 = param_2;
  iVar4 = *(int *)((int)this + 4);
  if ((undefined4 *)(*(int *)((int)this + 8) - iVar4 >> 2) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 2;
    uVar7 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar7 = 1;
    }
    uVar5 = iVar4 + (int)param_2;
    if (uVar5 < uVar7) {
      uVar5 = uVar7;
    }
    if (uVar5 == 0) {
      param_2 = (undefined4 *)0x0;
    }
    else {
      param_2 = (undefined4 *)DoAllocateBuckets_e68c90(uVar5 * 4,&DAT_013ebc58,0);
    }
    puVar8 = param_2;
    for (puVar3 = *(undefined4 **)this; puVar1 = puVar6, puVar2 = puVar8, puVar3 != param_1;
        puVar3 = puVar3 + 1) {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = *puVar3;
      }
      puVar8 = puVar8 + 1;
    }
    for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)((int)puVar1 + -1)) {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *param_3;
      }
      puVar2 = puVar2 + 1;
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    puVar3 = puVar8 + (int)puVar6;
    if (param_1 != puVar1) {
      puVar6 = (undefined4 *)((int)puVar3 + ((int)puVar6 * -4 - (int)puVar8) + (int)param_1);
      do {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *puVar6;
        }
        puVar6 = puVar6 + 1;
        puVar3 = puVar3 + 1;
      } while (puVar6 != puVar1);
    }
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
      FUN_00f47380(iVar4);
    }
    *(undefined4 **)this = param_2;
    *(undefined4 **)((int)this + 4) = puVar3;
    *(undefined4 **)((int)this + 8) = param_2 + uVar5;
  }
  else if (param_2 != (undefined4 *)0x0) {
    param_3 = (undefined4 *)*param_3;
    puVar6 = *(undefined4 **)((int)this + 4);
    puVar3 = (undefined4 *)(iVar4 - (int)param_1 >> 2);
    if (puVar3 <= param_2) {
      FUN_0071e7a0(puVar6,(int)param_2 - (int)puVar3,&param_3);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)puVar3) * 4;
      CopyInts((int)param_1,(int)puVar6,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)puVar3 * 4;
      FUN_0071e5e0(param_1,puVar6,&param_3);
      return;
    }
    CopyInts((int)(puVar6 + -(int)param_2),(int)puVar6,puVar6);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_2 * 4;
    FUN_00c16090((int)param_1,(int)(puVar6 + -(int)param_2),puVar6);
    FUN_0071e5e0(param_1,param_1 + (int)param_2,&param_3);
    return;
  }
  return;
}

// FUN_007eb720 @ 0x007eb720 (SporeApp(V2).c:601485) [code_label, regvars]
int FUN_007eb720(undefined4 *param_1)
{
  extern uint LAB_0120de94();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120de94;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = DoAllocateBuckets_e68c90(0x28,&DAT_013ebc58,0);
  local_4 = 0;
  if ((undefined4 *)(iVar1 + 8) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 8) = *param_1;
    *(undefined4 *)(iVar1 + 0xc) = param_1[1];
    *(undefined4 *)(iVar1 + 0x10) = param_1[2];
    SP_TelemetryDataVecCopyView_TelemetryDataVecCopyView((void *)(iVar1 + 0x14),param_1 + 3);
  }
  ExceptionList = local_c;
  return iVar1;
}

// FUN_007eb7b0 @ 0x007eb7b0 (SporeApp(V2).c:601511)
void FUN_007eb7b0(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_1;
  while (puVar3 != param_1) {
    iVar1 = puVar3[5];
    puVar2 = (undefined4 *)*puVar3;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    FUN_00f47380((int)puVar3);
    puVar3 = puVar2;
  }
  return;
}

// FUN_007eb7c0 @ 0x007eb7c0 (SporeApp(V2).c:601533)
void FUN_007eb7c0(int param_1)
{
  FUN_007eb3f0((undefined4 *)(param_1 + 4));
  return;
}

// FUN_007eb7d0 @ 0x007eb7d0 (SporeApp(V2).c:601542)
void FUN_007eb7d0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    piVar1 = (int *)FUN_007eb720(param_2 + 2);
    *piVar1 = param_1;
    piVar1[1] = *(int *)(param_1 + 4);
    **(int **)(param_1 + 4) = (int)piVar1;
    *(int **)(param_1 + 4) = piVar1;
  }
  return;
}

// FUN_007eb870 @ 0x007eb870 (SporeApp(V2).c:601580) [code_label, regvars]
int FUN_007eb870(void *this, undefined4 *param_1)
{
  extern uint LAB_01216ec8();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01216ec8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(void **)this = this;
  *(void **)((int)this + 4) = this;
  local_4 = 0;
  FUN_007eb7d0((int)this,(undefined4 *)*param_1,param_1);
  ExceptionList = local_c;
  return (int)this;
}

// SP_TelemetryItemMapNodeAlloc_DoAllocateNode @ 0x007eb8d0 (SporeApp(V2).c:601600) [code_label, regvars]
undefined4 * SP_TelemetryItemMapNodeAlloc_DoAllocateNode(undefined4 *param_1)
{
  extern uint LAB_0120f721();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,&DAT_013ebc58,0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    FUN_007eb870(puVar1 + 1,param_1 + 1);
  }
  puVar1[4] = 0;
  ExceptionList = local_c;
  return puVar1;
}

// FUN_007eb950 @ 0x007eb950 (SporeApp(V2).c:601625)
void FUN_007eb950(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint local_8;
  
  local_8 = 0;
  if (param_2 != 0) {
    do {
      iVar4 = *(int *)(param_1 + local_8 * 4);
      while (iVar4 != 0) {
        iVar1 = *(int *)(iVar4 + 0x10);
        puVar5 = *(undefined4 **)(iVar4 + 4);
        while (puVar5 != (undefined4 *)(iVar4 + 4)) {
          iVar2 = puVar5[5];
          puVar3 = (undefined4 *)*puVar5;
          if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
            FUN_00f47380(iVar2);
          }
          FUN_00f47380((int)puVar5);
          puVar5 = puVar3;
        }
        FUN_00f47380(iVar4);
        iVar4 = iVar1;
      }
      *(undefined4 *)(param_1 + local_8 * 4) = 0;
      local_8 = local_8 + 1;
    } while (local_8 < param_2);
  }
  return;
}

// FUN_007eb9e0 @ 0x007eb9e0 (SporeApp(V2).c:601663)
int FUN_007eb9e0(void *this, uint *param_1)
{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  
  iVar1 = *(int *)((int)this + 0xc);
  uVar5 = *param_1 % *(uint *)((int)this + 8);
  puVar6 = (uint *)(*(int *)((int)this + 4) + uVar5 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar5 * 4) != 0) {
    do {
      puVar2 = (uint *)*puVar6;
      if (*param_1 == *puVar2) break;
      puVar6 = puVar2 + 4;
    } while (puVar2[4] != 0);
    uVar5 = *puVar6;
    while ((uVar5 != 0 && (puVar2 = (uint *)*puVar6, *param_1 == *puVar2))) {
      *puVar6 = puVar2[4];
      puVar4 = (uint *)puVar2[1];
      while (puVar4 != puVar2 + 1) {
        uVar5 = puVar4[5];
        puVar3 = (uint *)*puVar4;
        if ((uVar5 != 0) && (*(int *)(uVar5 - 4) != 0)) {
          FUN_00f47380(uVar5);
        }
        FUN_00f47380((int)puVar4);
        puVar4 = puVar3;
      }
      FUN_00f47380((int)puVar2);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      uVar5 = *puVar6;
    }
  }
  return iVar1 - *(int *)((int)this + 0xc);
}

// FUN_007ebaa0 @ 0x007ebaa0 (SporeApp(V2).c:601705) [frame]
void FUN_007ebaa0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = *param_2;
  uVar6 = uVar2 % *(uint *)((int)this + 8);
  puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar3 = (uint *)*puVar5;
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = SP_TelemetryItemMapNodeAlloc_DoAllocateNode(param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        FUN_007eaf50(this,local_4);
      }
      iVar1 = uVar6 * 4;
      puVar5[4] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if (uVar2 == *puVar3) break;
    puVar3 = (uint *)puVar3[4];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar5;
  return;
}
#undef local_8
#undef local_4

// FUN_007ebe40 @ 0x007ebe40 (SporeApp(V2).c:601896)
void FUN_007ebe40(int param_1)
{
  FUN_007eb950(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_007ebf90 @ 0x007ebf90 (SporeApp(V2).c:601955) [vcall_this]
undefined4 FUN_007ebf90(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  FUN_007eb950(*(int *)(param_1 + 0x10),*(uint *)(param_1 + 0x14));
  uVar2 = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
    uVar2 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_007ebfd0 @ 0x007ebfd0 (SporeApp(V2).c:601974) [code_label, frame, regvars]
undefined4 *** FUN_007ebfd0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01216f50();
#define local_34 GHIDRA_FVAR(undefined4 ***, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 ***, 0x30)
#define local_28 GHIDRA_FARR(int, [3], 0x28)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FARR(undefined4, [3], 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216f50;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00db4780(this,&local_34,param_1);
  if (local_34 != *(undefined4 ****)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_34 + 1;
  }
  local_34 = &local_34;
  local_1c = *param_1;
  local_4 = 0;
  local_30 = local_34;
  FUN_007eb870(local_18,local_34);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_007ebaa0(this,local_28,&local_1c);
  FUN_007eb3f0(local_18);
  FUN_007eb3f0(&local_34);
  ExceptionList = local_c;
  return (undefined4 ***)(local_28[0] + 4);
}
#undef local_34
#undef local_30
#undef local_28
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007ec140 @ 0x007ec140 (SporeApp(V2).c:602034)
undefined4 * FUN_007ec140(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007ebe70(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007ec160 @ 0x007ec160 (SporeApp(V2).c:602046) [ci_lift, code_label, frame, regvars, unknown_ret]
undefined4 FUN_007ec160_ghidra(void *this, uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01216fa8();
  int iVar1;
  undefined4 ***pppuVar2;
  undefined4 **ppuVar3;
#define local_2c GHIDRA_FARR(undefined4, [3], 0x2c)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216fa8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = SP_cTelemetry_GetItemCount((int)this);
  if (0x2800 < (uint)(iVar1 * 0x20)) {
    FUN_007ebce0(this,param_1);
  }
  pppuVar2 = FUN_007ebfd0((void *)((int)this + 0xc),&param_1);
  FUN_0092e3d0(local_2c,2);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_4 = 0;
  ppuVar3 = (undefined4 **)FUN_007eb720(local_2c);
  *ppuVar3 = pppuVar2;
  ppuVar3[1] = pppuVar2[1];
  *pppuVar2[1] = ppuVar3;
  pppuVar2[1] = ppuVar3;
  if ((local_20 != 0) && (*(int *)(local_20 + -4) != 0)) {
    FUN_00f47380(local_20);
  }
  pppuVar2[1][4] = param_2;
  ExceptionList = local_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007ec550 @ 0x007ec550 (SporeApp(V2).c:602225) [ci_lift, unknown_ret]
undefined4 FUN_007ec550_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
    }
    param_3 = param_3 + 3;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007ec580 @ 0x007ec580 (SporeApp(V2).c:602241) [vcall_this]
int * FUN_007ec580(int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = param_2;
  piVar3 = (int *)((param_2[1] - *param_2) / 0xc);
  param_2 = piVar3;
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  if (piVar3 != (int *)0x0) {
    iVar2 = 0;
    do {
      (**(code **)(*param_1 + 0x38))((void *)(param_1), *piVar1 + iVar2,0xc);
      iVar2 = iVar2 + 0xc;
      piVar3 = (int *)((int)piVar3 + -1);
    } while (piVar3 != (int *)0x0);
  }
  return param_1;
}

// FUN_007ec5e0 @ 0x007ec5e0 (SporeApp(V2).c:602265)
void FUN_007ec5e0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01414388;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = &DAT_01667bae;
  param_1[3] = &_Src_01667bac;
  param_1[4] = &_Src_01667bac;
  param_1[10] = 0x41400000;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  param_1[0xc] = 0xffffffff;
  param_1[0xd] = 0xffffffff;
  param_1[0xe] = DAT_01639970;
  param_1[0xf] = DAT_01639974;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  return;
}

// FUN_007ec660 @ 0x007ec660 (SporeApp(V2).c:602296)
void FUN_007ec660(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x1b];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x16];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x11];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[3];
  if ((2 < (int)(param_1[5] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_007ec6d0 @ 0x007ec6d0 (SporeApp(V2).c:602323) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_007ec6d0_ghidra(int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000000;
  uint uVar1;
  uint uVar2;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = param_2;
  param_2 = *(uint *)(param_2 + 8);
  FUN_0093aa70(param_1,&param_2,1,0);
  uVar2 = *(int *)(uVar1 + 0x10) - *(int *)(uVar1 + 0xc) >> 1;
  param_2 = uVar2;
  FUN_0093aa70(param_1,&param_2,1,0);
  FUN_0093a9d0(param_1,*(undefined2 **)(uVar1 + 0xc),uVar2,0);
  local_8 = *(uint *)(uVar1 + 0x20);
  local_4 = *(undefined4 *)(uVar1 + 0x24);
  FUN_0093ab10(param_1,&local_8,1,0);
  param_2 = *(uint *)(uVar1 + 0x28);
  FUN_0093aa70(param_1,&param_2,1,0);
  local_8 = *(uint *)(uVar1 + 0x30);
  local_4 = *(undefined4 *)(uVar1 + 0x34);
  FUN_0093ab10(param_1,&local_8,1,0);
  (**(code **)(*param_1 + 0x38))((void *)(param_1), uVar1 + 0x38,8);
  FUN_0093aa70(param_1,(uint *)&stack0x00000000,1,0);
  FUN_007ec580(param_1,(int *)(uVar1 + 0x44));
  FUN_007d0250(param_1,(int *)(uVar1 + 0x58));
  FUN_007d0250(param_1,(int *)(uVar1 + 0x6c));
  return;
}
#undef local_8
#undef local_4

// FUN_007ec7f0 @ 0x007ec7f0 (SporeApp(V2).c:602356) [frame]
void FUN_007ec7f0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar7) / 0xc) < param_2) {
    iVar7 = (iVar7 - *(int *)this) / 0xc;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0xc,&DAT_013ebc58,0);
    }
    puVar4 = (undefined4 *)FUN_007ec550(*(undefined4 **)this,param_1,puVar3);
    FUN_006a4100(puVar4,uVar2,param_3);
    uVar5 = FUN_007ec550(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 3);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 3;
  }
  else if (param_2 != 0) {
    local_c = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_8 = param_3[1];
    local_4 = param_3[2];
    uVar6 = (iVar7 - (int)param_1) / 0xc;
    if (param_2 < uVar6) {
      iVar7 = param_2 * 0xc;
      iVar1 = param_2 * -3;
      FUN_00951740(&param_3,puVar3 + iVar1,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_00abced0((int)param_1,(int)(puVar3 + iVar1),puVar3);
      FUN_00a177f0(puVar4,puVar4 + uVar2 * 3,&local_c);
      return;
    }
    iVar7 = param_2 - uVar6;
    FUN_006a4100(puVar3,iVar7,&local_c);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0xc;
    FUN_00951740(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0xc;
    FUN_00a177f0(puVar4,puVar3,&local_c);
    return;
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_007ec9c0 @ 0x007ec9c0 (SporeApp(V2).c:602429)
undefined4 * FUN_007ec9c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007ec660(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007ecc30 @ 0x007ecc30 (SporeApp(V2).c:602441)
void FUN_007ecc30(double param_1_, int *param_2)
{
  float param_1 = (float)param_1_;
  float *pfVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = *param_2;
  iVar4 = param_2[1] - iVar2 >> 0x1f;
  if ((param_2[1] - iVar2) / 0xc + iVar4 != iVar4) {
    iVar4 = 0;
    uVar3 = 0;
    do {
      *(float *)(iVar4 + iVar2) = *(float *)(iVar4 + iVar2) * param_1;
      pfVar1 = (float *)(iVar4 + 8 + iVar2);
      *(float *)(iVar4 + 4 + iVar2) = *(float *)(iVar4 + 4 + iVar2) * param_1;
      *pfVar1 = *pfVar1 * param_1;
      iVar2 = *param_2;
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0xc;
    } while (uVar3 < (uint)((param_2[1] - iVar2) / 0xc));
  }
  return;
}

// FUN_007ed160 @ 0x007ed160 (SporeApp(V2).c:602469)
undefined4 * FUN_007ed160(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 200);
  if ((1 < *(int *)((int)this + 0xd0) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_007ec660((undefined4 *)((int)this + 0x40));
  FUN_0083cd90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007ed1b0 @ 0x007ed1b0 (SporeApp(V2).c:602488)
void FUN_007ed1b0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 3;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-3];
      puVar2[1] = puVar2[-2];
      puVar2[2] = puVar2[-1];
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar3 = *(undefined4 **)((int)this + 4);
    while (puVar3 + -3 != param_1) {
      puVar2[-3] = puVar3[-6];
      puVar2[-2] = puVar3[-5];
      puVar2[-1] = puVar3[-4];
      puVar2 = puVar2 + -3;
      puVar3 = puVar3 + -3;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0xc;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_007ed275;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0xc,&DAT_013ebc58,0);
LAB_007ed275: ;
  puVar3 = (undefined4 *)FUN_007ec550(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
  }
  uVar4 = FUN_007ec550(param_1,*(undefined4 **)((int)this + 4),puVar3 + 3);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 3;
  return;
}

// FUN_007ed2e0 @ 0x007ed2e0 (SporeApp(V2).c:602554) [code_label, regvars, vcall_this]
void FUN_007ed2e0(undefined4 param_1, int *param_2)
{
  extern uint LAB_01217144();
  undefined4 *puVar1;
  undefined *puVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  int *local_4;
  
  local_4 = (int *)0xffffffff;
  puStack_8 = &LAB_01217144;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xd8,"ArgScript/TextEffect",0);
  local_4 = (int *)0x0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0083cdd0(puVar1);
    *puVar1 = &PTR_LAB_014143c8;
    puVar1[0xe] = 0x6254f2e;
    FUN_007ec5e0(puVar1 + 0x10);
    puVar1[0x32] = &_Src_01667bac;
    puVar1[0x33] = &_Src_01667bac;
    puVar1[0x34] = &DAT_01667bad;
  }
  local_4 = (int *)0xffffffff;
  puVar2 = PTR_DAT_0153fd3c;
  (**(code **)(*param_2 + 0x14))((void *)(param_2), PTR_DAT_0153fd3c,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/GroupText",0);
  pvStack_c = (void *)0x1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_LAB_01414370;
  }
  pvStack_c = (void *)0xffffffff;
  (**(code **)(*local_4 + 0x18))((void *)(local_4), PTR_DAT_0153fd3c,puVar1);
  ExceptionList = puVar2;
  return;
}

// push_back_ef8fd0 @ 0x007ed3e0 (SporeApp(V2).c:602601)
void push_back_ef8fd0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      return;
    }
  }
  else {
    FUN_007ed1b0(this,puVar1,param_1);
  }
  return;
}

// FUN_007ed420 @ 0x007ed420 (SporeApp(V2).c:602624) [frame]
void FUN_007ed420(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0xc) < param_1) {
    FUN_007ec7f0(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0xc,local_c);
    return;
  }
  FUN_009e0480(this,(undefined4 *)(iVar2 + param_1 * 0xc),puVar1);
  return;
}
#undef local_c

// FUN_007ed490 @ 0x007ed490 (SporeApp(V2).c:602643) [frame, vcall_this]
void FUN_007ed490(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  iVar2 = EA_ArgScript_cArguments_MainArguments(param_1,&local_10,1,0x7fffffff);
  puVar5 = (undefined4 *)(*(int *)((int)this + 0xc) + 0x4c);
  FUN_009e0480(puVar5,(undefined4 *)*puVar5,*(undefined4 **)(*(int *)((int)this + 0xc) + 0x50));
  iVar6 = 0;
  if (0 < local_10) {
    do {
      puVar3 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 4) + 0xb0))
                         ((void *)(*(int *)((int)this + 4)), local_c,*(undefined4 *)(iVar2 + iVar6 * 4));
      iVar1 = *(int *)((int)this + 0xc);
      puVar5 = *(undefined4 **)(iVar1 + 0x50);
      if (puVar5 < *(undefined4 **)(iVar1 + 0x54)) {
        *(undefined4 **)(iVar1 + 0x50) = puVar5 + 3;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = *puVar3;
          puVar5[1] = puVar3[1];
          puVar5[2] = puVar3[2];
        }
      }
      else {
        FUN_007ed1b0((void *)(iVar1 + 0x4c),puVar5,puVar3);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_10);
  }
  pcVar4 = (char *)EA_ArgScript_cArguments_operator(param_1,0);
  pcVar4 = strstr(pcVar4,(char *)&_SubStr_01414598);
  if (pcVar4 != (char *)0x0) {
    FUN_007ecc30(0.003921569,(int *)(*(int *)((int)this + 0xc) + 0x4c));
  }
  return;
}
#undef local_10
#undef local_c

// FUN_007ed670 @ 0x007ed670 (SporeApp(V2).c:602690) [frame, vcall_this]
void FUN_007ed670(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  void *_Src;
  void *_Dst;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  int iVar5;
  float10 fVar6;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = EA_ArgScript_cArguments_MainArguments(param_1,&local_8,0,0x7fffffff);
  iVar5 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar5 + 0x78);
  _Dst = *(void **)(iVar5 + 0x74);
  memcpy(_Dst,_Src,0);
  *(int *)(iVar5 + 0x78) = *(int *)(iVar5 + 0x78) + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar5 = 0;
  if (0 < local_8) {
    do {
      fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(local_4 + iVar5 * 4));
      fStack_c = (float)fVar6;
      iVar2 = *(int *)((int)this + 0xc);
      pfVar3 = *(float **)(iVar2 + 0x78);
      if (pfVar3 < *(float **)(iVar2 + 0x7c)) {
        *(float **)(iVar2 + 0x78) = pfVar3 + 1;
        if (pfVar3 != (float *)0x0) {
          *pfVar3 = fStack_c;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar2 + 0x74),pfVar3,&fStack_c);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_8);
  }
  uVar4 = HasFlag(param_1,"parentScale");
  if ((char)uVar4 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 1;
  }
  return;
}
#undef fStack_c
#undef local_8
#undef local_4

// FUN_007ed740 @ 0x007ed740 (SporeApp(V2).c:602741)
int FUN_007ed740(void *this, int param_1)
{
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  if ((undefined4 *)(param_1 + 0xc) != (undefined4 *)((int)this + 0xc)) {
    FUN_00423650((undefined4 *)((int)this + 0xc),*(void **)(param_1 + 0xc),
                 *(undefined2 **)(param_1 + 0x10));
  }
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  FUN_006f5cd0((void *)((int)this + 0x44),(int *)(param_1 + 0x44));
  FUN_0050d4e0((void *)((int)this + 0x58),(uint *)(param_1 + 0x58));
  FUN_0050d4e0((void *)((int)this + 0x6c),(uint *)(param_1 + 0x6c));
  return (int)this;
}

// FUN_007ed7c0 @ 0x007ed7c0 (SporeApp(V2).c:602765) [code_label, regvars]
undefined4 * FUN_007ed7c0(void *this, int param_1)
{
  extern uint LAB_01217179();
  undefined4 *this_00;
  undefined2 *puVar1;
  void *_Dst;
  void *pvVar2;
  size_t sVar3;
  int iVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01217179;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_01414388;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  this_00 = (undefined4 *)((int)this + 0xc);
  *this_00 = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  pvVar2 = *(void **)(param_1 + 0xc);
  local_4 = 0;
  iVar4 = *(int *)(param_1 + 0x10) - (int)pvVar2 >> 1;
  FUN_00429760(this_00,iVar4 + 1);
  _Dst = (void *)*this_00;
  sVar3 = iVar4 * 2;
  memcpy(_Dst,pvVar2,sVar3);
  puVar1 = (undefined2 *)((int)_Dst + sVar3);
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  FUN_006f50f0((void *)((int)this + 0x44),(int *)(param_1 + 0x44));
  GHIDRA_PART(uchar, local_4, 0) = 2;
  FUN_004aa350((undefined4 *)((int)this + 0x58),
               *(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58) >> 2);
  sVar3 = *(int *)(param_1 + 0x5c) - (int)*(void **)(param_1 + 0x58);
  pvVar2 = memcpy(*(void **)((int)this + 0x58),*(void **)(param_1 + 0x58),sVar3);
  *(void **)((int)this + 0x5c) = (void *)((int)pvVar2 + ((int)sVar3 >> 2) * 4);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
  FUN_004aa350((undefined4 *)((int)this + 0x6c),
               *(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x6c) >> 2);
  sVar3 = *(int *)(param_1 + 0x70) - (int)*(void **)(param_1 + 0x6c);
  pvVar2 = memcpy(*(void **)((int)this + 0x6c),*(void **)(param_1 + 0x6c),sVar3);
  *(void **)((int)this + 0x70) = (void *)((int)pvVar2 + ((int)sVar3 >> 2) * 4);
  ExceptionList = local_c;
  return this;
}

// FUN_007ed920 @ 0x007ed920 (SporeApp(V2).c:602826) [vcall_this]
int * FUN_007ed920(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  piVar2 = param_2;
  FUN_007ed420(param_2,(uint)param_1);
  piVar4 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    iVar3 = 0;
    do {
      (**(code **)(*piVar1 + 0x30))((void *)(piVar1), *piVar2 + iVar3,0xc);
      piVar4 = (int *)((int)piVar4 + 1);
      iVar3 = iVar3 + 0xc;
    } while (piVar4 < param_1);
  }
  return piVar1;
}

// FUN_007edaf0 @ 0x007edaf0 (SporeApp(V2).c:602852) [frame, vcall_this]
void FUN_007edaf0(int *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar1 = param_1;
  FUN_0093a780(param_1,&local_4,1,0);
  iVar2 = param_3;
  *(uint *)(param_3 + 8) = local_4 & 0xf;
  FUN_0093a780(piVar1,(uint *)&param_1,1,0);
  FUN_00429520((undefined4 *)(iVar2 + 0xc),(uint)param_1);
  FUN_0093a700(piVar1,*(undefined2 **)(iVar2 + 0xc),(int)param_1,0);
  FUN_0093a800(piVar1,(uint *)(iVar2 + 0x20),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x28),1,0);
  FUN_0093a800(piVar1,(uint *)(iVar2 + 0x30),1,0);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0x38,8);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x40),1,0);
  FUN_007ed920(piVar1,(int *)(iVar2 + 0x44));
  FUN_007d27d0(piVar1,(int *)(iVar2 + 0x58));
  FUN_007d27d0(piVar1,(int *)(iVar2 + 0x6c));
  return;
}
#undef local_4

// FUN_007edc10 @ 0x007edc10 (SporeApp(V2).c:602881) [code_label]
#undef _DAT_01676494
#undef _DAT_0167649c
#undef _DAT_016764a0
#undef _DAT_016764a8
#undef _DAT_016764ac
#define _DAT_01676494 (*(undefined4 *)GIMG(0x1676494))
#define _DAT_0167649c (*(undefined4 *)GIMG(0x167649c))
#define _DAT_016764a0 (*(undefined4 *)GIMG(0x16764a0))
#define _DAT_016764a8 (*(undefined4 *)GIMG(0x16764a8))
#define _DAT_016764ac (*(undefined4 *)GIMG(0x16764ac))
void FUN_007edc10(void)
{
  extern uint LAB_007ec7d0();
  extern uint LAB_007edbc0();
  _DAT_01676494 = FUN_007ed2e0;
  _DAT_0167649c = &LAB_007edbc0;
  _DAT_016764a0 = &LAB_007ec7d0;
  _DAT_016764a8 = 1;
  _DAT_016764ac = 1;
  return;
}
#undef _DAT_01676494
#undef _DAT_0167649c
#undef _DAT_016764a0
#undef _DAT_016764a8
#undef _DAT_016764ac

// FUN_007edc40 @ 0x007edc40 (SporeApp(V2).c:602894) [vcall_this]
void FUN_007edc40(void *this, int *param_1)
{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
  *(undefined4 *)((int)this + 0x10) = uVar1;
  return;
}

// FUN_007edc90 @ 0x007edc90 (SporeApp(V2).c:602906) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007edc90_ghidra(undefined4 *param_1)
{
  extern uint LAB_012171c3();
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_012171c3;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01414618;
  param_1[1] = &PTR_LAB_01414614;
  local_4 = 1;
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  local_4 = local_4 & 0xffffff00;
  SP_cString_cString(param_1 + 0xc);
  *param_1 = &PTR_FUN_013f21d4;
  param_1[1] = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007edd10 @ 0x007edd10 (SporeApp(V2).c:602932)
void FUN_007edd10(int param_1)
{
  int iVar1;
  ulonglong uVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    iVar1 = *(int *)(param_1 + 0xc);
    *(undefined1 *)(param_1 + 0x14) = 1;
    if ((*(uint *)(iVar1 + 0x20) & *(uint *)(iVar1 + 0x24)) != 0xffffffff) {
      iVar3 = *(int *)(iVar1 + 0x20);
      uVar2 = __aullshr(0x20,*(uint *)(iVar1 + 0x24));
      FUN_006b54b0((void *)(param_1 + 0x30),(uint)uVar2,iVar3);
    }
  }
  return;
}

// FUN_007edd50 @ 0x007edd50 (SporeApp(V2).c:602953)
void FUN_007edd50(int param_1)
{
  if (*(char *)(param_1 + 0x14) != '\0') {
    *(undefined1 *)(param_1 + 0x14) = 0;
    if (-1 < *(int *)(param_1 + 0x18)) {
      FUN_006ee940(*(void **)(param_1 + 0x10),*(int *)(param_1 + 0x18));
      *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
    }
  }
  return;
}

// FUN_007edd80 @ 0x007edd80 (SporeApp(V2).c:602968) [ci_lift, unknown_ret]
undefined4 FUN_007edd80_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(param_1 + 0x44);
  if ((iVar2 == 0) &&
     (iVar2 = *(int *)(param_1 + 0xc),
     (*(uint *)(iVar2 + 0x20) & *(uint *)(iVar2 + 0x24)) != 0xffffffff)) {
    piVar1 = (int *)SP_cString_c_str(param_1 + 0x30);
  }
  else {
    piVar1 = *(int **)(iVar2 + 0xc);
  }
  iVar2 = *(int *)(param_1 + 0xc);
  uVar3 = FUN_006f1770(*(void **)(param_1 + 0x10),piVar1,*(undefined4 *)(iVar2 + 0x30),
                       *(undefined4 *)(iVar2 + 0x34),*(undefined4 *)(iVar2 + 0x28),
                       (int *)(param_1 + 0x18));
  if ((char)uVar3 != '\0') {
    FUN_006e7aa0(*(void **)(param_1 + 0x10),*(int *)(param_1 + 0x18),*(undefined1 *)(param_1 + 0x15)
                );
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007edde0 @ 0x007edde0 (SporeApp(V2).c:602997) [code_label, regvars]
undefined4 * FUN_007edde0(void *this, undefined4 param_1)
{
  extern uint LAB_012171d8();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012171d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0x3f800000;
  *(undefined ***)this = &PTR_FUN_01414618;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01414614;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x15) = 1;
  *(undefined4 *)((int)this + 0x18) = 0xffffffff;
  *(undefined4 *)((int)this + 0x20) = DAT_01639c18;
  *(undefined4 *)((int)this + 0x24) = DAT_01639c1c;
  *(undefined4 *)((int)this + 0x28) = DAT_01639c20;
  local_4 = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  FUN_006b5060((undefined4 *)((int)this + 0x30));
  *(undefined4 *)((int)this + 0x44) = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_007ede90 @ 0x007ede90 (SporeApp(V2).c:603030)
undefined4 * FUN_007ede90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007edc90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007ee060 @ 0x007ee060 (SporeApp(V2).c:603042) [vcall_this]
void FUN_007ee060(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_24;
  
  if ((*(int *)((int)this + 0x18) < 0) && (FUN_007edd80((int)this), *(int *)((int)this + 0x18) < 0))
  {
    (**(code **)(*(int *)this + 0xc))((void *)(this), 1);
    return;
  }
  iVar1 = *(int *)((int)this + 0xc);
  pfVar2 = *(float **)(iVar1 + 0x6c);
  local_24 = *(float *)((int)this + 0x1c);
  if (pfVar2 != *(float **)(iVar1 + 0x70)) {
    iVar3 = (*(int *)(iVar1 + 0x70) - (int)pfVar2 >> 2) + -1;
    if (iVar3 == 0) {
      fVar6 = *pfVar2;
    }
    else {
      fVar7 = (float)iVar3;
      if (iVar3 < 0) {
        fVar7 = fVar7 + 4.2949673e+09;
      }
      fVar7 = fVar7 * *(float *)((int)this + 0x2c);
      iVar3 = (int)fVar7;
      fVar7 = fVar7 - (float)iVar3;
      if (fVar7 <= 0.0) {
        fVar6 = *(float *)(*(int *)(iVar1 + 0x6c) + iVar3 * 4);
      }
      else {
        fVar6 = *(float *)(*(int *)(iVar1 + 0x6c) + iVar3 * 4);
        fVar6 = (*(float *)(*(int *)(iVar1 + 0x6c) + 4 + iVar3 * 4) - fVar6) * fVar7 + fVar6;
      }
    }
    local_24 = fVar6 * local_24;
  }
  if ((*(int *)((int)this + 0x44) == 0) &&
     ((*(uint *)(*(int *)((int)this + 0xc) + 0x20) & *(uint *)(*(int *)((int)this + 0xc) + 0x24)) !=
      0xffffffff)) {
    SP_cString_c_str((int)this + 0x30);
  }
  iVar1 = *(int *)((int)this + 0xc);
  pfVar2 = *(float **)(iVar1 + 0x44);
  fVar7 = 1.0;
  fVar6 = 1.0;
  fVar5 = 1.0;
  fVar8 = 1.0;
  if (pfVar2 != *(float **)(iVar1 + 0x48)) {
    iVar3 = (*(int *)(iVar1 + 0x48) - (int)pfVar2) / 0xc + -1;
    if (iVar3 == 0) {
      fVar7 = *pfVar2;
      fVar6 = pfVar2[1];
      fVar5 = pfVar2[2];
    }
    else {
      fVar5 = (float)iVar3;
      if (iVar3 < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      fVar5 = fVar5 * *(float *)((int)this + 0x2c);
      iVar3 = (int)fVar5;
      fVar5 = fVar5 - (float)iVar3;
      if (fVar5 <= 0.0) {
        fVar7 = *(float *)(*(int *)(iVar1 + 0x44) + iVar3 * 0xc);
        iVar1 = *(int *)(iVar1 + 0x44) + iVar3 * 0xc;
        fVar6 = *(float *)(iVar1 + 4);
        fVar5 = *(float *)(iVar1 + 8);
      }
      else {
        iVar1 = *(int *)(iVar1 + 0x44);
        pfVar2 = (float *)(iVar1 + iVar3 * 0xc);
        fVar7 = *pfVar2 + (*(float *)(iVar1 + 0xc + iVar3 * 0xc) - *(float *)(iVar1 + iVar3 * 0xc))
                          * fVar5;
        fVar6 = pfVar2[1] +
                (*(float *)(iVar1 + 0x10 + iVar3 * 0xc) - *(float *)(iVar1 + 4 + iVar3 * 0xc)) *
                fVar5;
        fVar5 = pfVar2[2] +
                (*(float *)(iVar1 + 0x14 + iVar3 * 0xc) - *(float *)(iVar1 + 8 + iVar3 * 0xc)) *
                fVar5;
      }
    }
  }
  iVar1 = *(int *)((int)this + 0xc);
  pfVar2 = *(float **)(iVar1 + 0x58);
  if (pfVar2 != *(float **)(iVar1 + 0x5c)) {
    iVar3 = (*(int *)(iVar1 + 0x5c) - (int)pfVar2 >> 2) + -1;
    if (iVar3 == 0) {
      fVar8 = *pfVar2;
    }
    else {
      fVar4 = (float)iVar3;
      if (iVar3 < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      fVar4 = fVar4 * *(float *)((int)this + 0x2c);
      iVar3 = (int)fVar4;
      fVar4 = fVar4 - (float)iVar3;
      if (fVar4 <= 0.0) {
        fVar8 = *(float *)(*(int *)(iVar1 + 0x58) + iVar3 * 4);
      }
      else {
        fVar8 = *(float *)(*(int *)(iVar1 + 0x58) + iVar3 * 4);
        fVar8 = (*(float *)(*(int *)(iVar1 + 0x58) + 4 + iVar3 * 4) - fVar8) * fVar4 + fVar8;
      }
    }
  }
  FUN_006e79b0(*(void **)((int)this + 0x10),*(int *)((int)this + 0x18),*(float *)((int)this + 0x20),
               *(undefined4 *)((int)this + 0x24),*(undefined4 *)((int)this + 0x28),local_24,fVar7,
               fVar6,fVar5,fVar8,*(float *)(*(int *)((int)this + 0xc) + 0x38),
               *(float *)(*(int *)((int)this + 0xc) + 0x3c));
  fVar7 = *(float *)(*(int *)((int)this + 0xc) + 0x40) * param_1 + *(float *)((int)this + 0x2c);
  *(float *)((int)this + 0x2c) = fVar7;
  if (1.0 <= fVar7) {
    if ((*(uint *)(*(int *)((int)this + 0xc) + 8) >> 1 & 1) != 0) {
      *(undefined4 *)((int)this + 0x2c) = 0x3f800000;
      return;
    }
    (**(code **)(*(int *)this + 0xc))((void *)(this), 0);
  }
  return;
}

// VolumeEffectSetup @ 0x007ee3e0 (SporeApp(V2).c:603174) [code_label, regvars]
undefined4 * VolumeEffectSetup(undefined4 param_1)
{
  extern uint LAB_0121720a();
  void *this;
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121720a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)DoAllocateBuckets_e68c90(0x48,"Swarm",0);
  local_4 = 0;
  if (this != (void *)0x0) {
    puVar1 = FUN_007edde0(this,param_1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_007ee450 @ 0x007ee450 (SporeApp(V2).c:603202) [code_label]
#undef _DAT_01676498
#undef _DAT_0167649c
#undef _DAT_016764a8
#undef _DAT_016764ac
#define _DAT_01676498 (*(undefined4 *)GIMG(0x1676498))
#define _DAT_0167649c (*(undefined4 *)GIMG(0x167649c))
#define _DAT_016764a8 (*(undefined4 *)GIMG(0x16764a8))
#define _DAT_016764ac (*(undefined4 *)GIMG(0x16764ac))
void FUN_007ee450(void)
{
  extern uint LAB_007edbc0();
  _DAT_01676498 = VolumeEffectSetup;
  _DAT_0167649c = &LAB_007edbc0;
  _DAT_016764a8 = 1;
  _DAT_016764ac = 1;
  return;
}
#undef _DAT_01676498
#undef _DAT_0167649c
#undef _DAT_016764a8
#undef _DAT_016764ac
