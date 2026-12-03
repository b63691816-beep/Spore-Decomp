/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00680390 @ 0x00680390 (SporeApp(V2).c:350806) [ci_lift, regvars, stackref, vcall_this]
void FUN_00680390_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0x00000000;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = param_2;
  piVar2 = param_1;
  param_1 = (int *)(param_1[1] - *param_1 >> 2);
  (**(code **)(*param_2 + 0x38))((void *)(param_2), &param_1,4);
  iVar1 = piVar2[1];
  for (iVar4 = *piVar2; iVar4 != iVar1; iVar4 = iVar4 + 4) {
    FUN_0093aa70(piVar3,(uint *)&stack0x00000000,1,0);
  }
  return;
}

// FUN_006803f0 @ 0x006803f0 (SporeApp(V2).c:350827)
void FUN_006803f0(uint param_1, uint param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0x48) {
    SP_cString_cString((int *)(param_1 + 0x28));
  }
  return;
}

// FUN_00680420 @ 0x00680420 (SporeApp(V2).c:350838) [code_label, regvars]
int * FUN_00680420(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  extern uint LAB_0120f991();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x12) {
    local_4 = 0;
    if ((void *)*param_1 != (void *)0x0) {
      FUN_006800c0((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x48;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_006804a0 @ 0x006804a0 (SporeApp(V2).c:350862)
void FUN_006804a0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x38);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x24);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00680500 @ 0x00680500 (SporeApp(V2).c:350888)
void FUN_00680500(int param_1, int *param_2)
{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  piVar1 = param_2;
  uVar2 = 0;
  uVar3 = 1;
  bVar4 = true;
  do {
    if (bVar4) {
      bVar4 = (*(uint *)(param_1 + (uVar2 >> 5) * 4) & uVar3) != 0;
    }
    else {
      bVar4 = false;
    }
    param_2 = (int *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),bVar4);
    FUN_0093a9a0(piVar1,&param_2,1);
    uVar2 = uVar2 + 1;
    uVar3 = uVar3 << 1 | (uint)((int)uVar3 < 0);
    bVar4 = uVar2 < 0x9a;
  } while ((int)uVar2 < 0x9a);
  return;
}

// FUN_00680560 @ 0x00680560 (SporeApp(V2).c:350918) [vcall_this]
uint * FUN_00680560(int param_1, int *param_2)
{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  piVar1 = param_2;
  uVar3 = 0;
  uVar4 = 1;
  do {
    puVar2 = (uint *)(**(code **)(*piVar1 + 0x30))((void *)(piVar1), &param_2,1);
    if (uVar3 < 0x9a) {
      if ((char)param_2 == '\0') {
        puVar2 = (uint *)(param_1 + (uVar3 >> 5) * 4);
        *puVar2 = *puVar2 & ~uVar4;
      }
      else {
        puVar2 = (uint *)(param_1 + (uVar3 >> 5) * 4);
        *puVar2 = *puVar2 | uVar4;
        puVar2 = (uint *)(param_1 + (uVar3 >> 5) * 4);
      }
    }
    uVar3 = uVar3 + 1;
    uVar4 = uVar4 << 1 | (uint)((int)uVar4 < 0);
  } while ((int)uVar3 < 0x9a);
  return puVar2;
}

// FUN_006805c0 @ 0x006805c0 (SporeApp(V2).c:350950) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_006805c0_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_0120c178();
  undefined4 stack0x00000000;
  undefined4 stack0xffffffa4;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define aiStack_34 GHIDRA_FARR(int, [5], 0x34)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar3 = param_2;
  piVar2 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120c178;
  pvStack_c = ExceptionList;
  param_1 = (int *)((param_1[1] - *param_1) / 0x48);
  ExceptionList = &pvStack_c;
  (**(code **)(*param_2 + 0x38))((void *)(param_2), &param_1,4);
  iVar1 = piVar2[1];
  for (iVar4 = *piVar2; iVar4 != iVar1; iVar4 = iVar4 + 0x48) {
    uStack_40 = *(undefined4 *)(iVar4 + 0x1c);
    uStack_48 = *(undefined4 *)(iVar4 + 0x14);
    uStack_44 = *(undefined4 *)(iVar4 + 0x18);
    uStack_3c = *(undefined4 *)(iVar4 + 0x20);
    uStack_38 = *(undefined4 *)(iVar4 + 0x24);
    FUN_006b56f0(aiStack_34,(int *)(iVar4 + 0x28));
    uStack_20 = *(undefined4 *)(iVar4 + 0x3c);
    uStack_1c = *(undefined4 *)(iVar4 + 0x40);
    uStack_18 = *(undefined4 *)(iVar4 + 0x44);
    pvStack_c = (void *)0x0;
    FUN_00680500((int)&stack0xffffffa4,piVar3);
    FUN_00680500((int)&uStack_48,piVar3);
    FUN_0093aa70(piVar3,(uint *)&stack0x00000000,1,0);
    FUN_0093aa70(piVar3,(uint *)&stack0x00000000,1,0);
    FUN_0093aa70(piVar3,(uint *)&stack0x00000000,1,0);
    pvStack_c = (void *)0xffffffff;
    SP_cString_cString(aiStack_34);
  }
  ExceptionList = pvStack_14;
  return;
}
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef aiStack_34
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef pvStack_14
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_00680730 @ 0x00680730 (SporeApp(V2).c:351005) [code_label, frame, regvars]
void FUN_00680730(uint *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120f188();
  uint uVar1;
  void **ppvVar2;
  uint uVar3;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f188;
  uVar1 = param_1[1];
  uVar3 = *param_1;
  local_4 = 0;
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar2, uVar3 < uVar1; uVar3 = uVar3 + 0x48) {
    SP_cString_cString((int *)(uVar3 + 0x28));
    ppvVar2 = ExceptionList;
  }
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006807a0 @ 0x006807a0 (SporeApp(V2).c:351035)
int FUN_006807a0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x48,&DAT_013ebc58,0);
  }
  FUN_00680420(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00680800 @ 0x00680800 (SporeApp(V2).c:351052)
int FUN_00680800(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x4c);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x38);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x24);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x10);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x60;
    param_3 = param_3 + 0x60;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00680890 @ 0x00680890 (SporeApp(V2).c:351085)
void FUN_00680890(undefined4 *param_1)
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
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  return;
}

// sym_1cSkinBinding @ 0x00680930 (SporeApp(V2).c:351131)
void sym_1cSkinBinding(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xb0);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x9c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x88);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x74);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00680730((uint *)(param_1 + 0x60));
  return;
}

// FUN_006809a0 @ 0x006809a0 (SporeApp(V2).c:351158)
void FUN_006809a0(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[9];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[4];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_1;
  if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_006809f0 @ 0x006809f0 (SporeApp(V2).c:351180) [code_label, regvars]
void FUN_006809f0(int *param_1)
{
  extern uint LAB_0120c028();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c028;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00680730((uint *)(param_1 + 4));
  iVar1 = *param_1;
  if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_00680a50 @ 0x00680a50 (SporeApp(V2).c:351203) [code_label, regvars]
int * FUN_00680a50(void *this, int *param_1)
{
  extern uint LAB_0120f188();
  int iVar1;
  int *piVar2;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  iVar1 = (param_1[1] - *param_1) / 0x48;
  if (iVar1 == 0) {
    iVar3 = 0;
    ExceptionList = &local_c;
  }
  else {
    ExceptionList = &local_c;
    iVar3 = DoAllocateBuckets_e68c90(iVar1 * 0x48,&DAT_013ebc58,0);
  }
  *(int *)this = iVar3;
  *(int *)((int)this + 4) = iVar3;
  *(int *)((int)this + 8) = iVar3 + iVar1 * 0x48;
  local_4 = 0;
  FUN_00680420((int *)&param_1,(undefined4 *)*piVar2,(undefined4 *)piVar2[1],iVar3);
  *(int **)((int)this + 4) = param_1;
  ExceptionList = local_c;
  return this;
}

// FUN_00680b10 @ 0x00680b10 (SporeApp(V2).c:351238)
void FUN_00680b10(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 4);
  if ((1 < *(int *)(param_1 + 0xc) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00680b60 @ 0x00680b60 (SporeApp(V2).c:351260)
void FUN_00680b60(int param_1)
{
  FUN_006809f0((int *)(param_1 + 4));
  return;
}

// FUN_00680b70 @ 0x00680b70 (SporeApp(V2).c:351269)
void FUN_00680b70(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x60) {
    iVar1 = *(int *)(param_1 + 0x4c);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x38);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x24);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x10);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// do_move_commit_ec3910 @ 0x00680bf0 (SporeApp(V2).c:351297)
int do_move_commit_ec3910(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    sym_1cSkinBinding(param_1);
    param_1 = param_1 + 0xc4;
    param_3 = param_3 + 0xc4;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00680c30 @ 0x00680c30 (SporeApp(V2).c:351313) [code_label, regvars]
undefined4 * FUN_00680c30(void *this, undefined4 *param_1)
{
  extern uint LAB_0120c028();
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c028;
  local_c = ExceptionList;
  ExceptionList = &local_c;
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
  local_4 = 0;
  FUN_00680a50((void *)((int)this + 0x10),param_1 + 4);
  ExceptionList = local_c;
  return this;
}

// FUN_00680cc0 @ 0x00680cc0 (SporeApp(V2).c:351349) [code_label, regvars]
void FUN_00680cc0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_01219c95();
  undefined4 *puVar1;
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
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x12;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = &local_c;
      FUN_006800c0(puVar1,puVar1 + -0x12);
    }
    local_4 = 0xffffffff;
    FUN_00680300((int)param_1,*(int *)((int)this + 4) + -0x48,*(int *)((int)this + 4));
    FUN_00680130(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x48;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)puVar1 - *(int *)this) / 0x48;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_00680db4;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 0x48,&DAT_013ebc58,0);
LAB_00680db4: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_006801a0(puVar1,param_1,local_18);
  FUN_00680230((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    FUN_006800c0(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = FUN_006801a0(param_1,puVar1,(void *)((int)this_00 + 0x48));
  FUN_00680230((int)param_1,(int)puVar1,(int)this_00 + 0x48);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = pvVar3;
  *(void **)this = local_18;
  *(void **)((int)this + 8) = (void *)((int)local_18 + local_14 * 0x48);
  ExceptionList = local_c;
  return;
}

// FUN_00680e70 @ 0x00680e70 (SporeApp(V2).c:351422)
uint * FUN_00680e70(void *this, uint *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  puVar5 = param_1;
  if (param_1 != this) {
    puVar7 = (undefined4 *)*param_1;
    uVar3 = (int)(param_1[1] - (int)puVar7) / 0x48;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x48) < uVar3) {
      iVar6 = FUN_006807a0(uVar3,puVar7,(undefined4 *)param_1[1]);
      FUN_006803f0(*(uint *)this,*(uint *)((int)this + 4));
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(uint *)((int)this + 8) = iVar6 + uVar3 * 0x48;
      *(int *)this = iVar6;
      *(uint *)((int)this + 4) = iVar6 + uVar3 * 0x48;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0x48;
    if (uVar4 < uVar3) {
      FUN_00680270(puVar7,puVar7 + uVar4 * 0x12,puVar1);
      param_1 = (uint *)puVar5[1];
      FUN_00680420((int *)&param_1,
                   (undefined4 *)
                   (*puVar5 + ((*(int *)((int)this + 4) - *(int *)this) / 0x48) * 0x48),param_1,
                   *(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x48;
      return this;
    }
    puVar7 = FUN_00680270(puVar7,(undefined4 *)param_1[1],puVar1);
    FUN_006803f0((uint)puVar7,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x48;
  }
  return this;
}

// FUN_00680fc0 @ 0x00680fc0 (SporeApp(V2).c:351470) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00680fc0_ghidra(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_0120c1a0();
  undefined4 stack0x00000000;
  undefined4 stack0xffffffc0;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define auStack_28 GHIDRA_FARR(uint, [5], 0x28)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar2 = param_2;
  iVar1 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120c1a0;
  pvStack_c = ExceptionList;
  param_1 = *(int *)(param_1 + 0x14);
  ExceptionList = &pvStack_c;
  (**(code **)(*param_2 + 0x38))((void *)(param_2), &param_1,4);
  for (piVar3 = *(int **)(iVar1 + 8); piVar3 != (int *)(iVar1 + 4); piVar3 = eastl_RBTreeIncrement(piVar3)) {
    FUN_00680c30(&iStack_38,piVar3 + 5);
    pvStack_c = (void *)0x0;
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), &stack0x00000000,4);
    iVar4 = iStack_34 - iStack_38;
    FUN_0093aa70(piVar2,(uint *)&stack0xffffffc0,1,0);
    if (iVar4 != 0) {
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2), iStack_38,iVar4);
    }
    FUN_006805c0((int *)auStack_28,piVar2);
    pvStack_c = (void *)0x1;
    FUN_00680730(auStack_28);
    pvStack_c = (void *)0xffffffff;
    if ((1 < iStack_30 - iStack_38) && (iStack_38 != 0)) {
      FUN_00f47380(iStack_38);
    }
  }
  ExceptionList = pvStack_14;
  return;
}
#undef iStack_38
#undef iStack_34
#undef iStack_30
#undef auStack_28
#undef pvStack_14
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_006810e0 @ 0x006810e0 (SporeApp(V2).c:351517) [code_label, regvars]
void FUN_006810e0(void *this, undefined4 *param_1)
{
  extern uint LAB_0120f721();
  undefined4 *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(undefined4 **)((int)this + 4);
  if (this_00 < *(undefined4 **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(undefined4 **)((int)this + 4) = this_00 + 0x12;
    local_4 = 0;
    if (this_00 != (undefined4 *)0x0) {
      FUN_006800c0(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_00680cc0(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_00681160 @ 0x00681160 (SporeApp(V2).c:351549) [code_label, frame, regvars]
void FUN_00681160(uint *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120f188();
  uint uVar1;
  void **ppvVar2;
  uint uVar3;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f188;
  uVar1 = param_1[1];
  uVar3 = *param_1;
  local_4 = 0;
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar2, uVar3 < uVar1; uVar3 = uVar3 + 0xc4) {
    sym_1cSkinBinding(uVar3);
    ppvVar2 = ExceptionList;
  }
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006811d0 @ 0x006811d0 (SporeApp(V2).c:351579) [code_label, regvars]
int FUN_006811d0(undefined4 *param_1)
{
  extern uint LAB_0120c9f4();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c9f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = DoAllocateBuckets_e68c90(0x38,&DAT_013ebc58,0);
  local_4 = 0;
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    FUN_00680c30((void *)(iVar1 + 0x14),param_1 + 1);
  }
  ExceptionList = local_c;
  return iVar1;
}

// FUN_00681250 @ 0x00681250 (SporeApp(V2).c:351603) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00681250_ghidra(undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000000;
  uint *puVar1;
  uint uVar2;
  uint unaff_EDI;
  uint unaff_retaddr;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  (**(code **)(*param_2 + 0x30))((void *)(param_2), &local_4,4);
  uVar2 = 0;
  if (unaff_EDI != 0) {
    do {
      FUN_0093a780(param_2,(uint *)&stack0x00000000,1,0);
      puVar1 = *(uint **)((int)local_4 + 4);
      if (puVar1 < *(uint **)((int)local_4 + 8)) {
        *(uint **)((int)local_4 + 4) = puVar1 + 1;
        if (puVar1 != (uint *)0x0) {
          *puVar1 = unaff_retaddr;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30(local_4,puVar1,(undefined4 *)&stack0x00000000);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < unaff_EDI);
  }
  return;
}
#undef local_4

// FUN_006812c0 @ 0x006812c0 (SporeApp(V2).c:351635) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_006812c0_ghidra(undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_0120c178();
  undefined4 stack0x00000000;
  undefined4 stack0xffffff9c;
  uint unaff_EBX;
  int unaff_EBP;
  uint uVar1;
  uint unaff_retaddr;
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define aiStack_34 GHIDRA_FARR(int, [5], 0x34)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  pvStack_4 = (void *)0xffffffff;
  puStack_8 = &LAB_0120c178;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  (**(code **)(*param_2 + 0x30))((void *)(param_2), &local_58,4);
  uVar1 = 0;
  if (unaff_EBX != 0) {
    do {
      uStack_5c = 0;
      local_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      FUN_006b5060(aiStack_34);
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      pvStack_c = (void *)0x0;
      FUN_00680560((int)&uStack_5c,param_2);
      FUN_00680560((int)&uStack_48,param_2);
      FUN_0093a780(param_2,(uint *)&stack0xffffff9c,1,0);
      FUN_0093a780(param_2,(uint *)&stack0x00000000,1,0);
      FUN_006b54b0(aiStack_34,unaff_retaddr,unaff_EBP);
      FUN_0093a780(param_2,&uStack_18,1,0);
      FUN_006810e0(pvStack_4,&uStack_5c);
      pvStack_c = (void *)0xffffffff;
      SP_cString_cString(aiStack_34);
      uVar1 = uVar1 + 1;
    } while (uVar1 < unaff_EBX);
  }
  ExceptionList = pvStack_14;
  return;
}
#undef uStack_5c
#undef local_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef aiStack_34
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef pvStack_14
#undef pvStack_c
#undef puStack_8
#undef pvStack_4

// FUN_00681400 @ 0x00681400 (SporeApp(V2).c:351702) [code_label, regvars]
void FUN_00681400(int *param_1)
{
  extern uint LAB_0120c2d3();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_0120c2d3;
  local_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_00681160((uint *)(param_1 + 0xf));
  local_4 = local_4 & 0xffffff00;
  FUN_00680730((uint *)(param_1 + 10));
  iVar1 = *param_1;
  if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_00681470 @ 0x00681470 (SporeApp(V2).c:351727)
void FUN_00681470(int param_1)
{
  FUN_00681400((int *)(param_1 + 4));
  return;
}

// FUN_00681480 @ 0x00681480 (SporeApp(V2).c:351736)
void FUN_00681480(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00681480((undefined4 *)*param_1);
    iVar1 = param_1[0xe];
    puVar2 = (undefined4 *)param_1[1];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = param_1[9];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = param_1[5];
    if ((1 < param_1[7] - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar2;
  }
  return;
}

// FUN_00681500 @ 0x00681500 (SporeApp(V2).c:351765) [code_label, frame, regvars]
void FUN_00681500(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120c0f8();
  undefined4 *puVar1;
  int iVar2;
  void **ppvVar3;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c0f8;
  ppvVar3 = &local_c;
  local_c = ExceptionList;
  while (ExceptionList = ppvVar3, param_1 != (undefined4 *)0x0) {
    FUN_00681500((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    local_4 = 0;
    FUN_00680730(param_1 + 9);
    iVar2 = param_1[5];
    local_4 = 0xffffffff;
    if ((1 < param_1[7] - iVar2) && (iVar2 != 0)) {
      FUN_00f47380(iVar2);
    }
    FUN_00f47380((int)param_1);
    ppvVar3 = ExceptionList;
    param_1 = puVar1;
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00681590 @ 0x00681590 (SporeApp(V2).c:351799)
void FUN_00681590(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((int)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)FUN_006811d0(param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_006815f0 @ 0x006815f0 (SporeApp(V2).c:351822) [ci_lift, unknown_ret]
undefined4 FUN_006815f0_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar2 = true;
  piVar5 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar5 = piVar3;
      bVar2 = *param_2 < piVar5[4];
      if (bVar2) {
        piVar3 = (int *)piVar5[1];
      }
      else {
        piVar3 = (int *)*piVar5;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar5;
  if (bVar2) {
    if (piVar5 == *(int **)((int)this + 8)) {
      if ((piVar5 == piVar1) || (local_4 = 1, *param_2 < piVar5[4])) {
        local_4 = 0;
      }
      piVar3 = (int *)FUN_006811d0(param_2);
      eastl_RBTreeInsert(piVar3,piVar5,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar3;
      *(undefined1 *)(param_1 + 1) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
    piVar3 = eastl_RBTreeDecrement(piVar5);
  }
  if (piVar3[4] < *param_2) {
    if ((piVar5 == piVar1) || (*param_2 < piVar5[4])) {
      iVar4 = 0;
    }
    else {
      iVar4 = 1;
    }
    piVar3 = (int *)FUN_006811d0(param_2);
    eastl_RBTreeInsert(piVar3,piVar5,piVar1,iVar4);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = piVar3;
  *(undefined1 *)(param_1 + 1) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00681700 @ 0x00681700 (SporeApp(V2).c:351884) [code_label, regvars]
undefined4 * FUN_00681700(void *this, undefined4 *param_1)
{
  extern uint LAB_0120c1c3();
  int iVar1;
  void *_Dst;
  size_t sVar2;
  void *pvVar3;
  undefined1 *puVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c1c3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  pvVar3 = (void *)*param_1;
  sVar2 = iVar1 - (int)pvVar3;
  FUN_00475ab0(this,sVar2 + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,pvVar3,sVar2);
  puVar4 = (undefined1 *)((int)_Dst + (iVar1 - (int)pvVar3));
  *(undefined1 **)((int)this + 4) = puVar4;
  *puVar4 = 0;
  local_4 = 0;
  FUN_004aa350((undefined4 *)((int)this + 0x10),(int)(param_1[5] - param_1[4]) >> 2);
  sVar2 = param_1[5] - (int)param_1[4];
  pvVar3 = memcpy(*(void **)((int)this + 0x10),(void *)param_1[4],sVar2);
  *(void **)((int)this + 0x14) = (void *)((int)pvVar3 + ((int)sVar2 >> 2) * 4);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_004aa350((undefined4 *)((int)this + 0x24),(int)(param_1[10] - param_1[9]) >> 2);
  sVar2 = param_1[10] - (int)param_1[9];
  pvVar3 = memcpy(*(void **)((int)this + 0x24),(void *)param_1[9],sVar2);
  *(void **)((int)this + 0x28) = (void *)((int)pvVar3 + ((int)sVar2 >> 2) * 4);
  ExceptionList = local_c;
  return this;
}

// FUN_00681800 @ 0x00681800 (SporeApp(V2).c:351928) [code_label, regvars]
undefined4 * FUN_00681800(void *this, undefined4 *param_1)
{
  extern uint LAB_0120c202();
  void *pvVar1;
  size_t sVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c202;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  FUN_00680a50((void *)((int)this + 0x60),param_1 + 0x18);
  local_4 = 0;
  FUN_004aa350((undefined4 *)((int)this + 0x74),(int)(param_1[0x1e] - param_1[0x1d]) >> 2);
  sVar2 = param_1[0x1e] - (int)param_1[0x1d];
  pvVar1 = memcpy(*(void **)((int)this + 0x74),(void *)param_1[0x1d],sVar2);
  *(void **)((int)this + 0x78) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  FUN_004aa350((undefined4 *)((int)this + 0x88),(int)(param_1[0x23] - param_1[0x22]) >> 2);
  sVar2 = param_1[0x23] - (int)param_1[0x22];
  pvVar1 = memcpy(*(void **)((int)this + 0x88),(void *)param_1[0x22],sVar2);
  *(void **)((int)this + 0x8c) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  GHIDRA_PART(uchar, local_4, 0) = 2;
  FUN_004aa350((undefined4 *)((int)this + 0x9c),(int)(param_1[0x28] - param_1[0x27]) >> 2);
  sVar2 = param_1[0x28] - (int)param_1[0x27];
  pvVar1 = memcpy(*(void **)((int)this + 0x9c),(void *)param_1[0x27],sVar2);
  *(void **)((int)this + 0xa0) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
  FUN_004aa350((undefined4 *)((int)this + 0xb0),(int)(param_1[0x2d] - param_1[0x2c]) >> 2);
  sVar2 = param_1[0x2d] - (int)param_1[0x2c];
  pvVar1 = memcpy(*(void **)((int)this + 0xb0),(void *)param_1[0x2c],sVar2);
  *(void **)((int)this + 0xb4) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  ExceptionList = local_c;
  return this;
}

// FUN_00681a10 @ 0x00681a10 (SporeApp(V2).c:351992) [code_label, regvars]
undefined4 * FUN_00681a10(void *this, undefined4 *param_1)
{
  extern uint LAB_0120c231();
  void *pvVar1;
  size_t sVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c231;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  FUN_004aa350((undefined4 *)((int)this + 0x10),(int)(param_1[5] - param_1[4]) >> 2);
  sVar2 = param_1[5] - (int)param_1[4];
  pvVar1 = memcpy(*(void **)((int)this + 0x10),(void *)param_1[4],sVar2);
  *(void **)((int)this + 0x14) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  local_4 = 0;
  FUN_004aa350((undefined4 *)((int)this + 0x24),(int)(param_1[10] - param_1[9]) >> 2);
  sVar2 = param_1[10] - (int)param_1[9];
  pvVar1 = memcpy(*(void **)((int)this + 0x24),(void *)param_1[9],sVar2);
  *(void **)((int)this + 0x28) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  FUN_004aa350((undefined4 *)((int)this + 0x38),(int)(param_1[0xf] - param_1[0xe]) >> 2);
  sVar2 = param_1[0xf] - (int)param_1[0xe];
  pvVar1 = memcpy(*(void **)((int)this + 0x38),(void *)param_1[0xe],sVar2);
  *(void **)((int)this + 0x3c) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  FUN_004aa350((undefined4 *)((int)this + 0x4c),(int)(param_1[0x14] - param_1[0x13]) >> 2);
  sVar2 = param_1[0x14] - (int)param_1[0x13];
  pvVar1 = memcpy(*(void **)((int)this + 0x4c),(void *)param_1[0x13],sVar2);
  *(void **)((int)this + 0x50) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  ExceptionList = local_c;
  return this;
}

// FUN_00681b50 @ 0x00681b50 (SporeApp(V2).c:352034)
undefined4 * FUN_00681b50(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  FUN_00680e70((void *)((int)this + 0x60),param_1 + 0x18);
  FUN_0050d4e0((void *)((int)this + 0x74),param_1 + 0x1d);
  FUN_0050d4e0((void *)((int)this + 0x88),param_1 + 0x22);
  FUN_0050d4e0((void *)((int)this + 0x9c),param_1 + 0x27);
  FUN_0050d4e0((void *)((int)this + 0xb0),param_1 + 0x2c);
  return this;
}

// FUN_00681c40 @ 0x00681c40 (SporeApp(V2).c:352071)
undefined4 * FUN_00681c40(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  FUN_0050d4e0((void *)((int)this + 0x10),param_1 + 4);
  FUN_0050d4e0((void *)((int)this + 0x24),param_1 + 9);
  FUN_0050d4e0((void *)((int)this + 0x38),param_1 + 0xe);
  FUN_0050d4e0((void *)((int)this + 0x4c),param_1 + 0x13);
  return this;
}

// FUN_00681ca0 @ 0x00681ca0 (SporeApp(V2).c:352087) [code_label, regvars]
int * FUN_00681ca0(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  extern uint LAB_0120f991();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x31) {
    local_4 = 0;
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00681800((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0xc4;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_00681d20 @ 0x00681d20 (SporeApp(V2).c:352111) [code_label, frame, regvars]
void * FUN_00681d20(undefined4 *param_1, undefined4 *param_2, void *param_3)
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
      FUN_00681800(param_3,param_1);
    }
    param_1 = param_1 + 0x31;
    param_3 = (void *)((int)param_3 + 0xc4);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00681db0 @ 0x00681db0 (SporeApp(V2).c:352141) [code_label, frame, regvars]
void * FUN_00681db0(undefined4 *param_1, undefined4 *param_2, void *param_3)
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
      FUN_00681a10(param_3,param_1);
    }
    param_1 = param_1 + 0x18;
    param_3 = (void *)((int)param_3 + 0x60);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00681e40 @ 0x00681e40 (SporeApp(V2).c:352171)
void * FUN_00681e40(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x31;
    param_3 = (void *)((int)param_3 + -0xc4);
    FUN_00681b50(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00681e80 @ 0x00681e80 (SporeApp(V2).c:352187)
undefined4 * FUN_00681e80(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x60;
    puVar2 = param_3 + -0x18;
    *puVar2 = *(undefined4 *)(param_2 + -0x60);
    param_3[-0x17] = *(undefined4 *)(param_2 + -0x5c);
    param_3[-0x16] = *(undefined4 *)(param_2 + -0x58);
    param_3[-0x15] = *(undefined4 *)(param_2 + -0x54);
    FUN_0050d4e0(param_3 + -0x14,(uint *)(param_2 + -0x50));
    FUN_0050d4e0(param_3 + -0xf,(uint *)(param_2 + -0x3c));
    FUN_0050d4e0(param_3 + -10,(uint *)(param_2 + -0x28));
    FUN_0050d4e0(param_3 + -5,(uint *)(param_2 + -0x14));
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_00681f00 @ 0x00681f00 (SporeApp(V2).c:352215)
void FUN_00681f00(int param_1)
{
  FUN_00681500(*(undefined4 **)(param_1 + 0xc));
  return;
}

// FUN_00681f10 @ 0x00681f10 (SporeApp(V2).c:352224) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00681f10_ghidra(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_0120c248();
  undefined4 stack0x00000000;
  undefined4 stack0xffffffac;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define aiStack_3c GHIDRA_FARR(int, [5], 0x3c)
#define aiStack_28 GHIDRA_FARR(int, [5], 0x28)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar2 = param_2;
  iVar1 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120c248;
  pvStack_c = ExceptionList;
  param_1 = *(int *)(param_1 + 0x14);
  ExceptionList = &pvStack_c;
  (**(code **)(*param_2 + 0x38))((void *)(param_2), &param_1,4);
  for (piVar3 = *(int **)(iVar1 + 8); piVar3 != (int *)(iVar1 + 4); piVar3 = eastl_RBTreeIncrement(piVar3)) {
    FUN_00681700(&iStack_4c,piVar3 + 5);
    pvStack_c = (void *)0x0;
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), &stack0x00000000,4);
    iVar4 = iStack_48 - iStack_4c;
    FUN_0093aa70(piVar2,(uint *)&stack0xffffffac,1,0);
    if (iVar4 != 0) {
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2), iStack_4c,iVar4);
    }
    FUN_00680390(aiStack_3c,piVar2);
    FUN_00680390(aiStack_28,piVar2);
    pvStack_c = (void *)0xffffffff;
    if ((aiStack_28[0] != 0) && (*(int *)(aiStack_28[0] + -4) != 0)) {
      FUN_00f47380(aiStack_28[0]);
    }
    if ((aiStack_3c[0] != 0) && (*(int *)(aiStack_3c[0] + -4) != 0)) {
      FUN_00f47380(aiStack_3c[0]);
    }
    if ((1 < iStack_44 - iStack_4c) && (iStack_4c != 0)) {
      FUN_00f47380(iStack_4c);
    }
  }
  ExceptionList = pvStack_14;
  return;
}
#undef iStack_4c
#undef iStack_48
#undef iStack_44
#undef aiStack_3c
#undef aiStack_28
#undef pvStack_14
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_00682060 @ 0x00682060 (SporeApp(V2).c:352277) [code_label, regvars]
void FUN_00682060(int *param_1)
{
  extern uint LAB_0120c028();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c028;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00681480((undefined4 *)param_1[7]);
  iVar1 = *param_1;
  if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_006820c0 @ 0x006820c0 (SporeApp(V2).c:352300) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_006820c0_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x110);
  extern uint LAB_0120c26b();
  undefined4 stack0xfffffee4;
  undefined4 stack0xfffffeec;
  undefined4 stack0xffffff00;
  undefined4 stack0xffffff04;
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
#define piStack_10c GHIDRA_FVAR(int *, 0x10c)
#define uStack_108 GHIDRA_FVAR(uint, 0x108)
  uint uVar7;
#define auStack_d8 GHIDRA_FARR(undefined1, [4], 0xd8)
#define local_d4 GHIDRA_FARR(int, [4], 0xd4)
#define auStack_c4 GHIDRA_FARR(undefined1, [20], 0xc4)
#define auStack_b0 GHIDRA_FARR(undefined1, [20], 0xb0)
#define auStack_9c GHIDRA_FARR(undefined1, [16], 0x9c)
#define uStack_8c GHIDRA_FVAR(uint, 0x8c)
#define aiStack_80 GHIDRA_FARR(int, [2], 0x80)
#define auStack_78 GHIDRA_FARR(uint, [4], 0x78)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define iStack_60 GHIDRA_FVAR(int, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120c26b;
  pvStack_c = ExceptionList;
  local_d4[0] = (param_1[1] - *param_1) / 0xc4;
  uStack_108 = 4;
  piStack_10c = local_d4;
  ExceptionList = &pvStack_c;
  (**(code **)(*param_2 + 0x38))((void *)(param_2));
  puVar1 = (undefined4 *)param_1[1];
  for (puVar2 = (undefined4 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 0x31) {
    FUN_00681800(auStack_d8,puVar2);
    uVar3 = 0;
    pvStack_c = (void *)0x0;
    FUN_00680500((int)auStack_d8,param_2);
    FUN_00680500((int)auStack_c4,param_2);
    FUN_00680500((int)auStack_b0,param_2);
    FUN_00680500((int)auStack_9c,param_2);
    uVar6 = 4;
    (**(code **)(*param_2 + 0x38))((void *)(param_2));
    FUN_0093aa70(param_2,(uint *)&stack0xffffff04,1,0);
    FUN_0093aa70(param_2,(uint *)&stack0xffffff04,1,0);
    uVar7 = uStack_8c;
    FUN_0093aa70(param_2,(uint *)&stack0xffffff04,1,0);
    FUN_006805c0(aiStack_80,param_2);
    puVar5 = &stack0xffffff00;
    (**(code **)(*param_2 + 0x38))((void *)(param_2));
    if (uStack_108 != 0) {
      do {
        (**(code **)(*param_2 + 0x38))((void *)(param_2), &stack0xffffff00,4);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uStack_108);
    }
    uStack_108 = iStack_5c - iStack_60 >> 2;
    (**(code **)(*param_2 + 0x38))((void *)(param_2), &uStack_108,4);
    uVar3 = 0;
    if (uVar6 != 0) {
      do {
        uVar7 = *(uint *)(iStack_68 + uVar3 * 4);
        (**(code **)(*param_2 + 0x38))((void *)(param_2), &stack0xffffff04,4);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar6);
    }
    (**(code **)(*param_2 + 0x38))((void *)(param_2), &stack0xfffffeec,4);
    puVar4 = (undefined1 *)0x0;
    if (puVar5 != (undefined1 *)0x0) {
      do {
        piStack_10c = *(int **)(iStack_5c + (int)puVar4 * 4);
        (**(code **)(*param_2 + 0x38))((void *)(param_2), &piStack_10c,4);
        puVar4 = puVar4 + 1;
      } while (puVar4 < puVar5);
    }
    (**(code **)(*param_2 + 0x38))((void *)(param_2), &stack0xfffffee4,4);
    uVar3 = 0;
    if (uVar7 != 0) {
      do {
        (**(code **)(*param_2 + 0x38))((void *)(param_2));
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar7);
    }
    pvStack_c = (void *)0xffffffff;
    if ((iStack_28 != 0) && (*(int *)(iStack_28 + -4) != 0)) {
      FUN_00f47380(iStack_28);
    }
    if ((iStack_3c != 0) && (*(int *)(iStack_3c + -4) != 0)) {
      FUN_00f47380(iStack_3c);
    }
    if ((iStack_50 != 0) && (*(int *)(iStack_50 + -4) != 0)) {
      FUN_00f47380(iStack_50);
    }
    if ((iStack_64 != 0) && (*(int *)(iStack_64 + -4) != 0)) {
      FUN_00f47380(iStack_64);
    }
    FUN_00680730(auStack_78);
  }
  ExceptionList = pvStack_14;
  return;
}
#undef piStack_10c
#undef uStack_108
#undef auStack_d8
#undef local_d4
#undef auStack_c4
#undef auStack_b0
#undef auStack_9c
#undef uStack_8c
#undef aiStack_80
#undef auStack_78
#undef iStack_68
#undef iStack_64
#undef iStack_60
#undef iStack_5c
#undef iStack_50
#undef iStack_3c
#undef iStack_28
#undef pvStack_14
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_006823f0 @ 0x006823f0 (SporeApp(V2).c:352412) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_006823f0_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0xa8);
  extern uint LAB_0120c288();
  uint unaff_EBX;
  undefined4 *puVar1;
  uint uVar2;
#define puStack_a8 GHIDRA_FVAR(undefined1 *, 0xa8)
#define iStack_a4 GHIDRA_FVAR(int, 0xa4)
#define piStack_a0 GHIDRA_FVAR(int *, 0xa0)
#define iStack_84 GHIDRA_FVAR(int, 0x84)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define puStack_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define auStack_74 GHIDRA_FARR(undefined4, [4], 0x74)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120c288;
  pvStack_c = ExceptionList;
  local_7c = (param_1[1] - *param_1) / 0x60;
  ExceptionList = &pvStack_c;
  (**(code **)(*param_2 + 0x38))((void *)(param_2));
  puVar1 = (undefined4 *)*param_1;
  puStack_78 = (undefined4 *)param_1[1];
  if (puVar1 != puStack_78) {
    do {
      piStack_a0 = (int *)0x68245e;
      FUN_00681a10(auStack_74,puVar1);
      piStack_a0 = auStack_74;
      pvStack_c = (void *)0x0;
      iStack_a4 = 0x682479;
      (**(code **)(*param_2 + 0x38))((void *)(param_2));
      iStack_a4 = 4;
      puStack_a8 = (undefined1 *)auStack_74;
      (**(code **)(*param_2 + 0x38))((void *)(param_2));
      (**(code **)(*param_2 + 0x38))((void *)(param_2), &puStack_78);
      iStack_a4 = (int)puStack_78 - local_7c >> 2;
      (**(code **)(*param_2 + 0x38))((void *)(param_2), &iStack_a4,4);
      uVar2 = 0;
      do {
        piStack_a0 = *(int **)(iStack_84 + uVar2 * 4);
        (**(code **)(*param_2 + 0x38))((void *)(param_2), &piStack_a0,4);
        uVar2 = uVar2 + 1;
      } while (uVar2 < 4);
      puStack_a8 = (undefined1 *)(iStack_58 - iStack_5c >> 2);
      (**(code **)(*param_2 + 0x38))((void *)(param_2), &puStack_a8,4);
      uVar2 = 0;
      if (unaff_EBX != 0) {
        do {
          local_7c = *(int *)(iStack_3c + uVar2 * 4);
          piStack_a0 = &local_7c;
          iStack_a4 = 0x68252b;
          (**(code **)(*param_2 + 0x38))((void *)(param_2));
          uVar2 = uVar2 + 1;
        } while (uVar2 < unaff_EBX);
      }
      pvStack_c = (void *)0xffffffff;
      if ((iStack_28 != 0) && (*(int *)(iStack_28 + -4) != 0)) {
        piStack_a0 = (int *)0x682551;
        FUN_00f47380(iStack_28);
      }
      if ((iStack_3c != 0) && (*(int *)(iStack_3c + -4) != 0)) {
        piStack_a0 = (int *)0x682568;
        FUN_00f47380(iStack_3c);
      }
      if ((iStack_50 != 0) && (*(int *)(iStack_50 + -4) != 0)) {
        piStack_a0 = (int *)0x68257f;
        FUN_00f47380(iStack_50);
      }
      if ((iStack_64 != 0) && (*(int *)(iStack_64 + -4) != 0)) {
        piStack_a0 = (int *)0x682596;
        FUN_00f47380(iStack_64);
      }
      puVar1 = puVar1 + 0x18;
    } while (puVar1 != puStack_78);
  }
  ExceptionList = pvStack_14;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef puStack_a8
#undef iStack_a4
#undef piStack_a0
#undef iStack_84
#undef local_7c
#undef puStack_78
#undef auStack_74
#undef iStack_64
#undef iStack_5c
#undef iStack_58
#undef iStack_50
#undef iStack_3c
#undef iStack_28
#undef pvStack_14
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_006825c0 @ 0x006825c0 (SporeApp(V2).c:352502)
void FUN_006825c0(int param_1)
{
  FUN_00682060((int *)(param_1 + 4));
  return;
}

// FUN_006825d0 @ 0x006825d0 (SporeApp(V2).c:352511) [ci_lift, frame]
undefined4 * FUN_006825d0_ghidra(void *this, undefined4 *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar4 = param_3;
  piVar3 = *(int **)((int)this + 4);
  piVar1 = (int *)((int)this + 4);
  if ((param_2 == piVar3) || (param_2 == piVar1)) {
    if ((*(int *)((int)this + 0x14) == 0) || (iVar2 = *param_3, iVar2 <= piVar3[4]))
    goto LAB_00682694;
    if ((piVar3 == piVar1) || (param_3 = (int *)&DAT_00000001, iVar2 < piVar3[4])) {
      param_3 = (int *)0x0;
    }
    piVar4 = (int *)FUN_006811d0(piVar4);
  }
  else {
    piVar3 = eastl_RBTreeIncrement(param_2);
    if ((*param_3 <= param_2[4]) || (piVar3[4] <= *param_3)) {
LAB_00682694: ;
      FUN_006815f0(this,local_8,param_3);
      *param_1 = local_8[0];
      return param_1;
    }
    if (*param_2 == 0) {
      FUN_00681590(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
    piVar4 = (int *)FUN_006811d0(param_3);
    param_3 = (int *)0x0;
  }
  eastl_RBTreeInsert(piVar4,piVar3,piVar1,(int)param_3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar4;
  return param_1;
}
#undef local_8

// FUN_006826c0 @ 0x006826c0 (SporeApp(V2).c:352554) [code_label, regvars]
int FUN_006826c0(undefined4 *param_1)
{
  extern uint LAB_0120c9f4();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c9f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = DoAllocateBuckets_e68c90(0x4c,&DAT_013ebc58,0);
  local_4 = 0;
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    FUN_00681700((void *)(iVar1 + 0x14),param_1 + 1);
  }
  ExceptionList = local_c;
  return iVar1;
}

// FUN_00682740 @ 0x00682740 (SporeApp(V2).c:352578) [code_label, regvars]
int * FUN_00682740(void *this, int *param_1)
{
  extern uint LAB_0120f188();
  int iVar1;
  int *piVar2;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  iVar1 = (param_1[1] - *param_1) / 0xc4;
  if (iVar1 == 0) {
    iVar3 = 0;
    ExceptionList = &local_c;
  }
  else {
    ExceptionList = &local_c;
    iVar3 = DoAllocateBuckets_e68c90(iVar1 * 0xc4,&DAT_013ebc58,0);
  }
  *(int *)this = iVar3;
  *(int *)((int)this + 4) = iVar3;
  *(int *)((int)this + 8) = iVar1 * 0xc4 + iVar3;
  local_4 = 0;
  FUN_00681ca0((int *)&param_1,(undefined4 *)*piVar2,(undefined4 *)piVar2[1],iVar3);
  *(int **)((int)this + 4) = param_1;
  ExceptionList = local_c;
  return this;
}

// FUN_00682800 @ 0x00682800 (SporeApp(V2).c:352613) [code_label, frame, regvars]
void FUN_00682800(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120c2b3();
  undefined4 *puVar1;
  int iVar2;
  void **ppvVar3;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c2b3;
  ppvVar3 = &local_c;
  local_c = ExceptionList;
  while (ExceptionList = ppvVar3, param_1 != (undefined4 *)0x0) {
    FUN_00682800((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    local_4 = 1;
    FUN_00681160(param_1 + 0x14);
    local_4 = local_4 & 0xffffff00;
    FUN_00680730(param_1 + 0xf);
    iVar2 = param_1[5];
    local_4 = 0xffffffff;
    if ((1 < param_1[7] - iVar2) && (iVar2 != 0)) {
      FUN_00f47380(iVar2);
    }
    FUN_00f47380((int)param_1);
    ppvVar3 = ExceptionList;
    param_1 = puVar1;
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006828a0 @ 0x006828a0 (SporeApp(V2).c:352649)
void FUN_006828a0(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((int)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)FUN_006826c0(param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_00682900 @ 0x00682900 (SporeApp(V2).c:352672) [ci_lift, unknown_ret]
undefined4 FUN_00682900_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar2 = true;
  piVar5 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar5 = piVar3;
      bVar2 = *param_2 < piVar5[4];
      if (bVar2) {
        piVar3 = (int *)piVar5[1];
      }
      else {
        piVar3 = (int *)*piVar5;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar5;
  if (bVar2) {
    if (piVar5 == *(int **)((int)this + 8)) {
      if ((piVar5 == piVar1) || (local_4 = 1, *param_2 < piVar5[4])) {
        local_4 = 0;
      }
      piVar3 = (int *)FUN_006826c0(param_2);
      eastl_RBTreeInsert(piVar3,piVar5,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar3;
      *(undefined1 *)(param_1 + 1) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
    piVar3 = eastl_RBTreeDecrement(piVar5);
  }
  if (piVar3[4] < *param_2) {
    if ((piVar5 == piVar1) || (*param_2 < piVar5[4])) {
      iVar4 = 0;
    }
    else {
      iVar4 = 1;
    }
    piVar3 = (int *)FUN_006826c0(param_2);
    eastl_RBTreeInsert(piVar3,piVar5,piVar1,iVar4);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = piVar3;
  *(undefined1 *)(param_1 + 1) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00682a10 @ 0x00682a10 (SporeApp(V2).c:352734) [code_label, regvars]
undefined4 * FUN_00682a10(void *this, undefined4 *param_1)
{
  extern uint LAB_0120c2d3();
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c2d3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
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
  *(undefined1 *)((int)this + 0x10) = *(undefined1 *)(param_1 + 4);
  *(undefined1 *)((int)this + 0x11) = *(undefined1 *)((int)param_1 + 0x11);
  *(undefined1 *)((int)this + 0x12) = *(undefined1 *)((int)param_1 + 0x12);
  *(undefined1 *)((int)this + 0x13) = *(undefined1 *)((int)param_1 + 0x13);
  *(undefined1 *)((int)this + 0x14) = *(undefined1 *)(param_1 + 5);
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  local_4 = 0;
  FUN_00680a50((void *)((int)this + 0x28),param_1 + 10);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_00682740((void *)((int)this + 0x3c),param_1 + 0xf);
  ExceptionList = local_c;
  return this;
}

// FUN_00682af0 @ 0x00682af0 (SporeApp(V2).c:352781) [ci_lift, code_label, frame, regvars]
int * FUN_00682af0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_0120c2f0();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_58 GHIDRA_FVAR(undefined *, 0x58)
#define local_54 GHIDRA_FVAR(undefined *, 0x54)
#define local_50 GHIDRA_FVAR(undefined *, 0x50)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FARR(int, [9], 0x30)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puStack_8 = &LAB_0120c2f0;
  local_c = ExceptionList;
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if (piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 == piVar1) || (*param_1 < piVar4[4])) {
    local_58 = &_Src_01667bac;
    local_54 = &_Src_01667bac;
    local_50 = &DAT_01667bad;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_34 = *param_1;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_00680c30(local_30,&local_58);
    param_1 = (int *)((uint)param_1 & 0xffffff00);
    GHIDRA_PART(uchar, local_4, 0) = 1;
    FUN_006825d0(this,&param_1,piVar4,&local_34);
    piVar4 = param_1;
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    FUN_006809f0(local_30);
    local_4 = 0xffffffff;
    FUN_006809f0((int *)&local_58);
  }
  ExceptionList = local_c;
  return piVar4 + 5;
}
#undef local_58
#undef local_54
#undef local_50
#undef local_48
#undef local_44
#undef local_40
#undef local_34
#undef local_30
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00682be0 @ 0x00682be0 (SporeApp(V2).c:352843)
undefined4 * FUN_00682be0(int *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)FUN_006826c0(param_1 + 4);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = param_2;
  *(char *)(puVar1 + 3) = (char)param_1[3];
  if ((int *)*param_1 != (int *)0x0) {
    puVar2 = FUN_00682be0((int *)*param_1,puVar1);
    *puVar1 = puVar2;
  }
  puVar4 = puVar1;
  for (puVar2 = (undefined4 *)param_1[1]; puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[1]) {
    puVar3 = (undefined4 *)FUN_006826c0(puVar2 + 4);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = puVar4;
    *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(puVar2 + 3);
    puVar4[1] = puVar3;
    if ((int *)*puVar2 != (int *)0x0) {
      puVar4 = FUN_00682be0((int *)*puVar2,puVar3);
      *puVar3 = puVar4;
    }
    puVar4 = puVar3;
  }
  return puVar1;
}

// FUN_00682c90 @ 0x00682c90 (SporeApp(V2).c:352880)
void FUN_00682c90(int param_1)
{
  FUN_00682800(*(undefined4 **)(param_1 + 0xc));
  return;
}

// FUN_00682ca0 @ 0x00682ca0 (SporeApp(V2).c:352889) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00682ca0_ghidra(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x80);
  extern uint LAB_0120c318();
  undefined4 stack0x00000000;
  undefined4 stack0xffffff8c;
  undefined4 stack0xffffff8f;
  undefined4 stack0xffffff94;
  undefined4 stack0xffffff96;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int unaff_EBP;
  int iVar4;
#define piStack_7c GHIDRA_FVAR(int *, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define aiStack_5c GHIDRA_FARR(int, [5], 0x5c)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define auStack_3c GHIDRA_FARR(uint, [5], 0x3c)
#define auStack_28 GHIDRA_FARR(uint, [5], 0x28)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar2 = param_2;
  iVar4 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120c318;
  pvStack_c = ExceptionList;
  param_1 = *(int *)(param_1 + 0x14);
  uStack_78 = 4;
  piStack_7c = &param_1;
  ExceptionList = &pvStack_c;
  (**(code **)(*param_2 + 0x38))((void *)(param_2));
  piVar1 = (int *)(iVar4 + 4);
  for (piVar3 = *(int **)(iVar4 + 8); piVar3 != piVar1; piVar3 = eastl_RBTreeIncrement(piVar3)) {
    FUN_00682a10(&uStack_64,piVar3 + 5);
    pvStack_c = (void *)0x0;
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), &stack0x00000000,4);
    iVar4 = (int)piVar1 - unaff_EBP;
    FUN_0093aa70(piVar2,(uint *)&stack0xffffff8c,1,0);
    if (iVar4 != 0) {
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2), unaff_EBP,iVar4);
    }
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), aiStack_5c,1);
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), (int)&uStack_64 + 1,1);
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), &stack0xffffff96,1);
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), &stack0xffffff8f,1);
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), &uStack_78,1);
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), &piStack_7c,4);
    FUN_0093aa70(piVar2,(uint *)&stack0xffffff94,1,0);
    FUN_0093aa70(piVar2,(uint *)&stack0xffffff94,1,0);
    unaff_EBP = iStack_48;
    FUN_0093aa70(piVar2,(uint *)&stack0xffffff94,1,0);
    FUN_006805c0((int *)auStack_3c,piVar2);
    FUN_006820c0((int *)auStack_28,piVar2);
    pvStack_c = (void *)0x2;
    FUN_00681160(auStack_28);
    pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),1);
    FUN_00680730(auStack_3c);
    pvStack_c = (void *)0xffffffff;
    if ((1 < aiStack_5c[0] - uStack_64) && (uStack_64 != 0)) {
      FUN_00f47380(uStack_64);
    }
  }
  ExceptionList = pvStack_14;
  return;
}
#undef piStack_7c
#undef uStack_78
#undef uStack_64
#undef aiStack_5c
#undef iStack_48
#undef auStack_3c
#undef auStack_28
#undef pvStack_14
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_00682e90 @ 0x00682e90 (SporeApp(V2).c:352956) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00682e90_ghidra(undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000000;
  undefined4 stack0xfffffff4;
  int *this;
  uint uVar1;
  uint unaff_EBP;
  uint unaff_retaddr;
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  (**(code **)(*param_2 + 0x30))((void *)(param_2), local_8,4);
  uVar1 = 0;
  if (unaff_EBP != 0) {
    do {
      (**(code **)(*param_2 + 0x30))((void *)(param_2), &stack0xfffffff4,4);
      this = FUN_00682af0(pvStack_4,(int *)&stack0xfffffff4);
      if ((undefined1 *)*this != (undefined1 *)this[1]) {
        *(undefined1 *)*this = 0;
        this[1] = *this;
      }
      FUN_0093a780(param_2,(uint *)&stack0x00000000,1,0);
      if (unaff_retaddr != 0) {
        FUN_0047bf30(this,unaff_retaddr,0);
        (**(code **)(*param_2 + 0x30))((void *)(param_2), *this,unaff_retaddr);
      }
      FUN_006812c0(this + 4,param_2);
      uVar1 = uVar1 + 1;
    } while (uVar1 < unaff_EBP);
  }
  return;
}
#undef local_8
#undef pvStack_4

// FUN_00682f40 @ 0x00682f40 (SporeApp(V2).c:352990) [code_label, regvars]
void FUN_00682f40(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_01219c95();
  undefined4 *puVar1;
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
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x31;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = &local_c;
      FUN_00681800(puVar1,puVar1 + -0x31);
    }
    local_4 = 0xffffffff;
    FUN_00681e40(param_1,(undefined4 *)((int)*(void **)((int)this + 4) + -0xc4),
                 *(void **)((int)this + 4));
    FUN_00681b50(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc4;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)puVar1 - *(int *)this) / 0xc4;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_0068303c;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 0xc4,&DAT_013ebc58,0);
LAB_0068303c: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00681d20(puVar1,param_1,local_18);
  do_move_commit_ec3910((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    FUN_00681800(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = FUN_00681d20(param_1,puVar1,(void *)((int)this_00 + 0xc4));
  do_move_commit_ec3910((int)param_1,(int)puVar1,(int)this_00 + 0xc4);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_18;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_14 * 0xc4 + (int)local_18);
  ExceptionList = local_c;
  return;
}

// FUN_006830f0 @ 0x006830f0 (SporeApp(V2).c:353064)
int FUN_006830f0(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *(undefined4 *)((int)this + 8) = 0;
  puVar1 = (undefined4 *)((int)this + 4);
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *puVar1 = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    puVar5 = FUN_00682be0(*(int **)(param_1 + 0xc),puVar1);
    *(undefined4 **)((int)this + 0xc) = puVar5;
    puVar4 = (undefined4 *)*puVar5;
    puVar3 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      puVar3 = puVar2;
      puVar4 = (undefined4 *)*puVar2;
    }
    *puVar1 = puVar3;
    puVar1 = (undefined4 *)puVar5[1];
    while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
      puVar5 = puVar3;
      puVar1 = (undefined4 *)puVar3[1];
    }
    *(undefined4 **)((int)this + 8) = puVar5;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  return (int)this;
}

// FUN_00683160 @ 0x00683160 (SporeApp(V2).c:353105) [code_label, frame, regvars]
void FUN_00683160(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120c0f8();
  undefined4 *puVar1;
  int iVar2;
  void **ppvVar3;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c0f8;
  ppvVar3 = &local_c;
  local_c = ExceptionList;
  while (ExceptionList = ppvVar3, param_1 != (undefined4 *)0x0) {
    FUN_00683160((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    local_4 = 0;
    FUN_00681480((undefined4 *)param_1[0xc]);
    iVar2 = param_1[5];
    local_4 = 0xffffffff;
    if ((1 < param_1[7] - iVar2) && (iVar2 != 0)) {
      FUN_00f47380(iVar2);
    }
    FUN_00f47380((int)param_1);
    ppvVar3 = ExceptionList;
    param_1 = puVar1;
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006831f0 @ 0x006831f0 (SporeApp(V2).c:353139) [code_label, regvars]
void FUN_006831f0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_01219c95();
  undefined4 *puVar1;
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
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x18;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = &local_c;
      FUN_00681a10(puVar1,puVar1 + -0x18);
    }
    local_4 = 0xffffffff;
    FUN_00681e80((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -0x18),
                 *(undefined4 **)((int)this + 4));
    FUN_00681c40(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x60;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)puVar1 - *(int *)this) / 0x60;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_006832e1;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 0x60,&DAT_013ebc58,0);
LAB_006832e1: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00681db0(puVar1,param_1,local_18);
  FUN_00680800((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    FUN_00681a10(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = FUN_00681db0(param_1,puVar1,(void *)((int)this_00 + 0x60));
  FUN_00680800((int)param_1,(int)puVar1,(int)this_00 + 0x60);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 8) = (void *)(local_14 * 0x60 + (int)local_18);
  *(void **)this = local_18;
  *(void **)((int)this + 4) = pvVar3;
  ExceptionList = local_c;
  return;
}

// FUN_00683390 @ 0x00683390 (SporeApp(V2).c:353213) [ci_lift, frame]
undefined4 * FUN_00683390_ghidra(void *this, undefined4 *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar4 = param_3;
  piVar3 = *(int **)((int)this + 4);
  piVar1 = (int *)((int)this + 4);
  if ((param_2 == piVar3) || (param_2 == piVar1)) {
    if ((*(int *)((int)this + 0x14) == 0) || (iVar2 = *param_3, iVar2 <= piVar3[4]))
    goto LAB_00683454;
    if ((piVar3 == piVar1) || (param_3 = (int *)&DAT_00000001, iVar2 < piVar3[4])) {
      param_3 = (int *)0x0;
    }
    piVar4 = (int *)FUN_006826c0(piVar4);
  }
  else {
    piVar3 = eastl_RBTreeIncrement(param_2);
    if ((*param_3 <= param_2[4]) || (piVar3[4] <= *param_3)) {
LAB_00683454: ;
      FUN_00682900(this,local_8,param_3);
      *param_1 = local_8[0];
      return param_1;
    }
    if (*param_2 == 0) {
      FUN_006828a0(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
    piVar4 = (int *)FUN_006826c0(param_3);
    param_3 = (int *)0x0;
  }
  eastl_RBTreeInsert(piVar4,piVar3,piVar1,(int)param_3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar4;
  return param_1;
}
#undef local_8

// FUN_00683480 @ 0x00683480 (SporeApp(V2).c:353256) [code_label, regvars]
int FUN_00683480(undefined4 *param_1)
{
  extern uint LAB_0120c9f4();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c9f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = DoAllocateBuckets_e68c90(100,&DAT_013ebc58,0);
  local_4 = 0;
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    FUN_00682a10((void *)(iVar1 + 0x14),param_1 + 1);
  }
  ExceptionList = local_c;
  return iVar1;
}

// FUN_00683500 @ 0x00683500 (SporeApp(V2).c:353280)
void FUN_00683500(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((int)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)FUN_00683480(param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_00683560 @ 0x00683560 (SporeApp(V2).c:353303) [ci_lift, unknown_ret]
undefined4 FUN_00683560_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar2 = true;
  piVar5 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar5 = piVar3;
      bVar2 = *param_2 < piVar5[4];
      if (bVar2) {
        piVar3 = (int *)piVar5[1];
      }
      else {
        piVar3 = (int *)*piVar5;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar5;
  if (bVar2) {
    if (piVar5 == *(int **)((int)this + 8)) {
      if ((piVar5 == piVar1) || (local_4 = 1, *param_2 < piVar5[4])) {
        local_4 = 0;
      }
      piVar3 = (int *)FUN_00683480(param_2);
      eastl_RBTreeInsert(piVar3,piVar5,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar3;
      *(undefined1 *)(param_1 + 1) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
    piVar3 = eastl_RBTreeDecrement(piVar5);
  }
  if (piVar3[4] < *param_2) {
    if ((piVar5 == piVar1) || (*param_2 < piVar5[4])) {
      iVar4 = 0;
    }
    else {
      iVar4 = 1;
    }
    piVar3 = (int *)FUN_00683480(param_2);
    eastl_RBTreeInsert(piVar3,piVar5,piVar1,iVar4);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = piVar3;
  *(undefined1 *)(param_1 + 1) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00683670 @ 0x00683670 (SporeApp(V2).c:353365) [code_label, regvars]
undefined4 * FUN_00683670(void *this, undefined4 *param_1)
{
  extern uint LAB_0120c028();
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c028;
  local_c = ExceptionList;
  ExceptionList = &local_c;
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
  local_4 = 0;
  FUN_006830f0((void *)((int)this + 0x10),(int)(param_1 + 4));
  ExceptionList = local_c;
  return this;
}

// FUN_00683700 @ 0x00683700 (SporeApp(V2).c:353401) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00683700_ghidra(undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x108);
  extern uint LAB_0120c352();
  undefined4 stack0xfffffee4;
  undefined4 stack0xfffffeec;
  undefined4 stack0xfffffef0;
  undefined4 stack0xfffffef4;
  undefined4 stack0xffffff00;
  undefined4 *puVar1;
  uint *puVar2;
  uint unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  uint uVar3;
  undefined1 **ppuVar4;
  undefined1 **ppuVar5;
  uint uVar6;
  uint uVar7;
#define puStack_108 GHIDRA_FVAR(undefined1 *, 0x108)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define uStack_f4 GHIDRA_FVAR(uint, 0xf4)
#define uStack_f0 GHIDRA_FVAR(uint, 0xf0)
#define local_e8 GHIDRA_FARR(undefined1, [8], 0xe8)
#define puStack_e0 GHIDRA_FVAR(undefined4 *, 0xe0)
#define puStack_dc GHIDRA_FVAR(undefined4 *, 0xdc)
#define auStack_d8 GHIDRA_FARR(undefined4, [5], 0xd8)
#define auStack_c4 GHIDRA_FARR(undefined1, [20], 0xc4)
#define auStack_b0 GHIDRA_FARR(undefined1, [20], 0xb0)
#define auStack_9c GHIDRA_FARR(undefined1, [16], 0x9c)
#define uStack_8c GHIDRA_FVAR(uint, 0x8c)
#define uStack_88 GHIDRA_FVAR(uint, 0x88)
#define uStack_84 GHIDRA_FVAR(uint, 0x84)
#define auStack_80 GHIDRA_FARR(undefined1, [8], 0x80)
#define uStack_78 GHIDRA_FVAR(uint, 0x78)
#define auStack_74 GHIDRA_FARR(undefined1, [4], 0x74)
#define puStack_70 GHIDRA_FVAR(uint *, 0x70)
#define puStack_6c GHIDRA_FVAR(uint *, 0x6c)
#define auStack_68 GHIDRA_FARR(undefined1, [4], 0x68)
#define puStack_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define puStack_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define auStack_5c GHIDRA_FARR(undefined1, [4], 0x5c)
#define puStack_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define puStack_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  pvStack_4 = (void *)0xffffffff;
  puStack_8 = &LAB_0120c352;
  pvStack_c = ExceptionList;
  uStack_104 = 4;
  puStack_108 = local_e8;
  ExceptionList = &pvStack_c;
  (**(code **)(*param_2 + 0x30))((void *)(param_2));
  uStack_f4 = 0;
  if (uStack_f0 != 0) {
    do {
      FUN_00680890(auStack_d8);
      pvStack_c = (void *)0x0;
      FUN_00680560((int)auStack_d8,param_2);
      FUN_00680560((int)auStack_c4,param_2);
      FUN_00680560((int)auStack_b0,param_2);
      FUN_00680560((int)auStack_9c,param_2);
      uVar7 = 4;
      (**(code **)(*param_2 + 0x30))((void *)(param_2));
      FUN_0093a780(param_2,&uStack_84,1,0);
      FUN_0093a780(param_2,&uStack_88,1,0);
      FUN_0093a780(param_2,&uStack_8c,1,0);
      FUN_006812c0(auStack_80,param_2);
      uVar6 = 4;
      ppuVar5 = &puStack_108;
      (**(code **)(*param_2 + 0x30))((void *)(param_2));
      uVar3 = 0;
      if (uVar7 != 0) {
        do {
          (**(code **)(*param_2 + 0x30))((void *)(param_2), &uStack_f4,4);
          if (puStack_70 < puStack_6c) {
            puVar2 = puStack_70 + 1;
            if (puStack_70 != (uint *)0x0) {
              *puStack_70 = uStack_f4;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_012f30(auStack_74,puStack_70,&uStack_f4);
            puVar2 = puStack_70;
          }
          puStack_70 = puVar2;
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar7);
      }
      (**(code **)(*param_2 + 0x30))((void *)(param_2), &stack0xfffffef0,4);
      uVar3 = 0;
      if (uVar6 != 0) {
        do {
          (**(code **)(*param_2 + 0x30))((void *)(param_2), &stack0xffffff00,4);
          if (puStack_64 < puStack_60) {
            puVar1 = puStack_64 + 1;
            if (puStack_64 != (undefined4 *)0x0) {
              *puStack_64 = unaff_ESI;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_012f30(auStack_68,puStack_64,(undefined4 *)&stack0xffffff00);
            puVar1 = puStack_64;
          }
          puStack_64 = puVar1;
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar6);
      }
      (**(code **)(*param_2 + 0x30))((void *)(param_2), &stack0xfffffeec,4);
      ppuVar4 = (undefined1 **)0x0;
      if (ppuVar5 != (undefined1 **)0x0) {
        do {
          (**(code **)(*param_2 + 0x30))((void *)(param_2), &stack0xfffffef4,4);
          if (puStack_58 < puStack_54) {
            puVar1 = puStack_58 + 1;
            if (puStack_58 != (undefined4 *)0x0) {
              *puStack_58 = unaff_EDI;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_012f30(auStack_5c,puStack_58,(undefined4 *)&stack0xfffffef4);
            puVar1 = puStack_58;
          }
          puStack_58 = puVar1;
          ppuVar4 = (undefined1 **)((int)ppuVar4 + 1);
        } while (ppuVar4 < ppuVar5);
      }
      (**(code **)(*param_2 + 0x30))((void *)(param_2), &stack0xfffffee4,4);
      uVar3 = 0;
      if (unaff_EBX != 0) {
        do {
          (**(code **)(*param_2 + 0x30))((void *)(param_2));
          if (puStack_24 < puStack_20) {
            puVar1 = puStack_24 + 1;
            if (puStack_24 != (undefined4 *)0x0) {
              *puStack_24 = uStack_f8;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_012f30(&iStack_28,puStack_24,&uStack_f8);
            puVar1 = puStack_24;
          }
          puStack_24 = puVar1;
          uVar3 = uVar3 + 1;
        } while (uVar3 < unaff_EBX);
      }
      puVar1 = *(undefined4 **)((int)pvStack_4 + 4);
      if (puVar1 < *(undefined4 **)((int)pvStack_4 + 8)) {
        *(undefined4 **)((int)pvStack_4 + 4) = puVar1 + 0x31;
        pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),1);
        puStack_e0 = puVar1;
        puStack_dc = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          FUN_00681800(puVar1,auStack_d8);
        }
      }
      else {
        FUN_00682f40(pvStack_4,puVar1,auStack_d8);
      }
      pvStack_c = (void *)0xffffffff;
      if ((iStack_28 != 0) && (*(int *)(iStack_28 + -4) != 0)) {
        FUN_00f47380(iStack_28);
      }
      if ((iStack_3c != 0) && (*(int *)(iStack_3c + -4) != 0)) {
        FUN_00f47380(iStack_3c);
      }
      if ((iStack_50 != 0) && (*(int *)(iStack_50 + -4) != 0)) {
        FUN_00f47380(iStack_50);
      }
      if ((puStack_64 != (undefined4 *)0x0) && (puStack_64[-1] != 0)) {
        FUN_00f47380((int)puStack_64);
      }
      FUN_00680730(&uStack_78);
      uStack_f4 = uStack_f4 + 1;
    } while (uStack_f4 < uStack_f0);
  }
  ExceptionList = pvStack_14;
  return;
}
#undef puStack_108
#undef uStack_104
#undef uStack_f8
#undef uStack_f4
#undef uStack_f0
#undef local_e8
#undef puStack_e0
#undef puStack_dc
#undef auStack_d8
#undef auStack_c4
#undef auStack_b0
#undef auStack_9c
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef auStack_80
#undef uStack_78
#undef auStack_74
#undef puStack_70
#undef puStack_6c
#undef auStack_68
#undef puStack_64
#undef puStack_60
#undef auStack_5c
#undef puStack_58
#undef puStack_54
#undef iStack_50
#undef iStack_3c
#undef iStack_28
#undef puStack_24
#undef puStack_20
#undef pvStack_14
#undef pvStack_c
#undef puStack_8
#undef pvStack_4

// FUN_00683ab0 @ 0x00683ab0 (SporeApp(V2).c:353586) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00683ab0_ghidra(undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0xb8);
  extern uint LAB_0120c379();
  undefined4 stack0xffffff58;
  int *piVar1;
  void *this;
  undefined4 *puVar2;
  uint uVar3;
#define puStack_b4 GHIDRA_FVAR(undefined4 *, 0xb4)
#define uStack_b0 GHIDRA_FVAR(uint, 0xb0)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(uint, 0x88)
#define piStack_84 GHIDRA_FVAR(int *, 0x84)
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define piStack_7c GHIDRA_FVAR(int *, 0x7c)
#define local_78 GHIDRA_FVAR(int *, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  pvStack_4 = (void *)0xffffffff;
  puStack_8 = &LAB_0120c379;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  (**(code **)(*param_2 + 0x30))((void *)(param_2));
  this = pvStack_4;
  piStack_84 = (int *)0x0;
  if (piStack_80 != (int *)0x0) {
    do {
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      iStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0;
      iStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      iStack_3c = 0;
      puStack_38 = (undefined4 *)0x0;
      puStack_34 = (undefined4 *)0x0;
      iStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      pvStack_c = (void *)0x0;
      uStack_b0 = 0x683b59;
      (**(code **)(*param_2 + 0x30))((void *)(param_2));
      uStack_b0 = 4;
      puStack_b4 = &uStack_74;
      (**(code **)(*param_2 + 0x30))((void *)(param_2));
      (**(code **)(*param_2 + 0x30))((void *)(param_2), &local_78,4);
      (**(code **)(*param_2 + 0x30))((void *)(param_2), &stack0xffffff58,4);
      uVar3 = 0;
      if (uStack_b0 != 0) {
        do {
          (**(code **)(*param_2 + 0x30))((void *)(param_2), &puStack_b4,4);
          if (piStack_80 < piStack_7c) {
            piVar1 = piStack_80 + 1;
            if (piStack_80 != (int *)0x0) {
              *piStack_80 = (int)puStack_b4;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_012f30(&piStack_84,piStack_80,&puStack_b4);
            piVar1 = piStack_80;
          }
          piStack_80 = piVar1;
          uVar3 = uVar3 + 1;
        } while (uVar3 < uStack_b0);
      }
      (**(code **)(*param_2 + 0x30))((void *)(param_2), &stack0xffffff58,4);
      uVar3 = 0;
      if (uStack_88 != 0) {
        do {
          uStack_b0 = 0x683c00;
          (**(code **)(*param_2 + 0x30))((void *)(param_2));
          if (puStack_38 < puStack_34) {
            puVar2 = puStack_38 + 1;
            if (puStack_38 != (undefined4 *)0x0) {
              *puStack_38 = uStack_8c;
            }
          }
          else {
            uStack_b0 = 0x683c2e;
            eastl_sp_vector_allocator_DoInsertValue_012f30(&iStack_3c,puStack_38,&uStack_8c);
            puVar2 = puStack_38;
          }
          puStack_38 = puVar2;
          uVar3 = uVar3 + 1;
        } while (uVar3 < uStack_88);
      }
      piVar1 = *(int **)((int)this + 4);
      if (piVar1 < *(int **)((int)this + 8)) {
        *(int **)((int)this + 4) = piVar1 + 0x18;
        pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),1);
        piStack_7c = piVar1;
        local_78 = piVar1;
        if (piVar1 != (int *)0x0) {
          FUN_00681a10(piVar1,&uStack_74);
        }
      }
      else {
        uStack_b0 = 0x683c70;
        FUN_006831f0(this,piVar1,&uStack_74);
      }
      pvStack_c = (void *)0xffffffff;
      if ((iStack_28 != 0) && (*(int *)(iStack_28 + -4) != 0)) {
        FUN_00f47380(iStack_28);
      }
      if ((iStack_3c != 0) && (*(int *)(iStack_3c + -4) != 0)) {
        FUN_00f47380(iStack_3c);
      }
      if ((iStack_50 != 0) && (*(int *)(iStack_50 + -4) != 0)) {
        FUN_00f47380(iStack_50);
      }
      if ((iStack_64 != 0) && (*(int *)(iStack_64 + -4) != 0)) {
        FUN_00f47380(iStack_64);
      }
      piStack_84 = (int *)((int)piStack_84 + 1);
    } while (piStack_84 < piStack_80);
  }
  ExceptionList = pvStack_14;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef puStack_b4
#undef uStack_b0
#undef uStack_8c
#undef uStack_88
#undef piStack_84
#undef piStack_80
#undef piStack_7c
#undef local_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef iStack_64
#undef uStack_60
#undef uStack_5c
#undef iStack_50
#undef uStack_4c
#undef uStack_48
#undef iStack_3c
#undef puStack_38
#undef puStack_34
#undef iStack_28
#undef uStack_24
#undef uStack_20
#undef pvStack_14
#undef pvStack_c
#undef puStack_8
#undef pvStack_4

// FUN_00683d10 @ 0x00683d10 (SporeApp(V2).c:353729) [ci_lift, code_label, frame, regvars]
int * FUN_00683d10_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_0120c3a0();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define local_80 GHIDRA_FVAR(undefined *, 0x80)
#define local_7c GHIDRA_FVAR(undefined *, 0x7c)
#define local_78 GHIDRA_FVAR(undefined *, 0x78)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FARR(int, [2], 0x44)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120c3a0;
  local_c = ExceptionList;
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if (piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 == piVar1) || (*param_1 < piVar4[4])) {
    local_80 = &_Src_01667bac;
    local_7c = &_Src_01667bac;
    local_78 = &DAT_01667bad;
    local_70 = 0;
    local_6c = 0;
    local_68 = 0;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    local_48 = *param_1;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_00681700(local_44,&local_80);
    local_84 = (int *)((uint)local_84 & 0xffffff00);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    FUN_00683390(this,&local_84,piVar4,&local_48);
    piVar4 = local_84;
    if ((local_20 != 0) && (*(int *)(local_20 + -4) != 0)) {
      FUN_00f47380(local_20);
    }
    if ((local_34 != 0) && (*(int *)(local_34 + -4) != 0)) {
      FUN_00f47380(local_34);
    }
    if ((1 < local_3c - local_44[0]) && (local_44[0] != 0)) {
      FUN_00f47380(local_44[0]);
    }
    if ((local_5c != 0) && (*(int *)(local_5c + -4) != 0)) {
      FUN_00f47380(local_5c);
    }
    if ((local_70 != 0) && (*(int *)(local_70 + -4) != 0)) {
      FUN_00f47380(local_70);
    }
    if ((1 < (int)local_78 - (int)local_80) && (local_80 != (undefined *)0x0)) {
      FUN_00f47380((int)local_80);
    }
  }
  ExceptionList = local_c;
  return piVar4 + 5;
}
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_70
#undef local_6c
#undef local_68
#undef local_5c
#undef local_58
#undef local_54
#undef local_48
#undef local_44
#undef local_3c
#undef local_34
#undef local_20
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00683e90 @ 0x00683e90 (SporeApp(V2).c:353815) [ci_lift, unknown_ret]
undefined4 FUN_00683e90_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = &PTR_LAB_01402ce8;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xb] = 0;
  puVar1 = param_1 + 7;
  *puVar1 = puVar1;
  param_1[8] = puVar1;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  puVar1 = param_1 + 0xe;
  *puVar1 = puVar1;
  param_1[0xf] = puVar1;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  puVar1 = param_1 + 0x15;
  param_1[0x18] = 0;
  *puVar1 = puVar1;
  param_1[0x16] = puVar1;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x19] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00683f80 @ 0x00683f80 (SporeApp(V2).c:353864) [code_label, regvars]
void FUN_00683f80(undefined4 *param_1)
{
  extern uint LAB_0120c3ce();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_0120c3ce;
  local_c = ExceptionList;
  local_4 = 2;
  ExceptionList = &local_c;
  FUN_00680b70(param_1[0x1b],param_1[0x1c]);
  iVar1 = param_1[0x1b];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00683160((undefined4 *)param_1[0x17]);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  FUN_00681500((undefined4 *)param_1[0x10]);
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  FUN_00682800((undefined4 *)param_1[9]);
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}

// FUN_00684020 @ 0x00684020 (SporeApp(V2).c:353893)
undefined4 * FUN_00684020(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00683f80(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00684040 @ 0x00684040 (SporeApp(V2).c:353905) [ci_lift, regvars, vcall_this]
undefined4 FUN_00684040_ghidra(void *this, int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *unaff_ESI;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x80,"App/cConversationFactory",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00683e90(puVar2);
  }
  piVar4 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
  piVar3[2] = *piVar4;
  piVar3[3] = piVar4[1];
  piVar3[4] = piVar4[2];
  cVar1 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,piVar3,param_3,param_4);
  if (cVar1 != '\0') {
    *unaff_ESI = piVar3;
    uVar5 = (**(code **)*piVar3)((void *)(piVar3));
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  uVar6 = (**(code **)(*piVar3 + 8))((void *)(piVar3), 1);
  return uVar6 & 0xffffff00;
}

// FUN_006840d0 @ 0x006840d0 (SporeApp(V2).c:353940) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_006840d0_ghidra(undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000000;
  undefined4 stack0xfffffff4;
  int *this;
  uint uVar1;
  uint unaff_EBP;
  uint unaff_retaddr;
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  (**(code **)(*param_2 + 0x30))((void *)(param_2), local_8,4);
  uVar1 = 0;
  if (unaff_EBP != 0) {
    do {
      (**(code **)(*param_2 + 0x30))((void *)(param_2), &stack0xfffffff4,4);
      this = FUN_00683d10(pvStack_4,(int *)&stack0xfffffff4);
      if ((undefined1 *)*this != (undefined1 *)this[1]) {
        *(undefined1 *)*this = 0;
        this[1] = *this;
      }
      FUN_0093a780(param_2,(uint *)&stack0x00000000,1,0);
      if (unaff_retaddr != 0) {
        FUN_0047bf30(this,unaff_retaddr,0);
        (**(code **)(*param_2 + 0x30))((void *)(param_2), *this,unaff_retaddr);
      }
      FUN_00681250(this + 4,param_2);
      FUN_00681250(this + 9,param_2);
      uVar1 = uVar1 + 1;
    } while (uVar1 < unaff_EBP);
  }
  return;
}
#undef local_8
#undef pvStack_4

// FUN_006841a0 @ 0x006841a0 (SporeApp(V2).c:353975) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_006841a0_ghidra(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0120c3f0();
  undefined4 stack0x00000000;
  undefined4 stack0xffffffb8;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define auStack_30 GHIDRA_FARR(undefined1, [12], 0x30)
#define puStack_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar2 = param_2;
  iVar1 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120c3f0;
  pvStack_c = ExceptionList;
  param_1 = *(int *)(param_1 + 0x14);
  ExceptionList = &pvStack_c;
  (**(code **)(*param_2 + 0x38))((void *)(param_2), &param_1,4);
  for (piVar3 = *(int **)(iVar1 + 8); piVar3 != (int *)(iVar1 + 4); piVar3 = eastl_RBTreeIncrement(piVar3)) {
    FUN_00683670(&iStack_40,piVar3 + 5);
    pvStack_c = (void *)0x0;
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), &stack0x00000000,4);
    iVar4 = iStack_3c - iStack_40;
    FUN_0093aa70(piVar2,(uint *)&stack0xffffffb8,1,0);
    if (iVar4 != 0) {
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2), iStack_40,iVar4);
    }
    FUN_00681f10((int)auStack_30,piVar2);
    pvStack_c = (void *)0x1;
    FUN_00681480(puStack_24);
    pvStack_c = (void *)0xffffffff;
    if ((1 < iStack_38 - iStack_40) && (iStack_40 != 0)) {
      FUN_00f47380(iStack_40);
    }
  }
  ExceptionList = pvStack_14;
  return;
}
#undef iStack_40
#undef iStack_3c
#undef iStack_38
#undef auStack_30
#undef puStack_24
#undef pvStack_14
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_006842c0 @ 0x006842c0 (SporeApp(V2).c:354023) [ci_lift, vcall_this]
undefined4 FUN_006842c0_ghidra(int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x355d6f5);
  }
  piVar2 = (int *)(**(code **)(*param_2 + 0x18))((void *)(param_2));
  FUN_006841a0(iVar1 + 0x50,piVar2);
  FUN_00682ca0(iVar1 + 0x18,piVar2);
  FUN_00680fc0(iVar1 + 0x34,piVar2);
  uVar3 = FUN_006823f0((int *)(iVar1 + 0x6c),piVar2);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00684330 @ 0x00684330 (SporeApp(V2).c:354046) [ci_lift, frame]
undefined4 * FUN_00684330_ghidra(void *this, undefined4 *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar4 = param_3;
  piVar3 = *(int **)((int)this + 4);
  piVar1 = (int *)((int)this + 4);
  if ((param_2 == piVar3) || (param_2 == piVar1)) {
    if ((*(int *)((int)this + 0x14) == 0) || (iVar2 = *param_3, iVar2 <= piVar3[4]))
    goto LAB_006843f4;
    if ((piVar3 == piVar1) || (param_3 = (int *)&DAT_00000001, iVar2 < piVar3[4])) {
      param_3 = (int *)0x0;
    }
    piVar4 = (int *)FUN_00683480(piVar4);
  }
  else {
    piVar3 = eastl_RBTreeIncrement(param_2);
    if ((*param_3 <= param_2[4]) || (piVar3[4] <= *param_3)) {
LAB_006843f4: ;
      FUN_00683560(this,local_8,param_3);
      *param_1 = local_8[0];
      return param_1;
    }
    if (*param_2 == 0) {
      FUN_00683500(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
    piVar4 = (int *)FUN_00683480(param_3);
    param_3 = (int *)0x0;
  }
  eastl_RBTreeInsert(piVar4,piVar3,piVar1,(int)param_3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar4;
  return param_1;
}
#undef local_8

// FUN_00684420 @ 0x00684420 (SporeApp(V2).c:354089) [code_label, regvars]
int FUN_00684420(undefined4 *param_1)
{
  extern uint LAB_0120c9f4();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c9f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  local_4 = 0;
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    FUN_00683670((void *)(iVar1 + 0x14),param_1 + 1);
  }
  ExceptionList = local_c;
  return iVar1;
}

// FUN_006844a0 @ 0x006844a0 (SporeApp(V2).c:354113)
void FUN_006844a0(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((int)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)FUN_00684420(param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_00684500 @ 0x00684500 (SporeApp(V2).c:354136) [ci_lift, unknown_ret]
undefined4 FUN_00684500_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar2 = true;
  piVar5 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar5 = piVar3;
      bVar2 = *param_2 < piVar5[4];
      if (bVar2) {
        piVar3 = (int *)piVar5[1];
      }
      else {
        piVar3 = (int *)*piVar5;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar5;
  if (bVar2) {
    if (piVar5 == *(int **)((int)this + 8)) {
      if ((piVar5 == piVar1) || (local_4 = 1, *param_2 < piVar5[4])) {
        local_4 = 0;
      }
      piVar3 = (int *)FUN_00684420(param_2);
      eastl_RBTreeInsert(piVar3,piVar5,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar3;
      *(undefined1 *)(param_1 + 1) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
    piVar3 = eastl_RBTreeDecrement(piVar5);
  }
  if (piVar3[4] < *param_2) {
    if ((piVar5 == piVar1) || (*param_2 < piVar5[4])) {
      iVar4 = 0;
    }
    else {
      iVar4 = 1;
    }
    piVar3 = (int *)FUN_00684420(param_2);
    eastl_RBTreeInsert(piVar3,piVar5,piVar1,iVar4);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = piVar3;
  *(undefined1 *)(param_1 + 1) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00684610 @ 0x00684610 (SporeApp(V2).c:354198) [ci_lift, code_label, frame, regvars]
int * FUN_00684610_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xb8);
  extern uint LAB_0120c413();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_b4 GHIDRA_FVAR(int *, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined *, 0xb0)
#define local_ac GHIDRA_FVAR(undefined *, 0xac)
#define local_a8 GHIDRA_FVAR(undefined *, 0xa8)
#define local_a0 GHIDRA_FVAR(undefined1, 0xa0)
#define local_9f GHIDRA_FVAR(undefined1, 0x9f)
#define local_9e GHIDRA_FVAR(undefined1, 0x9e)
#define local_9d GHIDRA_FVAR(undefined1, 0x9d)
#define local_9c GHIDRA_FVAR(undefined1, 0x9c)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FARR(int, [20], 0x5c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puStack_8 = &LAB_0120c413;
  local_c = ExceptionList;
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if (piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 == piVar1) || (*param_1 < piVar4[4])) {
    local_b0 = &_Src_01667bac;
    local_ac = &_Src_01667bac;
    local_a8 = &DAT_01667bad;
    local_a0 = 0;
    local_9f = 0;
    local_9e = 0;
    local_9d = 0;
    local_9c = 0;
    local_94 = 0;
    local_90 = 0;
    local_8c = 0;
    local_88 = 0;
    local_84 = 0;
    local_80 = 0;
    local_74 = 0;
    local_70 = 0;
    local_6c = 0;
    local_60 = *param_1;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_00682a10(local_5c,&local_b0);
    local_b4 = (int *)((uint)local_b4 & 0xffffff00);
    GHIDRA_PART(uchar, local_4, 0) = 1;
    FUN_00684330(this,&local_b4,piVar4,&local_60);
    piVar4 = local_b4;
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    FUN_00681400(local_5c);
    local_4 = 0xffffffff;
    FUN_00681400((int *)&local_b0);
  }
  ExceptionList = local_c;
  return piVar4 + 5;
}
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a0
#undef local_9f
#undef local_9e
#undef local_9d
#undef local_9c
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_74
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00684740 @ 0x00684740 (SporeApp(V2).c:354283) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00684740_ghidra(undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xfffffff0;
  int *this;
  uint uVar1;
  uint unaff_ESI;
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define auStack_8 GHIDRA_FARR(uint, [2], 0x8)
  
  iStack_18 = 4;
  (**(code **)(*param_2 + 0x30))((void *)(param_2), &local_c);
  uVar1 = 0;
  if (unaff_ESI != 0) {
    do {
      (**(code **)(*param_2 + 0x30))((void *)(param_2), &stack0xfffffff0,4);
      this = FUN_00684610(local_c,&iStack_18);
      if ((undefined1 *)*this != (undefined1 *)this[1]) {
        *(undefined1 *)*this = 0;
        this[1] = *this;
      }
      FUN_0093a780(param_2,auStack_8,1,0);
      if (auStack_8[0] != 0) {
        FUN_0047bf30(this,auStack_8[0],0);
        (**(code **)(*param_2 + 0x30))((void *)(param_2), *this,auStack_8[0]);
      }
      (**(code **)(*param_2 + 0x30))((void *)(param_2), this + 4,1);
      (**(code **)(*param_2 + 0x30))((void *)(param_2), (int)this + 0x11,1);
      (**(code **)(*param_2 + 0x30))((void *)(param_2), (int)this + 0x12,1);
      (**(code **)(*param_2 + 0x30))((void *)(param_2), (int)this + 0x13,1);
      (**(code **)(*param_2 + 0x30))((void *)(param_2), this + 5,1);
      (**(code **)(*param_2 + 0x30))((void *)(param_2), this + 6,4);
      FUN_0093a780(param_2,(uint *)(this + 9),1,0);
      FUN_0093a780(param_2,(uint *)(this + 8),1,0);
      FUN_0093a780(param_2,(uint *)(this + 7),1,0);
      FUN_006812c0(this + 10,param_2);
      FUN_00683700(this + 0xf,param_2);
      uVar1 = uVar1 + 1;
    } while (uVar1 < unaff_ESI);
  }
  return;
}
#undef iStack_18
#undef local_c
#undef auStack_8

// FUN_00684890 @ 0x00684890 (SporeApp(V2).c:354328) [ci_lift, frame]
undefined4 * FUN_00684890_ghidra(void *this, undefined4 *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar4 = param_3;
  piVar3 = *(int **)((int)this + 4);
  piVar1 = (int *)((int)this + 4);
  if ((param_2 == piVar3) || (param_2 == piVar1)) {
    if ((*(int *)((int)this + 0x14) == 0) || (iVar2 = *param_3, iVar2 <= piVar3[4]))
    goto LAB_00684954;
    if ((piVar3 == piVar1) || (param_3 = (int *)&DAT_00000001, iVar2 < piVar3[4])) {
      param_3 = (int *)0x0;
    }
    piVar4 = (int *)FUN_00684420(piVar4);
  }
  else {
    piVar3 = eastl_RBTreeIncrement(param_2);
    if ((*param_3 <= param_2[4]) || (piVar3[4] <= *param_3)) {
LAB_00684954: ;
      FUN_00684500(this,local_8,param_3);
      *param_1 = local_8[0];
      return param_1;
    }
    if (*param_2 == 0) {
      FUN_006844a0(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
    piVar4 = (int *)FUN_00684420(param_3);
    param_3 = (int *)0x0;
  }
  eastl_RBTreeInsert(piVar4,piVar3,piVar1,(int)param_3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar4;
  return param_1;
}
#undef local_8

// FUN_00684980 @ 0x00684980 (SporeApp(V2).c:354371) [ci_lift, code_label, frame, regvars]
int * FUN_00684980_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_0120c430();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_68 GHIDRA_FVAR(undefined *, 0x68)
#define local_64 GHIDRA_FVAR(undefined *, 0x64)
#define local_60 GHIDRA_FVAR(undefined *, 0x60)
#define local_54 GHIDRA_FVAR(undefined4 **, 0x54)
#define local_50 GHIDRA_FVAR(undefined4 **, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FARR(int, [11], 0x38)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puStack_8 = &LAB_0120c430;
  local_c = ExceptionList;
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if (piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 == piVar1) || (*param_1 < piVar4[4])) {
    local_68 = &_Src_01667bac;
    local_64 = &_Src_01667bac;
    local_54 = &local_54;
    local_60 = &DAT_01667bad;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_3c = *param_1;
    local_4 = 0;
    ExceptionList = &local_c;
    local_50 = local_54;
    FUN_00683670(local_38,&local_68);
    param_1 = (int *)((uint)param_1 & 0xffffff00);
    GHIDRA_PART(uchar, local_4, 0) = 1;
    FUN_00684890(this,&param_1,piVar4,&local_3c);
    piVar4 = param_1;
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    FUN_00682060(local_38);
    local_4 = 0xffffffff;
    FUN_00682060((int *)&local_68);
  }
  ExceptionList = local_c;
  return piVar4 + 5;
}
#undef local_68
#undef local_64
#undef local_60
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_3c
#undef local_38
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00684a90 @ 0x00684a90 (SporeApp(V2).c:354437) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00684a90_ghidra(undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000000;
  undefined4 stack0xfffffff4;
  int *this;
  uint uVar1;
  uint unaff_EBP;
  uint unaff_retaddr;
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  (**(code **)(*param_2 + 0x30))((void *)(param_2), local_8,4);
  uVar1 = 0;
  if (unaff_EBP != 0) {
    do {
      (**(code **)(*param_2 + 0x30))((void *)(param_2), &stack0xfffffff4,4);
      this = FUN_00684980(pvStack_4,(int *)&stack0xfffffff4);
      if ((undefined1 *)*this != (undefined1 *)this[1]) {
        *(undefined1 *)*this = 0;
        this[1] = *this;
      }
      FUN_0093a780(param_2,(uint *)&stack0x00000000,1,0);
      if (unaff_retaddr != 0) {
        FUN_0047bf30(this,unaff_retaddr,0);
        (**(code **)(*param_2 + 0x30))((void *)(param_2), *this,unaff_retaddr);
      }
      FUN_006840d0(this + 4,param_2);
      uVar1 = uVar1 + 1;
    } while (uVar1 < unaff_EBP);
  }
  return;
}
#undef local_8
#undef pvStack_4

// FUN_00684b40 @ 0x00684b40 (SporeApp(V2).c:354471) [ci_lift, vcall_this]
undefined4 FUN_00684b40_ghidra(int *param_1, int *param_2)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if (iVar1 != 0) {
    uVar2 = (**(code **)(*(int *)(iVar1 + 4) + 0xc))((void *)(iVar1 + 4), 0x226a1de);
    if (uVar2 != 0) {
      return uVar2 & 0xffffff00;
    }
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
  if (param_2 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0x355d6f5);
  }
  FUN_00684a90(iVar1 + 0x50,piVar3);
  FUN_00684740(iVar1 + 0x18,piVar3);
  FUN_00682e90(iVar1 + 0x34,piVar3);
  uVar4 = FUN_00683ab0(iVar1 + 0x6c,piVar3);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// FUN_00684be0 @ 0x00684be0 (SporeApp(V2).c:354502)
int FUN_00684be0(double param_1_)
{
  float param_1 = (float)param_1_;
  return (int)param_1;
}

// FUN_00684bf0 @ 0x00684bf0 (SporeApp(V2).c:354510)
int * FUN_00684bf0(int *param_1, int param_2, float *param_3)
{
  float fVar1;
  int iVar2;
  int iVar3;
  
  fVar1 = *param_3;
  param_1[2] = (int)param_3[2];
  iVar2 = (int)((float)param_2 * fVar1);
  fVar1 = param_3[1];
  *param_1 = iVar2;
  iVar3 = (int)(fVar1 * (float)param_2);
  param_1[1] = iVar3;
  if (iVar2 == param_2) {
    *param_1 = iVar2 + -1;
  }
  if (iVar3 == param_2) {
    param_1[1] = iVar3 + -1;
  }
  return param_1;
}

// FUN_00684c50 @ 0x00684c50 (SporeApp(V2).c:354535) [ci_lift, unknown_ret]
undefined4 FUN_00684c50_ghidra(float *param_1, int param_2, int *param_3)
{
  float fVar1;
  int iVar2;
  
  fVar1 = (float)param_3[2];
  *param_1 = ((float)*param_3 + 0.5) * (1.0 / (float)param_2);
  iVar2 = param_3[1];
  param_1[2] = fVar1;
  param_1[1] = ((float)iVar2 + 0.5) * (1.0 / (float)param_2);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00684ca0 @ 0x00684ca0 (SporeApp(V2).c:354551)
int FUN_00684ca0(int param_1, uint *param_2, uint *param_3, int *param_4, int *param_5, int *param_6)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  uVar5 = *param_2 & 1;
  uVar4 = uVar5 ^ 1;
  iVar7 = uVar5 * -2 + 1;
  uVar2 = *param_3;
  iVar6 = -iVar7;
  if ((int)uVar2 < 0) {
    *param_3 = uVar2 + param_1;
    uVar1 = param_1 - 1;
    *param_3 = *param_4 * iVar6 + uVar1 * uVar4;
    *param_4 = uVar1 * uVar5 + (uVar2 + param_1) * iVar7;
    *param_2 = uVar4 + (uint)(byte)(&DAT_01402d55)[((int)*param_2 >> 1) * 4] * 2;
    if (param_5 != (int *)0x0) {
      iVar3 = *param_5;
      *param_5 = *param_6 * iVar6;
      *param_6 = iVar3 * iVar7;
    }
    if ((*param_3 & ~uVar1) == 0) {
      return 1;
    }
  }
  else {
    if ((int)uVar2 < param_1) {
      iVar3 = *param_4;
      if (iVar3 < 0) {
        *param_4 = iVar3 + param_1;
        uVar2 = *param_3;
        *param_3 = (iVar3 + param_1) * iVar6 + (param_1 + -1) * uVar4;
        *param_4 = (param_1 + -1) * uVar5 + uVar2 * iVar7;
        *param_2 = (uint)(byte)(&DAT_01402d56)[((int)*param_2 >> 1) * 4] * 2 + 1;
      }
      else {
        if (iVar3 < param_1) {
          return 0;
        }
        *param_4 = iVar3 - param_1;
        uVar2 = *param_3;
        *param_3 = (iVar3 - param_1) * iVar6 + (param_1 + -1) * uVar4;
        *param_4 = (param_1 + -1) * uVar5 + uVar2 * iVar7;
        *param_2 = (uint)(byte)(&DAT_01402d56)[((int)*param_2 >> 1) * 4] * 2;
      }
      if (param_5 == (int *)0x0) {
        return 1;
      }
      iVar3 = *param_5;
      *param_5 = *param_6 * iVar6;
      *param_6 = iVar3 * iVar7;
      return 1;
    }
    *param_3 = uVar2 - param_1;
    uVar1 = param_1 - 1;
    *param_3 = *param_4 * iVar7 + uVar1 * uVar5;
    *param_4 = uVar1 * uVar4 + (uVar2 - param_1) * iVar6;
    *param_2 = uVar5 + (uint)(byte)(&DAT_01402d55)[((int)*param_2 >> 1) * 4] * 2;
    if (param_5 != (int *)0x0) {
      iVar3 = *param_5;
      *param_5 = *param_6 * iVar7;
      *param_6 = iVar3 * iVar6;
    }
    if ((*param_3 & ~uVar1) == 0) {
      return 1;
    }
  }
  iVar6 = FUN_00684ca0(param_1,param_2,param_3,param_4,param_5,param_6);
  return iVar6 + 1;
}

// FUN_00684ee0 @ 0x00684ee0 (SporeApp(V2).c:354631)
int FUN_00684ee0(int param_1, uint *param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = param_2[1];
  uVar5 = *param_2 & 1;
  iVar1 = (int)*param_2 >> 1;
  if ((int)uVar6 < 0) {
    param_2[3] = param_2[3] + param_1;
    param_2[1] = uVar6 + param_1;
    *param_2 = (uVar5 ^ 1) + (uint)(byte)(&DAT_01402d55)[iVar1 * 4] * 2;
    uVar6 = param_2[2];
    uVar3 = param_2[3];
    uVar4 = param_2[1];
    if (uVar5 == 0) {
      param_2[1] = param_1 - param_2[4];
      param_2[3] = param_1 - uVar6;
      param_2[2] = uVar4;
      param_2[4] = uVar3;
    }
    else {
      param_2[2] = param_1 - uVar3;
      param_2[1] = uVar6;
      param_2[3] = param_2[4];
      param_2[4] = param_1 - uVar4;
    }
    if ((param_2[1] & ~(param_1 - 1U)) == 0) {
      return 1;
    }
  }
  else {
    if ((int)uVar6 < param_1) {
      uVar6 = param_2[2];
      if ((int)uVar6 < 0) {
        param_2[4] = param_2[4] + param_1;
        uVar6 = uVar6 + param_1;
        param_2[2] = uVar6;
        *param_2 = (uint)(byte)(&DAT_01402d56)[iVar1 * 4] * 2 + 1;
        uVar3 = param_2[3];
        uVar4 = param_2[4];
        uVar2 = param_2[1];
        if (uVar5 != 0) {
          param_2[1] = uVar6;
          param_2[2] = param_1 - uVar3;
          param_2[3] = uVar4;
          param_2[4] = param_1 - uVar2;
          return 1;
        }
      }
      else {
        if ((int)uVar6 < param_1) {
          return 0;
        }
        param_2[4] = param_2[4] - param_1;
        uVar6 = uVar6 - param_1;
        param_2[2] = uVar6;
        *param_2 = (uint)(byte)(&DAT_01402d56)[iVar1 * 4] * 2;
        uVar3 = param_2[3];
        uVar4 = param_2[4];
        uVar2 = param_2[1];
        if (uVar5 != 0) {
          param_2[1] = uVar6;
          param_2[2] = param_1 - uVar3;
          param_2[3] = uVar4;
          param_2[4] = param_1 - uVar2;
          return 1;
        }
      }
      param_2[1] = param_1 - uVar4;
      param_2[3] = param_1 - uVar6;
      param_2[2] = uVar2;
      param_2[4] = uVar3;
      return 1;
    }
    param_2[3] = param_2[3] - param_1;
    uVar6 = uVar6 - param_1;
    param_2[1] = uVar6;
    *param_2 = uVar5 + (uint)(byte)(&DAT_01402d55)[iVar1 * 4] * 2;
    uVar3 = param_2[3];
    uVar4 = param_2[2];
    if (uVar5 == 0) {
      param_2[2] = param_1 - uVar3;
      param_2[1] = uVar4;
      param_2[3] = param_2[4];
      param_2[4] = param_1 - uVar6;
    }
    else {
      param_2[1] = param_1 - param_2[4];
      param_2[3] = param_1 - uVar4;
      param_2[2] = uVar6;
      param_2[4] = uVar3;
    }
    if ((param_2[1] & ~(param_1 - 1U)) == 0) {
      return 1;
    }
  }
  iVar1 = FUN_00684ee0(param_1,param_2);
  return iVar1 + 1;
}

// FUN_006850b0 @ 0x006850b0 (SporeApp(V2).c:354739)
int FUN_006850b0(uint param_1, uint *param_2, uint *param_3)
{
  uint *puVar1;
  int iVar2;
  
  *param_3 = *param_2;
  param_3[1] = param_2[1];
  param_3[2] = param_2[2];
  param_3[3] = param_2[3];
  param_3[4] = param_2[4];
  iVar2 = 1;
  if ((~(param_1 - 1) & (param_2[3] | param_2[4] | param_2[1] | param_2[2])) != 0) {
    if ((int)param_2[1] < 0) {
      param_3[1] = 0;
    }
    if ((int)param_2[2] < 0) {
      param_3[2] = 0;
    }
    if ((int)param_1 < (int)param_2[3]) {
      param_3[3] = param_1;
    }
    if ((int)param_1 < (int)param_2[4]) {
      param_3[4] = param_1;
    }
    if (param_3[1] != param_2[1]) {
      param_3[5] = *param_2;
      param_3[6] = param_2[1];
      param_3[7] = param_3[2];
      param_3[8] = 0;
      param_3[9] = param_3[4];
      FUN_00684ee0(param_1,param_3 + 5);
      iVar2 = 2;
    }
    if (param_3[3] != param_2[3]) {
      puVar1 = param_3 + iVar2 * 5;
      *puVar1 = *param_2;
      puVar1[1] = param_1;
      puVar1[2] = param_3[2];
      puVar1[3] = param_2[3];
      puVar1[4] = param_3[4];
      FUN_00684ee0(param_1,puVar1);
      iVar2 = iVar2 + 1;
    }
    if (param_3[2] != param_2[2]) {
      puVar1 = param_3 + iVar2 * 5;
      *puVar1 = *param_2;
      puVar1[1] = param_3[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_3[3];
      puVar1[4] = 0;
      FUN_00684ee0(param_1,puVar1);
      iVar2 = iVar2 + 1;
    }
    if (param_3[4] != param_2[4]) {
      puVar1 = param_3 + iVar2 * 5;
      *puVar1 = *param_2;
      puVar1[1] = param_3[1];
      puVar1[2] = param_1;
      puVar1[3] = param_3[3];
      puVar1[4] = param_2[4];
      FUN_00684ee0(param_1,puVar1);
      iVar2 = iVar2 + 1;
    }
  }
  return iVar2;
}

// FUN_00685200 @ 0x00685200 (SporeApp(V2).c:354809)
int FUN_00685200(uint *param_1, float *param_2, float *param_3, float *param_4, float *param_5, int param_6)
{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (1000 < param_6) {
    return 0;
  }
  uVar4 = *param_1 & 1;
  fVar1 = *param_2;
  fVar6 = (float)(int)(uVar4 * -2 + 1);
  fVar5 = -fVar6;
  fVar7 = (float)uVar4;
  fVar8 = (float)(uVar4 ^ 1);
  if (0.0 <= fVar1) {
    if (fVar1 <= 1.0) {
      fVar1 = *param_3;
      if (0.0 <= fVar1) {
        if (fVar1 <= 1.0) {
          return 0;
        }
        *param_3 = fVar1 - 1.0;
        fVar2 = *param_2;
        *param_2 = (fVar1 - 1.0) * fVar5 + fVar8;
        *param_3 = fVar2 * fVar6 + fVar7;
        *param_1 = (uint)(byte)(&DAT_01402d56)[((int)*param_1 >> 1) * 4] * 2;
        if (param_4 != (float *)0x0) {
          fVar1 = *param_4;
          *param_4 = *param_5 * fVar5;
          *param_5 = fVar1 * fVar6;
        }
      }
      else {
        *param_3 = fVar1 + 1.0;
        fVar2 = *param_2;
        *param_2 = (fVar1 + 1.0) * fVar5 + fVar8;
        *param_3 = fVar2 * fVar6 + fVar7;
        *param_1 = (uint)(byte)(&DAT_01402d56)[((int)*param_1 >> 1) * 4] * 2 + 1;
        if (param_4 != (float *)0x0) {
          fVar1 = *param_4;
          *param_4 = *param_5 * fVar5;
          *param_5 = fVar1 * fVar6;
          return 1;
        }
      }
    }
    else {
      *param_2 = fVar1 - 1.0;
      *param_2 = *param_3 * fVar6 + fVar7;
      *param_3 = (fVar1 - 1.0) * fVar5 + fVar8;
      *param_1 = uVar4 + (uint)(byte)(&DAT_01402d55)[((int)*param_1 >> 1) * 4] * 2;
      if (param_4 != (float *)0x0) {
        fVar1 = *param_4;
        *param_4 = *param_5 * fVar6;
        *param_5 = fVar1 * fVar5;
      }
      if ((*param_2 < 0.0) || (1.0 < *param_2)) {
        iVar3 = FUN_00685200(param_1,param_2,param_3,param_4,param_5,param_6 + 1);
        return iVar3 + 1;
      }
    }
  }
  else {
    *param_2 = fVar1 + 1.0;
    *param_2 = *param_3 * fVar5 + fVar8;
    *param_3 = (fVar1 + 1.0) * fVar6 + fVar7;
    *param_1 = (uVar4 ^ 1) + (uint)(byte)(&DAT_01402d55)[((int)*param_1 >> 1) * 4] * 2;
    if (param_4 != (float *)0x0) {
      fVar1 = *param_4;
      *param_4 = *param_5 * fVar5;
      *param_5 = fVar1 * fVar6;
    }
    if ((*param_2 < 0.0) || (1.0 < *param_2)) {
      iVar3 = FUN_00685200(param_1,param_2,param_3,param_4,param_5,param_6 + 1);
      return iVar3 + 1;
    }
  }
  return 1;
}

// FUN_00685450 @ 0x00685450 (SporeApp(V2).c:354899) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00685450_ghidra(uint param_1, int *param_2, int param_3, uint *param_4)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_14 = param_2[2];
  local_10 = *param_2 - param_3;
  local_8 = *param_2 + 1 + param_3;
  local_c = param_2[1] - param_3;
  local_4 = param_2[1] + 1 + param_3;
  return (undefined4)FUN_006850b0(param_1,&local_14,param_4);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00685500 @ 0x00685500 (SporeApp(V2).c:354919)
#undef DAT_0152b348
#undef DAT_015fea00
#define DAT_0152b348 (*(int * *)GIMG(0x152b348))
#define DAT_015fea00 (*(undefined4 *)GIMG(0x15fea00))
undefined4 FUN_00685500(int param_1)
{
  if (param_1 <= (int)(DAT_0152b348)) {
    return *(undefined4 *)(DAT_015fea00 + 4 + param_1 * 0x28);
  }
  return 0;
}
#undef DAT_0152b348
#undef DAT_015fea00
#define DAT_0152b348 (*(int *)GIMG(0x152b348))
#define DAT_015fea00 (*(int *)GIMG(0x15fea00))

// FUN_00685520 @ 0x00685520 (SporeApp(V2).c:354930)
#undef DAT_0152b348
#undef DAT_015fea00
#define DAT_0152b348 (*(int * *)GIMG(0x152b348))
#define DAT_015fea00 (*(undefined4 *)GIMG(0x15fea00))
uint FUN_00685520(uint param_1)
{
  if ((int)param_1 <= (int)(DAT_0152b348)) {
    return CONCAT31((int3)(param_1 * 5 >> 8),*(undefined1 *)(DAT_015fea00 + param_1 * 0x28));
  }
  return param_1 & 0xffffff00;
}
#undef DAT_0152b348
#undef DAT_015fea00
#define DAT_0152b348 (*(int *)GIMG(0x152b348))
#define DAT_015fea00 (*(int *)GIMG(0x15fea00))

// FUN_00685540 @ 0x00685540 (SporeApp(V2).c:354941)
#undef DAT_0152b348
#undef DAT_015fea00
#define DAT_0152b348 (*(int * *)GIMG(0x152b348))
#define DAT_015fea00 (*(undefined4 *)GIMG(0x15fea00))
void FUN_00685540(void)
{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (-1 < (int)(DAT_0152b348)) {
    iVar1 = 0;
    do {
      *(undefined1 *)(iVar1 + DAT_015fea00) = 0;
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x28;
    } while (iVar2 <= (int)(DAT_0152b348));
  }
  return;
}
#undef DAT_0152b348
#undef DAT_015fea00
#define DAT_0152b348 (*(int *)GIMG(0x152b348))
#define DAT_015fea00 (*(int *)GIMG(0x15fea00))

// FUN_006855a0 @ 0x006855a0 (SporeApp(V2).c:354961)
#undef DAT_0152b348
#define DAT_0152b348 (*(int * *)GIMG(0x152b348))
void FUN_006855a0(void *this, void *param_1)
{
  int iVar1;
  char *_Str;
  long lVar2;
  
  if ((*(int *)((int)this + 4) != 0) && (iVar1 = EA_ArgScript_cArguments_NumArguments((int)param_1), iVar1 == 2)) {
    _Str = (char *)EA_ArgScript_cArguments_operator(param_1,1);
    lVar2 = atol(_Str);
    if (lVar2 <= (int)(DAT_0152b348)) {
      *(undefined1 *)(**(int **)((int)this + 4) + lVar2 * 0x28) = 0;
    }
  }
  return;
}
#undef DAT_0152b348
#define DAT_0152b348 (*(int *)GIMG(0x152b348))

// FUN_006855f0 @ 0x006855f0 (SporeApp(V2).c:354980) [vcall_this]
void FUN_006855f0(int *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if (iVar3 != 0) {
    piVar1 = (int *)(iVar3 + 8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if ((undefined4 *)(iVar3 + 4) != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)(iVar3 + 4))((void *)(iVar3 + 4), 1,param_1);
      }
    }
  }
  return;
}

// FUN_00685620 @ 0x00685620 (SporeApp(V2).c:355008)
undefined4 * FUN_00685620(undefined4 *param_1, undefined4 *param_2, wchar_t *param_3)
{
  int iVar1;
  
  while ((param_1 != param_2 &&
         (iVar1 = _wcsnicmp(param_3,(wchar_t *)*param_1,param_1[1] - (int)*param_1 >> 1), iVar1 != 0
         ))) {
    param_1 = param_1 + 4;
  }
  return param_1;
}

// FUN_00685660 @ 0x00685660 (SporeApp(V2).c:355023)
void FUN_00685660(void *this, uint param_1)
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
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[3];
        puVar1[3] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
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

// FUN_00685710 @ 0x00685710 (SporeApp(V2).c:355060)
uint FUN_00685710(wint_t *param_1, undefined4 *param_2)
{
  short *psVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  short *psVar5;
  
  puVar4 = (undefined4 *)FUN_00930ab0((wint_t *)*param_2,param_1,4);
  if ((char)puVar4 != '\0') {
    psVar5 = (short *)*param_2;
    psVar1 = psVar5 + 1;
    do {
      sVar2 = *psVar5;
      psVar5 = psVar5 + 1;
    } while (sVar2 != 0);
    puVar3 = (undefined4 *)((undefined4 *)param_2[1])[1];
    puVar4 = FUN_00685620(*(undefined4 **)param_2[1],puVar3,
                          (wchar_t *)(param_1 + ((int)psVar5 - (int)psVar1 >> 1)));
    if (puVar4 != puVar3) {
      return (uint)puVar4 & 0xffffff00;
    }
  }
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}

// FUN_00685770 @ 0x00685770 (SporeApp(V2).c:355089) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_00685770_ghidra(undefined4 param_1, wchar_t *param_2)
{
  GHIDRA_FRAME(0x240);
  extern uint LAB_0120c4ad();
  undefined4 stack0xfffffda4;
  undefined4 stack0xfffffdac;
  bool bVar1;
  DWORD DVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
#define local_240 GHIDRA_FVAR(undefined4 *, 0x240)
#define local_23c GHIDRA_FVAR(undefined4 *, 0x23c)
#define local_238 GHIDRA_FARR(undefined4, [132], 0x238)
#define pvStack_28 GHIDRA_FVAR(void *, 0x28)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c4ad;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  sym_0FileStream(local_238,param_2);
  piVar7 = (int *)0x0;
  local_4 = 0;
  bVar1 = EA_IO_FileStream_Open(local_238,1,3,1,0);
  if (bVar1) {
    DVar2 = FUN_00931b70((int)local_238);
    if (DVar2 != 0xffffffff) {
      local_240 = FUN_00926020(0x18,"App/DPFMemory/SharedPointer",0);
      GHIDRA_PART(uchar, local_4, 0) = 1;
      if (local_240 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = FUN_0093bca0(local_240,DVar2,"UTF/SharedPointer/Data");
      }
      if (puVar3 != (undefined4 *)0x0) {
        LOCK();
        puVar3[2] = puVar3[2] + 1;
        UNLOCK();
      }
      GHIDRA_PART(uchar, local_4, 0) = 2;
      local_240 = puVar3;
      DVar4 = Read_03fa70(local_238,(LPVOID)puVar3[4],DVar2);
      if (DVar4 == DVar2) {
        local_23c = FUN_00926020(0x388,"App/DatabasePackedFile",0);
        GHIDRA_PART(uchar, local_4, 0) = 3;
        if (local_23c != (undefined4 *)0x0) {
          piVar7 = FUN_008d9f80(local_23c,(short *)0x0,0);
        }
        GHIDRA_PART(uchar, local_4, 0) = 2;
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
        local_23c = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"App/DPFMemory/MemoryStream",0);
        GHIDRA_PART(uchar, local_4, 0) = 4;
        if (local_23c != (void *)0x0) {
          FUN_0093c270(local_23c,(int)puVar3,DVar2);
        }
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
        (**(code **)(*piVar7 + 0x50))((void *)(piVar7));
        (**(code **)(*piVar7 + 0x18))((void *)(piVar7));
        (**(code **)(*local_c + 0x50))((void *)(local_c), 1,piVar7,local_4);
        uStack_20 = uStack_20 & 0xffffff00;
        FUN_006855f0((int *)&stack0xfffffda4);
        uStack_20 = 0xffffffff;
        uVar5 = EA_IO_FileStream_FileStream((undefined4 *)&stack0xfffffdac);
        ExceptionList = pvStack_28;
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
      FUN_006855f0((int *)&local_240);
    }
    FUN_00931a70((int)local_238);
  }
  local_4 = 0xffffffff;
  uVar6 = EA_IO_FileStream_FileStream(local_238);
  ExceptionList = local_c;
  return uVar6 & 0xffffff00;
}
#undef local_240
#undef local_23c
#undef local_238
#undef pvStack_28
#undef uStack_20
#undef local_c
#undef puStack_8
#undef local_4

// EA_Allocator_EASTLCoreAllocator_c77b90 @ 0x00685980 (SporeApp(V2).c:355172) [ci_lift, vcall_unknown_this]
void EA_Allocator_EASTLCoreAllocator_c77b90_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    (**(code **)(*(int *)param_1[2] + 0xc))(puVar2,0xc);
    puVar2 = puVar1;
  }
  return;
}

// FUN_006859b0 @ 0x006859b0 (SporeApp(V2).c:355189)
int * FUN_006859b0(void *this, int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0xc);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 != param_2) {
    for (iVar2 = *(int *)(iVar1 + 0xc); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 0xc)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
    FUN_00f47380(param_2);
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
    return param_1;
  }
  *param_3 = *(int *)(iVar1 + 0xc);
  FUN_00f47380(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_00685a30 @ 0x00685a30 (SporeApp(V2).c:355221)
void FUN_00685a30(uint param_1, uint param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0x18) {
    if ((*(byte *)(param_1 + 0x14) & 4) != 0) {
      FUN_0093db80((void *)(param_1 + 4),'\0');
    }
  }
  return;
}

// FUN_00685a60 @ 0x00685a60 (SporeApp(V2).c:355234) [code_label, regvars]
undefined1 * FUN_00685a60(void *this, undefined1 *param_1)
{
  extern uint LAB_0120c4cb();
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  size_t sVar4;
  undefined2 *puVar5;
  int iVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c4cb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined1 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  puVar1 = (undefined4 *)((int)this + 8);
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  pvVar2 = *(void **)(param_1 + 8);
  iVar6 = *(int *)(param_1 + 0xc) - (int)pvVar2 >> 1;
  FUN_00429760(puVar1,iVar6 + 1);
  pvVar3 = (void *)*puVar1;
  sVar4 = iVar6 * 2;
  memcpy(pvVar3,pvVar2,sVar4);
  puVar5 = (undefined2 *)((int)pvVar3 + sVar4);
  *(undefined2 **)((int)this + 0xc) = puVar5;
  *puVar5 = 0;
  puVar1 = (undefined4 *)((int)this + 0x18);
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  local_4 = 0;
  pvVar2 = *(void **)(param_1 + 0x18);
  iVar6 = *(int *)(param_1 + 0x1c) - (int)pvVar2 >> 1;
  FUN_00429760(puVar1,iVar6 + 1);
  pvVar3 = (void *)*puVar1;
  sVar4 = iVar6 * 2;
  memcpy(pvVar3,pvVar2,sVar4);
  puVar5 = (undefined2 *)((int)pvVar3 + sVar4);
  *(undefined2 **)((int)this + 0x1c) = puVar5;
  *puVar5 = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_00685b40 @ 0x00685b40 (SporeApp(V2).c:355286) [code_label, regvars]
int * FUN_00685b40(int *param_1, undefined1 *param_2, undefined1 *param_3, int param_4)
{
  extern uint LAB_0120f991();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x28) {
    local_4 = 0;
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00685a60((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x28;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_00685bc0 @ 0x00685bc0 (SporeApp(V2).c:355310) [code_label, frame, regvars]
void FUN_00685bc0(void *param_1, int param_2, undefined1 *param_3)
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
      FUN_00685a60(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x28);
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00685c40 @ 0x00685c40 (SporeApp(V2).c:355335) [code_label, frame, regvars]
void * FUN_00685c40(undefined1 *param_1, undefined1 *param_2, void *param_3)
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
      FUN_00685a60(param_3,param_1);
    }
    param_1 = param_1 + 0x28;
    param_3 = (void *)((int)param_3 + 0x28);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00685cd0 @ 0x00685cd0 (SporeApp(V2).c:355365)
int FUN_00685cd0(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x18);
    if ((2 < (int)(*(int *)(param_1 + 0x20) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)(param_1 + 8);
    if ((2 < (int)(*(int *)(param_1 + 0x10) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x28;
    param_3 = param_3 + 0x28;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00685d40 @ 0x00685d40 (SporeApp(V2).c:355390) [ci_lift, code_label, frame, regvars, vcall_this]
int FUN_00685d40_ghidra(undefined **param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_0120c4f8();
  int *piVar1;
  int iVar2;
#define ppuStack_44 GHIDRA_FVAR(undefined **, 0x44)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define ppuStack_30 GHIDRA_FVAR(undefined **, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined *, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define pvStack_20 GHIDRA_FVAR(void *, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined1, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120c4f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar1 = (int *)FUN_0067dcd0();
  if (piVar1 == (int *)0x0) {
    ExceptionList = local_c;
    return 0;
  }
  ppuStack_44 = param_1;
  iVar2 = (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  if (iVar2 != 0) {
    ExceptionList = pvStack_10;
    return iVar2;
  }
  iStack_24 = 0;
  pvStack_20 = (void *)0x0;
  uStack_1c = 0;
  puStack_28 = param_1[2];
  puStack_2c = param_1[1];
  ppuStack_30 = &PTR_LAB_013f662c;
  puStack_8 = (undefined1 *)0x1;
  iVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &iStack_24,&ppuStack_30,0);
  if (iVar2 == 0) {
    ppuStack_44 = &PTR_LAB_01402ee0;
    uStack_14 = 2;
    iVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &ppuStack_30,&ppuStack_44,0);
    if (iVar2 == 0) {
      ppuStack_30 = &PTR_FUN_013eb394;
      if ((iStack_24 != 0) && (*(int *)(iStack_24 + -4) != 0)) {
        FUN_00f47380(iStack_24);
      }
      ExceptionList = pvStack_10;
      return 0;
    }
    iVar2 = (**(code **)(*piVar1 + 0x58))((void *)(piVar1), iStack_24);
    if ((iStack_34 != 0) && (*(int *)(iStack_34 + -4) != 0)) {
      FUN_00f47380(iStack_34);
    }
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x58))((void *)(piVar1), ppuStack_30);
    if ((iStack_34 != 0) && (*(int *)(iStack_34 + -4) != 0)) {
      FUN_00f47380(iStack_34);
      ExceptionList = pvStack_20;
      return iVar2;
    }
  }
  ExceptionList = pvStack_20;
  return iVar2;
}
#undef ppuStack_44
#undef iStack_34
#undef ppuStack_30
#undef puStack_2c
#undef puStack_28
#undef iStack_24
#undef pvStack_20
#undef uStack_1c
#undef uStack_14
#undef pvStack_10
#undef local_c
#undef puStack_8
#undef uStack_4

// VariantVec_dtor_VariantVec @ 0x00685ed0 (SporeApp(V2).c:355463) [code_label, regvars]
void VariantVec_dtor_VariantVec(uint *param_1)
{
  extern uint LAB_0120f8b8();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f8b8;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00685a30(*param_1,param_1[1]);
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_00685f30 @ 0x00685f30 (SporeApp(V2).c:355484) [ci_lift, code_label, unknown_ret]
undefined4 FUN_00685f30_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00685f69();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar2 * 4); local_8 != (uint *)0x0; local_8 = (uint *)local_8[3]
      ) {
    if (*param_2 == *local_8) goto LAB_00685f69;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00685f69: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00685f90 @ 0x00685f90 (SporeApp(V2).c:355509) [frame]
void FUN_00685f90(void *this, undefined4 *param_1, uint *param_2)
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
      puVar5 = (uint *)DoAllocateBuckets_e68c90(0x10,&DAT_013ebc58,0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        puVar5[1] = param_2[1];
        puVar5[2] = param_2[2];
      }
      puVar5[3] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_00685660(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[3] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[3];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00686080 @ 0x00686080 (SporeApp(V2).c:355561)
void FUN_00686080(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x28) {
    iVar1 = *(int *)(param_1 + 0x18);
    if ((2 < (int)(*(int *)(param_1 + 0x20) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)(param_1 + 8);
    if ((2 < (int)(*(int *)(param_1 + 0x10) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_006860e0 @ 0x006860e0 (SporeApp(V2).c:355581)
undefined1 * FUN_006860e0(undefined1 *param_1, undefined1 *param_2, undefined1 *param_3)
{
  undefined4 *puVar1;
  undefined4 *this;
  
  if (param_1 != param_2) {
    this = (undefined4 *)(param_3 + 8);
    puVar1 = (undefined4 *)(param_1 + 0x1c);
    do {
      *param_3 = *param_1;
      this[-1] = puVar1[-6];
      if (puVar1 + -5 != this) {
        FUN_00423650(this,(void *)puVar1[-5],(undefined2 *)puVar1[-4]);
      }
      if (puVar1 + -1 != this + 4) {
        FUN_00423650(this + 4,(void *)puVar1[-1],(undefined2 *)*puVar1);
      }
      param_1 = param_1 + 0x28;
      param_3 = param_3 + 0x28;
      this = this + 10;
      puVar1 = puVar1 + 10;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00686150 @ 0x00686150 (SporeApp(V2).c:355611)
undefined1 * FUN_00686150(int param_1, int param_2, undefined1 *param_3)
{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *this;
  
  if (param_2 != param_1) {
    puVar2 = (undefined4 *)(param_2 + 0x1c);
    puVar3 = (undefined4 *)(param_3 + 8);
    do {
      puVar1 = (undefined1 *)(param_2 + -0x28);
      param_2 = param_2 + -0x28;
      param_3 = param_3 + -0x28;
      this = puVar3 + -10;
      *param_3 = *puVar1;
      puVar3[-0xb] = puVar2[-0x10];
      if (puVar2 + -0xf != this) {
        FUN_00423650(this,(void *)puVar2[-0xf],(undefined2 *)puVar2[-0xe]);
      }
      if (puVar2 + -0xb != puVar3 + -6) {
        FUN_00423650(puVar3 + -6,(void *)puVar2[-0xb],(undefined2 *)puVar2[-10]);
      }
      puVar2 = puVar2 + -10;
      puVar3 = this;
    } while (param_2 != param_1);
    return param_3;
  }
  return param_3;
}

// FUN_006861d0 @ 0x006861d0 (SporeApp(V2).c:355645) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_006861d0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int *piVar1;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00685f30(&DAT_0152b5f8,&local_8,(uint *)&stack0x00000004);
  if (local_8 != *(int *)(PTR_DAT_0152b5fc + DAT_0152b600 * 4)) {
    (**(code **)(**(int **)(local_8 + 4) + 0x24))((void *)(*(int *)(local_8 + 4)));
    piVar1 = (int *)(local_8 + 8);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(**(int **)(local_8 + 4) + 8))((void *)(*(int *)(local_8 + 4)));
      FUN_006859b0(&DAT_0152b5f8,&local_8,local_8,piStack_4);
    }
  }
  return;
}
#undef local_8
#undef piStack_4

// FUN_00686240 @ 0x00686240 (SporeApp(V2).c:355667) [code_label, regvars]
void FUN_00686240(int *param_1)
{
  extern uint LAB_0120f8b8();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0120f8b8;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_00685a30(*param_1,param_1[1]);
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  ExceptionList = pvStack_c;
  return;
}

// FUN_00686250 @ 0x00686250 (SporeApp(V2).c:355688)
#undef DAT_0152b348
#undef DAT_015fea00
#define DAT_0152b348 (*(int * *)GIMG(0x152b348))
#define DAT_015fea00 (*(undefined4 *)GIMG(0x15fea00))
undefined4 FUN_00686250(int param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  
  if (param_1 <= (int)(DAT_0152b348)) {
    iVar1 = param_1 * 0x28;
    iVar2 = param_1 * 0x28;
    param_1 = DAT_015fea00 + 8 + param_1 * 0x28;
    if ((*(int *)(DAT_015fea00 + 8 + iVar1) != *(int *)(DAT_015fea00 + 0xc + iVar2)) &&
       ((undefined4 *)param_1 != param_2)) {
      param_1 = (int)FUN_00423650(param_2,*(void **)param_1,*(undefined2 **)(param_1 + 4));
    }
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}
#undef DAT_0152b348
#undef DAT_015fea00
#define DAT_0152b348 (*(int *)GIMG(0x152b348))
#define DAT_015fea00 (*(int *)GIMG(0x15fea00))

// FUN_00686290 @ 0x00686290 (SporeApp(V2).c:355708)
void FUN_00686290(undefined1 *param_1, undefined1 *param_2, undefined1 *param_3)
{
  undefined4 *this;
  
  if (param_1 != param_2) {
    this = (undefined4 *)(param_1 + 8);
    do {
      *param_1 = *param_3;
      this[-1] = *(undefined4 *)(param_3 + 4);
      if ((undefined4 *)(param_3 + 8) != this) {
        FUN_00423650(this,*(void **)(param_3 + 8),*(undefined2 **)(param_3 + 0xc));
      }
      if ((undefined4 *)(param_3 + 0x18) != this + 4) {
        FUN_00423650(this + 4,*(void **)(param_3 + 0x18),*(undefined2 **)(param_3 + 0x1c));
      }
      param_1 = param_1 + 0x28;
      this = this + 10;
    } while (param_1 != param_2);
  }
  return;
}

// FUN_006862f0 @ 0x006862f0 (SporeApp(V2).c:355733)
void FUN_006862f0(int *param_1)
{
  int iVar1;
  
  FUN_0084aad0((int *)*param_1,(int *)param_1[1]);
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00686320 @ 0x00686320 (SporeApp(V2).c:355748) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_00686320_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120c523();
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_0120c523;
  pvStack_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &pvStack_c;
  if ((int *)param_1[0xc] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  local_4 = local_4 & 0xffffff00;
  VariantVec_dtor_VariantVec(param_1 + 6);
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00686380 @ 0x00686380 (SporeApp(V2).c:355772) [frame]
int FUN_00686380(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FARR(uint, [6], 0x18)
  
  FUN_00685f30(this,local_18,param_1);
  if (local_18[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_18[0] = *param_1;
    local_18[1] = 0;
    local_18[2] = 0;
    FUN_00685f90(this,local_18 + 3,local_18);
    local_18[0] = local_18[3];
  }
  return local_18[0] + 4;
}
#undef local_18

// FUN_006863e0 @ 0x006863e0 (SporeApp(V2).c:355790)
undefined4 * FUN_006863e0(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  
  psVar2 = *(short **)this;
  if (psVar2 != param_1) {
    if (psVar2 != *(short **)((int)this + 4)) {
      *psVar2 = 0;
      *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
    }
    sVar1 = *param_1;
    psVar2 = param_1;
    while (sVar1 != 0) {
      psVar2 = psVar2 + 1;
      sVar1 = *psVar2;
    }
    FUN_0042f9d0(this,param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  }
  return this;
}

// FUN_00686430 @ 0x00686430 (SporeApp(V2).c:355815)
int * FUN_00686430(void *this, uint param_1)
{
  void *_Dst;
  
  if (param_1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1,&DAT_013ebc58,0);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = (int)_Dst + param_1;
  if (param_1 != 0) {
    memset(_Dst,0,param_1);
  }
  *(uint *)((int)this + 4) = *(int *)this + param_1;
  return this;
}

// FUN_00686490 @ 0x00686490 (SporeApp(V2).c:355840) [ci_lift, regvars, stackref, vcall_this]
int FUN_00686490_ghidra(undefined4 param_1)
{
  extern undefined4 _DAT_00000000;
  undefined4 stack0xfffffff8;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  piVar2 = (int *)FUN_0067dcd0();
  if (piVar2 == (int *)0x0) {
    return -1;
  }
  piVar2 = (int *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2), param_1);
  if (piVar2 == (int *)0x0) {
    return -1;
  }
  piVar4 = (int *)&DAT_00000001;
  cVar1 = (**(code **)(*piVar2 + 0x34))((void *)(piVar2), param_1,&stack0xfffffff8,1,6,1);
  if (cVar1 != '\0') {
    DAT_015fe7b8 = DAT_015fe7b8 + 1;
    piVar2 = piVar4;
    puVar3 = (undefined4 *)FUN_00686380(&DAT_0152b5f8,(uint *)&DAT_015fe7b8);
    *puVar3 = piVar4;
    puVar3[1] = 1;
    _DAT_00000000 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    return DAT_015fe7b8;
  }
  return -1;
}

// FUN_00686520 @ 0x00686520 (SporeApp(V2).c:355872) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_00686520_ghidra(int *param_1, byte *param_2, int param_3, uint param_4_)
{
  GHIDRA_FRAME(0x60);
  undefined1 param_4 = (undefined1)param_4_;
  extern uint LAB_0120c540();
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
#define local_5c GHIDRA_FARR(undefined2, [2], 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FARR(int, [4], 0x48)
#define pbStack_38 GHIDRA_FVAR(byte *, 0x38)
#define auStack_34 GHIDRA_FARR(uint, [5], 0x34)
#define aiStack_20 GHIDRA_FARR(int, [3], 0x20)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c540;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  cVar2 = FUN_0093a780(param_1,&local_4c,1,0);
  if (((cVar2 != '\0') && (cVar2 = FUN_0093a780(piVar1,&local_58,1,0), cVar2 != '\0')) &&
     (local_58 == 0)) {
    param_4 = 0;
    FUN_0093a700(piVar1,(undefined2 *)&param_1,1,0);
    FUN_0093a700(piVar1,local_5c,1,0);
    FUN_0093a780(piVar1,&local_50,1,0);
    FUN_0093a780(piVar1,&local_54,1,0);
    uVar7 = local_54 * local_50;
    if (uVar7 - param_3 == 0) {
      FUN_00686430(local_48,uVar7);
      iVar4 = local_48[0];
      local_4 = 0;
      uVar3 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), local_48[0],uVar7);
      if (uVar3 == uVar7) {
        iVar4 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 2);
        uVar3 = -iVar4;
        FUN_00686430(&pbStack_38,uVar3);
        puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),1);
        (**(code **)(*piVar1 + 0x30))((void *)(piVar1), pbStack_38,uVar3);
        FUN_0117b180(pbStack_38,uVar3,(undefined *)aiStack_20);
        iVar4 = ENGINE_get_digest();
        piVar5 = FUN_0117ac80(param_2,param_3,(int *)0x0);
        *(int **)(iVar4 + 0x10) = piVar5;
        FUN_0117a720((int *)(iVar4 + 0x14),(byte *)"65537");
        iVar4 = FUN_0117a150(0x40,aiStack_20,0x14,local_48[0],uVar7,iVar4);
        if (iVar4 != 0) {
          param_4 = 1;
        }
        FUN_0041e5d0(auStack_34);
        iVar4 = local_48[0];
      }
      local_4 = 0xffffffff;
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        FUN_00f47380(iVar4);
      }
    }
  }
  uVar6 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0,0);
  ExceptionList = pvStack_14;
  return CONCAT31((int3)((uint)uVar6 >> 8),GHIDRA_PART(uchar, param_2, 0));
}
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef pbStack_38
#undef auStack_34
#undef aiStack_20
#undef pvStack_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006866f0 @ 0x006866f0 (SporeApp(V2).c:355946) [ci_lift, code_label, frame, partial_var, regvars, stackref, vcall_this, vcall_this_arr, vcall_unknown_this]
#undef DAT_0152b348
#undef DAT_015fea00
#undef PTR_DAT_0152b5a0
#define DAT_0152b348 (*(int * *)GIMG(0x152b348))
#define DAT_015fea00 (*(undefined4 *)GIMG(0x15fea00))
#define PTR_DAT_0152b5a0 (*(undefined * *)GIMG(0x152b5a0))
uint FUN_006866f0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x2d8);
  extern uint LAB_0120c5c5();
  undefined4 stack0xfffffd20;
  undefined4 stack0xfffffd27;
  undefined4 stack0xfffffd28;
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined *puVar9;
  undefined *puVar10;
  wint_t *pwVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int *unaff_EBX;
  undefined4 unaff_EBP;
  uint unaff_ESI;
  int *piVar15;
  int *unaff_EDI;
  bool bVar16;
  undefined4 unaff_retaddr;
  ushort *puVar17;
  byte *pbVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined1 uVar21;
  undefined ***pppuVar22;
#define ppuStack_2d4 GHIDRA_FVAR(undefined **, 0x2d4)
#define local_2d0 GHIDRA_FVAR(int *, 0x2d0)
#define local_2cc GHIDRA_FVAR(LPCWSTR, 0x2cc)
#define puStack_2c8 GHIDRA_FVAR(undefined4 *, 0x2c8)
#define puStack_2c4 GHIDRA_FVAR(undefined2 *, 0x2c4)
#define piStack_2bc GHIDRA_FVAR(int *, 0x2bc)
#define aiStack_2b8 GHIDRA_FARR(int, [5], 0x2b8)
#define ppuStack_2a4 GHIDRA_FVAR(undefined **, 0x2a4)
#define uStack_2a0 GHIDRA_FVAR(undefined4, 0x2a0)
#define puStack_29c GHIDRA_FVAR(ushort *, 0x29c)
#define puStack_298 GHIDRA_FVAR(undefined *, 0x298)
#define puStack_294 GHIDRA_FVAR(undefined2 *, 0x294)
#define local_290 GHIDRA_FVAR(undefined **, 0x290)
#define local_28c GHIDRA_FVAR(undefined4, 0x28c)
#define local_288 GHIDRA_FVAR(undefined4, 0x288)
#define local_284 GHIDRA_FVAR(undefined *, 0x284)
#define local_280 GHIDRA_FVAR(uint, 0x280)
#define uStack_274 GHIDRA_FVAR(undefined4, 0x274)
#define local_26c GHIDRA_FARR(int, [4], 0x26c)
#define puStack_25c GHIDRA_FVAR(undefined *, 0x25c)
#define uStack_258 GHIDRA_FVAR(undefined4, 0x258)
#define auStack_254 GHIDRA_FARR(undefined4, [8], 0x254)
#define uStack_234 GHIDRA_FVAR(ushort, 0x234)
#define sStack_232 GHIDRA_FVAR(short, 0x232)
#define sStack_230 GHIDRA_FVAR(short, 0x230)
#define uStack_24 GHIDRA_FVAR(undefined1, 0x24)
#define pvStack_20 GHIDRA_FVAR(void *, 0x20)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  cVar3 = (char)((uint)unaff_EBP >> 0x18);
  puStack_8 = &LAB_0120c5c5;
  pvStack_c = ExceptionList;
  piVar15 = (int *)0x0;
  cVar2 = '\0';
  local_2d0 = (int *)0x0;
  local_2cc = (LPCWSTR)0x0;
  local_26c[0] = 0;
  local_26c[1] = 0;
  local_26c[2] = 0;
  local_290 = &PTR_FUN_013eb898;
  local_28c = 0xffffffff;
  local_280 = 0xffffffff;
  local_288 = DAT_0152b544;
  pppuVar22 = &local_290;
  piVar12 = local_26c;
  local_4 = (int *)0x2;
  local_284 = &DAT_00b1b104;
  ExceptionList = &pvStack_c;
  iVar4 = (**(code **)(*param_1 + 0x30))((void *)(param_1));
  if (iVar4 == 0) {
LAB_00686c86: ;
    piVar12 = (int *)FUN_0067dcd0();
    (**(code **)(*piVar12 + 0x50))((void *)(piVar12), 1,param_1,unaff_retaddr);
    if (unaff_EDI != (int *)0x0) {
      piVar12 = (int *)SP_MessageServer();
      (**(code **)(*piVar12 + 0x18))((void *)(piVar12), 0x6f20a6d,0,0,0);
    }
    ppuStack_2a4 = &PTR_FUN_013eb394;
    uVar6 = local_280;
    if ((local_280 != 0) && (*(int *)(local_280 - 4) != 0)) {
      uVar6 = FUN_00f47380(local_280);
    }
    uStack_18 = 0xffffffff;
    if (unaff_EDI != (int *)0x0) {
      uVar6 = (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
    uVar6 = CONCAT31((int3)(uVar6 >> 8),1);
  }
  else {
    if (iVar4 == 1) {
      local_2cc = (LPCWSTR)0x0;
      GHIDRA_PART(uchar, pvStack_c, 0) = 3;
      cVar1 = (**(code **)(*param_1 + 0x34))((void *)(param_1), uStack_274,&local_2cc,1,6,1,0);
      if (cVar1 != '\0') {
        uVar21 = 0;
        iVar4 = 0x80;
        pbVar18 = &DAT_01402de0;
        piVar5 = (int *)(**(code **)(*(int *)local_2cc + 0x18))((void *)(local_2cc));
        uVar6 = FUN_00686520(piVar5,pbVar18,iVar4,uVar21);
        cVar2 = '\0';
        uVar21 = GHIDRA_PART(uchar, pvStack_c, 0);
        if ((char)uVar6 != '\0') {
          puStack_2c8 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,&DAT_013ebc58,0);
          GHIDRA_PART(uchar, pvStack_c, 0) = 4;
          if (puStack_2c8 == (undefined4 *)0x0) {
            puVar7 = (undefined4 *)0x0;
          }
          else {
            puVar7 = (undefined4 *)FUN_006a1c40(puStack_2c8);
          }
          GHIDRA_PART(uchar, pvStack_c, 0) = 3;
          FUN_004535d0(&stack0xfffffd28,puVar7);
          iVar4 = *unaff_EBX;
          uVar8 = (**(code **)(*(int *)local_2cc + 0x18))((void *)(local_2cc));
          cVar2 = (**(code **)(iVar4 + 0x3c))(uVar8);
          ppuStack_2a4 = (undefined **)0x0;
          uStack_2a0 = 0;
          puStack_29c = (ushort *)0x0;
          FUN_004af210(unaff_EBX,0x6ef59e7,&ppuStack_2d4);
          uVar8 = FUN_004af210(unaff_EBX,0x6ef59e7,&ppuStack_2d4);
          if (((char)uVar8 == '\0') &&
             (uVar6 = FUN_006a1250(unaff_EBX,0x6ef59e7,&ppuStack_2a4,piVar12,pppuVar22),
             (char)uVar6 != '\0')) {
            ppuStack_2d4 = ppuStack_2a4;
          }
          piVar15 = unaff_EBX;
          uVar21 = GHIDRA_PART(uchar, pvStack_c, 0);
          if (cVar2 != '\0') {
            if (((PTR_DAT_0152b548 != PTR_DAT_0152b54c) &&
                (uVar8 = FUN_00407190(unaff_EBX,0x6ef59eb,&stack0xfffffd27),
                puVar10 = PTR_DAT_0152b54c, (char)uVar8 != '\0')) && (cVar3 != '\0')) {
              puVar9 = (undefined *)
                       FUN_005c1cc0((int *)PTR_DAT_0152b548,(int *)PTR_DAT_0152b54c,
                                    (int *)&ppuStack_2d4);
              cVar2 = puVar9 != puVar10;
            }
            uVar21 = GHIDRA_PART(uchar, pvStack_c, 0);
            if (cVar2 != '\0') {
              if ((PTR_DAT_0152b5a0 == PTR_DAT_0152b5a4) ||
                 (uVar8 = FUN_006a0840(unaff_EBX,(int *)0x6ef59e6,(int)aiStack_2b8,&piStack_2bc,
                                       piVar12), (char)uVar8 == '\0')) {
LAB_006869d7: ;
                uVar8 = FUN_00407190(unaff_EBX,0x6ef59e8,&stack0xfffffd27);
                uVar21 = GHIDRA_PART(uchar, pvStack_c, 0);
                if (((char)uVar8 != '\0') && (cVar3 != '\0')) {
                  bVar16 = false;
                  cVar2 = '\0';
                  local_26c[3] = FUN_00571cf0((byte *)"Bless");
                  puStack_2c4 = (undefined2 *)0x0;
                  puStack_25c = &DAT_00b1b104;
                  uStack_258 = 0x40004000;
                  local_2d0 = (int *)0x0;
                  iVar4 = *param_1;
                  piVar5 = (int *)0x0;
                  uVar20 = 1;
                  uVar19 = 6;
                  uVar8 = 1;
                  pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),5);
                  piVar15 = FUN_00c463d0((int *)&local_2d0);
                  piVar12 = local_26c + 3;
                  cVar3 = (**(code **)(iVar4 + 0x34))(piVar12,piVar15,uVar8,uVar19,uVar20);
                  if (cVar3 == '\0') {
                    cVar3 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), 0x7634d70);
                    if (cVar3 != '\0') {
                      puVar7 = (undefined4 *)(**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0x7634d70);
                      puVar7 = FUN_0041ea00(puVar7);
                      uVar8 = FUN_006b4f40(*puVar7);
                      cVar2 = (char)uVar8;
                    }
                  }
                  else {
                    FUN_006a1c40(local_26c);
                    uVar21 = 0;
                    iVar4 = 0x80;
                    pbVar18 = &DAT_01402e60;
                    uStack_24 = 6;
                    piVar5 = (int *)(*(code *)(*pppuVar22)[6])((void *)(pppuVar22));
                    uVar6 = FUN_00686520(piVar5,pbVar18,iVar4,uVar21);
                    cVar2 = bVar16;
                    if ((char)uVar6 != '\0') {
                      piVar5 = (int *)(*(code *)(*pppuVar22)[6])((void *)(pppuVar22));
                      uVar8 = FUN_006a2f60(local_26c,piVar5);
                      if ((char)uVar8 != '\0') {
                        unaff_EBX = (int *)0x0;
                        local_2cc = (LPCWSTR)&_Src_01667bac;
                        puStack_2c8 = (undefined4 *)&_Src_01667bac;
                        puStack_2c4 = &DAT_01667bae;
                        puStack_29c = (ushort *)&_Src_01667bac;
                        puStack_298 = &_Src_01667bac;
                        puStack_294 = &DAT_01667bae;
                        uStack_24 = 8;
                        uVar8 = FUN_004af210(local_26c,0x6ef59e8,(undefined4 *)&stack0xfffffd28);
                        if ((((char)uVar8 != '\0') &&
                            (uVar8 = FUN_006a1400(local_26c,0x6ef59ea,&local_2cc,piVar12,piVar15),
                            (char)uVar8 != '\0')) &&
                           (uVar8 = FUN_006a1400(local_26c,0x6ef59e9,&puStack_29c,piVar12,piVar15),
                           (char)uVar8 != '\0')) {
                          iVar4 = 4;
                          puVar17 = (ushort *)0x0;
                          pwVar11 = (wint_t *)(**(code **)(*param_1 + 0x28))((void *)(param_1));
                          FUN_00930670(&uStack_234,pwVar11,puVar17,iVar4);
                          uVar6 = 0x811c9dc5;
                          if ((sStack_232 == 0x3a) && ((sStack_230 == 0x5c || (sStack_230 == 0x2f)))
                             ) {
                            uVar6 = FUN_006b8ca0((char)uStack_234);
                          }
                          uVar6 = EA_Hash_FNV1_String16(puStack_29c,uVar6,0);
                          uVar6 = EA_Hash_FNV1_String16((ushort *)local_2cc,uVar6,0);
                          uVar8 = FUN_006ab6c0((HKEY)0x80000002,local_2cc,L"BlessID",
                                               (undefined4 *)&stack0xfffffd20);
                          if ((char)uVar8 != '\0') {
                            bVar16 = uVar6 == unaff_ESI;
                          }
                        }
                        FUN_00933960((int *)&puStack_29c);
                        uStack_24 = 6;
                        FUN_00933960((int *)&local_2cc);
                        cVar2 = bVar16;
                      }
                    }
                    (*(code *)(*pppuVar22)[9])((void *)(pppuVar22));
                    pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),5);
                    FUN_00686320(auStack_254);
                  }
                  GHIDRA_PART(uchar, pvStack_c, 0) = 3;
                  uVar21 = GHIDRA_PART(uchar, pvStack_c, 0);
                  GHIDRA_PART(uchar, pvStack_c, 0) = 3;
                  piVar15 = unaff_EBX;
                  if (local_2d0 != (int *)0x0) {
                    (**(code **)(*local_2d0 + 8))((void *)(local_2d0));
                    uVar21 = GHIDRA_PART(uchar, pvStack_c, 0);
                  }
                }
              }
              else {
                cVar2 = '\0';
                iVar4 = 0;
                piVar12 = piStack_2bc;
                uVar21 = GHIDRA_PART(uchar, pvStack_c, 0);
                if (0 < aiStack_2b8[0]) {
                  do {
                    puVar10 = (undefined *)
                              FUN_005c1cc0((int *)PTR_DAT_0152b5a0,(int *)PTR_DAT_0152b5a4,piVar12);
                    param_1 = local_4;
                    if (puVar10 != PTR_DAT_0152b5a4) {
                      cVar2 = '\x01';
                      goto LAB_006869d7;
                    }
                    iVar4 = iVar4 + 1;
                    piVar12 = piVar12 + 1;
                    uVar21 = GHIDRA_PART(uchar, pvStack_c, 0);
                  } while (iVar4 < aiStack_2b8[0]);
                }
              }
            }
          }
        }
        GHIDRA_PART(uchar, pvStack_c, 0) = uVar21;
        (**(code **)(*(int *)local_2cc + 0x24))((void *)(local_2cc));
      }
      pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),2);
      if (local_2cc != (LPCWSTR)0x0) {
        (**(code **)(*(int *)local_2cc + 8))((void *)(local_2cc));
      }
      if (cVar2 != '\0') {
        if (((piVar15 != (int *)0x0) &&
            (cVar2 = (**(code **)(*piVar15 + 0x24))((void *)(piVar15), 0x6ef59e5,&puStack_2c8), cVar2 != '\0')) &&
           (*(short *)((int)puStack_2c8 + 0x12) == 9)) {
          puVar7 = FUN_0041e990(puStack_2c8);
          unaff_retaddr = *puVar7;
        }
        goto LAB_00686c86;
      }
      if ((ppuStack_2d4 != (undefined **)0x0) && (iVar4 = 0, -1 < (int)(DAT_0152b348))) {
        iVar13 = 0;
        iVar14 = DAT_015fea00;
        do {
          if ((*(char *)(iVar13 + iVar14) != '\0') &&
             (*(undefined ***)(iVar13 + 4 + iVar14) == ppuStack_2d4)) {
            *(undefined1 *)(iVar13 + iVar14) = 0;
            iVar14 = DAT_015fea00;
          }
          iVar4 = iVar4 + 1;
          iVar13 = iVar13 + 0x28;
        } while (iVar4 <= (int)(DAT_0152b348));
      }
    }
    (**(code **)(*param_1 + 8))((void *)(param_1));
    ppuStack_2a4 = &PTR_FUN_013eb394;
    uVar6 = local_280;
    if ((local_280 != 0) && (*(int *)(local_280 - 4) != 0)) {
      uVar6 = FUN_00f47380(local_280);
    }
    uStack_18 = 0xffffffff;
    if (piVar15 != (int *)0x0) {
      uVar6 = (**(code **)(*piVar15 + 4))((void *)(piVar15));
    }
    uVar6 = uVar6 & 0xffffff00;
  }
  ExceptionList = pvStack_20;
  return uVar6;
}
#undef ppuStack_2d4
#undef local_2d0
#undef local_2cc
#undef puStack_2c8
#undef puStack_2c4
#undef piStack_2bc
#undef aiStack_2b8
#undef ppuStack_2a4
#undef uStack_2a0
#undef puStack_29c
#undef puStack_298
#undef puStack_294
#undef local_290
#undef local_28c
#undef local_288
#undef local_284
#undef local_280
#undef uStack_274
#undef local_26c
#undef puStack_25c
#undef uStack_258
#undef auStack_254
#undef uStack_234
#undef sStack_232
#undef sStack_230
#undef uStack_24
#undef pvStack_20
#undef uStack_18
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_0152b348
#undef DAT_015fea00
#undef PTR_DAT_0152b5a0
#define DAT_0152b348 (*(int *)GIMG(0x152b348))
#define DAT_015fea00 (*(int *)GIMG(0x15fea00))
#define PTR_DAT_0152b5a0 (*(undefined * *)GIMG(0x152b5a0))

// FUN_00686d90 @ 0x00686d90 (SporeApp(V2).c:356264) [ci_lift, code_label, frame, regvars, reloc_const_scaled, vcall_this, vcall_unknown_this]
uint FUN_00686d90_ghidra(undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_0120c60a();
  int iVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  short *psVar5;
  short *psVar6;
  undefined4 uVar7;
  void *unaff_EBX;
  int unaff_ESI;
  int *piVar8;
  undefined2 **ppuVar9;
  int *piVar10;
  int *piVar11;
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define local_34 GHIDRA_FVAR(undefined2 *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined2 *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined2 *, 0x2c)
#define pvStack_24 GHIDRA_FVAR(void *, 0x24)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define cStack_18 GHIDRA_FVAR(char, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120c60a;
  puStack_c = ExceptionList;
  local_34 = (undefined2 *)0x0;
  iStack_40 = 0;
  piStack_44 = (int *)0x1;
  piVar10 = (int *)&DAT_00000001;
  ppuVar9 = &local_34;
  local_4 = 0;
  ExceptionList = &puStack_c;
  uVar4 = (**(code **)(*param_2 + 0x34))((void *)(param_2), param_1,ppuVar9,1,6);
  if ((char)uVar4 == '\0') {
    uStack_1c = 0xffffffff;
    if (piVar10 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar10 + 8))((void *)(piVar10));
    }
    ExceptionList = pvStack_24;
    return uVar4 & 0xffffff00;
  }
  puStack_10 = FUN_00926020(0x388,"App/DatabasePackedFile",0);
  GHIDRA_PART(uchar, uStack_1c, 0) = 1;
  if (puStack_10 == (undefined4 *)0x0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = FUN_008d9f80(puStack_10,(short *)0x0,0);
  }
  GHIDRA_PART(uchar, uStack_1c, 0) = 0;
  piVar11 = piVar10;
  if (piVar10 != (int *)0x0) {
    (**(code **)piVar10[1])((void *)(piVar10 + 1));
  }
  GHIDRA_PART(uchar, uStack_1c, 0) = 2;
  (**(code **)piVar10[1])((void *)(piVar10 + 1));
  *puStack_c = piVar10;
  uVar2 = (**(code **)(*piVar10 + 4))((void *)(piVar10));
  puStack_10 = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, puStack_10, 1),uVar2);
  psVar5 = (short *)(**(code **)(*param_2 + 0x28))((void *)(param_2));
  piStack_44 = (int *)0x0;
  iStack_40 = 0;
  FUN_00579a90(&piStack_44,psVar5);
  local_34 = (undefined2 *)&_Src_01667bac;
  puStack_30 = (undefined2 *)&_Src_01667bac;
  puStack_2c = &DAT_01667bae;
  uStack_1c = CONCAT31(GHIDRA_PART(uint3, uStack_1c, 1),4);
  FUN_0068d0d0(iStack_14,&local_34,(short *)0x0);
  psVar5 = (short *)&_Source_013fa030;
  do {
    psVar6 = psVar5;
    psVar5 = psVar6 + 1;
  } while (*psVar5 != 0);
  FUN_00429580(&piStack_44,(undefined2 *)&_Source_013fa030,
               (undefined2 *)(&_Source_013fa030 + ((int)(psVar6 + -(int)(((uint)GIMG(0x13fa030) - 0x2u) / 2u)) >> 1) * 2));
  FUN_00429580(&piStack_44,local_34,puStack_30);
  piVar8 = piStack_44;
  (**(code **)(*piVar10 + 0x2c))((void *)(piVar10));
  iVar1 = *piVar10;
  uVar7 = (**(code **)(*ppuVar9 + 0xc))((void *)(ppuVar9));
  (**(code **)(iVar1 + 0x50))(uVar7);
  cVar3 = (**(code **)(*piVar10 + 0x18))((void *)(piVar10), 1,3,0);
  if (cVar3 == '\0') {
    pvStack_24 = (void *)((uint)pvStack_24 & 0xffffff00);
    (**(code **)(*piVar10 + 8))((void *)(piVar10));
  }
  else if (cStack_18 != '\0') {
    FUN_006866f0(piVar10);
    if ((2 < (int)(iStack_40 - (int)piVar11 & 0xfffffffeU)) && (piVar11 != (int *)0x0)) {
      FUN_00f47380((int)piVar11);
    }
    if ((2 < (int)((int)ppuVar9 - unaff_ESI & 0xfffffffeU)) && (unaff_ESI != 0)) {
      FUN_00f47380(unaff_ESI);
    }
    puStack_30 = (undefined2 *)((uint)puStack_30 & 0xffffff00);
    uVar7 = (**(code **)(piVar10[1] + 4))((void *)(piVar10 + 1));
    puStack_30 = (undefined2 *)0xffffffff;
    if (piVar8 != (int *)0x0) {
      uVar7 = (**(code **)(*piVar8 + 8))((void *)(piVar8));
    }
    goto LAB_00686f8f;
  }
  if ((2 < (int)(iStack_40 - (int)piVar11 & 0xfffffffeU)) && (piVar11 != (int *)0x0)) {
    FUN_00f47380((int)piVar11);
  }
  if ((2 < (int)((int)ppuVar9 - unaff_ESI & 0xfffffffeU)) && (unaff_ESI != 0)) {
    FUN_00f47380(unaff_ESI);
  }
  puStack_30 = (undefined2 *)((uint)puStack_30 & 0xffffff00);
  uVar7 = (**(code **)(piVar10[1] + 4))((void *)(piVar10 + 1));
  puStack_30 = (undefined2 *)0xffffffff;
  if (piVar8 != (int *)0x0) {
    uVar7 = (**(code **)(*piVar8 + 8))((void *)(piVar8));
  }
LAB_00686f8f: ;
  ExceptionList = unaff_EBX;
  return CONCAT31((int3)((uint)uVar7 >> 8),GHIDRA_PART(uchar, pvStack_24, 0));
}
#undef piStack_44
#undef iStack_40
#undef local_34
#undef puStack_30
#undef puStack_2c
#undef pvStack_24
#undef uStack_1c
#undef cStack_18
#undef iStack_14
#undef puStack_10
#undef puStack_c
#undef puStack_8
#undef local_4

// FUN_00687050 @ 0x00687050 (SporeApp(V2).c:356392)
undefined1 * FUN_00687050(void *this, undefined1 *param_1, undefined1 *param_2)
{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = FUN_006860e0(param_2,*(undefined1 **)((int)this + 4),param_1);
  FUN_00686080((uint)puVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * 0x28;
  return param_1;
}

// FUN_006870a0 @ 0x006870a0 (SporeApp(V2).c:356407) [code_label, frame, regvars]
void FUN_006870a0(void *this, undefined1 *param_1, uint param_2, undefined1 *param_3)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_0120c628();
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
#define local_34 GHIDRA_FARR(undefined1, [40], 0x34)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar4 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c628;
  local_c = ExceptionList;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x28) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 0x28;
    uVar6 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar2 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      pvVar5 = (void *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      pvVar5 = (void *)DoAllocateBuckets_e68c90(param_2 * 0x28,&DAT_013ebc58,0);
    }
    puVar3 = param_1;
    puVar1 = *(undefined1 **)this;
    param_1 = FUN_00685c40(puVar1,param_1,pvVar5);
    FUN_00685cd0((int)puVar1,(int)puVar3,(int)pvVar5);
    FUN_00685bc0(param_1,uVar4,param_3);
    puVar1 = param_1 + uVar4 * 0x28;
    param_1 = *(undefined1 **)((int)this + 4);
    param_3 = FUN_00685c40(puVar3,param_1,puVar1);
    FUN_00685cd0((int)puVar3,(int)param_1,(int)puVar1);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = pvVar5;
    *(undefined1 **)((int)this + 4) = param_3;
    *(void **)((int)this + 8) = (void *)((int)pvVar5 + param_2 * 0x28);
  }
  else if (param_2 != 0) {
    ExceptionList = &local_c;
    FUN_00685a60(local_34,param_3);
    puVar1 = *(undefined1 **)((int)this + 4);
    uVar6 = (*(int *)((int)this + 4) - (int)param_1) / 0x28;
    local_4 = 0;
    if (uVar4 < uVar6) {
      FUN_00685b40((int *)&param_3,puVar1 + uVar4 * -0x28,puVar1,(int)puVar1);
      puVar3 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 0x28;
      FUN_00686150((int)param_1,(int)(puVar1 + uVar4 * -0x28),puVar1);
      FUN_00686290(puVar3,puVar3 + uVar4 * 0x28,local_34);
      FUN_00d167e0((int)local_34);
      ExceptionList = local_c;
      return;
    }
    FUN_00685bc0(puVar1,uVar4 - uVar6,local_34);
    puVar3 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar4 - uVar6) * 0x28;
    FUN_00685b40((int *)&param_1,param_1,puVar1,*(int *)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x28;
    FUN_00686290(puVar3,puVar1,local_34);
    FUN_00d167e0((int)local_34);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = local_c;
  return;
}
#undef local_34
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006872f0 @ 0x006872f0 (SporeApp(V2).c:356492) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_006872f0_ghidra(undefined4 param_1, short *param_2, undefined *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x270);
  extern uint LAB_0120c67e();
  short sVar1;
  char cVar2;
  short *psVar3;
  short *psVar4;
  undefined4 *this;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
#define local_270 GHIDRA_FARR(int, [5], 0x270)
#define local_25c GHIDRA_FVAR(int *, 0x25c)
#define local_258 GHIDRA_FVAR(int, 0x258)
#define local_254 GHIDRA_FVAR(undefined4, 0x254)
#define local_250 GHIDRA_FVAR(undefined4, 0x250)
#define local_24c GHIDRA_FVAR(undefined4, 0x24c)
#define local_248 GHIDRA_FVAR(undefined4, 0x248)
#define local_244 GHIDRA_FVAR(undefined4, 0x244)
#define local_238 GHIDRA_FVAR(int, 0x238)
#define local_234 GHIDRA_FVAR(int *, 0x234)
#define local_230 GHIDRA_FVAR(undefined4, 0x230)
#define local_22c GHIDRA_FVAR(undefined4, 0x22c)
#define local_228 GHIDRA_FVAR(undefined4, 0x228)
#define local_224 GHIDRA_FVAR(undefined4, 0x224)
#define local_220 GHIDRA_FVAR(short *, 0x220)
#define local_21c GHIDRA_FVAR(short *, 0x21c)
#define local_218 GHIDRA_FVAR(void **, 0x218)
#define local_210 GHIDRA_FVAR(short *, 0x210)
#define local_20c GHIDRA_FARR(short, [252], 0x20c)
#define uStack_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c67e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_248 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  local_270[0] = 0;
  local_270[1] = 0;
  local_270[2] = 0;
  local_270[3] = 0;
  local_270[4] = 0;
  local_25c = (int *)0x0;
  local_258 = 0;
  local_254 = 0;
  local_250 = 0;
  local_24c = 0;
  local_244 = 0;
  FUN_005f8840(local_270,0);
  local_4 = 0;
  local_230 = 0;
  local_22c = 0;
  local_228 = 0;
  local_224 = 0;
  FUN_0092ef40(param_2,local_270,L"*.package",2,0x100000,'\0');
  local_220 = local_20c;
  local_218 = &local_c;
  local_20c[0] = 0;
  local_238 = local_270[4];
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  local_234 = local_25c;
  iVar7 = local_270[2];
  local_21c = local_220;
  local_210 = local_220;
  if (local_270[2] != local_258) {
    do {
      if (local_220 != param_2) {
        if (local_220 != local_21c) {
          *local_220 = 0;
          local_21c = local_220;
        }
        sVar1 = *param_2;
        psVar3 = param_2;
        while (sVar1 != 0) {
          psVar3 = psVar3 + 1;
          sVar1 = *psVar3;
        }
        FUN_0042f9d0(&local_220,param_2,param_2 + ((int)psVar3 - (int)param_2 >> 1));
      }
      psVar3 = *(short **)(iVar7 + 4);
      sVar1 = *psVar3;
      psVar4 = psVar3;
      while (sVar1 != 0) {
        psVar4 = psVar4 + 1;
        sVar1 = *psVar4;
      }
      FUN_0042f9d0(&local_220,psVar3,psVar3 + ((int)psVar4 - (int)psVar3 >> 1));
      if ((param_3 == (undefined *)0x0) ||
         (cVar2 = (*(code *)param_3)(local_220,param_4), cVar2 != '\0')) {
        this = FUN_00926020(0x388,"App/DatabasePackedFile",0);
        GHIDRA_PART(uchar, local_4, 0) = 2;
        if (this == (undefined4 *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = FUN_008d9f80(this,(short *)0x0,0);
        }
        GHIDRA_PART(uchar, local_4, 0) = 1;
        if (piVar5 != (int *)0x0) {
          (**(code **)piVar5[1])((void *)(piVar5 + 1));
        }
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
        (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), local_220);
        cVar2 = (**(code **)(*piVar5 + 0x18))((void *)(piVar5), 1,6,0);
        if (cVar2 == '\0') {
          (**(code **)(*piVar5 + 8))((void *)(piVar5));
        }
        else {
          FUN_006866f0(piVar5);
        }
        uStack_14 = 1;
        (**(code **)(piVar5[1] + 4))((void *)(piVar5 + 1));
      }
      iVar7 = iVar7 + 0x30;
      if (iVar7 == local_238) {
        local_234 = local_234 + 1;
        iVar7 = *local_234;
        local_238 = iVar7 + 0xc0;
      }
    } while (iVar7 != local_258);
  }
  if (((2 < (int)((int)local_218 - (int)local_220 & 0xfffffffeU)) && (local_220 != (short *)0x0)) &&
     (local_220 != local_210)) {
    FUN_00f47380((int)local_220);
  }
  local_4 = 0xffffffff;
  uVar6 = FUN_005f96c0(local_270);
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef local_270
#undef local_25c
#undef local_258
#undef local_254
#undef local_250
#undef local_24c
#undef local_248
#undef local_244
#undef local_238
#undef local_234
#undef local_230
#undef local_22c
#undef local_228
#undef local_224
#undef local_220
#undef local_21c
#undef local_218
#undef local_210
#undef local_20c
#undef uStack_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00687590 @ 0x00687590 (SporeApp(V2).c:356630) [ci_lift]
void FUN_00687590_ghidra(undefined4 param_1, short *param_2)
{
  FUN_006872f0(param_1,param_2,(undefined *)0x0,0);
  return;
}

// FUN_006875b0 @ 0x006875b0 (SporeApp(V2).c:356639) [ci_lift]
#undef DAT_0152b348
#undef DAT_015fea00
#define DAT_0152b348 (*(int * *)GIMG(0x152b348))
#define DAT_015fea00 (*(undefined4 *)GIMG(0x15fea00))
void FUN_006875b0_ghidra(undefined4 param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (-1 < (int)(DAT_0152b348)) {
    do {
      iVar1 = DAT_015fea00 + iVar2 * 0x28;
      if ((*(char *)(DAT_015fea00 + iVar2 * 0x28) != '\0') &&
         (*(int *)(iVar1 + 8) != *(int *)(iVar1 + 0xc))) {
        FUN_006872f0(param_1,*(short **)(iVar1 + 8),(undefined *)0x0,0);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 <= (int)(DAT_0152b348));
  }
  return;
}
#undef DAT_0152b348
#undef DAT_015fea00
#define DAT_0152b348 (*(int *)GIMG(0x152b348))
#define DAT_015fea00 (*(int *)GIMG(0x15fea00))

// FUN_00687610 @ 0x00687610 (SporeApp(V2).c:356661) [ci_lift, code_label, frame, regvars, reloc_const_scaled, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_00687610_ghidra(short *param_1, undefined4 param_2, undefined4 param_3, int param_4_)
{
  GHIDRA_FRAME(0x160);
  char param_4 = (char)param_4_;
  extern uint LAB_0120c6ef();
  char cVar1;
  int *piVar2;
  wchar_t *pwVar3;
  LPCWSTR pWVar5;
  uint uVar6;
  int *piVar7;
  undefined4 unaff_EBX;
#define local_15c GHIDRA_FVAR(wchar_t *, 0x15c)
#define local_158 GHIDRA_FVAR(undefined4, 0x158)
#define local_154 GHIDRA_FVAR(int, 0x154)
#define local_14c GHIDRA_FVAR(int, 0x14c)
#define local_148 GHIDRA_FVAR(int *, 0x148)
#define local_144 GHIDRA_FVAR(short *, 0x144)
#define local_140 GHIDRA_FVAR(int **, 0x140)
#define local_13c GHIDRA_FVAR(int *, 0x13c)
#define local_138 GHIDRA_FVAR(int *, 0x138)
#define local_134 GHIDRA_FVAR(int **, 0x134)
#define local_128 GHIDRA_FVAR(undefined4, 0x128)
#define local_124 GHIDRA_FARR(int, [32], 0x124)
#define local_a4 GHIDRA_FVAR(int *, 0xa4)
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FVAR(void **, 0x9c)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FARR(int, [26], 0x8c)
#define uStack_24 GHIDRA_FVAR(undefined1, 0x24)
#define uStack_10 GHIDRA_FVAR(undefined1, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  wchar_t *pwVar4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c6ef;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = (int *)FUN_0067dcd0();
  local_13c = local_124;
  local_134 = &local_a4;
  local_128 = 0;
  local_a4 = local_8c;
  local_9c = &local_c;
  local_90 = 0;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  GHIDRA_PART(uint3, local_4, 1) = 0;
  local_15c = (wchar_t *)0x0;
  local_158 = 0;
  local_154 = 0;
  local_138 = local_13c;
  local_a0 = local_a4;
  FUN_00579a90(&local_15c,L"Locale");
  GHIDRA_PART(uchar, local_4, 0) = 2;
  FUN_00553f10(&local_a4,(int *)&local_15c);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if ((2 < (int)(local_154 - (int)local_15c & 0xfffffffeU)) && (local_15c != (wchar_t *)0x0)) {
    FUN_00f47380((int)local_15c);
  }
  local_15c = (wchar_t *)0x0;
  local_158 = 0;
  local_154 = 0;
  FUN_00579a90(&local_15c,((wchar_t *)GIMG(0x1402fd8)));
  GHIDRA_PART(uchar, local_4, 0) = 3;
  FUN_00553f10(&local_13c,(int *)&local_15c);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if ((2 < (int)(local_154 - (int)local_15c & 0xfffffffeU)) && (local_15c != (wchar_t *)0x0)) {
    FUN_00f47380((int)local_15c);
  }
  local_140 = &local_13c;
  local_144 = param_1;
  local_14c = 2;
  if (param_4 != '\0') {
    local_14c = 0x66;
  }
  FUN_006872f0(piVar2,param_1,FUN_00685710,&local_144);
  local_15c = (wchar_t *)0x0;
  local_158 = 0;
  local_154 = 0;
  FUN_00579a90(&local_15c,param_1);
  GHIDRA_PART(uchar, local_4, 0) = 4;
  pwVar3 = ((wchar_t *)GIMG(0x1402fd8));
  do {
    pwVar4 = pwVar3;
    pwVar3 = pwVar4 + 1;
  } while (*pwVar3 != L'\0');
  FUN_00429580(&local_15c,((wchar_t *)GIMG(0x1402fd8)),((wchar_t *)GIMG(0x1402fd8)) + ((int)(pwVar4 + -(int)(((uint)GIMG(0x1402fd8) - 0x2u) / 2u)) >> 1));
  pwVar3 = local_15c;
  FUN_00685770(piVar2,local_15c);
  FUN_006a25a0(DAT_015fd918,0xce1c9372);
  pWVar5 = (LPCWSTR)FUN_006886b0();
  local_14c = local_14c + 100;
  uVar6 = FUN_009322b0(pWVar5);
  if ((char)uVar6 != '\0') {
    local_148 = FUN_00926020(0x168,&DAT_013ebc58,0);
    GHIDRA_PART(uchar, local_4, 0) = 5;
    if (local_148 == (undefined4 *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = FUN_008d7400(local_148,pWVar5,0);
    }
    GHIDRA_PART(uchar, local_4, 0) = 4;
    local_148 = piVar7;
    if (piVar7 != (int *)0x0) {
      (**(code **)piVar7[1])((void *)(piVar7 + 1));
    }
    GHIDRA_PART(uchar, local_4, 0) = 6;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
    cVar1 = (**(code **)(*piVar7 + 0x18))((void *)(piVar7), 1,6,0);
    if (cVar1 == '\0') {
      (**(code **)(*piVar7 + 8))((void *)(piVar7));
      uStack_10 = 4;
      (**(code **)(piVar7[1] + 4))((void *)(piVar7 + 1));
      if ((2 < (int)(local_154 - (int)pwVar3 & 0xfffffffeU)) && (pwVar3 != (wchar_t *)0x0)) {
        FUN_00f47380((int)pwVar3);
      }
      FUN_0084aad0(local_a4,local_a0);
      if ((local_a4 != (int *)0x0) && (local_a4[-1] != 0)) {
        FUN_00f47380((int)local_a4);
      }
      FUN_0084aad0(local_13c,local_138);
      if ((local_13c != (int *)0x0) && (local_13c[-1] != 0)) {
        local_13c = (int *)FUN_00f47380((int)local_13c);
      }
      ExceptionList = local_c;
      return (uint)local_13c & 0xffffff00;
    }
    (**(code **)(*piVar2 + 0x90))((void *)(piVar2), &DAT_00b1b104,&DAT_01402fcc);
    (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 1,piVar7,unaff_EBX);
    uStack_24 = 4;
    (**(code **)(piVar7[1] + 4))((void *)(piVar7 + 1));
  }
  if ((2 < (int)(local_154 - (int)pwVar3 & 0xfffffffeU)) && (pwVar3 != (wchar_t *)0x0)) {
    FUN_00f47380((int)pwVar3);
  }
  FUN_0084aad0(local_a4,local_a0);
  if ((local_a4 != (int *)0x0) && (local_a4[-1] != 0)) {
    FUN_00f47380((int)local_a4);
  }
  FUN_0084aad0(local_13c,local_138);
  if ((local_13c != (int *)0x0) && (local_13c[-1] != 0)) {
    local_13c = (int *)FUN_00f47380((int)local_13c);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)local_13c >> 8),1);
}
#undef local_15c
#undef local_158
#undef local_154
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_128
#undef local_124
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_90
#undef local_8c
#undef uStack_24
#undef uStack_10
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00687a00 @ 0x00687a00 (SporeApp(V2).c:356811)
#undef PTR_DAT_0152b5a0
#define PTR_DAT_0152b5a0 (*(undefined * *)GIMG(0x152b5a0))
void FUN_00687a00(int param_1, void *param_2)
{
  FUN_006ad970(&PTR_DAT_0152b5a0,param_2,(int)((int)param_2 + param_1 * 4));
  return;
}
#undef PTR_DAT_0152b5a0
#define PTR_DAT_0152b5a0 (*(undefined * *)GIMG(0x152b5a0))

// FUN_00687a20 @ 0x00687a20 (SporeApp(V2).c:356820) [frame]
#undef DAT_0152b348
#undef DAT_015fea00
#define DAT_0152b348 (*(int * *)GIMG(0x152b348))
#define DAT_015fea00 (*(undefined4 *)GIMG(0x15fea00))
void FUN_00687a20(void *this, void *param_1, void *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  iVar2 = 0;
  if (-1 < (int)(DAT_0152b348)) {
    iVar3 = 0;
    local_4 = this;
    do {
      if (((*(char *)(iVar3 + DAT_015fea00) != '\0') && (*(int *)(iVar3 + 4 + DAT_015fea00) != 0))
         && (*(int *)(iVar3 + 0x18 + DAT_015fea00) != *(int *)(iVar3 + 0x1c + DAT_015fea00))) {
        FUN_00553f10(param_1,(int *)(iVar3 + 0x18 + DAT_015fea00));
        puVar1 = *(undefined4 **)((int)param_2 + 4);
        local_4 = *(void **)(iVar3 + 4 + DAT_015fea00);
        if (puVar1 < *(undefined4 **)((int)param_2 + 8)) {
          *(undefined4 **)((int)param_2 + 4) = puVar1 + 1;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = local_4;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30(param_2,puVar1,&local_4);
        }
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x28;
    } while (iVar2 <= (int)(DAT_0152b348));
  }
  return;
}
#undef local_4
#undef DAT_0152b348
#undef DAT_015fea00
#define DAT_0152b348 (*(int *)GIMG(0x152b348))
#define DAT_015fea00 (*(int *)GIMG(0x15fea00))

// FUN_00687ab0 @ 0x00687ab0 (SporeApp(V2).c:356857) [code_label, frame, regvars]
void FUN_00687ab0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_0120c628();
  int iVar1;
  undefined1 *puVar2;
#define local_34 GHIDRA_FARR(undefined1, [4], 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_24 GHIDRA_FVAR(undefined2 *, 0x24)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined2 *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c628;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  puVar2 = *(undefined1 **)((int)this + 4);
  if ((uint)(((int)puVar2 - iVar1) / 0x28) < param_1) {
    local_34[0] = 0;
    local_30 = 0;
    local_2c = &_Src_01667bac;
    local_28 = &_Src_01667bac;
    local_24 = &DAT_01667bae;
    local_1c = &_Src_01667bac;
    local_18 = &_Src_01667bac;
    local_14 = &DAT_01667bae;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_006870a0(this,puVar2,param_1 - ((int)puVar2 - iVar1) / 0x28,local_34);
    if ((2 < (int)((int)local_14 - (int)local_1c & 0xfffffffeU)) && (local_1c != (undefined *)0x0))
    {
      FUN_00f47380((int)local_1c);
    }
    if ((2 < (int)((int)local_24 - (int)local_2c & 0xfffffffeU)) && (local_2c != (undefined *)0x0))
    {
      FUN_00f47380((int)local_2c);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_00687050(this,(undefined1 *)(iVar1 + param_1 * 0x28),puVar2);
  }
  ExceptionList = local_c;
  return;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00687bc0 @ 0x00687bc0 (SporeApp(V2).c:356912)
#undef DAT_0152b348
#undef DAT_015fea00
#define DAT_0152b348 (*(int * *)GIMG(0x152b348))
#define DAT_015fea00 (*(undefined4 *)GIMG(0x15fea00))
int FUN_00687bc0(int param_1)
{
  int iVar1;
  
  if ((int)(DAT_0152b348) < param_1) {
    FUN_00687ab0(&DAT_015fea00,param_1 + 1);
    DAT_0152b348 = param_1;
  }
  if (param_1 == 2) {
    return -1;
  }
  iVar1 = -1;
  if (param_1 < (DAT_015fea04 - DAT_015fea00) / 0x28) {
    iVar1 = param_1;
  }
  return iVar1;
}
#undef DAT_0152b348
#undef DAT_015fea00
#define DAT_0152b348 (*(int *)GIMG(0x152b348))
#define DAT_015fea00 (*(int *)GIMG(0x15fea00))

// FUN_00687c20 @ 0x00687c20 (SporeApp(V2).c:356933) [ci_lift, code_label, frame, regvars, reloc_const_scaled]
#undef DAT_0152b348
#undef DAT_015fea00
#undef PTR_u_SOFTWARE_Electronic_Arts_0152b344
#define DAT_0152b348 (*(int * *)GIMG(0x152b348))
#define DAT_015fea00 (*(undefined4 *)GIMG(0x15fea00))
#define PTR_u_SOFTWARE_Electronic_Arts_0152b344 (*(undefined4 *)GIMG(0x152b344))
void FUN_00687c20_ghidra(void)
{
  GHIDRA_FRAME(0xb8);
  extern uint LAB_0068800e();
  extern uint LAB_00688115();
  extern uint LAB_0120c788();
  undefined **ppuVar1;
  void *_Src;
  short *psVar2;
  int *piVar3;
  bool bVar4;
  wchar_t wVar5;
  int iVar6;
  wchar_t *_Dst;
  int *piVar7;
  wchar_t *pwVar8;
  undefined4 uVar9;
  int **ppiVar10;
  char cVar11;
  int *piVar12;
  uint uVar13;
  wchar_t *pwVar14;
#define local_b4 GHIDRA_FVAR(wchar_t *, 0xb4)
#define local_b0 GHIDRA_FVAR(wchar_t *, 0xb0)
#define local_ac GHIDRA_FVAR(wchar_t *, 0xac)
#define local_a4 GHIDRA_FVAR(int *, 0xa4)
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_99 GHIDRA_FVAR(char, 0x99)
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define local_88 GHIDRA_FVAR(int *, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_78 GHIDRA_FVAR(LPCWSTR, 0x78)
#define local_74 GHIDRA_FVAR(undefined *, 0x74)
#define local_70 GHIDRA_FVAR(undefined2 *, 0x70)
#define local_68 GHIDRA_FVAR(undefined *, 0x68)
#define local_64 GHIDRA_FVAR(undefined2 *, 0x64)
#define local_60 GHIDRA_FVAR(undefined2 *, 0x60)
#define local_58 GHIDRA_FVAR(undefined *, 0x58)
#define local_54 GHIDRA_FVAR(undefined2 *, 0x54)
#define local_50 GHIDRA_FVAR(undefined2 *, 0x50)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(wchar_t *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120c788;
  local_c = ExceptionList;
  local_78 = (LPCWSTR)&_Src_01667bac;
  local_74 = &_Src_01667bac;
  local_70 = &DAT_01667bae;
  local_68 = &_Src_01667bac;
  local_64 = (undefined2 *)&_Src_01667bac;
  local_60 = &DAT_01667bae;
  local_58 = &_Src_01667bac;
  local_54 = (undefined2 *)&_Src_01667bac;
  local_50 = &DAT_01667bae;
  local_20 = (int *)0x0;
  local_1c = (int *)0x0;
  local_18 = 0;
  local_8c = (int *)0x0;
  local_88 = (int *)0x0;
  local_84 = 0;
  local_48 = (int *)0x0;
  local_44 = (int *)0x0;
  local_40 = 0;
  GHIDRA_PART(uchar, local_4, 0) = 5;
  GHIDRA_PART(uint3, local_4, 1) = 0;
  local_b4 = (wchar_t *)0x0;
  local_b0 = (wchar_t *)0x0;
  local_ac = (wchar_t *)0x0;
  ExceptionList = &local_c;
  FUN_00579a90(&local_b4,L"spore_bp");
  GHIDRA_PART(uchar, local_4, 0) = 6;
  FUN_00553f10(&local_8c,(int *)&local_b4);
  GHIDRA_PART(uchar, local_4, 0) = 5;
  if ((2 < (int)((int)local_ac - (int)local_b4 & 0xfffffffeU)) && (local_b4 != (wchar_t *)0x0)) {
    FUN_00f47380((int)local_b4);
  }
  local_b4 = (wchar_t *)0x0;
  local_b0 = (wchar_t *)0x0;
  local_ac = (wchar_t *)0x0;
  FUN_00579a90(&local_b4,L"spore creepy and cute parts pack");
  GHIDRA_PART(uchar, local_4, 0) = 7;
  FUN_00553f10(&local_8c,(int *)&local_b4);
  GHIDRA_PART(uchar, local_4, 0) = 5;
  if ((2 < (int)((int)local_ac - (int)local_b4 & 0xfffffffeU)) && (local_b4 != (wchar_t *)0x0)) {
    FUN_00f47380((int)local_b4);
  }
  local_b4 = (wchar_t *)0x0;
  local_b0 = (wchar_t *)0x0;
  local_ac = (wchar_t *)0x0;
  FUN_00579a90(&local_b4,L"spore(tm) creepy & cute parts pack");
  GHIDRA_PART(uchar, local_4, 0) = 8;
  FUN_00553f10(&local_8c,(int *)&local_b4);
  GHIDRA_PART(uchar, local_4, 0) = 5;
  if ((2 < (int)((int)local_ac - (int)local_b4 & 0xfffffffeU)) && (local_b4 != (wchar_t *)0x0)) {
    FUN_00f47380((int)local_b4);
  }
  local_b4 = (wchar_t *)0x0;
  local_b0 = (wchar_t *)0x0;
  local_ac = (wchar_t *)0x0;
  FUN_00579a90(&local_b4,L"spore bp");
  GHIDRA_PART(uchar, local_4, 0) = 9;
  FUN_00553f10(&local_8c,(int *)&local_b4);
  GHIDRA_PART(uchar, local_4, 0) = 5;
  if ((2 < (int)((int)local_ac - (int)local_b4 & 0xfffffffeU)) && (local_b4 != (wchar_t *)0x0)) {
    FUN_00f47380((int)local_b4);
  }
  local_b4 = (wchar_t *)0x0;
  local_b0 = (wchar_t *)0x0;
  local_ac = (wchar_t *)0x0;
  FUN_00579a90(&local_b4,L"spore_ep");
  GHIDRA_PART(uchar, local_4, 0) = 10;
  FUN_00553f10(&local_8c,(int *)&local_b4);
  GHIDRA_PART(uchar, local_4, 0) = 5;
  if ((2 < (int)((int)local_ac - (int)local_b4 & 0xfffffffeU)) && (local_b4 != (wchar_t *)0x0)) {
    FUN_00f47380((int)local_b4);
  }
  local_b4 = (wchar_t *)0x0;
  local_b0 = (wchar_t *)0x0;
  local_ac = (wchar_t *)0x0;
  FUN_00579a90(&local_b4,L"test");
  GHIDRA_PART(uchar, local_4, 0) = 0xb;
  FUN_00553f10(&local_48,(int *)&local_b4);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
  if ((2 < (int)((int)local_ac - (int)local_b4 & 0xfffffffeU)) && (local_b4 != (wchar_t *)0x0)) {
    FUN_00f47380((int)local_b4);
  }
  iVar6 = FUN_006abc90((HKEY)0x80000002,(LPCWSTR)PTR_u_SOFTWARE_Electronic_Arts_0152b344,
                       (int *)&local_20);
  piVar7 = local_48;
  piVar12 = local_44;
  if (0 < iVar6) {
    local_94 = 0;
    local_90 = iVar6;
    do {
      _Src = *(void **)(local_94 + (int)local_20);
      iVar6 = *(int *)(local_94 + 4 + (int)local_20) - (int)_Src >> 1;
      uVar13 = iVar6 + 1;
      bVar4 = false;
      local_99 = '\0';
      if (uVar13 < 2) {
        _Dst = (wchar_t *)&_Src_01667bac;
        local_ac = &DAT_01667bae;
      }
      else {
        _Dst = (wchar_t *)DoAllocateBuckets_e68c90(uVar13 * 2,&DAT_013ebc58,0);
        local_ac = _Dst + uVar13;
      }
      local_b4 = _Dst;
      memcpy(_Dst,_Src,iVar6 * 2);
      pwVar14 = _Dst + iVar6;
      *pwVar14 = L'\0';
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0xc);
      local_b0 = pwVar14;
      for (pwVar8 = _Dst; pwVar8 < pwVar14; pwVar8 = pwVar8 + 1) {
        wVar5 = *pwVar8;
        if ((ushort)wVar5 < 0x100) {
          iVar6 = tolower((ushort)wVar5 & 0xff);
          wVar5 = (wchar_t)iVar6;
        }
        *pwVar8 = wVar5;
      }
      piVar7 = (int *)((int)local_44 - (int)local_48 >> 4);
      if (piVar7 == (int *)0x0) {
LAB_0068800e: ;
        piVar7 = (int *)((int)local_88 - (int)local_8c >> 4);
        if (piVar7 != (int *)0x0) {
          piVar12 = (int *)((int)pwVar14 - (int)_Dst >> 1);
          local_a4 = local_8c;
          local_a0 = piVar7;
          do {
            psVar2 = (short *)*local_a4;
            piVar7 = (int *)(local_a4[1] - (int)psVar2 >> 1);
            if (((piVar7 <= piVar12) &&
                ((pwVar8 = wchar_t_cf3a60(_Dst,pwVar14,psVar2,psVar2 + (int)piVar7), pwVar8 != pwVar14
                 || (piVar7 == (int *)0x0)))) && ((int)pwVar8 - (int)_Dst >> 1 != -1)) {
              bVar4 = true;
            }
            local_a4 = local_a4 + 4;
            local_a0 = (int *)((int)local_a0 + -1);
          } while (local_a0 != (int *)0x0);
          local_a0 = (int *)0x0;
          if (bVar4) {
            local_a4 = (int *)0x9;
            local_a0 = piVar12;
            pwVar14 = ((wchar_t *)GIMG(0x1403060));
            do {
              pwVar8 = pwVar14;
              pwVar14 = pwVar8 + 1;
            } while (*pwVar14 != L'\0');
            ppiVar10 = &local_a0;
            if ((int *)0x8 < piVar12) {
              ppiVar10 = &local_a4;
            }
            local_a4 = (int *)((int)*ppiVar10 * 2 >> 1);
            local_a0 = (int *)(((int)(pwVar8 + -(int)(((uint)GIMG(0x1403060) - 0x2u) / 2u)) >> 1) * 2 >> 1);
            ppiVar10 = &local_a0;
            if ((int)local_a4 <= (int)local_a0) {
              ppiVar10 = &local_a4;
            }
            pwVar14 = ((wchar_t *)GIMG(0x1403060));
            pwVar8 = _Dst;
            for (piVar7 = *ppiVar10; piVar7 != (int *)0x0; piVar7 = (int *)((int)piVar7 + -1)) {
              if (*pwVar8 != *pwVar14) {
                uVar13 = (-(uint)((ushort)*pwVar8 < (ushort)*pwVar14) & 0xfffffffe) + 1;
                if (uVar13 != 0) goto LAB_00688115;
                break;
              }
              pwVar8 = pwVar8 + 1;
              pwVar14 = pwVar14 + 1;
            }
            if ((int)local_a4 < (int)local_a0) {
              uVar13 = 0xffffffff;
            }
            else {
              uVar13 = (uint)((int)local_a0 < (int)local_a4);
            }
LAB_00688115: ;
            FUN_0041e050(&local_78,L"%ls\\%ls");
            local_98 = (int *)(uint)(uVar13 == 0);
            uVar9 = FUN_006ab6c0((HKEY)0x80000002,local_78,L"AddOnID",&local_98);
            cVar11 = (char)uVar9;
            if (cVar11 == '\0') {
              local_30 = (wchar_t *)&_Src_01667bac;
              local_2c = &_Src_01667bac;
              local_28 = &DAT_01667bae;
              local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0xd);
              uVar9 = FUN_006ab840((HKEY)0x80000002,local_78,L"AddOnID",&local_30);
              if ((char)uVar9 != '\0') {
                local_98 = (int *)wcstol(local_30,(wchar_t **)0x0,0x10);
                cVar11 = (int)local_98 - 1U < 999;
              }
              local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0xc);
              if ((2 < (int)((int)local_28 - (int)local_30 & 0xfffffffeU)) &&
                 (local_30 != (wchar_t *)0x0)) {
                FUN_00f47380((int)local_30);
              }
            }
            piVar7 = local_98;
            if (((uVar13 == 0) || (cVar11 != '\0')) && (local_98 < (int *)0x3e8)) {
              local_a0 = (int *)0xffffffff;
              if ((int)DAT_0152b348 < (int)local_98) {
                FUN_00687ab0(&DAT_015fea00,(int)local_98 + 1);
                DAT_0152b348 = piVar7;
              }
              if (piVar7 == (int *)0x2) {
                piVar7 = (int *)0xffffffff;
              }
              else if ((DAT_015fea04 - DAT_015fea00) / 0x28 <= (int)piVar7) {
                piVar7 = local_a0;
              }
              if (piVar7 == local_98) {
                *(undefined1 *)(DAT_015fea00 + (int)piVar7 * 0x28) = 1;
              }
              uVar9 = FUN_006ab6c0((HKEY)0x80000002,local_78,L"PackID",&local_34);
              if ((char)uVar9 != '\0') {
                *(undefined4 *)(DAT_015fea00 + 4 + (int)local_98 * 0x28) = local_34;
              }
              uVar9 = FUN_006ab840((HKEY)0x80000002,local_78,L"DataDir",&local_68);
              if ((((char)uVar9 != '\0') && (piVar7 == local_98)) &&
                 (ppuVar1 = (undefined **)(DAT_015fea00 + 8 + (int)piVar7 * 0x28),
                 &local_68 != ppuVar1)) {
                FUN_00423650(ppuVar1,local_68,local_64);
              }
              uVar9 = FUN_006ab840((HKEY)0x80000002,local_78,L"ProductKey",&local_58);
              if (((char)uVar9 != '\0') &&
                 (ppuVar1 = (undefined **)(DAT_015fea00 + 0x18 + (int)local_98 * 0x28),
                 &local_58 != ppuVar1)) {
                FUN_00423650(ppuVar1,local_58,local_54);
              }
            }
          }
        }
      }
      else {
        local_a4 = local_48;
        local_a0 = piVar7;
        do {
          psVar2 = (short *)*local_a4;
          uVar13 = local_a4[1] - (int)psVar2 >> 1;
          if ((uVar13 <= (uint)((int)pwVar14 - (int)_Dst >> 1)) &&
             (((pwVar8 = wchar_t_cf3a60(_Dst,pwVar14,psVar2,psVar2 + uVar13), pwVar8 != pwVar14 ||
               (uVar13 == 0)) && ((int)pwVar8 - (int)_Dst >> 1 != -1)))) {
            local_99 = '\x01';
          }
          local_a4 = local_a4 + 4;
          local_a0 = (int *)((int)local_a0 + -1);
        } while (local_a0 != (int *)0x0);
        local_a0 = (int *)0x0;
        if (local_99 == '\0') goto LAB_0068800e;
      }
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
      if ((2 < (int)((int)local_ac - (int)_Dst & 0xfffffffeU)) && (_Dst != (wchar_t *)0x0)) {
        FUN_00f47380((int)_Dst);
      }
      local_94 = local_94 + 0x10;
      local_90 = local_90 + -1;
    } while (local_90 != 0);
    local_90 = 0;
    piVar7 = local_48;
    piVar12 = local_44;
  }
  for (; piVar3 = local_44, piVar7 < local_44; piVar7 = piVar7 + 4) {
    iVar6 = *piVar7;
    local_44 = piVar12;
    if ((2 < (int)(piVar7[2] - iVar6 & 0xfffffffeU)) && (iVar6 != 0)) {
      FUN_00f47380(iVar6);
    }
    piVar12 = local_44;
    local_44 = piVar3;
  }
  piVar7 = local_8c;
  piVar3 = local_88;
  local_44 = piVar12;
  if ((local_48 != (int *)0x0) && (local_48[-1] != 0)) {
    FUN_00f47380((int)local_48);
    piVar7 = local_8c;
    piVar3 = local_88;
  }
  for (; piVar12 = local_88, piVar7 < local_88; piVar7 = piVar7 + 4) {
    iVar6 = *piVar7;
    local_88 = piVar3;
    if ((2 < (int)(piVar7[2] - iVar6 & 0xfffffffeU)) && (iVar6 != 0)) {
      FUN_00f47380(iVar6);
    }
    piVar3 = local_88;
    local_88 = piVar12;
  }
  local_88 = piVar3;
  piVar7 = local_20;
  piVar12 = local_1c;
  if ((local_8c != (int *)0x0) && (local_8c[-1] != 0)) {
    FUN_00f47380((int)local_8c);
    piVar7 = local_20;
    piVar12 = local_1c;
  }
  for (; piVar3 = local_1c, piVar7 < local_1c; piVar7 = piVar7 + 4) {
    iVar6 = *piVar7;
    local_1c = piVar12;
    if ((2 < (int)(piVar7[2] - iVar6 & 0xfffffffeU)) && (iVar6 != 0)) {
      FUN_00f47380(iVar6);
    }
    piVar12 = local_1c;
    local_1c = piVar3;
  }
  local_1c = piVar12;
  if ((local_20 != (int *)0x0) && (local_20[-1] != 0)) {
    FUN_00f47380((int)local_20);
  }
  if ((2 < (int)((int)local_50 - (int)local_58 & 0xfffffffeU)) && (local_58 != (undefined *)0x0)) {
    FUN_00f47380((int)local_58);
  }
  if ((2 < (int)((int)local_60 - (int)local_68 & 0xfffffffeU)) && (local_68 != (undefined *)0x0)) {
    FUN_00f47380((int)local_68);
  }
  if ((2 < (int)((int)local_70 - (int)local_78 & 0xfffffffeU)) && (local_78 != (LPCWSTR)0x0)) {
    FUN_00f47380((int)local_78);
  }
  ExceptionList = local_c;
  return;
}
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a4
#undef local_a0
#undef local_99
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_78
#undef local_74
#undef local_70
#undef local_68
#undef local_64
#undef local_60
#undef local_58
#undef local_54
#undef local_50
#undef local_48
#undef local_44
#undef local_40
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_0152b348
#undef DAT_015fea00
#undef PTR_u_SOFTWARE_Electronic_Arts_0152b344
#define DAT_0152b348 (*(int *)GIMG(0x152b348))
#define DAT_015fea00 (*(int *)GIMG(0x15fea00))

// FUN_00688570 @ 0x00688570 (SporeApp(V2).c:357335) [ci_lift, code_label, frame, regvars]
void FUN_00688570_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_012152f8();
  undefined1 *puVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  char **_EndPtr;
  int _Radix;
#define local_1c GHIDRA_FVAR(wint_t *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined2 *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  if ((*(int *)((int)this + 0x20c) != 0) &&
     (ExceptionList = &local_c, iVar2 = EA_ArgScript_cArguments_NumArguments((int)param_1), iVar2 - 4U < 2)) {
    pcVar3 = (char *)EA_ArgScript_cArguments_operator(param_1,1);
    lVar4 = atol(pcVar3);
    iVar5 = FUN_00687bc0(lVar4);
    puVar1 = (undefined1 *)(**(int **)((int)this + 0x20c) + lVar4 * 0x28);
    if (iVar5 == lVar4) {
      *puVar1 = 1;
    }
    _Radix = 0x10;
    _EndPtr = (char **)0x0;
    pcVar3 = (char *)EA_ArgScript_cArguments_operator(param_1,3);
    uVar6 = strtoul(pcVar3,_EndPtr,_Radix);
    *(ulong *)(puVar1 + 4) = uVar6;
    if (iVar2 == 5) {
      local_1c = (wint_t *)&_Src_01667bac;
      local_18 = &_Src_01667bac;
      local_14 = &DAT_01667bae;
      local_4 = 0;
      EA_ArgScript_cArguments_operator(param_1,4);
      FUN_0041e050(&local_1c,&DAT_013f3da0);
      if (iVar5 == lVar4) {
        FUN_009309b0((ushort *)((int)this + 4),local_1c,*(ushort **)((int)this + 0x210),4);
        FUN_005c3d90(puVar1 + 8,(short *)((int)this + 4));
      }
      if ((2 < (int)((int)local_14 - (int)local_1c & 0xfffffffeU)) && (local_1c != (wint_t *)0x0)) {
        FUN_00f47380((int)local_1c);
      }
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006886b0 @ 0x006886b0 (SporeApp(V2).c:357392) [ci_lift, frame, regvars, stackref]
undefined * FUN_006886b0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_4 GHIDRA_FVAR(undefined **, 0x4)
  
  sym_1_find_5c3d00(&DAT_0152ba34,(int *)&local_4,(uint *)&stack0x00000004);
  if (local_4 != &PTR_LOOP_0152ba38) {
    return local_4[5];
  }
  return (undefined *)0x0;
}
#undef local_4

// FUN_006886e0 @ 0x006886e0 (SporeApp(V2).c:357406) [ci_lift, unknown_ret]
undefined4 FUN_006886e0_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((2 < (int)(*(int *)(param_1 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
