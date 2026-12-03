/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b521f0 @ 0x00b521f0 (SporeApp(V2).c:1169293) [frame]
undefined4 FUN_00b521f0(uint param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_082850(&DAT_016852e8,local_8,&param_1);
  if (local_8[0] != *(int *)(DAT_016852ec + DAT_016852f0 * 4)) {
    return *(undefined4 *)(local_8[0] + 4);
  }
  return 0;
}
#undef local_8

// FUN_00b52230 @ 0x00b52230 (SporeApp(V2).c:1169307) [code_label, frame, regvars, vcall_this]
#undef DAT_0167ecf4
#undef DAT_016801b0
#define DAT_0167ecf4 (*(undefined4 *)GIMG(0x167ecf4))
#define DAT_016801b0 (*(uint *)GIMG(0x16801b0))
uint FUN_00b52230(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00b523d5();
  float fVar1;
  int iVar2;
  void *this;
  undefined4 uVar3;
  uint *puVar4;
  float *pfVar5;
  undefined3 extraout_var;
  undefined3 uVar6;
  int *piVar7;
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar7 = param_2;
  if (param_2 == (int *)0x0) {
    param_2 = param_1;
    sym_1_find_082850(&DAT_016801a8,&local_28,(uint *)&param_2);
    if ((local_28 == *(uint *)(DAT_016801ac + DAT_016801b0 * 4)) ||
       (piVar7 = *(int **)(local_28 + 4), piVar7 == (int *)0x0)) {
      return local_28 & 0xffffff00;
    }
  }
  if (((param_1 != (int *)0x0) &&
      (this = (void *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x116dd1b), this != (void *)0x0)) &&
     (*(char *)((int)piVar7 + 0x9a) == '\0')) {
    iVar2 = piVar7[0x16];
    local_28 = *(uint *)(iVar2 + 0xd0);
    uStack_24 = *(undefined4 *)(iVar2 + 0xd4);
    uStack_20 = *(undefined4 *)(iVar2 + 0xd8);
    uVar3 = FUN_0059ab70(&local_28);
    puVar4 = &local_28;
    if ((char)uVar3 == '\0') {
      puVar4 = &DAT_0167ecf4;
    }
    FUN_00c41d60(this,puVar4);
  }
  iVar2 = piVar7[0x16];
  local_10 = *(float *)(iVar2 + 0x80);
  local_c = *(float *)(iVar2 + 0x84);
  local_8 = *(float *)(iVar2 + 0x88);
  local_4 = *(float *)(iVar2 + 0x8c);
  pfVar5 = (float *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
  if (((local_10 != *pfVar5) || (local_c != pfVar5[1])) ||
     ((local_8 != pfVar5[2] || (local_4 != pfVar5[3])))) {
    (**(code **)(*param_1 + 0x3c))((void *)(param_1), &local_10);
  }
  FUN_00b4dfe0(param_1,piVar7,&fStack_1c);
  pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  if ((*pfVar5 == fStack_1c) && (pfVar5[1] == fStack_18)) {
    fVar1 = pfVar5[2];
    uVar6 = CONCAT21((short)((uint)pfVar5 >> 0x10),
                     (fVar1 == fStack_14) << 6 | (NAN(fVar1) || NAN(fStack_14)) << 2 | 2U |
                     fVar1 < fStack_14);
    if (fVar1 == fStack_14) goto LAB_00b523d5;
  }
  (**(code **)(*param_1 + 0x38))((void *)(param_1), &fStack_1c);
  uVar6 = extraout_var;
LAB_00b523d5: ;
  return CONCAT31(uVar6,(char)param_1[0x1d]);
}
#undef local_28
#undef uStack_24
#undef uStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0167ecf4
#undef DAT_016801b0
#define DAT_0167ecf4 (*(float *)GIMG(0x167ecf4))
#define DAT_016801b0 (*(int *)GIMG(0x16801b0))

// FUN_00b523e0 @ 0x00b523e0 (SporeApp(V2).c:1169382) [frame, vcall_this]
#undef DAT_01569ab8
#undef DAT_016801b0
#undef _DAT_01569ab4
#define DAT_01569ab8 (*(char *)GIMG(0x1569ab8))
#define DAT_016801b0 (*(uint *)GIMG(0x16801b0))
#define _DAT_01569ab4 (*(undefined4 *)GIMG(0x1569ab4))
void FUN_00b523e0(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x60);
  int iVar1;
  char cVar2;
  float *pfVar3;
  void *this;
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_55 GHIDRA_FVAR(char, 0x55)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  if (param_2 == (void *)0x0) {
    local_54 = param_1;
    sym_1_find_082850(&DAT_016801a8,&local_50,(uint *)&local_54);
    if (local_50 == *(float *)(DAT_016801ac + DAT_016801b0 * 4)) {
      return;
    }
    param_2 = *(void **)((int)local_50 + 4);
    if (param_2 == (void *)0x0) {
      return;
    }
  }
  local_55 = '\0';
  FUN_00b4e0c0(param_1,param_2,&local_30);
  iVar1 = *(int *)((int)param_2 + 0x58);
  local_4c = ABS(local_2c - *(float *)(iVar1 + 0x44));
  local_48 = ABS(local_28 - *(float *)(iVar1 + 0x48));
  local_44 = ABS(local_24 - *(float *)(iVar1 + 0x4c));
  if ((0.001 < local_48 || 0.001 < local_4c) || 0.001 < ABS(local_30 - *(float *)(iVar1 + 0x40))) {
    FUN_01087820(param_2,&local_30);
    local_55 = '\x01';
  }
  pfVar3 = (float *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
  fStack_20 = *pfVar3;
  fStack_1c = pfVar3[1];
  fStack_18 = pfVar3[2];
  fStack_14 = pfVar3[3];
  iVar1 = *(int *)((int)param_2 + 0x58);
  local_50 = fStack_20 - *(float *)(iVar1 + 0x80);
  local_4c = ABS(fStack_1c - *(float *)(iVar1 + 0x84));
  local_48 = ABS(fStack_18 - *(float *)(iVar1 + 0x88));
  local_44 = ABS(fStack_14 - *(float *)(iVar1 + 0x8c));
  cVar2 = local_55;
  if ((0.001 < local_48 || 0.001 < local_4c) || 0.001 < ABS(local_50)) {
    FUN_01087840(param_2,&fStack_20);
    cVar2 = '\x01';
  }
  if ((((DAT_01569ab8 != '\0') && (cVar2 != '\0')) && ((param_1[0x14] & 0x2000U) != 0)) &&
     (this = (void *)FUN_00b521f0((uint)param_1), this != (void *)0x0)) {
    (**(code **)(**(int **)((int)param_2 + 0x1c) + 0xc))
              ((void *)(*(int *)((int)param_2 + 0x1c)), *(int *)((int)param_2 + 0x58) + 0x10,_DAT_01569ab4,&local_50);
    FUN_0108dde0(this,&uStack_5c);
    FUN_00b54000(param_1,(int)this);
  }
  return;
}
#undef uStack_5c
#undef local_55
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef DAT_01569ab8
#undef DAT_016801b0
#undef _DAT_01569ab4
#define DAT_01569ab8 (*(undefined1 *)GIMG(0x1569ab8))
#define DAT_016801b0 (*(int *)GIMG(0x16801b0))

// FUN_00b530e0 @ 0x00b530e0 (SporeApp(V2).c:1169750) [ci_lift, frame, unknown_ret]
#undef DAT_0167ed60
#undef DAT_016801b0
#undef DAT_016815fc
#undef DAT_01682a4c
#define DAT_0167ed60 (*(uint *)GIMG(0x167ed60))
#define DAT_016801b0 (*(uint *)GIMG(0x16801b0))
#define DAT_016815fc (*(int * *)GIMG(0x16815fc))
#define DAT_01682a4c (*(int * *)GIMG(0x1682a4c))
undefined4 FUN_00b530e0_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  sym_1_find_082850(&DAT_01682a48,&local_8,(uint *)&param_1);
  if (local_8 != *(undefined4 **)(DAT_01682a4c + DAT_01682a50 * 4)) {
    piVar1 = (int *)local_8[1];
    *(undefined1 *)(piVar1 + 0x4c) = 1;
    FUN_00b51640(&DAT_01682a48,(int *)&local_8,local_8,local_4);
    FUN_01083400((void *)piVar1[2],piVar1);
  }
  sym_1_find_082850(&DAT_016852e8,&local_8,(uint *)&param_1);
  if (local_8 != *(undefined4 **)(DAT_016852ec + DAT_016852f0 * 4)) {
    piVar1 = (int *)local_8[1];
    FUN_00b51640(&DAT_016852e8,(int *)&local_8,local_8,local_4);
    if (piVar1 != (int *)0x0) {
      FUN_01083400((void *)piVar1[2],piVar1);
    }
  }
  if (param_2 == 0) {
    sym_1_find_082850(&DAT_016801a8,&local_8,(uint *)&param_1);
    if (local_8 != *(undefined4 **)(DAT_016801ac + DAT_016801b0 * 4)) {
      piVar1 = (int *)local_8[1];
      FUN_00b51640(&DAT_016801a8,(int *)&local_8,local_8,local_4);
      FUN_00b4f6d0(param_1,piVar1);
    }
  }
  else {
    sym_1_find_082850(&DAT_0167ed58,&local_8,(uint *)&param_1);
    if (local_8 != *(undefined4 **)(DAT_0167ed5c + DAT_0167ed60 * 4)) {
      iVar2 = local_8[1];
      FUN_00b51640(&DAT_0167ed58,(int *)&local_8,local_8,local_4);
      if (iVar2 != 0) {
        FUN_00aef2f0(iVar2);
        FUN_00aefae0(iVar2);
        FUN_00f47380(iVar2);
      }
    }
  }
  sym_1_find_082850(&DAT_016815f8,&local_8,(uint *)&param_1);
  if (local_8 != *(undefined4 **)(DAT_016815fc + DAT_01681600 * 4)) {
    piVar1 = (int *)local_8[1];
    FUN_00b51640(&DAT_016815f8,(int *)&local_8,local_8,local_4);
    if (piVar1 != (int *)0x0) {
      FUN_01083400((void *)piVar1[2],piVar1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4
#undef DAT_0167ed60
#undef DAT_016801b0
#undef DAT_016815fc
#undef DAT_01682a4c
#define DAT_0167ed60 (*(int *)GIMG(0x167ed60))
#define DAT_016801b0 (*(int *)GIMG(0x16801b0))
#define DAT_016815fc (*(int *)GIMG(0x16815fc))
#define DAT_01682a4c (*(int *)GIMG(0x1682a4c))

// FUN_00b532b0 @ 0x00b532b0 (SporeApp(V2).c:1169806) [frame]
#undef DAT_0167ed60
#define DAT_0167ed60 (*(uint *)GIMG(0x167ed60))
undefined4 FUN_00b532b0(uint param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_082850(&DAT_0167ed58,local_8,&param_1);
  if (local_8[0] != *(int *)(DAT_0167ed5c + DAT_0167ed60 * 4)) {
    return *(undefined4 *)(local_8[0] + 4);
  }
  return 0;
}
#undef local_8
#undef DAT_0167ed60
#define DAT_0167ed60 (*(int *)GIMG(0x167ed60))

// FUN_00b532f0 @ 0x00b532f0 (SporeApp(V2).c:1169820) [frame]
int FUN_00b532f0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = (int *)FUN_00b41b30((void *)((int)this + 0x14c8),local_8,&param_1);
  if (*piVar1 != *(int *)(*(int *)((int)this + 0x14cc) + *(int *)((int)this + 0x14d0) * 4)) {
    return *piVar1 + 4;
  }
  return 0;
}
#undef local_8

// FUN_00b53340 @ 0x00b53340 (SporeApp(V2).c:1169835) [frame]
void * FUN_00b53340(void *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14[0] = 0;
  eastl_fixed_pool_base_init(local_14,(int)param_1 + 0x2c,0x280,0x14,4);
  local_8 = (int)param_1 + 0x2ac;
  local_4 = 0x14;
  local_c = (int)param_1 + 0x2c;
  FUN_00b4f9b0(param_1,local_14);
  return param_1;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_00b533a0 @ 0x00b533a0 (SporeApp(V2).c:1169854) [frame]
int FUN_00b533a0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00833840(this,local_1c,param_1);
  if (local_1c[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_10 = *param_1;
    local_c = param_1[1];
    local_8 = param_1[2];
    local_4 = 0;
    FUN_00b51930(this,local_1c,&local_10);
  }
  return local_1c[0] + 0xc;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b53410 @ 0x00b53410 (SporeApp(V2).c:1169876) [ci_lift, frame]
void FUN_00b53410_ghidra(void *this, uint *param_1, uint *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
#define local_14 GHIDRA_FARR(char, [4], 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  fVar1 = (float)FUN_0060d5d0((int)param_1,(int *)param_2,(int)param_3);
  eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_14,*(int *)((int)this + 8),
               *(float *)((int)this + 0xc),fVar1);
  if (local_14[0] != '\0') {
    FUN_00b5d220(this,local_10);
  }
  while (param_1 != param_3) {
    FUN_00c15fd0(this,local_c,param_1);
    param_1 = (uint *)param_1[2];
    while (param_1 == (uint *)0x0) {
      param_2 = param_2 + 1;
      param_1 = (uint *)*param_2;
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00b534c0 @ 0x00b534c0 (SporeApp(V2).c:1169903) [ci_lift, unknown_ret]
undefined4 FUN_00b534c0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 2;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-2];
      puVar3[1] = puVar3[-1];
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar4 = puVar3;
    while (puVar3 = puVar3 + -2, puVar3 != param_1) {
      puVar4[-2] = puVar3[-2];
      puVar4[-1] = puVar3[-1];
      puVar4 = puVar4 + -2;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return GHIDRA_UNKNOWN_RET;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 3;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_00b5356a;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 * 8,"Simulator",0);
LAB_00b5356a: ;
  puVar4 = (undefined4 *)FUN_0099efa0(*(int *)this,(int)param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
  }
  uVar5 = FUN_0099efa0((int)param_1,*(int *)((int)this + 4),puVar4 + 2);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar3;
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b535d0 @ 0x00b535d0 (SporeApp(V2).c:1169964)
void FUN_00b535d0(void *this, undefined4 *param_1, undefined4 *param_2)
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
      goto LAB_00b53695;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0xc,"Simulator",0);
LAB_00b53695: ;
  puVar3 = (undefined4 *)FUN_00a11310(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
  }
  uVar4 = FUN_00a11310(param_1,*(undefined4 **)((int)this + 4),puVar3 + 3);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 3;
  return;
}

// FUN_00b53700 @ 0x00b53700 (SporeApp(V2).c:1170030) [ci_lift, unknown_ret]
undefined4 FUN_00b53700_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3, int param_4_)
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
  piVar1 = *(int **)((int)this + 0x18);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x28),"Simulator",0);
  }
  else {
    *(int *)((int)this + 0x18) = *piVar1;
  }
  if (piVar1 + 4 != (int *)0x0) {
    piVar1[4] = *param_3;
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b53790 @ 0x00b53790 (SporeApp(V2).c:1170062) [global_type_by_use, vcall_this]
undefined4 * FUN_00b53790(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  LPVOID this_00;
  
  *(undefined ***)this = &PTR_FUN_01461444;
  iVar1 = *(int *)((int)this + 0x10);
  if (-1 < iVar1) {
    this_00 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this_00,*(undefined4 **)((int)this + 8),iVar1 << 4,0x14);
  }
  *(undefined ***)this = &PTR_FUN_013ef534;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,8,0x1c);
  }
  return this;
}

// FUN_00b537f0 @ 0x00b537f0 (SporeApp(V2).c:1170085) [frame, vcall_this]
#undef _DAT_01569ab4
#define _DAT_01569ab4 (*(undefined4 *)GIMG(0x1569ab4))
void FUN_00b537f0(int *param_1, void *param_2, int param_3_, int param_4_)
{
  GHIDRA_FRAME(0x48);
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  float *pfVar1;
  undefined4 *puVar2;
  uint uVar3;
  void *this;
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  if (param_2 != (void *)0x0) {
    if (param_3 != '\0') {
      pfVar1 = (float *)FUN_00d20610((int)param_1);
      local_3c = pfVar1[1];
      local_38 = pfVar1[2];
      local_40 = *pfVar1;
      local_34 = 0;
      FUN_00aef3d0(param_2,&local_40);
    }
    if (param_4 != '\0') {
      pfVar1 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
      local_3c = pfVar1[1];
      local_38 = pfVar1[2];
      local_40 = *pfVar1;
      local_34 = 0;
      FUN_00aef7e0(param_2,&local_40);
    }
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
    uStack_20 = *puVar2;
    uStack_1c = puVar2[1];
    uStack_18 = puVar2[2];
    uStack_14 = puVar2[3];
    FUN_00aef530(param_2,&uStack_20,param_4);
    if ((param_1[0x14] & 0x2000U) != 0) {
      uVar3 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x1186577);
      this = (void *)FUN_00b521f0(uVar3);
      if (this != (void *)0x0) {
        uVar3 = FUN_00aef2e0((int)param_2);
        (**(code **)(**(int **)(uVar3 + 0x1c) + 0xc))
                  ((void *)(*(int *)(uVar3 + 0x1c)), *(int *)(uVar3 + 0x58) + 0x10,_DAT_01569ab4,&uStack_44);
        FUN_0108dde0(this,&uStack_44);
      }
    }
  }
  return;
}
#undef uStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef _DAT_01569ab4

// FUN_00b53940 @ 0x00b53940 (SporeApp(V2).c:1170141) [frame, vcall_this]
#undef DAT_0167ed60
#undef DAT_016801b0
#define DAT_0167ed60 (*(uint *)GIMG(0x167ed60))
#define DAT_016801b0 (*(uint *)GIMG(0x16801b0))
uint FUN_00b53940(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  uint uVar3;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar1 = param_1;
  if ((param_1 == (int *)0x0) || (iVar2 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x116dd1b), iVar2 == 0)) {
    param_1 = piVar1;
    sym_1_find_082850(&DAT_016801a8,local_8,(uint *)&param_1);
    if (local_8[0] == *(int *)(DAT_016801ac + DAT_016801b0 * 4)) {
      return 0;
    }
    return *(uint *)(local_8[0] + 4);
  }
  param_1 = piVar1;
  sym_1_find_082850(&DAT_0167ed58,local_8,(uint *)&param_1);
  if (local_8[0] == *(int *)(DAT_0167ed5c + DAT_0167ed60 * 4)) {
    return 0;
  }
  if (*(int *)(local_8[0] + 4) == 0) {
    return 0;
  }
  uVar3 = FUN_00aef2e0(*(int *)(local_8[0] + 4));
  return uVar3;
}
#undef local_8
#undef DAT_0167ed60
#undef DAT_016801b0
#define DAT_0167ed60 (*(int *)GIMG(0x167ed60))
#define DAT_016801b0 (*(int *)GIMG(0x16801b0))

// FUN_00b539e0 @ 0x00b539e0 (SporeApp(V2).c:1170172) [frame, vcall_this]
#undef DAT_0167ed60
#undef DAT_01682a4c
#define DAT_0167ed60 (*(uint *)GIMG(0x167ed60))
#define DAT_01682a4c (*(int * *)GIMG(0x1682a4c))
void FUN_00b539e0(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar1 = param_1;
  sym_1_find_082850(&DAT_01682a48,local_8,(uint *)&param_1);
  if (local_8[0] != *(int *)(DAT_01682a4c + DAT_01682a50 * 4)) {
    FUN_00b4e1d0(piVar1,*(void **)(local_8[0] + 4));
  }
  if ((piVar1 == (int *)0x0) ||
     (piVar2 = (int *)(**(code **)(*piVar1 + 0xb8))((void *)(piVar1), 0x116dd1b), piVar2 == (int *)0x0)) {
    FUN_00b523e0(piVar1,(void *)0x0);
    return;
  }
  param_1 = piVar1;
  sym_1_find_082850(&DAT_0167ed58,local_8,(uint *)&param_1);
  if (local_8[0] == *(int *)(DAT_0167ed5c + DAT_0167ed60 * 4)) {
    return;
  }
  if (*(void **)(local_8[0] + 4) == (void *)0x0) {
    return;
  }
  FUN_00b537f0(piVar2,*(void **)(local_8[0] + 4),'\x01','\x01');
  return;
}
#undef local_8
#undef DAT_0167ed60
#undef DAT_01682a4c
#define DAT_0167ed60 (*(int *)GIMG(0x167ed60))
#define DAT_01682a4c (*(int *)GIMG(0x1682a4c))

// FUN_00b53aa0 @ 0x00b53aa0 (SporeApp(V2).c:1170203) [ci_lift]
void FUN_00b53aa0_ghidra(int param_1, undefined4 *param_2)
{
  FUN_00472fe0(param_2,"[%3d](%08x!%08x, %6.3f, %s, %s) <%08x>");
  return;
}

// FUN_00b53b20 @ 0x00b53b20 (SporeApp(V2).c:1170212) [frame]
void FUN_00b53b20(void)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  iVar3 = *(int *)PTR_DAT_01569c9c;
  piVar4 = (int *)PTR_DAT_01569c9c;
  if (iVar3 == 0) {
    piVar4 = (int *)(PTR_DAT_01569c9c + 4);
    iVar3 = *piVar4;
    while (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    }
    iVar3 = *piVar4;
  }
  iVar2 = *(int *)(PTR_DAT_01569c9c + DAT_01569ca0 * 4);
  while (iVar3 != iVar2) {
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bad;
    FUN_00b53aa0(iVar3 + 0x10,&local_10);
    if ((1 < (int)local_8 - (int)local_10) && (local_10 != (undefined *)0x0)) {
      FUN_00f47380((int)local_10);
    }
    iVar3 = *(int *)(iVar3 + 0x90);
    while (iVar3 == 0) {
      piVar1 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      iVar3 = *piVar1;
    }
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00b53bc0 @ 0x00b53bc0 (SporeApp(V2).c:1170255) [frame, global_type_by_use, vcall_this]
#undef DAT_0167ecd0
#define DAT_0167ecd0 (*(undefined4 * *)GIMG(0x167ecd0))
char FUN_00b53bc0(int *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4, int param_5_)
{
  GHIDRA_FRAME(0x238);
  char param_5 = (char)param_5_;
  undefined4 *puVar1;
  void *pvVar2;
  float *pfVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  LPVOID this;
  int iVar10;
  undefined4 uVar11;
  char cVar12;
#define puStack_234 GHIDRA_FVAR(undefined4 *, 0x234)
#define piStack_220 GHIDRA_FVAR(int *, 0x220)
#define uStack_21c GHIDRA_FVAR(undefined4, 0x21c)
#define auStack_218 GHIDRA_FARR(undefined4, [2], 0x218)
#define apiStack_210 GHIDRA_FARR(int *, [2], 0x210)
#define fStack_208 GHIDRA_FVAR(float, 0x208)
#define uStack_204 GHIDRA_FVAR(undefined4, 0x204)
#define local_200 GHIDRA_FVAR(undefined4, 0x200)
#define local_1fc GHIDRA_FVAR(undefined4, 0x1fc)
#define local_1f8 GHIDRA_FARR(undefined4, [2], 0x1f8)
#define local_1f0 GHIDRA_FVAR(undefined4, 0x1f0)
#define local_1ec GHIDRA_FVAR(undefined4, 0x1ec)
#define local_1e8 GHIDRA_FARR(float, [3], 0x1e8)
#define fStack_1dc GHIDRA_FVAR(float, 0x1dc)
#define fStack_1d8 GHIDRA_FVAR(float, 0x1d8)
#define uStack_1d4 GHIDRA_FVAR(undefined4, 0x1d4)
#define uStack_1d0 GHIDRA_FVAR(undefined4, 0x1d0)
#define uStack_1cc GHIDRA_FVAR(undefined4, 0x1cc)
#define ppuStack_1c8 GHIDRA_FVAR(undefined **, 0x1c8)
#define uStack_1c4 GHIDRA_FVAR(undefined4, 0x1c4)
#define ppuStack_1b8 GHIDRA_FVAR(undefined **, 0x1b8)
#define iStack_1b4 GHIDRA_FVAR(int, 0x1b4)
#define uStack_1b0 GHIDRA_FVAR(uint, 0x1b0)
#define puStack_1a8 GHIDRA_FVAR(undefined1 *, 0x1a8)
#define uStack_1a4 GHIDRA_FVAR(undefined4, 0x1a4)
#define uStack_1a0 GHIDRA_FVAR(undefined4, 0x1a0)
#define auStack_198 GHIDRA_FARR(undefined1, [404], 0x198)
  
  FUN_00b3d350();
  pvVar2 = (void *)FUN_00b53940(param_1);
  if (pvVar2 == (void *)0x0) {
    return '\0';
  }
  local_1f0 = *param_2;
  local_1ec = param_2[1];
  local_1e8[0] = (float)param_2[2];
  local_1e8[1] = 0.0;
  local_200 = *param_3;
  local_1fc = param_3[1];
  local_1f8[0] = param_3[2];
  if (DAT_01569aba != '\0') {
    pfVar3 = (float *)(**(code **)(*param_1 + 0x68))((void *)(param_1));
    local_1e8[2] = pfVar3[3] - *pfVar3;
    fStack_1dc = pfVar3[4] - pfVar3[1];
    fStack_1d8 = pfVar3[5] - pfVar3[2];
    uStack_1d4 = 0;
    pvVar4 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x20,0x24);
    *(undefined2 *)((int)pvVar4 + 4) = 0x20;
    puVar5 = FUN_010c05d0(pvVar4,local_1e8,DAT_015ba104);
    piStack_220 = (int *)0x0;
    uStack_21c = 0;
    piVar6 = FUN_00496140(pvVar2,apiStack_210,6);
    if (*piVar6 != 0) {
      iVar7 = (**(code **)(*param_1 + 0x68))((void *)(param_1));
      piStack_220 = (int *)ghidra_f2p(((*(float *)(iVar7 + 0x14) + *(float *)(iVar7 + 8)) * 0.5));
      uStack_21c = 0;
    }
    pvVar4 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x30,0x24);
    *(undefined2 *)((int)pvVar4 + 4) = 0x30;
    FUN_010bfeb0(pvVar4,(int)puVar5,&piStack_220);
    if ((*(short *)(puVar5 + 1) != 0) &&
       (*(short *)((int)puVar5 + 6) = *(short *)((int)puVar5 + 6) + -1,
       *(short *)((int)puVar5 + 6) == 0)) {
      (**(code **)*puVar5)((void *)(puVar5), 1);
    }
  }
  puVar5 = (undefined4 *)0x2e;
  pvVar4 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178));
  *(undefined2 *)((int)pvVar4 + 4) = 0x130;
  piVar6 = FUN_0108c750(pvVar4,(int)puStack_234,(undefined4 *)(*(int *)((int)pvVar2 + 0x58) + 0x10),
                        (-(uint)(param_5 != '\0') & 3) + 4);
  apiStack_210[0] = piVar6;
  FUN_01083320(DAT_0167ecd0,piVar6);
  hkWorldObject_removeReference(piVar6);
  fStack_1d8 = fStack_208;
  uStack_1d4 = uStack_204;
  uStack_1d0 = local_200;
  uStack_1cc = 0;
  puStack_1a8 = auStack_198;
  ppuStack_1c8 = (undefined **)0x3a83126f;
  uStack_1c4 = 0x3a83126f;
  ppuStack_1b8 = &PTR_FUN_013ef55c;
  uStack_1a0 = 0x80000008;
  uStack_1a4 = 0;
  iStack_1b4 = 0x7f7fffee;
  (**(code **)(*piVar6 + 0x30))((void *)(piVar6), local_1f8,&fStack_1d8,&ppuStack_1b8,0);
  uVar11 = 0;
  cVar12 = '\0';
  if (0 < iStack_1b4) {
    if (param_1 == (int *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x17f243b);
    }
    FUN_010c2570((uint)&ppuStack_1c8);
    cVar12 = (char)((uint)uVar11 >> 0x18);
    iVar7 = 0;
    if (0 < iStack_1b4) {
      iVar10 = 0;
      do {
        cVar12 = (char)((uint)uVar11 >> 0x18);
        if (cVar12 != '\0') break;
        puVar1 = (undefined4 *)((int)ppuStack_1b8 + iVar10);
        pvVar2 = (void *)(*(int *)(puVar1[10] + 0x10) + puVar1[10]);
        piVar6 = FUN_00496140(pvVar2,auStack_218,0);
        if (*piVar6 == 3) {
          piVar6 = *(int **)((int)pvVar2 + 0xc);
        }
        else {
          piVar6 = (int *)0x0;
        }
        puStack_234 = puVar5;
        if ((piVar6 != piVar8) &&
           ((piVar6 == (int *)0x0 ||
            (iVar9 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0xce9f6639), puStack_234 = puVar5, iVar9 == 0))))
        {
          if (param_4 != (undefined4 *)0x0) {
            *param_4 = *puVar1;
            param_4[1] = puVar1[1];
            param_4[2] = puVar1[2];
          }
          uVar11 = 0x1000000;
        }
        cVar12 = (char)((uint)uVar11 >> 0x18);
        iVar7 = iVar7 + 1;
        iVar10 = iVar10 + 0x30;
        piVar6 = piStack_220;
        puVar5 = puStack_234;
      } while (iVar7 < iStack_1b4);
    }
  }
  FUN_01083400((void *)piVar6[2],piVar6);
  if (((DAT_01569aba != '\0') && (*(short *)(puStack_234 + 1) != 0)) &&
     (*(short *)((int)puStack_234 + 6) = *(short *)((int)puStack_234 + 6) + -1,
     *(short *)((int)puStack_234 + 6) == 0)) {
    (**(code **)*puStack_234)((void *)(puStack_234), 1);
  }
  ppuStack_1c8 = &PTR_FUN_013ef55c;
  if (-1 < (int)uStack_1b0) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,ppuStack_1b8,(uStack_1b0 & 0x3fffffff) * 0x30,0x14);
  }
  return cVar12;
}
#undef puStack_234
#undef piStack_220
#undef uStack_21c
#undef auStack_218
#undef apiStack_210
#undef fStack_208
#undef uStack_204
#undef local_200
#undef local_1fc
#undef local_1f8
#undef local_1f0
#undef local_1ec
#undef local_1e8
#undef fStack_1dc
#undef fStack_1d8
#undef uStack_1d4
#undef uStack_1d0
#undef uStack_1cc
#undef ppuStack_1c8
#undef uStack_1c4
#undef ppuStack_1b8
#undef iStack_1b4
#undef uStack_1b0
#undef puStack_1a8
#undef uStack_1a4
#undef uStack_1a0
#undef auStack_198
#undef DAT_0167ecd0
#define DAT_0167ecd0 (*(undefined * *)GIMG(0x167ecd0))

// FUN_00b54000 @ 0x00b54000 (SporeApp(V2).c:1170420) [frame, global_type_by_use, vcall_this]
#undef DAT_0167ecd0
#define DAT_0167ecd0 (*(undefined4 * *)GIMG(0x167ecd0))
void FUN_00b54000(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x40);
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  void *this;
  int *piVar5;
  int *piVar6;
  float *pfVar7;
  int *this_00;
  float10 fVar8;
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define auStack_28 GHIDRA_FARR(undefined4, [3], 0x28)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  if (param_2 == 0) {
    local_34 = param_1;
    sym_1_find_082850(&DAT_016852e8,local_30,(uint *)&local_34);
    if (local_30[0] == *(int *)(DAT_016852ec + DAT_016852f0 * 4)) {
      return;
    }
    param_2 = *(int *)(local_30[0] + 4);
    if (param_2 == 0) {
      return;
    }
  }
  this = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0xa0,0x2e);
  *(undefined2 *)((int)this + 4) = 0xa0;
  piVar5 = FUN_0108dfe0(this,(undefined4 *)(param_2 + 0x70),8);
  FUN_01083320(DAT_0167ecd0,piVar5);
  hkWorldObject_removeReference(piVar5);
  iStack_3c = 0;
  if (0 < piVar5[0x25]) {
    do {
      iVar4 = *(int *)(piVar5[0x24] + iStack_3c * 4);
      this_00 = (int *)(*(int *)(iVar4 + 0x10) + iVar4);
      if ((this_00 != (int *)0x0) && (piVar6 = FUN_00496140(this_00,local_30,0), *piVar6 == 3)) {
        piVar6 = FUN_00496140(this_00,auStack_28,1);
        if (((int *)*piVar6 != (int *)0x0) &&
           ((piVar6 = (int *)(**(code **)(*(int *)*piVar6 + 0xc))((void *)(*piVar6), 0x1186577), piVar6 != (int *)0x0
            && (*(char *)((int)piVar6 + 0x77) != '\0')))) {
          pfVar7 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
          fVar1 = pfVar7[2];
          fVar2 = pfVar7[1];
          fVar3 = *pfVar7;
          fVar8 = (float10)(**(code **)(*param_1 + 0x70))((void *)(param_1));
          pfVar7 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
          fVar1 = (float)(fVar8 + (float10)SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1)) /
                  SQRT(*pfVar7 * *pfVar7 + pfVar7[1] * pfVar7[1] + pfVar7[2] * pfVar7[2]);
          pfVar7 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
          fStack_1c = *pfVar7 * fVar1;
          fStack_18 = pfVar7[1] * fVar1;
          fStack_14 = pfVar7[2] * fVar1;
          (**(code **)(*piVar6 + 0x38))((void *)(piVar6), &fStack_1c);
          FUN_00b539e0(piVar6);
          FUN_00b55680(piVar6,this_00,'\x01');
        }
      }
      iStack_3c = iStack_3c + 1;
    } while (iStack_3c < piVar5[0x25]);
  }
  if (piVar5 != (int *)0x0) {
    FUN_01083400((void *)piVar5[2],piVar5);
  }
  return;
}
#undef iStack_3c
#undef local_34
#undef local_30
#undef auStack_28
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef DAT_0167ecd0
#define DAT_0167ecd0 (*(undefined * *)GIMG(0x167ecd0))

// FUN_00b54200 @ 0x00b54200 (SporeApp(V2).c:1170495)
undefined4 FUN_00b54200(int *param_1)
{
  void *this;
  undefined4 uVar1;
  
  this = (void *)FUN_00b53940(param_1);
  if (this != (void *)0x0) {
    uVar1 = FUN_01087520(this,(float *)&DAT_00000001,1,0);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}

// FUN_00b54230 @ 0x00b54230 (SporeApp(V2).c:1170511) [frame, vcall_this]
#undef DAT_0167ed60
#define DAT_0167ed60 (*(uint *)GIMG(0x167ed60))
undefined4 FUN_00b54230(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x28);
  void *this;
  undefined4 uVar1;
  float *pfVar2;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  if (param_2 == (void *)0x0) {
    param_2 = (void *)FUN_00b53940(param_1);
    if (param_2 == (void *)0x0) {
      local_24 = param_1;
      sym_1_find_082850(&DAT_0167ed58,&local_20,(uint *)&local_24);
      if ((local_20 != *(float *)(DAT_0167ed5c + DAT_0167ed60 * 4)) &&
         (this = *(void **)((int)local_20 + 4), this != (void *)0x0)) {
        pfVar2 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
        fStack_1c = pfVar2[1];
        fStack_18 = pfVar2[2];
        local_20 = *pfVar2;
        uStack_14 = 0;
        uVar1 = FUN_00aef7e0(this,&local_20);
        return CONCAT31((int3)((uint)uVar1 >> 8),1);
      }
      return (uint)local_20 & 0xffffff00;
    }
  }
  FUN_00b4e0c0(param_1,param_2,&local_20);
  uVar1 = FUN_01087820(param_2,&local_20);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_24
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef uStack_14
#undef DAT_0167ed60
#define DAT_0167ed60 (*(int *)GIMG(0x167ed60))

// FUN_00b54300 @ 0x00b54300 (SporeApp(V2).c:1170548)
#undef DAT_0167ecdc
#define DAT_0167ecdc (*(undefined4 * *)GIMG(0x167ecdc))
void FUN_00b54300(int *param_1, int *param_2)
{
  uint uVar1;
  uint uVar2;
  
  if (DAT_0167ecdc != (void *)0x0) {
    uVar1 = FUN_00b53940(param_1);
    uVar2 = FUN_00b53940(param_2);
    if ((uVar1 != 0) && (uVar2 != 0)) {
      FUN_00b51df0(DAT_0167ecdc,uVar1,uVar2);
    }
  }
  return;
}
#undef DAT_0167ecdc
#define DAT_0167ecdc (*(undefined * *)GIMG(0x167ecdc))

// FUN_00b54340 @ 0x00b54340 (SporeApp(V2).c:1170566) [frame, vcall_this]
#undef DAT_0167ed60
#define DAT_0167ed60 (*(uint *)GIMG(0x167ed60))
void FUN_00b54340(int *param_1, float *param_2, int param_3_)
{
  GHIDRA_FRAME(0x28);
  char param_3 = (char)param_3_;
  void *pvVar1;
  uint uVar2;
  float10 fVar3;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  if ((param_1 != (int *)0x0) && (*(char *)((int)param_1 + 0x71) == '\0')) {
    pvVar1 = (void *)FUN_00b53940(param_1);
    if (pvVar1 != (void *)0x0) {
      FUN_01087520(pvVar1,(float *)&DAT_00000001,1,0);
    }
  }
  local_24 = param_1;
  sym_1_find_082850(&DAT_0167ed58,&local_20,(uint *)&local_24);
  if ((local_20 == *(float *)(DAT_0167ed5c + DAT_0167ed60 * 4)) ||
     (pvVar1 = *(void **)((int)local_20 + 4), pvVar1 == (void *)0x0)) {
    uVar2 = FUN_00b53940(param_1);
    if (uVar2 != 0) {
      local_20 = *param_2;
      local_1c = param_2[1];
      local_18 = param_2[2];
      local_14 = 0.0;
      if (param_3 != '\0') {
        fVar3 = hkRigidMotion_getMass(*(int *)(uVar2 + 0x58));
        local_20 = (float)((float10)local_20 * fVar3);
        local_1c = (float)((float10)local_1c * fVar3);
        local_18 = (float)((float10)local_18 * fVar3);
        local_14 = (float)(fVar3 * (float10)local_14);
      }
      hkEntity_activate(uVar2);
      (**(code **)(**(int **)(uVar2 + 0x58) + 0x60))((void *)(*(int *)(uVar2 + 0x58)), &local_20);
    }
  }
  else {
    uVar2 = FUN_00aef2e0((int)pvVar1);
    if (uVar2 != 0) {
      local_20 = *param_2;
      local_1c = param_2[1];
      local_18 = param_2[2];
      local_14 = 0.0;
      if (param_3 != '\0') {
        fVar3 = hkRigidMotion_getMass(*(int *)(uVar2 + 0x58));
        local_20 = (float)((float10)local_20 * fVar3);
        local_1c = (float)((float10)local_1c * fVar3);
        local_18 = (float)((float10)local_18 * fVar3);
        local_14 = (float)(fVar3 * (float10)local_14);
      }
      FUN_00aef570(pvVar1,&local_20);
      return;
    }
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef DAT_0167ed60
#define DAT_0167ed60 (*(int *)GIMG(0x167ed60))

// FUN_00b544c0 @ 0x00b544c0 (SporeApp(V2).c:1170628) [ci_lift]
void FUN_00b544c0_ghidra(int *param_1, int param_2)
{
  uint uVar1;
  
  param_1[0x14] = param_1[0x14] & 0xffffff7f;
  if ((param_2 == 0) && (uVar1 = FUN_00b53940(param_1), uVar1 == 0)) {
    return;
  }
  FUN_00b4d8e0(param_1);
  return;
}

// FUN_00b544f0 @ 0x00b544f0 (SporeApp(V2).c:1170643) [ci_lift]
void FUN_00b544f0_ghidra(int *param_1, int param_2)
{
  uint uVar1;
  
  param_1[0x14] = param_1[0x14] | 0x80;
  if ((param_2 == 0) && (uVar1 = FUN_00b53940(param_1), uVar1 == 0)) {
    return;
  }
  FUN_00b4d8e0(param_1);
  return;
}

// FUN_00b54520 @ 0x00b54520 (SporeApp(V2).c:1170658) [frame]
uint FUN_00b54520(int *param_1)
{
  GHIDRA_FRAME(0x28);
  void *this;
  char *pcVar1;
#define local_21 GHIDRA_FVAR(undefined1, 0x21)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
  
  this = (void *)FUN_00b53940(param_1);
  pcVar1 = (char *)0x0;
  if (this != (void *)0x0) {
    pcVar1 = (char *)FUN_01088ac0(this,&local_21);
    if (*pcVar1 != '\0') {
      FUN_00b658c0(&local_20,this);
      if (1.5258789e-05 < local_20 * local_20 + local_1c * local_1c + local_18 * local_18) {
        return 1;
      }
      return 0;
    }
  }
  return (uint)pcVar1 & 0xffffff00;
}
#undef local_21
#undef local_20
#undef local_1c
#undef local_18

// FUN_00b545b0 @ 0x00b545b0 (SporeApp(V2).c:1170685) [frame]
#undef DAT_01569cc0
#define DAT_01569cc0 (*(uint *)GIMG(0x1569cc0))
undefined4 FUN_00b545b0(uint *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  FUN_00833840(&DAT_01569cb8,local_c,param_1);
  piVar2 = (int *)PTR_DAT_01569cbc;
  if (local_c[0] == *(uint *)(PTR_DAT_01569cbc + DAT_01569cc0 * 4)) {
    local_c[0] = *param_1;
    local_c[2] = param_1[2];
    local_c[1] = 0;
    iVar1 = FUN_00b51e80(local_c,1.0);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_00b4d770(iVar1);
    piVar2 = (int *)FUN_00b533a0(&DAT_01569cb8,local_c);
    *piVar2 = iVar1;
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}
#undef local_c
#undef DAT_01569cc0
#define DAT_01569cc0 (*(int *)GIMG(0x1569cc0))

// FUN_00b54640 @ 0x00b54640 (SporeApp(V2).c:1170711) [ci_lift, frame]
void * FUN_00b54640_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)this + 0x43c,0xc00,0xc,4);
  local_4 = (int)this + 0x34;
  local_c = (int)this + 0x103c;
  local_8 = 0xc;
  local_10 = (int)this + 0x43c;
  uVar2 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00b516d0(this,uVar2);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)this + 0x10) = 0x461c4000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  uVar2 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)this + 0xc));
  if (*(uint *)((int)this + 8) < uVar2) {
    FUN_00b5d220(this,uVar2);
  }
  puVar3 = *(uint **)(param_1 + 4);
  puVar1 = puVar3 + *(int *)(param_1 + 8);
  puVar4 = (uint *)*puVar3;
  if (puVar4 == (uint *)0x0) {
    puVar3 = puVar3 + 1;
    uVar2 = *puVar3;
    while (uVar2 == 0) {
      puVar3 = puVar3 + 1;
      uVar2 = *puVar3;
    }
    puVar4 = (uint *)*puVar3;
  }
  FUN_00b53410(this,puVar4,puVar3,(uint *)*puVar1);
  return this;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b54750 @ 0x00b54750 (SporeApp(V2).c:1170761) [frame]
int FUN_00b54750(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  sym_1_find_082850(this,local_14,param_1);
  if (local_14[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_14[0] = *param_1;
    local_14[1] = 0;
    FUN_00c15fd0(this,(int *)(local_14 + 2),local_14);
    local_14[0] = local_14[2];
  }
  return local_14[0] + 4;
}
#undef local_14

// FUN_00b547b0 @ 0x00b547b0 (SporeApp(V2).c:1170778) [ci_lift, frame]
void * FUN_00b547b0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x43c,0xc00,0xc,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x103c;
  local_8 = 0xc;
  local_10 = (int)param_1 + 0x43c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00b516d0(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00b5d220(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b54890 @ 0x00b54890 (SporeApp(V2).c:1170812) [ci_lift, frame]
void * FUN_00b54890_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x43c,0x1000,0x10,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x143c;
  local_8 = 0x10;
  local_10 = (int)param_1 + 0x43c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00b51a50(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00b4fbd0(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b54970 @ 0x00b54970 (SporeApp(V2).c:1170846) [ci_lift, frame]
void * FUN_00b54970_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x5c,0x80,0x10,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0xdc;
  local_8 = 0x10;
  local_10 = (int)param_1 + 0x5c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00b51b00(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00b4fbd0(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b54a40 @ 0x00b54a40 (SporeApp(V2).c:1170880) [frame]
int FUN_00b54a40(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  FUN_00b51bb0(this,&local_18,param_1);
  if (local_18 == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_18 = *param_1;
    local_14 = param_1[1];
    local_10 = 0;
    FUN_00b52120(this,local_c,&local_18);
    local_18 = local_c[0];
  }
  return local_18 + 8;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00b54ab0 @ 0x00b54ab0 (SporeApp(V2).c:1170901) [code_label]
undefined4 * FUN_00b54ab0(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_00b54b05();
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar1 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      bVar1 = *param_2 < piVar3[4];
      if (bVar1) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar3;
  if (bVar1) {
    if (piVar3 == *(int **)((int)this + 8)) goto LAB_00b54b05;
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  if (*piVar2 <= piVar4[4]) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00b54b05: ;
  FUN_00b53700(this,&param_2,piVar3,piVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00b54b40 @ 0x00b54b40 (SporeApp(V2).c:1170944) [frame]
void FUN_00b54b40(void *this, uint param_1, uint param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_8 = param_1;
  if (param_2 < param_1) {
    local_8 = param_2;
    param_2 = param_1;
  }
  local_4 = param_2;
  puVar1 = (undefined4 *)FUN_00b54a40((void *)((int)this + 0x1858),(int *)&local_8);
  *puVar1 = param_3;
  return;
}
#undef local_8
#undef local_4

// FUN_00b54b80 @ 0x00b54b80 (SporeApp(V2).c:1170964)
void FUN_00b54b80(void)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_0167ed48 - DAT_0167ed44 >> 3;
  if (0 < iVar3) {
    iVar2 = 0;
    iVar1 = DAT_0167ed44;
    if (0 < iVar3) {
      do {
        if (*(int *)(iVar1 + iVar2 * 8) == 1) {
          FUN_00b51ee0(*(uint **)(iVar1 + 4 + iVar2 * 8));
          iVar1 = DAT_0167ed44;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar3);
    }
    DAT_0167ed48 = DAT_0167ed48 + (DAT_0167ed48 - iVar1 >> 3) * -8;
  }
  return;
}

// FUN_00b54be0 @ 0x00b54be0 (SporeApp(V2).c:1170991) [frame]
int * FUN_00b54be0(int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0xa0);
  uint *puVar1;
  int iVar2;
#define local_a0 GHIDRA_FARR(undefined1, [156], 0xa0)
  
  puVar1 = FUN_00b4f830(local_a0,param_2,param_2);
  FUN_00b51840(&DAT_01569c98,param_1,puVar1);
  *(int *)(*(int *)(*param_1 + 0x1c) + 8) = *param_1 + 0x10;
  iVar2 = FUN_00b3d310();
  if (*(char *)(iVar2 + 0x25) != '\0') {
    FUN_00b3d310();
    FUN_00b545b0(param_2);
  }
  return param_1;
}
#undef local_a0

// SP_Havok_CreateShape @ 0x00b54c40 (SporeApp(V2).c:1171011) [ci_lift, code_label, frame, regvars]
#undef DAT_0167ecf4
#undef DAT_0167ecf8
#undef DAT_0167ecfc
#define DAT_0167ecf4 (*(undefined4 *)GIMG(0x167ecf4))
#define DAT_0167ecf8 (*(float *)GIMG(0x167ecf8))
#define DAT_0167ecfc (*(float *)GIMG(0x167ecfc))
int FUN_00b54c40_ghidra(int param_1, double param_2_, undefined4 *param_3)
{
  GHIDRA_FRAME(0x1d8);
  float param_2 = (float)param_2_;
  extern uint LAB_00b54e9f();
  uint uVar1;
  bool bVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int iVar8;
  float fVar9;
#define local_1d8 GHIDRA_FVAR(float, 0x1d8)
#define local_1d4 GHIDRA_FVAR(float, 0x1d4)
#define local_1d0 GHIDRA_FVAR(float, 0x1d0)
#define local_1cc GHIDRA_FVAR(float, 0x1cc)
#define local_1c8 GHIDRA_FVAR(float, 0x1c8)
#define local_1c4 GHIDRA_FVAR(float, 0x1c4)
#define local_1c0 GHIDRA_FVAR(float, 0x1c0)
#define local_1bc GHIDRA_FVAR(float, 0x1bc)
#define local_1b8 GHIDRA_FVAR(float, 0x1b8)
#define local_1b4 GHIDRA_FVAR(uint, 0x1b4)
#define local_1b0 GHIDRA_FVAR(undefined4, 0x1b0)
#define local_1ac GHIDRA_FVAR(undefined4, 0x1ac)
#define local_1a8 GHIDRA_FARR(int, [2], 0x1a8)
#define local_1a0 GHIDRA_FVAR(undefined4, 0x1a0)
#define local_19c GHIDRA_FVAR(undefined4, 0x19c)
#define local_198 GHIDRA_FVAR(undefined4, 0x198)
#define local_190 GHIDRA_FARR(uint, [8], 0x190)
#define local_170 GHIDRA_FVAR(float, 0x170)
#define local_16c GHIDRA_FVAR(float, 0x16c)
#define local_160 GHIDRA_FVAR(float, 0x160)
#define local_15c GHIDRA_FVAR(float, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(float, 0x154)
#define local_150 GHIDRA_FARR(undefined1, [64], 0x150)
#define local_110 GHIDRA_FVAR(uint, 0x110)
#define local_10c GHIDRA_FVAR(undefined4, 0x10c)
#define local_108 GHIDRA_FVAR(undefined4, 0x108)
#define local_90 GHIDRA_FARR(uint, [8], 0x90)
#define local_70 GHIDRA_FARR(undefined1, [108], 0x70)
  
  local_1ac = *(undefined4 *)(*(int *)(param_1 + 0x90) + 0x10);
  uVar1 = *(uint *)(*(int *)(param_1 + 0x90) + 8);
  bVar2 = false;
  local_1b0 = 0;
  local_1b4 = uVar1;
  pfVar3 = (float *)FUN_00b51780(&DAT_01569c98,&local_1a0,&local_1b4);
  local_1cc = *pfVar3;
  local_1c8 = pfVar3[1];
  local_1c4 = pfVar3[2];
  local_1c0 = pfVar3[3];
  local_1bc = local_1cc;
  local_1b8 = local_1c8;
  iVar4 = FUN_00b51040((int)&local_1cc,param_2);
  local_1a8[0] = iVar4;
  if (iVar4 == 0) {
    local_1bc = local_1cc;
    local_1b8 = local_1c8;
    iVar4 = FUN_00b51040((int)&local_1cc,1.0);
    if (iVar4 == 0) {
      local_1a0 = 0;
      local_19c = 0;
      local_198 = 0;
      uVar5 = FUN_006a1250(*(int **)(param_1 + 0x90),0x532d802,&local_1a0,unaff_EDI,unaff_ESI);
      if ((char)uVar5 != '\0') {
        FUN_00b4d540(&local_110);
        uVar6 = FUN_00b510b0(&local_1a0,&local_110);
        if ((char)uVar6 != '\0') {
          local_10c = local_1b0;
          local_108 = local_1ac;
          local_110 = uVar1;
          FUN_00b54be0((int *)&local_1d8,&local_110);
          iVar4 = (int)local_1d8 + 0x10;
          bVar2 = true;
          if (iVar4 != 0) goto LAB_00b54e9f;
        }
      }
      if (param_3 == (undefined4 *)0x0) {
        return local_1a8[0];
      }
      local_1cc = DAT_0167ecf4;
      local_1c8 = DAT_0167ecf8;
      local_1c4 = DAT_0167ecfc;
      if (param_3[2] == 1) {
        local_1d8 = (*(float *)(param_1 + 0x70) + *(float *)(param_1 + 0x7c)) * 0.5;
        local_1d4 = (*(float *)(param_1 + 0x80) + *(float *)(param_1 + 0x74)) * 0.5;
        local_1d0 = (*(float *)(param_1 + 0x84) + *(float *)(param_1 + 0x78)) * 0.5;
        local_1cc = local_1d8;
        local_1c8 = local_1d4;
        local_1c4 = local_1d0;
      }
      pfVar3 = (float *)FUN_00b4f660((undefined4 *)*param_3,0x3f800000,(uint *)&local_1cc,param_3[1]);
      if (pfVar3 == (float *)0x0) {
        return local_1a8[0];
      }
      FUN_00b4d5d0(local_90,&local_1b4,pfVar3,0x3f800000,param_3[2],0,0);
      if (*(char *)(param_3 + 6) != '\0') {
        FUN_01127680(pfVar3,1.0,local_70);
      }
      FUN_00b54be0((int *)&local_1d8,local_90);
      iVar4 = (int)local_1d8 + 0x10;
      bVar2 = true;
      if (iVar4 == 0) {
        return local_1a8[0];
      }
    }
  LAB_00b54e9f: ;
    if (param_2 != 1.0) {
      local_1d8 = param_2;
      iVar7 = FUN_00b64a00(*(undefined4 *)(iVar4 + 0xc));
      iVar8 = local_1a8[0];
      if (iVar7 != 0) {
        FUN_00b4d5d0(local_190,&local_1b4,iVar7,param_2,*(undefined4 *)(iVar4 + 0x14),iVar4,0);
        if (0.0 < *(float *)(iVar4 + 0x24)) {
          FUN_00b4d3f0(&local_170,(undefined4 *)(iVar4 + 0x20));
          fVar9 = local_1d8 * local_1d8 * local_1d8;
          local_160 = local_160 * local_1d8;
          local_15c = local_15c * local_1d8;
          local_158 = local_158 * local_1d8;
          local_154 = local_154 * local_1d8;
          local_1d8 = fVar9;
          hkMatrix3_mul(local_150,fVar9);
          local_16c = local_16c * local_1d8;
          local_170 = local_170 * local_1d8;
        }
        FUN_00b54be0(local_1a8,local_190);
        iVar8 = local_1a8[0] + 0x10;
        if (!bVar2) {
          FUN_00b4d770(iVar4);
          return iVar8;
        }
      }
      return iVar8;
    }
    if (bVar2) {
      return iVar4;
    }
  }
  FUN_00b4d770(iVar4);
  return iVar4;
}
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
#undef local_1b0
#undef local_1ac
#undef local_1a8
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_190
#undef local_170
#undef local_16c
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_110
#undef local_10c
#undef local_108
#undef local_90
#undef local_70
#undef DAT_0167ecf4
#undef DAT_0167ecf8
#undef DAT_0167ecfc
#define DAT_0167ecf4 (*(float *)GIMG(0x167ecf4))
#define DAT_0167ecf8 (*(undefined4 * *)GIMG(0x167ecf8))
#define DAT_0167ecfc (*(undefined * *)GIMG(0x167ecfc))

// FUN_00b55020 @ 0x00b55020 (SporeApp(V2).c:1171160) [ci_lift, frame, global_type_by_use, vcall_this, vcall_unknown_this]
#undef DAT_0167ecd0
#undef _DAT_01569ab0
#undef _DAT_01686a08
#define DAT_0167ecd0 (*(undefined4 * *)GIMG(0x167ecd0))
#define _DAT_01569ab0 (*(undefined4 *)GIMG(0x1569ab0))
#define _DAT_01686a08 (*(undefined4 *)GIMG(0x1686a08))
float * FUN_00b55020_ghidra(int *param_1, int *param_2, float *param_3, int param_4, int *param_5, int param_6_)
{
  GHIDRA_FRAME(0x60);
  char param_6 = (char)param_6_;
  bool bVar1;
  bool bVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  void *pvVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define afStack_38 GHIDRA_FARR(float, [3], 0x38)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_18 GHIDRA_FVAR(undefined1, 0x18)
  
  if (((param_2 == (int *)0x0) ||
      (fStack_50 = (float)(**(code **)(*param_1 + 0xac))((void *)(param_1)), fStack_50 == 0.0)) ||
     (*(int *)((int)fStack_50 + 0x90) == 0)) {
    return (float *)0x0;
  }
  bVar2 = true;
  *param_5 = 0;
  iVar4 = FUN_004e1c30(param_2,0x2f5ab240,2);
  iStack_5c = iVar4;
  fVar12 = FUN_004e1c70(param_2,0xce3f2a3a,1.0);
  fStack_54 = (float)fVar12;
  fVar12 = FUN_004e1c70(param_2,0xc87942af,1.0);
  fStack_58 = (float)fVar12;
  fVar12 = FUN_004e1c70(param_2,0x4f8a8204,0.0);
  fStack_60 = (float)fVar12;
  fVar12 = FUN_004e1c70(param_2,0x92d453c4,0.0);
  fStack_4c = (float)fVar12;
  fVar12 = FUN_004e1c70(param_2,0xeeb84c5e,0.0);
  fStack_48 = (float)fVar12;
  if (param_6 != '\0') {
    if ((_DAT_01686a08 & 1) == 0) {
      _DAT_01686a08 = _DAT_01686a08 | 1;
      DAT_01686a04 = FUN_00571cf0((byte *)"shapeType_Gameplay");
    }
    if ((_DAT_01686a08 & 2) == 0) {
      _DAT_01686a08 = _DAT_01686a08 | 2;
      DAT_01686a00 = FUN_00571cf0((byte *)"radiusMultiplier_Gameplay");
    }
    if ((_DAT_01686a08 & 4) == 0) {
      _DAT_01686a08 = _DAT_01686a08 | 4;
      DAT_016869fc = FUN_00571cf0((byte *)"boundsMultiplier_Gameplay");
    }
    if ((_DAT_01686a08 & 8) == 0) {
      _DAT_01686a08 = _DAT_01686a08 | 8;
      DAT_016869f8 = FUN_00571cf0((byte *)"heightOffsetFactor_Gameplay");
    }
    iStack_5c = FUN_004e1c30(param_2,DAT_01686a04,iVar4);
    fVar12 = FUN_004e1c70(param_2,DAT_01686a00,fStack_54);
    fStack_54 = (float)fVar12;
    fVar12 = FUN_004e1c70(param_2,DAT_016869fc,fStack_58);
    fStack_58 = (float)fVar12;
    fVar12 = FUN_004e1c70(param_2,DAT_016869f8,fStack_60);
    fStack_60 = (float)fVar12;
    iVar4 = iStack_5c;
  }
  if (iVar4 == 4) {
    iStack_5c = 2;
  }
  pfVar5 = (float *)(**(code **)(*param_1 + 0x68))((void *)(param_1));
  fVar3 = fStack_50;
  afStack_38[0] = pfVar5[5] - pfVar5[2];
  fStack_40 = pfVar5[3] - *pfVar5;
  fStack_3c = pfVar5[4] - pfVar5[1];
  fVar14 = afStack_38[0] * fStack_60;
  fStack_44 = fVar14;
  fVar16 = fStack_40 * fStack_58;
  fVar17 = fStack_3c * fStack_58;
  fVar13 = afStack_38[0] * fStack_58;
  if (fVar14 != 0.0) {
    fStack_58 = fVar13 - fVar14;
    pfVar6 = &DAT_01569b00;
    if (DAT_01569b00 <= fVar13 - fVar14) {
      pfVar6 = &fStack_58;
    }
    fVar13 = *pfVar6;
  }
  fStack_60 = 1e+08;
  pfVar6 = &fStack_40;
  if (1e+08 <= fStack_40) {
    pfVar6 = &fStack_60;
  }
  fStack_60 = *pfVar6;
  pfVar7 = &fStack_3c;
  if (*pfVar6 <= fStack_3c) {
    pfVar7 = &fStack_60;
  }
  fStack_60 = *pfVar7;
  pfVar6 = afStack_38;
  if (*pfVar7 <= afStack_38[0]) {
    pfVar6 = &fStack_60;
  }
  fStack_60 = *pfVar6;
  fVar15 = *pfVar6 * fStack_4c;
  fStack_40 = fVar16 + fVar15;
  fStack_3c = fVar17 + fVar15;
  afStack_38[0] = fVar13 + fVar15;
  pfVar6 = &DAT_01569b00;
  if (DAT_01569b00 <= fStack_40) {
    pfVar6 = &fStack_40;
  }
  fStack_40 = *pfVar6;
  pfVar7 = &DAT_01569b00;
  if (DAT_01569b00 <= fStack_3c) {
    pfVar7 = &fStack_3c;
  }
  fStack_3c = *pfVar7;
  pfVar8 = &DAT_01569b00;
  if (DAT_01569b00 <= fVar13 + fVar15) {
    pfVar8 = afStack_38;
  }
  afStack_38[0] = *pfVar8;
  pfVar8 = (float *)0x0;
  switch(iStack_5c) {
  case 0: ;
    pvVar11 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x10,0x24);
    *(undefined2 *)((int)pvVar11 + 4) = 0x10;
    pfVar6 = (float *)FUN_010c3770(pvVar11,(afStack_38[0] + fStack_3c + fStack_40) * fStack_54 *
                                           0.16666667);
    *param_5 = 1;
    break;
  case 1: ;
    pfVar6 = (float *)FUN_00b4f470(&fStack_40);
    *param_5 = 1;
    break;
  case 2: ;
    afStack_38[0] = afStack_38[0] * 0.5;
    fStack_40 = *pfVar6 * 0.5;
    fStack_3c = *pfVar7 * 0.5;
    afStack_38[1] = 0.0;
    pvVar11 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x20,0x24);
    *(undefined2 *)((int)pvVar11 + 4) = 0x20;
    pfVar6 = (float *)FUN_010c05d0(pvVar11,&fStack_40,DAT_015ba104);
    *param_5 = 1;
    break;
  case 3: ;
    fStack_2c = 4.2039e-45;
    uStack_18 = 1;
    goto LAB_00b55477;
  default: ;
    goto switchD_00b5537c_caseD_4;
  case 6: ;
    fStack_2c = 8.40779e-45;
    uStack_18 = 0;
LAB_00b55477: ;
    pfVar6 = afStack_38 + 2;
    fStack_28 = 1.4013e-45;
    afStack_38[2] = fStack_50;
    fVar12 = (float10)(**(code **)(*param_1 + 0x34))((void *)(param_1));
    iVar4 = SP_Havok_CreateShape((int)fVar3,(float)fVar12,pfVar6);
    if (iVar4 == 0) {
      return (float *)0x0;
    }
    pfVar6 = *(float **)(iVar4 + 0xc);
    FUN_00b4d3f0(param_3,(undefined4 *)(iVar4 + 0x20));
    *param_5 = *(int *)(iVar4 + 0x14);
    bVar2 = false;
  }
  pfVar8 = pfVar6;
  if (pfVar6 != (float *)0x0) {
    iVar4 = *(int *)(DAT_0167ecd0 + 0x80);
    iVar9 = (**(code **)((int)*pfVar6 + 8))();
    uVar10 = *(uint *)(iVar4 + 0x10c + iVar9 * 4) >> 1;
    if (((uVar10 & 1) != 0) &&
       ((iVar4 = (**(code **)((int)*pfVar6 + 8))(), iVar4 == 7 || (iVar4 == 9)))) {
      pfVar6[3] = fStack_60 * fStack_48 * 0.5 + _DAT_01569ab0;
    }
    if ((param_4 == 2) && (*param_5 == 1)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((bVar1 || fVar14 != 0.0) && ((uVar10 & 1) != 0)) {
      afStack_38[2] = (pfVar5[3] + *pfVar5) * 0.5;
      uStack_24 = 0;
      fStack_2c = (pfVar5[4] + pfVar5[1]) * 0.5;
      fStack_28 = fStack_44 * 0.5 + (pfVar5[5] + pfVar5[2]) * 0.5;
      pvVar11 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x30,0x24);
      *(undefined2 *)((int)pvVar11 + 4) = 0x30;
      pfVar8 = (float *)FUN_010bfeb0(pvVar11,(int)pfVar6,afStack_38 + 2);
      if ((*(short *)(pfVar6 + 1) != 0) &&
         (*(short *)((int)pfVar6 + 6) = *(short *)((int)pfVar6 + 6) + -1,
         *(short *)((int)pfVar6 + 6) == 0)) {
        (**(code **)ghidra_f2p(*pfVar6))((void *)(pfVar6), 1);
      }
      *param_5 = 2;
    }
    if (bVar2) {
      FUN_01127680(pfVar8,1.0,param_3);
      fVar13 = *param_3;
      fVar3 = 0.01;
      if ((fVar13 < 0.01) || (fVar3 = 1000.0, 1000.0 < fVar13)) {
        fVar13 = fVar3;
      }
      param_3[1] = fVar13;
    }
  }
switchD_00b5537c_caseD_4: ;
  return pfVar8;
}
#undef fStack_60
#undef iStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef afStack_38
#undef fStack_2c
#undef fStack_28
#undef uStack_24
#undef uStack_18
#undef DAT_0167ecd0
#undef _DAT_01569ab0
#undef _DAT_01686a08
#define DAT_0167ecd0 (*(undefined * *)GIMG(0x167ecd0))

// FUN_00b55680 @ 0x00b55680 (SporeApp(V2).c:1171390) [ci_lift, code_label, frame, global_type_by_use, vcall_this, vcall_unknown_this]
#undef DAT_01569ab8
#undef DAT_0167ecd0
#undef DAT_0167ed60
#undef DAT_016e42d0
#define DAT_01569ab8 (*(char *)GIMG(0x1569ab8))
#define DAT_0167ecd0 (*(undefined4 * *)GIMG(0x167ecd0))
#define DAT_0167ed60 (*(uint *)GIMG(0x167ed60))
#define DAT_016e42d0 (*(float *)GIMG(0x16e42d0))
void FUN_00b55680_ghidra(int *param_1, int *param_2, int param_3_)
{
  GHIDRA_FRAME(0x140);
  char param_3 = (char)param_3_;
  extern uint LAB_00b558c8();
  uint uVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 *puVar16;
#define local_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define local_130 GHIDRA_FVAR(int *, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define afStack_f0 GHIDRA_FARR(float, [4], 0xf0)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define afStack_d4 GHIDRA_FARR(float, [11], 0xd4)
#define puStack_a8 GHIDRA_FVAR(undefined1 *, 0xa8)
#define pfStack_a4 GHIDRA_FVAR(float *, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define ppuStack_88 GHIDRA_FVAR(undefined **, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define auStack_34 GHIDRA_FARR(undefined1, [48], 0x34)
  
  if (*(char *)((int)param_1 + 0xa7) == '\0') {
    local_130 = param_1;
    sym_1_find_082850(&DAT_0167ed58,&local_140,(uint *)&local_130);
    if ((local_140 != *(float *)(DAT_0167ed5c + DAT_0167ed60 * 4)) &&
       (pvVar3 = *(void **)((int)local_140 + 4), pvVar3 != (void *)0x0)) {
      FUN_00aef6b0(pvVar3,'\0',20.0);
      FUN_00b4dd70(param_1,pvVar3);
      return;
    }
    if ((param_2 == (int *)0x0) && (param_2 = (int *)FUN_00b53940(param_1), param_2 == (int *)0x0))
    {
      FUN_00b3e620(param_1,1,'\0','\0','\0','\0');
      return;
    }
    if ((param_1[0x14] & 0x2000U) != 0) {
      FUN_00b3e620(param_1,1,'\0','\0','\0','\0');
      FUN_00b54230(param_1,param_2);
      FUN_00b54000(param_1,0);
      return;
    }
    if ((*(char *)((int)param_1 + 0x71) != '\0') && ((param_1[0x14] & 0x4000U) == 0)) {
      FUN_00b3e620(param_1,1,'\0','\0','\0','\0');
      FUN_00b54230(param_1,param_2);
      return;
    }
    pvVar3 = (void *)FUN_00b3d350();
    pfVar5 = (float *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
    pfVar6 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
    pfVar5 = FUN_00b7f1f0(pvVar3,afStack_f0,pfVar6,pfVar5);
    fStack_e0 = *pfVar5;
    fStack_dc = pfVar5[1];
    fStack_d8 = pfVar5[2];
    afStack_d4[0] = pfVar5[3];
    pfVar5 = &fStack_e0;
    (**(code **)(*param_1 + 0x3c))((void *)(param_1), pfVar5);
    FUN_00b523e0(param_1,param_2);
    pfVar6 = (float *)FUN_00b7f190(pvVar3,&uStack_f4,param_2[0x16] + 0x40);
    local_140 = pfVar6[1];
    fStack_13c = pfVar6[2];
    fVar9 = pfVar6[3];
    fVar10 = *pfVar6;
    iVar2 = param_2[0x16];
    fVar11 = *(float *)(iVar2 + 0x8c);
    local_124 = (*(float *)(iVar2 + 0x80) * fVar9 +
                (*(float *)(iVar2 + 0x84) * fStack_13c - *(float *)(iVar2 + 0x88) * local_140)) -
                fVar11 * fVar10;
    fStack_120 = (*(float *)(iVar2 + 0x84) * fVar9 +
                 (*(float *)(iVar2 + 0x88) * fVar10 - *(float *)(iVar2 + 0x80) * fStack_13c)) -
                 fVar11 * local_140;
    fStack_11c = (*(float *)(iVar2 + 0x88) * fVar9 +
                 (*(float *)(iVar2 + 0x80) * local_140 - *(float *)(iVar2 + 0x84) * fVar10)) -
                 fVar11 * fStack_13c;
    fStack_118 = *(float *)(iVar2 + 0x8c) * fVar9 + *(float *)(iVar2 + 0x84) * local_140 +
                 *(float *)(iVar2 + 0x88) * fStack_13c + *(float *)(iVar2 + 0x80) * fVar10;
    afStack_d4[1] = 0.0;
    afStack_d4[2] = 0.0;
    afStack_d4[3] = 0.0;
    afStack_d4[4] = 0.0;
    afStack_d4[6] = 0.0;
    afStack_d4[7] = 0.0;
    afStack_d4[8] = 0.0;
    afStack_d4[9] = 0.0;
    puStack_a8 = (undefined1 *)0x0;
    afStack_d4[0] = 1.0;
    afStack_d4[5] = 1.0;
    afStack_d4[10] = 1.0;
    fStack_98 = 0.0;
    fStack_9c = 0.0;
    fStack_a0 = 0.0;
    pfStack_a4 = (float *)0x0;
    hkRotation_set(afStack_d4,&local_124);
    puVar16 = auStack_34;
    pfVar6 = afStack_d4;
    fVar15 = 0.0;
    (**(code **)(*(int *)param_2[7] + 0xc))(pfVar6,0,puVar16);
    pfVar7 = (float *)(**(code **)(*param_1 + 0x68))((void *)(param_1));
    fVar9 = (pfVar7[3] + *pfVar7) * 0.5;
    fVar11 = (pfVar7[4] + pfVar7[1]) * 0.5;
    fVar12 = (pfVar7[5] + pfVar7[2]) * 0.5;
    fVar10 = (fVar9 * ghidra_p2f((void *)(local_130)) + fVar11 * local_12c + fVar12 * local_128) * local_128;
    fVar14 = local_124 * local_124;
    fVar11 = (fVar11 * ghidra_p2f((void *)(local_130)) - fVar9 * local_12c) * local_124;
    FUN_00b82df0(pvVar3,&fStack_11c,(float *)(param_2[0x16] + 0x40),'\x01','\0','\0','\0');
    local_140 = SQRT(fStack_11c * fStack_11c + fStack_114 * fStack_114 + fStack_118 * fStack_118);
    (**(code **)(*param_1 + 0x70))((void *)(param_1));
    fVar9 = 1.0 / local_140;
    fVar13 = fVar9 * fStack_11c;
    fStack_104 = local_140 - (fStack_38 + (fVar10 + (fVar14 + -0.5) * fVar12 + fVar11) * 2.0);
    fStack_110 = fStack_104 * fVar13;
    fVar10 = fStack_118 * fVar9;
    fStack_10c = fVar10 * fStack_104;
    fVar11 = local_140 - DAT_01569b04;
    iVar2 = param_2[7];
    fStack_108 = fStack_114 * fVar9 * fStack_104;
    fStack_104 = fVar9 * 0.0 * fStack_104;
    fVar12 = 6.44597e-44;
    fVar9 = 4.25995e-43;
    pvVar3 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x130,0x2e);
    *(undefined2 *)((int)pvVar3 + 4) = 0x130;
    piVar4 = FUN_0108c750(pvVar3,iVar2,(undefined4 *)(param_2[0x16] + 0x10),0xc);
    FUN_01083320(DAT_0167ecd0,piVar4);
    hkWorldObject_removeReference(piVar4);
    fStack_98 = DAT_01569b04;
    fStack_94 = DAT_01569b04;
    ppuStack_88 = &PTR_FUN_013ef52c;
    uStack_58 = 0;
    uStack_5c = 0x7f7fffee;
    uStack_84 = 0x7f7fffee;
    puStack_a8 = puVar16;
    pfStack_a4 = pfVar5;
    fStack_a0 = fVar11 * fVar13;
    fStack_9c = fVar10 * fVar11;
    (**(code **)(*piVar4 + 0x30))((void *)(piVar4), &fStack_118,&puStack_a8,&ppuStack_88,0);
    if (iStack_68 != 0) {
      fVar10 = 1.0 - fStack_6c;
      fStack_118 = fStack_6c * fVar9 + fVar10 * local_128;
      fStack_114 = fStack_6c * fVar12 + local_124 * fVar10;
      fStack_110 = fStack_6c * ghidra_p2f((void *)(pfVar6)) + fStack_120 * fVar10;
      fStack_10c = fStack_6c * fVar15 + fStack_11c * fVar10;
      FUN_01087820(param_2,&fStack_118);
      FUN_00b52230(param_1,param_2);
      hkEntity_activate((int)param_2);
      (**(code **)(*(int *)param_2[0x16] + 0x5c))(&DAT_016e42d0);
      hkEntity_activate((int)param_2);
      (**(code **)(*(int *)param_2[0x16] + 0x58))(&DAT_016e42d0);
    }
    FUN_01083400((void *)piVar4[2],piVar4);
    return;
  }
  if (((uint)param_1[0x2a] >> 1 & 1) == 0) {
    return;
  }
  piVar4 = (int *)param_1[0x2c];
  if ((((uint)param_1[0x2a] >> 4 & 1) != 0) ||
     (local_12c = (float)((uint)local_12c & 0xffffff00), param_3 != '\0')) {
    local_12c = (float)CONCAT31(GHIDRA_PART(uint3, local_12c, 1),1);
  }
  uVar1 = param_1[0x2e];
  local_140 = (float)(CONCAT31(GHIDRA_PART(uint3, local_140, 1),(char)(uVar1 >> 4)) & 0xffffff01);
  local_124 = (float)(CONCAT31(GHIDRA_PART(uint3, local_124, 1),(char)(uVar1 >> 1)) & 0xffffff01);
  local_128 = (float)(CONCAT31(GHIDRA_PART(uint3, local_128, 1),~(byte)(uVar1 >> 2)) & 0xffffff01);
  local_130 = piVar4;
  pvVar3 = (void *)FUN_00b532b0((uint)param_1);
  if (pvVar3 == (void *)0x0) {
    if ((param_2 == (int *)0x0) && (param_2 = (int *)FUN_00b53940(param_1), param_2 == (int *)0x0))
    {
      FUN_00b3e620(param_1,local_130,SUB41(local_140,0),SUB41(local_124,0),SUB41(local_128,0),
                   SUB41(local_12c,0));
    }
    else if (param_1[0x2b] == 0) {
      FUN_00b3e620(param_1,local_130,SUB41(local_140,0),SUB41(local_124,0),SUB41(local_128,0),
                   GHIDRA_PART(uchar, local_12c, 0));
      FUN_00b54230(param_1,param_2);
    }
    else if ((param_1[0x2b] == 1) &&
            (bVar8 = GHIDRA_PART(uchar, local_12c, 0) != '\0',
            FUN_00b52690(param_1,param_2,GHIDRA_PART(uchar, local_12c, 0),(int)local_130,SUB41(local_140,0),
                         SUB41(local_124,0),SUB41(local_128,0)), bVar8)) goto LAB_00b558c8;
  }
  else {
    FUN_00b3e620(param_1,piVar4,SUB41(local_140,0),SUB41(local_124,0),SUB41(local_128,0),
                 SUB41(local_12c,0));
    piVar4 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x116dd1b);
    FUN_00b537f0(piVar4,pvVar3,'\x01','\x01');
  }
  if ((float)param_1[0x2d] != 0.0) {
    pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
    fVar9 = *pfVar5;
    fStack_13c = pfVar5[1];
    fStack_138 = pfVar5[2];
    local_130 = (int *)ghidra_f2p(((float)param_1[0x2d] /
                        SQRT(fVar9 * fVar9 + fStack_138 * fStack_138 + fStack_13c * fStack_13c) +
                       1.0));
    local_140 = fVar9 * ghidra_p2f((void *)(local_130));
    fStack_13c = fStack_13c * ghidra_p2f((void *)(local_130));
    fStack_138 = fStack_138 * ghidra_p2f((void *)(local_130));
    (**(code **)(*param_1 + 0x38))((void *)(param_1), &local_140);
    if (pvVar3 == (void *)0x0) {
      FUN_00b54230(param_1,param_2);
    }
    else {
      piVar4 = (int *)FUN_00b33e40(param_1);
      FUN_00b537f0(piVar4,pvVar3,'\x01','\x01');
    }
  }
LAB_00b558c8: ;
  if ((DAT_01569ab8 != '\0') && ((param_1[0x14] & 0x2000U) != 0)) {
    FUN_00b54000(param_1,0);
    return;
  }
  return;
}
#undef local_140
#undef fStack_13c
#undef fStack_138
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef fStack_120
#undef fStack_11c
#undef fStack_118
#undef fStack_114
#undef fStack_110
#undef fStack_10c
#undef fStack_108
#undef fStack_104
#undef uStack_f4
#undef afStack_f0
#undef fStack_e0
#undef fStack_dc
#undef fStack_d8
#undef afStack_d4
#undef puStack_a8
#undef pfStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef ppuStack_88
#undef uStack_84
#undef fStack_6c
#undef iStack_68
#undef uStack_5c
#undef uStack_58
#undef fStack_38
#undef auStack_34
#undef DAT_01569ab8
#undef DAT_0167ecd0
#undef DAT_0167ed60
#undef DAT_016e42d0
#define DAT_01569ab8 (*(undefined1 *)GIMG(0x1569ab8))
#define DAT_0167ecd0 (*(undefined * *)GIMG(0x167ecd0))
#define DAT_0167ed60 (*(int *)GIMG(0x167ed60))
#define DAT_016e42d0 (*(undefined4 *)GIMG(0x16e42d0))

// FUN_00b56090 @ 0x00b56090 (SporeApp(V2).c:1171646) [ci_lift, code_label, frame, global_type_by_use, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_01567258
#undef DAT_015695f8
#undef DAT_01569ab8
#undef DAT_0167ecd0
#undef DAT_0167ecd9
#undef DAT_016801b0
#undef DAT_01682a4c
#undef _DAT_01569ab4
#undef _DAT_01569b08
#undef _DAT_01569ce0
#undef _DAT_01686a14
#define DAT_01567258 (*(float *)GIMG(0x1567258))
#define DAT_015695f8 (*(float *)GIMG(0x15695f8))
#define DAT_01569ab8 (*(char *)GIMG(0x1569ab8))
#define DAT_0167ecd0 (*(undefined4 * *)GIMG(0x167ecd0))
#define DAT_0167ecd9 (*(char *)GIMG(0x167ecd9))
#define DAT_016801b0 (*(uint *)GIMG(0x16801b0))
#define DAT_01682a4c (*(int * *)GIMG(0x1682a4c))
#define _DAT_01569ab4 (*(undefined4 *)GIMG(0x1569ab4))
#define _DAT_01569b08 (*(undefined4 *)GIMG(0x1569b08))
#define _DAT_01569ce0 (*(undefined4 *)GIMG(0x1569ce0))
#define _DAT_01686a14 (*(undefined4 *)GIMG(0x1686a14))
void FUN_00b56090_ghidra(int param_1, int *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x220);
  extern uint LAB_00b56b9a();
  extern uint LAB_00b56cf2();
  undefined4 stack0xfffffdd9;
  short sVar1;
  int *piVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  char cVar6;
  undefined *puVar7;
  int *piVar8;
  float *pfVar9;
  int *piVar10;
  float *pfVar11;
  void *pvVar12;
  int iVar13;
  int iVar14;
  undefined1 *this;
  undefined4 uVar15;
  int *this_00;
  float10 fVar16;
  float fVar17;
  undefined4 *puVar18;
  undefined2 uVar19;
#define cStack_21d GHIDRA_FVAR(char, 0x21d)
#define iStack_21c GHIDRA_FVAR(int, 0x21c)
#define pfStack_218 GHIDRA_FVAR(float *, 0x218)
#define fStack_214 GHIDRA_FVAR(float, 0x214)
#define fStack_210 GHIDRA_FVAR(float, 0x210)
#define fStack_20c GHIDRA_FVAR(float, 0x20c)
#define fStack_208 GHIDRA_FVAR(float, 0x208)
#define pvStack_200 GHIDRA_FVAR(void *, 0x200)
#define local_1fc GHIDRA_FVAR(undefined4, 0x1fc)
#define fStack_1f8 GHIDRA_FVAR(float, 0x1f8)
#define fStack_1f4 GHIDRA_FVAR(float, 0x1f4)
#define local_1f0 GHIDRA_FVAR(float, 0x1f0)
#define fStack_1ec GHIDRA_FVAR(float, 0x1ec)
#define fStack_1e8 GHIDRA_FVAR(float, 0x1e8)
#define afStack_1d4 GHIDRA_FARR(float, [4], 0x1d4)
#define uStack_1c4 GHIDRA_FVAR(undefined4, 0x1c4)
#define uStack_1c0 GHIDRA_FVAR(undefined4, 0x1c0)
#define uStack_1bc GHIDRA_FVAR(undefined4, 0x1bc)
#define uStack_1b8 GHIDRA_FVAR(undefined4, 0x1b8)
#define uStack_1b4 GHIDRA_FVAR(undefined4, 0x1b4)
#define uStack_1b0 GHIDRA_FVAR(undefined4, 0x1b0)
#define uStack_1ac GHIDRA_FVAR(undefined4, 0x1ac)
#define uStack_1a8 GHIDRA_FVAR(undefined4, 0x1a8)
#define uStack_1a4 GHIDRA_FVAR(undefined4, 0x1a4)
#define uStack_1a0 GHIDRA_FVAR(undefined4, 0x1a0)
#define uStack_19c GHIDRA_FVAR(undefined4, 0x19c)
#define uStack_198 GHIDRA_FVAR(undefined4, 0x198)
#define uStack_194 GHIDRA_FVAR(undefined4, 0x194)
#define uStack_190 GHIDRA_FVAR(undefined4, 0x190)
#define uStack_18c GHIDRA_FVAR(undefined4, 0x18c)
#define uStack_188 GHIDRA_FVAR(undefined4, 0x188)
#define uStack_184 GHIDRA_FVAR(undefined4, 0x184)
#define pfStack_180 GHIDRA_FVAR(float *, 0x180)
#define fStack_174 GHIDRA_FVAR(float, 0x174)
#define fStack_170 GHIDRA_FVAR(float, 0x170)
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define uStack_168 GHIDRA_FVAR(undefined4, 0x168)
#define uStack_154 GHIDRA_FVAR(undefined4, 0x154)
#define uStack_150 GHIDRA_FVAR(undefined4, 0x150)
#define uStack_14c GHIDRA_FVAR(undefined4, 0x14c)
#define uStack_148 GHIDRA_FVAR(undefined4, 0x148)
#define auStack_134 GHIDRA_FARR(undefined1, [48], 0x134)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define uStack_100 GHIDRA_FVAR(undefined4, 0x100)
#define uStack_fc GHIDRA_FVAR(undefined4, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define uStack_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define uStack_ec GHIDRA_FVAR(undefined4, 0xec)
#define uStack_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define uStack_d4 GHIDRA_FVAR(undefined1, 0xd4)
#define uStack_d3 GHIDRA_FVAR(undefined1, 0xd3)
#define uStack_d1 GHIDRA_FVAR(undefined1, 0xd1)
#define auStack_c8 GHIDRA_FARR(undefined1, [4], 0xc8)
#define auStack_c4 GHIDRA_FARR(undefined4, [11], 0xc4)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define afStack_84 GHIDRA_FARR(float, [4], 0x84)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define auStack_2c GHIDRA_FARR(undefined1, [40], 0x2c)
  
  local_1fc = FUN_00b3d310();
  puVar7 = (undefined *)FUN_00b5b800();
  iVar14 = *(int *)(DAT_016801ac + DAT_016801b0 * 4);
  piVar8 = (int *)sym_1_find_082850(&DAT_016801a8,&local_1f0,(uint *)&param_2);
  piVar2 = param_2;
  if (*piVar8 != iVar14) {
    return;
  }
  if (*(char *)((int)param_2 + 0x75) == '\0') {
    return;
  }
  if ((char)param_2[0x1c] == '\0') {
    return;
  }
  puVar18 = (undefined4 *)((int)&DWORD_017f2438 + 3);
  piVar8 = (int *)(**(code **)(*param_2 + 0xb8))((void *)(param_2), 0x17f243b,param_4);
  piVar8 = (int *)FUN_00b41ee0(piVar8,puVar18);
  if (piVar8 != (int *)0x0) {
    (**(code **)*piVar8)((void *)(piVar8));
  }
  FUN_00407190(piVar8,0xfce2ced5,&stack0xfffffdd9);
  pfVar9 = (float *)(**(code **)(*piVar2 + 0x68))((void *)(piVar2));
  fStack_214 = pfVar9[3] - *pfVar9;
  fStack_210 = pfVar9[4] - pfVar9[1];
  fStack_20c = pfVar9[5] - pfVar9[2];
  iStack_21c = 0;
  if (param_3 != (int *)0x0) {
    iStack_21c = 2;
  }
  if ((_DAT_01686a14 & 1) == 0) {
    _DAT_01686a14 = _DAT_01686a14 | 1;
    DAT_01686a10 = EA_Hash_FNV1_String8((byte *)GIMG(0x14611c0),0x811c9dc5,1);
  }
  bVar3 = FUN_0064f350(piVar8,DAT_01686a10,0);
  if (((bVar3 != 0) && (puVar7 == &DAT_01654c10)) &&
     (iVar14 = *(int *)(DAT_01682a4c + DAT_01682a50 * 4),
     piVar10 = (int *)sym_1_find_082850(&DAT_01682a48,&fStack_1f4,(uint *)&param_2), *piVar10 == iVar14))
  {
    afStack_84[0] = 0.0;
    afStack_84[1] = 0.0;
    uStack_68 = 0;
    uStack_6c = 0;
    uStack_70 = 0;
    uStack_74 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    pfVar9 = FUN_00b55020(piVar2,piVar8,afStack_84,0,(int *)&pfStack_218,'\x01');
    if (pfVar9 == (float *)0x0) goto LAB_00b56cf2;
    pfVar11 = (float *)(**(code **)(*piVar2 + 0x30))((void *)(piVar2));
    fStack_1f4 = *pfVar11;
    local_1f0 = pfVar11[1];
    fStack_1ec = pfVar11[2];
    fStack_1e8 = pfVar11[3];
    pfVar11 = (float *)(**(code **)(*piVar2 + 0x6c))((void *)(piVar2), auStack_2c);
    fStack_98 = (*pfVar11 + pfVar11[3]) * 0.5;
    fStack_94 = (pfVar11[4] + pfVar11[1]) * 0.5;
    fStack_90 = (pfVar11[5] + pfVar11[2]) * 0.5;
    uStack_8c = 0;
    hkRotation_set(auStack_c8,&fStack_1f8);
    pvVar12 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x140,0x2e);
    *(undefined2 *)((int)pvVar12 + 4) = 0x140;
    piVar10 = FUN_00b4d820(pvVar12,(int)pfVar9,auStack_c4,10);
    if ((*(short *)(pfVar9 + 1) != 0) &&
       (*(short *)((int)pfVar9 + 6) = *(short *)((int)pfVar9 + 6) + -1,
       *(short *)((int)pfVar9 + 6) == 0)) {
      (**(code **)ghidra_f2p(*pfVar9))((void *)(pfVar9), 1);
    }
    piVar10[3] = param_1;
    FUN_010825a0(piVar10,0,3,0);
    FUN_010825a0(piVar10,6,(uint)(pfStack_218 == (float *)0x2),0);
    puVar18 = (undefined4 *)FUN_00b54750(&DAT_01682a48,(uint *)&param_2);
    *puVar18 = piVar10;
    FUN_01083320(DAT_0167ecd0,piVar10);
    sVar1 = *(short *)((int)piVar10 + 6);
    hkWorldObject_removeReference(piVar10);
    if (sVar1 == 1) goto LAB_00b56b9a;
  }
  if ((_DAT_01686a14 & 2) == 0) {
    _DAT_01686a14 = _DAT_01686a14 | 2;
    DAT_01686a0c = EA_Hash_FNV1_String8((byte *)"hasCollision",0x811c9dc5,1);
  }
  cVar4 = FUN_0064f350(piVar8,DAT_01686a0c,1);
  if (cVar4 != '\0') {
    afStack_1d4[0] = 0.0;
    afStack_1d4[1] = 0.0;
    uStack_1b8 = 0;
    uStack_1bc = 0;
    uStack_1c0 = 0;
    uStack_1c4 = 0;
    uStack_1b4 = 0;
    uStack_1b0 = 0;
    uStack_1ac = 0;
    uStack_1a8 = 0;
    uStack_1a4 = 0;
    uStack_1a0 = 0;
    uStack_19c = 0;
    uStack_198 = 0;
    uStack_194 = 0;
    uStack_190 = 0;
    uStack_18c = 0;
    uStack_188 = 0;
    pfVar9 = FUN_00b55020(piVar2,piVar8,afStack_1d4,iStack_21c,(int *)&fStack_1f8,'\0');
    pfStack_218 = pfVar9;
    if (pfVar9 != (float *)0x0) {
      uVar5 = FUN_0064f350(piVar8,0x5b1530ff,0);
      local_1fc = CONCAT31(GHIDRA_PART(uint3, local_1fc, 1),uVar5);
      cVar4 = FUN_0064f350(piVar8,0x3300820b,0);
      iVar13 = FUN_004e1c30(piVar8,0x87f3291f,0);
      iVar14 = piVar2[0x16];
      if (iVar14 == 0) {
        iVar14 = piVar2[0x15];
      }
      iVar14 = FUN_00ac8fa0(piVar8,0x93336c12,iVar14);
      piVar2[0x15] = iVar14;
      pfStack_180 = pfVar9;
      if (param_3 == (int *)0x0) {
        FUN_01087ed0(&uStack_184);
        uStack_d4 = 1;
        FUN_0044a8c0(auStack_134,&uStack_1b4);
        uStack_104 = uStack_1c4;
        uStack_100 = uStack_1c0;
        uStack_fc = uStack_1bc;
        uStack_f8 = uStack_1b8;
        fStack_f4 = afStack_1d4[0];
        uStack_ec = 0x3e99999a;
        uStack_f0 = 0x3e99999a;
        uStack_e8 = 0x3e99999a;
        fStack_e0 = DAT_01569aa8;
        uStack_184 = 4;
        uStack_e4 = 0x3dcccccd;
        uStack_dc = DAT_01569aac;
        SP_Havok_UpdateRigidBodyInfoFromPropertyList((int)&uStack_184,afStack_1d4,piVar8);
        fVar16 = FUN_004e1c70(piVar8,0x5c74d18b,1.0);
        fStack_1f4 = (float)fVar16;
        fStack_f4 = fStack_1f4 * fStack_f4;
        hkMatrix3_mul(auStack_134,(float)fVar16);
        if (cVar4 != '\0') {
          if (iVar13 == 0) {
            uStack_184 = 9;
          }
          else if (iVar13 == 1) {
            uStack_184 = 8;
          }
          piVar2[0x14] = piVar2[0x14] | 0x2000;
        }
        if ((*(byte *)(piVar2 + 0x14) & 0x80) != 0) {
          uStack_184 = 5;
        }
        piVar10 = FUN_00b4d880();
        if ((*(short *)(pfVar9 + 1) != 0) &&
           (*(short *)((int)pfVar9 + 6) = *(short *)((int)pfVar9 + 6) + -1,
           *(short *)((int)pfVar9 + 6) == 0)) {
          (**(code **)ghidra_f2p(*pfVar9))((void *)(pfVar9), 1);
        }
        piVar10[3] = param_1;
        FUN_010825a0(piVar10,6,(uint)(fStack_1f8 == 2.8026e-45),0);
        FUN_010825a0(piVar10,0,3,0);
        FUN_010825a0(piVar10,1,param_1,0);
        FUN_010825a0(piVar10,7,0,0);
        FUN_00b4d7a0(piVar10,(int)afStack_1d4[0],(char)local_1fc);
        FUN_00b523e0(piVar2,piVar10);
        puVar18 = (undefined4 *)FUN_00b54750(&DAT_016801a8,(uint *)&param_2);
        *puVar18 = piVar10;
        if (*(char *)((int)piVar2 + 0x71) != '\0') {
          FUN_01087520(piVar10,(float *)&DAT_00000007,1,0);
        }
        uVar19 = (undefined2)CONCAT21(CONCAT11(bVar3,cVar4),DAT_0167ecd9);
        cVar6 = DAT_0167ecd9;
        if ((((DAT_0167ecd9 == '\0') && (*(char *)((int)piVar10 + 0x9a) == '\0')) &&
            (*(char *)((int)piVar2 + 0xa7) != '\0')) && (0.0 < (float)piVar2[0x2d])) {
          uVar19 = (undefined2)(CONCAT22(CONCAT11(bVar3,cVar4),0x100) >> 8);
          cVar6 = '\x01';
        }
        addEntity(DAT_0167ecd0,piVar10,(uint)(cVar6 != '\0'));
        sVar1 = *(short *)((int)piVar10 + 6);
        cVar4 = (char)((ushort)uVar19 >> 8);
        hkWorldObject_removeReference(piVar10);
        if (sVar1 != 1) {
          FUN_01084fa0(DAT_0167ecd0,(int)piVar10,0,0);
          if (*(char *)((int)piVar2 + 0x77) != '\0') {
            FUN_00b55680(piVar2,piVar10,'\0');
          }
          if ((char)uVar19 == '\0') {
            FUN_01088b10((int)piVar10);
          }
        }
      }
      else {
        FUN_01087ed0(&uStack_184);
        piVar10 = param_3;
        pfVar9 = (float *)(**(code **)(*param_3 + 0x2c))((void *)(param_3));
        fStack_174 = *pfVar9;
        fStack_170 = pfVar9[1];
        fStack_16c = pfVar9[2];
        uStack_168 = 0;
        puVar18 = (undefined4 *)FUN_00d20610((int)piVar10);
        uStack_154 = *puVar18;
        uStack_150 = puVar18[1];
        uStack_14c = puVar18[2];
        uStack_f0 = 0x41200000;
        uStack_ec = 0x41200000;
        uStack_e4 = 0x3dcccccd;
        uStack_148 = 0;
        uStack_d4 = 1;
        uStack_184 = 2;
        uStack_e8 = 0;
        fStack_f4 = afStack_1d4[0];
        FUN_0044a8c0(auStack_134,&uStack_1b4);
        uStack_104 = uStack_1c4;
        uStack_100 = uStack_1c0;
        uStack_fc = uStack_1bc;
        uStack_f8 = uStack_1b8;
        fStack_e0 = DAT_01569aa8;
        uStack_dc = DAT_01569aac;
        if (cStack_21d != '\0') {
          uStack_d1 = 6;
        }
        SP_Havok_UpdateRigidBodyInfoFromPropertyList((int)&uStack_184,afStack_1d4,piVar8);
        fVar16 = FUN_004e1c70(piVar8,0x5c74d18b,1.0);
        fStack_1f4 = (float)fVar16;
        if ((float10)0.1 <= fVar16) {
          fVar17 = fStack_1f4;
          if (DAT_015695f8 * 0.9 < fStack_1f4) {
            fVar17 = DAT_015695f8 * 0.9;
          }
        }
        else {
          fVar17 = 0.1;
        }
        fStack_f4 = fVar17 * fStack_f4;
        hkMatrix3_mul(auStack_134,fVar17 * _DAT_01569b08);
        if (*(char *)((int)pvStack_200 + 0x26) != '\0') {
          uStack_d3 = 1;
        }
        if (cVar4 != '\0') {
          if (iVar13 == 0) {
            uStack_184 = 9;
          }
          else if (iVar13 == 1) {
            uStack_184 = 8;
          }
          piVar2[0x14] = piVar2[0x14] | 0x2000;
        }
        piVar10 = FUN_00b4d880();
        piVar10[3] = param_1;
        FUN_010825a0(piVar10,6,(uint)(fStack_1f8 == 2.8026e-45),0);
        FUN_010825a0(piVar10,0,3,0);
        FUN_010825a0(piVar10,1,param_1,0);
        FUN_010825a0(piVar10,7,0,0);
        FUN_010825a0(piVar10,9,(uint)bVar3,0);
        FUN_00b4d7a0(piVar10,(int)afStack_1d4[0],(char)local_1fc);
        pvVar12 = (void *)DoAllocateBuckets_e68c90(0x150,"Simulator",0);
        if (pvVar12 == (void *)0x0) {
          this = (undefined1 *)0x0;
        }
        else {
          this = FUN_00aefb80(pvVar12,(int)piVar10);
        }
        hkWorldObject_removeReference(piVar10);
        *(float *)(this + 0x118) = fStack_20c * 0.3;
        fVar17 = DAT_01569aa4 * DAT_01569aa8;
        *(float *)(this + 0x128) = fStack_20c * 0.5;
        *(float *)(this + 300) = -(fVar17 * 2.0);
        FUN_00aef7e0(this,&fStack_174);
        pfVar9 = (float *)(**(code **)(*param_3 + 0x30))((void *)(param_3));
        fStack_1f4 = *pfVar9;
        local_1f0 = pfVar9[1];
        fStack_1ec = pfVar9[2];
        fStack_1e8 = pfVar9[3];
        FUN_00aef530(this,&fStack_1f4,'\x01');
        this[0x20] = *(undefined1 *)((int)pvStack_200 + 0x27);
        FUN_00aef750(this,*(char *)((int)pvStack_200 + 0x26));
        FUN_00b3d350();
        fVar16 = FUN_00b7e490();
        *(float *)(this + 0xc0) = (float)fVar16;
        *(float *)(this + 0xc4) = DAT_01569aa8;
        fVar16 = FUN_004e1c70(piVar8,0xc270ba07,DAT_01567258);
        *(float *)(this + 0x24) = (float)fVar16;
        iVar14 = FUN_00ae66f0(piVar2);
        if ((iVar14 != 0) &&
           ((fStack_20c * _DAT_01569ce0 < fStack_214 || (fStack_20c * _DAT_01569ce0 < fStack_210))))
        {
          *(undefined4 *)(this + 0x24) = 0;
        }
        uVar5 = FUN_0064f350(piVar8,0x2265da65,1);
        this[0x28] = uVar5;
        uVar15 = FUN_004e1c30(piVar8,0xe6ab7b3e,0);
        *(undefined4 *)(this + 0x2c) = uVar15;
        FUN_010825a0(piVar10,4,(int)this,0);
        puVar18 = (undefined4 *)FUN_00b54750(&DAT_0167ed58,(uint *)&param_2);
        *puVar18 = this;
        uVar15 = FUN_00b3d350();
        FUN_00aef8c0(this,DAT_0167ecd0,uVar15);
        pfVar9 = pfStack_218;
        if (*(char *)((int)piVar2 + 0x77) != '\0') {
          cSPUIPosseItem_cSPUIPosseItem(pvStack_200,piVar2);
          pfVar9 = pfStack_218;
        }
      }
      if (cVar4 != '\0') {
        pfVar11 = (float *)(**(code **)(*piVar2 + 0x30))((void *)(piVar2));
        fStack_214 = *pfVar11;
        fStack_210 = pfVar11[1];
        fStack_20c = pfVar11[2];
        fStack_208 = pfVar11[3];
        pfVar11 = (float *)(**(code **)(*piVar2 + 0x6c))((void *)(piVar2), auStack_2c);
        fStack_98 = (pfVar11[3] + *pfVar11) * 0.5;
        fStack_94 = (pfVar11[4] + pfVar11[1]) * 0.5;
        fStack_90 = (pfVar11[5] + pfVar11[2]) * 0.5;
        uStack_8c = 0;
        hkRotation_set(auStack_c8,(float *)&pfStack_218);
        (**(code **)((int)*pfVar9 + 0xc))(auStack_c8,_DAT_01569ab4,&fStack_1f8);
        pvVar12 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0xa0,0x2e);
        *(undefined2 *)((int)pvVar12 + 4) = 0xa0;
        this_00 = FUN_0108dfe0(pvVar12,&fStack_1f4,0xb);
        this_00[3] = (int)piVar10;
        FUN_010825a0(this_00,0,5,0);
        FUN_0108e4a0(this_00,&PTR_PTR_01569cd8);
        FUN_01083320(DAT_0167ecd0,this_00);
        hkWorldObject_removeReference(this_00);
        puVar18 = (undefined4 *)FUN_00b54750(&DAT_016852e8,(uint *)&param_2);
        *puVar18 = this_00;
        if (DAT_01569ab8 != '\0') {
          FUN_00b54000(piVar2,(int)this_00);
        }
      }
    }
LAB_00b56b9a: ;
    if (piVar8 == (int *)0x0) {
      return;
    }
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
    return;
  }
LAB_00b56cf2: ;
  if (piVar8 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar8 + 4))((void *)(piVar8));
  return;
}
#undef cStack_21d
#undef iStack_21c
#undef pfStack_218
#undef fStack_214
#undef fStack_210
#undef fStack_20c
#undef fStack_208
#undef pvStack_200
#undef local_1fc
#undef fStack_1f8
#undef fStack_1f4
#undef local_1f0
#undef fStack_1ec
#undef fStack_1e8
#undef afStack_1d4
#undef uStack_1c4
#undef uStack_1c0
#undef uStack_1bc
#undef uStack_1b8
#undef uStack_1b4
#undef uStack_1b0
#undef uStack_1ac
#undef uStack_1a8
#undef uStack_1a4
#undef uStack_1a0
#undef uStack_19c
#undef uStack_198
#undef uStack_194
#undef uStack_190
#undef uStack_18c
#undef uStack_188
#undef uStack_184
#undef pfStack_180
#undef fStack_174
#undef fStack_170
#undef fStack_16c
#undef uStack_168
#undef uStack_154
#undef uStack_150
#undef uStack_14c
#undef uStack_148
#undef auStack_134
#undef uStack_104
#undef uStack_100
#undef uStack_fc
#undef uStack_f8
#undef fStack_f4
#undef uStack_f0
#undef uStack_ec
#undef uStack_e8
#undef uStack_e4
#undef fStack_e0
#undef uStack_dc
#undef uStack_d4
#undef uStack_d3
#undef uStack_d1
#undef auStack_c8
#undef auStack_c4
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef uStack_8c
#undef afStack_84
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef auStack_2c
#undef DAT_01567258
#undef DAT_015695f8
#undef DAT_01569ab8
#undef DAT_0167ecd0
#undef DAT_0167ecd9
#undef DAT_016801b0
#undef DAT_01682a4c
#undef _DAT_01569ab4
#undef _DAT_01569b08
#undef _DAT_01569ce0
#undef _DAT_01686a14
#define DAT_01567258 (*(undefined4 *)GIMG(0x1567258))
#define DAT_015695f8 (*(undefined4 *)GIMG(0x15695f8))
#define DAT_01569ab8 (*(undefined1 *)GIMG(0x1569ab8))
#define DAT_0167ecd0 (*(undefined * *)GIMG(0x167ecd0))
#define DAT_0167ecd9 (*(undefined1 *)GIMG(0x167ecd9))
#define DAT_016801b0 (*(int *)GIMG(0x16801b0))
#define DAT_01682a4c (*(int *)GIMG(0x1682a4c))

// FUN_00b56fe0 @ 0x00b56fe0 (SporeApp(V2).c:1172105) [frame]
void FUN_00b56fe0(undefined4 *param_1, int param_2_, int param_3)
{
  GHIDRA_FRAME(0xe0);
  char param_2 = (char)param_2_;
  void *this;
  void *this_00;
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  float10 fVar5;
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(int, 0xc0)
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(undefined1, 0x64)
#define local_63 GHIDRA_FVAR(undefined1, 0x63)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_50 GHIDRA_FARR(float, [4], 0x50)
#define local_40 GHIDRA_FARR(float, [4], 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_18 GHIDRA_FARR(undefined4, [5], 0x18)
  
  this = (void *)param_1[1];
  this_00 = (void *)*param_1;
  if ((this_00 != (void *)0x0) && (this != (void *)0x0)) {
    iVar1 = *(int *)((int)this_00 + 0x58);
    iVar2 = *(int *)((int)this + 0x58);
    local_68 = 1.0;
    local_60 = 0.0;
    local_b0 = *(float *)(iVar1 + 0xd0);
    local_ac = *(float *)(iVar1 + 0xd4);
    local_a8 = *(float *)(iVar1 + 0xd8);
    local_a4 = *(undefined4 *)(iVar1 + 0xdc);
    local_a0 = *(float *)(iVar2 + 0xd0);
    local_9c = *(float *)(iVar2 + 0xd4);
    local_98 = *(float *)(iVar2 + 0xd8);
    local_94 = *(undefined4 *)(iVar2 + 0xdc);
    fVar5 = hkRigidMotion_getMass(iVar1);
    local_70 = (float)fVar5;
    fVar5 = hkRigidMotion_getMass(*(int *)((int)this + 0x58));
    local_6c = (float)fVar5;
    iVar1 = *(int *)((int)this_00 + 0x58);
    local_90 = *(undefined4 *)(iVar1 + 0x40);
    local_8c = *(undefined4 *)(iVar1 + 0x44);
    local_88 = *(undefined4 *)(iVar1 + 0x48);
    local_84 = *(undefined4 *)(iVar1 + 0x4c);
    iVar1 = *(int *)((int)this + 0x58);
    local_80 = *(undefined4 *)(iVar1 + 0x40);
    local_7c = *(undefined4 *)(iVar1 + 0x44);
    local_78 = *(undefined4 *)(iVar1 + 0x48);
    local_74 = *(undefined4 *)(iVar1 + 0x4c);
    piVar3 = FUN_00496140(this_00,local_18,9);
    local_64 = *piVar3 != 0;
    piVar3 = FUN_00496140(this,local_18,9);
    local_63 = *piVar3 != 0;
    if ((param_2 != '\0') && (param_3 != 0)) {
      piVar3 = *(int **)(param_3 + 0xc);
      if (((*piVar3 - (int)piVar3) + -0x30) / 0x30 < 1) {
        param_2 = '\0';
      }
      else {
        local_d0 = (float)piVar3[0x10];
        local_cc = (float)piVar3[0x11];
        local_c8 = (float)piVar3[0x12];
        local_c4 = (float)piVar3[0x13];
        local_c0 = piVar3[0xc];
        local_bc = piVar3[0xd];
        local_b8 = piVar3[0xe];
        local_b4 = piVar3[0xf];
        local_68 = (float)*(byte *)(*(int *)(param_3 + 0x10) + 0xe) * 0.0078125;
      }
    }
    piVar3 = FUN_00496140(this_00,local_18,0);
    piVar4 = FUN_00496140(this,&local_e0,0);
    iVar1 = *piVar4;
    iVar2 = *piVar3;
    if (iVar2 == 1) {
      if (iVar1 == 3) {
        if (param_2 != '\0') {
          local_e0 = local_d0 * -1.0;
          local_dc = local_cc * -1.0;
          local_d8 = local_c8 * -1.0;
          local_d4 = local_c4 * -1.0;
          fVar5 = FUN_00b4d670(&local_e0,local_68,&local_a0,local_6c,local_40);
          local_60 = (float)fVar5;
          local_30 = SQRT(local_a0 * local_a0 + local_9c * local_9c + local_98 * local_98);
        }
        FUN_00b4e820(*(int **)((int)this + 0xc),'\0',param_2,&local_d0);
      }
    }
    else if (iVar2 == 2) {
      if (iVar1 == 3) {
        if (param_2 != '\0') {
          local_e0 = local_d0 * -1.0;
          local_dc = local_cc * -1.0;
          local_d8 = local_c8 * -1.0;
          local_d4 = local_c4 * -1.0;
          fVar5 = FUN_00b4d670(&local_e0,local_68,&local_a0,local_6c,local_40);
          local_60 = (float)fVar5;
          local_30 = SQRT(local_a0 * local_a0 + local_9c * local_9c + local_98 * local_98);
        }
        piVar3 = FUN_00496140(this_00,local_18,5);
        FUN_00b4e980(*(int **)((int)this + 0xc),*(undefined4 *)((int)this_00 + 0xc),*piVar3,'\0',
                     param_2,&local_d0);
        return;
      }
    }
    else if (iVar2 == 3) {
      if (iVar1 == 1) {
        if (param_2 != '\0') {
          fVar5 = FUN_00b4d670(&local_d0,local_68,&local_b0,local_70,local_50);
          local_60 = (float)fVar5;
          local_30 = SQRT(local_b0 * local_b0 + local_ac * local_ac + local_a8 * local_a8);
        }
        FUN_00b4e820(*(int **)((int)this_00 + 0xc),'\x01',param_2,&local_d0);
        return;
      }
      if (iVar1 == 2) {
        if (param_2 != '\0') {
          fVar5 = FUN_00b4d670(&local_d0,local_68,&local_b0,local_70,local_50);
          local_60 = (float)fVar5;
          local_30 = SQRT(local_b0 * local_b0 + local_ac * local_ac + local_a8 * local_a8);
        }
        piVar3 = FUN_00496140(this,&local_e0,5);
        FUN_00b4e980(*(int **)((int)this_00 + 0xc),*(undefined4 *)((int)this + 0xc),*piVar3,'\x01',
                     param_2,&local_d0);
        return;
      }
      if (iVar1 == 3) {
        if (param_2 != '\0') {
          if (local_6c == 0.0) {
            fVar5 = FUN_00b4d670(&local_d0,local_68,&local_b0,local_70,local_50);
            local_60 = (float)fVar5;
            local_30 = SQRT(local_b0 * local_b0 + local_ac * local_ac + local_a8 * local_a8);
          }
          else if (local_70 == 0.0) {
            local_e0 = local_d0 * -1.0;
            local_dc = local_cc * -1.0;
            local_d8 = local_c8 * -1.0;
            local_d4 = local_c4 * -1.0;
            fVar5 = FUN_00b4d670(&local_e0,local_68,&local_a0,local_6c,local_40);
            local_60 = (float)fVar5;
            local_30 = SQRT(local_a0 * local_a0 + local_9c * local_9c + local_98 * local_98);
          }
          else {
            FUN_00b4da40(&local_d0);
          }
        }
        FUN_00b4ead0(*(int **)((int)this_00 + 0xc),*(int **)((int)this + 0xc),param_2,&local_d0);
        return;
      }
    }
  }
  return;
}
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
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
#undef local_63
#undef local_60
#undef local_50
#undef local_40
#undef local_30
#undef local_18

// FUN_00b576d0 @ 0x00b576d0 (SporeApp(V2).c:1172290) [ci_lift, unknown_ret]
undefined4 FUN_00b576d0_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"Simulator",0);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = *puVar1;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
  }
  puVar1[3] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b57720 @ 0x00b57720 (SporeApp(V2).c:1172313)
void FUN_00b57720(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00a42fe0(param_1 + 0x616,param_1[0x617],param_1[0x618]);
  puVar1 = (undefined4 *)param_1[0x617];
  param_1[0x619] = 0;
  if ((1 < (uint)param_1[0x618]) && (puVar1 != (undefined4 *)param_1[0x622])) {
    if ((puVar1 < (undefined4 *)param_1[0x61f]) || ((undefined4 *)param_1[0x620] <= puVar1)) {
      FUN_00f47380((int)puVar1);
    }
    else {
      *puVar1 = param_1[0x61d];
      param_1[0x61d] = puVar1;
    }
  }
  FUN_00a42fe0(param_1 + 1,param_1[2],param_1[3]);
  puVar1 = (undefined4 *)param_1[2];
  param_1[4] = 0;
  if ((1 < (uint)param_1[3]) && (puVar1 != (undefined4 *)param_1[0xd])) {
    if (((undefined4 *)param_1[10] <= puVar1) && (puVar1 < (undefined4 *)param_1[0xb])) {
      *puVar1 = param_1[8];
      param_1[8] = puVar1;
      *param_1 = &PTR_purecall_013f8990;
      return;
    }
    FUN_00f47380((int)puVar1);
  }
  *param_1 = &PTR_purecall_013f8990;
  return;
}

// FUN_00b577d0 @ 0x00b577d0 (SporeApp(V2).c:1172348) [frame]
int FUN_00b577d0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  FUN_00b51bb0(this,&local_18,param_1);
  if (local_18 == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_18 = *param_1;
    local_14 = param_1[1];
    local_10 = 0;
    FUN_00b52120(this,local_c,&local_18);
    local_18 = local_c[0];
  }
  return local_18 + 8;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00b57840 @ 0x00b57840 (SporeApp(V2).c:1172369) [frame, vcall_this]
void FUN_00b57840(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
#define local_18 GHIDRA_FARR(int *, [2], 0x18)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  iVar1 = *param_1;
  for (iVar2 = *(int *)(*param_1 + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
    iVar1 = iVar2;
  }
  if (*(char *)(iVar1 + 0x18) == '\x01') {
    piVar5 = (int *)(*(int *)(iVar1 + 0x10) + iVar1);
  }
  else {
    piVar5 = (int *)0x0;
  }
  iVar1 = param_1[1];
  for (iVar2 = *(int *)(param_1[1] + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
    iVar1 = iVar2;
  }
  if (*(char *)(iVar1 + 0x18) == '\x01') {
    piVar7 = (int *)(*(int *)(iVar1 + 0x10) + iVar1);
  }
  else {
    piVar7 = (int *)0x0;
  }
  piVar6 = piVar7;
  if (piVar7 < piVar5) {
    piVar6 = piVar5;
    piVar5 = piVar7;
  }
  local_10 = piVar5;
  local_c = piVar6;
  piVar7 = (int *)FUN_00b577d0((void *)((int)this + 4),(int *)&local_10);
  *piVar7 = *piVar7 + 1;
  iVar1 = *(int *)(*(int *)((int)this + 0x185c) + *(int *)((int)this + 0x1860) * 4);
  piVar7 = (int *)FUN_00b51bb0((void *)((int)this + 0x1858),local_18,(int *)&local_10);
  if (*piVar7 == iVar1) {
    local_18[0] = (int *)piVar5[3];
    if (local_18[0] == (int *)0x0) {
      return;
    }
    local_10 = (int *)piVar6[3];
    if (local_10 == (int *)0x0) {
      return;
    }
    piVar5 = FUN_00496140(piVar5,local_8,0);
    iVar1 = *piVar5;
    piVar3 = FUN_00496140(piVar6,local_8,0);
    piVar6 = (int *)0x0;
    piVar5 = (int *)0x0;
    piVar7 = local_18[0];
    if ((iVar1 != 3) && (piVar7 = (int *)0x0, iVar1 == 2)) {
      piVar6 = local_18[0];
    }
    piVar8 = local_10;
    if ((*piVar3 != 3) && (piVar8 = (int *)0x0, *piVar3 == 2)) {
      piVar5 = local_10;
    }
    if ((piVar7 == (int *)0x0) ||
       (puVar4 = (undefined *)(**(code **)(*piVar7 + 0x20))((void *)(piVar7)), puVar4 != &DAT_018c6de8)) {
      if (piVar8 == (int *)0x0) {
        return;
      }
      puVar4 = (undefined *)(**(code **)(*piVar8 + 0x20))((void *)(piVar8));
      piVar5 = piVar6;
      if (puVar4 != &DAT_018c6de8) {
        return;
      }
    }
    if (piVar5 == (int *)0x0) {
      return;
    }
    if (1 < piVar5[0x22] - 1U) {
      return;
    }
  }
  param_1[7] = 1;
  return;
}
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_00b579b0 @ 0x00b579b0 (SporeApp(V2).c:1172462) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00b579b0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xffffffec;
  void *this_00;
  uint uVar1;
  int *piVar2;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar1 = *(uint *)(param_1 + 8);
  local_4 = *(uint *)(param_1 + 0xc);
  local_8 = uVar1;
  if (local_4 < uVar1) {
    local_8 = local_4;
    local_4 = uVar1;
  }
  this_00 = (void *)((int)this + 4);
  piVar2 = (int *)FUN_00b577d0(this_00,(int *)&local_8);
  *piVar2 = *piVar2 + -1;
  if (*piVar2 == 0) {
    (**(code **)(*(int *)this + 0x14))((void *)(this), &local_8,0);
    FUN_00b51c20(this_00,(int *)&stack0xffffffec);
    return;
  }
  if (*piVar2 < 0) {
    *piVar2 = 0;
    FUN_00b51c20(this_00,(int *)&local_8);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00b57a30 @ 0x00b57a30 (SporeApp(V2).c:1172495)
undefined4 * FUN_00b57a30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b57720(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b57a50 @ 0x00b57a50 (SporeApp(V2).c:1172509) [frame]
#undef DAT_0167ecd0
#undef DAT_0167ecdb
#undef PTR_DAT_01569b68
#undef PTR_DAT_01569c00
#undef _DAT_01683ea4
#undef _DAT_0168673c
#undef _DAT_01686740
#define DAT_0167ecd0 (*(undefined4 * *)GIMG(0x167ecd0))
#define DAT_0167ecdb (*(undefined1 *)GIMG(0x167ecdb))
#define PTR_DAT_01569b68 (*(undefined * *)GIMG(0x1569b68))
#define PTR_DAT_01569c00 (*(undefined * *)GIMG(0x1569c00))
#define _DAT_01683ea4 (*(undefined4 *)GIMG(0x1683ea4))
#define _DAT_0168673c (*(undefined4 *)GIMG(0x168673c))
#define _DAT_01686740 (*(undefined4 *)GIMG(0x1686740))
void FUN_00b57a50(void)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 *puVar6;
#define local_21 GHIDRA_FVAR(undefined1, 0x21)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
  
  iVar5 = FUN_00b3d310();
  if ((*(int *)(iVar5 + 0x20) == 0) && (DAT_0167ecd0 != 0)) {
    FUN_00594410(&DAT_01683e98,&local_20);
    iVar5 = *(int *)(DAT_01683e9c + DAT_01683ea0 * 4);
    local_18 = iVar5;
    if (local_20 != iVar5) {
      do {
        piVar1 = *(int **)(local_20 + 4);
        if (piVar1 != (int *)0x0) {
          hkWorld_removeEntity((void *)piVar1[2],&local_21,piVar1);
          iVar5 = local_18;
        }
        *(undefined4 *)(local_20 + 4) = 0;
        local_20 = *(int *)(local_20 + 8);
        while (local_20 == 0) {
          piVar1 = (int *)(local_1c + 4);
          local_1c = local_1c + 4;
          local_20 = *piVar1;
        }
      } while (local_20 != iVar5);
    }
    FUN_00a1b6c0(&DAT_01683e98,DAT_01683e9c,DAT_01683ea0);
    puVar4 = PTR_DAT_01569b6c;
    _DAT_01683ea4 = 0;
    puVar2 = PTR_DAT_01569b68;
    puVar3 = PTR_DAT_01569b6c;
    for (puVar6 = (undefined4 *)PTR_DAT_01569b68; PTR_DAT_01569b68 = puVar2,
        PTR_DAT_01569b6c = puVar3, puVar6 != (undefined4 *)puVar4; puVar6 = puVar6 + 1) {
      piVar1 = (int *)*puVar6;
      if (piVar1 != (int *)0x0) {
        hkWorld_removeEntity((void *)piVar1[2],&local_21,piVar1);
      }
      puVar2 = PTR_DAT_01569b68;
      puVar3 = PTR_DAT_01569b6c;
    }
    memcpy(puVar2,puVar3,0);
    PTR_DAT_01569b6c = PTR_DAT_01569b6c + ((int)puVar3 - (int)puVar2 >> 2) * -4;
    FUN_00d3b370(&DAT_01686738,DAT_01686744);
    puVar4 = PTR_DAT_01569c04;
    _DAT_0168673c = &DAT_0168673c;
    _DAT_01686740 = &DAT_0168673c;
    DAT_01686744 = (undefined4 *)0x0;
    DAT_01686748 = 0;
    DAT_0168674c = 0;
    puVar2 = PTR_DAT_01569c00;
    puVar3 = PTR_DAT_01569c04;
    for (puVar6 = (undefined4 *)PTR_DAT_01569c00; PTR_DAT_01569c00 = puVar2,
        PTR_DAT_01569c04 = puVar3, puVar6 != (undefined4 *)puVar4; puVar6 = puVar6 + 1) {
      piVar1 = (int *)*puVar6;
      if (piVar1 != (int *)0x0) {
        FUN_01083400((void *)piVar1[2],piVar1);
      }
      puVar2 = PTR_DAT_01569c00;
      puVar3 = PTR_DAT_01569c04;
    }
    memcpy(puVar2,puVar3,0);
    PTR_DAT_01569c04 = PTR_DAT_01569c04 + ((int)puVar3 - (int)puVar2 >> 2) * -4;
    DAT_0167ecdb = 0;
  }
  return;
}
#undef local_21
#undef local_20
#undef local_1c
#undef local_18
#undef DAT_0167ecd0
#undef DAT_0167ecdb
#undef PTR_DAT_01569b68
#undef PTR_DAT_01569c00
#undef _DAT_01683ea4
#undef _DAT_0168673c
#undef _DAT_01686740
#define DAT_0167ecd0 (*(undefined * *)GIMG(0x167ecd0))
#define DAT_0167ecdb (*(char *)GIMG(0x167ecdb))
#define PTR_DAT_01569b68 (*(undefined * *)GIMG(0x1569b68))
#define PTR_DAT_01569c00 (*(undefined * *)GIMG(0x1569c00))

// FUN_00b57bf0 @ 0x00b57bf0 (SporeApp(V2).c:1172587)
#undef DAT_0167ecdc
#define DAT_0167ecdc (*(undefined4 * *)GIMG(0x167ecdc))
void FUN_00b57bf0(int *param_1, int *param_2, undefined4 param_3)
{
  uint uVar1;
  uint uVar2;
  
  if (DAT_0167ecdc != (void *)0x0) {
    uVar1 = FUN_00b53940(param_1);
    uVar2 = FUN_00b53940(param_2);
    if ((uVar1 != 0) && (uVar2 != 0)) {
      FUN_00b54b40(DAT_0167ecdc,uVar1,uVar2,param_3);
    }
  }
  return;
}
#undef DAT_0167ecdc
#define DAT_0167ecdc (*(undefined * *)GIMG(0x167ecdc))

// FUN_00b57c40 @ 0x00b57c40
/* GHIDRA-STUB: body failed to compile as C: cannot convert to a pointer type @@ pvVar24 = (void *)(*ppfVar20)[1]; */
void FUN_00b57c40_ghidra(void *this, int param_1)
{
  ghidra_unimplemented("FUN_00b57c40_ghidra");
}
#if 0
  int **ppiVar1;
  uint *puVar2;
  code *pcVar3;
  undefined4 *puVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  undefined1 uVar8;
  int iVar9;
  float *pfVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int *piVar13;
  char *pcVar14;
  LPVOID pvVar15;
  undefined *puVar16;
  int iVar17;
  void *pvVar18;
  int *piVar19;
  float **ppfVar20;
  int iVar21;
  float *pfVar22;
  uint uVar23;
  void *pvVar24;
  float10 fVar25;
  float fVar26;
  float fVar27;
  int **ppiVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float *pfVar34;
  int *piVar35;
  double dVar36;
  char cStack_1b49;
  float *pfStack_1b48;
  float *pfStack_1b44;
  undefined4 *local_1b40;
  int **local_1b3c;
  float *pfStack_1b38;
  void *local_1b34;
  float *local_1b30;
  int *local_1b2c;
  float *pfStack_1b28;
  undefined1 uStack_1b21;
  float *pfStack_1b20;
  float *pfStack_1b1c;
  int *piStack_1b18;
  float local_1b14;
  float *pfStack_1b10;
  int *piStack_1b0c;
  int *piStack_1b08;
  float fStack_1b04;
  float local_1af4;
  undefined4 *local_1af0;
  float fStack_1aec;
  float fStack_1ae8;
  float fStack_1ae4;
  float *pfStack_1ae0;
  float fStack_1adc;
  float fStack_1ad8;
  float fStack_1acc;
  float fStack_1ac8;
  float fStack_1ac4;
  float fStack_1ac0;
  float fStack_1abc;
  float fStack_1ab8;
  float fStack_1ab4;
  float fStack_1aa8;
  float local_1aa4;
  float *pfStack_1aa0;
  float fStack_1a9c;
  float fStack_1a98;
  float local_1a94;
  float fStack_1a90;
  float fStack_1a8c;
  float fStack_1a88;
  float fStack_1a84;
  float *pfStack_1a7c;
  int *piStack_1a78;
  int *piStack_1a74;
  float fStack_1a70;
  float fStack_1a6c;
  float fStack_1a68;
  float fStack_1a64;
  float fStack_1a60;
  int *piStack_1a5c;
  void *pvStack_1a58;
  float fStack_1a54;
  float fStack_1a50;
  float fStack_1a4c;
  float fStack_1a48;
  float fStack_1a44;
  float fStack_1a40;
  float fStack_1a3c;
  float fStack_1a38;
  undefined4 uStack_1a34;
  float fStack_1a24;
  float fStack_1a20;
  float fStack_1a1c;
  float fStack_1a18;
  undefined4 uStack_1a14;
  int *piStack_1a10;
  float fStack_1a0c;
  float fStack_1a08;
  float fStack_1a04;
  int iStack_1a00;
  float fStack_19fc;
  float fStack_19f8;
  float fStack_19f4;
  float fStack_19f0;
  float fStack_19ec;
  undefined **ppuStack_19e8;
  undefined1 uStack_19e4;
  float *pfStack_19e0;
  int iStack_19dc;
  int iStack_19d8;
  float afStack_19d4 [68];
  float fStack_18c4;
  int aiStack_18c0 [26];
  float fStack_1858;
  float fStack_1854;
  int **local_1840;
  int **local_183c;
  int **local_1838;
  undefined4 local_182c;
  int *local_1828 [768];
  int *local_c28;
  int *local_c24;
  int *local_c20;
  undefined4 local_c14;
  int local_c10 [767];
  undefined4 uStack_14;
  int local_10 [3];
  
  uStack_14 = 0xb57c50;
  local_1aa4 = (float)param_1;
  if (param_1 < 0) {
    local_1aa4 = local_1aa4 + 4.2949673e+09;
  }
  local_1aa4 = local_1aa4 * 0.001;
  local_1b3c = (int **)(1.0 / local_1aa4);
  local_1b34 = this;
  iVar9 = FUN_00b3d350();
  local_1840 = local_1828;
  local_1838 = &local_c28;
  local_c28 = local_c10;
  local_c20 = local_10;
  local_182c = 0;
  local_c14 = 0;
  local_183c = local_1840;
  local_c24 = local_c28;
  fVar25 = FUN_00b7e490();
  local_1b14 = (float)fVar25;
  fVar25 = FUN_00b7e390(iVar9);
  local_1a94 = (float)fVar25;
  local_1b40 = *(undefined4 **)((int)this + 0x60);
  local_1af4 = (float)(fVar25 * fVar25);
  local_1af0 = *(undefined4 **)((int)this + 100);
  if (local_1b40 != *(undefined4 **)((int)this + 100)) {
    do {
      piVar19 = (int *)*local_1b40;
      for (pfVar10 = *(float **)(DAT_0167ed5c + ((uint)piVar19 % DAT_0167ed60) * 4);
          pfVar10 != (float *)0x0; pfVar10 = (float *)pfVar10[2]) {
        if (piVar19 == (int *)*pfVar10) {
          pfStack_1b1c = pfVar10;
          piStack_1b18 = (int *)(DAT_0167ed5c + ((uint)piVar19 % DAT_0167ed60) * 4);
          ppfVar20 = &pfStack_1b1c;
          goto LAB_00b57d5f;
        }
      }
      local_1b2c = (int *)(DAT_0167ed5c + DAT_0167ed60 * 4);
      local_1b30 = *(float **)(DAT_0167ed5c + DAT_0167ed60 * 4);
      ppfVar20 = &local_1b30;
LAB_00b57d5f:
      if (*ppfVar20 == *(float **)(DAT_0167ed5c + DAT_0167ed60 * 4)) {
        pvVar24 = (void *)0x0;
      }
      else {
        pvVar24 = (void *)(*ppfVar20)[1];
      }
      if (piVar19 == (int *)0x0) {
        pfStack_1b20 = (float *)0x0;
      }
      else {
        pfStack_1b20 = (float *)(**(code **)(*piVar19 + 0xb8))();
      }
      pfVar10 = pfStack_1b20;
      if (pvVar24 != (void *)0x0) {
        if (piVar19 == (int *)0x0) {
          iVar9 = 0;
        }
        else {
          iVar9 = (**(code **)(*piVar19 + 0xb8))();
        }
        if ((((pfVar10 == (float *)0x0) || (((uint)pfVar10[0x2d6] >> 9 & 1) == 0)) ||
            (*(char *)((int)local_1b34 + 0x28) == '\0')) && (iVar9 == 0)) {
          cVar6 = '\0';
        }
        else {
          cVar6 = '\x01';
        }
        FUN_00aef690(pvVar24,cVar6);
      }
      if (*(char *)((int)piVar19 + 0x75) == '\0') {
        if (pvVar24 != (void *)0x0) {
          FUN_00aef750(pvVar24,'\0');
        }
      }
      else {
        cVar6 = (**(code **)(*piVar19 + 0xf8))();
        cStack_1b49 = (char)piVar19[0x9a];
        if (pvVar24 == (void *)0x0) {
LAB_00b5861b:
          if (*(char *)((int)piVar19 + 0x71) == '\0') {
            if (pvVar24 != (void *)0x0) {
              FUN_00aef750(pvVar24,'\0');
            }
            if ((*(char *)((int)local_1b34 + 0x30) == '\0') ||
               (pfVar10 = (float *)(**(code **)(*piVar19 + 0x2c))(),
               *pfVar10 * *pfVar10 + pfVar10[1] * pfVar10[1] + pfVar10[2] * pfVar10[2] <= local_1af4
               )) {
              FUN_00b4b040(piVar19,param_1,'\0');
            }
            else {
              FUN_00b4b040(piVar19,param_1,'\x01');
            }
          }
          else {
LAB_00b58697:
            if (pvVar24 == (void *)0x0) goto LAB_00b586c5;
          }
          if ((piVar19[0x14] & 1U) != 0) {
            piVar19[0x14] = piVar19[0x14] & 0xfffffffe;
            FUN_00b537f0(piVar19,pvVar24,'\x01','\x01');
          }
        }
        else {
          if (*(char *)((int)piVar19 + 0x71) != '\0') goto LAB_00b58697;
          if ((*(char *)((int)local_1b34 + 0x26) == '\0') &&
             ((cVar7 = (**(code **)(*piVar19 + 0x48))(), cVar7 == '\0' ||
              (fVar25 = FUN_00c887c0((int)piVar19), (float10)_DAT_01569acc <= fVar25))))
          goto LAB_00b5861b;
          pfVar10 = (float *)FUN_00d20610((int)piVar19);
          pfStack_1ae0 = (float *)*pfVar10;
          fStack_1adc = pfVar10[1];
          fStack_1ad8 = pfVar10[2];
          (**(code **)(*piVar19 + 0x2c))();
          if (cVar6 == '\0') {
            if (*(char *)((int)piVar19 + 0x77) != '\0') {
              FUN_00c41d60(piVar19,&DAT_0167ecf4);
            }
          }
          else if (cStack_1b49 != '\0') {
            FUN_00c431a0(piVar19,param_1);
            cStack_1b49 = (char)piVar19[0x9a];
            if ((piVar19[0x14] & 1U) != 0) {
              piVar19[0x14] = piVar19[0x14] & 0xfffffffe;
              FUN_00b537f0(piVar19,pvVar24,'\0','\0');
            }
          }
          *(float *)((int)pvVar24 + 0xc0) = local_1b14;
          FUN_00aef750(pvVar24,'\x01');
          cVar6 = *(char *)((int)piVar19 + 0x77);
          *(undefined1 *)((int)pvVar24 + 200) = 0;
          *(undefined1 *)((int)pvVar24 + 0xc9) = 0;
          *(undefined1 *)((int)pvVar24 + 0xbc) = 1;
          *(uint *)((int)pvVar24 + 0xcc) = (uint)(cVar6 != '\0');
          *(char *)((int)pvVar24 + 0xca) = (char)piVar19[0x9d];
          cVar6 = *(char *)((int)local_1b34 + 0x31);
          puVar11 = (undefined4 *)(**(code **)(*piVar19 + 0x2c))();
          pfStack_1b28 = (float *)*puVar11;
          pfStack_1b48 = (float *)(1.0 / SQRT((float)pfStack_1b28 * (float)pfStack_1b28 +
                                              (float)puVar11[1] * (float)puVar11[1] +
                                              (float)puVar11[2] * (float)puVar11[2] + 1e-08));
          fStack_1aec = (float)pfStack_1b48 * (float)pfStack_1b28;
          fStack_1ae8 = (float)pfStack_1b48 * (float)puVar11[1];
          iVar9 = piVar19[0x7c];
          fStack_1ae4 = (float)pfStack_1b48 * (float)puVar11[2];
          if (iVar9 == 4) {
LAB_00b57fa3:
            cVar6 = '\x01';
LAB_00b57fa5:
            *(undefined4 *)((int)pvVar24 + 0xcc) = 0;
            *(undefined1 *)((int)pvVar24 + 200) = 1;
          }
          else {
            if (iVar9 == 5) {
              *(undefined1 *)((int)pvVar24 + 0xbc) = 0;
              goto LAB_00b57fa3;
            }
            if (iVar9 == 6) {
              *(undefined1 *)((int)pvVar24 + 0xc9) = 1;
              goto LAB_00b57fa5;
            }
          }
          if (cStack_1b49 == '\0') {
            uVar12 = 0x3f800000;
LAB_00b58402:
            *(undefined4 *)((int)pvVar24 + 0xb4) = uVar12;
          }
          else {
            pfVar10 = (float *)FUN_00d20610((int)piVar19);
            fStack_1ac8 = pfVar10[1];
            fStack_1ac4 = pfVar10[2];
            fStack_1acc = *pfVar10;
            piStack_1b08 = (int *)((fStack_1ac4 - fStack_1ad8) * (float)local_1b3c);
            piStack_1b0c = (int *)((fStack_1ac8 - fStack_1adc) * (float)local_1b3c);
            piStack_1a74 = piStack_1b08;
            pfStack_1b10 = (float *)((fStack_1acc - (float)pfStack_1ae0) * (float)local_1b3c);
            piStack_1a78 = piStack_1b0c;
            pfStack_1a7c = pfStack_1b10;
            fVar27 = fStack_1acc;
            fVar32 = fStack_1ac8;
            fVar31 = fStack_1ac4;
            if (cVar6 == '\0') {
              pfStack_1b44 = (float *)SQRT((float)pfStack_1b10 * (float)pfStack_1b10 +
                                           (float)piStack_1b0c * (float)piStack_1b0c +
                                           (float)piStack_1b08 * (float)piStack_1b08);
              if ((float)piStack_1b08 * fStack_1ad8 + (float)piStack_1b0c * fStack_1adc +
                  (float)pfStack_1ae0 * (float)pfStack_1b10 <= 0.0) {
                fVar25 = (float10)(**(code **)(*piVar19 + 0xd4))();
                fVar27 = fStack_1acc;
                fVar32 = fStack_1ac8;
                fVar31 = fStack_1ac4;
                if (fVar25 < (float10)(float)pfStack_1b44) {
                  fVar25 = (float10)(**(code **)(*piVar19 + 0xd4))();
                  pfVar10 = &fStack_1a70;
                  goto LAB_00b580e7;
                }
              }
              else {
                fVar25 = (float10)(**(code **)(*piVar19 + 0xd0))();
                fVar27 = fStack_1acc;
                fVar32 = fStack_1ac8;
                fVar31 = fStack_1ac4;
                if (fVar25 < (float10)(float)pfStack_1b44) {
                  fVar25 = (float10)(**(code **)(*piVar19 + 0xd0))();
                  pfVar10 = &fStack_1ac0;
LAB_00b580e7:
                  pfStack_1b48 = (float *)(float)fVar25;
                  pfVar10 = FUN_00449c20(pfVar10,(float *)&pfStack_1a7c);
                  piStack_1a78 = (int *)(pfVar10[1] * (float)pfStack_1b48);
                  piStack_1a74 = (int *)(pfVar10[2] * (float)pfStack_1b48);
                  pfStack_1a7c = (float *)(*pfVar10 * (float)pfStack_1b48);
                  fVar27 = (float)pfStack_1ae0 + *pfVar10 * (float)pfStack_1b48 * local_1aa4;
                  fVar32 = pfVar10[1] * (float)pfStack_1b48 * local_1aa4 + fStack_1adc;
                  fVar31 = pfVar10[2] * (float)pfStack_1b48 * local_1aa4 + fStack_1ad8;
                }
              }
            }
            fVar26 = fVar31 * fStack_1ae4 + fVar32 * fStack_1ae8 + fVar27 * fStack_1aec;
            fStack_1a90 = fVar27 - fVar26 * fStack_1aec;
            fStack_1a8c = fVar32 - fStack_1ae8 * fVar26;
            fStack_1a88 = fVar31 - fStack_1ae4 * fVar26;
            if (((*(int *)((int)pvVar24 + 0xcc) < 1) && ((piVar19[0x14] & 0x1000U) != 0)) &&
               ((pfStack_1b20 != (float *)0x0 || (*(char *)((int)pvVar24 + 0xc9) != '\0')))) {
              pfVar10 = (float *)FUN_00aef400((int)pvVar24);
              fStack_18c4 = pfVar10[3];
              fVar27 = -(pfVar10[2] * fStack_1ae4 + pfVar10[1] * fStack_1ae8 +
                        *pfVar10 * fStack_1aec);
              fStack_1a44 = *(float *)((int)pvVar24 + 0xb0);
              fStack_1a50 = fStack_1a44 * (fStack_1a90 - (fVar27 * fStack_1aec + *pfVar10));
              fStack_1a4c = (fStack_1a8c - (fStack_1ae8 * fVar27 + pfVar10[1])) * fStack_1a44;
              fStack_1a48 = (fStack_1a88 - (fStack_1ae4 * fVar27 + pfVar10[2])) * fStack_1a44;
              fStack_1a44 = -(fVar27 * 0.0 + fStack_18c4) * fStack_1a44;
              if ((*(char *)((int)pvVar24 + 0xc9) != '\0') &&
                 (*(char *)((int)pvVar24 + 0x34) != '\0')) {
                fStack_1a50 = fStack_1a50 * 0.3;
                fStack_1a4c = fStack_1a4c * 0.3;
                fStack_1a48 = fStack_1a48 * 0.3;
                fStack_1a44 = fStack_1a44 * 0.3;
              }
              FUN_00aef570(pvVar24,&fStack_1a50);
            }
            else if (*(char *)((int)pvVar24 + 0xca) == '\0') {
              uStack_1a34 = 0;
              fStack_1a40 = fVar27;
              fStack_1a3c = fVar32;
              fStack_1a38 = fVar31;
              FUN_00aef3d0(pvVar24,&fStack_1a40);
              uVar12 = 0;
              goto LAB_00b58402;
            }
          }
          pfVar10 = (float *)piVar19[0x3c];
          if (pfVar10 != (float *)piVar19[0x3d]) {
            cStack_1b49 = '\0';
            pfStack_1aa0 = DAT_0167ecf4;
            fStack_1a9c = DAT_0167ecf8;
            fStack_1a98 = DAT_0167ecfc;
            for (; pfVar10 != (float *)piVar19[0x3d]; pfVar10 = pfVar10 + 4) {
              if (pfVar10[3] == 1.4013e-45) {
                cStack_1b49 = '\x01';
              }
              pfStack_1aa0 = (float *)(*pfVar10 + (float)pfStack_1aa0);
              fStack_1a9c = pfVar10[1] + fStack_1a9c;
              fStack_1a98 = pfVar10[2] + fStack_1a98;
            }
            pfStack_1b48 = (float *)piVar19[0x3c];
            piVar19[0x3d] = piVar19[0x3d] + (piVar19[0x3d] - (int)pfStack_1b48 >> 4) * -0x10;
            uVar12 = FUN_0059ab70((uint *)&pfStack_1aa0);
            if ((char)uVar12 == '\0') {
              pfStack_1aa0 = DAT_0167ecf4;
              fStack_1a9c = DAT_0167ecf8;
              fStack_1a98 = DAT_0167ecfc;
            }
            if (cStack_1b49 != '\0') {
              FUN_00aef3d0(pvVar24,&DAT_016e42d0);
              *(undefined1 *)((int)pvVar24 + 0xbc) = 0;
            }
            fStack_1a18 = *(float *)((int)pvVar24 + 0xb0);
            fStack_1a20 = (float)pfStack_1aa0 * fStack_1a18;
            fStack_1a1c = fStack_1a9c * fStack_1a18;
            fStack_1a18 = fStack_1a98 * fStack_1a18;
            uStack_1a14 = 0;
            FUN_00aef570(pvVar24,&fStack_1a20);
          }
          piVar13 = local_c24;
          piStack_1a5c = piVar19;
          pvStack_1a58 = pvVar24;
          fStack_1a54 = (float)((uint)fStack_1a54 & 0xffffff00);
          if (local_c24 < local_c20) {
            local_c24 = local_c24 + 3;
            if (piVar13 != (int *)0x0) {
              *piVar13 = (int)piVar19;
              piVar13[1] = (int)pvVar24;
              piVar13[2] = (int)fStack_1a54;
            }
          }
          else {
            FUN_00b535d0(&local_c28,local_c24,&piStack_1a5c);
          }
        }
      }
LAB_00b586c5:
      local_1b40 = local_1b40 + 1;
      this = local_1b34;
    } while (local_1b40 != local_1af0);
  }
  local_1b2c = *(int **)((int)this + 0x480);
  local_1b30 = (float *)*local_1b2c;
  if (local_1b30 == (float *)0x0) {
    local_1b2c = local_1b2c + 1;
    if (*local_1b2c == 0) {
      do {
        local_1b2c = local_1b2c + 1;
      } while (*local_1b2c == 0);
    }
    local_1b30 = (float *)*local_1b2c;
  }
  pfStack_1a7c = *(float **)(*(int *)((int)this + 0x480) + *(int *)((int)this + 0x484) * 4);
  if (local_1b30 != pfStack_1a7c) {
    do {
      pfVar22 = local_1b30;
      pfVar10 = (float *)*local_1b30;
      if (*(char *)((int)pfVar10 + 0x75) != '\0') {
        for (pfVar34 = *(float **)(DAT_016801ac + ((uint)pfVar10 % DAT_016801b0) * 4);
            pfVar34 != (float *)0x0; pfVar34 = (float *)pfVar34[2]) {
          if (pfVar10 == (float *)*pfVar34) {
            pfStack_1b1c = pfVar34;
            piStack_1b18 = (int *)(DAT_016801ac + ((uint)pfVar10 % DAT_016801b0) * 4);
            ppfVar20 = &pfStack_1b1c;
            goto LAB_00b58788;
          }
        }
        fStack_1a9c = (float)(DAT_016801ac + DAT_016801b0 * 4);
        pfStack_1aa0 = *(float **)(DAT_016801ac + DAT_016801b0 * 4);
        ppfVar20 = &pfStack_1aa0;
LAB_00b58788:
        if ((*ppfVar20 != *(float **)(DAT_016801ac + DAT_016801b0 * 4)) &&
           (piVar19 = (int *)(*ppfVar20)[1], piVar19 != (int *)0x0)) {
          fVar25 = FUN_00c887c0((int)pfVar10);
          pfStack_1b28 = (float *)(float)fVar25;
          if ((*(char *)((int)pfVar10 + 0x71) != '\0') ||
             ((*(char *)((int)local_1b34 + 0x26) == '\0' && (_DAT_01569ac4 < (float)pfStack_1b28))))
          {
            if ((*(char *)((int)piVar19 + 0x9a) == '\0') &&
               (FUN_01087520(piVar19,(float *)&DAT_00000007,1,0),
               *(char *)((int)pfVar10 + 0x71) == '\0')) {
              FUN_01082600(piVar19,(int *)&fStack_1a20,7,1,0);
            }
            if (((uint)pfVar10[0x14] & 1) != 0) {
              pfVar10[0x14] = (float)((uint)pfVar10[0x14] & 0xfffffffe);
              FUN_00b523e0((int *)pfVar10,piVar19);
            }
          }
          else {
            if ((*(char *)((int)piVar19 + 0x9a) != '\0') && ((float)pfStack_1b28 < DAT_01569ac8)) {
              piVar13 = FUN_00496140(piVar19,&pfStack_1ae0,7);
              iVar9 = *piVar13;
              if (iVar9 != 0) {
                FUN_01082600(piVar19,(int *)&fStack_1a50,7,0,0);
              }
              FUN_01087520(piVar19,(float *)&DAT_00000001,(uint)(iVar9 != 0),0);
            }
            if (((uint)pfVar10[0x14] & 1) != 0) {
              pcVar14 = (char *)FUN_01088ac0(piVar19,&cStack_1b49);
              cVar6 = *pcVar14;
              FUN_00b523e0((int *)pfVar10,piVar19);
              pfVar10[0x14] = (float)((uint)pfVar10[0x14] & 0xfffffffe);
              if ((*(char *)((int)local_1b34 + 0x26) == '\0') ||
                 (pfVar22 = local_1b30, cVar6 == '\0')) {
                FUN_01088b10((int)piVar19);
                pfVar22 = local_1b30;
              }
            }
            if ((*(char *)((int)local_1b34 + 0x30) != '\0') &&
               (pcVar14 = (char *)FUN_01088ac0(piVar19,&uStack_1b21), ppiVar28 = local_183c,
               *pcVar14 != '\0')) {
              pfStack_1b10 = pfVar10;
              piStack_1b0c = piVar19;
              piStack_1b08 = (int *)((uint)piStack_1b08 & 0xffffff00);
              if (local_183c < local_1838) {
                local_183c = local_183c + 3;
                if (ppiVar28 != (int **)0x0) {
                  *ppiVar28 = (int *)pfVar10;
                  ppiVar28[1] = piVar19;
                  ppiVar28[2] = piStack_1b08;
                }
              }
              else {
                FUN_00b535d0(&local_1840,local_183c,&pfStack_1b10);
              }
            }
          }
        }
      }
      local_1b30 = (float *)pfVar22[1];
      if (local_1b30 == (float *)0x0) {
        do {
          local_1b30 = (float *)local_1b2c[1];
          local_1b2c = local_1b2c + 1;
        } while (local_1b30 == (float *)0x0);
      }
      this = local_1b34;
    } while (local_1b30 != pfStack_1a7c);
  }
  if (DAT_0167ecd8 == '\0') {
    fVar27 = local_1aa4 + *(float *)((int)this + 0x14e8);
    *(float *)((int)this + 0x14e8) = fVar27;
    if (0.06666667 < fVar27) {
      *(undefined4 *)((int)this + 0x14e8) = 0x3d888889;
    }
    local_1b3c = *(int ***)((int)this + 0x14e8);
    pfStack_1b28 = (float *)((float)local_1b3c * 62.499996);
    if (0.5 < ABS((float)pfStack_1b28 - *(float *)((int)this + 0x14ec))) {
      *(float **)((int)this + 0x14ec) = pfStack_1b28;
    }
    dVar36 = floor((double)(*(float *)((int)this + 0x14ec) + 0.5));
    pfStack_1b28 = (float *)(float)dVar36;
    pfStack_1b48 = (float *)0x3f800000;
    ppfVar20 = &pfStack_1b28;
    if ((float)dVar36 <= 1.0) {
      ppfVar20 = &pfStack_1b48;
    }
    local_1b40 = (undefined4 *)((float)local_1b3c / (float)*ppfVar20);
    fVar27 = (float)(int)(float)*ppfVar20;
  }
  else {
    fVar27 = (*(float *)((int)this + 0x14e8) - local_1aa4) * 0.85 + local_1aa4;
    *(float *)((int)this + 0x14e8) = fVar27;
    if (0.06666667 < fVar27) {
      *(undefined4 *)((int)this + 0x14e8) = 0x3d888889;
    }
    local_1b40 = *(undefined4 **)((int)this + 0x14e8);
    fVar27 = 1.4013e-45;
  }
  if (0 < (int)fVar27) {
    do {
      fStack_1aa8 = fVar27;
      if (*(char *)((int)local_1b34 + 0x30) != '\0') {
        local_1b3c = local_183c;
        if (local_1840 != local_183c) {
          ppiVar28 = local_1840 + 2;
          do {
            piVar19 = ppiVar28[-1];
            iVar9 = piVar19[0x16];
            fStack_1a70 = *(float *)(iVar9 + 0x40);
            piVar13 = ppiVar28[-2];
            fStack_1a6c = *(float *)(iVar9 + 0x44);
            fStack_1a68 = *(float *)(iVar9 + 0x48);
            pfStack_1b28 = (float *)(fStack_1a68 * fStack_1a68 + fStack_1a6c * fStack_1a6c +
                                    fStack_1a70 * fStack_1a70);
            if ((float)pfStack_1b28 == 0.0) {
              pfVar10 = (float *)0x0;
            }
            else {
              pfVar10 = (float *)(1.0 / SQRT((float)pfStack_1b28));
              pfStack_1b48 = pfVar10;
            }
            fStack_1a70 = (float)pfVar10 * fStack_1a70;
            fStack_1a6c = (float)pfVar10 * fStack_1a6c;
            fStack_1a68 = (float)pfVar10 * fStack_1a68;
            fStack_1a64 = (float)pfVar10 * *(float *)(iVar9 + 0x4c);
            fVar25 = hkRigidMotion_getMass(piVar19[0x16]);
            pfStack_1b48 = (float *)(float)(fVar25 * (float10)local_1b14);
            fStack_1a70 = (float)pfStack_1b48 * fStack_1a70;
            fStack_1a6c = (float)pfStack_1b48 * fStack_1a6c;
            fStack_1a68 = (float)pfStack_1b48 * fStack_1a68;
            fStack_1a64 = (float)pfStack_1b48 * fStack_1a64;
            hkEntity_activate((int)piVar19);
            (**(code **)(*(int *)piVar19[0x16] + 0x70))(local_1b40);
            if (DAT_0167eb74 == '\0') {
              uVar8 = FUN_00b4ed50((float)local_1b40,piVar13,0,piVar19,local_1a94,local_1b14);
              *(undefined1 *)ppiVar28 = uVar8;
            }
            else {
              *(undefined1 *)ppiVar28 = 0;
            }
            ppiVar1 = ppiVar28 + 1;
            ppiVar28 = ppiVar28 + 3;
          } while (ppiVar1 != local_1b3c);
        }
        pfStack_19e0 = afStack_19d4;
        ppuStack_19e8 = &PTR_FUN_01461444;
        iStack_19d8 = -0x7ffffff0;
        iStack_19dc = 0;
        uStack_19e4 = 0;
        pfStack_1b44 = (float *)PTR_DAT_01569c00;
        pfStack_1b38 = (float *)PTR_DAT_01569c04;
        if (PTR_DAT_01569c00 != PTR_DAT_01569c04) {
          do {
            pfStack_1b48 = (float *)*pfStack_1b44;
            iStack_19dc = 0;
            uStack_19e4 = 0;
            (**(code **)((int)*pfStack_1b48 + 0x38))();
            pfVar10 = pfStack_19e0 + iStack_19dc * 4;
            for (pfStack_1b20 = pfStack_19e0; pfStack_1b20 != pfVar10;
                pfStack_1b20 = pfStack_1b20 + 4) {
              fVar27 = pfStack_1b20[2];
              if ((((*(char *)((int)fVar27 + 0x18) == '\x01') &&
                   (pvVar24 = (void *)(*(int *)((int)fVar27 + 0x10) + (int)fVar27),
                   pvVar24 != (void *)0x0)) && (*(char *)((int)pvVar24 + 0x99) == '\0')) &&
                 (pcVar14 = (char *)FUN_01088ac0(pvVar24,&uStack_1b21), *pcVar14 != '\0')) {
                fVar27 = pfStack_1b48[3];
                piStack_1b0c = *(int **)((int)fVar27 + 0x10);
                pfStack_1b10 = *(float **)((int)fVar27 + 0xc);
                piStack_1b08 = *(int **)((int)fVar27 + 0x14);
                local_1af4 = (float)pfStack_1b10 * (float)pfStack_1b10 +
                             (float)piStack_1b0c * (float)piStack_1b0c +
                             (float)piStack_1b08 * (float)piStack_1b08;
                fStack_1b04 = 0.0;
                if (local_1af4 == 0.0) {
                  ppiVar28 = (int **)0x0;
                }
                else {
                  ppiVar28 = (int **)(1.0 / SQRT(local_1af4));
                  local_1b3c = ppiVar28;
                }
                fStack_1ac0 = (float)ppiVar28 * (float)pfStack_1b10;
                fStack_1abc = (float)ppiVar28 * (float)piStack_1b0c;
                fStack_1ab8 = (float)ppiVar28 * (float)piStack_1b08;
                fStack_1ab4 = (float)ppiVar28 * 0.0;
                iVar9 = 0;
                if (0 < *(int *)((int)pvVar24 + 0x50)) {
                  piVar19 = *(int **)((int)pvVar24 + 0x4c);
                  piVar13 = piVar19;
                  do {
                    if (*piVar13 == 4) {
                      fStack_1adc = (float)piVar19[iVar9 * 4 + 3];
                      if (piVar19[iVar9 * 4 + 2] != 0) {
                        fVar25 = hkRigidMotion_getMass(*(int *)((int)pvVar24 + 0x58));
                        local_1b3c = (int **)(float)fVar25;
                        iVar9 = *(int *)((int)pvVar24 + 0x58);
                        fStack_1a60 = (float)local_1b3c * (float)local_1b40;
                        fStack_1ac0 = fStack_1a60 *
                                      (DAT_01569adc * fStack_1ac0 - *(float *)(iVar9 + 0xd0));
                        fStack_1abc = fStack_1a60 *
                                      (DAT_01569adc * fStack_1abc - *(float *)(iVar9 + 0xd4));
                        fStack_1ab8 = fStack_1a60 *
                                      (DAT_01569adc * fStack_1ab8 - *(float *)(iVar9 + 0xd8));
                        fStack_1ab4 = fStack_1a60 *
                                      (DAT_01569adc * fStack_1ab4 - *(float *)(iVar9 + 0xdc));
                        FUN_00b65820(pvVar24,&fStack_1ac0);
                        iVar9 = *(int *)((int)pvVar24 + 0x58);
                        fVar27 = *(float *)(iVar9 + 0x40) - (float)pfStack_1b10;
                        fVar32 = *(float *)(iVar9 + 0x44) - (float)piStack_1b0c;
                        fVar31 = *(float *)(iVar9 + 0x48) - (float)piStack_1b08;
                        local_1af0 = (undefined4 *)
                                     (fVar31 * fVar31 + fVar32 * fVar32 + fVar27 * fVar27);
                        if ((float)local_1af0 == 0.0) {
                          ppiVar28 = (int **)0x0;
                        }
                        else {
                          ppiVar28 = (int **)(1.0 / SQRT((float)local_1af0));
                          local_1b3c = ppiVar28;
                        }
                        fStack_1a84 = fStack_1a60 * _DAT_01569ae0;
                        fStack_1a8c = fStack_1a84 * (float)ppiVar28 * fVar32;
                        fStack_1a90 = (float)ppiVar28 * fVar27 * fStack_1a84;
                        fStack_1a88 = fStack_1a84 * (float)ppiVar28 * fVar31;
                        fStack_1a84 = fStack_1a84 *
                                      (float)ppiVar28 * (*(float *)(iVar9 + 0x4c) - fStack_1b04);
                        FUN_00b65820(pvVar24,&fStack_1a90);
                        piVar19 = *(int **)((int)pvVar24 + 0xc);
                        if ((piVar19 != (int *)0x0) &&
                           (iVar9 = (**(code **)(*piVar19 + 0x20))(), iVar9 == 0x18eb45e)) {
                          piVar19[0xac] = 3;
                          *(undefined1 *)((int)piVar19 + 0x137) = 0;
                        }
                        goto LAB_00b58ef8;
                      }
                      break;
                    }
                    iVar9 = iVar9 + 1;
                    piVar13 = piVar13 + 4;
                  } while (iVar9 < *(int *)((int)pvVar24 + 0x50));
                }
                fVar25 = hkRigidMotion_getMass(*(int *)((int)pvVar24 + 0x58));
                local_1b3c = (int **)(float)fVar25;
                iVar9 = *(int *)((int)pvVar24 + 0x58);
                fVar27 = (float)local_1b3c * (float)local_1b40;
                fStack_1ac0 = fVar27 * (DAT_01569ad8 * fStack_1ac0 - *(float *)(iVar9 + 0xd0));
                fStack_1abc = fVar27 * (DAT_01569ad8 * fStack_1abc - *(float *)(iVar9 + 0xd4));
                fStack_1ab8 = fVar27 * (DAT_01569ad8 * fStack_1ab8 - *(float *)(iVar9 + 0xd8));
                fStack_1ab4 = fVar27 * (DAT_01569ad8 * fStack_1ab4 - *(float *)(iVar9 + 0xdc));
                hkEntity_activate((int)pvVar24);
                (**(code **)(**(int **)((int)pvVar24 + 0x58) + 100))(&fStack_1ac0);
              }
LAB_00b58ef8:
            }
            pfStack_1b44 = pfStack_1b44 + 1;
          } while (pfStack_1b44 != pfStack_1b38);
        }
        iVar9 = iStack_19d8;
        ppuStack_19e8 = &PTR_FUN_01461444;
        if (-1 < iStack_19d8) {
          pvVar15 = TlsGetValue(DAT_016e4174);
          hkThreadMemory_deallocateChunk(pvVar15,pfStack_19e0,iVar9 << 4,0x14);
        }
        puVar16 = (undefined *)FUN_00b5b800();
        if (puVar16 == &DAT_01654c10) {
          local_1b30 = (float *)*DAT_01682a4c;
          local_1b2c = DAT_01682a4c;
          if (local_1b30 == (float *)0x0) {
            local_1b2c = DAT_01682a4c + 1;
            iVar9 = *local_1b2c;
            while (iVar9 == 0) {
              local_1b2c = local_1b2c + 1;
              iVar9 = *local_1b2c;
            }
            local_1b30 = (float *)*local_1b2c;
          }
          pfStack_1b1c = (float *)DAT_01682a4c[DAT_01682a50];
          pfStack_19e0 = afStack_19d4;
          ppuStack_19e8 = &PTR_FUN_01461444;
          iStack_19d8 = -0x7ffffff0;
          iStack_19dc = 0;
          uStack_19e4 = 0;
          if (local_1b30 != pfStack_1b1c) {
            do {
              pfStack_1b38 = (float *)local_1b30[1];
              iStack_19dc = 0;
              uStack_19e4 = 0;
              (**(code **)((int)*pfStack_1b38 + 0x38))();
              pfStack_1b48 = pfStack_19e0 + iStack_19dc * 4;
              pfStack_1b44 = pfStack_19e0;
              if (pfStack_19e0 != pfStack_1b48) {
                do {
                  fVar27 = pfStack_1b44[2];
                  FUN_00b3d8c0((int)aiStack_18c0);
                  fStack_1858 = pfStack_1b38[3];
                  aiStack_18c0[0] = 3;
                  iVar9 = *(int *)(*(int *)((int)fVar27 + 0x10) + 0x50 + (int)fVar27);
                  iVar21 = *(int *)((int)fVar27 + 0x10) + (int)fVar27;
                  iVar17 = 0;
                  if (0 < iVar9) {
                    piVar19 = *(int **)(iVar21 + 0x4c);
                    piVar13 = piVar19;
                    do {
                      if (*piVar13 == 0) {
                        fStack_1adc = (float)piVar19[iVar17 * 4 + 3];
                        if (piVar19[iVar17 * 4 + 2] == 3) {
                          fStack_1854 = *(float *)(iVar21 + 0xc);
                          goto LAB_00b59093;
                        }
                        break;
                      }
                      iVar17 = iVar17 + 1;
                      piVar13 = piVar13 + 4;
                    } while (iVar17 < iVar9);
                  }
                  fStack_1854 = 0.0;
LAB_00b59093:
                  if (((fStack_1858 != 0.0) && (fStack_1854 != 0.0)) &&
                     ((fStack_1858 != fStack_1854 &&
                      ((*(char *)((int)fStack_1858 + 0x20) == '\0' &&
                       (*(char *)((int)fStack_1854 + 0x20) == '\0')))))) {
                    FUN_00f31220(aiStack_18c0);
                  }
                  pfStack_1b44 = pfStack_1b44 + 4;
                } while (pfStack_1b44 != pfStack_1b48);
              }
              local_1b30 = (float *)local_1b30[2];
              while (local_1b30 == (float *)0x0) {
                piVar19 = local_1b2c + 1;
                local_1b2c = local_1b2c + 1;
                local_1b30 = (float *)*piVar19;
              }
            } while (local_1b30 != pfStack_1b1c);
          }
          iVar9 = iStack_19d8;
          ppuStack_19e8 = &PTR_FUN_01461444;
          if (-1 < iStack_19d8) {
            pvVar15 = TlsGetValue(DAT_016e4174);
            hkThreadMemory_deallocateChunk(pvVar15,pfStack_19e0,iVar9 << 4,0x14);
          }
        }
        pfStack_1b38 = (float *)local_c24;
        if (local_c28 != local_c24) {
          piVar19 = local_c28 + 2;
          do {
            piVar13 = (int *)piVar19[-2];
            pvVar24 = (void *)piVar19[-1];
            if (DAT_0167eb74 == '\0') {
              fVar27 = local_1a94;
              fVar32 = local_1b14;
              pvVar18 = (void *)FUN_00aef2e0((int)pvVar24);
              uVar8 = FUN_00b4ed50((float)local_1b40,piVar13,(int)piVar13,pvVar18,fVar27,fVar32);
              *(undefined1 *)piVar19 = uVar8;
            }
            else {
              *(undefined1 *)piVar19 = 0;
            }
            FUN_00aefc80(pvVar24,(float)local_1b40);
            *(bool *)((int)piVar13 + 0x77) = 0 < *(int *)((int)pvVar24 + 0xcc);
            piVar35 = piVar19 + 1;
            *(undefined1 *)(piVar13 + 0x9d) = *(undefined1 *)((int)pvVar24 + 0xca);
            piVar19 = piVar19 + 3;
          } while ((float *)piVar35 != pfStack_1b38);
        }
      }
      FUN_01082a90(DAT_0167ecd0,local_1b40);
      FUN_00b51d50(DAT_0167ecdc,(float)local_1b40);
      if (DAT_0167ecd8 == '\0') {
        *(float *)((int)local_1b34 + 0x14e8) =
             *(float *)((int)local_1b34 + 0x14e8) - (float)local_1b40;
      }
      fStack_1aa8 = (float)((int)fStack_1aa8 + -1);
      fVar27 = fStack_1aa8;
    } while (fStack_1aa8 != 0.0);
  }
  FUN_00b3d3b0();
  pfStack_19e0 = afStack_19d4;
  ppuStack_19e8 = &PTR_FUN_01461444;
  iStack_19d8 = -0x7ffffff0;
  iStack_19dc = 0;
  uStack_19e4 = 0;
  pfStack_1b1c = (float *)*DAT_016815fc;
  piStack_1b18 = DAT_016815fc;
  if (pfStack_1b1c == (float *)0x0) {
    piStack_1b18 = DAT_016815fc + 1;
    iVar9 = *piStack_1b18;
    while (iVar9 == 0) {
      piStack_1b18 = piStack_1b18 + 1;
      iVar9 = *piStack_1b18;
    }
    pfStack_1b1c = (float *)*piStack_1b18;
  }
  pfStack_1ae0 = (float *)DAT_016815fc[DAT_01681600];
  piVar19 = piStack_1b18;
  if (pfStack_1b1c != pfStack_1ae0) {
    do {
      pfVar10 = pfStack_1b1c;
      piStack_1a10 = (int *)*pfStack_1b1c;
      pfStack_1b38 = (float *)pfStack_1b1c[1];
      piVar13 = (int *)pfStack_1b38[3];
      if ((piVar13 == (int *)0x0) ||
         (puVar16 = (undefined *)(**(code **)(*piVar13 + 0x20))(), puVar16 != &DAT_018c84a9)) {
        piVar13 = (int *)0x0;
      }
      iStack_1a00 = FUN_00c3e790((int)piVar13);
      iVar9 = FUN_00a02bd0(iStack_1a00);
      if (1 < iVar9) {
        iStack_19dc = 0;
        uStack_19e4 = 0;
        (**(code **)((int)*pfStack_1b38 + 0x38))();
        local_1b30 = pfStack_19e0 + iStack_19dc * 4;
        pfStack_1b28 = pfStack_19e0;
        if (pfStack_19e0 != local_1b30) {
          do {
            fVar27 = pfStack_1b28[2];
            if ((*(char *)((int)fVar27 + 0x18) == '\x01') &&
               (pvVar24 = (void *)(*(int *)((int)fVar27 + 0x10) + (int)fVar27),
               pvVar24 != (void *)0x0)) {
              pfStack_1a7c = *(float **)((int)pvVar24 + 0x58);
              pfStack_1b20 = (float *)(pfStack_1a7c[0x34] * pfStack_1a7c[0x34] +
                                       pfStack_1a7c[0x35] * pfStack_1a7c[0x35] +
                                      pfStack_1a7c[0x36] * pfStack_1a7c[0x36]);
              fStack_19f4 = pfStack_1a7c[0x38] * pfStack_1a7c[0x38] +
                            pfStack_1a7c[0x39] * pfStack_1a7c[0x39] +
                            pfStack_1a7c[0x3a] * pfStack_1a7c[0x3a];
              if (((*(char *)((int)pvVar24 + 0x99) == '\0') &&
                  (pcVar14 = (char *)FUN_01088ac0(pvVar24,&uStack_1b21), *pcVar14 != '\0')) &&
                 ((DAT_01569cfc < (float)pfStack_1b20 || (DAT_01569cfc < fStack_19f4)))) {
                if (*(int **)((int)pvVar24 + 0xc) == (int *)0x0) {
                  piVar19 = (int *)0x0;
                }
                else {
                  piVar19 = (int *)(**(code **)(**(int **)((int)pvVar24 + 0xc) + 0xc))();
                }
                cVar6 = (**(code **)(*piVar19 + 0x48))();
                if (cVar6 != '\0') {
                  iVar9 = (**(code **)(*piVar19 + 0x68))();
                  fStack_1a08 = *(float *)(iVar9 + 0x14) - *(float *)(iVar9 + 8);
                  iVar9 = (**(code **)(*piStack_1a10 + 0x68))();
                  if ((*(float *)(iVar9 + 0x14) - *(float *)(iVar9 + 8)) * 0.375 <= fStack_1a08) {
                    piVar13 = *(int **)(iStack_1a00 + 0x17c);
                    iVar9 = *(int *)((int)pvVar24 + 0x58);
                    pfStack_1b48 = (float *)(*(float *)(*piVar13 + 0x370) * (float)piVar13[0x1c]);
                    fStack_1a3c = *(float *)(iVar9 + 100);
                    fStack_1a38 = *(float *)(iVar9 + 0x68);
                    fVar27 = (float)piVar13[0x10];
                    fStack_1a40 = *(float *)(iVar9 + 0x60);
                    piStack_1a5c = (int *)(fStack_1a40 - (float)piVar13[6]);
                    pvStack_1a58 = (void *)(fStack_1a3c - (float)piVar13[7]);
                    fStack_1a54 = fStack_1a38 - (float)piVar13[8];
                    fVar32 = (float)piVar13[0x12];
                    fVar31 = (float)piVar13[0xf];
                    local_1a94 = -(fVar31 * fVar32);
                    fVar26 = (float)piVar13[0x11];
                    fStack_19f0 = -(fVar26 * fVar32);
                    fStack_1aa8 = -(fVar31 * fVar31);
                    fStack_1a0c = -(fVar27 * fVar32);
                    fStack_1a90 = ((fVar27 * fVar31 - fStack_19f0) * (float)pvStack_1a58 +
                                   (fVar26 * fVar31 + fStack_1a0c) * fStack_1a54 +
                                  (-(fVar26 * fVar26) + -(fVar27 * fVar27)) * (float)piStack_1a5c) *
                                  2.0 + (float)piStack_1a5c;
                    fStack_1a8c = ((-(fVar26 * fVar26) + fStack_1aa8) * (float)pvStack_1a58 +
                                   (fVar26 * fVar27 - local_1a94) * fStack_1a54 +
                                  (fVar27 * fVar31 + fStack_19f0) * (float)piStack_1a5c) * 2.0 +
                                  (float)pvStack_1a58;
                    fStack_1a88 = ((-(fVar27 * fVar27) + fStack_1aa8) * fStack_1a54 +
                                   (fVar26 * fVar27 + local_1a94) * (float)pvStack_1a58 +
                                  (fVar26 * fVar31 - fStack_1a0c) * (float)piStack_1a5c) * 2.0 +
                                  fStack_1a54;
                    fVar25 = (float10)(**(code **)(*piVar19 + 0x74))();
                    pfVar10 = pfStack_1a7c;
                    pfStack_1b44 = (float *)(float)(fVar25 * (float10)_DAT_01569cf8);
                    iVar9 = piVar13[0xba] - piVar13[0xb9] >> 0x1f;
                    iVar17 = (piVar13[0xba] - piVar13[0xb9]) / 700 + iVar9;
                    uVar23 = 0;
                    if (iVar17 != iVar9) {
                      piVar19 = (int *)piVar13[0xb9];
                      pfVar22 = (float *)(piVar19 + 6);
                      do {
                        iVar21 = *piVar19;
                        if ((*(byte *)(iVar21 + 0x150) & 0xb) == 0) {
                          fStack_1a04 = (float)piVar13[0x1c] * _DAT_01569cf4;
                          fStack_1acc = *(float *)(iVar21 + 0x138) * fStack_1a04;
                          fStack_1a24 = *(float *)(iVar21 + 0x13c) * fStack_1a04;
                          fStack_1a04 = *(float *)(iVar21 + 0x140) * fStack_1a04;
                          fStack_1ac4 = fStack_1a04;
                          fStack_1ac8 = fStack_1a24;
                          fVar32 = fStack_1a8c - pfVar22[-1];
                          fVar27 = fStack_1a90 - pfVar22[-2];
                          pfStack_1b38 = (float *)SQRT(fStack_1acc * fStack_1acc +
                                                       fStack_1a04 * fStack_1a04 +
                                                       fStack_1a24 * fStack_1a24);
                          if ((fStack_1a88 - *pfVar22) * (fStack_1a88 - *pfVar22) + fVar32 * fVar32
                              + fVar27 * fVar27 <
                              ((float)pfStack_1b38 + (float)pfStack_1b44) *
                              ((float)pfStack_1b38 + (float)pfStack_1b44)) {
                            fStack_1aec = fStack_1a90 - pfVar22[-2];
                            fVar27 = pfVar22[4];
                            fVar32 = pfVar22[2];
                            fStack_1ae8 = fStack_1a8c - pfVar22[-1];
                            fStack_1ae4 = fStack_1a88 - *pfVar22;
                            fVar31 = pfVar22[1];
                            fVar26 = pfVar22[3];
                            local_1b34 = (void *)-(fVar31 * fVar27);
                            local_1b14 = -(fVar32 * fVar27);
                            local_1b40 = (undefined4 *)-(fVar31 * fVar31);
                            fStack_19fc = fVar26 * fVar32;
                            fStack_19f8 = -(fVar26 * fVar27);
                            fVar33 = ((-(fVar26 * fVar26) + -(fVar32 * fVar32)) * fStack_1aec +
                                      (fVar31 * fVar32 - fStack_19f8) * fStack_1ae8 +
                                     (fVar31 * fVar26 + local_1b14) * fStack_1ae4) * 2.0 +
                                     fStack_1aec;
                            fVar29 = ((fVar31 * fVar32 + fStack_19f8) * fStack_1aec +
                                      (-(fVar26 * fVar26) + (float)local_1b40) * fStack_1ae8 +
                                     (fStack_19fc - (float)local_1b34) * fStack_1ae4) * 2.0 +
                                     fStack_1ae8;
                            fVar30 = ((fVar31 * fVar26 - local_1b14) * fStack_1aec +
                                      (-(fVar32 * fVar32) + (float)local_1b40) * fStack_1ae4 +
                                     (fStack_19fc + (float)local_1b34) * fStack_1ae8) * 2.0 +
                                     fStack_1ae4;
                            fVar26 = 0.0;
                            fVar27 = -fStack_1a24;
                            fVar32 = -fStack_1a04;
                            fVar31 = -fStack_1acc;
                            if ((fVar33 < -fStack_1acc) ||
                               (fVar31 = fStack_1acc, fStack_1acc < fVar33)) {
                              fVar26 = (fVar33 - fVar31) * (fVar33 - fVar31);
                            }
                            if ((fVar29 < fVar27) || (fVar27 = fStack_1a24, fStack_1a24 < fVar29)) {
                              fVar26 = (fVar29 - fVar27) * (fVar29 - fVar27) + fVar26;
                            }
                            if ((fVar30 < fVar32) || (fVar32 = fStack_1a04, fStack_1a04 < fVar30)) {
                              fVar26 = (fVar30 - fVar32) * (fVar30 - fVar32) + fVar26;
                            }
                            if (fVar26 <= (float)pfStack_1b44 * (float)pfStack_1b44) {
                              fVar27 = (float)piVar13[0xf];
                              fStack_19ec = (float)piVar13[0x12];
                              fVar32 = (float)piVar13[0x10];
                              local_1b3c = (int **)(fVar27 * fStack_19ec);
                              fVar31 = (float)piVar13[0x11];
                              fStack_1a60 = fVar31 * fStack_19ec;
                              fStack_19ec = fVar32 * fStack_19ec;
                              local_1af0 = (undefined4 *)-(fVar27 * fVar27);
                              fVar26 = (float)piVar19[5];
                              local_1af4 = (float)piVar19[4];
                              fVar30 = (((-(fVar31 * fVar31) + -(fVar32 * fVar32)) *
                                         (float)piVar19[4] +
                                         (fVar31 * fVar27 + fStack_19ec) * (float)piVar19[6] +
                                        (fVar32 * fVar27 - fStack_1a60) * fVar26) * 2.0 + local_1af4
                                       + (float)piVar13[6]) - fStack_1a40;
                              fVar29 = (float)piVar19[6];
                              fVar33 = ((float)piVar13[7] +
                                       ((-(fVar31 * fVar31) + (float)local_1af0) * fVar26 +
                                        (fVar32 * fVar27 + fStack_1a60) * local_1af4 +
                                       (fVar31 * fVar32 - (float)local_1b3c) * fVar29) * 2.0 +
                                       fVar26) - fStack_1a3c;
                              fVar32 = ((float)piVar13[8] +
                                       ((-(fVar32 * fVar32) + (float)local_1af0) * fVar29 +
                                        (fVar31 * fVar27 - fStack_19ec) * local_1af4 +
                                       (fVar31 * fVar32 + (float)local_1b3c) * fVar26) * 2.0 +
                                       fVar29) - fStack_1a38;
                              fStack_1ac0 = fVar30;
                              fStack_1a50 = fVar32;
                              fStack_1a20 = fVar33;
                              fVar27 = SQRT(fVar32 * fVar32 + fVar33 * fVar33 + fVar30 * fVar30);
                              if (fVar27 != 0.0) {
                                fVar27 = 1.0 / fVar27;
                                fVar30 = fVar27 * fVar30;
                                fVar33 = fVar27 * fVar33;
                                fVar32 = fVar27 * fVar32;
                              }
                              ppfVar20 = (float **)&DAT_01569cf0;
                              pfStack_1b38 = (float *)(1.0 / (float)pfStack_1b38);
                              pfStack_1a7c = (float *)((SQRT(pfStack_1a7c[0x39] * pfStack_1a7c[0x39]
                                                             + pfStack_1a7c[0x3a] *
                                                               pfStack_1a7c[0x3a] +
                                                             pfStack_1a7c[0x38] * pfStack_1a7c[0x38]
                                                            ) * 0.5 + _DAT_01569cec) *
                                                       (float)pfStack_1b38 * (float)pfStack_1b48);
                              if ((float)pfStack_1a7c <= DAT_01569cf0) {
                                ppfVar20 = &pfStack_1a7c;
                              }
                              pfVar22 = *ppfVar20;
                              pfVar34 = (float *)((float)pfVar22 * fVar30);
                              piVar19 = (int *)((float)pfVar22 * fVar32);
                              piVar35 = (int *)((float)pfVar22 * fVar33);
                              pfStack_1b10 = pfVar34;
                              piStack_1b0c = piVar35;
                              piStack_1b08 = piVar19;
                              if (DAT_01569cfc < (float)pfStack_1b20) {
                                pfStack_1b44 = (float *)SQRT((float)pfStack_1b20);
                                fVar27 = 1.0 / (float)pfStack_1b44;
                                if (-0.2 < fVar27 * pfVar10[0x34] * fVar30 +
                                           pfVar10[0x36] * fVar27 * fVar32 +
                                           pfVar10[0x35] * fVar27 * fVar33) {
                                  pfStack_1aa0 = (float *)((float)pfStack_1b38 * (float)pfStack_1b44
                                                           * (float)pfStack_1b48 * _DAT_01569ce8);
                                  ppfVar20 = (float **)&DAT_01569cf0;
                                  if ((float)pfStack_1aa0 <= DAT_01569cf0) {
                                    ppfVar20 = &pfStack_1aa0;
                                  }
                                  pfVar22 = *ppfVar20;
                                  pfVar34 = (float *)(fVar27 * pfVar10[0x34] * (float)pfVar22 +
                                                     (float)pfVar34);
                                  piVar35 = (int *)(pfVar10[0x35] * fVar27 * (float)pfVar22 +
                                                   (float)piVar35);
                                  piVar19 = (int *)(pfVar10[0x36] * fVar27 * (float)pfVar22 +
                                                   (float)piVar19);
                                }
                              }
                              fStack_1a70 = (float)pfVar34 * local_1aa4;
                              fStack_1a6c = (float)piVar35 * local_1aa4;
                              fStack_1a68 = (float)piVar19 * local_1aa4;
                              FUN_009bb680(piVar13,uVar23,&fStack_1a70,'\0','\x01',_DAT_01569ce4);
                              break;
                            }
                          }
                        }
                        uVar23 = uVar23 + 1;
                        piVar19 = piVar19 + 0xaf;
                        pfVar22 = pfVar22 + 0xaf;
                      } while (uVar23 < (uint)(iVar17 - iVar9));
                    }
                  }
                }
              }
            }
            pfStack_1b28 = pfStack_1b28 + 4;
            pfVar10 = pfStack_1b1c;
            piVar19 = piStack_1b18;
          } while (pfStack_1b28 != local_1b30);
        }
      }
      pfStack_1b1c = (float *)pfVar10[2];
      while (pfStack_1b1c == (float *)0x0) {
        piVar13 = piVar19 + 1;
        piVar19 = piVar19 + 1;
        piStack_1b18 = piVar19;
        pfStack_1b1c = (float *)*piVar13;
      }
    } while (pfStack_1b1c != pfStack_1ae0);
  }
  iVar9 = iStack_19d8;
  ppuStack_19e8 = &PTR_FUN_01461444;
  ppiVar28 = local_183c;
  piVar19 = local_c28;
  piVar13 = local_c24;
  if (-1 < iStack_19d8) {
    pvVar15 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar15,pfStack_19e0,iVar9 << 4,0x14);
    ppiVar28 = local_183c;
    piVar19 = local_c28;
    piVar13 = local_c24;
  }
  for (; piVar35 = local_c24, bVar5 = piVar19 != local_c24, local_183c = ppiVar28,
      local_c24 = piVar13, ppiVar1 = local_1840, bVar5; piVar19 = piVar19 + 3) {
    piVar13 = (int *)*piVar19;
    FUN_00b4dd70(piVar13,(void *)piVar19[1]);
    pcVar3 = *(code **)(*piVar13 + 0x30);
    piVar13[0x14] = piVar13[0x14] & 0xfffffffe;
    (*pcVar3)();
    pfVar10 = (float *)(**(code **)(*piVar13 + 0x2c))();
    FUN_00b421b0(piVar13,(float *)(uint)*(byte *)(piVar19 + 2),pfVar10);
    ppiVar28 = local_183c;
    piVar13 = local_c24;
    local_c24 = piVar35;
  }
  for (; ppiVar1 != ppiVar28; ppiVar1 = ppiVar1 + 3) {
    piVar19 = *ppiVar1;
    FUN_00b52230(piVar19,ppiVar1[1]);
    puVar2 = (uint *)(piVar19 + 0x14);
    *puVar2 = *puVar2 & 0xfffffffe;
  }
  puVar11 = (undefined4 *)*DAT_01682a4c;
  piVar19 = DAT_01682a4c;
  if (puVar11 == (undefined4 *)0x0) {
    piVar19 = DAT_01682a4c + 1;
    iVar9 = *piVar19;
    while (iVar9 == 0) {
      piVar19 = piVar19 + 1;
      iVar9 = *piVar19;
    }
    puVar11 = (undefined4 *)*piVar19;
  }
  puVar4 = (undefined4 *)DAT_01682a4c[DAT_01682a50];
  while (puVar11 != puVar4) {
    FUN_00b4e1d0((int *)*puVar11,(void *)puVar11[1]);
    puVar11 = (undefined4 *)puVar11[2];
    while (puVar11 == (undefined4 *)0x0) {
      piVar13 = piVar19 + 1;
      piVar19 = piVar19 + 1;
      puVar11 = (undefined4 *)*piVar13;
    }
  }
  if ((local_c28 != (int *)0x0) && (local_c28[-1] != 0)) {
    FUN_00f47380((int)local_c28);
  }
  if ((local_1840 != (int **)0x0) && (local_1840[-1] != (int *)0x0)) {
    FUN_00f47380((int)local_1840);
  }
  return;
#endif

// FUN_00b5a260 @ 0x00b5a260 (SporeApp(V2).c:1173788) [vcall_this]
#undef DAT_0167ecd0
#define DAT_0167ecd0 (*(undefined4 * *)GIMG(0x167ecd0))
void FUN_00b5a260(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if ((DAT_0167ecd0 != 0) && (FUN_00b530e0(param_1,(int)param_2), *(int *)((int)this + 0x20) == 0))
  {
    if (param_1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x17f243b);
    }
    uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    iVar3 = FUN_00b532f0(this,uVar2);
    if (iVar3 != 0) {
      FUN_00b56090((int)piVar1,param_1,param_2,iVar3);
    }
  }
  return;
}
#undef DAT_0167ecd0
#define DAT_0167ecd0 (*(undefined * *)GIMG(0x167ecd0))

// FUN_00b5a2d0 @ 0x00b5a2d0 (SporeApp(V2).c:1173814) [frame, vcall_this]
#undef DAT_0167ecd0
#define DAT_0167ecd0 (*(undefined4 * *)GIMG(0x167ecd0))
void FUN_00b5a2d0(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define auStack_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  if (DAT_0167ecd0 != 0) {
    local_c = *(undefined4 **)(param_1 + 100);
    puVar5 = *(undefined4 **)(param_1 + 0x60);
    if (puVar5 != local_c) {
      do {
        piVar1 = (int *)*puVar5;
        if (piVar1 == (int *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)(**(code **)(*piVar1 + 0xb8))((void *)(piVar1), 0x17f243b);
        }
        FUN_00b530e0(piVar1,(int)piVar1);
        if (*(int *)(param_1 + 0x20) == 0) {
          uStack_10 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
          piVar3 = (int *)FUN_00b41b30((void *)(param_1 + 0x14c8),auStack_8,&uStack_10);
          if ((*piVar3 != *(int *)(*(int *)(param_1 + 0x14cc) + *(int *)(param_1 + 0x14d0) * 4)) &&
             (iVar4 = *piVar3 + 4, iVar4 != 0)) {
            FUN_00b56090((int)piVar2,piVar1,piVar1,iVar4);
          }
        }
        puVar5 = puVar5 + 1;
      } while (puVar5 != local_c);
    }
  }
  return;
}
#undef uStack_10
#undef local_c
#undef auStack_8
#undef DAT_0167ecd0
#define DAT_0167ecd0 (*(undefined * *)GIMG(0x167ecd0))

// FUN_00b5a390 @ 0x00b5a390 (SporeApp(V2).c:1173856) [frame, global_type_by_use]
#undef DAT_0167ecd0
#define DAT_0167ecd0 (*(undefined4 * *)GIMG(0x167ecd0))
void FUN_00b5a390(int param_1)
{
  GHIDRA_FRAME(0x18);
#define local_11 GHIDRA_FARR(undefined1, [13], 0x11)
  
  if (DAT_0167ecd0 != 0) {
    if (DAT_0167ecd4 != (int *)0x0) {
      hkWorldObject_removeReference(DAT_0167ecd4);
      if (DAT_0167ecd4 != (int *)0x0) {
        hkWorld_removeEntity((void *)DAT_0167ecd4[2],local_11,DAT_0167ecd4);
      }
      DAT_0167ecd4 = (int *)0x0;
    }
    FUN_00b57a50();
    FUN_00b54b80();
    FUN_00b3d310();
    FUN_00b520a0();
    if (DAT_01569ca4 != 0) {
      FUN_00b3d310();
      FUN_00b53b20();
    }
    *(undefined1 *)(param_1 + 0x30) = 0;
  }
  return;
}
#undef local_11
#undef DAT_0167ecd0
#define DAT_0167ecd0 (*(undefined * *)GIMG(0x167ecd0))

// FUN_00b5a410 @ 0x00b5a410 (SporeApp(V2).c:1173884) [ci_lift, frame, global_type_by_use, vcall_this]
#undef DAT_0167ecd0
#undef DAT_0167ecdc
#define DAT_0167ecd0 (*(undefined4 * *)GIMG(0x167ecd0))
#define DAT_0167ecdc (*(undefined4 * *)GIMG(0x167ecdc))
void FUN_00b5a410_ghidra(void)
{
  GHIDRA_FRAME(0xb8);
  void *pvVar1;
  undefined4 *puVar2;
#define auStack_b8 GHIDRA_FARR(undefined1, [8], 0xb8)
#define local_b0 GHIDRA_FARR(undefined4, [4], 0xb0)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_1c GHIDRA_FVAR(undefined1, 0x1c)
#define local_1b GHIDRA_FVAR(undefined1, 0x1b)
  
  FUN_010880e0(local_b0);
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0;
  local_94 = 0;
  local_1c = 1;
  local_1b = DAT_01569a94;
  hkWorldCinfo_setBroadPhaseWorldSize(local_b0,DAT_0156b6ec * 3.0);
  local_3c = DAT_01569aa0;
  local_44 = DAT_01569a98;
  local_40 = DAT_01569a9c;
  pvVar1 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x2f0,0x2c);
  *(undefined2 *)((int)pvVar1 + 4) = 0x2f0;
  DAT_0167ecd0 = FUN_010840e0(pvVar1,(int)auStack_b8,0x765c);
  FUN_010c25a0((void *)DAT_0167ecd0[0x20]);
  puVar2 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x9c,0x24);
  *(undefined2 *)(puVar2 + 1) = 0x9c;
  pvVar1 = (void *)FUN_010c3cb0(puVar2);
  SP_SPSpineCollisionFilter_disableCollisionsUsingBitfield(pvVar1,0xfffffffe,0xfffffffe);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,4,4);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,4,1);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,4,2);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,4,7);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,4,8);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,4,9);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,4,5);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,4,3);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,1,4);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,1,5);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,2,2);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,2,4);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,2,7);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,2,8);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,7,4);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,7,2);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,8,8);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,8,4);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,8,5);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,8,2);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,8,3);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,9,4);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,9,5);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,10,10);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,10,4);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,10,5);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,10,2);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,10,3);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,6,8);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,6,9);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,0xb,3);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,0xb,2);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,0xc,1);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,0xc,8);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,0xc,9);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,3,4);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,3,8);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,5,4);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,5,1);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,5,8);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,5,9);
  FUN_01086f80(DAT_0167ecd0,(int)pvVar1,'\x01',0,1);
  puVar2 = (undefined4 *)SP_cRegistry_GetCacheType(0x196c);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = &PTR_FUN_014614ec;
    FUN_00b54890(puVar2 + 1);
    FUN_00b54970(puVar2 + 0x616);
  }
  DAT_0167ecdc = puVar2;
  FUN_010834f0(DAT_0167ecd0,puVar2);
  return;
}
#undef auStack_b8
#undef local_b0
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_44
#undef local_40
#undef local_3c
#undef local_1c
#undef local_1b
#undef DAT_0167ecd0
#undef DAT_0167ecdc
#define DAT_0167ecd0 (*(undefined * *)GIMG(0x167ecd0))
#define DAT_0167ecdc (*(undefined * *)GIMG(0x167ecdc))

// FUN_00b5a750 @ 0x00b5a750
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'undefined4 *' {aka 'unsigned int *'} from type 'float' @@ puStack_1680 = DAT_0167ecf8; */
void FUN_00b5a750_ghidra(void)
{
  ghidra_unimplemented("FUN_00b5a750_ghidra");
}
#if 0
  int iVar1;
  char cVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  uint uVar7;
  undefined *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  float *pfVar11;
  int *piVar12;
  char *pcVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  float unaff_EBX;
  float fVar16;
  undefined1 *puVar17;
  int *local_16a4;
  undefined4 uStack_16a0;
  int *local_169c;
  uint *puStack_1698;
  int iStack_1694;
  int iStack_1690;
  float fStack_168c;
  undefined4 *puStack_1688;
  float fStack_1684;
  undefined4 *puStack_1680;
  void *local_167c;
  int iStack_1678;
  float fStack_1674;
  float fStack_1670;
  float fStack_166c;
  undefined4 *puStack_1668;
  int *piStack_1664;
  float fStack_1660;
  undefined4 *puStack_165c;
  float fStack_1658;
  undefined4 uStack_1654;
  float fStack_1650;
  float fStack_164c;
  undefined4 *puStack_1648;
  int *piStack_1644;
  float fStack_1640;
  undefined4 *puStack_163c;
  float fStack_1638;
  undefined4 uStack_1634;
  float fStack_1630;
  float fStack_162c;
  float fStack_1628;
  float fStack_1624;
  float fStack_1618;
  undefined4 *puStack_1614;
  float fStack_1610;
  float fStack_160c;
  float fStack_1608;
  float fStack_1604;
  float fStack_1600;
  uint uStack_15fc;
  void *local_15f8;
  int iStack_15f4;
  void *local_15f0;
  uint auStack_15e8 [2];
  float fStack_15e0;
  undefined4 uStack_15dc;
  undefined4 uStack_15d8;
  undefined4 uStack_15d4;
  float fStack_15d0;
  undefined4 uStack_15cc;
  uint uStack_15c8;
  undefined4 uStack_15c4;
  float fStack_15b0;
  undefined4 uStack_15ac;
  uint uStack_15a8;
  undefined4 uStack_15a4;
  int *piStack_15a0;
  undefined4 uStack_159c;
  undefined4 uStack_1598;
  undefined1 uStack_1588;
  undefined4 uStack_1578;
  undefined4 uStack_1574;
  float fStack_1570;
  undefined4 uStack_156c;
  undefined4 uStack_155c;
  undefined4 uStack_1558;
  float fStack_1554;
  undefined4 uStack_1550;
  undefined4 uStack_154c;
  undefined4 auStack_1544 [9];
  undefined4 local_1520;
  undefined4 *local_151c;
  undefined4 local_1484;
  undefined4 local_1480;
  undefined1 local_1470;
  undefined1 local_1460 [4];
  int *piStack_145c;
  uint uStack_1458;
  undefined4 uStack_1454;
  int iStack_1444;
  int *piStack_143c;
  int *piStack_1438;
  int *piStack_1430;
  undefined4 uStack_14;
  
  uStack_14 = 0xb5a760;
  if (DAT_0167ece0 != '\0') {
    DAT_0167ece0 = '\0';
    iVar3 = FUN_00b3d310();
    if (*(int *)(iVar3 + 0x20) == 0) {
      FUN_00b54640(local_1460,0x1683e98);
      FUN_00a1b6c0(&DAT_01683e98,DAT_01683e9c,DAT_01683ea0);
      _DAT_01683ea4 = 0;
      FUN_01087ed0(&local_1520);
      local_1480 = 0;
      local_1470 = 7;
      local_1484 = 0x3dcccccd;
      local_151c = (undefined4 *)0x0;
      local_1520 = 7;
      iVar3 = FUN_00b3d3b0();
      local_169c = (int *)(iVar3 + 0x17c);
      local_15f8 = (void *)FUN_00b3d3c0();
      pvVar4 = (void *)FUN_00ad2800((int)local_15f8);
      FUN_00594410(pvVar4,(int *)&local_167c);
      local_15f0 = *(void **)(*(int *)((int)pvVar4 + 4) + *(int *)((int)pvVar4 + 8) * 4);
      if (local_167c != local_15f0) {
        do {
          pvVar4 = local_167c;
          local_16a4 = *(int **)((int)local_167c + 8);
          cVar2 = (**(code **)(*local_16a4 + 0x2c))();
          piVar9 = local_16a4;
          if ((cVar2 == '\0') &&
             (((local_16a4[0x22] != 3 || ((*(byte *)(local_16a4 + 0xd) & 1) == 0)) &&
              (local_16a4[0x22] != 4)))) {
            puStack_1698 = (uint *)(local_16a4 + 0x18);
            sym_1_find_082850(local_1460,&puStack_1668,puStack_1698);
            puVar15 = puStack_1668;
            if (puStack_1668 == (undefined4 *)piStack_145c[uStack_1458]) {
              puStack_1680 = (undefined4 *)piVar9[0x13];
              puVar6 = FUN_00b73e70((int)piVar9);
              fVar16 = (float)puStack_1680 * 0.5;
              fStack_1674 = (*(float *)(puVar6 + 0x20) + *(float *)(puVar6 + 0x14)) * 0.0 +
                            *(float *)(puVar6 + 0x2c) * fVar16;
              fStack_1670 = (*(float *)(puVar6 + 0x24) + *(float *)(puVar6 + 0x18)) * 0.0 +
                            *(float *)(puVar6 + 0x30) * fVar16;
              fStack_166c = (*(float *)(puVar6 + 0x28) + *(float *)(puVar6 + 0x1c)) * 0.0 +
                            *(float *)(puVar6 + 0x34) * fVar16;
              if (((DAT_0167ecda != '\0') && (local_16a4[0x22] == 3)) && (local_16a4[0x1b] != 0)) {
                for (iVar3 = *local_169c; iVar3 != local_169c[1]; iVar3 = iVar3 + 0x24) {
                  if (*(int *)(iVar3 + 4) == local_16a4[0x1b]) {
                    if ((~(byte)(*(uint *)(iVar3 + 0x20) >> 1) & 1) != 0) {
                      piVar9 = (int *)SP_ModelManager();
                      puVar17 = &LAB_00eb9968;
                      puStack_1698 = (uint *)(**(code **)(*piVar9 + 0x1c))();
                      if (puStack_1698 != (uint *)0x0) {
                        (**(code **)*puStack_1698)();
                      }
                      uVar7 = DAT_01569b64;
                      if (*(int *)((int)unaff_EBX + 0x88) != 3) {
                        uVar7 = DAT_01569b54 & 0xffff62ff | 0x6200;
                      }
                      unaff_EBX = (float)(**(code **)(*puStack_1698 + 0xc))
                                                   (*(undefined4 *)((int)unaff_EBX + 0x6c),uVar7,0);
                      if (unaff_EBX != 0.0) {
                        *(int *)((int)unaff_EBX + 0x40) = *(int *)((int)unaff_EBX + 0x40) + 1;
                      }
                      uStack_15dc = DAT_01569b0c;
                      uStack_15d8 = DAT_01569b10;
                      uStack_15c8 = uStack_15c8 & 0xffffff00;
                      fStack_15e0 = unaff_EBX;
                      puVar8 = FUN_00b73e70((int)puVar17);
                      iVar3 = SP_Havok_CreateShape((int)unaff_EBX,*(float *)(puVar8 + 0x10),&fStack_15e0);
                      puVar15 = (undefined4 *)0x0;
                      if ((iVar3 != 0) && (*(undefined4 **)(iVar3 + 0xc) != (undefined4 *)0x0)) {
                        fStack_1684 = DAT_0167ecf4;
                        puStack_1680 = DAT_0167ecf8;
                        local_167c = DAT_0167ecfc;
                        puVar15 = *(undefined4 **)(iVar3 + 0xc);
                      }
                      FUN_005765e0((int *)&stack0xffffe958);
                      (**(code **)(*local_16a4 + 4))();
                      if (puVar15 != (undefined4 *)0x0) goto LAB_00b5abe2;
                    }
                    break;
                  }
                }
              }
              if ((float)local_16a4[0x13] * 0.5 <= (float)local_16a4[0x11]) {
                pvVar4 = (void *)(**(code **)(*DAT_016e4178 + 0x10))(0x10,0x24);
                *(undefined2 *)((int)pvVar4 + 4) = 0x10;
                puVar15 = (undefined4 *)FUN_010c3770(pvVar4,local_16a4[0x11]);
              }
              else {
                fStack_1610 = (float)local_16a4[0x13] * 0.5 - (float)local_16a4[0x11];
                fStack_1684 = -fStack_1610;
                fStack_1618 = DAT_0167ecf4;
                puStack_1614 = DAT_0167ecf8;
                fStack_168c = DAT_0167ecf4;
                puStack_1688 = DAT_0167ecf8;
                pvVar4 = (void *)(**(code **)(*DAT_016e4178 + 0x10))(0x30);
                *(undefined2 *)((int)pvVar4 + 4) = 0x30;
                fStack_1660 = fStack_168c;
                puStack_165c = puStack_1688;
                fStack_1640 = fStack_1618;
                fStack_1658 = fStack_1684;
                puStack_163c = puStack_1614;
                uStack_1654 = 0;
                fStack_1638 = fStack_1610;
                uStack_1634 = 0;
                puVar15 = (undefined4 *)
                          FUN_010c2730(pvVar4,&fStack_1640,&fStack_1660,local_16a4[0x11]);
              }
LAB_00b5abe2:
              local_151c = puVar15;
              piVar9 = FUN_00b4d880();
              if ((*(short *)(puVar15 + 1) != 0) &&
                 (*(short *)((int)puVar15 + 6) = *(short *)((int)puVar15 + 6) + -1,
                 *(short *)((int)puVar15 + 6) == 0)) {
                (**(code **)*puVar15)(1);
              }
              pfVar11 = FUN_00472b80(&fStack_15e0,(float *)(puVar6 + 0x14),0.0);
              fStack_1600 = pfVar11[3];
              fStack_1604 = pfVar11[2];
              fStack_1608 = pfVar11[1];
              fStack_160c = *pfVar11;
              puStack_1698 = (uint *)(1.0 / SQRT(fStack_160c * fStack_160c +
                                                 fStack_1608 * fStack_1608 +
                                                 fStack_1604 * fStack_1604 +
                                                 fStack_1600 * fStack_1600));
              fStack_1630 = (float)puStack_1698 * fStack_160c;
              fStack_162c = (float)puStack_1698 * fStack_1608;
              fStack_1628 = (float)puStack_1698 * fStack_1604;
              fStack_1624 = (float)puStack_1698 * fStack_1600;
              FUN_01087840(piVar9,&fStack_1630);
              fStack_1650 = (float)local_16a4[0xe] + fStack_1674;
              fStack_164c = (float)local_16a4[0xf] + fStack_1670;
              puStack_1648 = (undefined4 *)((float)local_16a4[0x10] + fStack_166c);
              piStack_1644 = (int *)0x0;
              FUN_01087820(piVar9,&fStack_1650);
              piVar9[3] = (int)local_16a4;
              FUN_010825a0(piVar9,0,2,0);
              FUN_010825a0(piVar9,1,(int)&local_16a4,0);
              FUN_010825a0(piVar9,5,(local_16a4[0x22] == 3) + 10,0);
              FUN_01087520(piVar9,(float *)&DAT_00000007,1,0);
              addEntity(DAT_0167ecd0,piVar9,1);
              puVar15 = (undefined4 *)FUN_00b54750(&DAT_01683e98,(uint *)(local_16a4 + 0x18));
              *puVar15 = piVar9;
              hkWorldObject_removeReference(piVar9);
              pvVar4 = local_167c;
            }
            else {
              uVar14 = puStack_1668[1];
              puVar5 = (undefined4 *)FUN_00b54750(&DAT_01683e98,puStack_1698);
              *puVar5 = uVar14;
              FUN_00b51640(local_1460,(int *)auStack_15e8,puVar15,piStack_1664);
            }
          }
          local_167c = *(void **)((int)pvVar4 + 0x10);
          while (local_167c == (void *)0x0) {
            piVar9 = (int *)(iStack_1678 + 4);
            iStack_1678 = iStack_1678 + 4;
            local_167c = (void *)*piVar9;
          }
        } while (local_167c != local_15f0);
      }
      if ((PTR_DAT_01569b68 == PTR_DAT_01569b6c) || (DAT_0167ecdb != '\0')) {
        DAT_0167ecdb = '\0';
        pvVar4 = (void *)FUN_00b3d350();
        local_167c = pvVar4;
        piVar9 = (int *)SP_ModelManager();
        (**(code **)(*piVar9 + 0x1c))(0x3fbae24);
        if ((pvVar4 == (void *)0x0) || (*(int **)((int)pvVar4 + 0x24) == (int *)0x0)) {
          iStack_1694 = 0;
        }
        else {
          iStack_1694 = (**(code **)(**(int **)((int)pvVar4 + 0x24) + 0xb0))(&iStack_15f4);
        }
        iStack_1690 = 0;
        if (0 < iStack_1694) {
          do {
            puVar5 = (undefined4 *)&DAT_0168673c;
            puVar15 = DAT_01686744;
            if (DAT_01686744 == (undefined4 *)0x0) {
LAB_00b5ae9b:
              piVar9 = *(int **)(iStack_15f4 + iStack_1690 * 4);
              if (piVar9 == (int *)0x0) {
                uStack_15fc = uStack_15fc & 0xffffff00;
                FUN_00b54ab0(&DAT_01686738,&fStack_160c,&iStack_1690);
              }
              else if (((uint)piVar9[1] >> 0xe & 1) == 0) {
                DAT_0167ece0 = '\x01';
                DAT_0167ecdb = '\x01';
              }
              else {
                iVar3 = piVar9[0x24];
                fStack_168c = *(float *)(iVar3 + 8);
                puStack_1688 = *(undefined4 **)(iVar3 + 0xc);
                fStack_1684 = *(float *)(iVar3 + 0x10);
                local_16a4 = (int *)0x0;
                pfVar11 = (float *)FUN_00b74f40(local_15f8,(uint *)&fStack_168c);
                piVar12 = piVar9;
                if (pfVar11 == (float *)0x0) {
LAB_00b5afc2:
                  local_15f0 = (void *)((uint)local_15f0 & 0xffffff00);
                  FUN_00b54ab0(&DAT_01686738,&fStack_1674,&iStack_1690);
                  if (((((int *)piVar12[0x24] == (int *)0x0) ||
                       (cVar2 = (**(code **)(*(int *)piVar12[0x24] + 0x24))(0x37575e5,&puStack_1668)
                       , cVar2 == '\0')) || (*(short *)((int)puStack_1668 + 0x12) != 1)) ||
                     (pcVar13 = (char *)FUN_0041e920(puStack_1668), *pcVar13 != '\0')) {
                    FUN_0040ce80(&uStack_1558,(undefined2 *)(piVar12 + 2));
                    puStack_1680 = DAT_01569ad0;
                    puStack_1698 = DAT_01569ad4;
                    uStack_16a0 = uStack_16a0 & 0xffffff;
                    FUN_00407190((int *)piVar12[0x24],0x3f6d22a,
                                 (undefined1 *)((int)&uStack_16a0 + 3));
                    local_169c = (int *)0x0;
                    uVar14 = FUN_004af210((int *)piVar12[0x24],0x4ce873a,&local_169c);
                    if (((char)uVar14 == '\0') || (local_169c != (int *)0x4fc5ab9d)) {
                      if (uStack_16a0._3_1_ == '\0') {
                        uStack_159c = DAT_01569b0c;
                        uStack_1598 = DAT_01569b10;
                        uStack_1588 = 0;
                        piStack_15a0 = piVar12;
                        iVar3 = SP_Havok_CreateShape((int)piVar12,(float)piVar12[6],&piStack_15a0);
                        if ((iVar3 != 0) &&
                           (puVar15 = *(undefined4 **)(iVar3 + 0xc), puVar15 != (undefined4 *)0x0))
                        {
                          local_151c = puVar15;
                          piVar9 = FUN_00b4d880();
                          local_169c = piVar9;
                          if ((*(short *)(puVar15 + 1) != 0) &&
                             (*(short *)((int)puVar15 + 6) = *(short *)((int)puVar15 + 6) + -1,
                             *(short *)((int)puVar15 + 6) == 0)) {
                            (**(code **)*puVar15)(1);
                          }
                          FUN_0041cb40(&piStack_15a0,auStack_1544);
                          FUN_0046d660(&fStack_15b0,(float *)&piStack_15a0);
                          fStack_15d0 = fStack_15b0;
                          uStack_15cc = uStack_15ac;
                          uStack_15c8 = uStack_15a8;
                          uStack_15c4 = uStack_15a4;
                          FUN_01087840(piVar9,&fStack_15d0);
                          fStack_15e0 = fStack_1554;
                          uStack_15dc = uStack_1550;
                          uStack_15d8 = uStack_154c;
                          uStack_15d4 = 0;
                          FUN_01087820(piVar9,&fStack_15e0);
                          piVar9[3] = 0;
                          FUN_010825a0(piVar9,0,2,0);
                          FUN_010825a0(piVar9,1,0,0);
                          FUN_010825a0(piVar9,5,0xb,0);
                          FUN_01087520(piVar9,(float *)&DAT_00000007,1,0);
                          addEntity(DAT_0167ecd0,piVar9,1);
                          hkWorldObject_removeReference(piVar9);
                          NodeVector_push_back(&PTR_DAT_01569b68,&local_169c);
                        }
                        goto LAB_00b5b437;
                      }
                    }
                    else {
                      puStack_1698 = (uint *)piVar12[0x1b];
                      puStack_1680 = (undefined4 *)((float)puStack_1698 + _DAT_01569ae4);
                    }
                    FUN_00b7f190(local_167c,&fStack_1640,&fStack_1554);
                    fStack_1624 = 0.0;
                    fStack_1628 = 0.0;
                    fStack_162c = 0.0;
                    fStack_1630 = 0.0;
                    fStack_1650 = 0.0;
                    fStack_164c = 0.0;
                    puStack_1648 = puStack_1680;
                    piStack_1644 = (int *)0x0;
                    pvVar4 = (void *)(**(code **)(*DAT_016e4178 + 0x10))(0x30,0x24);
                    *(undefined2 *)((int)pvVar4 + 4) = 0x30;
                    puVar15 = (undefined4 *)
                              FUN_010c2730(pvVar4,&fStack_1638,&fStack_1658,uStack_16a0);
                    puStack_1668 = puStack_1648;
                    piStack_1664 = piStack_1644;
                    fStack_1660 = fStack_1640;
                    puStack_165c = puStack_163c;
                    uStack_1578 = uStack_155c;
                    uStack_1574 = uStack_1558;
                    fStack_1570 = fStack_1554;
                    uStack_156c = 0;
                    hkRotation_set(&uStack_15a8,(float *)&puStack_1668);
                    pvVar4 = (void *)(**(code **)(*DAT_016e4178 + 0x10))(0x130,0x2e);
                    *(undefined2 *)((int)pvVar4 + 4) = 0x130;
                    piVar9 = FUN_0108c750(pvVar4,(int)puVar15,&piStack_15a0,10);
                    piVar9[3] = (int)piVar12;
                    local_169c = piVar9;
                    FUN_010825a0(piVar9,0,4,0);
                    FUN_01083320(DAT_0167ecd0,piVar9);
                    hkWorldObject_removeReference(piVar9);
                    if ((*(short *)(puVar15 + 1) != 0) &&
                       (*(short *)((int)puVar15 + 6) = *(short *)((int)puVar15 + 6) + -1,
                       *(short *)((int)puVar15 + 6) == 0)) {
                      (**(code **)*puVar15)(1);
                    }
                    FUN_00c072f0(&PTR_DAT_01569c00,&local_169c);
                  }
                }
                else {
                  fStack_168c = *pfVar11;
                  puStack_1688 = (undefined4 *)pfVar11[1];
                  fStack_1684 = pfVar11[2];
                  piVar12 = FUN_00b3d520();
                  iVar3 = (**(code **)(*piVar12 + 0xc))(fStack_168c,fStack_1684,0);
                  FUN_00478db0(&local_16a4,iVar3);
                  piVar12 = local_16a4;
                  if (local_16a4 == (int *)0x0) {
                    auStack_15e8[0] = auStack_15e8[0] & 0xffffff00;
                    FUN_00b54ab0(&DAT_01686738,&fStack_1618,&iStack_1690);
                  }
                  else {
                    if ((((uint)local_16a4[1] >> 0xe & 1) != 0) &&
                       (((uint)local_16a4[1] >> 0x12 & 1) == 0)) {
                      FUN_00537dc0(local_16a4 + 2,(ushort *)(piVar9 + 2));
                      goto LAB_00b5afc2;
                    }
                    DAT_0167ece0 = '\x01';
                    DAT_0167ecdb = '\x01';
                  }
                }
LAB_00b5b437:
                FUN_005765e0((int *)&local_16a4);
              }
            }
            else {
              do {
                if ((int)puVar15[4] < iStack_1690) {
                  puVar10 = (undefined4 *)*puVar15;
                }
                else {
                  puVar10 = (undefined4 *)puVar15[1];
                  puVar5 = puVar15;
                }
                puVar15 = puVar10;
              } while (puVar10 != (undefined4 *)0x0);
              if ((puVar5 == (undefined4 *)&DAT_0168673c) || (iStack_1690 < (int)puVar5[4]))
              goto LAB_00b5ae9b;
            }
            iStack_1690 = iStack_1690 + 1;
          } while (iStack_1690 < iStack_1694);
        }
      }
      iVar3 = *piStack_145c;
      piVar9 = piStack_145c;
      if (iVar3 == 0) {
        piVar9 = piStack_145c + 1;
        iVar3 = piStack_145c[1];
        while (iVar3 == 0) {
          piVar9 = piVar9 + 1;
          iVar3 = *piVar9;
        }
        iVar3 = *piVar9;
      }
      iVar1 = piStack_145c[uStack_1458];
      while (iVar3 != iVar1) {
        piVar12 = *(int **)(iVar3 + 4);
        if (piVar12 != (int *)0x0) {
          hkWorld_removeEntity((void *)piVar12[2],(undefined1 *)((int)&uStack_16a0 + 3),piVar12);
        }
        *(undefined4 *)(iVar3 + 4) = 0;
        iVar3 = *(int *)(iVar3 + 8);
        while (iVar3 == 0) {
          piVar12 = piVar9 + 1;
          piVar9 = piVar9 + 1;
          iVar3 = *piVar12;
        }
      }
      FUN_00a1b6c0(local_1460,(int)piStack_145c,uStack_1458);
      uStack_1454 = 0;
      if ((1 < uStack_1458) && (piStack_145c != piStack_1430)) {
        if ((piStack_143c <= piStack_145c) && (piStack_145c < piStack_1438)) {
          *piStack_145c = iStack_1444;
          return;
        }
        FUN_00f47380((int)piStack_145c);
      }
    }
  }
  return;
#endif

// FUN_00b5b540 @ 0x00b5b540 (SporeApp(V2).c:1174469) [vcall_this]
bool FUN_00b5b540(int *param_1, int *param_2, undefined4 param_3, int param_4)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
  iVar2 = piVar1[2];
  param_2[2] = *piVar1;
  param_2[3] = param_4;
  param_2[4] = iVar2;
  iVar2 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0x532dc8b);
  if (iVar2 != 0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
    uVar3 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    FUN_004cd3c0((undefined4 *)(iVar2 + 0x18),uVar3);
    iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), *(undefined4 *)(iVar2 + 0x18),uVar3);
    return iVar2 != -1;
  }
  return false;
}

// FUN_00b5b5d0 @ 0x00b5b5d0 (SporeApp(V2).c:1174494)
uint FUN_00b5b5d0(void *this, int param_1)
{
  if (param_1 == 0x11416b8) {
    return (int)this - 8;
  }
  if (param_1 == 0x179c807) {
    return -(uint)(this != &DAT_00000008) & (uint)this;
  }
  return 0;
}

// FUN_00b5b610 @ 0x00b5b610 (SporeApp(V2).c:1174508) [ci_lift, frame, reloc_const]
void FUN_00b5b610_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,(int)this + -8,((int)GIMG(0x1569d00)),0x1a80d26);
  FUN_00692900(local_a14,param_1);
  return;
}
#undef local_a14

// FUN_00b5b650 @ 0x00b5b650 (SporeApp(V2).c:1174520) [ci_lift, frame, reloc_const]
void FUN_00b5b650_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,(int)this + -8,((int)GIMG(0x1569d00)),0x1a80d26);
  FUN_00693e10(local_a14,param_1);
  return;
}
#undef local_a14

// FUN_00b5b690 @ 0x00b5b690 (SporeApp(V2).c:1174532) [global_type_by_use]
#undef DAT_01686a18
#define DAT_01686a18 (*(undefined4 *)GIMG(0x1686a18))
void FUN_00b5b690(int param_1)
{
  int *piVar1;
  
  piVar1 = DAT_01686a18;
  if (DAT_01686a18 != DAT_01686a1c) {
    while (*piVar1 != param_1) {
      piVar1 = piVar1 + 1;
      if (piVar1 == DAT_01686a1c) {
        return;
      }
    }
    if (piVar1 != DAT_01686a1c) {
      *piVar1 = DAT_01686a1c[-1];
      DAT_01686a1c = DAT_01686a1c + -1;
    }
  }
  return;
}
#undef DAT_01686a18
#define DAT_01686a18 (*(int * *)GIMG(0x1686a18))

// FUN_00b5b6c0 @ 0x00b5b6c0 (SporeApp(V2).c:1174555)
void FUN_00b5b6c0(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_01444424;
  *param_1 = &PTR_LAB_01461554;
  param_1[2] = &PTR_FUN_01461530;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  return;
}

// FUN_00b5b6f0 @ 0x00b5b6f0 (SporeApp(V2).c:1174570) [global_type_by_use]
#undef DAT_01686a18
#define DAT_01686a18 (*(undefined4 *)GIMG(0x1686a18))
void FUN_00b5b6f0(undefined4 param_1)
{
  undefined4 *puVar1;
  
  if (DAT_01686a1c < DAT_01686a20) {
    puVar1 = DAT_01686a1c + 1;
    if (DAT_01686a1c != (undefined4 *)0x0) {
      *DAT_01686a1c = param_1;
      DAT_01686a1c = puVar1;
      return;
    }
  }
  else {
    FUN_00b96600(&DAT_01686a18,DAT_01686a1c,&param_1);
    puVar1 = DAT_01686a1c;
  }
  DAT_01686a1c = puVar1;
  return;
}
#undef DAT_01686a18
#define DAT_01686a18 (*(int * *)GIMG(0x1686a18))

// FUN_00b5b730 @ 0x00b5b730 (SporeApp(V2).c:1174593) [ci_lift, frame, unknown_ret]
#undef DAT_01686a18
#undef DAT_01686a1c
#define DAT_01686a18 (*(undefined4 *)GIMG(0x1686a18))
#define DAT_01686a1c (*(undefined * *)GIMG(0x1686a1c))
undefined4 FUN_00b5b730_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  void *pvVar1;
  void *pvVar2;
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
  
  pvVar2 = DAT_01686a1c;
  pvVar1 = DAT_01686a18;
  memcpy(DAT_01686a18,DAT_01686a1c,0);
  DAT_01686a1c = (void *)((int)DAT_01686a1c + ((int)pvVar2 - (int)pvVar1 >> 2) * -4);
  if ((int)DAT_01686a1c - (int)DAT_01686a18 >> 2 != 0) {
    FUN_00b98ea0(&DAT_01686a18,0);
  }
  FUN_00b93c60(&local_14,(int)DAT_01686a1c - (int)DAT_01686a18 >> 2);
  pvVar2 = DAT_01686a1c;
  pvVar1 = DAT_01686a18;
  local_10 = memcpy(local_14,DAT_01686a18,(int)DAT_01686a1c - (int)DAT_01686a18);
  local_10 = (void *)((int)local_10 + ((int)pvVar2 - (int)pvVar1 >> 2) * 4);
  FUN_00ebf480(&DAT_01686a18,(int *)&local_14);
  if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
    FUN_00f47380((int)local_14);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef local_10
#undef DAT_01686a18
#undef DAT_01686a1c
#define DAT_01686a18 (*(int * *)GIMG(0x1686a18))
#define DAT_01686a1c (*(int * *)GIMG(0x1686a1c))

// FUN_00b5b800 @ 0x00b5b800 (SporeApp(V2).c:1174622)
undefined4 FUN_00b5b800(void)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b3d320();
  if (iVar1 != 0) {
    uVar2 = FUN_00a42730(iVar1);
    return uVar2;
  }
  return 0xffffffff;
}

// FUN_00b5b820 @ 0x00b5b820 (SporeApp(V2).c:1174638)
undefined4 FUN_00b5b820(void)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b3d320();
  if (iVar1 != 0) {
    uVar2 = FUN_00ff35d0(iVar1);
    return uVar2;
  }
  return 0xffffffff;
}

// FUN_00b5b840 @ 0x00b5b840 (SporeApp(V2).c:1174654) [vcall_this]
undefined4 FUN_00b5b840(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x1c))((void *)(this));
  if (param_1 == iVar1) {
    iVar1 = (**(code **)(*(int *)this + 0x20))((void *)(this));
    if ((param_1 == iVar1) && (*(int *)((int)this + 0x14) == -1)) {
      return 1;
    }
  }
  return 0;
}

// FUN_00b5b900 @ 0x00b5b900 (SporeApp(V2).c:1174671) [vcall_this]
void FUN_00b5b900(void *this, undefined4 param_1, int param_2)
{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x20))((void *)(this));
  if (iVar1 != param_2) {
    (**(code **)(*(int *)this + 0x44))((void *)(this), param_2);
    (**(code **)(*(int *)this + 0x4c))((void *)(this));
  }
  return;
}

// FUN_00b5b930 @ 0x00b5b930 (SporeApp(V2).c:1174686) [vcall_this]
void FUN_00b5b930(void *this, undefined4 param_1, int param_2)
{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x1c))((void *)(this));
  if (iVar1 != param_2) {
    (**(code **)(*(int *)this + 0x40))((void *)(this), param_2);
    (**(code **)(*(int *)this + 0x48))((void *)(this));
  }
  return;
}

// FUN_00b5b960 @ 0x00b5b960 (SporeApp(V2).c:1174701)
void FUN_00b5b960(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01461578;
  param_1[1] = &PTR_LAB_01461570;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xffffffff;
  param_1[6] = 0;
  return;
}

// FUN_00b5b9a0 @ 0x00b5b9a0 (SporeApp(V2).c:1174717)
void FUN_00b5b9a0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01461578;
  param_1[1] = &PTR_FUN_013ef094;
  return;
}

// FUN_00b5ba30 @ 0x00b5ba30 (SporeApp(V2).c:1174729)
#undef DAT_015e4ef0
#undef _DAT_01686a30
#undef _DAT_01686a34
#undef _DAT_01686a38
#undef _DAT_01686a3c
#undef _DAT_01686a40
#undef _DAT_01686a44
#undef _DAT_01686a48
#undef _DAT_01686a4c
#undef _DAT_01686a50
#undef _DAT_01686a54
#undef _DAT_01686a58
#undef _DAT_01686a5c
#undef _DAT_01686a60
#undef _DAT_01686a64
#undef _DAT_01686a68
#undef _DAT_01686a6c
#undef _DAT_01686a70
#undef _DAT_01686a74
#undef _DAT_01686a78
#undef _DAT_01686a7c
#undef _DAT_01686a80
#undef _DAT_01686a84
#undef _DAT_01686a88
#undef _DAT_01686a8c
#undef _DAT_01686a90
#undef _DAT_01686a94
#undef _DAT_01686a98
#undef _DAT_01686a9c
#undef _DAT_01686aa0
#undef _DAT_01686aa4
#undef _DAT_01686aa8
#undef _DAT_01686aac
#undef _DAT_01686ab0
#undef _DAT_01686ab4
#undef _DAT_01686ab8
#undef _DAT_01686abc
#undef _DAT_01686ac0
#undef _DAT_01686ac4
#undef _DAT_01686ac8
#undef _DAT_01686acc
#undef _DAT_01686ad0
#undef _DAT_01686ad4
#undef _DAT_01686ad8
#undef _DAT_01686adc
#undef _DAT_01686ae0
#undef _DAT_01686ae4
#undef _DAT_01686ae8
#undef _DAT_01686aec
#undef _DAT_016870e4
#undef _DAT_016870ec
#undef _DAT_016870f0
#undef _DAT_016870f4
#undef _DAT_016870f8
#define DAT_015e4ef0 (*(int *)GIMG(0x15e4ef0))
#define _DAT_01686a30 (*(undefined4 *)GIMG(0x1686a30))
#define _DAT_01686a34 (*(undefined4 *)GIMG(0x1686a34))
#define _DAT_01686a38 (*(undefined4 *)GIMG(0x1686a38))
#define _DAT_01686a3c (*(undefined4 *)GIMG(0x1686a3c))
#define _DAT_01686a40 (*(undefined4 *)GIMG(0x1686a40))
#define _DAT_01686a44 (*(undefined4 *)GIMG(0x1686a44))
#define _DAT_01686a48 (*(undefined4 *)GIMG(0x1686a48))
#define _DAT_01686a4c (*(undefined4 *)GIMG(0x1686a4c))
#define _DAT_01686a50 (*(undefined4 *)GIMG(0x1686a50))
#define _DAT_01686a54 (*(undefined4 *)GIMG(0x1686a54))
#define _DAT_01686a58 (*(undefined4 *)GIMG(0x1686a58))
#define _DAT_01686a5c (*(undefined4 *)GIMG(0x1686a5c))
#define _DAT_01686a60 (*(undefined4 *)GIMG(0x1686a60))
#define _DAT_01686a64 (*(undefined4 *)GIMG(0x1686a64))
#define _DAT_01686a68 (*(undefined4 *)GIMG(0x1686a68))
#define _DAT_01686a6c (*(undefined4 *)GIMG(0x1686a6c))
#define _DAT_01686a70 (*(undefined4 *)GIMG(0x1686a70))
#define _DAT_01686a74 (*(undefined4 *)GIMG(0x1686a74))
#define _DAT_01686a78 (*(undefined4 *)GIMG(0x1686a78))
#define _DAT_01686a7c (*(undefined4 *)GIMG(0x1686a7c))
#define _DAT_01686a80 (*(undefined4 *)GIMG(0x1686a80))
#define _DAT_01686a84 (*(undefined4 *)GIMG(0x1686a84))
#define _DAT_01686a88 (*(undefined4 *)GIMG(0x1686a88))
#define _DAT_01686a8c (*(undefined4 *)GIMG(0x1686a8c))
#define _DAT_01686a90 (*(undefined4 *)GIMG(0x1686a90))
#define _DAT_01686a94 (*(undefined4 *)GIMG(0x1686a94))
#define _DAT_01686a98 (*(undefined4 *)GIMG(0x1686a98))
#define _DAT_01686a9c (*(undefined4 *)GIMG(0x1686a9c))
#define _DAT_01686aa0 (*(undefined4 *)GIMG(0x1686aa0))
#define _DAT_01686aa4 (*(undefined4 *)GIMG(0x1686aa4))
#define _DAT_01686aa8 (*(undefined4 *)GIMG(0x1686aa8))
#define _DAT_01686aac (*(undefined4 *)GIMG(0x1686aac))
#define _DAT_01686ab0 (*(undefined4 *)GIMG(0x1686ab0))
#define _DAT_01686ab4 (*(undefined4 *)GIMG(0x1686ab4))
#define _DAT_01686ab8 (*(undefined4 *)GIMG(0x1686ab8))
#define _DAT_01686abc (*(undefined4 *)GIMG(0x1686abc))
#define _DAT_01686ac0 (*(undefined4 *)GIMG(0x1686ac0))
#define _DAT_01686ac4 (*(undefined4 *)GIMG(0x1686ac4))
#define _DAT_01686ac8 (*(undefined4 *)GIMG(0x1686ac8))
#define _DAT_01686acc (*(undefined4 *)GIMG(0x1686acc))
#define _DAT_01686ad0 (*(undefined4 *)GIMG(0x1686ad0))
#define _DAT_01686ad4 (*(undefined4 *)GIMG(0x1686ad4))
#define _DAT_01686ad8 (*(undefined4 *)GIMG(0x1686ad8))
#define _DAT_01686adc (*(undefined4 *)GIMG(0x1686adc))
#define _DAT_01686ae0 (*(undefined4 *)GIMG(0x1686ae0))
#define _DAT_01686ae4 (*(undefined4 *)GIMG(0x1686ae4))
#define _DAT_01686ae8 (*(undefined4 *)GIMG(0x1686ae8))
#define _DAT_01686aec (*(undefined4 *)GIMG(0x1686aec))
#define _DAT_016870e4 (*(undefined4 *)GIMG(0x16870e4))
#define _DAT_016870ec (*(undefined4 *)GIMG(0x16870ec))
#define _DAT_016870f0 (*(undefined4 *)GIMG(0x16870f0))
#define _DAT_016870f4 (*(undefined4 *)GIMG(0x16870f4))
#define _DAT_016870f8 (*(undefined4 *)GIMG(0x16870f8))
void FUN_00b5ba30(int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  
  if (param_1 != '\0') {
    _DAT_016870e4 = 0;
    DAT_016870e8 = 0;
    _DAT_016870ec = 0;
    iVar1 = FUN_01021080();
    if (iVar1 == 0) {
      iVar1 = FUN_00b3d350();
      puVar2 = (undefined4 *)FUN_00b7e380(iVar1);
      _DAT_016870e4 = *puVar2;
      DAT_016870e8 = puVar2[1];
      _DAT_016870ec = puVar2[2];
    }
    _DAT_016870f0 = 0;
    _DAT_016870f4 = 0;
    _DAT_016870f8 = 0;
    pvVar3 = (void *)FUN_00401090();
    iVar1 = FUN_004df420(pvVar3);
    if (iVar1 != 0) {
      _DAT_016870f0 = *(undefined4 *)(iVar1 + 0x504);
      _DAT_016870f4 = *(undefined4 *)(iVar1 + 0x508);
      _DAT_016870f8 = *(undefined4 *)(iVar1 + 0x50c);
    }
  }
  puVar2 = FUN_00b3d220();
  _DAT_01686aec = puVar2[0x11];
  if (puVar2[1] == 0) {
    _DAT_01686ae8 = 0;
  }
  else {
    _DAT_01686ae8 = puVar2[1] + 8;
  }
  if (puVar2[0xe] == 0) {
    _DAT_01686ae4 = 0;
  }
  else {
    _DAT_01686ae4 = puVar2[0xe] + 4;
  }
  _DAT_01686ae0 = puVar2[0x1e];
  if (puVar2[0x1d] == 0) {
    _DAT_01686adc = 0;
  }
  else {
    _DAT_01686adc = puVar2[0x1d] + 4;
  }
  if (puVar2[0x15] == 0) {
    _DAT_01686ad8 = 0;
  }
  else {
    _DAT_01686ad8 = puVar2[0x15] + 4;
  }
  _DAT_01686ad4 = puVar2[0x1b];
  if (puVar2[4] == 0) {
    _DAT_01686ad0 = 0;
  }
  else {
    _DAT_01686ad0 = puVar2[4] + 0xc;
  }
  if (puVar2[5] == 0) {
    _DAT_01686acc = 0;
  }
  else {
    _DAT_01686acc = puVar2[5] + 4;
  }
  if (puVar2[6] == 0) {
    _DAT_01686ac8 = 0;
  }
  else {
    _DAT_01686ac8 = puVar2[6] + 4;
  }
  if (puVar2[8] == 0) {
    _DAT_01686ac4 = 0;
  }
  else {
    _DAT_01686ac4 = puVar2[8] + 4;
  }
  _DAT_01686ac0 = puVar2[7];
  _DAT_01686abc = puVar2[9];
  if (puVar2[10] == 0) {
    _DAT_01686ab8 = 0;
  }
  else {
    _DAT_01686ab8 = puVar2[10] + 4;
  }
  _DAT_01686ab4 = puVar2[0xb];
  _DAT_01686ab0 = puVar2[0xc];
  if (puVar2[0xd] == 0) {
    _DAT_01686aac = 0;
  }
  else {
    _DAT_01686aac = puVar2[0xd] + 4;
  }
  _DAT_01686aa8 = puVar2[0x12];
  if (puVar2[0x13] == 0) {
    _DAT_01686aa4 = 0;
  }
  else {
    _DAT_01686aa4 = puVar2[0x13] + 4;
  }
  _DAT_01686aa0 = puVar2[0x1c];
  if (puVar2[0x14] == 0) {
    _DAT_01686a9c = 0;
  }
  else {
    _DAT_01686a9c = puVar2[0x14] + 4;
  }
  _DAT_01686a98 = puVar2[0x16];
  _DAT_01686a94 = puVar2[0x20];
  _DAT_01686a90 = puVar2[0x21];
  _DAT_01686a8c = puVar2[0x17];
  _DAT_01686a88 = puVar2[0x18];
  if (puVar2[0x19] == 0) {
    _DAT_01686a84 = 0;
  }
  else {
    _DAT_01686a84 = puVar2[0x19] + 4;
  }
  if (puVar2[0x27] == 0) {
    _DAT_01686a80 = 0;
  }
  else {
    _DAT_01686a80 = puVar2[0x27] + 4;
  }
  if (puVar2[0x1a] == 0) {
    _DAT_01686a7c = 0;
  }
  else {
    _DAT_01686a7c = puVar2[0x1a] + 8;
  }
  _DAT_01686a78 = puVar2[0x1f];
  if (puVar2[0x23] == 0) {
    _DAT_01686a74 = 0;
  }
  else {
    _DAT_01686a74 = puVar2[0x23] + 4;
  }
  if (puVar2[0xf] == 0) {
    _DAT_01686a70 = 0;
  }
  else {
    _DAT_01686a70 = puVar2[0xf] + 4;
  }
  _DAT_01686a6c = puVar2[0x10];
  if (puVar2[0x24] == 0) {
    _DAT_01686a68 = 0;
  }
  else {
    _DAT_01686a68 = puVar2[0x24] + 4;
  }
  _DAT_01686a64 = puVar2[0x22];
  _DAT_01686a60 = puVar2[0x25];
  _DAT_01686a5c = puVar2[0x26];
  _DAT_01686a58 = puVar2[0x29];
  _DAT_01686a54 = puVar2[0x28];
  _DAT_01686a50 = puVar2[0x2a];
  _DAT_01686a4c = puVar2[0x2b];
  _DAT_01686a48 = FUN_00d1bf00();
  if (_DAT_01686a48 == 0) {
    _DAT_01686a48 = 0;
  }
  else {
    _DAT_01686a48 = _DAT_01686a48 + 8;
  }
  _DAT_01686a44 = FUN_00d38840();
  if (_DAT_01686a44 == 0) {
    _DAT_01686a44 = 0;
  }
  else {
    _DAT_01686a44 = _DAT_01686a44 + 8;
  }
  _DAT_01686a40 = FUN_00cd40b0();
  if (_DAT_01686a40 == 0) {
    _DAT_01686a40 = 0;
  }
  else {
    _DAT_01686a40 = _DAT_01686a40 + 0xc;
  }
  _DAT_01686a3c = FUN_00cf74c0();
  if (_DAT_01686a3c == 0) {
    _DAT_01686a3c = 0;
  }
  else {
    _DAT_01686a3c = _DAT_01686a3c + 4;
  }
  _DAT_01686a38 = FUN_00fd9c60();
  if (_DAT_01686a38 == 0) {
    _DAT_01686a38 = 0;
  }
  else {
    _DAT_01686a38 = _DAT_01686a38 + 8;
  }
  _DAT_01686a34 = FUN_0067de90();
  _DAT_01686a30 = DAT_015e4ef0;
  return;
}
#undef DAT_015e4ef0
#undef _DAT_01686a30
#undef _DAT_01686a34
#undef _DAT_01686a38
#undef _DAT_01686a3c
#undef _DAT_01686a40
#undef _DAT_01686a44
#undef _DAT_01686a48
#undef _DAT_01686a4c
#undef _DAT_01686a50
#undef _DAT_01686a54
#undef _DAT_01686a58
#undef _DAT_01686a5c
#undef _DAT_01686a60
#undef _DAT_01686a64
#undef _DAT_01686a68
#undef _DAT_01686a6c
#undef _DAT_01686a70
#undef _DAT_01686a74
#undef _DAT_01686a78
#undef _DAT_01686a7c
#undef _DAT_01686a80
#undef _DAT_01686a84
#undef _DAT_01686a88
#undef _DAT_01686a8c
#undef _DAT_01686a90
#undef _DAT_01686a94
#undef _DAT_01686a98
#undef _DAT_01686a9c
#undef _DAT_01686aa0
#undef _DAT_01686aa4
#undef _DAT_01686aa8
#undef _DAT_01686aac
#undef _DAT_01686ab0
#undef _DAT_01686ab4
#undef _DAT_01686ab8
#undef _DAT_01686abc
#undef _DAT_01686ac0
#undef _DAT_01686ac4
#undef _DAT_01686ac8
#undef _DAT_01686acc
#undef _DAT_01686ad0
#undef _DAT_01686ad4
#undef _DAT_01686ad8
#undef _DAT_01686adc
#undef _DAT_01686ae0
#undef _DAT_01686ae4
#undef _DAT_01686ae8
#undef _DAT_01686aec
#undef _DAT_016870e4
#undef _DAT_016870ec
#undef _DAT_016870f0
#undef _DAT_016870f4
#undef _DAT_016870f8
#define DAT_015e4ef0 (*(undefined4 *)GIMG(0x15e4ef0))

// FUN_00b5bf30 @ 0x00b5bf30 (SporeApp(V2).c:1174933) [vcall_this]
undefined4 FUN_00b5bf30(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)SP_MessageServer();
  *(int **)(param_1 + 0x48) = piVar1;
  *(int *)(param_1 + 0x4c) = param_1;
  *(undefined **)(param_1 + 0x50) = &DAT_01461804;
  *(undefined4 *)(param_1 + 0x54) = 1;
  *(undefined4 *)(param_1 + 0x58) = 0;
  if ((piVar1 != (int *)0x0) && (param_1 != 0)) {
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1,0xf52feda1);
  }
  uVar2 = FUN_00ec40b0();
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00b5bf80 @ 0x00b5bf80 (SporeApp(V2).c:1174954) [code_label, vcall_this]
undefined4 FUN_00b5bf80(int param_1)
{
  extern uint LAB_00b13b20();
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  
  piVar1 = (int *)SP_MessageServer();
  uVar3 = 0;
  *(int **)(param_1 + 0x34) = piVar1;
  *(int *)(param_1 + 0x38) = param_1;
  *(undefined4 **)(param_1 + 0x3c) = &DAT_01461808;
  *(undefined4 *)(param_1 + 0x40) = 0xc;
  *(undefined4 *)(param_1 + 0x44) = 0;
  if ((piVar1 != (int *)0x0) && (param_1 != 0)) {
    do {
      (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1,*(undefined4 *)((int)&DAT_01461808 + uVar3));
      uVar3 = uVar3 + 4;
    } while (uVar3 < 0x30);
  }
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), 0xebb802,&LAB_00b13b20);
  FUN_00b6a530();
  FUN_00c103f0();
  uVar2 = FUN_00d1f2a0();
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00b5c980 @ 0x00b5c980 (SporeApp(V2).c:1174985)
undefined1 FUN_00b5c980(int param_1)
{
  return *(undefined1 *)(param_1 + 0xe);
}

// SP_cGonzagoSystem_AsInterface @ 0x00b5c9d0 (SporeApp(V2).c:1174993)
undefined * SP_cGonzagoSystem_AsInterface(undefined *param_1)
{
  bool bVar1;
  
  if (&DAT_01654c10 < param_1) {
    if (param_1 == (undefined *)0x2ccd1d2) {
      return (undefined *)0x2ccd1d2;
    }
    if (param_1 == (undefined *)0x8916f92d) {
      return &DAT_01654c11;
    }
    bVar1 = param_1 == (undefined *)0xfffffffe;
  }
  else {
    if (param_1 == &DAT_01654c10) {
      return param_1;
    }
    if (param_1 < &DAT_01654c07) {
      if ((undefined *)GIMG(0x1654c03) < param_1) {
        return param_1;
      }
      if (param_1 == &DAT_00dbdba1) {
        return &DAT_00dbdba1;
      }
      if (param_1 <= &DAT_01654bff) {
        return (undefined *)0xffffffff;
      }
      if (param_1 <= &DAT_01654c02) {
        return param_1;
      }
      return (undefined *)0xffffffff;
    }
    bVar1 = param_1 == &DAT_01654c08;
  }
  if (bVar1) {
    return param_1;
  }
  return (undefined *)0xffffffff;
}

// FUN_00b5ca60 @ 0x00b5ca60 (SporeApp(V2).c:1175036)
bool FUN_00b5ca60(int param_1)
{
  return 0 < *(int *)(param_1 + 0x30);
}

// FUN_00b5ca70 @ 0x00b5ca70 (SporeApp(V2).c:1175044) [code_label]
#undef DAT_015e4ef0
#define DAT_015e4ef0 (*(int *)GIMG(0x15e4ef0))
uint FUN_00b5ca70(void)
{
  undefined *puVar1;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == (undefined *)0xffffffff) {
    return 0xffffff00;
  }
LAB_00b5ca90: ;
  do {
    switch((int)(puVar1)) {
    case 0x1654c00: ;
    case 0x1654c01: ;
    case 0x1654c02: ;
    case 0x1654c04: ;
    case 0x1654c05: ;
switchD_00b5caa2_caseD_1654c00: ;
      return CONCAT31((int3)((uint)puVar1 >> 8),1);
    case 0x1654c10: ;
      if (*(int *)(DAT_016c7aa4 + 0xd0) == 2) goto switchD_00b5caa2_caseD_1654c00;
    }
    if (puVar1 != &DAT_00dbdba1) {
      if ((puVar1 != &DAT_01654c10) || (*(int *)(DAT_016c7aa4 + 0xd0) != 2)) return (uint)puVar1 & 0xffffff00;
      puVar1 = &DAT_01654c05;
      goto LAB_00b5ca90;
    }
    puVar1 = (undefined *)FUN_00574570(DAT_015e4ef0);
    if (puVar1 == (undefined *)0xffffffff) {
      return (uint)puVar1 & 0xffffff00;
    }
  } while( true );
}
#undef DAT_015e4ef0
#define DAT_015e4ef0 (*(undefined4 *)GIMG(0x15e4ef0))

// FUN_00b5cb20 @ 0x00b5cb20 (SporeApp(V2).c:1175081) [code_label]
uint FUN_00b5cb20(int *param_1)
{
  undefined *puVar1;
  
  puVar1 = (undefined *)FUN_00dd18d0(param_1);
  if ((char)puVar1 == '\0') {
    return (uint)puVar1 & 0xffffff00;
  }
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_00dbdba1) {
    puVar1 = (undefined *)FUN_00b5ca70();
    if ((char)puVar1 != '\0') return (uint)puVar1 & 0xffffff00;
  }
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}

// FUN_00b5cc20 @ 0x00b5cc20 (SporeApp(V2).c:1175101) [vcall_this]
undefined4 FUN_00b5cc20(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x11966ed);
    return uVar1;
  }
  return 0;
}

// FUN_00b5cc50 @ 0x00b5cc50 (SporeApp(V2).c:1175115)
undefined4 * FUN_00b5cc50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01461848;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01461844;
  FUN_00b5b9a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b5cc80 @ 0x00b5cc80 (SporeApp(V2).c:1175129)
void FUN_00b5cc80(void)
{
  void *this;
  
  this = (void *)FUN_00b3d380();
  sys_gui();
  FUN_00b32190(this,0x600c4ae,3);
  FUN_00b32190(this,0x4bf38a5,1);
  FUN_00b32190(this,0x64beb65,1);
  FUN_00b32190(this,0x4bf38a6,1);
  FUN_00b32190(this,0x4d02e35,3);
  FUN_00b32190(this,0x7e9e4b7,1);
  FUN_00b323f0(this);
  return;
}

// FUN_00b5cd10 @ 0x00b5cd10 (SporeApp(V2).c:1175148)
undefined4 * FUN_00b5cd10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_014623ac;
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b5cd60 @ 0x00b5cd60 (SporeApp(V2).c:1175161)
undefined4 * FUN_00b5cd60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_014623c4;
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b5cd90 @ 0x00b5cd90 (SporeApp(V2).c:1175174) [vcall_this]
void FUN_00b5cd90(void *this, undefined4 param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  uVar2 = *(int *)((int)this + 0x60) - *(int *)((int)this + 0x5c) >> 2;
  if (uVar2 != 0) {
    do {
      (**(code **)(**(int **)(*(int *)((int)this + 0x5c) + uVar1 * 4) + 0x30))((void *)(*(int *)(*(int *)((int)this + 0x5c) + uVar1 * 4)), param_1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < uVar2);
  }
  return;
}

// FUN_00b5cde0 @ 0x00b5cde0 (SporeApp(V2).c:1175193) [vcall_this]
bool FUN_00b5cde0(undefined4 param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x34))((void *)(piVar1), param_1);
  puVar2 = FUN_00b3d220();
  if (puVar2 == (undefined4 *)0x0) {
    return false;
  }
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  if (piVar1 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x11966ed);
    puVar2[3] = iVar3;
    return iVar3 != 0;
  }
  puVar2[3] = 0;
  return false;
}

// FUN_00b5ce70 @ 0x00b5ce70 (SporeApp(V2).c:1175221) [code_label, frame]
void FUN_00b5ce70(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00b5cedb();
  extern uint LAB_00b5ceff();
  float fVar1;
  undefined *puVar2;
  void *pvVar3;
  int iVar4;
  longlong lVar5;
  uint uVar6;
  char cVar7;
#define local_18 GHIDRA_FARR(DWORD, [5], 0x18)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(char *)((int)this + 0xd) == '\0') {
    return;
  }
  if (*(void **)((int)this + 0x1c) != (void *)0x0) {
    fVar1 = (float)param_1;
    if (param_1 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    FUN_00ea53b0(*(void **)((int)this + 0x1c),fVar1 * 0.001);
  }
  puVar2 = (undefined *)FUN_00b5b800();
  if ((int)puVar2 < 0x1654c03) {
    if (0x1654bff < (int)puVar2) goto LAB_00b5cedb;
    if (puVar2 != &DAT_00dbdba1) goto LAB_00b5ceff;
    uVar6 = 0xbaebb1d6;
  }
  else {
    if (&DAT_00000001 < puVar2 + -0x1654c04) goto LAB_00b5ceff;
LAB_00b5cedb: ;
    uVar6 = 0x54cf0c2c;
    iVar4 = param_1;
    pvVar3 = (void *)FUN_00675250();
    FUN_00676e90(pvVar3,uVar6,iVar4);
    uVar6 = 0x257c7f6;
  }
  pvVar3 = (void *)FUN_00675250();
  FUN_00676e90(pvVar3,uVar6,param_1);
LAB_00b5ceff: ;
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 != &DAT_01654c00) {
    FUN_0093a560(local_18,0,'\0');
    FUN_00435480(local_18);
    cVar7 = '\0';
    pvVar3 = (void *)FUN_00b3d3e0();
    FUN_00dd8d80(pvVar3,cVar7);
    iVar4 = FUN_01021080();
    if (iVar4 == 0) {
      iVar4 = 2;
      pvVar3 = (void *)FUN_00b3d290();
      CAStar_run(pvVar3,iVar4);
    }
    if ((DAT_01686af2 != '\0') || (DAT_01686af3 != '\0')) {
      FUN_00b3d350();
      pfnAPC_010829f0();
    }
    if ((DAT_0156b5d0 != '\0') || (DAT_0156b5d0 = '\x01', DAT_01569d48 == '\0')) {
      DAT_0156b5d0 = DAT_01569d48;
    }
    if (DAT_01686af4 != '\0') {
      FUN_00b3d290();
      sys_gui();
    }
    lVar5 = FUN_0093a3a0(local_18);
    fVar1 = (float)lVar5 * local_4 * 0.001;
    *(float *)((int)this + 0x10) = fVar1;
    *(float *)((int)this + 0x14) = fVar1 * 0.1 + *(float *)((int)this + 0x14) * 0.9;
  }
  return;
}
#undef local_18
#undef local_4

// FUN_00b5d1b0 @ 0x00b5d1b0 (SporeApp(V2).c:1175296)
undefined4 * FUN_00b5d1b0(void *this, int param_1)
{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 8) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"Simulator",0);
    }
    else {
      *(undefined4 *)((int)this + 0x1c) = *_Dst;
    }
  }
  else {
    _Dst = *(undefined4 **)((int)this + 0x30);
  }
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  return _Dst;
}

// FUN_00b5d220 @ 0x00b5d220 (SporeApp(V2).c:1175320)
void FUN_00b5d220(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = FUN_00b5d1b0(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar1[2];
        puVar1[2] = puVar4[uVar2 % param_1];
        puVar4[uVar2 % param_1] = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar3 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar3 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar3) &&
       (puVar3 < *(undefined4 **)((int)this + 0x28))) {
      *puVar3 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar3;
      *(undefined4 **)((int)this + 4) = puVar4;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    FUN_00f47380((int)puVar3);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00b5d3b0 @ 0x00b5d3b0 (SporeApp(V2).c:1175363) [vcall_this]
undefined4 * FUN_00b5d3b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0xc))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_FUN_013eb394;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b5d3f0 @ 0x00b5d3f0 (SporeApp(V2).c:1175379) [vcall_this]
void FUN_00b5d3f0(int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(4,&DAT_013ebc58,0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_LAB_01462648;
  }
  (**(code **)(*param_1 + 0x20))((void *)(param_1), puVar1,&DAT_01654c08,"LoadGame");
  return;
}

// FUN_00b5d430 @ 0x00b5d430 (SporeApp(V2).c:1175397) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00b5d430_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffd0;
  undefined4 stack0xffffffd8;
  bool bVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  void *this;
  undefined4 *puVar6;
  undefined4 *puVar7;
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define auStack_1c GHIDRA_FARR(undefined1, [28], 0x1c)
  
  puVar6 = *(undefined4 **)(param_1 + 0x20);
  *(undefined1 *)(param_1 + 0x2c) = 1;
  bVar1 = false;
  do {
    if (puVar6 == (undefined4 *)(param_1 + 0x20)) break;
    uStack_34 = 0xb5d458;
    cVar2 = (**(code **)(*(int *)puVar6[2] + 0x10))();
    if (cVar2 != '\0') {
      bVar1 = true;
    }
    puVar6 = (undefined4 *)*puVar6;
  } while (!bVar1);
  *(undefined1 *)(param_1 + 0x2c) = 0;
  uStack_34 = 0xb5d472;
  uVar3 = FUN_008d2fb0(0x3e9);
  if ((char)uVar3 == '\0') {
    piVar4 = (int *)FUN_00b3d240();
    uStack_34 = DAT_01686b04;
    (**(code **)(*piVar4 + 0x38))((void *)(piVar4), auStack_1c,0,DAT_01686b00);
    iVar5 = FUN_00b30d70();
    (**(code **)(*(int *)(iVar5 + 0x34) + 0x38))((void *)(iVar5 + 0x34), &stack0xffffffd0);
    iVar5 = FUN_00b30d70();
    iVar5 = *(int *)(iVar5 + 0x34);
    puVar6 = &uStack_34;
    puVar7 = (undefined4 *)&stack0xffffffd8;
    this = (void *)FUN_00b3d350();
    puVar6 = FUN_00b7f190(this,puVar7,puVar6);
    (**(code **)(iVar5 + 0x3c))(puVar6);
  }
  return;
}
#undef uStack_34
#undef auStack_1c

// FUN_00b5d540 @ 0x00b5d540 (SporeApp(V2).c:1175445) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_00b5d540_ghidra(int param_1)
{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint3 uVar7;
  undefined4 unaff_EBX;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  
  uVar9 = *(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x5c) >> 2;
  uVar8 = 0;
  bVar1 = true;
  if (uVar9 != 0) {
    do {
      iVar5 = **(int **)(*(int *)(param_1 + 0x5c) + uVar8 * 4);
      iVar4 = FUN_00b3d320();
      cVar3 = (**(code **)(iVar5 + 0x24))(*(undefined4 *)(iVar4 + 0x20));
      if ((cVar3 == '\0') || (bVar2 = !bVar1, bVar1 = true, bVar2)) {
        bVar1 = false;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar9);
  }
  iVar5 = FUN_00d38840();
  if (iVar5 == 0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)(iVar5 + 8);
  }
  iVar5 = *piVar10;
  iVar4 = FUN_00b3d320();
  cVar3 = (**(code **)(iVar5 + 0x24))(*(undefined4 *)(iVar4 + 0x20));
  if ((cVar3 == '\0') || ((char)((uint)unaff_EBX >> 0x18) == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  iVar5 = FUN_00cd40b0();
  if (iVar5 == 0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)(iVar5 + 0xc);
  }
  iVar5 = *piVar10;
  iVar4 = FUN_00b3d320();
  cVar3 = (**(code **)(iVar5 + 0x24))(*(undefined4 *)(iVar4 + 0x20));
  if ((cVar3 == '\0') || (!bVar1)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  iVar5 = FUN_00cf74c0();
  if (iVar5 == 0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)(iVar5 + 4);
  }
  iVar5 = *piVar10;
  iVar4 = FUN_00b3d320();
  cVar3 = (**(code **)(iVar5 + 0x24))(*(undefined4 *)(iVar4 + 0x20));
  if ((cVar3 == '\0') || (!bVar1)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  iVar5 = FUN_00fd9c60();
  if (iVar5 == 0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)(iVar5 + 8);
  }
  iVar5 = *piVar10;
  iVar4 = FUN_00b3d320();
  cVar3 = (**(code **)(iVar5 + 0x24))(*(undefined4 *)(iVar4 + 0x20));
  if ((cVar3 == '\0') || (!bVar1)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  iVar5 = FUN_00d1bf00();
  if (iVar5 == 0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)(iVar5 + 8);
  }
  iVar5 = *piVar10;
  iVar4 = FUN_00b3d320();
  uVar6 = (**(code **)(iVar5 + 0x24))(*(undefined4 *)(iVar4 + 0x20));
  uVar7 = (uint3)((uint)uVar6 >> 8);
  if (((char)uVar6 != '\0') && (bVar1)) {
    return CONCAT31(uVar7,1);
  }
  return (uint)uVar7 << 8;
}

// FUN_00b5d6b0 @ 0x00b5d6b0 (SporeApp(V2).c:1175557) [ci_lift, regvars]
void * FUN_00b5d6b0_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0xc0,0xc,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0xc0;
  *(undefined4 *)((int)this + 0x2c) = 0xc;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = FUN_00b5d1b0(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00b5d7c0 @ 0x00b5d7c0 (SporeApp(V2).c:1175592) [ci_lift, vcall_unknown_this]
void FUN_00b5d7c0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_01462810;
  param_1[1] = &PTR_LAB_01462808;
  FUN_00ae6970(param_1 + 0x17);
  piVar1 = (int *)param_1[0x12];
  if (piVar1 != (int *)0x0) {
    param_1[0x12] = 0;
    FUN_00571db0(piVar1,param_1[0x13],param_1[0x14],param_1[0x15],param_1[0x16]);
  }
  piVar1 = (int *)param_1[0xd];
  if (piVar1 != (int *)0x0) {
    param_1[0xd] = 0;
    FUN_00571db0(piVar1,param_1[0xe],param_1[0xf],param_1[0x10],param_1[0x11]);
  }
  FUN_0060c4a0(param_1 + 8);
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 0xc))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 8))();
  }
  *param_1 = &PTR_FUN_013eb394;
  param_1[1] = &PTR_FUN_013ef094;
  return;
}

// FUN_00b5d870 @ 0x00b5d870 (SporeApp(V2).c:1175624) [frame]
void FUN_00b5d870(short *param_1)
{
  GHIDRA_FRAME(0xc0);
  char *_Src;
  char *pcVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  undefined *_Dst;
  undefined *puVar5;
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_b0 GHIDRA_FVAR(size_t, 0xb0)
#define local_ac GHIDRA_FVAR(undefined *, 0xac)
#define local_a8 GHIDRA_FVAR(undefined1 *, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined *, 0xa4)
#define local_9c GHIDRA_FVAR(undefined *, 0x9c)
#define local_98 GHIDRA_FVAR(undefined *, 0x98)
#define local_94 GHIDRA_FVAR(undefined2 *, 0x94)
#define local_8c GHIDRA_FARR(byte *, [2], 0x8c)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_7c GHIDRA_FARR(undefined4, [14], 0x7c)
#define local_44 GHIDRA_FARR(int, [17], 0x44)
  
  FUN_0092c210(local_7c,param_1);
  local_9c = &_Src_01667bac;
  local_98 = &_Src_01667bac;
  local_94 = &DAT_01667bae;
  uVar3 = FUN_0092b300(local_7c,(ushort *)L"gonzago",'\0',&local_9c,(undefined *)0x0);
  if (uVar3 != 0xffffffff) {
    ConvertToString8(local_8c,&local_9c);
    FUN_008386d0(local_44,local_8c[0]);
    local_bc = 0;
    local_b4 = EA_ArgScript_cArguments_MainArguments(local_44,&local_bc,0,0x7fffffff);
    local_b8 = 0;
    if (0 < local_bc) {
      do {
        _Src = *(char **)(local_b4 + local_b8 * 4);
        pcVar1 = _Src;
        do {
          pcVar4 = pcVar1;
          pcVar1 = pcVar4 + 1;
        } while (*pcVar4 != '\0');
        local_b0 = (int)pcVar4 - (int)_Src;
        uVar3 = local_b0 + 1;
        if (uVar3 < 2) {
          _Dst = &_Src_01667bac;
          puVar5 = &DAT_01667bad;
        }
        else {
          _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar3,"Simulator",0);
          puVar5 = _Dst + uVar3;
        }
        local_ac = _Dst;
        local_a4 = puVar5;
        memcpy(_Dst,_Src,local_b0);
        local_a8 = _Dst + ((int)pcVar4 - (int)_Src);
        *local_a8 = 0;
        cVar2 = FUN_00555020((int *)&local_ac,"nouns");
        if (cVar2 != '\0') {
          FUN_00b1f960('\x01');
        }
        cVar2 = FUN_00555020((int *)&local_ac,"input");
        if (cVar2 != '\0') {
          sys_gui();
        }
        if ((1 < (int)puVar5 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
          FUN_00f47380((int)_Dst);
        }
        local_b8 = local_b8 + 1;
      } while (local_b8 < local_bc);
    }
    FUN_00837fa0(local_44);
    if ((1 < local_84 - (int)local_8c[0]) && (local_8c[0] != (byte *)0x0)) {
      FUN_00f47380((int)local_8c[0]);
    }
  }
  if ((2 < (int)((int)local_94 - (int)local_9c & 0xfffffffeU)) && (local_9c != (undefined *)0x0)) {
    FUN_00f47380((int)local_9c);
  }
  FUN_005d7450(local_7c);
  return;
}
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_9c
#undef local_98
#undef local_94
#undef local_8c
#undef local_84
#undef local_7c
#undef local_44

// FUN_00b5da50 @ 0x00b5da50 (SporeApp(V2).c:1175711) [ci_lift, vcall_this]
void FUN_00b5da50_ghidra(void *this, int *param_1)
{
  int iVar1;
  char cVar2;
  int *piVar3;
  
  cVar2 = (**(code **)(*(int *)this + 0x3c))((void *)(this), param_1);
  if (cVar2 == '\0') {
    if ((char)param_1 == '\0') {
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      iVar1 = *(int *)((int)this + 0x20);
      piVar3 = (int *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
      if ((piVar3 + 2 != (int *)0x0) && (piVar3[2] = (int)param_1, param_1 != (int *)0x0)) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      *piVar3 = iVar1;
      piVar3[1] = *(int *)(iVar1 + 4);
      **(undefined4 **)(iVar1 + 4) = piVar3;
      *(int **)(iVar1 + 4) = piVar3;
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 8))((void *)(param_1));
      }
    }
    else {
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      piVar3 = (int *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
      if ((piVar3 + 2 != (int *)0x0) && (piVar3[2] = (int)param_1, param_1 != (int *)0x0)) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      *piVar3 = (int)this + 0x20;
      piVar3[1] = *(int *)((int)this + 0x24);
      **(undefined4 **)((int)this + 0x24) = piVar3;
      *(int **)((int)this + 0x24) = piVar3;
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 8))((void *)(param_1));
        return;
      }
    }
  }
  return;
}

// FUN_00b5dbb0 @ 0x00b5dbb0 (SporeApp(V2).c:1175760) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_00b5dbb0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_00b5dc6e();
  undefined2 *puVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  undefined **ppuVar6;
  uint uVar7;
  int unaff_ESI;
  char *pcVar8;
  char *pcVar9;
  undefined2 **ppuVar10;
#define puStack_64 GHIDRA_FVAR(undefined2 *, 0x64)
#define puStack_60 GHIDRA_FVAR(undefined *, 0x60)
#define puStack_5c GHIDRA_FVAR(undefined2 *, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define puStack_54 GHIDRA_FVAR(undefined *, 0x54)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define puStack_8 GHIDRA_FVAR(undefined2 *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined *, 0x4)
  
  iStack_44 = 0xb5dbbe;
  piVar2 = (int *)FUN_0067ddd0();
  iStack_44 = 0xb5dbc7;
  (**(code **)(*piVar2 + 0x48))((void *)(piVar2));
  iStack_44 = 0xb5dbcc;
  piVar2 = (int *)SP_MessageServer();
  iStack_44 = 0;
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
  if (puStack_4 == (undefined *)0x2ccd1d2) {
    if (((puStack_8 != (undefined2 *)&DAT_00dbdba1) && (puStack_8 != (undefined2 *)&DAT_01654c00))
       && ((puStack_8 != (undefined2 *)&DAT_01654c01 &&
           ((puStack_8 != (undefined2 *)&DAT_01654c02 && (puStack_8 != (undefined2 *)&DAT_01654c04))
           )))) {
      puVar1 = (undefined2 *)&DAT_01654c05;
joined_r0x00b5dc5e: ;
      if (puStack_8 != puVar1) goto LAB_00b5dc6e;
    }
LAB_00b5dc60: ;
    uVar7 = 0xffffffff;
    puStack_54 = (undefined *)0xb5dc67;
    pvVar3 = (void *)FUN_0067de90();
    puStack_54 = (undefined *)0xb5dc6e;
    FUN_007ebce0(pvVar3,uVar7);
  }
  else if ((((puStack_4 == &DAT_01654c01) || (puStack_4 == &DAT_01654c02)) ||
           (puStack_4 == &DAT_01654c04)) || (puStack_4 == &DAT_01654c05)) {
    if (((puStack_8 != (undefined2 *)&DAT_01654c00) && (puStack_8 != (undefined2 *)&DAT_01654c01))
       && (puStack_8 != (undefined2 *)&DAT_01654c02)) {
      puVar1 = (undefined2 *)&DAT_01654c04;
      goto joined_r0x00b5dc5e;
    }
    goto LAB_00b5dc60;
  }
LAB_00b5dc6e: ;
  pvVar3 = (void *)FUN_0067cab0();
  puStack_54 = (undefined *)0xb5dc81;
  FUN_00801bb0(pvVar3,0x1002);
  puStack_54 = (undefined *)0xb5dc8a;
  FUN_008017f0(pvVar3,(int *)0x0);
  iVar4 = FUN_00d38840();
  uStack_58 = 0xb5dc9c;
  (**(code **)(*(int *)(iVar4 + 8) + 0x18))((void *)(iVar4 + 8));
  uStack_58 = 0xb5dca1;
  iVar4 = FUN_00cd40b0();
  puStack_5c = puStack_8;
  puStack_60 = (undefined *)0xb5dcae;
  (**(code **)(*(int *)(iVar4 + 0xc) + 0x18))((void *)(iVar4 + 0xc));
  puStack_60 = (undefined *)0xb5dcb3;
  iVar4 = FUN_00cf74c0();
  puStack_60 = puStack_4;
  puStack_64 = puStack_8;
  (**(code **)(*(int *)(iVar4 + 4) + 0x18))((void *)(iVar4 + 4));
  iVar4 = FUN_00fd9c60();
  (**(code **)(*(int *)(iVar4 + 8) + 0x18))((void *)(iVar4 + 8), puStack_8,puStack_4);
  iVar4 = FUN_00d1bf00();
  (**(code **)(*(int *)(iVar4 + 8) + 0x18))((void *)(iVar4 + 8), puStack_8,puStack_4);
  FUN_00b335d0((undefined *)puStack_8,puStack_4);
  uVar7 = 0;
  if (param_1[0x18] - param_1[0x17] >> 2 != 0) {
    do {
      (**(code **)(**(int **)(param_1[0x17] + uVar7 * 4) + 0x18))((void *)(*(int *)(param_1[0x17] + uVar7 * 4)), puStack_8,puStack_4);
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)(param_1[0x18] - param_1[0x17] >> 2));
  }
  puStack_54 = &_Src_01667bac;
  if ((puStack_8 == (undefined2 *)0x2ccd1d2) || (puStack_8 == (undefined2 *)&DAT_00dbdba1)) {
    switch((int)(puStack_4)) {
    case 0x1654c00: ;
      pcVar9 = "";
      pcVar8 = "CellGame";
      break;
    case 0x1654c01: ;
      pcVar9 = "";
      pcVar8 = "CreatureGame";
      break;
    case 0x1654c02: ;
      pcVar9 = "";
      pcVar8 = "TribeGame";
      break;
    default: ;
      goto switchD_00b5dd54_caseD_1654c03;
    case 0x1654c04: ;
      pcVar9 = "";
      pcVar8 = "CivilisationGame";
      break;
    case 0x1654c05: ;
      pcVar9 = "";
      pcVar8 = "SpaceGame";
      break;
    case 0x1654c10: ;
      pcVar9 = "";
      pcVar8 = "ScenarioMode";
    }
    FUN_00454cb0(&puStack_54,pcVar8,pcVar9);
  }
switchD_00b5dd54_caseD_1654c03: ;
  if (puStack_4 == (undefined *)0x2ccd1d2) {
    FUN_00454cb0(&puStack_54,"GalaxyGameEntry","");
    ppuVar10 = &puStack_64;
    puStack_64 = (undefined2 *)0x0;
    puStack_60 = (undefined *)0x0;
    puStack_5c = (undefined2 *)0x0;
    pvVar3 = (void *)FUN_00401090();
    FUN_004df310(pvVar3,(int *)ppuVar10);
  }
  else if (puStack_4 == &DAT_00dbdba1) {
    piVar2 = (int *)FUN_0067dd10();
    pvVar3 = (void *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
    if (pvVar3 != (void *)0x0) {
      puStack_64 = (undefined2 *)&_Src_01667bac;
      puStack_60 = &_Src_01667bac;
      puStack_5c = &DAT_01667bae;
      uVar5 = FUN_005805e0(pvVar3,&puStack_64);
      if ((char)uVar5 != '\0') {
        ppuVar6 = (undefined **)ConvertToString8(&iStack_44,&puStack_64);
        if (ppuVar6 != &puStack_54) {
          FUN_00454cb0(&puStack_54,*ppuVar6,ppuVar6[1]);
        }
        if ((1 < unaff_ESI - iStack_44) && (iStack_44 != 0)) {
          FUN_00f47380(iStack_44);
        }
        ppuVar6 = (undefined **)FUN_0091ba90(&iStack_44,(int *)&puStack_54,"Editor");
        if (ppuVar6 != &puStack_54) {
          FUN_00454cb0(&puStack_54,*ppuVar6,ppuVar6[1]);
        }
        if ((1 < unaff_ESI - iStack_44) && (iStack_44 != 0)) {
          FUN_00f47380(iStack_44);
        }
      }
      if ((2 < (int)((int)puStack_5c - (int)puStack_64 & 0xfffffffeU)) &&
         (puStack_64 != (undefined2 *)0x0)) {
        FUN_00f47380((int)puStack_64);
      }
    }
  }
  (**(code **)(*param_1 + 0x58))((void *)(param_1));
  if ((1 < (int)&DAT_01667bad - (int)puStack_54) && (puStack_54 != (undefined *)0x0)) {
    FUN_00f47380((int)puStack_54);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef puStack_64
#undef puStack_60
#undef puStack_5c
#undef uStack_58
#undef puStack_54
#undef iStack_44
#undef puStack_8
#undef puStack_4

// FUN_00b5df90 @ 0x00b5df90 (SporeApp(V2).c:1175927) [ci_lift, unknown_ret]
undefined4 FUN_00b5df90_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01462810;
  param_1[1] = &PTR_LAB_01462808;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  puVar1 = param_1 + 8;
  *puVar1 = puVar1;
  param_1[9] = puVar1;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b5e000 @ 0x00b5e000 (SporeApp(V2).c:1175966)
undefined4 * FUN_00b5e000(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b5d7c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b5e020 @ 0x00b5e020 (SporeApp(V2).c:1175978)
undefined4 FUN_00b5e020(void)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x70,"Simulator",0);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_00b5df90(puVar1);
    return uVar2;
  }
  return 0;
}

// FUN_00b5e050 @ 0x00b5e050 (SporeApp(V2).c:1175994) [frame]
int FUN_00b5e050(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined1, 0x10)
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  sym_1_find_082850(this,&local_14,param_1);
  if (local_14 == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_14 = *param_1;
    local_10 = 0;
    FUN_00c15fd0(this,(int *)local_c,&local_14);
    local_14 = local_c[0];
  }
  return local_14 + 4;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00b5e0b0 @ 0x00b5e0b0 (SporeApp(V2).c:1176013) [ci_lift, frame, reloc_const_scaled, vcall_this]
undefined4 FUN_00b5e0b0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  undefined4 uVar6;
  wchar_t *pwVar7;
  int *piVar9;
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  wchar_t *pwVar8;
  
  local_14 = *(void **)this;
  sym_1_find_082850(&DAT_0152d69c,local_c,(uint *)&local_14);
  uVar4 = param_1;
  if (local_c[0] != *(int *)(PTR_DAT_0152d6a0 + DAT_0152d6a4 * 4)) {
    piVar9 = (int *)(local_c[0] + 4);
    piVar2 = *(int **)(param_1 + 8);
    if (piVar2 < *(int **)(param_1 + 0xc)) {
      *(int **)(param_1 + 8) = piVar2 + 1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = *piVar9;
      }
    }
    else {
      DoInsertValue_0232a0((void *)(param_1 + 4),piVar2,piVar9);
    }
    iVar3 = *piVar9;
    puVar1 = *(uint **)(iVar3 + 0x1c);
    if (puVar1 < *(uint **)(iVar3 + 0x20)) {
      *(uint **)(iVar3 + 0x1c) = puVar1 + 1;
      uVar6 = 0;
      if (puVar1 != (uint *)0x0) {
        *puVar1 = uVar4;
        return CONCAT31((int3)((uint)puVar1 >> 8),1);
      }
    }
    else {
      param_1 = uVar4;
      uVar6 = DoInsertValue_0232a0((void *)(iVar3 + 0x18),puVar1,&param_1);
    }
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  pvVar5 = (void *)DoAllocateBuckets_e68c90(0x74,"Simulator",0);
  if (pvVar5 == (void *)0x0) {
    pvVar5 = (void *)0x0;
  }
  else {
    pvVar5 = (void *)FUN_00694e60(pvVar5,this);
  }
  local_14 = pvVar5;
  FUN_0041e050((undefined4 *)((int)pvVar5 + 0x2c),L"cGonzagoSubsystemContainer @ 0x%08x");
  uVar4 = param_1;
  piVar9 = *(int **)(param_1 + 8);
  if (piVar9 < *(int **)(param_1 + 0xc)) {
    *(int **)(param_1 + 8) = piVar9 + 1;
    if (piVar9 != (int *)0x0) {
      *piVar9 = (int)pvVar5;
    }
  }
  else {
    DoInsertValue_0232a0((void *)(param_1 + 4),piVar9,&local_14);
    pvVar5 = local_14;
  }
  puVar1 = *(uint **)((int)pvVar5 + 0x1c);
  param_1 = uVar4;
  if (puVar1 < *(uint **)((int)pvVar5 + 0x20)) {
    *(uint **)((int)pvVar5 + 0x1c) = puVar1 + 1;
    if (puVar1 != (uint *)0x0) {
      *puVar1 = uVar4;
    }
  }
  else {
    DoInsertValue_0232a0((void *)((int)pvVar5 + 0x18),puVar1,&param_1);
  }
  param_1 = param_1 & 0xffffff00;
  local_14 = this;
  local_10 = pvVar5;
  FUN_007c3990(&DAT_0152d69c,local_c,(uint *)&local_14);
  if (*(int **)this != (int *)0x0) {
    uVar6 = (**(code **)(**(int **)this + 0x34))((void *)(*(int *)this), pvVar5);
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  pwVar7 = ((wchar_t *)GIMG(0x14628a4));
  do {
    pwVar8 = pwVar7;
    pwVar7 = pwVar8 + 1;
  } while (*pwVar7 != L'\0');
  piVar9 = FUN_00429580((void *)((int)pvVar5 + 0x2c),((wchar_t *)GIMG(0x14628a4)),
                        ((wchar_t *)GIMG(0x14628a4)) + ((int)(pwVar8 + -(int)(((uint)GIMG(0x14628a4) - 0x2u) / 2u)) >> 1));
  return CONCAT31((int3)((uint)piVar9 >> 8),1);
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00b5e260 @ 0x00b5e260 (SporeApp(V2).c:1176112)
undefined4 * FUN_00b5e260(undefined4 *param_1)
{
  FUN_00b5b960(param_1);
  *param_1 = &PTR_FUN_01462918;
  param_1[1] = &PTR_LAB_01462910;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0x40000000;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[9] = 1;
  param_1[8] = &DAT_0154df28;
  param_1[0x13] = 0x3f800000;
  param_1[0x14] = 0x40000000;
  param_1[0x10] = &DAT_0154df28;
  param_1[0x11] = 1;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x1b] = 0x3f800000;
  param_1[0x1c] = 0x40000000;
  param_1[0x18] = &DAT_0154df28;
  param_1[0x19] = 1;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x23] = 0x3f800000;
  param_1[0x24] = 0x40000000;
  param_1[0x20] = &DAT_0154df28;
  param_1[0x21] = 1;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x2b] = 0x3f800000;
  param_1[0x2c] = 0x40000000;
  param_1[0x28] = &DAT_0154df28;
  param_1[0x29] = 1;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  FUN_00936090(param_1 + 0x2f,-1);
  return param_1;
}

// FUN_00b5e380 @ 0x00b5e380 (SporeApp(V2).c:1176154)
void FUN_00b5e380(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 4;
  puVar2 = param_1 + 0x2f;
  do {
    FUN_00693230(puVar2[-7],puVar2[-6]);
    puVar2[-5] = 0;
    if (1 < (uint)puVar2[-6]) {
      FUN_00f47380(puVar2[-7]);
    }
    iVar1 = iVar1 + -1;
    puVar2 = puVar2 + -8;
  } while (-1 < iVar1);
  FUN_00b5b9a0(param_1);
  return;
}

// FUN_00b5e3d0 @ 0x00b5e3d0 (SporeApp(V2).c:1176177)
undefined4 * FUN_00b5e3d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b5e380(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b5e3f0 @ 0x00b5e3f0 (SporeApp(V2).c:1176196) [ci_lift, code_label, frame, regvars, reloc_const, stackref, unknown_ret, vcall_this]
#undef _DAT_01687110
#undef _DAT_01687114
#undef _DAT_01687118
#define _DAT_01687110 (*(undefined4 *)GIMG(0x1687110))
#define _DAT_01687114 (*(undefined4 *)GIMG(0x1687114))
#define _DAT_01687118 (*(undefined4 *)GIMG(0x1687118))
undefined4 FUN_00b5e3f0_ghidra(void)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffe0;
  void *_Dst;
  char cVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  undefined4 unaff_EBP;
  int *unaff_EDI;
  float10 fVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define apuStack_14 GHIDRA_FARR(undefined4 *, [2], 0x14)
#define apiStack_c GHIDRA_FARR(int *, [2], 0xc)
#define puStack_4 GHIDRA_FVAR(undefined *, 0x4)
  
  local_1c = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar8 = local_1c;
  if (local_1c != (int *)0x0) {
    local_1c = (int *)0x0;
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  piVar8 = (int *)0x39393837;
  cVar1 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x39393837,&local_1c);
  if (cVar1 != '\0') {
    iVar9 = 0;
    if (puStack_4 == &DAT_01654c01) {
      piVar2 = (int *)0x34ee1cb;
    }
    else if (puStack_4 == &DAT_01654c02) {
      piVar2 = (int *)0x34ee1d3;
    }
    else if (puStack_4 == &DAT_01654c04) {
      piVar2 = (int *)0x34ee1d6;
    }
    else if (puStack_4 == &DAT_01654c05) {
      piVar2 = (int *)0x34ee1d9;
    }
    else {
      piVar2 = (int *)0x22cfea6;
    }
    FUN_006a08b0(unaff_EDI,piVar2,(int)&stack0xffffffe0,&puStack_4,unaff_EBP);
    iVar3 = FUN_00bc30b0();
    pvVar4 = *(void **)(iVar3 + 0x14);
    _Dst = *(void **)(iVar3 + 0x10);
    memcpy(_Dst,pvVar4,0);
    *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + ((int)pvVar4 - (int)_Dst >> 2) * -4;
    FUN_004e0880((void *)(iVar3 + 0x10),0);
    if (((unaff_EDI != (int *)0x0) &&
        (cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x33dda25,apuStack_14), cVar1 != '\0')) &&
       (*(short *)((int)apuStack_14[0] + 0x12) == 0xd)) {
      if ((*(byte *)(apuStack_14[0] + 4) & 0x30) != 0) {
        apuStack_14[0] = (undefined4 *)*apuStack_14[0];
      }
      apuStack_14[0] = (undefined4 *)*apuStack_14[0];
    }
    puVar6 = apuStack_14[0];
    pvVar4 = (void *)FUN_00bc30b0();
    FUN_00bc2830(pvVar4,ghidra_p2f((void *)(puVar6)));
    fVar5 = ModeValue((float *)&DAT_0167ea80);
    _DAT_01687110 = (float)fVar5;
    fVar5 = ModeValueAlt(((int)GIMG(0x167ea80)));
    _DAT_01687114 = (float)fVar5;
    fVar5 = FUN_00b3cf00(((int)GIMG(0x167ea80)));
    _DAT_01687118 = (float)fVar5;
    FUN_00777ae0(0x245,((int)GIMG(0x1687110)),'\x01');
    if (((puStack_4 == &DAT_01654c01) || (puStack_4 == &DAT_01654c02)) ||
       ((puStack_4 == &DAT_01654c04 || ((puStack_4 == &DAT_01654c05 || (puStack_4 == &DAT_01654c10))))
       )) {
      piVar2 = (int *)FUN_0067dd40();
      (**(code **)(*piVar2 + 0x100))((void *)(piVar2), 1);
      if (puStack_4 == &DAT_01654c05) {
        iVar3 = FUN_01021080();
        if (iVar3 == 0) {
          piVar2 = (int *)FUN_0067dd40();
          uVar7 = 0;
        }
        else {
          piVar2 = (int *)FUN_0067dd40();
          uVar7 = 1;
        }
      }
      else {
        piVar2 = (int *)FUN_0067dd40();
        uVar7 = 0;
      }
      (**(code **)(*piVar2 + 0x108))((void *)(piVar2), uVar7);
      if (piVar8 != (int *)0x0) {
        cVar1 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8), 0x62efb36,&local_1c);
        if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 0xd)) {
          piVar2 = local_1c;
          if ((*(byte *)(local_1c + 4) & 0x30) != 0) {
            piVar2 = (int *)*local_1c;
          }
          iStack_18 = *piVar2;
        }
        if (((piVar8 != (int *)0x0) &&
            (cVar1 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8), 0x62efb3d,&local_1c), cVar1 != '\0')) &&
           (*(short *)((int)local_1c + 0x12) == 0xd)) {
          piVar2 = local_1c;
          if ((*(byte *)(local_1c + 4) & 0x30) != 0) {
            piVar2 = (int *)*local_1c;
          }
          apuStack_14[0] = (undefined4 *)*piVar2;
        }
      }
      if (puStack_4 == &DAT_01654c01) {
        if (piVar8 != (int *)0x0) {
          cVar1 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8), 0x6380a32,&local_1c);
          if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 0xd)) {
            piVar2 = local_1c;
            if ((*(byte *)(local_1c + 4) & 0x30) != 0) {
              piVar2 = (int *)*local_1c;
            }
            unaff_EDI = (int *)*piVar2;
          }
          if (((piVar8 != (int *)0x0) &&
              (cVar1 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8), 0x6380a37,&local_1c), cVar1 != '\0')) &&
             (*(short *)((int)local_1c + 0x12) == 0xd)) {
            piVar8 = local_1c;
            if ((*(byte *)(local_1c + 4) & 0x30) != 0) {
              piVar8 = (int *)*local_1c;
            }
  LAB_00b5e836: ;
            iVar9 = *piVar8;
          }
        }
      }
      else if (puStack_4 == &DAT_01654c02) {
        if (piVar8 != (int *)0x0) {
          cVar1 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8), 0x6380a3b,&local_1c);
          if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 0xd)) {
            piVar2 = FUN_0041ea70(local_1c);
            unaff_EDI = (int *)*piVar2;
          }
          if (piVar8 != (int *)0x0) {
            uVar7 = 0x6380a40;
            goto LAB_00b5e81c;
          }
        }
      }
      else if (puStack_4 == &DAT_01654c04) {
        if (piVar8 != (int *)0x0) {
          cVar1 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8), 0x6380a44,&local_1c);
          if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 0xd)) {
            piVar2 = FUN_0041ea70(local_1c);
            unaff_EDI = (int *)*piVar2;
          }
          if (piVar8 != (int *)0x0) {
            uVar7 = 0x6380a54;
  LAB_00b5e81c: ;
            cVar1 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8), uVar7,&local_1c);
            if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 0xd)) {
              piVar8 = FUN_0041ea70(local_1c);
              goto LAB_00b5e836;
            }
          }
        }
      }
      else if (((puStack_4 == &DAT_01654c05) || (puStack_4 == &DAT_01654c10)) &&
              (piVar8 != (int *)0x0)) {
        cVar1 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8), 0x6380a5a,&local_1c);
        if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 0xd)) {
          piVar2 = FUN_0041ea70(local_1c);
          unaff_EDI = (int *)*piVar2;
        }
        if (piVar8 != (int *)0x0) {
          uVar7 = 0x6380a61;
          goto LAB_00b5e81c;
        }
      }
      piVar8 = (int *)FUN_0067dd40();
      (**(code **)(*piVar8 + 0xf4))((void *)(piVar8), apuStack_14[0],iStack_18,iVar9,unaff_EDI);
    }
    else {
      piVar8 = (int *)FUN_0067dd40();
      (**(code **)(*piVar8 + 0x100))((void *)(piVar8), 0);
    }
    if (puStack_4 == &DAT_01654c05) {
      apuStack_14[0] = (undefined4 *)0x47435000;
      local_1c = (int *)0x48435000;
      iStack_18 = 0x42b40000;
      if (unaff_EDI != (int *)0x0) {
        cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x67a058f,apiStack_c);
        if ((cVar1 != '\0') && (*(short *)((int)apiStack_c[0] + 0x12) == 0xd)) {
          piVar8 = apiStack_c[0];
          if ((*(byte *)(apiStack_c[0] + 4) & 0x30) != 0) {
            piVar8 = (int *)*apiStack_c[0];
          }
          apuStack_14[0] = (undefined4 *)*piVar8;
        }
        if (unaff_EDI != (int *)0x0) {
          cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x67a0598,apiStack_c);
          if ((cVar1 != '\0') && (*(short *)((int)apiStack_c[0] + 0x12) == 0xd)) {
            local_1c = apiStack_c[0];
            if ((*(byte *)(apiStack_c[0] + 4) & 0x30) != 0) {
              local_1c = (int *)*apiStack_c[0];
            }
            local_1c = (int *)*local_1c;
          }
          if (((unaff_EDI != (int *)0x0) &&
              (cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x67a059f,apiStack_c), cVar1 != '\0')) &&
             (*(short *)((int)apiStack_c[0] + 0x12) == 0xd)) {
            if ((*(byte *)(apiStack_c[0] + 4) & 0x30) != 0) {
              apiStack_c[0] = (int *)*apiStack_c[0];
            }
            iStack_18 = *apiStack_c[0];
          }
        }
      }
      puVar6 = apuStack_14[0];
      piVar8 = local_1c;
      iVar9 = iStack_18;
      FUN_00b3d470();
      FUN_010346b0(puVar6,piVar8,iVar9);
    }
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1c
#undef iStack_18
#undef apuStack_14
#undef apiStack_c
#undef puStack_4
#undef _DAT_01687110
#undef _DAT_01687114
#undef _DAT_01687118

// FUN_00b5e9a0 @ 0x00b5e9a0 (SporeApp(V2).c:1176429) [ci_lift, code_label, frame, unknown_ret, vcall_this]
#undef DAT_01686af0
#undef DAT_01686af1
#define DAT_01686af0 (*(undefined1 *)GIMG(0x1686af0))
#define DAT_01686af1 (*(undefined1 *)GIMG(0x1686af1))
undefined4 FUN_00b5e9a0_ghidra(void)
{
  GHIDRA_FRAME(0x1c8);
  extern uint LAB_00b5eaec();
  extern uint LAB_00b5eb05();
  uint uVar1;
  char cVar2;
  char cVar3;
  void *this;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined1 *puVar8;
  void *pvVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
#define local_1c4 GHIDRA_FVAR(uint, 0x1c4)
#define local_1bf GHIDRA_FVAR(char, 0x1bf)
#define cStack_1be GHIDRA_FVAR(char, 0x1be)
#define local_1bd GHIDRA_FVAR(char, 0x1bd)
#define local_1bc GHIDRA_FVAR(uint, 0x1bc)
#define local_1b8 GHIDRA_FVAR(undefined1, 0x1b8)
#define local_1b4 GHIDRA_FARR(uint *, [2], 0x1b4)
#define local_1ac GHIDRA_FARR(uint *, [3], 0x1ac)
#define local_1a0 GHIDRA_FVAR(void *, 0x1a0)
#define local_19c GHIDRA_FVAR(uint, 0x19c)
#define local_198 GHIDRA_FARR(undefined1, [4], 0x198)
#define local_194 GHIDRA_FVAR(uint *, 0x194)
#define local_190 GHIDRA_FVAR(uint, 0x190)
#define uStack_18c GHIDRA_FVAR(undefined4, 0x18c)
#define uStack_17c GHIDRA_FVAR(uint, 0x17c)
#define puStack_174 GHIDRA_FVAR(uint *, 0x174)
#define puStack_170 GHIDRA_FVAR(uint *, 0x170)
#define puStack_168 GHIDRA_FVAR(uint *, 0x168)
  
  FUN_00d2d5c0(local_198);
  this = (void *)thunk_FUN_0080fee0();
  uVar12 = 0;
  local_1a0 = this;
  do {
    uVar1 = *(uint *)((int)&DAT_014617d4 + uVar12);
    local_19c = uVar1;
    uVar4 = GetWorldVisibility(this,uVar1);
    if ((char)uVar4 != '\0') {
      sym_1_find_082850(local_198,local_1b4,&local_19c);
      puVar10 = local_1b4[0];
      if (local_1b4[0] == (uint *)local_194[local_190]) {
        local_1c4 = local_1c4 & 0xffffff00;
        local_1b8 = 0;
        local_1bc = uVar1;
        FUN_00c15fd0(local_198,(int *)local_1ac,&local_1bc);
        puVar10 = local_1ac[0];
      }
      *(undefined1 *)(puVar10 + 1) = 0;
    }
    uVar12 = uVar12 + 4;
  } while (uVar12 < 0x30);
  uVar5 = FUN_00b5b800();
  iVar6 = FUN_00b3d320();
  if ((*(char *)(iVar6 + 0x28) == '\0') && (DAT_01686af0 == '\0')) {
    cVar2 = '\0';
  }
  else {
    cVar2 = '\x01';
  }
  local_1bd = DAT_01686af1;
  if (cVar2 == '\0') {
    switch(uVar5) {
    case 0x1654c01: ;
      iVar6 = FUN_00d38840();
      cVar2 = FUN_00d38880(iVar6);
      break;
    case 0x1654c02: ;
      iVar6 = FUN_00cd40b0();
      cVar2 = FUN_00cd4490(iVar6);
      local_1bd = '\0';
      break;
    case 0x1654c04: ;
      iVar6 = FUN_00cf74c0();
      cVar2 = FUN_00cf7a40(iVar6);
      break;
    case 0x1654c05: ;
      iVar6 = FUN_00b3d410();
      cVar2 = FUN_00e36fa0(iVar6);
    }
  }
  piVar7 = (int *)WindowManager();
  iVar6 = (**(code **)(*piVar7 + 4))((void *)(piVar7));
  if (iVar6 == 0) {
    pvVar9 = (void *)0x0;
LAB_00b5eaec: ;
    cStack_1be = '\0';
  }
  else {
    pvVar9 = (void *)(iVar6 + -4);
    if (pvVar9 == (void *)0x0) goto LAB_00b5eaec;
    cVar3 = FUN_00812d70((int)pvVar9);
    cStack_1be = '\x01';
    if (cVar3 == '\0') goto LAB_00b5eaec;
  }
  if (pvVar9 == (void *)0x0) {
LAB_00b5eb05: ;
    local_1bf = '\0';
  }
  else {
    cVar3 = FUN_00812d90((int)pvVar9);
    local_1bf = '\x01';
    if (cVar3 == '\0') goto LAB_00b5eb05;
  }
  if (cVar2 != '\0') {
    local_1c4 = 0x614de4c;
    sym_1_find_082850(local_198,local_1b4,&local_1c4);
    puVar10 = local_1b4[0];
    if (local_1b4[0] == (uint *)local_194[local_190]) {
      local_1c4 = local_1c4 & 0xffffff00;
      local_1bc = 0x614de4c;
      local_1b8 = 0;
      FUN_00c15fd0(local_198,(int *)local_1ac,&local_1bc);
      puVar10 = local_1ac[0];
    }
    *(undefined1 *)(puVar10 + 1) = 1;
    FUN_00812d60(pvVar9,0);
    goto LAB_00b5ee89;
  }
  iVar6 = FUN_00b3d410();
  uVar5 = FUN_00e393b0(iVar6);
  if ((char)uVar5 == '\0') {
    iVar6 = FUN_00b3d4d0();
    if ((*(int *)(iVar6 + 0x2c) == 1) || (*(int *)(iVar6 + 0x2c) == 2)) {
      local_1c4 = 0x5b598f8;
    }
    else {
      iVar6 = FUN_00401040();
      uVar5 = FUN_00644db0(iVar6);
      if ((char)uVar5 == '\0') {
        iVar6 = FUN_00401040();
        uVar5 = FUN_00644dd0(iVar6);
        if (((char)uVar5 == '\0') && (iVar6 = FUN_00401040(), *(char *)(iVar6 + 0x1c) == '\0')) {
          iVar6 = FUN_00401030();
          uVar5 = FUN_00644db0(iVar6);
          if ((char)uVar5 == '\0') {
            iVar6 = FUN_00401030();
            uVar5 = FUN_00644dd0(iVar6);
            if (((char)uVar5 == '\0') && (iVar6 = FUN_00401030(), *(char *)(iVar6 + 0x1c) == '\0'))
            {
              iVar6 = FUN_010666a0();
              if (iVar6 != 0) {
                iVar6 = FUN_010666a0();
                uVar12 = FUN_01065b30(iVar6);
                if ((char)uVar12 != '\0') {
                  local_1c4 = 0x2edd95ca;
                  goto LAB_00b5ee7d;
                }
              }
              uVar5 = FUN_00e00b00();
              if ((char)uVar5 == '\0') {
                uVar12 = FUN_00e00ac0();
                if ((char)uVar12 == '\0') {
                  iVar6 = 0;
                  pvVar9 = (void *)FUN_00b3d3f0();
                  uVar12 = FUN_00e18c70(pvVar9,iVar6);
                  if ((char)uVar12 == '\0') {
                    if (cStack_1be == '\0') {
                      local_1c4 = 0xe9f70df9;
                      iVar6 = FUN_00b5e050(local_198,&local_1c4);
                      *(bool *)iVar6 = local_1bd == '\0';
                      local_1c4 = 0x5b598f6;
                      puVar8 = (undefined1 *)FUN_00b5e050(local_198,&local_1c4);
                      *puVar8 = 1;
                      local_1c4 = 0x5f1bfc10;
                      puVar8 = (undefined1 *)FUN_00b5e050(local_198,&local_1c4);
                      *puVar8 = 1;
                      local_1c4 = 0x2edd95ca;
                      puVar8 = (undefined1 *)FUN_00b5e050(local_198,&local_1c4);
                      *puVar8 = 1;
                      local_1c4 = 0x3f608b3e;
                      puVar8 = (undefined1 *)FUN_00b5e050(local_198,&local_1c4);
                      *puVar8 = 1;
                      local_1c4 = 0x3469e7a3;
                      puVar8 = (undefined1 *)FUN_00b5e050(local_198,&local_1c4);
                      *puVar8 = 1;
                      local_1c4 = 0xec2fd2c3;
                      puVar8 = (undefined1 *)FUN_00b5e050(local_198,&local_1c4);
                      *puVar8 = 1;
                      local_1c4 = 0x8d0f4fb;
                      puVar8 = (undefined1 *)FUN_00b5e050(local_198,&local_1c4);
                      *puVar8 = 1;
                      local_1c4 = 0xcbdf6e1d;
                    }
                    else {
                      local_1c4 = 0x5b598f6;
                    }
                  }
                  else {
                    local_1c4 = 0xe9f70df9;
                    puVar8 = (undefined1 *)FUN_00b5e050(local_198,&local_1c4);
                    *puVar8 = 1;
                    local_1c4 = 0x5b598f6;
                    puVar8 = (undefined1 *)FUN_00b5e050(local_198,&local_1c4);
                    *puVar8 = 1;
                    local_1c4 = 0x2edd95ca;
                    puVar8 = (undefined1 *)FUN_00b5e050(local_198,&local_1c4);
                    *puVar8 = 1;
                    local_1c4 = 0x3469e7a3;
                    puVar8 = (undefined1 *)FUN_00b5e050(local_198,&local_1c4);
                    *puVar8 = 1;
                    local_1c4 = 0x8d0f4fb;
                  }
                }
                else {
                  local_1c4 = 0x5b598f6;
                  puVar8 = (undefined1 *)FUN_00b5e050(local_198,&local_1c4);
                  *puVar8 = 1;
                  local_1c4 = 0x5f1bfc10;
                }
              }
              else {
                local_1c4 = 0x5b598f6;
              }
              goto LAB_00b5ee7d;
            }
          }
        }
      }
      local_1c4 = 0x5b598f6;
    }
LAB_00b5ee7d: ;
    puVar10 = (uint *)FUN_00b5e050(local_198,&local_1c4);
  }
  else {
    local_1c4 = 0x5b598f6;
    sym_1_find_082850(local_198,local_1b4,&local_1c4);
    puVar10 = local_1b4[0];
    if (local_1b4[0] == (uint *)local_194[local_190]) {
      local_1c4 = local_1c4 & 0xffffff00;
      local_1bc = 0x5b598f6;
      local_1b8 = 0;
      FUN_00c15fd0(local_198,(int *)local_1ac,&local_1bc);
      puVar10 = local_1ac[0];
    }
    puVar10 = puVar10 + 1;
  }
  *(undefined1 *)puVar10 = 1;
LAB_00b5ee89: ;
  uVar5 = FUN_00810730((int)this);
  if ((char)uVar5 != '\0') {
    local_1c4 = 0x62efc8c;
    sym_1_find_082850(local_198,local_1b4,&local_1c4);
    puVar10 = local_1b4[0];
    if (local_1b4[0] == (uint *)local_194[local_190]) {
      local_1c4 = local_1c4 & 0xffffff00;
      local_1bc = 0x62efc8c;
      local_1b8 = 0;
      FUN_00c15fd0(local_198,(int *)local_1ac,&local_1bc);
      puVar10 = local_1ac[0];
    }
    *(undefined1 *)(puVar10 + 1) = 1;
    local_1c4 = 0xa01a43c8;
    sym_1_find_082850(local_198,local_1b4,&local_1c4);
    if (local_1b4[0] == (uint *)local_194[local_190]) {
      local_1c4 = local_1c4 & 0xffffff00;
      local_1bc = 0xa01a43c8;
      local_1b8 = 0;
      FUN_00c15fd0(local_198,(int *)local_1ac,&local_1bc);
      local_1b4[0] = local_1ac[0];
    }
    *(bool *)(local_1b4[0] + 1) = local_1bf == '\0';
  }
  puVar11 = (uint *)*local_194;
  puVar10 = local_194;
  if (puVar11 == (uint *)0x0) {
    puVar10 = local_194 + 1;
    uVar12 = local_194[1];
    while (uVar12 == 0) {
      puVar10 = puVar10 + 1;
      uVar12 = *puVar10;
    }
    puVar11 = (uint *)*puVar10;
  }
  local_1b4[0] = (uint *)local_194[local_190];
  if (puVar11 != local_1b4[0]) {
    do {
      uVar12 = *puVar11;
      uVar1 = puVar11[1];
      local_1c4 = CONCAT31(GHIDRA_PART(uint3, local_1c4, 1),(char)uVar1);
      uVar4 = GetWorldVisibility(local_1a0,uVar12);
      if ((char)uVar4 != (char)uVar1) {
        FUN_00810660(local_1a0,uVar12,local_1c4);
      }
      for (puVar11 = (uint *)puVar11[2]; puVar11 == (uint *)0x0; puVar11 = (uint *)*puVar11) {
        puVar11 = puVar10 + 1;
        puVar10 = puVar10 + 1;
      }
    } while (puVar11 != local_1b4[0]);
  }
  FUN_00a1b6c0(local_198,(int)local_194,local_190);
  uStack_18c = 0;
  if ((1 < local_190) && (local_194 != puStack_168)) {
    if ((puStack_174 <= local_194) && (local_194 < puStack_170)) {
      *local_194 = uStack_17c;
      return GHIDRA_UNKNOWN_RET;
    }
    FUN_00f47380((int)local_194);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1c4
#undef local_1bf
#undef cStack_1be
#undef local_1bd
#undef local_1bc
#undef local_1b8
#undef local_1b4
#undef local_1ac
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_194
#undef local_190
#undef uStack_18c
#undef uStack_17c
#undef puStack_174
#undef puStack_170
#undef puStack_168
#undef DAT_01686af0
#undef DAT_01686af1
#define DAT_01686af0 (*(char *)GIMG(0x1686af0))
#define DAT_01686af1 (*(char *)GIMG(0x1686af1))

// FUN_00b5f040 @ 0x00b5f040 (SporeApp(V2).c:1176738) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_01686af0
#define DAT_01686af0 (*(undefined1 *)GIMG(0x1686af0))
undefined4 FUN_00b5f040_ghidra(void *this, undefined *param_1, undefined *param_2)
{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *piVar4;
  
  iVar1 = FUN_00b3d320();
  *(undefined **)(iVar1 + 0x24) = param_1;
  *(undefined **)(iVar1 + 0x20) = param_2;
  *(undefined1 *)(iVar1 + 0x28) = 0;
  DAT_01686af0 = 0;
  if (param_1 == (undefined *)0x2ccd1d2) {
    *(bool *)((int)this + 0xc) = param_2 != &DAT_00dbdba1;
  }
  iVar1 = FUN_00b3d380();
  FUN_00b31a90(iVar1);
  if (((param_2 == (undefined *)0x2ccd1d2) || (param_2 == (undefined *)0xffffffff)) ||
     (param_2 == &DAT_01654c08)) {
    FUN_00b2fbe0();
  }
  FUN_00b5e3f0();
  pvVar2 = (void *)thunk_FUN_0080fee0();
  uVar3 = GetWorldVisibility(pvVar2,0x5b598f6);
  if ((char)uVar3 == '\0') {
    FUN_00810660(pvVar2,0x5b598f6,1);
  }
  FUN_00b33970(param_1,param_2);
  piVar4 = (int *)WindowManager();
  iVar1 = (**(code **)(*piVar4 + 4))((void *)(piVar4));
  if (iVar1 == 0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = (void *)(iVar1 + -4);
  }
  cSPUIMainWin_Shutdown((int)pvVar2);
  FUN_00812d60(pvVar2,0);
  uVar3 = 0;
  if (*(int *)((int)this + 0x60) - *(int *)((int)this + 0x5c) >> 2 != 0) {
    do {
      (**(code **)(**(int **)(*(int *)((int)this + 0x5c) + uVar3 * 4) + 0x14))((void *)(*(int *)(*(int *)((int)this + 0x5c) + uVar3 * 4)), param_1,param_2);
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)((int)this + 0x60) - *(int *)((int)this + 0x5c) >> 2));
  }
  iVar1 = FUN_00d38840();
  (**(code **)(*(int *)(iVar1 + 8) + 0x14))((void *)(iVar1 + 8), param_1,param_2);
  iVar1 = FUN_00cd40b0();
  (**(code **)(*(int *)(iVar1 + 0xc) + 0x14))((void *)(iVar1 + 0xc), param_1,param_2);
  iVar1 = FUN_00cf74c0();
  (**(code **)(*(int *)(iVar1 + 4) + 0x14))((void *)(iVar1 + 4), param_1,param_2);
  iVar1 = FUN_00fd9c60();
  (**(code **)(*(int *)(iVar1 + 8) + 0x14))((void *)(iVar1 + 8), param_1,param_2);
  iVar1 = FUN_00d1bf00();
  (**(code **)(*(int *)(iVar1 + 8) + 0x14))((void *)(iVar1 + 8), param_1,param_2);
  (**(code **)(*(int *)this + 0x44))((void *)(this));
  piVar4 = (int *)0x0;
  pvVar2 = (void *)FUN_0067cab0();
  return (undefined4)FUN_008017f0(pvVar2,piVar4);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01686af0
#define DAT_01686af0 (*(char *)GIMG(0x1686af0))

// FUN_00b5f1d0 @ 0x00b5f1d0 (SporeApp(V2).c:1176803) [ci_lift, global_type_by_use, vcall_this, vcall_unknown_this]
uint FUN_00b5f1d0_ghidra(int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined **ppuVar3;
  undefined4 uVar4;
  
  piVar1 = *(int **)(param_1 + 0x34);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x34) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x38),*(int *)(param_1 + 0x3c),
                 *(uint *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44));
  }
  piVar1 = *(int **)(param_1 + 0x48);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x48) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x4c),*(int *)(param_1 + 0x50),
                 *(uint *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58));
  }
  piVar1 = FUN_00b3d220();
  if (*piVar1 == 0) {
    return (uint)piVar1 & 0xffffff00;
  }
  FUN_00b6d190();
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x223f8c5,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x472daaf,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0xf8b1a2af,0xffffd8f1);
  *(undefined1 *)(param_1 + 0xd) = 0;
  FUN_00b7c810('\0');
  FUN_00b2fbe0();
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_00ea5380(*(int *)(param_1 + 0x1c));
    piVar2 = *(int **)(param_1 + 0x1c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    }
  }
  if (piVar1[0x24] != 0) {
    (**(code **)(*(int *)(piVar1[0x24] + 4) + 0xc))((void *)(piVar1[0x24] + 4));
    piVar1[0x24] = 0;
  }
  if ((int *)piVar1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)piVar1[0x1f] + 0xc))();
    piVar1[0x1f] = 0;
  }
  if (piVar1[0xf] != 0) {
    (**(code **)(*(int *)(piVar1[0xf] + 4) + 0xc))((void *)(piVar1[0xf] + 4));
    piVar1[0xf] = 0;
  }
  if (piVar1[0xe] != 0) {
    (**(code **)(*(int *)(piVar1[0xe] + 4) + 0xc))((void *)(piVar1[0xe] + 4));
    piVar1[0xe] = 0;
  }
  if ((int *)piVar1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)piVar1[0x10] + 0xc))();
    piVar1[0x10] = 0;
  }
  if ((int *)piVar1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)piVar1[0x1e] + 0xc))();
    piVar1[0x1e] = 0;
  }
  if ((int *)piVar1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)piVar1[0x11] + 0xc))();
    piVar1[0x11] = 0;
  }
  if (piVar1[4] != 0) {
    (**(code **)(*(int *)(piVar1[4] + 0xc) + 0xc))((void *)(piVar1[4] + 0xc));
    piVar1[4] = 0;
  }
  if (piVar1[1] != 0) {
    (**(code **)(*(int *)(piVar1[1] + 8) + 0xc))((void *)(piVar1[1] + 8));
    piVar1[1] = 0;
  }
  if (piVar1[5] != 0) {
    (**(code **)(*(int *)(piVar1[5] + 4) + 0xc))((void *)(piVar1[5] + 4));
    piVar1[5] = 0;
  }
  if (piVar1[6] != 0) {
    (**(code **)(*(int *)(piVar1[6] + 4) + 0xc))((void *)(piVar1[6] + 4));
    piVar1[6] = 0;
  }
  if ((int *)piVar1[7] != (int *)0x0) {
    (**(code **)(*(int *)piVar1[7] + 0xc))();
    piVar1[7] = 0;
  }
  if (piVar1[10] != 0) {
    (**(code **)(*(int *)(piVar1[10] + 4) + 0xc))((void *)(piVar1[10] + 4));
    piVar1[10] = 0;
  }
  if ((int *)piVar1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)piVar1[0xb] + 0xc))();
    piVar1[0xb] = 0;
  }
  if ((int *)piVar1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)piVar1[0xc] + 0xc))();
    piVar1[0xc] = 0;
  }
  if (piVar1[0xd] != 0) {
    (**(code **)(*(int *)(piVar1[0xd] + 4) + 0xc))((void *)(piVar1[0xd] + 4));
    piVar1[0xd] = 0;
  }
  if ((int *)piVar1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)piVar1[0x12] + 0xc))();
    piVar1[0x12] = 0;
  }
  if (piVar1[0x13] != 0) {
    (**(code **)(*(int *)(piVar1[0x13] + 4) + 0xc))((void *)(piVar1[0x13] + 4));
    piVar1[0x13] = 0;
  }
  if ((int *)piVar1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)piVar1[0x1c] + 0xc))();
    piVar1[0x1c] = 0;
  }
  if (piVar1[0x14] != 0) {
    (**(code **)(*(int *)(piVar1[0x14] + 4) + 0xc))((void *)(piVar1[0x14] + 4));
    piVar1[0x14] = 0;
  }
  if (piVar1[0x15] != 0) {
    (**(code **)(*(int *)(piVar1[0x15] + 4) + 0xc))((void *)(piVar1[0x15] + 4));
    piVar1[0x15] = 0;
  }
  if ((int *)piVar1[0x16] != (int *)0x0) {
    (**(code **)(*(int *)piVar1[0x16] + 0xc))();
    piVar1[0x16] = 0;
  }
  if ((int *)piVar1[0x20] != (int *)0x0) {
    (**(code **)(*(int *)piVar1[0x20] + 0xc))();
    piVar1[0x20] = 0;
  }
  if ((int *)piVar1[0x21] != (int *)0x0) {
    (**(code **)(*(int *)piVar1[0x21] + 0xc))();
    piVar1[0x21] = 0;
  }
  if ((int *)piVar1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)piVar1[0x17] + 0xc))();
    piVar1[0x17] = 0;
  }
  if ((int *)piVar1[9] != (int *)0x0) {
    (**(code **)(*(int *)piVar1[9] + 0xc))();
    piVar1[9] = 0;
  }
  if ((int *)piVar1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)piVar1[0x18] + 0xc))();
    piVar1[0x18] = 0;
  }
  if (piVar1[0x19] != 0) {
    (**(code **)(*(int *)(piVar1[0x19] + 4) + 0xc))((void *)(piVar1[0x19] + 4));
    piVar1[0x19] = 0;
  }
  if (piVar1[0x1a] != 0) {
    (**(code **)(*(int *)(piVar1[0x1a] + 8) + 0xc))((void *)(piVar1[0x1a] + 8));
    piVar1[0x1a] = 0;
  }
  if ((int *)piVar1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)piVar1[0x1b] + 0xc))();
    piVar1[0x1b] = 0;
  }
  if (piVar1[0x1d] != 0) {
    (**(code **)(*(int *)(piVar1[0x1d] + 4) + 0xc))((void *)(piVar1[0x1d] + 4));
    piVar1[0x1d] = 0;
  }
  if (piVar1[8] != 0) {
    (**(code **)(*(int *)(piVar1[8] + 4) + 0xc))((void *)(piVar1[8] + 4));
    piVar1[8] = 0;
  }
  if (piVar1[0x23] != 0) {
    (**(code **)(*(int *)(piVar1[0x23] + 4) + 0xc))((void *)(piVar1[0x23] + 4));
    piVar1[0x23] = 0;
  }
  if (piVar1[0x27] != 0) {
    (**(code **)(*(int *)(piVar1[0x27] + 4) + 0xc))((void *)(piVar1[0x27] + 4));
    piVar1[0x27] = 0;
  }
  if ((int *)piVar1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)piVar1[0x29] + 0xc))();
    piVar1[0x29] = 0;
  }
  if ((int *)piVar1[0x28] != (int *)0x0) {
    (**(code **)(*(int *)piVar1[0x28] + 0xc))();
    piVar1[0x28] = 0;
  }
  if ((int *)piVar1[0x2a] != (int *)0x0) {
    (**(code **)(*(int *)piVar1[0x2a] + 0xc))();
    piVar1[0x2a] = 0;
  }
  if ((int *)piVar1[0x2b] != (int *)0x0) {
    (**(code **)(*(int *)piVar1[0x2b] + 0xc))();
    piVar1[0x2b] = 0;
  }
  FUN_00e25bd0((void *)(param_1 + 0x5c),*(int **)(param_1 + 0x5c),*(int **)(param_1 + 0x60));
  FUN_00b6e6d0();
  if (DAT_0168df68 != (undefined4 *)0x0) {
    FUN_00c37370((int)DAT_0168df68);
    if (DAT_0168df68 != (undefined4 *)0x0) {
      (**(code **)*DAT_0168df68)((void *)(DAT_0168df68), 1);
    }
    DAT_0168df68 = (undefined4 *)0x0;
  }
  ppuVar3 = FUN_010407c0();
  FUN_010408f0((int)ppuVar3);
  ppuVar3 = FUN_010408b0();
  FUN_01041480((int)ppuVar3);
  FUN_00c14530();
  FUN_00d1f3c0();
  FUN_00c9e530();
  uVar4 = FUN_00b5b730();
  *piVar1 = 0;
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// FUN_00b5f620 @ 0x00b5f620 (SporeApp(V2).c:1177020) [ci_lift]
undefined4 * FUN_00b5f620_ghidra(undefined4 *param_1)
{
  EA_ArgScript_cCommandBase_cCommandBase_022040(param_1);
  *param_1 = &PTR_FUN_01462a14;
  FUN_0083a9f0(param_1 + 4,1);
  FUN_0083bcd0(param_1 + 4,"Sets the trait which will determine what super powers are available.",
               ":trait");
  return param_1;
}

// FUN_00b5f670 @ 0x00b5f670 (SporeApp(V2).c:1177033) [ci_lift]
void FUN_00b5f670_ghidra(void *this, undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int *piVar5;
  bool bVar6;
  char cVar7;
  
  FUN_0083b9d0((void *)((int)this + 0x10),param_1,*(int **)((int)this + 4));
  iVar1 = SP_W1G2_55_GetPartPropertyId(*(undefined4 *)((int)this + 0xd8));
  uVar4 = *(undefined4 *)((int)this + 0xd8);
  iVar2 = FUN_00b3d300();
  pvVar3 = (void *)FUN_00f67d90(iVar2);
  FUN_00c75cc0(pvVar3,iVar1,uVar4);
  uVar4 = FUN_00b5b800();
  switch(uVar4) {
  case 0x1654c01: ;
  case 0x1654c02: ;
    FUN_00d1e670();
    FUN_00d49450();
    return;
  case 0x1654c04: ;
    piVar5 = (int *)FUN_00b3d300();
    piVar5 = FUN_00b25fb0(piVar5);
    if (piVar5 != (int *)0x0) {
      FUN_00bf23d0((int)piVar5);
      return;
    }
    break;
  case 0x1654c05: ;
    iVar1 = *(int *)((int)this + 0xd8);
    if (-0x3093d54c < iVar1) {
      if (iVar1 < 0x2b35f524) {
        if ((iVar1 == 0x2b35f523) || (iVar1 == -0x2637f91c)) goto LAB_00b5f749;
        bVar6 = iVar1 == -0x6992bd7;
      }
      else {
        bVar6 = iVar1 == 0x50fee6bf;
      }
      goto LAB_00b5f741;
    }
    if (iVar1 == -0x3093d54c) {
LAB_00b5f749: ;
      cVar7 = '\0';
    }
    else {
      if (-0x4bf2de79 < iVar1) {
        if (iVar1 != -0x4bc93f44) {
          bVar6 = iVar1 == -0x48346086;
          goto LAB_00b5f741;
        }
        goto LAB_00b5f749;
      }
      if ((iVar1 == -0x4bf2de79) || (iVar1 == -0x631b9c64)) goto LAB_00b5f749;
      bVar6 = iVar1 == -0x5a9a917c;
LAB_00b5f741: ;
      if (bVar6) goto LAB_00b5f749;
      cVar7 = '\x01';
    }
    uVar4 = 1;
    pvVar3 = (void *)FUN_01002bd0();
    FUN_01005d80(pvVar3,cVar7,uVar4);
    iVar1 = FUN_00b3d3d0();
    FUN_0103dcc0(iVar1);
  }
  return;
}

// FUN_00b5f900 @ 0x00b5f900 (SporeApp(V2).c:1177106)
undefined4 * FUN_00b5f900(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_01462bc4;
  FUN_00405050((int *)((int)this + 0x10));
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b5f950 @ 0x00b5f950 (SporeApp(V2).c:1177120) [vcall_this]
int * FUN_00b5f950(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)this = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return this;
}

// FUN_00b5fd90 @ 0x00b5fd90 (SporeApp(V2).c:1177140)
undefined4 * FUN_00b5fd90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_01462c0c;
  FUN_00405050((int *)((int)this + 0x10));
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b5fde0 @ 0x00b5fde0 (SporeApp(V2).c:1177156) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00b5fde0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe0;
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffe8;
  char cVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int *unaff_EBX;
  int *unaff_EBP;
  undefined1 uVar10;
#define apiStack_c GHIDRA_FARR(int *, [3], 0xc)
  
  FUN_0083b9d0((void *)((int)this + 0x10),param_1,*(int **)((int)this + 4));
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c05) {
    iVar3 = FUN_01002bd0();
    piVar4 = (int *)FUN_00a1ad60(iVar3);
    cVar1 = (**(code **)(*piVar4 + 0x74))((void *)(piVar4));
    if (cVar1 == '\0') {
      FUN_00841000(*(int **)((int)this + 4),"Advance further in the game before using this tool!\n")
      ;
      return;
    }
    iVar3 = FUN_00fd9c60();
    *(undefined1 *)(*(int *)(iVar3 + 0x188) + 0x48) = 0;
    iVar3 = FUN_00fd9c60();
    uVar10 = 1;
    *(undefined1 *)(*(int *)(iVar3 + 0x188) + 0x49) = 0;
    pvVar5 = (void *)FUN_00feb9f0();
    SP_cGameCameraController_SetUIRotateL(pvVar5,uVar10);
    uVar10 = 1;
    pvVar5 = (void *)FUN_00feb9f0();
    FUN_00feba80(pvVar5,uVar10);
    piVar4 = (int *)PropertyManager();
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x59252ee9,0x30608f0b,&stack0xffffffe8);
    iVar3 = FUN_01002bd0();
    piVar4 = (int *)FUN_00a1ad60(iVar3);
    if (piVar4 != (int *)0x0) {
      if (unaff_EBP == (int *)0x0) {
        return;
      }
      cVar1 = (**(code **)(*unaff_EBP + 0x1c))((void *)(unaff_EBP), 0x68c20e1);
      if (cVar1 != '\0') {
        puVar6 = (undefined4 *)FUN_00b3d390();
        FUN_00572660(&stack0xffffffe0,puVar6);
        apiStack_c[0] = (int *)0x0;
        puVar6 = (undefined4 *)(**(code **)(*unaff_EBP + 0x28))((void *)(unaff_EBP), 0x68c20e1);
        uVar7 = FUN_00571ef0((int)puVar6);
        FUN_00446ff0(puVar6);
        if (0 < (int)uVar7) {
          do {
            cVar1 = (**(code **)(*piVar4 + 0x74))((void *)(piVar4), &stack0xffffffe4);
            piVar8 = apiStack_c[0];
            if (cVar1 == '\0') {
              if (apiStack_c[0] != (int *)0x0) {
                apiStack_c[0] = (int *)0x0;
                (**(code **)(*piVar8 + 8))((void *)(piVar8));
              }
              FUN_0104e340((undefined4 *)&stack0xffffffe4);
              if (apiStack_c[0] != (int *)0x0) {
                (**(code **)(*piVar4 + 0x80))((void *)(piVar4), apiStack_c[0],0,1);
              }
            }
            else {
              piVar8 = (int *)FUN_00ff3d40(piVar4,(int *)&stack0xffffffe4);
              FUN_00572620(apiStack_c,piVar8);
              uVar9 = FUN_0104cbc0((int)apiStack_c[0]);
              if ((char)uVar9 != '\0') {
                FUN_0104cbd0(apiStack_c[0],5);
                piVar8 = (int *)SP_MessageServer();
                (**(code **)(*piVar8 + 0x14))((void *)(piVar8), 0x635ae73,apiStack_c[0],0);
              }
            }
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
        if (apiStack_c[0] != (int *)0x0) {
          (**(code **)(*apiStack_c[0] + 8))();
        }
        if (unaff_EBX != (int *)0x0) {
          (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
        }
      }
    }
    if (unaff_EBP != (int *)0x0) {
      (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
    }
  }
  return;
}
#undef apiStack_c

// FUN_00b60020 @ 0x00b60020 (SporeApp(V2).c:1177254)
undefined4 * FUN_00b60020(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01462c64;
  FUN_00405050((int *)((int)this + 0x10));
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b60070 @ 0x00b60070 (SporeApp(V2).c:1177268) [ci_lift, unknown_ret]
undefined4 FUN_00b60070_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_01462d68;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = &_Src_01667bac;
  param_1[7] = &_Src_01667bac;
  param_1[8] = &DAT_01667bad;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b600a0 @ 0x00b600a0 (SporeApp(V2).c:1177283) [ci_lift, vcall_unknown_this]
void FUN_00b600a0_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1[6];
  if ((1 < param_1[8] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if (param_1[5] != 0) {
    piVar2 = (int *)(param_1[5] + 8);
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
  return;
}

// FUN_00b60110 @ 0x00b60110 (SporeApp(V2).c:1177322) [frame, vcall_this]
void FUN_00b60110(void)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *this;
  int *piVar6;
  int iVar7;
  float10 fVar8;
#define aiStack_10 GHIDRA_FARR(int, [2], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  iVar2 = FUN_01021080();
  if (iVar2 == 0) {
    puVar3 = (undefined *)FUN_00b5b800();
    if (puVar3 != &DAT_01654c00) {
      iVar2 = 0;
      piVar4 = (int *)DoAllocateBuckets_e68c90(0x2c,"Simulator",0);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4[1] = 0;
        *piVar4 = (int)&PTR_FUN_01462d68;
        piVar4[4] = 0;
        piVar4[5] = 0;
        piVar4[6] = (int)&_Src_01667bac;
        piVar4[7] = (int)&_Src_01667bac;
        piVar4[8] = (int)&DAT_01667bad;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Simulator",0);
      if (puVar5 == (undefined4 *)0x0) {
        this = (int *)0x0;
      }
      else {
        this = (int *)SP_Poly2_Poly2(puVar5);
        if (this != (int *)0x0) {
          (**(code **)*this)((void *)(this));
        }
      }
      piVar6 = (int *)SP_Renderer();
      iVar7 = (**(code **)(*piVar6 + 0x68))((void *)(piVar6));
      if (0 < iVar7) {
        do {
          piVar6 = (int *)SP_Renderer();
          puVar5 = (undefined4 *)(**(code **)(*piVar6 + 0x70))((void *)(piVar6), iVar2);
          uVar1 = puVar5[1];
          if (((uVar1 == 7) || (uVar1 == 8)) || (uVar1 == 10)) {
            FUN_00760fd0(this,(int *)*puVar5,uVar1,puVar5[2]);
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < iVar7);
      }
      iVar2 = FUN_01021260();
      puVar5 = (undefined4 *)FUN_00c707e0(iVar2);
      piVar6 = ConvertToString8(aiStack_10,puVar5);
      if (piVar6 != piVar4 + 6) {
        FUN_00454cb0(piVar4 + 6,(void *)*piVar6,(undefined1 *)piVar6[1]);
      }
      if ((1 < iStack_8 - aiStack_10[0]) && (aiStack_10[0] != 0)) {
        FUN_00f47380(aiStack_10[0]);
      }
      iVar2 = FUN_00b3d350();
      fVar8 = FUN_00b7e4d0(iVar2);
      piVar4[2] = (int)(float)fVar8;
      piVar4[3] = 1;
      piVar4[10] = 0;
      if (piVar4[5] != 0) {
        piVar6 = (int *)(piVar4[5] + 8);
        piVar4[5] = 0;
        LOCK();
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        LOCK();
        iVar2 = *piVar6;
        *piVar6 = *piVar6;
        UNLOCK();
        if (iVar2 < 1) {
          LOCK();
          *piVar6 = *piVar6 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar6 = *piVar6;
          UNLOCK();
        }
      }
      piVar6 = (int *)piVar4[4];
      if (this != piVar6) {
        if (this != (int *)0x0) {
          (**(code **)*this)((void *)(this));
        }
        piVar4[4] = (int)this;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      piVar6 = (int *)FUN_0067ddb0();
      (**(code **)(*piVar6 + 0x34))((void *)(piVar6), piVar4,0x80);
      if (this != (int *)0x0) {
        (**(code **)(*this + 4))((void *)(this));
      }
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  return;
}
#undef aiStack_10
#undef iStack_8

// FUN_00b60300 @ 0x00b60300 (SporeApp(V2).c:1177437)
undefined4 * FUN_00b60300(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b600a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b60320 @ 0x00b60320 (SporeApp(V2).c:1177449)
undefined4 * FUN_00b60320(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01462d50;
  FUN_00405050((int *)((int)this + 0x10));
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b60350 @ 0x00b60350 (SporeApp(V2).c:1177463) [ci_lift]
undefined4 * FUN_00b60350_ghidra(undefined4 *param_1)
{
  EA_ArgScript_cCommandBase_cCommandBase_022040(param_1);
  *param_1 = &PTR_FUN_01462e1c;
  FUN_0083a9f0(param_1 + 4,1);
  FUN_0083bcd0(param_1 + 4,"sets or toggles whether the pause frame is drawn","-show^ ");
  return param_1;
}

// FUN_00b603b0 @ 0x00b603b0 (SporeApp(V2).c:1177475) [ci_lift, code_label, vcall_this]
void FUN_00b603b0_ghidra(void *this, undefined4 *param_1)
{
  extern uint LAB_00b6041c();
  char cVar1;
  int *piVar2;
  int iVar3;
  void *this_00;
  bool bVar4;
  
  FUN_0083b9d0((void *)((int)this + 0x10),param_1,*(int **)((int)this + 4));
  piVar2 = (int *)WindowManager();
  iVar3 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
  if (iVar3 == 0) {
    this_00 = (void *)0x0;
  }
  else {
    this_00 = (void *)(iVar3 + -4);
  }
  if ((*(byte *)((int)this + 0x80) & 1) == 0) {
    if ((*(uint *)((int)this + 0x80) >> 1 & 1) == 0) {
      if ((*(uint *)((int)this + 0x80) >> 2 & 1) == 0) goto LAB_00b6041c;
      cVar1 = FUN_00812d90((int)this_00);
      bVar4 = cVar1 == '\0';
    }
    else {
      bVar4 = true;
    }
  }
  else {
    bVar4 = false;
  }
  FUN_00812d80(this_00,bVar4);
LAB_00b6041c: ;
  FUN_00812d90((int)this_00);
  FUN_00841000(*(int **)((int)this + 4),"pause ui visible: %s\n");
  return;
}

// FUN_00b60470 @ 0x00b60470 (SporeApp(V2).c:1177515)
undefined4 * FUN_00b60470(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01462e1c;
  FUN_00405050((int *)((int)this + 0x10));
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b604a0 @ 0x00b604a0 (SporeApp(V2).c:1177529) [ci_lift]
undefined4 * FUN_00b604a0_ghidra(undefined4 *param_1)
{
  EA_ArgScript_cCommandBase_cCommandBase_022040(param_1);
  *param_1 = &PTR_FUN_01462f24;
  FUN_0083a9f0(param_1 + 4,1);
  param_1[0x36] = 0;
  FUN_0083bcd0(param_1 + 4,"Applies a stylized look to Spore","-filmnoir^ ");
  return param_1;
}

// FUN_00b60550 @ 0x00b60550 (SporeApp(V2).c:1177542) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00b60550_ghidra(void *this, undefined4 *param_1)
{
  uint uVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined *puVar5;
  int *piVar6;
  int *piVar7;
  
  FUN_0083b9d0((void *)((int)this + 0x10),param_1,*(int **)((int)this + 4));
  if ((*(uint *)((int)this + 0x80) >> 4 & 1) != 0) {
    piVar7 = (int *)((int)this + 0xd8);
    if ((*(int **)((int)this + 0xd8) != (int *)0x0) &&
       (cVar3 = (**(code **)(**(int **)((int)this + 0xd8) + 0x10))((void *)(*(int *)((int)this + 0xd8))), cVar3 != '\0')) {
      (**(code **)(*(int *)*piVar7 + 0xc))((void *)(*piVar7), 1);
      piVar6 = (int *)*piVar7;
      if (piVar6 != (int *)0x0) {
        *piVar7 = 0;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    piVar4 = (int *)FUN_0067ddd0();
    piVar6 = (int *)*piVar7;
    if (piVar6 != (int *)0x0) {
      *piVar7 = 0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x6ef24821,0,piVar7);
                    // WARNING: Could not recover jumptable at 0x00b605e8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)*piVar7 + 8))((void *)(*piVar7), 0);
    return;
  }
  puVar5 = (undefined *)FUN_00b5b800();
  if (puVar5 != &DAT_01654c00) {
    uVar1 = *(uint *)((int)this + 0x80);
    if ((uVar1 >> 5 & 1) == 0) {
      if ((uVar1 & 1) != 0) {
        piVar7 = (int *)((int)this + 0xd8);
        if ((*(int **)((int)this + 0xd8) != (int *)0x0) &&
           (cVar3 = (**(code **)(**(int **)((int)this + 0xd8) + 0x10))((void *)(*(int *)((int)this + 0xd8))), cVar3 != '\0')) {
          (**(code **)(*(int *)*piVar7 + 0xc))((void *)(*piVar7), 1);
          piVar6 = (int *)*piVar7;
          if (piVar6 != (int *)0x0) {
            *piVar7 = 0;
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
        }
        piVar4 = (int *)FUN_0067ddd0();
        piVar6 = (int *)*piVar7;
        if (piVar6 != (int *)0x0) {
          *piVar7 = 0;
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
        (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x91e41ff3,0,piVar7);
                    // WARNING: Could not recover jumptable at 0x00b606be. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*(int *)*piVar7 + 8))((void *)(*piVar7), 0);
        return;
      }
      if ((uVar1 >> 1 & 1) != 0) {
        piVar7 = (int *)((int)this + 0xd8);
        if ((*(int **)((int)this + 0xd8) != (int *)0x0) &&
           (cVar3 = (**(code **)(**(int **)((int)this + 0xd8) + 0x10))((void *)(*(int *)((int)this + 0xd8))), cVar3 != '\0')) {
          (**(code **)(*(int *)*piVar7 + 0xc))((void *)(*piVar7), 1);
          piVar6 = (int *)*piVar7;
          if (piVar6 != (int *)0x0) {
            *piVar7 = 0;
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
        }
        piVar6 = (int *)FUN_0067ddd0();
        iVar2 = *piVar6;
        piVar6 = FUN_00a16f40(piVar7);
        (**(code **)(iVar2 + 0x2c))(0x74a75629,0,piVar6);
                    // WARNING: Could not recover jumptable at 0x00b60736. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*(int *)*piVar7 + 8))((void *)(*piVar7), 0);
        return;
      }
      if ((uVar1 >> 2 & 1) != 0) {
        piVar7 = (int *)((int)this + 0xd8);
        if ((*(int **)((int)this + 0xd8) != (int *)0x0) &&
           (cVar3 = (**(code **)(**(int **)((int)this + 0xd8) + 0x10))((void *)(*(int *)((int)this + 0xd8))), cVar3 != '\0')) {
          (**(code **)(*(int *)*piVar7 + 0xc))((void *)(*piVar7), 1);
          piVar6 = (int *)*piVar7;
          if (piVar6 != (int *)0x0) {
            *piVar7 = 0;
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
        }
        piVar6 = (int *)FUN_0067ddd0();
        iVar2 = *piVar6;
        piVar6 = FUN_00a16f40(piVar7);
        (**(code **)(iVar2 + 0x2c))(0x3e57e88d,0,piVar6);
                    // WARNING: Could not recover jumptable at 0x00b607ae. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*(int *)*piVar7 + 8))((void *)(*piVar7), 0);
        return;
      }
      if ((uVar1 >> 3 & 1) != 0) {
        piVar7 = (int *)((int)this + 0xd8);
        if ((*(int **)((int)this + 0xd8) != (int *)0x0) &&
           (cVar3 = (**(code **)(**(int **)((int)this + 0xd8) + 0x10))((void *)(*(int *)((int)this + 0xd8))), cVar3 != '\0')) {
          (**(code **)(*(int *)*piVar7 + 0xc))((void *)(*piVar7), 1);
          piVar6 = (int *)*piVar7;
          if (piVar6 != (int *)0x0) {
            *piVar7 = 0;
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
        }
        piVar6 = (int *)FUN_0067ddd0();
        iVar2 = *piVar6;
        piVar6 = FUN_00a16f40(piVar7);
        (**(code **)(iVar2 + 0x2c))(0x92caed00,0,piVar6);
                    // WARNING: Could not recover jumptable at 0x00b60823. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*(int *)*piVar7 + 8))((void *)(*piVar7), 0);
        return;
      }
    }
    else if (*(int **)((int)this + 0xd8) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xd8) + 0xc))((void *)(*(int *)((int)this + 0xd8)), 1);
      piVar7 = *(int **)((int)this + 0xd8);
      if (piVar7 != (int *)0x0) {
        *(undefined4 *)((int)this + 0xd8) = 0;
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
        return;
      }
    }
  }
  return;
}

// FUN_00b60830 @ 0x00b60830 (SporeApp(V2).c:1177680) [vcall_this]
undefined4 * FUN_00b60830(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01462f24;
  if (*(int **)((int)this + 0xd8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xd8) + 4))((void *)(*(int *)((int)this + 0xd8)));
  }
  FUN_00405050((int *)((int)this + 0x10));
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b60870 @ 0x00b60870 (SporeApp(V2).c:1177697) [ci_lift]
undefined4 * FUN_00b60870_ghidra(undefined4 *param_1)
{
  EA_ArgScript_cCommandBase_cCommandBase_022040(param_1);
  *param_1 = &PTR_FUN_01463218;
  FUN_0083a9f0(param_1 + 4,1);
  FUN_0083bcd0(param_1 + 4,
               "Applies a stylized look to your Adventure! If used while editing an adventure, it gets saved with the adventure. Set Graphics Effects to Medium or High"
               ,"-filmnoir^ ");
  return param_1;
}

// FUN_00b60920 @ 0x00b60920 (SporeApp(V2).c:1177711) [frame]
void FUN_00b60920(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  void *this_00;
  uint uVar1;
  undefined *puVar2;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  FUN_0083b9d0((void *)((int)this + 0x10),param_1,*(int **)((int)this + 4));
  local_c[1] = 0;
  local_c[2] = 0;
  local_c[0] = 0;
  this_00 = *(void **)(DAT_016c7aa4 + 0x18);
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c10) {
    uVar1 = *(uint *)((int)this + 0x80);
    if ((uVar1 >> 6 & 1) == 0) {
      if ((uVar1 & 1) == 0) {
        if ((uVar1 >> 1 & 1) == 0) {
          if ((uVar1 >> 2 & 1) == 0) {
            if ((uVar1 >> 3 & 1) == 0) {
              if ((uVar1 >> 4 & 1) == 0) {
                if ((uVar1 >> 5 & 1) != 0) {
                  local_c[0] = 0x1fcf4c87;
                }
              }
              else {
                local_c[0] = -0x47d938af;
              }
            }
            else {
              local_c[0] = -0x2a314ba1;
            }
          }
          else {
            local_c[0] = -0x152584ee;
          }
        }
        else {
          local_c[0] = 0x3799e2d2;
        }
      }
      else {
        local_c[0] = 0x297afb05;
      }
    }
    else {
      local_c[0] = 0;
    }
    if (this_00 != (void *)0x0) {
      FUN_00f33b50(this_00,local_c);
    }
  }
  return;
}
#undef local_c

// FUN_00b60a00 @ 0x00b60a00 (SporeApp(V2).c:1177769)
undefined4 * FUN_00b60a00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01463218;
  FUN_00405050((int *)((int)this + 0x10));
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b60a50 @ 0x00b60a50 (SporeApp(V2).c:1177783) [vcall_this]
undefined4 FUN_00b60a50(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x2a7ecd2);
    return uVar1;
  }
  return 0;
}

// FUN_00b60b60 @ 0x00b60b60 (SporeApp(V2).c:1177797)
undefined4 * FUN_00b60b60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_0146345c;
  FUN_00405050((int *)((int)this + 0x10));
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b60c40 @ 0x00b60c40 (SporeApp(V2).c:1177811)
undefined4 * FUN_00b60c40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_014634a4;
  FUN_00405050((int *)((int)this + 0x10));
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b60c70 @ 0x00b60c70 (SporeApp(V2).c:1177825) [ci_lift, frame, regvars, vcall_this]
#undef PTR_s_en_us_01569e18
#define PTR_s_en_us_01569e18 (*(undefined4 *)GIMG(0x1569e18))
void FUN_00b60c70_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x48);
  int *piVar1;
  uint uVar2;
  int unaff_ESI;
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FARR(undefined1, [4], 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
  
  FUN_0083b9d0((void *)((int)this + 0x10),param_1,*(int **)((int)this + 4));
  if (*(char *)((int)this + 0xd8) == '\0') {
    EA_ConvertToString16(&local_44,(LPCWSTR)(&PTR_s_en_us_01569e18)[*(int *)((int)this + 0xdc) * 2],
                 0xffffffff);
    FUN_006962a0(local_34,local_44);
    piVar1 = (int *)FUN_0067de40();
    (**(code **)(*piVar1 + 0x10))((void *)(piVar1), local_34);
    if (((2 < (int)(iStack_30 - iStack_38 & 0xfffffffeU)) && (iStack_38 != 0)) &&
       (iStack_38 != iStack_28)) {
      FUN_00f47380(iStack_38);
    }
    uVar2 = iStack_40 - unaff_ESI;
  }
  else {
    EA_ConvertToString16(&local_44,(LPCWSTR)(&PTR_s_English_01569d50)[*(int *)((int)this + 0xdc) * 2],
                 0xffffffff);
    piVar1 = (int *)FUN_0067de40();
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), &local_44);
    uVar2 = iStack_40 - unaff_ESI;
  }
  if ((2 < (int)(uVar2 & 0xfffffffe)) && (unaff_ESI != 0)) {
    FUN_00f47380(unaff_ESI);
  }
  return;
}
#undef local_44
#undef iStack_40
#undef iStack_38
#undef local_34
#undef iStack_30
#undef iStack_28
#undef PTR_s_en_us_01569e18

// FUN_00b60d50 @ 0x00b60d50 (SporeApp(V2).c:1177866)
undefined4 * FUN_00b60d50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01463598;
  FUN_00405050((int *)((int)this + 0x10));
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b63510 @ 0x00b63510 (SporeApp(V2).c:1177886) [ci_lift, code_label, regvars, vcall_this]
#undef DAT_01686af1
#define DAT_01686af1 (*(undefined1 *)GIMG(0x1686af1))
undefined4 FUN_00b63510_ghidra(void *this, uint param_1, int *param_2)
{
  extern uint LAB_00b63677();
  int iVar1;
  bool bVar2;
  uint in_EAX;
  uint3 uVar13;
  int iVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 *puVar12;
  int extraout_EDX;
  undefined4 *puVar14;
  char cVar15;
  
  uVar13 = (uint3)(in_EAX >> 8);
  if (0x3e9a620 < param_1) {
    if (param_1 < 0x12a93f06) {
      if (param_1 == 0x12a93f05) {
        if ((char)*param_2 == '\0') {
          in_EAX = FUN_00b5ca70();
          if ((char)in_EAX != '\0') {
            *(undefined1 *)param_2 = 1;
            return in_EAX & 0xffffff00;
          }
        }
      }
      else {
        if (param_1 == 0x3e9a625) {
          DAT_01686af1 = 0;
          return (uint)uVar13 << 8;
        }
        if (param_1 == 0x4715068) {
          uVar6 = FUN_00e00ac0();
          if ((char)uVar6 != '\0') {
            piVar11 = (int *)SP_MessageServer();
            (**(code **)(*piVar11 + 0x14))((void *)(piVar11), 0x64eb18e,0,0);
          }
          puVar9 = (undefined *)FUN_00b5b800();
          if ((puVar9 == &DAT_01654c10) && (*(int *)(DAT_016c7aa4 + 0xd0) == 2)) {
            puVar9 = &DAT_01654c05;
            pvVar5 = (void *)FUN_00b3d320();
            FUN_00b1e410(pvVar5,puVar9);
          }
          iVar3 = FUN_00b3d320();
          if (*(char *)(iVar3 + 0x28) != '\0') {
            piVar11 = (int *)SP_MessageServer();
            uVar10 = (**(code **)(*piVar11 + 0x18))((void *)(piVar11), 0x4715068,0,0,0);
            return CONCAT31((int3)((uint)uVar10 >> 8),1);
          }
          puVar9 = (undefined *)FUN_00b5b800();
          if (puVar9 == &DAT_01654c05) {
            iVar3 = FUN_01021080();
            if (iVar3 == 0) {
              iVar3 = FUN_01002bd0();
              pvVar5 = *(void **)(iVar3 + 0x20);
              if (pvVar5 != (void *)0x0) {
                bVar2 = FUN_00d09660((int)pvVar5);
                if (bVar2) {
                  FUN_00d100b0(pvVar5,0,'\x01');
                }
              }
              cVar15 = '\0';
              pvVar5 = (void *)FUN_00fd9c60();
              FUN_00fde3e0(pvVar5,cVar15);
            }
          }
          piVar11 = (int *)SP_MessageServer();
          (**(code **)(*piVar11 + 0x14))((void *)(piVar11), 0x689c9b9,0,0);
          piVar11 = (int *)FUN_0067dd20();
          (**(code **)(*piVar11 + 0x40))((void *)(piVar11));
          iVar3 = FUN_00b3d320();
          *(undefined1 *)(iVar3 + 0x28) = 1;
          iVar3 = FUN_00b3d320();
          *(undefined1 *)(iVar3 + 0x29) = 1;
          return CONCAT31((int3)((uint)iVar3 >> 8),1);
        }
      }
    }
    else if (param_1 == 0xf1ff568b) {
      if ((char)param_2[3] != '\0') {
        in_EAX = FUN_00b5cb20(param_2);
        if ((char)in_EAX == '\0') {
          in_EAX = 0xcdccb5ae;
          param_2[4] = -0x32334a52;
          param_2[5] = (int)&DAT_00b1b104;
          param_2[6] = 0x490f6945;
          *(undefined1 *)(param_2 + 3) = 0;
        }
      }
    }
    else if (param_1 == 0xf52feda1) {
      puVar12 = (undefined4 *)DoAllocateBuckets_e68c90(8,"Simulator/cScenarioSummarizer",0);
      puVar14 = (undefined4 *)0x0;
      if (puVar12 != (undefined4 *)0x0) {
        puVar12[1] = 0;
        *puVar12 = &PTR_LAB_01462688;
        puVar14 = puVar12;
      }
      piVar11 = (int *)FUN_0067cb40();
      uVar6 = (**(code **)(*piVar11 + 0x7c))((void *)(piVar11), puVar14);
      return uVar6 & 0xffffff00;
    }
    return in_EAX & 0xffffff00;
  }
  if (param_1 == 0x3e9a620) {
    DAT_01686af1 = 1;
    return (uint)uVar13 << 8;
  }
  if (param_1 < 0x212d3e8) {
    if (param_1 != 0x212d3e7) {
      if (param_1 == 0xf62ade) {
        iVar3 = param_2[4];
        iVar1 = param_2[6];
        if (iVar3 == 0x24a4f5a) {
          iVar4 = FUN_00b3d270();
          if (iVar1 == *(int *)(iVar4 + 0x308)) {
            pvVar5 = (void *)FUN_00b3d270();
            FUN_00b108b0(pvVar5);
          }
        }
        in_EAX = FUN_00b3d280();
        if ((in_EAX != 0) && (iVar3 == 0x24a4f5a)) {
          in_EAX = FUN_00b3d280();
          if (iVar1 == *(int *)(in_EAX + 0x308)) {
            pvVar5 = (void *)FUN_00b3d280();
            uVar6 = FUN_00b108b0(pvVar5);
            return uVar6 & 0xffffff00;
          }
        }
      }
      else if (param_1 == 0xf62def) {
        if (param_2[6] == 0x39393837) {
          iVar3 = FUN_00b3d320();
          param_2 = (int *)0x0;
          if (iVar3 != 0) {
            FUN_00b5b800();
            param_2 = (int *)FUN_00b5e3f0();
          }
        }
        return CONCAT31((int3)((uint)param_2 >> 8),1);
      }
      return in_EAX & 0xffffff00;
    }
  }
  else if (param_1 != 0x22d1adc) {
    if (param_1 == 0x255abf5) {
      if (param_2[2] != 1) {
        *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + 1;
        return CONCAT31(uVar13,1);
      }
      *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + -1;
      return CONCAT31(uVar13,1);
    }
    return in_EAX & 0xffffff00;
  }
  puVar7 = SP_cGonzagoSystem_AsInterface((undefined *)param_2[2]);
  puVar8 = SP_cGonzagoSystem_AsInterface(*(undefined **)(extraout_EDX + 0x10));
  puVar9 = puVar8;
  if (puVar7 != puVar8) {
    if (*(char *)((int)this + 0xd) == '\0') {
      puVar9 = (undefined *)FUN_00b60d80((int)this);
      if (*(char *)((int)this + 0xd) == '\0') goto LAB_00b63677;
    }
    if (param_1 == 0x212d3e7) {
      uVar10 = FUN_00b5f040(this,puVar8,puVar7);
      return CONCAT31((int3)((uint)uVar10 >> 8),1);
    }
    puVar9 = (undefined *)FUN_00b5dbb0(this);
  }
LAB_00b63677: ;
  return CONCAT31((int3)((uint)puVar9 >> 8),1);
}
#undef DAT_01686af1
#define DAT_01686af1 (*(char *)GIMG(0x1686af1))

// FUN_00b63890 @ 0x00b63890 (SporeApp(V2).c:1178069) [code_label]
undefined4 * FUN_00b63890(undefined4 *param_1)
{
  extern uint LAB_00b63880();
  FUN_00bc31c0(param_1,&LAB_00b63880);
  *param_1 = &PTR_FUN_01464448;
  return param_1;
}

// FUN_00b638b0 @ 0x00b638b0 (SporeApp(V2).c:1178079)
void FUN_00b638b0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01464448;
  FUN_005725a0(param_1);
  return;
}

// FUN_00b638c0 @ 0x00b638c0 (SporeApp(V2).c:1178089)
void FUN_00b638c0(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)((int)this + 8);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + param_1;
  *(int *)((int)this + 0xc) =
       *(int *)((int)this + 0xc) + ((int)param_1 >> 0x1f) + (uint)CARRY4(uVar2,param_1);
  return;
}

// FUN_00b638d0 @ 0x00b638d0 (SporeApp(V2).c:1178105) [ci_lift, frame, reloc_const, vcall_unknown_this]
void FUN_00b638d0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  char cVar1;
  longlong lVar2;
  undefined8 uVar3;
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  cVar1 = FUN_00feba90((int)this);
  if (cVar1 != '\0') {
    lVar2 = FUN_00bc3190((int)this);
    *(longlong *)((int)this + 8) = lVar2;
    uVar3 = (**(code **)((int)this + 0x1c))();
    *(undefined8 *)((int)this + 0x10) = uVar3;
  }
  FUN_00692f90(local_a14,this,((int)GIMG(0x156ad88)),0x1a80d26);
  FUN_00692900(local_a14,param_1);
  return;
}
#undef local_a14

// FUN_00b63930 @ 0x00b63930 (SporeApp(V2).c:1178127) [ci_lift, frame, reloc_const, vcall_unknown_this]
uint FUN_00b63930_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  uint uVar1;
  undefined8 uVar2;
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x156ad88)),0x1a80d26);
  uVar1 = FUN_00693e10(local_a14,param_1);
  uVar2 = (**(code **)((int)this + 0x1c))();
  *(undefined8 *)((int)this + 0x10) = uVar2;
  return CONCAT31((int3)((ulonglong)uVar2 >> 8),(char)uVar1);
}
#undef local_a14

// FUN_00b63980 @ 0x00b63980 (SporeApp(V2).c:1178143)
undefined4 * FUN_00b63980(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01464448;
  FUN_005725a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b63b60 @ 0x00b63b60 (SporeApp(V2).c:1178156)
void FUN_00b63b60(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0145e998;
  FUN_00693230(param_1[0x44f],param_1[0x450]);
  param_1[0x451] = 0;
  if (1 < (uint)param_1[0x450]) {
    FUN_00f47380(param_1[0x44f]);
  }
  FUN_00693230(param_1[0x447],param_1[0x448]);
  param_1[0x449] = 0;
  if (1 < (uint)param_1[0x448]) {
    FUN_00f47380(param_1[0x447]);
  }
  return;
}

// FUN_00b63bd0 @ 0x00b63bd0 (SporeApp(V2).c:1178175)
void FUN_00b63bd0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0145e998;
  param_1[0x44a] = 0x3f800000;
  param_1[1099] = 0x40000000;
  param_1[0x448] = 1;
  param_1[0x449] = 0;
  param_1[0x44c] = 0;
  param_1[0x447] = &DAT_0154df28;
  param_1[0x452] = 0x3f800000;
  param_1[0x453] = 0x40000000;
  param_1[0x450] = 1;
  param_1[0x44f] = &DAT_0154df28;
  param_1[0x451] = 0;
  param_1[0x454] = 0;
  return;
}

// SP_cSPGonzagoWin32Window_AddCheckbox @ 0x00b63c50 (SporeApp(V2).c:1178196)
undefined4 * SP_cSPGonzagoWin32Window_AddCheckbox(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b63b60(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b63e30 @ 0x00b63e30 (SporeApp(V2).c:1178280) [frame, global_type_by_use, vcall_this]
void FUN_00b63e30(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  void *this;
#define afStack_28 GHIDRA_FARR(float, [2], 0x28)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  local_20 = *(float *)(param_1 + 0x10) * param_2;
  local_1c = *(float *)(param_1 + 0x14) * param_2;
  local_18 = *(float *)(param_1 + 0x18) * param_2;
  local_14 = *(float *)(param_1 + 0x1c) * param_2;
  this = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x20,0x24);
  *(undefined2 *)((int)this + 4) = 0x20;
  FUN_010c05d0(this,afStack_28,*(undefined4 *)(param_1 + 0xc));
  return;
}
#undef afStack_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_00b63eb0 @ 0x00b63eb0 (SporeApp(V2).c:1178302) [frame, global_type_by_use, vcall_this]
undefined4 FUN_00b63eb0(int param_1, undefined4 param_2, int *param_3)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  undefined4 *puVar2;
  void *this;
  undefined4 uVar3;
#define local_40 GHIDRA_FARR(undefined4, [15], 0x40)
  
  piVar1 = (int *)FUN_00b649b0(*(undefined4 *)(param_1 + 0xc),param_2,param_3);
  if (piVar1 != (int *)0x0) {
    FUN_010cbf00(local_40);
    puVar2 = FUN_010cbd40(piVar1,local_40);
    this = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x14,0x24);
    *(undefined2 *)((int)this + 4) = 0x14;
    uVar3 = FUN_010c8130(this,(int)piVar1,(int)puVar2);
    if (((short)piVar1[1] != 0) &&
       (*(short *)((int)piVar1 + 6) = *(short *)((int)piVar1 + 6) + -1,
       *(short *)((int)piVar1 + 6) == 0)) {
      (**(code **)*piVar1)((void *)(piVar1), 1);
    }
    if ((*(short *)(puVar2 + 1) != 0) &&
       (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
       *(short *)((int)puVar2 + 6) == 0)) {
      (**(code **)*puVar2)((void *)(puVar2), 1);
    }
    return uVar3;
  }
  return 0;
}
#undef local_40

// FUN_00b63f70 @ 0x00b63f70 (SporeApp(V2).c:1178335)
int FUN_00b63f70(int param_1, int param_2)
{
  int *piVar1;
  
  if (-1 < param_2) {
    piVar1 = (int *)(param_1 + 0x9c + param_2 * 4);
    do {
      if (*piVar1 != 0) {
        return param_2;
      }
      param_2 = param_2 + -1;
      piVar1 = piVar1 + -1;
    } while (-1 < param_2);
  }
  return -1;
}
