/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b84c80 @ 0x00b84c80 (SporeApp(V2).c:1201740) [ci_lift, unknown_ret]
undefined4 FUN_00b84c80_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3 = param_3 + 3;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b84cb0 @ 0x00b84cb0 (SporeApp(V2).c:1201754) [frame]
void FUN_00b84cb0(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if (param_2 != param_3) {
    iVar1 = *(int *)((int)this + 4);
    uVar2 = ((int)param_3 - (int)param_2) / 0xc;
    if (uVar2 <= (uint)((*(int *)((int)this + 8) - iVar1) / 0xc)) {
      puVar4 = *(undefined4 **)((int)this + 4);
      uVar7 = (iVar1 - (int)param_1) / 0xc;
      if (uVar2 < uVar7) {
        FUN_00898b80(&local_4,puVar4 + uVar2 * -3,puVar4,puVar4);
        puVar3 = param_1;
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0xc;
        FUN_00abced0((int)param_1,(int)(puVar4 + uVar2 * -3),puVar4);
        FUN_00b84c80(param_2,param_3,puVar3);
        return;
      }
      local_4 = param_2 + uVar7 * 3;
      FUN_00898b80(&param_3,local_4,param_3,puVar4);
      puVar3 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar2 - uVar7) * 0xc;
      FUN_00898b80(&param_1,param_1,puVar4,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar7 * 0xc;
      FUN_00abced0((int)param_2,(int)local_4,puVar3 + uVar7 * 3);
      return;
    }
    iVar1 = (iVar1 - *(int *)this) / 0xc;
    uVar7 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar7 = 1;
    }
    if (uVar7 <= uVar2 + iVar1) {
      uVar7 = uVar2 + iVar1;
    }
    if (uVar7 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(uVar7 * 0xc,"Simulator",0);
    }
    puVar3 = param_1;
    puVar5 = (undefined4 *)FUN_00a11310(*(undefined4 **)this,param_1,puVar4);
    FUN_00898b80(&param_2,param_2,param_3,puVar5);
    uVar6 = FUN_00a11310(puVar3,*(undefined4 **)((int)this + 4),param_2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 *)((int)this + 4) = uVar6;
    *(undefined4 **)((int)this + 8) = puVar4 + uVar7 * 3;
  }
  return;
}
#undef local_4

// FUN_00b84e90 @ 0x00b84e90 (SporeApp(V2).c:1201820) [frame]
void FUN_00b84e90(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_2;
  iVar6 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar6) / 0x18) < param_2) {
    iVar6 = (iVar6 - *(int *)this) / 0x18;
    uVar5 = iVar6 * 2;
    if (iVar6 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar6 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x18,"Simulator",0);
    }
    puVar4 = FUN_00b7f630(*(undefined4 **)this,param_1,puVar3);
    FUN_00b7f860((int)puVar4,uVar2,param_3);
    puVar4 = FUN_00b7f630(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 6);
    iVar6 = *(int *)this;
    if ((iVar6 != 0) && (*(int *)(iVar6 + -4) != 0)) {
      FUN_00f47380(iVar6);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 **)((int)this + 4) = puVar4;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 6;
  }
  else if (param_2 != 0) {
    local_14 = param_3[1];
    local_18 = *param_3;
    local_8 = *(undefined1 *)(param_3 + 4);
    puVar3 = *(undefined4 **)((int)this + 4);
    local_10 = param_3[2];
    local_4 = param_3[5];
    local_7 = *(undefined1 *)((int)param_3 + 0x11);
    local_c = param_3[3];
    uVar5 = (iVar6 - (int)param_1) / 0x18;
    if (param_2 < uVar5) {
      iVar6 = param_2 * 0x18;
      iVar1 = param_2 * -6;
      FUN_00b7f5c0(&param_3,puVar3 + iVar1,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6;
      FUN_00cc8b50((int)param_1,(int)(puVar3 + iVar1),(int)puVar3);
      FUN_007144b0(puVar4,puVar4 + uVar2 * 6,&local_18);
      return;
    }
    iVar6 = param_2 - uVar5;
    FUN_00b7f860((int)puVar3,iVar6,&local_18);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6 * 0x18;
    FUN_00b7f5c0(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x18;
    FUN_007144b0(puVar4,puVar3,&local_18);
    return;
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_7
#undef local_4

// FUN_00b85090 @ 0x00b85090 (SporeApp(V2).c:1201900)
void FUN_00b85090(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  while (param_2 != param_1) {
    param_2 = param_2 + -9;
    param_3 = param_3 + -9;
    puVar2 = param_2;
    puVar3 = param_3;
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}

// FUN_00b850c0 @ 0x00b850c0 (SporeApp(V2).c:1201923)
undefined4 * FUN_00b850c0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      FUN_00473460(param_3 + 2,param_1 + 2);
    }
    param_1 = param_1 + 7;
    param_3 = param_3 + 7;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b85110 @ 0x00b85110 (SporeApp(V2).c:1201943) [ci_lift, vcall_unknown_this]
void FUN_00b85110_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0xd];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_01023030((int *)param_1[8],(int *)param_1[9]);
  iVar1 = param_1[8];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_01023030((int *)param_1[3],(int *)param_1[4]);
  iVar1 = param_1[3];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 8))();
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_00b85190 @ 0x00b85190 (SporeApp(V2).c:1201971) [frame]
void FUN_00b85190(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  iVar1 = *(int *)this;
  if (((iVar1 == 0) || (*(int *)(iVar1 + -4) != 0)) &&
     ((iVar2 = *param_1, iVar2 == 0 || (*(int *)(iVar2 + -4) != 0)))) {
    *(int *)this = iVar2;
    *param_1 = iVar1;
    iVar1 = *(int *)((int)this + 4);
    *(int *)((int)this + 4) = param_1[1];
    param_1[1] = iVar1;
    iVar1 = *(int *)((int)this + 8);
    *(int *)((int)this + 8) = param_1[2];
    param_1[2] = iVar1;
  }
  else {
    FUN_00b84ba0(local_14,this);
    FUN_00b375f0(this,param_1);
    FUN_00b375f0(param_1,local_14);
    if ((local_14[0] != 0) && (*(int *)(local_14[0] + -4) != 0)) {
      FUN_00f47380(local_14[0]);
      return;
    }
  }
  return;
}
#undef local_14

// cRecordArray_Insert @ 0x00b85220 (SporeApp(V2).c:1202004)
void cRecordArray_Insert(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 6;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-6];
      puVar2[1] = puVar2[-5];
      puVar2[2] = puVar2[-4];
      puVar2[3] = puVar2[-3];
      *(undefined1 *)(puVar2 + 4) = *(undefined1 *)(puVar2 + -2);
      *(undefined1 *)((int)puVar2 + 0x11) = *(undefined1 *)((int)puVar2 - 7);
      puVar2[5] = puVar2[-1];
    }
    FUN_00cc8b50((int)param_1,*(int *)((int)this + 4) + -0x18,*(int *)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    return;
  }
  iVar4 = ((int)puVar2 - *(int *)this) / 0x18;
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  else {
    iVar4 = iVar4 * 2;
    if (iVar4 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00b852fa;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar4 * 0x18,"Simulator",0);
LAB_00b852fa: ;
  puVar3 = FUN_00b7f630(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    *(undefined1 *)(puVar3 + 4) = *(undefined1 *)(param_2 + 4);
    *(undefined1 *)((int)puVar3 + 0x11) = *(undefined1 *)((int)param_2 + 0x11);
    puVar3[5] = param_2[5];
  }
  puVar3 = FUN_00b7f630(param_1,*(undefined4 **)((int)this + 4),puVar3 + 6);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)this = puVar2;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar4 * 6;
  return;
}

// FUN_00b85380 @ 0x00b85380 (SporeApp(V2).c:1202072)
void FUN_00b85380(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 9;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-9];
      puVar2[1] = puVar2[-8];
      puVar2[2] = puVar2[-7];
      puVar2[3] = puVar2[-6];
      puVar2[4] = puVar2[-5];
      puVar2[5] = puVar2[-4];
      puVar2[6] = puVar2[-3];
      puVar2[7] = puVar2[-2];
      puVar2[8] = puVar2[-1];
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar2 = puVar3 + -9;
    while (puVar2 != param_1) {
      puVar2 = puVar2 + -9;
      puVar3 = puVar3 + -9;
      puVar6 = puVar2;
      puVar7 = puVar3;
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x24;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0x24;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00b8546c;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0x24,"Simulator",0);
LAB_00b8546c: ;
  puVar3 = (undefined4 *)FUN_00b7f710(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
    puVar3[5] = param_2[5];
    puVar3[6] = param_2[6];
    puVar3[7] = param_2[7];
    puVar3[8] = param_2[8];
  }
  uVar4 = FUN_00b7f710(param_1,*(undefined4 **)((int)this + 4),puVar3 + 9);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)this = puVar2;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 9;
  return;
}

// FUN_00b85500 @ 0x00b85500 (SporeApp(V2).c:1202158)
undefined4 * FUN_00b85500(void *this, undefined4 *param_1, undefined4 *param_2)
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
    puVar4 = puVar3 + 9;
    puVar6 = puVar2 + 9;
    puVar7 = puVar3;
    puVar8 = puVar2;
    for (iVar5 = 9; puVar2 = puVar6, puVar3 = puVar4, iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  iVar5 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x38e38e39) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar5 >> 3) - (iVar5 >> 0x1f)) * 0x24;
  return param_1;
}

// FUN_00b85570 @ 0x00b85570 (SporeApp(V2).c:1202191)
void FUN_00b85570(undefined4 *param_1, int param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)(param_2 + -0xc);
  if (param_1 < puVar4) {
    do {
      uVar1 = *param_1;
      uVar2 = param_1[1];
      uVar3 = param_1[2];
      *param_1 = *puVar4;
      param_1[1] = puVar4[1];
      param_1[2] = puVar4[2];
      *puVar4 = uVar1;
      puVar4[1] = uVar2;
      puVar4[2] = uVar3;
      param_1 = param_1 + 3;
      puVar4 = puVar4 + -3;
    } while (param_1 < puVar4);
  }
  return;
}

// FUN_00b855e0 @ 0x00b855e0 (SporeApp(V2).c:1202220)
int * FUN_00b855e0(void *this, int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = param_1;
  if (param_1 != this) {
    puVar6 = (undefined4 *)*param_1;
    uVar3 = (param_1[1] - (int)puVar6) / 0x18;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x18) < uVar3) {
      puVar6 = FUN_00b83be0(uVar3,puVar6,(undefined4 *)param_1[1]);
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(undefined4 **)((int)this + 8) = puVar6 + uVar3 * 6;
      *(undefined4 **)this = puVar6;
      *(undefined4 **)((int)this + 4) = puVar6 + uVar3 * 6;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0x18;
    if (uVar4 < uVar3) {
      FUN_00720250(puVar6,puVar6 + uVar4 * 6,puVar1);
      param_1 = (int *)piVar5[1];
      FUN_00b7f5c0(&param_1,(undefined4 *)
                            (*piVar5 +
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x18) * 0x18),
                   param_1,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x18;
      return this;
    }
    FUN_00720250(puVar6,(undefined4 *)param_1[1],puVar1);
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x18;
  }
  return this;
}

// FUN_00b85710 @ 0x00b85710 (SporeApp(V2).c:1202265) [frame]
void FUN_00b85710(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar3 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar7) / 0x24) < param_2) {
    iVar7 = (iVar7 - *(int *)this) / 0x24;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x24,"Simulator",0);
    }
    iVar7 = FUN_00b7f8b0(*(undefined4 **)this,param_1,puVar4);
    FUN_00b7f800(iVar7,uVar3,param_3);
    uVar5 = FUN_00b7f8b0(param_1,*(undefined4 **)((int)this + 4),
                         (undefined4 *)(iVar7 + uVar3 * 0x24));
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (iVar7 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar4 + param_2 * 9;
  }
  else if (param_2 != 0) {
    local_24 = *param_3;
    local_c = param_3[6];
    local_20 = param_3[1];
    local_1c = param_3[2];
    local_18 = param_3[3];
    local_14 = param_3[4];
    puVar4 = *(undefined4 **)((int)this + 4);
    local_10 = param_3[5];
    local_8 = param_3[7];
    local_4 = param_3[8];
    uVar6 = (iVar7 - (int)param_1) / 0x24;
    if (param_2 < uVar6) {
      iVar7 = param_2 * 0x24;
      iVar1 = param_2 * -9;
      FUN_00b7f780(&param_3,puVar4 + iVar1,puVar4,puVar4);
      puVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_00b85090(param_1,puVar4 + iVar1,puVar4);
      FUN_00b7f6a0(puVar2,puVar2 + uVar3 * 9,&local_24);
      return;
    }
    iVar7 = param_2 - uVar6;
    FUN_00b7f800((int)puVar4,iVar7,&local_24);
    puVar2 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x24;
    FUN_00b7f780(&param_1,param_1,puVar4,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x24;
    FUN_00b7f6a0(puVar2,puVar4,&local_24);
    return;
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b85930 @ 0x00b85930 (SporeApp(V2).c:1202351)
void * FUN_00b85930(uint param_1, void *param_2, int param_3)
{
  void *_Dst;
  
  if (param_1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1,"Simulator",0);
  }
  memcpy(_Dst,param_2,param_3 - (int)param_2);
  return _Dst;
}

// FUN_00b85980 @ 0x00b85980 (SporeApp(V2).c:1202368)
void * FUN_00b85980(uint *param_1, uint *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -5;
    param_3 = (void *)((int)param_3 + -0x14);
    FUN_00473500(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00b859c0 @ 0x00b859c0 (SporeApp(V2).c:1202384)
int FUN_00b859c0(void *this, int param_1, void *param_2)
{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  
  iVar1 = *(int *)((int)this + 0x38) - *(int *)((int)this + 0x34);
  iVar2 = iVar1 >> 2;
  iVar4 = 0;
  if (0 < iVar2) {
    piVar5 = *(int **)((int)this + 0x34);
    do {
      if (*piVar5 == param_1) {
        puVar3 = FUN_00473500(param_2,(uint *)(*(int *)((int)this + 0xc) + iVar4 * 0x14));
        return CONCAT31((int3)((uint)puVar3 >> 8),1);
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar4 < iVar2);
  }
  return (uint)(uint3)(iVar1 >> 10) << 8;
}

// FUN_00b85a10 @ 0x00b85a10 (SporeApp(V2).c:1202412)
undefined4 * FUN_00b85a10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b85110(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b85a30 @ 0x00b85a30 (SporeApp(V2).c:1202424) [ci_lift, vcall_unknown_this]
void FUN_00b85a30_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_014654d8;
  param_1[1] = &PTR_LAB_01465488;
  param_1[2] = &PTR_LAB_01465480;
  FUN_00b7f430(param_1 + 0x3d,param_1[0x3e],param_1[0x3f]);
  puVar1 = (undefined4 *)param_1[0x3e];
  param_1[0x40] = 0;
  if ((1 < (uint)param_1[0x3f]) && (puVar1 != (undefined4 *)param_1[0x49])) {
    if ((puVar1 < (undefined4 *)param_1[0x46]) || ((undefined4 *)param_1[0x47] <= puVar1)) {
      FUN_00f47380((int)puVar1);
    }
    else {
      *puVar1 = param_1[0x44];
      param_1[0x44] = puVar1;
    }
  }
  FUN_00b7f3f0(param_1[0x35],param_1[0x36]);
  iVar2 = param_1[0x35];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x30];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x2b];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x25];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x20];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x19];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x14];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0xe];
  if ((2 < (int)(param_1[0x10] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  FUN_00b5b9a0(param_1 + 1);
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00b85bc0 @ 0x00b85bc0 (SporeApp(V2).c:1202488) [ci_lift, frame]
void * FUN_00b85bc0_ghidra(void *param_1)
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
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x838,0x12000,0x24,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x12838;
  local_8 = 0x24;
  local_10 = (int)param_1 + 0x838;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00b83a40(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00b7f510(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b85ca0 @ 0x00b85ca0 (SporeApp(V2).c:1202522) [frame]
int FUN_00b85ca0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x38);
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00b83af0(this,&local_34,param_1);
  if (local_34 == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_20 = *param_1;
    local_18 = param_1[2];
    local_1c = param_1[1];
    local_8 = local_28;
    local_4 = local_24;
    local_14 = local_34;
    local_10 = local_30;
    local_c = local_2c;
    FUN_00b848f0(this,&local_34,&local_20);
  }
  return local_34 + 0xc;
}
#undef local_34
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
#undef local_4

// FUN_00b85d40 @ 0x00b85d40 (SporeApp(V2).c:1202556)
int FUN_00b85d40(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = ((int)param_1 - *(int *)this) / 0xc;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      return *(int *)this + iVar2 * 0xc;
    }
  }
  else {
    FUN_004b5ad0(this,param_1,param_2);
  }
  return *(int *)this + iVar2 * 0xc;
}

// FUN_00b85db0 @ 0x00b85db0 (SporeApp(V2).c:1202581)
void FUN_00b85db0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 9;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      puVar1[4] = param_1[4];
      puVar1[5] = param_1[5];
      puVar1[6] = param_1[6];
      puVar1[7] = param_1[7];
      puVar1[8] = param_1[8];
      return;
    }
  }
  else {
    FUN_00b85380(this,puVar1,param_1);
  }
  return;
}

// FUN_00b85e10 @ 0x00b85e10 (SporeApp(V2).c:1202610) [frame]
int * FUN_00b85e10(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  void *this_00;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  if (param_1 == 0) {
    this_00 = (void *)0x0;
  }
  else {
    this_00 = (void *)DoAllocateBuckets_e68c90(param_1 * 0x14,"Simulator",0);
  }
  iVar1 = param_1 * 0x14;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  *(void **)this = this_00;
  *(void **)((int)this + 4) = this_00;
  *(void **)((int)this + 8) = (void *)(iVar1 + (int)this_00);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    if (this_00 != (void *)0x0) {
      FUN_00b84ba0(this_00,&local_14);
    }
    this_00 = (void *)((int)this_00 + 0x14);
  }
  *(int *)((int)this + 4) = *(int *)this + iVar1;
  return this;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00b85ea0 @ 0x00b85ea0 (SporeApp(V2).c:1202644) [frame]
void FUN_00b85ea0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  iVar1 = *(int *)this;
  if (((iVar1 == 0) || (*(int *)(iVar1 + -4) != 0)) &&
     ((iVar2 = *param_1, iVar2 == 0 || (*(int *)(iVar2 + -4) != 0)))) {
    *(int *)this = iVar2;
    *param_1 = iVar1;
    iVar1 = *(int *)((int)this + 4);
    *(int *)((int)this + 4) = param_1[1];
    param_1[1] = iVar1;
    iVar1 = *(int *)((int)this + 8);
    *(int *)((int)this + 8) = param_1[2];
    param_1[2] = iVar1;
  }
  else {
    FUN_00b84b10(local_14,this);
    FUN_00b855e0(this,param_1);
    FUN_00b855e0(param_1,local_14);
    if ((local_14[0] != 0) && (*(int *)(local_14[0] + -4) != 0)) {
      FUN_00f47380(local_14[0]);
      return;
    }
  }
  return;
}
#undef local_14

// FUN_00b85f30 @ 0x00b85f30 (SporeApp(V2).c:1202677) [frame]
void FUN_00b85f30(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
#define local_18 GHIDRA_FARR(undefined4, [6], 0x18)
  
  puVar2 = *(undefined4 **)((int)this + 4);
  uVar3 = ((int)puVar2 - *(int *)this) / 0x18;
  if (uVar3 < param_1) {
    FUN_00b84e90(this,puVar2,param_1 - uVar3,local_18);
    return;
  }
  puVar1 = (undefined4 *)(*(int *)this + param_1 * 0x18);
  FUN_00720250(puVar2,puVar2,puVar1);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar4 >> 2) - (iVar4 >> 0x1f)) * 0x18;
  return;
}
#undef local_18

// FUN_00b85fb0 @ 0x00b85fb0 (SporeApp(V2).c:1202701)
undefined4 * FUN_00b85fb0(void *this, int *param_1)
{
  void *pvVar1;
  uint uVar2;
  size_t _Size;
  
  uVar2 = param_1[1] - *param_1;
  if (uVar2 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = (void *)DoAllocateBuckets_e68c90(uVar2,"Simulator",0);
  }
  *(void **)this = pvVar1;
  *(void **)((int)this + 4) = pvVar1;
  *(uint *)((int)this + 8) = (int)pvVar1 + uVar2;
  _Size = param_1[1] - *param_1;
  pvVar1 = memcpy(pvVar1,(void *)*param_1,_Size);
  *(size_t *)((int)this + 4) = (int)pvVar1 + _Size;
  return this;
}

// FUN_00b86010 @ 0x00b86010 (SporeApp(V2).c:1202726)
int * FUN_00b86010(void *this, int *param_1)
{
  int iVar1;
  void *_Dst;
  void *pvVar2;
  uint _Size;
  uint uVar3;
  
  if (param_1 != this) {
    iVar1 = param_1[1];
    pvVar2 = (void *)*param_1;
    _Dst = *(void **)this;
    uVar3 = iVar1 - (int)pvVar2;
    if ((uint)(*(int *)((int)this + 8) - (int)_Dst) < uVar3) {
      pvVar2 = FUN_00b85930(uVar3,pvVar2,iVar1);
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(void **)this = pvVar2;
      *(uint *)((int)this + 8) = (int)pvVar2 + uVar3;
      *(uint *)((int)this + 4) = *(int *)this + uVar3;
      return this;
    }
    _Size = *(int *)((int)this + 4) - (int)_Dst;
    if (_Size < uVar3) {
      memcpy(_Dst,pvVar2,_Size);
      pvVar2 = (void *)((int)*(void **)((int)this + 4) + (*param_1 - *(int *)this));
      memcpy(*(void **)((int)this + 4),pvVar2,param_1[1] - (int)pvVar2);
      *(uint *)((int)this + 4) = *(int *)this + uVar3;
      return this;
    }
    memcpy(_Dst,pvVar2,iVar1 - (int)pvVar2);
    *(uint *)((int)this + 4) = *(int *)this + uVar3;
  }
  return this;
}

// FUN_00b860d0 @ 0x00b860d0 (SporeApp(V2).c:1202767)
void FUN_00b860d0(void *this, void *param_1, void *param_2, byte *param_3)
{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  size_t sVar7;
  
  pvVar5 = param_2;
  iVar3 = *(int *)((int)this + 4);
  if ((void *)(*(int *)((int)this + 8) - iVar3) < param_2) {
    iVar3 = iVar3 - *(int *)this;
    uVar6 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar6 = 1;
    }
    uVar4 = iVar3 + (int)param_2;
    if (uVar4 < uVar6) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar4,"Simulator",0);
    }
    sVar7 = (int)param_1 - (int)*(void **)this;
    pvVar2 = memcpy(param_2,*(void **)this,sVar7);
    pvVar2 = (void *)((int)pvVar2 + sVar7);
    param_3 = (byte *)CONCAT31(GHIDRA_PART(uint3, param_3, 1),*param_3);
    if (pvVar5 != (void *)0x0) {
      memset(pvVar2,(int)param_3,(size_t)pvVar5);
    }
    sVar7 = *(int *)((int)this + 4) - (int)param_1;
    pvVar5 = memcpy((void *)((int)pvVar2 + (int)pvVar5),param_1,sVar7);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    *(void **)this = param_2;
    *(size_t *)((int)this + 4) = (int)pvVar5 + sVar7;
    *(uint *)((int)this + 8) = (int)param_2 + uVar4;
  }
  else if (param_2 != (void *)0x0) {
    bVar1 = *param_3;
    pvVar5 = *(void **)((int)this + 4);
    pvVar2 = (void *)(iVar3 - (int)param_1);
    param_3 = (byte *)CONCAT31(GHIDRA_PART(uint3, param_3, 1),bVar1);
    if (pvVar2 <= param_2) {
      if ((int)param_2 - (int)pvVar2 != 0) {
        memset(pvVar5,(int)param_3,(int)param_2 - (int)pvVar2);
      }
      *(int *)((int)this + 4) = (int)param_2 + (*(int *)((int)this + 4) - (int)pvVar2);
      memcpy(*(void **)((int)this + 4),param_1,(int)pvVar5 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar2;
      memset(param_1,(uint)bVar1,(int)pvVar5 - (int)param_1);
      return;
    }
    pvVar2 = (void *)((int)pvVar5 - (int)param_2);
    memcpy(pvVar5,pvVar2,(int)pvVar5 - (int)pvVar2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_2;
    memmove((void *)(((int)pvVar5 - (int)pvVar2) + (int)param_1),param_1,(int)pvVar2 - (int)param_1)
    ;
    memset(param_1,(uint)bVar1,(size_t)param_2);
    return;
  }
  return;
}

// FUN_00b86270 @ 0x00b86270 (SporeApp(V2).c:1202841)
void FUN_00b86270(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar4 = *(undefined4 **)this;
  uVar2 = ((int)param_2 - (int)param_1) / 0xc;
  if ((uint)((*(int *)((int)this + 8) - (int)puVar4) / 0xc) < uVar2) {
    puVar4 = FUN_00d59410(uVar2,param_1,param_2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + uVar2 * 3;
    *(undefined4 **)((int)this + 8) = puVar4 + uVar2 * 3;
    return;
  }
  uVar3 = (*(int *)((int)this + 4) - (int)puVar4) / 0xc;
  if (uVar2 <= uVar3) {
    uVar5 = FUN_00b84c80(param_1,param_2,puVar4);
    *(undefined4 *)((int)this + 4) = uVar5;
    return;
  }
  FUN_00b84c80(param_1,param_1 + uVar3 * 3,puVar4);
  FUN_00951740(&param_2,param_1 + uVar3 * 3,param_2,*(undefined4 **)((int)this + 4));
  *(undefined4 **)((int)this + 4) = param_2;
  return;
}

// FUN_00b86350 @ 0x00b86350 (SporeApp(V2).c:1202877)
undefined4 * FUN_00b86350(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    FUN_00473500(param_3 + 2,param_1 + 2);
    param_1 = param_1 + 7;
    param_3 = param_3 + 7;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b86390 @ 0x00b86390 (SporeApp(V2).c:1202895)
undefined4 * FUN_00b86390(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x1c;
    puVar2 = param_3 + -7;
    *puVar2 = *(undefined4 *)(param_2 + -0x1c);
    param_3[-6] = *(undefined4 *)(param_2 + -0x18);
    FUN_00473500(param_3 + -5,(uint *)(param_2 + -0x14));
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_00b863e0 @ 0x00b863e0 (SporeApp(V2).c:1202918) [ci_lift]
undefined4 * FUN_00b863e0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013eb384;
  FUN_00b5b960(param_1 + 1);
  *param_1 = &PTR_FUN_014654d8;
  param_1[1] = &PTR_LAB_01465488;
  param_1[2] = &PTR_LAB_01465480;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0xbf800000;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = &DAT_01667bae;
  param_1[0xe] = &_Src_01667bac;
  param_1[0xf] = &_Src_01667bac;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  param_1[0x3b] = 0xffffffff;
  FUN_00b85bc0(param_1 + 0x3d);
  return param_1;
}

// FUN_00b864e0 @ 0x00b864e0 (SporeApp(V2).c:1202968)
undefined4 * FUN_00b864e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b85a30(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b86500 @ 0x00b86500 (SporeApp(V2).c:1202980) [frame]
int FUN_00b86500(void *this, undefined4 *param_1, uint param_2_)
{
  GHIDRA_FRAME(0x18);
  undefined1 param_2 = (undefined1)param_2_;
  undefined4 *puVar1;
  int iVar2;
#define local_18 GHIDRA_FARR(undefined4, [6], 0x18)
  
  puVar1 = *(undefined4 **)((int)this + 0x84);
  if (puVar1 < *(undefined4 **)((int)this + 0x88)) {
    *(undefined4 **)((int)this + 0x84) = puVar1 + 6;
  }
  else {
    cRecordArray_Insert((int *)((int)this + 0x80),puVar1,local_18);
  }
  iVar2 = *(int *)((int)this + 0x84);
  *(undefined4 *)(iVar2 + -0x18) = 0xffffffff;
  *(undefined4 *)(iVar2 + -0x14) = *param_1;
  *(undefined4 *)(iVar2 + -0x10) = param_1[1];
  *(undefined4 *)(iVar2 + -0xc) = param_1[2];
  *(undefined1 *)(iVar2 + -8) = param_2;
  *(undefined1 *)(iVar2 + -7) = 0;
  *(undefined4 *)(iVar2 + -4) = 0;
  return (*(int *)((int)this + 0x84) - *(int *)((int)this + 0x80)) / 0x18 + -1;
}
#undef local_18

// FUN_00b86590 @ 0x00b86590 (SporeApp(V2).c:1203007) [vcall_this]
int FUN_00b86590(void *this, int *param_1, int param_2, undefined4 *param_3)
{
  void *this_00;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  puVar2 = param_3;
  iVar3 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  FUN_0050f740(param_3,(undefined4 *)*param_3,(undefined4 *)param_3[1]);
  iVar1 = (*(int *)((int)this + 0x84) - *(int *)((int)this + 0x80)) / 0x18;
  iVar4 = 0;
  param_1 = (int *)0x0;
  if (0 < iVar1) {
    param_3 = (undefined4 *)0x0;
    do {
      if (*(int *)((int)param_3 + *(int *)((int)this + 0x80)) == iVar3) {
        if ((param_1 == (int *)param_2) &&
           (this_00 = *(void **)(*(int *)((int)this + 0xa8) + 0x24), this_00 != (void *)0x0)) {
          FUN_00b859c0(this_00,iVar4,puVar2);
        }
        param_1 = (int *)((int)param_1 + 1);
      }
      param_3 = param_3 + 6;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
    return (int)param_1;
  }
  return 0;
}

// FUN_00b86650 @ 0x00b86650 (SporeApp(V2).c:1203042) [frame]
void FUN_00b86650(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint *puVar3;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = param_2;
  if (param_2 < param_1) {
    local_4 = param_1;
    param_1 = param_2;
  }
  iVar1 = *(int *)((int)this + 0xb0) - *(int *)((int)this + 0xac) >> 3;
  iVar2 = 0;
  if (0 < iVar1) {
    puVar3 = *(uint **)((int)this + 0xac);
    do {
      if ((*puVar3 == param_1) && (puVar3[1] == local_4)) {
        return;
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 2;
    } while (iVar2 < iVar1);
  }
  puVar3 = *(uint **)((int)this + 0xb0);
  if (puVar3 < *(uint **)((int)this + 0xb4)) {
    *(uint **)((int)this + 0xb0) = puVar3 + 2;
    if (puVar3 != (uint *)0x0) {
      puVar3[1] = local_4;
      *puVar3 = param_1;
      *(undefined1 *)((int)this + 0xe8) = 1;
      return;
    }
  }
  else {
    local_8 = param_1;
    FUN_00b534c0((undefined4 *)((int)this + 0xac),puVar3,&local_8);
  }
  *(undefined1 *)((int)this + 0xe8) = 1;
  return;
}
#undef local_8
#undef local_4

// FUN_00b866f0 @ 0x00b866f0 (SporeApp(V2).c:1203088) [frame]
void FUN_00b866f0(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint *puVar3;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_8 = param_1;
  if (param_2 < param_1) {
    local_8 = param_2;
    param_2 = param_1;
  }
  iVar2 = 0;
  iVar1 = *(int *)((int)this + 0xb0) - *(int *)((int)this + 0xac) >> 3;
  if (0 < iVar1) {
    puVar3 = *(uint **)((int)this + 0xac);
    do {
      if ((*puVar3 == local_8) && (puVar3[1] == param_2)) {
        return;
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 2;
    } while (iVar2 < iVar1);
  }
  puVar3 = *(uint **)((int)this + 0xc4);
  if (puVar3 < *(uint **)((int)this + 200)) {
    *(uint **)((int)this + 0xc4) = puVar3 + 2;
    if (puVar3 != (uint *)0x0) {
      puVar3[1] = param_2;
      *puVar3 = local_8;
      *(undefined1 *)((int)this + 0xe9) = 1;
      return;
    }
  }
  else {
    local_4 = param_2;
    FUN_00b534c0((void *)((int)this + 0xc0),puVar3,&local_8);
  }
  *(undefined1 *)((int)this + 0xe9) = 1;
  return;
}
#undef local_8
#undef local_4

// FUN_00b86790 @ 0x00b86790 (SporeApp(V2).c:1203134)
void FUN_00b86790(void *this, uint param_1, uint param_2)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  
  uVar1 = param_1;
  if (param_2 < param_1) {
    param_1 = param_2;
    param_2 = uVar1;
  }
  iVar3 = 0;
  iVar2 = *(int *)((int)this + 0xb0) - *(int *)((int)this + 0xac) >> 3;
  if (0 < iVar2) {
    puVar5 = *(uint **)((int)this + 0xac);
    puVar4 = puVar5;
    do {
      if ((*puVar4 == param_1) && (puVar4[1] == param_2)) {
        iVar2 = *(int *)((int)this + 0xb0);
        puVar5[iVar3 * 2] = *(uint *)(iVar2 + -8);
        puVar5[iVar3 * 2 + 1] = *(uint *)(iVar2 + -4);
        *(int *)((int)this + 0xb0) = *(int *)((int)this + 0xb0) + -8;
        *(undefined1 *)((int)this + 0xe8) = 1;
        break;
      }
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 2;
    } while (iVar3 < iVar2);
  }
  iVar2 = 0;
  iVar3 = *(int *)((int)this + 0xc4) - *(int *)((int)this + 0xc0) >> 3;
  if (0 < iVar3) {
    puVar5 = *(uint **)((int)this + 0xc0);
    puVar4 = puVar5;
    do {
      if ((*puVar4 == param_1) && (puVar4[1] == param_2)) {
        iVar3 = *(int *)((int)this + 0xc4);
        puVar5[iVar2 * 2] = *(uint *)(iVar3 + -8);
        puVar5[iVar2 * 2 + 1] = *(uint *)(iVar3 + -4);
        *(int *)((int)this + 0xc4) = *(int *)((int)this + 0xc4) + -8;
        *(undefined1 *)((int)this + 0xe9) = 1;
        break;
      }
      iVar2 = iVar2 + 1;
      puVar4 = puVar4 + 2;
    } while (iVar2 < iVar3);
  }
  iVar2 = (*(int *)((int)this + 0xd8) - *(int *)((int)this + 0xd4)) / 0x1c;
  iVar3 = 0;
  if (0 < iVar2) {
    puVar5 = *(uint **)((int)this + 0xd4);
    while ((*puVar5 != param_1 || (puVar5[1] != param_2))) {
      iVar3 = iVar3 + 1;
      puVar5 = puVar5 + 7;
      if (iVar2 <= iVar3) {
        return;
      }
    }
    iVar2 = *(int *)((int)this + 0xd8);
    puVar5 = *(uint **)((int)this + 0xd4) + iVar3 * 7;
    *puVar5 = *(uint *)(iVar2 + -0x1c);
    puVar5[1] = *(uint *)(iVar2 + -0x18);
    FUN_00473500(puVar5 + 2,(uint *)(iVar2 + -0x14));
    *(int *)((int)this + 0xd8) = *(int *)((int)this + 0xd8) + -0x1c;
    iVar2 = *(int *)(*(int *)((int)this + 0xd8) + 8);
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(undefined1 *)((int)this + 0xea) = 1;
  }
  return;
}

// FUN_00b86910 @ 0x00b86910 (SporeApp(V2).c:1203212) [frame]
void FUN_00b86910(void *this, uint param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
  int iVar2;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0x24) < param_1) {
    FUN_00b85710(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0x24,local_24);
    return;
  }
  FUN_00b85500(this,(undefined4 *)(iVar2 + param_1 * 0x24),puVar1);
  return;
}
#undef local_24

// FUN_00b86980 @ 0x00b86980 (SporeApp(V2).c:1203231) [frame]
void FUN_00b86980(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  iVar1 = *(int *)this;
  if (((iVar1 == 0) || (*(int *)(iVar1 + -4) != 0)) &&
     ((iVar2 = *param_1, iVar2 == 0 || (*(int *)(iVar2 + -4) != 0)))) {
    *(int *)this = iVar2;
    *param_1 = iVar1;
    iVar1 = *(int *)((int)this + 4);
    *(int *)((int)this + 4) = param_1[1];
    param_1[1] = iVar1;
    iVar1 = *(int *)((int)this + 8);
    *(int *)((int)this + 8) = param_1[2];
    param_1[2] = iVar1;
  }
  else {
    FUN_00b85fb0(local_14,this);
    FUN_00b86010(this,param_1);
    FUN_00b86010(param_1,local_14);
    if ((local_14[0] != 0) && (*(int *)(local_14[0] + -4) != 0)) {
      FUN_00f47380(local_14[0]);
      return;
    }
  }
  return;
}
#undef local_14

// FUN_00b86a10 @ 0x00b86a10 (SporeApp(V2).c:1203266) [ci_lift, frame, vcall_this]
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int *)GIMG(0x15ddc84))
void FUN_00b86a10_ghidra(int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x1310);
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  float *pfVar10;
  float fVar11;
  int iVar12;
  float fVar13;
#define pfStack_130c GHIDRA_FVAR(float *, 0x130c)
#define fStack_1308 GHIDRA_FVAR(float, 0x1308)
#define fStack_1304 GHIDRA_FVAR(float, 0x1304)
#define fStack_1300 GHIDRA_FVAR(float, 0x1300)
#define fStack_12fc GHIDRA_FVAR(float, 0x12fc)
#define fStack_12f8 GHIDRA_FVAR(float, 0x12f8)
#define fStack_12f4 GHIDRA_FVAR(float, 0x12f4)
#define fStack_12f0 GHIDRA_FVAR(float, 0x12f0)
#define fStack_12ec GHIDRA_FVAR(float, 0x12ec)
#define fStack_12e8 GHIDRA_FVAR(float, 0x12e8)
#define iStack_12e4 GHIDRA_FVAR(int, 0x12e4)
#define iStack_12e0 GHIDRA_FVAR(int, 0x12e0)
#define fStack_12dc GHIDRA_FVAR(float, 0x12dc)
#define fStack_12d8 GHIDRA_FVAR(float, 0x12d8)
#define fStack_12d4 GHIDRA_FVAR(float, 0x12d4)
#define fStack_12d0 GHIDRA_FVAR(float, 0x12d0)
#define fStack_12cc GHIDRA_FVAR(float, 0x12cc)
#define fStack_12c8 GHIDRA_FVAR(float, 0x12c8)
#define fStack_12c4 GHIDRA_FVAR(float, 0x12c4)
#define fStack_12c0 GHIDRA_FVAR(float, 0x12c0)
#define fStack_12bc GHIDRA_FVAR(float, 0x12bc)
#define uStack_12b8 GHIDRA_FVAR(undefined4, 0x12b8)
#define fStack_12b4 GHIDRA_FVAR(float, 0x12b4)
#define fStack_12b0 GHIDRA_FVAR(float, 0x12b0)
#define fStack_12ac GHIDRA_FVAR(float, 0x12ac)
#define fStack_12a8 GHIDRA_FVAR(float, 0x12a8)
#define fStack_12a4 GHIDRA_FVAR(float, 0x12a4)
#define fStack_12a0 GHIDRA_FVAR(float, 0x12a0)
#define fStack_129c GHIDRA_FVAR(float, 0x129c)
#define local_1298 GHIDRA_FVAR(int *, 0x1298)
#define fStack_1294 GHIDRA_FVAR(float, 0x1294)
#define fStack_1290 GHIDRA_FVAR(float, 0x1290)
#define fStack_128c GHIDRA_FVAR(float, 0x128c)
#define fStack_1288 GHIDRA_FVAR(float, 0x1288)
#define fStack_1284 GHIDRA_FVAR(float, 0x1284)
#define fStack_1280 GHIDRA_FVAR(float, 0x1280)
#define fStack_127c GHIDRA_FVAR(float, 0x127c)
#define fStack_1278 GHIDRA_FVAR(float, 0x1278)
#define fStack_1274 GHIDRA_FVAR(float, 0x1274)
#define fStack_1270 GHIDRA_FVAR(float, 0x1270)
#define fStack_126c GHIDRA_FVAR(float, 0x126c)
#define fStack_1268 GHIDRA_FVAR(float, 0x1268)
#define fStack_1264 GHIDRA_FVAR(float, 0x1264)
#define fStack_1260 GHIDRA_FVAR(float, 0x1260)
#define fStack_125c GHIDRA_FVAR(float, 0x125c)
#define fStack_1258 GHIDRA_FVAR(float, 0x1258)
#define fStack_1254 GHIDRA_FVAR(float, 0x1254)
#define fStack_1250 GHIDRA_FVAR(float, 0x1250)
#define fStack_124c GHIDRA_FVAR(float, 0x124c)
#define fStack_1248 GHIDRA_FVAR(float, 0x1248)
#define fStack_1244 GHIDRA_FVAR(float, 0x1244)
#define uStack_1240 GHIDRA_FVAR(undefined4, 0x1240)
#define fStack_123c GHIDRA_FVAR(float, 0x123c)
#define uStack_1238 GHIDRA_FVAR(undefined4, 0x1238)
#define fStack_1234 GHIDRA_FVAR(float, 0x1234)
#define fStack_1220 GHIDRA_FVAR(float, 0x1220)
#define local_1218 GHIDRA_FVAR(float *, 0x1218)
#define local_1214 GHIDRA_FVAR(float *, 0x1214)
#define local_1200 GHIDRA_FARR(float, [1151], 0x1200)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xb86a1a;
  if (1 < (uint)((param_1[1] - *param_1) / 0xc)) {
    fVar11 = (float)(param_2 | 0xff000000);
    local_1298 = DAT_015ddc84;
    iVar7 = FUN_00b3d350();
    if (*(int *)(iVar7 + 0x24) == 0) {
      fStack_1308 = 0.0;
    }
    else {
      iVar7 = (**(code **)(**(int **)(iVar7 + 0x24) + 0xc))((void *)(*(int *)(iVar7 + 0x24)));
      fStack_1308 = *(float *)(iVar7 + 0x3c) * *(float *)(iVar7 + 0x38) + *(float *)(iVar7 + 0x34);
    }
    local_1218 = local_1200;
    local_1214 = local_1200;
    FUN_00b86910(&local_1218,((param_1[1] - *param_1) / 0xc) * 4 - 4);
    iStack_12e0 = (param_1[1] - *param_1) / 0xc;
    pfStack_130c = local_1218;
    fStack_1304 = 0.0;
    iStack_12e4 = 0;
    if (0 < iStack_12e0) {
      fStack_12a8 = fStack_1308 + 2.0;
      fVar4 = 0.0;
      do {
        pfVar1 = (float *)(*param_1 + iStack_12e4 * 0xc);
        pfVar10 = pfVar1;
        if (iStack_12e4 != 0) {
          pfVar10 = pfVar1 + -3;
        }
        pfVar9 = pfVar1;
        if (iStack_12e4 != iStack_12e0 + -1) {
          pfVar9 = pfVar1 + 3;
        }
        fVar13 = *pfVar1;
        fVar2 = *pfVar10;
        fStack_1278 = pfVar1[2] * pfVar10[1] - pfVar1[1] * pfVar10[2];
        fStack_1274 = fVar13 * pfVar10[2] - pfVar1[2] * fVar2;
        fStack_1270 = pfVar1[1] * fVar2 - fVar13 * pfVar10[1];
        fStack_1294 = 1.0 / SQRT(fStack_1274 * fStack_1274 +
                                 fStack_1270 * fStack_1270 + fStack_1278 * fStack_1278 + 1e-08);
        fStack_1290 = fStack_1274 * fStack_1294;
        fStack_128c = fStack_1270 * fStack_1294;
        fStack_1294 = fStack_1294 * fStack_1278;
        fVar3 = *pfVar9;
        fStack_12d0 = pfVar1[1] * pfVar9[2] - pfVar1[2] * pfVar9[1];
        fStack_12cc = pfVar1[2] * fVar3 - fVar13 * pfVar9[2];
        fStack_12c8 = fVar13 * pfVar9[1] - pfVar1[1] * fVar3;
        fVar5 = 1.0 / SQRT(fStack_12d0 * fStack_12d0 +
                           fStack_12cc * fStack_12cc + fStack_12c8 * fStack_12c8 + 1e-08);
        if ((iStack_12e4 == 0) || (iStack_12e4 == iStack_12e0 + -1)) {
          uStack_12b8 = 0xbf800000;
          fVar13 = -1.0;
        }
        else {
          fStack_12b0 = pfVar9[1] - pfVar1[1];
          fStack_12b4 = fVar3 - fVar13;
          fStack_12c4 = fVar2 - fVar13;
          fStack_12ac = pfVar9[2] - pfVar1[2];
          fStack_12bc = pfVar10[2] - pfVar1[2];
          fStack_12c0 = pfVar10[1] - pfVar1[1];
          uStack_1240 = 0xbf800000;
          uStack_1238 = 0x3f7fbe77;
          fVar13 = (fStack_12c4 * fStack_12b4 +
                   fStack_12c0 * fStack_12b0 + fStack_12bc * fStack_12ac) /
                   (SQRT(fStack_12ac * fStack_12ac + fStack_12b0 * fStack_12b0 +
                         fStack_12b4 * fStack_12b4) *
                   SQRT(fStack_12c0 * fStack_12c0 +
                        fStack_12bc * fStack_12bc + fStack_12c4 * fStack_12c4));
          if (fVar13 <= -1.0) {
            fVar13 = -1.0;
          }
          fVar4 = fStack_1304;
          fStack_12a4 = fStack_12c4;
          fStack_12a0 = fStack_12c0;
          fStack_129c = fStack_12bc;
          fStack_1288 = fStack_12ac;
          fStack_1250 = fStack_12b0;
          fStack_123c = fStack_12b4;
          fStack_1234 = fVar13;
          if (0.999 <= fVar13) {
            fVar13 = 0.999;
            fStack_1234 = 0.999;
          }
        }
        fStack_1260 = *pfVar1;
        fStack_1284 = fVar5 * fStack_12d0 + fStack_1294;
        fStack_127c = fStack_12c8 * fVar5 + fStack_128c;
        fStack_1280 = fStack_12cc * fVar5 + fStack_1290;
        fVar2 = 1.0 / SQRT(fStack_1260 * fStack_1260 + pfVar1[1] * pfVar1[1] + pfVar1[2] * pfVar1[2]
                          );
        fStack_125c = fStack_1260 * fVar2 * fStack_12a8;
        fStack_1258 = fVar2 * pfVar1[1] * fStack_12a8;
        fStack_1254 = fVar2 * pfVar1[2] * fStack_12a8;
        fStack_12e8 = SQRT(2.0 / (1.0 - fVar13));
        fStack_1308 = 1.0 / SQRT(fStack_1280 * fStack_1280 +
                                 fStack_127c * fStack_127c + fStack_1284 * fStack_1284);
        fStack_12dc = fStack_1308 * fStack_1284 * fStack_12e8;
        fStack_12d8 = fStack_1280 * fStack_1308 * fStack_12e8;
        fStack_12d4 = fStack_127c * fStack_1308 * fStack_12e8;
        if (0 < iStack_12e4) {
          *pfStack_130c = fStack_1300 - fStack_12f4;
          fStack_1220 = fStack_12fc - fStack_12f0;
          pfStack_130c[1] = fStack_1220;
          pfStack_130c[2] = fStack_12f8 - fStack_12ec;
          pfStack_130c[3] = fStack_12f4;
          pfStack_130c[4] = fStack_12f0;
          pfStack_130c[5] = fStack_12ec;
          pfStack_130c[6] = fVar11;
          pfStack_130c[7] = 0.0;
          pfStack_130c[8] = fStack_1304;
          pfStack_130c[9] = fStack_12f4 + fStack_1300;
          pfStack_130c[10] = fStack_12fc + fStack_12f0;
          pfStack_130c[0xb] = fStack_12f8 + fStack_12ec;
          pfStack_130c[0xc] = fStack_12f4;
          pfStack_130c[0xd] = fStack_12f0;
          pfStack_130c[0xe] = fStack_12ec;
          pfStack_130c[0xf] = fVar11;
          pfStack_130c[0x10] = 1.0;
          pfStack_130c[0x11] = fStack_1304;
          fVar4 = SQRT((fStack_1254 - fStack_12f8) * (fStack_1254 - fStack_12f8) +
                       (fStack_1258 - fStack_12fc) * (fStack_1258 - fStack_12fc) +
                       (fStack_125c - fStack_1300) * (fStack_125c - fStack_1300)) + fVar4;
          pfStack_130c[0x12] = fStack_12dc + fStack_125c;
          pfStack_130c[0x13] = fStack_12d8 + fStack_1258;
          pfStack_130c[0x14] = fStack_12d4 + fStack_1254;
          pfStack_130c[0x15] = fStack_12dc;
          pfStack_130c[0x16] = fStack_12d8;
          pfStack_130c[0x17] = fStack_12d4;
          pfStack_130c[0x18] = fVar11;
          pfStack_130c[0x1a] = fVar4;
          pfStack_130c[0x19] = 1.0;
          pfStack_130c[0x1d] = fStack_1254 - fStack_12d4;
          pfStack_130c[0x1b] = fStack_125c - fStack_12dc;
          pfStack_130c[0x1c] = fStack_1258 - fStack_12d8;
          pfStack_130c[0x1e] = fStack_12dc;
          pfStack_130c[0x1f] = fStack_12d8;
          pfStack_130c[0x20] = fStack_12d4;
          pfStack_130c[0x21] = fVar11;
          pfStack_130c[0x22] = 0.0;
          pfStack_130c[0x23] = fVar4;
          pfStack_130c = pfStack_130c + 0x24;
          fStack_1304 = fVar4;
        }
        iStack_12e4 = iStack_12e4 + 1;
        fStack_1300 = fStack_125c;
        fStack_12fc = fStack_1258;
        fStack_12f8 = fStack_1254;
        fStack_12f4 = fStack_12dc;
        fStack_12f0 = fStack_12d8;
        fStack_12ec = fStack_12d4;
        fStack_126c = fStack_12dc;
        fStack_1268 = fStack_12d8;
        fStack_1264 = fStack_12d4;
        fStack_124c = fStack_125c;
        fStack_1248 = fStack_1258;
        fStack_1244 = fStack_1254;
      } while (iStack_12e4 < iStack_12e0);
    }
    iVar7 = ((int)local_1214 - (int)local_1218) / 0x24;
    iVar12 = 0;
    if (0 < iVar7) {
      do {
        piVar6 = local_1298;
        uVar8 = FUN_007a47c0((void *)*local_1298,iVar7 - iVar12,(int *)&pfStack_130c,&fStack_12e8);
        memcpy(pfStack_130c,local_1218 + iVar12 * 9,uVar8 * 0x24);
        FUN_007a4650(*piVar6);
        iVar7 = ((int)local_1214 - (int)local_1218) / 0x24;
        iVar12 = iVar12 + uVar8;
      } while (iVar12 < iVar7);
    }
    if ((local_1218 != (float *)0x0) && (local_1218 != local_1200)) {
      FUN_00f47380((int)local_1218);
    }
  }
  return;
}
#undef pfStack_130c
#undef fStack_1308
#undef fStack_1304
#undef fStack_1300
#undef fStack_12fc
#undef fStack_12f8
#undef fStack_12f4
#undef fStack_12f0
#undef fStack_12ec
#undef fStack_12e8
#undef iStack_12e4
#undef iStack_12e0
#undef fStack_12dc
#undef fStack_12d8
#undef fStack_12d4
#undef fStack_12d0
#undef fStack_12cc
#undef fStack_12c8
#undef fStack_12c4
#undef fStack_12c0
#undef fStack_12bc
#undef uStack_12b8
#undef fStack_12b4
#undef fStack_12b0
#undef fStack_12ac
#undef fStack_12a8
#undef fStack_12a4
#undef fStack_12a0
#undef fStack_129c
#undef local_1298
#undef fStack_1294
#undef fStack_1290
#undef fStack_128c
#undef fStack_1288
#undef fStack_1284
#undef fStack_1280
#undef fStack_127c
#undef fStack_1278
#undef fStack_1274
#undef fStack_1270
#undef fStack_126c
#undef fStack_1268
#undef fStack_1264
#undef fStack_1260
#undef fStack_125c
#undef fStack_1258
#undef fStack_1254
#undef fStack_1250
#undef fStack_124c
#undef fStack_1248
#undef fStack_1244
#undef uStack_1240
#undef fStack_123c
#undef uStack_1238
#undef fStack_1234
#undef fStack_1220
#undef local_1218
#undef local_1214
#undef local_1200
#undef uStack_4
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int * *)GIMG(0x15ddc84))

// FUN_00b872c0 @ 0x00b872c0 (SporeApp(V2).c:1203523) [ci_lift, frame, vcall_this]
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int *)GIMG(0x15ddc84))
void FUN_00b872c0_ghidra(int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x1328);
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  float fVar10;
  int iVar11;
  float *pfVar12;
  float10 fVar13;
#define pfStack_1324 GHIDRA_FVAR(float *, 0x1324)
#define fStack_1320 GHIDRA_FVAR(float, 0x1320)
#define fStack_131c GHIDRA_FVAR(float, 0x131c)
#define fStack_1318 GHIDRA_FVAR(float, 0x1318)
#define fStack_1314 GHIDRA_FVAR(float, 0x1314)
#define fStack_1310 GHIDRA_FVAR(float, 0x1310)
#define fStack_130c GHIDRA_FVAR(float, 0x130c)
#define fStack_1308 GHIDRA_FVAR(float, 0x1308)
#define fStack_1304 GHIDRA_FVAR(float, 0x1304)
#define fStack_1300 GHIDRA_FVAR(float, 0x1300)
#define fStack_12fc GHIDRA_FVAR(float, 0x12fc)
#define iStack_12f8 GHIDRA_FVAR(int, 0x12f8)
#define iStack_12f4 GHIDRA_FVAR(int, 0x12f4)
#define fStack_12f0 GHIDRA_FVAR(float, 0x12f0)
#define fStack_12ec GHIDRA_FVAR(float, 0x12ec)
#define fStack_12e8 GHIDRA_FVAR(float, 0x12e8)
#define fStack_12e4 GHIDRA_FVAR(float, 0x12e4)
#define fStack_12e0 GHIDRA_FVAR(float, 0x12e0)
#define fStack_12dc GHIDRA_FVAR(float, 0x12dc)
#define fStack_12d8 GHIDRA_FVAR(float, 0x12d8)
#define fStack_12d4 GHIDRA_FVAR(float, 0x12d4)
#define fStack_12d0 GHIDRA_FVAR(float, 0x12d0)
#define fStack_12cc GHIDRA_FVAR(float, 0x12cc)
#define fStack_12c8 GHIDRA_FVAR(float, 0x12c8)
#define fStack_12c4 GHIDRA_FVAR(float, 0x12c4)
#define iStack_12c0 GHIDRA_FVAR(int, 0x12c0)
#define fStack_12bc GHIDRA_FVAR(float, 0x12bc)
#define fStack_12b8 GHIDRA_FVAR(float, 0x12b8)
#define fStack_12b4 GHIDRA_FVAR(float, 0x12b4)
#define local_12b0 GHIDRA_FVAR(int *, 0x12b0)
#define fStack_12ac GHIDRA_FVAR(float, 0x12ac)
#define fStack_12a8 GHIDRA_FVAR(float, 0x12a8)
#define fStack_12a4 GHIDRA_FVAR(float, 0x12a4)
#define fStack_12a0 GHIDRA_FVAR(float, 0x12a0)
#define fStack_129c GHIDRA_FVAR(float, 0x129c)
#define fStack_1298 GHIDRA_FVAR(float, 0x1298)
#define fStack_1294 GHIDRA_FVAR(float, 0x1294)
#define uStack_1290 GHIDRA_FVAR(undefined4, 0x1290)
#define fStack_128c GHIDRA_FVAR(float, 0x128c)
#define fStack_1288 GHIDRA_FVAR(float, 0x1288)
#define fStack_1284 GHIDRA_FVAR(float, 0x1284)
#define fStack_1280 GHIDRA_FVAR(float, 0x1280)
#define fStack_127c GHIDRA_FVAR(float, 0x127c)
#define fStack_1278 GHIDRA_FVAR(float, 0x1278)
#define fStack_1274 GHIDRA_FVAR(float, 0x1274)
#define fStack_1270 GHIDRA_FVAR(float, 0x1270)
#define fStack_126c GHIDRA_FVAR(float, 0x126c)
#define fStack_1268 GHIDRA_FVAR(float, 0x1268)
#define fStack_1264 GHIDRA_FVAR(float, 0x1264)
#define fStack_1260 GHIDRA_FVAR(float, 0x1260)
#define fStack_125c GHIDRA_FVAR(float, 0x125c)
#define uStack_1258 GHIDRA_FVAR(undefined4, 0x1258)
#define fStack_1254 GHIDRA_FVAR(float, 0x1254)
#define fStack_1250 GHIDRA_FVAR(float, 0x1250)
#define fStack_124c GHIDRA_FVAR(float, 0x124c)
#define fStack_1248 GHIDRA_FVAR(float, 0x1248)
#define fStack_1244 GHIDRA_FVAR(float, 0x1244)
#define fStack_1240 GHIDRA_FVAR(float, 0x1240)
#define fStack_123c GHIDRA_FVAR(float, 0x123c)
#define fStack_1238 GHIDRA_FVAR(float, 0x1238)
#define fStack_1234 GHIDRA_FVAR(float, 0x1234)
#define fStack_1220 GHIDRA_FVAR(float, 0x1220)
#define pfStack_1218 GHIDRA_FVAR(float *, 0x1218)
#define pfStack_1214 GHIDRA_FVAR(float *, 0x1214)
#define afStack_1200 GHIDRA_FARR(float, [1151], 0x1200)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xb872ca;
  if (1 < (uint)((param_1[1] - *param_1) / 0xc)) {
    fVar10 = (float)(param_2 | 0xff000000);
    local_12b0 = DAT_015ddc84;
    iVar7 = FUN_00b3d350();
    iStack_12c0 = (**(code **)(**(int **)(iVar7 + 0x24) + 0xc))((void *)(*(int *)(iVar7 + 0x24)));
    iVar7 = FUN_00b3d350();
    (**(code **)(**(int **)(iVar7 + 0x24) + 0x10))((void *)(*(int *)(iVar7 + 0x24)));
    pfStack_1218 = afStack_1200;
    pfStack_1214 = afStack_1200;
    FUN_00b86910(&pfStack_1218,((param_1[1] - *param_1) / 0xc) * 4 - 4);
    iStack_12f4 = (param_1[1] - *param_1) / 0xc;
    pfStack_1324 = pfStack_1218;
    fStack_131c = 0.0;
    iStack_12f8 = 0;
    if (0 < iStack_12f4) {
      do {
        iVar7 = iStack_12f8;
        fVar5 = fStack_1318;
        pfVar1 = (float *)(*param_1 + iStack_12f8 * 0xc);
        pfVar12 = pfVar1;
        if (iStack_12f8 != 0) {
          pfVar12 = pfVar1 + -3;
        }
        pfVar9 = pfVar1;
        if (iStack_12f8 != iStack_12f4 + -1) {
          pfVar9 = pfVar1 + 3;
        }
        fVar2 = *pfVar1;
        fVar3 = *pfVar12;
        fStack_1240 = pfVar1[2] * pfVar12[1] - pfVar1[1] * pfVar12[2];
        fStack_123c = fVar2 * pfVar12[2] - pfVar1[2] * fVar3;
        fStack_1238 = pfVar1[1] * fVar3 - fVar2 * pfVar12[1];
        fStack_129c = 1.0 / SQRT(fStack_123c * fStack_123c +
                                 fStack_1238 * fStack_1238 + fStack_1240 * fStack_1240 + 1e-08);
        fStack_1298 = fStack_123c * fStack_129c;
        fStack_1294 = fStack_1238 * fStack_129c;
        fStack_129c = fStack_129c * fStack_1240;
        fVar4 = *pfVar9;
        fStack_1280 = pfVar1[1] * pfVar9[2] - pfVar1[2] * pfVar9[1];
        fStack_127c = pfVar1[2] * fVar4 - fVar2 * pfVar9[2];
        fStack_1278 = fVar2 * pfVar9[1] - pfVar1[1] * fVar4;
        fStack_12a4 = 1.0 / SQRT(fStack_127c * fStack_127c +
                                 fStack_1278 * fStack_1278 + fStack_1280 * fStack_1280 + 1e-08);
        fStack_12ac = fStack_12a4 * fStack_1280;
        fStack_12a8 = fStack_127c * fStack_12a4;
        fStack_12a4 = fStack_1278 * fStack_12a4;
        if ((iStack_12f8 == 0) || (iStack_12f8 == iStack_12f4 + -1)) {
          fStack_12fc = -1.0;
        }
        else {
          fStack_12c8 = pfVar9[1] - pfVar1[1];
          fStack_12cc = fVar4 - fVar2;
          fStack_12c4 = pfVar9[2] - pfVar1[2];
          fStack_12d8 = fVar3 - fVar2;
          fStack_12d0 = pfVar12[2] - pfVar1[2];
          fStack_12d4 = pfVar12[1] - pfVar1[1];
          uStack_1290 = 0xbf800000;
          uStack_1258 = 0x3f7fbe77;
          fStack_12fc = (fStack_12d8 * fStack_12cc +
                        fStack_12d4 * fStack_12c8 + fStack_12d0 * fStack_12c4) /
                        (SQRT(fStack_12d8 * fStack_12d8 +
                              fStack_12d4 * fStack_12d4 + fStack_12d0 * fStack_12d0) *
                        SQRT(fStack_12c4 * fStack_12c4 + fStack_12c8 * fStack_12c8 +
                             fStack_12cc * fStack_12cc));
          if (fStack_12fc <= -1.0) {
            fStack_12fc = -1.0;
          }
          fStack_12bc = fStack_12d8;
          fStack_12b8 = fStack_12d4;
          fStack_12b4 = fStack_12d0;
          fStack_12a0 = fStack_12c4;
          fStack_1268 = fStack_12cc;
          fStack_1244 = fStack_12c8;
          fStack_1234 = fStack_12fc;
          if (0.999 <= fStack_12fc) {
            fStack_12fc = 0.999;
            fStack_1234 = 0.999;
          }
        }
        fStack_1248 = *pfVar1;
        fStack_1320 = 1.0 / SQRT(fStack_1248 * fStack_1248 +
                                 pfVar1[1] * pfVar1[1] + pfVar1[2] * pfVar1[2]);
        fStack_12ec = fStack_1320 * pfVar1[1];
        fStack_12f0 = fStack_1248 * fStack_1320;
        fStack_12e8 = pfVar1[2] * fStack_1320;
        fVar13 = FUN_00f927c0(iStack_12c0,&fStack_12f0);
        fStack_125c = (float)(fVar13 + (float10)4.0);
        fStack_1284 = fStack_12a4 + fStack_1294;
        fStack_1288 = fStack_12a8 + fStack_1298;
        fStack_1264 = fStack_12f0 * fStack_125c;
        fStack_1260 = fStack_12ec * fStack_125c;
        fStack_125c = fStack_12e8 * fStack_125c;
        fStack_128c = fStack_12ac + fStack_129c;
        fStack_1300 = SQRT(2.0 / (1.0 - fStack_12fc));
        fStack_1320 = 1.0 / SQRT(fStack_1288 * fStack_1288 +
                                 fStack_1284 * fStack_1284 + fStack_128c * fStack_128c);
        fStack_12e4 = fStack_1320 * fStack_128c * fStack_1300;
        fStack_12e0 = fStack_1288 * fStack_1320 * fStack_1300;
        fStack_12dc = fStack_1284 * fStack_1320 * fStack_1300;
        if (0 < iVar7) {
          *pfStack_1324 = fStack_130c - fStack_1318;
          fStack_1220 = fStack_1308 - fStack_1314;
          pfStack_1324[1] = fStack_1220;
          pfStack_1324[2] = fStack_1304 - fStack_1310;
          pfStack_1324[3] = fVar5;
          pfStack_1324[4] = fStack_1314;
          pfStack_1324[5] = fStack_1310;
          pfStack_1324[6] = fVar10;
          pfStack_1324[7] = 0.0;
          pfStack_1324[8] = fStack_131c;
          pfStack_1324[9] = fStack_1318 + fStack_130c;
          pfStack_1324[10] = fStack_1308 + fStack_1314;
          pfStack_1324[0xb] = fStack_1304 + fStack_1310;
          pfStack_1324[0xc] = fVar5;
          pfStack_1324[0xd] = fStack_1314;
          pfStack_1324[0xe] = fStack_1310;
          pfStack_1324[0xf] = fVar10;
          pfStack_1324[0x10] = 1.0;
          pfStack_1324[0x11] = fStack_131c;
          pfStack_1324[0x12] = fStack_12e4 + fStack_1264;
          fStack_131c = SQRT((fStack_125c - fStack_1304) * (fStack_125c - fStack_1304) +
                             (fStack_1260 - fStack_1308) * (fStack_1260 - fStack_1308) +
                             (fStack_1264 - fStack_130c) * (fStack_1264 - fStack_130c)) +
                        fStack_131c;
          pfStack_1324[0x13] = fStack_12e0 + fStack_1260;
          pfStack_1324[0x14] = fStack_12dc + fStack_125c;
          pfStack_1324[0x15] = fStack_12e4;
          pfStack_1324[0x16] = fStack_12e0;
          pfStack_1324[0x17] = fStack_12dc;
          pfStack_1324[0x18] = fVar10;
          pfStack_1324[0x1a] = fStack_131c;
          pfStack_1324[0x19] = 1.0;
          pfStack_1324[0x1d] = fStack_125c - fStack_12dc;
          pfStack_1324[0x1b] = fStack_1264 - fStack_12e4;
          pfStack_1324[0x1c] = fStack_1260 - fStack_12e0;
          pfStack_1324[0x1e] = fStack_12e4;
          pfStack_1324[0x1f] = fStack_12e0;
          pfStack_1324[0x20] = fStack_12dc;
          pfStack_1324[0x21] = fVar10;
          pfStack_1324[0x22] = 0.0;
          pfStack_1324[0x23] = fStack_131c;
          pfStack_1324 = pfStack_1324 + 0x24;
          iVar7 = iStack_12f8;
        }
        iStack_12f8 = iVar7 + 1;
        fStack_1318 = fStack_12e4;
        fStack_1314 = fStack_12e0;
        fStack_1310 = fStack_12dc;
        fStack_130c = fStack_1264;
        fStack_1308 = fStack_1260;
        fStack_1304 = fStack_125c;
        fStack_1274 = fStack_12e4;
        fStack_1270 = fStack_12e0;
        fStack_126c = fStack_12dc;
        fStack_1254 = fStack_1264;
        fStack_1250 = fStack_1260;
        fStack_124c = fStack_125c;
      } while (iStack_12f8 < iStack_12f4);
    }
    iVar7 = ((int)pfStack_1214 - (int)pfStack_1218) / 0x24;
    iVar11 = 0;
    if (0 < iVar7) {
      do {
        piVar6 = local_12b0;
        uVar8 = FUN_007a47c0((void *)*local_12b0,iVar7 - iVar11,(int *)&pfStack_1324,&fStack_1300);
        memcpy(pfStack_1324,pfStack_1218 + iVar11 * 9,uVar8 * 0x24);
        FUN_007a4650(*piVar6);
        iVar7 = ((int)pfStack_1214 - (int)pfStack_1218) / 0x24;
        iVar11 = iVar11 + uVar8;
      } while (iVar11 < iVar7);
    }
    if ((pfStack_1218 != (float *)0x0) && (pfStack_1218 != afStack_1200)) {
      FUN_00f47380((int)pfStack_1218);
    }
  }
  return;
}
#undef pfStack_1324
#undef fStack_1320
#undef fStack_131c
#undef fStack_1318
#undef fStack_1314
#undef fStack_1310
#undef fStack_130c
#undef fStack_1308
#undef fStack_1304
#undef fStack_1300
#undef fStack_12fc
#undef iStack_12f8
#undef iStack_12f4
#undef fStack_12f0
#undef fStack_12ec
#undef fStack_12e8
#undef fStack_12e4
#undef fStack_12e0
#undef fStack_12dc
#undef fStack_12d8
#undef fStack_12d4
#undef fStack_12d0
#undef fStack_12cc
#undef fStack_12c8
#undef fStack_12c4
#undef iStack_12c0
#undef fStack_12bc
#undef fStack_12b8
#undef fStack_12b4
#undef local_12b0
#undef fStack_12ac
#undef fStack_12a8
#undef fStack_12a4
#undef fStack_12a0
#undef fStack_129c
#undef fStack_1298
#undef fStack_1294
#undef uStack_1290
#undef fStack_128c
#undef fStack_1288
#undef fStack_1284
#undef fStack_1280
#undef fStack_127c
#undef fStack_1278
#undef fStack_1274
#undef fStack_1270
#undef fStack_126c
#undef fStack_1268
#undef fStack_1264
#undef fStack_1260
#undef fStack_125c
#undef uStack_1258
#undef fStack_1254
#undef fStack_1250
#undef fStack_124c
#undef fStack_1248
#undef fStack_1244
#undef fStack_1240
#undef fStack_123c
#undef fStack_1238
#undef fStack_1234
#undef fStack_1220
#undef pfStack_1218
#undef pfStack_1214
#undef afStack_1200
#undef uStack_4
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int * *)GIMG(0x15ddc84))

// FUN_00b87bb0 @ 0x00b87bb0 (SporeApp(V2).c:1203787) [frame, vcall_this]
void FUN_00b87bb0(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  memset(*(void **)((int)param_1 + 0x94),0,
         *(int *)((int)param_1 + 0x98) - *(int *)((int)param_1 + 0x94));
  puVar2 = *(undefined4 **)((int)param_1 + 0x80);
  puVar3 = *(undefined4 **)((int)param_1 + 0x84);
  FUN_00720250(puVar3,puVar3,puVar2);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar3 - (int)puVar2) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)param_1 + 0x84) =
       *(int *)((int)param_1 + 0x84) + ((iVar4 >> 2) - (iVar4 >> 0x1f)) * 0x18;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  FUN_00b86500(param_1,&local_c,0);
  puVar2 = *(undefined4 **)(*(int *)((int)param_1 + 0xa8) + 0x24);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *(undefined4 *)(*(int *)((int)param_1 + 0xa8) + 0x24) = 0;
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      (**(code **)*puVar2)((void *)(puVar2), 1);
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00b87c70 @ 0x00b87c70 (SporeApp(V2).c:1203830)
void FUN_00b87c70(void *this, uint param_1)
{
  void *_Src;
  int iVar1;
  void *pvVar2;
  
  _Src = *(void **)((int)this + 4);
  iVar1 = *(int *)this;
  if ((uint)((int)_Src - iVar1) < param_1) {
    pvVar2 = (void *)((iVar1 - (int)_Src) + param_1);
    param_1 = param_1 & 0xffffff00;
    FUN_00b860d0(this,_Src,pvVar2,(byte *)&param_1);
    return;
  }
  pvVar2 = (void *)(iVar1 + param_1);
  memcpy(pvVar2,_Src,0);
  *(int *)((int)this + 4) = (int)pvVar2 + (*(int *)((int)this + 4) - (int)_Src);
  return;
}

// SP_cPlanetModel_BuildContinentMap @ 0x00b87dc0
/* GHIDRA-STUB: body failed to compile as C: unknown type name 'unkint10'; did you mean 'unkuint16'? @@ unkint10 Var21; */
void FUN_00b87dc0_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_00b87dc0_ghidra");
}
#if 0
  undefined8 uVar1;
  byte bVar2;
  void *pvVar3;
  undefined4 *_Src;
  bool bVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  ushort *puVar12;
  int *piVar13;
  uint *puVar14;
  uint *puVar15;
  int iVar16;
  float10 fVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  unkbyte10 in_ST3;
  unkbyte10 in_ST4;
  unkint10 Var21;
  unkbyte10 in_ST5;
  unkbyte10 Var22;
  int iVar23;
  unkbyte10 in_ST6;
  char cStack_bd;
  int iStack_bc;
  undefined8 *puStack_b8;
  undefined8 *puStack_b4;
  uint uStack_b0;
  ushort *puStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  int local_98;
  uint uStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  int iStack_7c;
  undefined2 *puStack_78;
  undefined4 uStack_74;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int aiStack_58 [21];
  
  if ((*(int *)(param_1 + 0x4c) != 0) && (*(int **)(param_1 + 0x24) != (int *)0x0)) {
    local_98 = param_1;
    iVar6 = (**(code **)(**(int **)(param_1 + 0x24) + 0xc))();
    fVar17 = FUN_00b7e0a0(iVar6);
    uVar7 = FUN_00b7e680((float)fVar17);
    iVar6 = (**(code **)(**(int **)(param_1 + 0x24) + 0xc))();
    puVar15 = *(uint **)(param_1 + 0x4c);
    uStack_a0 = CONCAT44(uStack_a0._4_4_,*(undefined4 *)(*(int *)(iVar6 + 8) + 0x10));
    uStack_94 = 1;
    iStack_7c = 0;
    puStack_78 = (undefined2 *)0x0;
    uStack_74 = 0;
    FUN_00b849e0(&iStack_7c,0x10000);
    iVar6 = 0;
    do {
      *puStack_78 = (short)iVar6;
      iVar6 = iVar6 + 1;
      puStack_78 = puStack_78 + 1;
    } while (iVar6 < 0x10000);
    iVar6 = (uVar7 & 0xffff) - 1;
    uStack_68 = CONCAT44(iVar6,iVar6);
    Var22 = CONCAT28((short)((unkuint10)in_ST6 >> 0x40),uStack_68);
    uStack_90 = 0xffffffffffffffff;
    Var21 = (unkuint10)(ushort)((unkuint10)in_ST5 >> 0x40) << 0x40;
    uStack_88 = 0;
    iStack_bc = 0;
    puVar14 = puVar15 + -1;
    puStack_b8 = (undefined8 *)uStack_a0;
    do {
      uStack_b0 = 0;
      do {
        uVar7 = 0;
        puStack_ac = (ushort *)((int)puStack_b8 + 0x804);
        puStack_b4 = puStack_b8;
        do {
          in_ST3 = CONCAT28((short)((unkuint10)in_ST3 >> 0x40),(longlong)Var21);
          in_ST4 = CONCAT28((short)((unkuint10)in_ST4 >> 0x40),uStack_90);
          iVar6 = 2;
          puVar8 = puStack_b4;
          do {
            uVar1 = *puVar8;
            iVar23 = (int)((unkuint10)Var22 >> 0x20);
            uVar18 = CONCAT44(-(uint)(iVar23 < CONCAT22((short)((unkuint10)Var21 >> 0x10),
                                                        (short)((ulonglong)uVar1 >> 0x10))),
                              -(uint)((int)Var22 < CONCAT22((short)Var21,(short)uVar1)));
            iVar16 = CONCAT22((short)((unkuint10)Var21 >> 0x20),(short)((ulonglong)uVar1 >> 0x20));
            uVar20 = CONCAT44(-(uint)(iVar23 < (int)(CONCAT26((short)((unkuint10)Var21 >> 0x30),
                                                              CONCAT24((short)((ulonglong)uVar1 >>
                                                                              0x30),iVar16)) >> 0x20
                                                    )),-(uint)((int)Var22 < iVar16));
            uVar19 = (ulonglong)in_ST3 | uVar18 | uVar20;
            in_ST3 = CONCAT28((short)((unkuint10)in_ST3 >> 0x40),uVar19);
            puVar8 = puVar8 + 0x100;
            iVar6 = iVar6 + -1;
            uVar20 = (ulonglong)in_ST4 & uVar18 & uVar20;
            in_ST4 = CONCAT28((short)((unkuint10)in_ST4 >> 0x40),uVar20);
          } while (iVar6 != 0);
          uStack_a8._4_4_ = (uint)(uVar19 >> 0x20);
          uStack_a8._0_4_ = (byte *)uVar19;
          uStack_a0._4_4_ = (uint)(uVar20 >> 0x20);
          uStack_a0._0_4_ = (undefined8 *)uVar20;
          uVar10 = (uStack_a8._4_4_ | (uint)(byte *)uStack_a8) & 0x40000000;
          uVar9 = ~(uStack_a0._4_4_ & (uint)(undefined8 *)uStack_a0) & 0x80000000 |
                  (uint)*puStack_ac | uVar10;
          puVar14[1] = uVar9;
          if ((uStack_b0 == 0) ||
             (cStack_bd = '\x01', (puVar15[iStack_bc + uVar7 + -0x80] & 0x40000000) != uVar10)) {
            cStack_bd = '\0';
          }
          if ((uVar7 == 0) || ((*puVar14 & 0x40000000) != uVar10)) {
            bVar4 = false;
          }
          else {
            bVar4 = true;
          }
          uStack_a8 = uVar19;
          uStack_a0 = uVar20;
          if (cStack_bd == '\0') {
            if (!bVar4) {
              uVar10 = (uStack_94 & 0x3fff) << 0x10;
              uStack_94 = uStack_94 + 1;
              goto LAB_00b88001;
            }
            puVar14[1] = *puVar14 & 0x3fff0000 | uVar9;
          }
          else if (bVar4) {
            uVar10 = puVar15[iStack_bc + uVar7 + -0x80] & 0x3fff0000;
            if (uVar10 == (*puVar14 & 0x3fff0000)) {
              puVar14[1] = uVar9 | uVar10;
            }
            else {
              uVar5 = FUN_00b7e6f0(&iStack_7c,uVar10 >> 0x10,(*puVar14 & 0x3fff0000) >> 0x10);
              Var21 = CONCAT28((short)((unkuint10)Var21 >> 0x40),uStack_88);
              Var22 = CONCAT28((short)((unkuint10)Var22 >> 0x40),uStack_68);
              puVar14[1] = puVar14[1] | (uint)uVar5 << 0x10;
            }
          }
          else {
            uVar10 = puVar15[iStack_bc + uVar7 + -0x80] & 0x3fff0000;
LAB_00b88001:
            puVar14[1] = uVar10 | uVar9;
          }
          puStack_b4 = puStack_b4 + 1;
          puStack_ac = puStack_ac + 4;
          uVar7 = uVar7 + 1;
          puVar14 = puVar14 + 1;
        } while (uVar7 < 0x80);
        puStack_b8 = puStack_b8 + 0x200;
        iStack_bc = iStack_bc + 0x80;
        uStack_b0 = uStack_b0 + 1;
      } while (uStack_b0 < 0x80);
    } while (iStack_bc < 0x18000);
    aiStack_58[2] = 0x7f;
    aiStack_58[3] = 0x7f;
    aiStack_58[5] = 0x7f;
    aiStack_58[6] = 0x7f;
    aiStack_58[0] = 0;
    aiStack_58[1] = 0;
    aiStack_58[4] = 0;
    aiStack_58[7] = 0;
    uStack_68 = 1;
    uStack_60 = 0xffffffff;
    uStack_5c = 0;
    aiStack_58[0x10] = 0;
    aiStack_58[0x11] = 0xffffffff;
    aiStack_58[0x12] = 0;
    aiStack_58[0x13] = 1;
    aiStack_58[8] = 0;
    aiStack_58[9] = 0xffffffff;
    aiStack_58[10] = 0;
    aiStack_58[0xb] = 1;
    aiStack_58[0xc] = 0xffffffff;
    aiStack_58[0xd] = 0;
    aiStack_58[0xe] = 1;
    aiStack_58[0xf] = 0;
    puStack_b8 = (undefined8 *)0x0;
    puStack_b4 = (undefined8 *)0x0;
    do {
      puStack_ac = (ushort *)0x0;
      do {
        puVar12 = puStack_ac;
        iVar6 = *(int *)((int)aiStack_58 + (int)puStack_ac + 0x40);
        uStack_b0 = (uint)puStack_b8;
        uStack_90 = CONCAT44(uStack_90._4_4_,
                             *(int *)((int)aiStack_58 + (int)puStack_ac + 0x30) +
                             *(int *)((int)aiStack_58 + (int)puStack_ac + 0x10));
        uStack_a0 = CONCAT44(uStack_a0._4_4_,
                             *(int *)((int)aiStack_58 + (int)puStack_ac + 0x20) +
                             *(int *)((int)aiStack_58 + (int)puStack_ac));
        uStack_88 = CONCAT44(uStack_88._4_4_,*(undefined4 *)((int)&uStack_68 + (int)puStack_ac));
        iStack_bc = iVar6;
        FUN_00684ca0(0x80,&uStack_b0,(uint *)&uStack_a0,(int *)&uStack_90,(int *)&uStack_88,
                     &iStack_bc);
        if ((int)puStack_b8 < (int)uStack_b0) {
          uVar7 = 0;
          uStack_a8 = CONCAT44(uStack_a8._4_4_,
                               (iVar6 * 0x80 + *(int *)((int)&uStack_68 + (int)puStack_ac)) * 4);
          puVar14 = puVar15 + ((int)puStack_b4 + *(int *)((int)aiStack_58 + (int)puStack_ac + 0x10))
                              * 0x80 + *(int *)((int)aiStack_58 + (int)puStack_ac);
          do {
            if (((puVar15[(uStack_b0 * 0x80 + (int)uStack_90) * 0x80 +
                          (iStack_bc * 0x80 + (int)uStack_88) * uVar7 + (int)(undefined8 *)uStack_a0
                         ] ^ *puVar14) & 0x40000000) == 0) {
              FUN_00b7e6f0(&iStack_7c,*puVar14 >> 0x10 & 0x3fff,
                           puVar15[(uStack_b0 * 0x80 + (int)uStack_90) * 0x80 +
                                   (iStack_bc * 0x80 + (int)uStack_88) * uVar7 +
                                   (int)(undefined8 *)uStack_a0] >> 0x10 & 0x3fff);
            }
            puVar14 = (uint *)((int)puVar14 + (int)(byte *)uStack_a8);
            uVar7 = uVar7 + 1;
            puVar12 = puStack_ac;
          } while (uVar7 < 0x80);
        }
        puStack_ac = (ushort *)((int)puVar12 + 4);
      } while ((int)puStack_ac < 0x10);
      puStack_b8 = (undefined8 *)((int)puStack_b8 + 1);
      puStack_b4 = (undefined8 *)((int)puStack_b4 + 0x80);
    } while ((int)puStack_b4 < 0x200);
    uVar7 = FUN_00b7e790(&iStack_7c,uStack_94,0x3ff);
    iVar16 = local_98;
    pvVar3 = *(void **)(local_98 + 0x68);
    iVar6 = *(int *)(local_98 + 100);
    uStack_a0 = CONCAT44(uStack_a0._4_4_,uVar7);
    if ((uint)((int)pvVar3 - iVar6) < uVar7) {
      cStack_bd = '\0';
      FUN_005151b0((void *)(local_98 + 100),pvVar3,(iVar6 - (int)pvVar3) + uVar7,&cStack_bd);
    }
    else {
      uStack_a8 = CONCAT44(uStack_a8._4_4_,(void *)(iVar6 + uVar7));
      memcpy((void *)(iVar6 + uVar7),pvVar3,0);
      *(int *)(iVar16 + 0x68) = *(int *)(iVar16 + 0x68) + ((int)(byte *)uStack_a8 - (int)pvVar3);
    }
    iVar6 = local_98;
    pvVar3 = *(void **)(local_98 + 0x54);
    piVar13 = (int *)(local_98 + 0x50);
    uStack_a8._0_4_ = *(void **)(local_98 + 0x50);
    memcpy(*(void **)(local_98 + 0x50),pvVar3,0);
    *(int *)(iVar6 + 0x54) =
         *(int *)(iVar6 + 0x54) + ((int)pvVar3 - (int)(byte *)uStack_a8 >> 2) * -4;
    _Src = *(undefined4 **)(iVar6 + 0x54);
    uVar7 = (int)_Src - *piVar13 >> 2;
    uStack_a8._0_4_ = (byte *)0x0;
    if (uVar7 < (undefined8 *)uStack_a0) {
      FUN_004cea40(piVar13,_Src,(int)(undefined8 *)uStack_a0 - uVar7,(undefined4 *)&uStack_a8);
    }
    else {
      uStack_a8._0_4_ = (byte *)(*piVar13 + (int)(undefined8 *)uStack_a0 * 4);
      memcpy((byte *)uStack_a8,_Src,0);
      *(int *)(iVar6 + 0x54) =
           *(int *)(iVar6 + 0x54) + ((int)_Src - (int)(byte *)uStack_a8 >> 2) * -4;
    }
    iVar6 = *(int *)(local_98 + 100);
    iVar16 = *piVar13;
    pbVar11 = *(byte **)(local_98 + 0x7c);
    puVar14 = puVar15 + 0x18000;
    uStack_a0 = CONCAT44(uStack_a0._4_4_,iVar6);
    uStack_90 = CONCAT44(uStack_90._4_4_,puVar14);
    for (; puVar15 < puVar14; puVar15 = puVar15 + 2) {
      bVar2 = *pbVar11;
      pbVar11 = pbVar11 + 1;
      uVar9 = *(ushort *)(iStack_7c + (*(ushort *)((int)puVar15 + 2) & 0x3fff) * 2) & 0x3ff;
      uVar7 = ((bVar2 & 0xf0) << 6 | uVar9) << 0x10 | *puVar15 & 0xc000ffff;
      *puVar15 = uVar7;
      *(byte *)(uVar9 + iVar6) = (byte)(uVar7 >> 0x1e) & 1;
      piVar13 = (int *)(iVar16 + uVar9 * 4);
      *piVar13 = *piVar13 + 1;
      uVar7 = *(ushort *)(iStack_7c + (*(ushort *)((int)puVar15 + 6) & 0x3fff) * 2) & 0x3ff;
      uVar9 = ((bVar2 & 0xf) << 10 | uVar7) << 0x10 | puVar15[1] & 0xc000ffff;
      puVar15[1] = uVar9;
      *(byte *)(uVar7 + iVar6) = (byte)(uVar9 >> 0x1e) & 1;
      piVar13 = (int *)(iVar16 + uVar7 * 4);
      *piVar13 = *piVar13 + 1;
      uStack_a8._0_4_ = pbVar11;
    }
    *(undefined1 *)(local_98 + 0x78) = 0;
    if ((iStack_7c != 0) && (*(int *)(iStack_7c + -4) != 0)) {
      FUN_00f47380(iStack_7c);
    }
  }
  return;
#endif

// FUN_00b88420 @ 0x00b88420 (SporeApp(V2).c:1204148) [ci_lift, unknown_ret]
undefined4 FUN_00b88420_ghidra(int param_1)
{
  if (*(char *)(param_1 + 0x78) != '\0') {
    *(undefined1 *)(param_1 + 0x78) = 0;
    SP_cPlanetModel_BuildContinentMap(param_1);
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b88430 @ 0x00b88430 (SporeApp(V2).c:1204161)
void FUN_00b88430(void *this, uint *param_1, uint *param_2)
{
  uint *this_00;
  int iVar1;
  void *pvVar2;
  size_t sVar3;
  void *local_8;
  int local_4;
  
  this_00 = *(uint **)((int)this + 4);
  if (this_00 != *(uint **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < this_00)) {
      param_2 = param_2 + 5;
    }
    if (this_00 != (uint *)0x0) {
      FUN_00473460(this_00,(int *)(this_00 + -5));
    }
    FUN_00b85980(param_1,(uint *)((int)*(void **)((int)this + 4) + -0x14),*(void **)((int)this + 4))
    ;
    FUN_00473500(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    return;
  }
  local_4 = ((int)this_00 - *(int *)this) / 0x14;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00b884e6;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x14,"Simulator",0);
LAB_00b884e6: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar2 = memcpy(local_8,*(void **)this,sVar3);
  pvVar2 = (void *)((int)pvVar2 + ((int)sVar3 / 0x14) * 0x14);
  if (pvVar2 != (void *)0x0) {
    FUN_00473460(pvVar2,(int *)param_2);
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar2 = memcpy((void *)((int)pvVar2 + 0x14),param_1,sVar3);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar2 + ((int)sVar3 / 0x14) * 0x14);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 0x14);
  return;
}

// FUN_00b88590 @ 0x00b88590 (SporeApp(V2).c:1204218)
ushort FUN_00b88590(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  if (*(char *)((int)this + 0x78) != '\0') {
    *(undefined1 *)((int)this + 0x78) = 0;
    SP_cPlanetModel_BuildContinentMap((int)this);
  }
  fVar1 = *param_1;
  fVar4 = ABS(fVar1);
  fVar2 = param_1[1];
  fVar6 = ABS(fVar2);
  fVar3 = param_1[2];
  fVar5 = ABS(fVar3);
  if ((fVar5 < fVar4) || (fVar5 < fVar6)) {
    if (fVar6 < fVar4) {
      iVar7 = (int)((fVar2 / fVar1 + 1.0) * 64.0);
      iVar8 = (int)((param_1[2] / fVar4 + 1.0) * 64.0);
      iVar9 = 2;
      if (*param_1 < 0.0) {
        iVar9 = 3;
      }
    }
    else {
      iVar7 = (int)((fVar3 / fVar2 + 1.0) * 64.0);
      iVar8 = (int)((*param_1 / fVar6 + 1.0) * 64.0);
      if (param_1[1] < 0.0) {
        iVar9 = 5;
      }
      else {
        iVar9 = 4;
      }
    }
  }
  else {
    iVar7 = (int)((fVar1 / fVar3 + 1.0) * 64.0);
    iVar8 = (int)((param_1[1] / fVar5 + 1.0) * 64.0);
    if (param_1[2] < 0.0) {
      iVar9 = 1;
    }
    else {
      iVar9 = 0;
    }
  }
  if (iVar7 == 0x80) {
    iVar7 = 0x7f;
  }
  if (iVar8 == 0x80) {
    iVar8 = 0x7f;
  }
  return *(ushort *)(*(int *)((int)this + 0x4c) + 2 + ((iVar9 * 0x80 + iVar8) * 0x80 + iVar7) * 4) &
         0x3ff;
}

// FUN_00b88f60 @ 0x00b88f60
/* GHIDRA-STUB: body failed to compile as C: cannot convert to a pointer type @@ local_cc = (int *)ABS(local_c0); */
char FUN_00b88f60_ghidra(void *this, float *param_1, double param_2_, float *param_3)
{
  ghidra_unimplemented("FUN_00b88f60_ghidra");
  return (char)0;
}
#if 0
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  int **ppiVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int *local_e4;
  char local_dd;
  float local_dc;
  int local_d8;
  int local_d4;
  undefined4 local_d0;
  int *local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  void *local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a4;
  float local_90 [3];
  int local_84;
  int local_7c;
  uint local_78 [4];
  int local_68 [25];
  
  local_b8 = this;
  if (*(char *)((int)this + 0x78) != '\0') {
    *(undefined1 *)((int)this + 0x78) = 0;
    SP_cPlanetModel_BuildContinentMap((int)this);
  }
  local_c8 = *param_1;
  local_c4 = param_1[1];
  local_c0 = param_1[2];
  local_dc = SQRT(local_c0 * local_c0 + local_c8 * local_c8 + local_c4 * local_c4);
  if (local_dc <= 1.5258789e-05) {
    return '\0';
  }
  local_dc = 1.0 / local_dc;
  local_a4 = local_dc * 128.0 * param_2;
  local_e4 = (int *)(int)ROUND(local_a4);
  if ((float)(int)local_e4 < local_a4) {
    local_e4 = (int *)((int)local_e4 + 1);
  }
  local_cc = (int *)0x1;
  ppiVar6 = &local_e4;
  if ((int)local_e4 < 2) {
    ppiVar6 = &local_cc;
  }
  local_c8 = local_c8 * local_dc;
  local_b4 = DAT_016881f0;
  local_b0 = DAT_016881f4;
  local_c4 = local_c4 * local_dc;
  local_dd = '\0';
  local_ac = DAT_016881f8;
  local_c0 = local_c0 * local_dc;
  local_dc = ABS(local_c8);
  fVar5 = ABS(local_c4);
  local_cc = (int *)ABS(local_c0);
  if (((float)local_cc < local_dc) || ((float)local_cc < fVar5)) {
    if (fVar5 < local_dc) {
      local_d8 = (int)((local_c4 / local_c8 + 1.0) * 64.0);
      local_e4 = (int *)((local_c0 / local_dc + 1.0) * 64.0);
      local_d4 = (int)(float)local_e4;
      local_d0 = 2;
      if (local_c8 < 0.0) {
        local_d0 = 3;
      }
    }
    else {
      local_d8 = (int)((local_c0 / local_c4 + 1.0) * 64.0);
      local_e4 = (int *)((local_c8 / fVar5 + 1.0) * 64.0);
      local_d4 = (int)(float)local_e4;
      if (local_c4 < 0.0) {
        local_d0 = 5;
      }
      else {
        local_d0 = 4;
      }
    }
  }
  else {
    local_d8 = (int)((local_c8 / local_c0 + 1.0) * 64.0);
    local_e4 = (int *)((local_c4 / (float)local_cc + 1.0) * 64.0);
    local_d4 = (int)(float)local_e4;
    if (local_c0 < 0.0) {
      local_d0 = 1;
    }
    else {
      local_d0 = 0;
    }
  }
  if (local_d8 == 0x80) {
    local_d8 = 0x7f;
  }
  if (local_d4 == 0x80) {
    local_d4 = 0x7f;
  }
  local_e4 = (int *)FUN_00685450(0x80,&local_d8,(int)*ppiVar6,local_78);
  if (0 < (int)local_e4) {
    local_cc = local_68;
    do {
      iVar8 = local_cc[-2];
      iVar7 = *local_cc;
      if (iVar8 < iVar7) {
        local_7c = local_cc[-3];
        iVar2 = local_cc[-1];
        local_84 = iVar7;
        do {
          local_dc = (float)local_7c;
          if (local_7c < iVar2) {
            uVar3 = local_cc[-4];
            iVar4 = *(int *)((int)this + 0x4c);
            do {
              if (*(int *)(iVar4 + ((uVar3 * 0x80 + iVar8) * 0x80 + (int)local_dc) * 4) < 0) {
                iVar7 = ((int)uVar3 >> 1) * 4;
                fVar11 = ((float)(int)local_dc + 0.5) * 0.015625 - 1.0;
                fVar5 = ((float)iVar8 + 0.5) * 0.015625 - 1.0;
                fVar9 = 1.0 / SQRT(fVar5 * fVar5 + fVar11 * fVar11 + 1.0);
                fVar10 = fVar9;
                if ((uVar3 & 1) != 0) {
                  fVar10 = -fVar9;
                }
                local_90[(byte)(&DAT_014653b0)[iVar7]] = fVar10 * fVar11;
                bVar1 = (&DAT_014653b2)[iVar7];
                local_90[(byte)(&DAT_014653b1)[iVar7]] = fVar9 * fVar5;
                local_90[bVar1] = fVar10;
                fVar10 = local_c8 - local_90[0];
                fVar11 = local_c0 - local_90[2];
                fVar9 = local_c4 - local_90[1];
                local_dd = '\x01';
                fVar5 = 1.0 / SQRT(fVar9 * fVar9 + fVar11 * fVar11 + fVar10 * fVar10 + 1e-08);
                local_b4 = fVar5 * fVar10 + local_b4;
                local_b0 = fVar9 * fVar5 + local_b0;
                local_ac = fVar11 * fVar5 + local_ac;
              }
              local_dc = (float)((int)local_dc + 1);
              iVar7 = local_84;
              this = local_b8;
            } while ((int)local_dc < iVar2);
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar7);
      }
      local_cc = local_cc + 5;
      local_e4 = (int *)((int)local_e4 + -1);
    } while (local_e4 != (int *)0x0);
    if (local_dd != '\0') {
      fVar5 = 1.0 / SQRT(local_b4 * local_b4 + local_ac * local_ac + local_b0 * local_b0 + 1e-08);
      *param_3 = fVar5 * local_b4;
      param_3[1] = fVar5 * local_b0;
      param_3[2] = fVar5 * local_ac;
      return local_dd;
    }
  }
  return '\0';
#endif

// FUN_00b894a0 @ 0x00b894a0 (SporeApp(V2).c:1204732) [code_label, frame]
int FUN_00b894a0(void *this, float *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  void *this_00;
  char *pcVar10;
  float *pfVar11;
  int iVar12;
  float fVar13;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  fVar1 = *param_1;
  fVar5 = ABS(fVar1);
  fVar13 = param_1[1];
  fVar7 = ABS(fVar13);
  fVar2 = param_1[2];
  fVar6 = ABS(fVar2);
  if ((fVar6 < fVar5) || (fVar6 < fVar7)) {
    if (fVar7 < fVar5) {
      iVar8 = (int)((fVar13 / fVar1 + 1.0) * 32.0);
      iVar9 = (int)((param_1[2] / fVar5 + 1.0) * 32.0);
      iVar12 = 2;
      if (*param_1 < 0.0) {
        iVar12 = 3;
      }
    }
    else {
      iVar8 = (int)((fVar2 / fVar13 + 1.0) * 32.0);
      iVar9 = (int)((*param_1 / fVar7 + 1.0) * 32.0);
      if (param_1[1] < 0.0) {
        iVar12 = 5;
      }
      else {
        iVar12 = 4;
      }
    }
  }
  else {
    iVar8 = (int)((fVar1 / fVar2 + 1.0) * 32.0);
    iVar9 = (int)((param_1[1] / fVar6 + 1.0) * 32.0);
    if (param_1[2] < 0.0) {
      iVar12 = 1;
    }
    else {
      iVar12 = 0;
    }
  }
  if (iVar8 == 0x40) {
    iVar8 = 0x3f;
  }
  if (iVar9 == 0x40) {
    iVar9 = 0x3f;
  }
  iVar8 = *(int *)(*(int *)((int)this + 0x80) +
                   *(char *)((iVar12 * 0x40 + iVar9) * 0x40 + *(int *)((int)this + 0x94) + iVar8) *
                   0x18 + 0x14);
  if (iVar8 == 0) {
    this_00 = (void *)FUN_00b3d300();
    pcVar10 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8
                          );
    piVar3 = *(int **)(pcVar10 + 4);
    piVar4 = *(int **)(pcVar10 + 8);
    if (piVar3 != piVar4) {
      pfVar11 = (float *)FUN_00bd9480((void *)*piVar3,local_c);
      iVar8 = *piVar3;
      fVar1 = (param_1[1] - pfVar11[1]) * (param_1[1] - pfVar11[1]) +
              (param_1[2] - pfVar11[2]) * (param_1[2] - pfVar11[2]) +
              (*param_1 - *pfVar11) * (*param_1 - *pfVar11);
      while (piVar3 = piVar3 + 1, piVar3 != piVar4) {
        pfVar11 = (float *)FUN_00bd9480((void *)*piVar3,local_c);
        fVar13 = (param_1[2] - pfVar11[2]) * (param_1[2] - pfVar11[2]) +
                 (param_1[1] - pfVar11[1]) * (param_1[1] - pfVar11[1]) +
                 (*param_1 - *pfVar11) * (*param_1 - *pfVar11);
        if (fVar13 < fVar1) {
          iVar8 = *piVar3;
          fVar1 = fVar13;
        }
      }
      return iVar8;
    }
    iVar8 = 0;
  }
  return iVar8;
}
#undef local_c

// FUN_00b89770 @ 0x00b89770 (SporeApp(V2).c:1204827) [frame]
void FUN_00b89770(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  puVar1 = *(uint **)((int)param_1 + 4);
  if (puVar1 < *(uint **)((int)param_1 + 8)) {
    *(uint **)((int)param_1 + 4) = puVar1 + 5;
    if (puVar1 != (uint *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      return;
    }
  }
  else {
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0;
    FUN_00b88430(param_1,puVar1,local_14);
    if ((local_14[0] != 0) && (*(int *)(local_14[0] - 4) != 0)) {
      FUN_00f47380(local_14[0]);
    }
  }
  return;
}
#undef local_14

// FUN_00b897d0 @ 0x00b897d0 (SporeApp(V2).c:1204857)
undefined4 * FUN_00b897d0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_00b86350(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_00b7f3f0((uint)puVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x6db6db6d) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * 0x1c;
  return param_1;
}

// FUN_00b89830 @ 0x00b89830 (SporeApp(V2).c:1204873)
void FUN_00b89830(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 7;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-7];
      puVar1[1] = puVar1[-6];
      FUN_00473460(puVar1 + 2,puVar1 + -5);
    }
    FUN_00b86390((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -7),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    FUN_00473500(param_1 + 2,param_2 + 2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x1c;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x1c;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00b8990a;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x1c,"Simulator",0);
LAB_00b8990a: ;
  puVar1 = *(undefined4 **)this;
  puVar3 = FUN_00b850c0(puVar1,param_1,local_8);
  FUN_00b7f6d0((int)puVar1,(int)param_1,(int)local_8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    FUN_00473460(puVar3 + 2,param_2 + 2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar4 = FUN_00b850c0(param_1,puVar1,puVar3 + 7);
  FUN_00b7f6d0((int)param_1,(int)puVar1,(int)(puVar3 + 7));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 7;
  return;
}

// FUN_00b899b0 @ 0x00b899b0 (SporeApp(V2).c:1204937)
void FUN_00b899b0(void *this, undefined4 *param_1, undefined4 *param_2, int param_3, undefined4 param_4)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x38);
  if (puVar1 < *(undefined4 **)((int)this + 0x3c)) {
    *(undefined4 **)((int)this + 0x38) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_4;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x34),puVar1,&param_4);
  }
  FUN_00b89770((void *)((int)this + 0xc));
  FUN_00b89770((void *)((int)this + 0x20));
  FUN_00b86270((void *)(*(int *)((int)this + 0x10) + -0x14),param_2,param_2 + param_3 * 3);
  FUN_00b86270((void *)(*(int *)((int)this + 0x24) + -0x14),param_1,param_1 + param_3 * 3);
  return;
}

// FUN_00b89a30 @ 0x00b89a30 (SporeApp(V2).c:1204962) [code_label, frame, vcall_this]
void FUN_00b89a30(void *this, void *param_1)
{
  GHIDRA_FRAME(0x198);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  void *this_00;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  float *pfVar11;
  int *piVar12;
  float *pfVar13;
  float10 fVar14;
#define iStack_194 GHIDRA_FVAR(int, 0x194)
#define uStack_18c GHIDRA_FVAR(uint, 0x18c)
#define fStack_188 GHIDRA_FVAR(float, 0x188)
#define fStack_184 GHIDRA_FVAR(float, 0x184)
#define fStack_180 GHIDRA_FVAR(float, 0x180)
#define uStack_17c GHIDRA_FVAR(uint, 0x17c)
#define iStack_178 GHIDRA_FVAR(int, 0x178)
#define iStack_174 GHIDRA_FVAR(int, 0x174)
#define iStack_170 GHIDRA_FVAR(int, 0x170)
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define pfStack_168 GHIDRA_FVAR(float *, 0x168)
#define pfStack_164 GHIDRA_FVAR(float *, 0x164)
#define pfStack_160 GHIDRA_FVAR(float *, 0x160)
#define pfStack_154 GHIDRA_FVAR(float *, 0x154)
#define pfStack_150 GHIDRA_FVAR(float *, 0x150)
#define pfStack_14c GHIDRA_FVAR(float *, 0x14c)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(void *, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define iStack_12c GHIDRA_FVAR(int, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define iStack_118 GHIDRA_FVAR(int, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define iStack_fc GHIDRA_FVAR(int, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define uStack_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define iStack_74 GHIDRA_FVAR(int, 0x74)
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define iStack_6c GHIDRA_FVAR(int, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define aiStack_10 GHIDRA_FARR(int, [3], 0x10)
  
  local_134 = this;
  iVar4 = FUN_00b3d350();
  puVar6 = *(undefined4 **)((int)this + 0x24);
  local_90 = iVar4;
  if (puVar6 != (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0x24) = 0;
    piVar7 = puVar6 + 1;
    LOCK();
    iVar5 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar5 == 1) {
      LOCK();
      puVar6[1] = 1;
      UNLOCK();
      (**(code **)*puVar6)((void *)(puVar6), 1);
    }
  }
  if (*(char *)((int)local_134 + 0x28) != '\0') {
    if (*(int *)(iVar4 + 0x24) == 0) {
      fStack_128 = 0.0;
    }
    else {
      iVar5 = (**(code **)(**(int **)(iVar4 + 0x24) + 0xc))((void *)(*(int *)(iVar4 + 0x24)));
      fStack_128 = *(float *)(iVar5 + 0x3c) * *(float *)(iVar5 + 0x38) + *(float *)(iVar5 + 0x34);
    }
    fStack_f4 = fStack_128;
    if ((*(int *)(iVar4 + 0x24) != 0) &&
       (iVar5 = (**(code **)(**(int **)(iVar4 + 0x24) + 0xc))((void *)(*(int *)(iVar4 + 0x24))), iVar5 != 0)) {
      (**(code **)(**(int **)(iVar4 + 0x24) + 0xc))((void *)(*(int *)(iVar4 + 0x24)));
    }
    pfStack_154 = (float *)0x0;
    pfStack_150 = (float *)0x0;
    pfStack_14c = (float *)0x0;
    pfStack_168 = (float *)0x0;
    pfStack_164 = (float *)0x0;
    pfStack_160 = (float *)0x0;
    FUN_00473890(&pfStack_154,1000);
    FUN_00473890(&pfStack_168,1000);
    this_00 = (void *)FUN_00b3d300();
    FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,"Simulator/NatlBounds",0);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      *puVar6 = &PTR_FUN_013ef094;
      LOCK();
      puVar6[1] = 0;
      UNLOCK();
      *puVar6 = &PTR_FUN_0146547c;
      puVar6[2] = 0;
      puVar6[3] = 0;
      puVar6[4] = 0;
      puVar6[5] = 0;
      puVar6[8] = 0;
      puVar6[9] = 0;
      puVar6[10] = 0;
      puVar6[0xd] = 0;
      puVar6[0xe] = 0;
      puVar6[0xf] = 0;
    }
    FUN_008fd240((undefined4 *)((int)this + 0x24),puVar6);
    piVar1 = *(int **)((int)param_1 + 4);
    piVar12 = (int *)*piVar1;
    piVar7 = piVar1;
    if (piVar12 == (int *)0x0) {
      piVar7 = piVar1 + 1;
      iVar4 = piVar1[1];
      while (iVar4 == 0) {
        piVar7 = piVar7 + 1;
        iVar4 = *piVar7;
      }
      piVar12 = (int *)*piVar7;
    }
    pfVar11 = pfStack_168;
    pfVar13 = pfStack_154;
    piStack_54 = piVar7;
    if (piVar12 != (int *)piVar1[*(int *)((int)param_1 + 8)]) {
      do {
        iStack_12c = 0;
        do {
          if ((*(char *)((int)piVar12 + iStack_12c + 0x1c) == '\0') &&
             (iStack_fc = (int)*(char *)((int)piVar12 + iStack_12c + 0x18), 0 < iStack_fc)) {
            iStack_178 = *piVar12;
            iStack_170 = piVar12[2];
            iStack_174 = piVar12[1];
            iVar4 = (int)((ulonglong)((longlong)((int)pfStack_164 - (int)pfVar11) * -0x2aaaaaab) >>
                         0x20);
            pfStack_164 = pfStack_164 + ((iVar4 >> 1) - (iVar4 >> 0x1f)) * 3;
            iVar4 = (int)((ulonglong)((longlong)((int)pfStack_150 - (int)pfVar13) * -0x2aaaaaab) >>
                         0x20);
            fStack_188 = (float)piVar12[3];
            pfStack_150 = pfStack_150 + ((iVar4 >> 1) - (iVar4 >> 0x1f)) * 3;
            fStack_184 = (float)piVar12[4];
            uStack_18c = (uint)(char)(&DAT_01465418)[iStack_12c];
            uStack_17c = (uint)(char)(&DAT_0146541c)[iStack_12c];
            fStack_180 = (float)piVar12[5];
            iStack_118 = 0;
            fStack_124 = fStack_188;
            fStack_120 = fStack_184;
            fStack_11c = fStack_180;
            do {
              iStack_178 = iStack_178 + uStack_18c;
              iStack_174 = iStack_174 + uStack_17c;
              FUN_00b7e220(0x40,&iStack_178,(int *)&uStack_18c,(int *)&uStack_17c);
              FUN_00b83af0(param_1,aiStack_10,&iStack_178);
              iVar4 = local_90;
              if (aiStack_10[0] ==
                  *(int *)(*(int *)((int)param_1 + 4) + *(int *)((int)param_1 + 8) * 4)) break;
              uVar8 = (uStack_18c & 1) + ((uStack_17c & 1) + 1) * 2 + uStack_17c + uStack_18c & 3;
              if (*(char *)(uVar8 + 0x18 + aiStack_10[0]) == (char)iStack_fc) {
                uVar8 = uVar8 + 1 & 3;
                if ((*(char *)(uVar8 + 0x18 + aiStack_10[0]) == (char)iStack_fc) &&
                   (uVar8 = uVar8 + 1 & 3,
                   *(char *)(uVar8 + 0x18 + aiStack_10[0]) == (char)iStack_fc)) {
                  uVar8 = uVar8 + 1 & 3;
                }
              }
              else {
                uVar8 = uVar8 - 1 & 3;
                uVar9 = uVar8 - 1 & 3;
                if ((*(char *)(uVar9 + 0x18 + aiStack_10[0]) == (char)iStack_fc) &&
                   (uVar10 = uVar9 - 1 & 3, uVar8 = uVar9,
                   *(char *)(uVar10 + 0x18 + aiStack_10[0]) == (char)iStack_fc)) {
                  uVar8 = uVar10;
                }
              }
              *(undefined1 *)(uVar8 + 0x1c + aiStack_10[0]) = 1;
              fStack_140 = *(float *)(aiStack_10[0] + 0xc);
              fStack_13c = *(float *)(aiStack_10[0] + 0x10);
              fStack_138 = *(float *)(aiStack_10[0] + 0x14);
              if (0 < iStack_118) {
                fStack_b0 = fStack_140 - fStack_124;
                fStack_80 = fStack_b0;
                fStack_40 = fStack_13c - fStack_120;
                fStack_7c = fStack_40;
                fStack_3c = fStack_138 - fStack_11c;
                fStack_78 = fStack_3c;
                fStack_44 = fStack_180 - fStack_11c;
                fStack_48 = fStack_184 - fStack_120;
                fStack_4c = fStack_188 - fStack_124;
                fStack_d8 = fStack_4c;
                fStack_d0 = fStack_44;
                fStack_d4 = fStack_48;
                uStack_68 = 0xbf800000;
                uStack_c0 = 0x3f7fbe77;
                fStack_20 = (fStack_4c * fStack_b0 + fStack_48 * fStack_40 + fStack_44 * fStack_3c)
                            / (SQRT(fStack_48 * fStack_48 +
                                    fStack_44 * fStack_44 + fStack_4c * fStack_4c) *
                              SQRT(fStack_b0 * fStack_b0 + fStack_3c * fStack_3c +
                                   fStack_40 * fStack_40));
                if (fStack_20 <= -1.0) {
                  fStack_20 = -1.0;
                }
                if (0.999 <= fStack_20) {
                  fStack_20 = 0.999;
                }
                fStack_e4 = fStack_184 * fStack_11c - fStack_180 * fStack_120;
                fStack_e0 = fStack_124 * fStack_180 - fStack_188 * fStack_11c;
                fStack_dc = fStack_188 * fStack_120 - fStack_124 * fStack_184;
                fVar2 = 1.0 / SQRT(fStack_e0 * fStack_e0 +
                                   fStack_dc * fStack_dc + fStack_e4 * fStack_e4);
                fStack_b8 = fVar2 * fStack_e0;
                fStack_b4 = fVar2 * fStack_dc;
                fStack_bc = fVar2 * fStack_e4;
                fStack_cc = fStack_138 * fStack_120 - fStack_11c * fStack_13c;
                fStack_c8 = fStack_140 * fStack_11c - fStack_124 * fStack_138;
                fStack_c4 = fStack_124 * fStack_13c - fStack_140 * fStack_120;
                fVar3 = 1.0 / SQRT(fStack_cc * fStack_cc +
                                   fStack_c8 * fStack_c8 + fStack_c4 * fStack_c4);
                fStack_ac = fVar3 * fStack_cc + fVar2 * fStack_e4;
                fStack_a4 = fVar3 * fStack_c4 + fVar2 * fStack_dc;
                fStack_a8 = fVar3 * fStack_c8 + fVar2 * fStack_e0;
                fVar3 = SQRT(2.0 / (1.0 - fStack_20));
                fVar2 = 1.0 / SQRT(fStack_ac * fStack_ac +
                                   fStack_a8 * fStack_a8 + fStack_a4 * fStack_a4);
                fStack_64 = fVar2 * fStack_ac * 5.0 * fVar3 + fStack_124;
                fStack_60 = fVar2 * fStack_a8 * 5.0 * fVar3 + fStack_120;
                fStack_5c = fVar2 * fStack_a4 * 5.0 * fVar3 + fStack_11c;
                if (iStack_118 < 2) {
                  if (iStack_118 == 1) {
                    iStack_74 = iStack_178;
                    iStack_70 = iStack_174;
                    iStack_6c = iStack_170;
                  }
                }
                else {
                  iStack_194 = 0;
                  fStack_9c = fStack_124 - fStack_188;
                  fStack_98 = fStack_120 - fStack_184;
                  fStack_94 = fStack_11c - fStack_180;
                  fStack_8c = fStack_64 - fStack_f0;
                  fStack_88 = fStack_60 - fStack_ec;
                  fStack_84 = fStack_5c - fStack_e8;
                  do {
                    fStack_130 = (float)iStack_194 * 0.33333334;
                    fStack_114 = fStack_9c * fStack_130 + fStack_188;
                    fStack_110 = fStack_98 * fStack_130 + fStack_184;
                    fStack_10c = fStack_94 * fStack_130 + fStack_180;
                    if (*(int *)(iVar4 + 0x20) == 0) {
                      if ((*(int *)(iVar4 + 0x24) == 0) ||
                         (iVar5 = (**(code **)(**(int **)(iVar4 + 0x24) + 0xc))((void *)(*(int *)(iVar4 + 0x24))), iVar5 == 0)) {
                        fStack_a0 = 500.0;
                      }
                      else {
                        iVar5 = (**(code **)(**(int **)(iVar4 + 0x24) + 0xc))((void *)(*(int *)(iVar4 + 0x24)));
                        fStack_a0 = *(float *)(iVar5 + 0x34);
                      }
                    }
                    else {
                      pfVar11 = &fStack_114;
                      iVar5 = (**(code **)(**(int **)(iVar4 + 0x24) + 0xc))((void *)(*(int *)(iVar4 + 0x24)));
                      fVar14 = FUN_00f927c0(iVar5,pfVar11);
                      fStack_a0 = (float)fVar14;
                    }
                    pfVar11 = &fStack_a0;
                    if (fStack_a0 <= fStack_128) {
                      pfVar11 = &fStack_f4;
                    }
                    fStack_16c = *pfVar11 + 0.6;
                    fStack_104 = fStack_ec + fStack_130 * fStack_88;
                    fStack_108 = fStack_8c * fStack_130 + fStack_f0;
                    fStack_100 = fStack_e8 + fStack_130 * fStack_84;
                    if (*(int *)(iVar4 + 0x20) == 0) {
                      if ((*(int *)(iVar4 + 0x24) == 0) ||
                         (iVar5 = (**(code **)(**(int **)(iVar4 + 0x24) + 0xc))((void *)(*(int *)(iVar4 + 0x24))), iVar5 == 0)) {
                        fStack_50 = 500.0;
                      }
                      else {
                        iVar5 = (**(code **)(**(int **)(iVar4 + 0x24) + 0xc))((void *)(*(int *)(iVar4 + 0x24)));
                        fStack_50 = *(float *)(iVar5 + 0x34);
                      }
                    }
                    else {
                      pfVar11 = &fStack_108;
                      iVar5 = (**(code **)(**(int **)(iVar4 + 0x24) + 0xc))((void *)(*(int *)(iVar4 + 0x24)));
                      fVar14 = FUN_00f927c0(iVar5,pfVar11);
                      fStack_50 = (float)fVar14;
                    }
                    pfVar11 = &fStack_50;
                    if (fStack_50 <= fStack_128) {
                      pfVar11 = &fStack_f4;
                    }
                    fStack_f8 = (*pfVar11 + 0.6) * 0.6 + fStack_16c * 0.4;
                    fStack_30 = fStack_16c /
                                SQRT(fStack_114 * fStack_114 +
                                     fStack_110 * fStack_110 + fStack_10c * fStack_10c);
                    fStack_38 = fStack_114 * fStack_30;
                    fStack_34 = fStack_30 * fStack_110;
                    fStack_30 = fStack_30 * fStack_10c;
                    if (pfStack_164 < pfStack_160) {
                      pfVar11 = pfStack_164 + 3;
                      if (pfStack_164 != (float *)0x0) {
                        *pfStack_164 = fStack_38;
                        pfStack_164[1] = fStack_34;
                        pfStack_164[2] = fStack_30;
                      }
                    }
                    else {
                      FUN_004b5ad0(&pfStack_168,pfStack_164,&fStack_38);
                      pfVar11 = pfStack_164;
                    }
                    pfStack_164 = pfVar11;
                    fStack_24 = fStack_f8 /
                                SQRT(fStack_104 * fStack_104 +
                                     fStack_100 * fStack_100 + fStack_108 * fStack_108);
                    fStack_2c = fStack_108 * fStack_24;
                    fStack_28 = fStack_24 * fStack_104;
                    fStack_24 = fStack_24 * fStack_100;
                    if (pfStack_150 < pfStack_14c) {
                      pfVar11 = pfStack_150 + 3;
                      if (pfStack_150 != (float *)0x0) {
                        *pfStack_150 = fStack_2c;
                        pfStack_150[1] = fStack_28;
                        pfStack_150[2] = fStack_24;
                      }
                    }
                    else {
                      FUN_004b5ad0(&pfStack_154,pfStack_150,&fStack_2c);
                      pfVar11 = pfStack_150;
                    }
                    pfStack_150 = pfVar11;
                    iStack_194 = iStack_194 + 1;
                  } while (iStack_194 < 3);
                  if (((iStack_178 == iStack_74) && (iStack_174 == iStack_70)) &&
                     (iStack_170 == iStack_6c)) break;
                }
                fStack_f0 = fStack_64;
                fStack_ec = fStack_60;
                fStack_e8 = fStack_5c;
              }
              fStack_188 = fStack_124;
              fStack_184 = fStack_120;
              fStack_180 = fStack_11c;
              fStack_124 = fStack_140;
              fStack_120 = fStack_13c;
              uStack_18c = (uint)(char)(&DAT_01465418)[uVar8];
              fStack_11c = fStack_138;
              uStack_17c = (uint)(char)(&DAT_0146541c)[uVar8];
              iStack_118 = iStack_118 + 1;
            } while (iStack_118 < 0x7d1);
            if (pfStack_164 < pfStack_160) {
              pfVar11 = pfStack_164 + 3;
              if (pfStack_164 != (float *)0x0) {
                *pfStack_164 = *pfStack_168;
                pfStack_164[1] = pfStack_168[1];
                pfStack_164[2] = pfStack_168[2];
              }
            }
            else {
              FUN_004b5ad0(&pfStack_168,pfStack_164,pfStack_168);
              pfVar11 = pfStack_164;
            }
            pfStack_164 = pfVar11;
            pfVar11 = pfStack_168;
            if (pfStack_150 < pfStack_14c) {
              pfVar13 = pfStack_150 + 3;
              if (pfStack_150 != (float *)0x0) {
                *pfStack_150 = *pfStack_154;
                pfStack_150[1] = pfStack_154[1];
                pfStack_150[2] = pfStack_154[2];
              }
            }
            else {
              FUN_004b5ad0(&pfStack_154,pfStack_150,pfStack_154);
              pfVar13 = pfStack_150;
            }
            pfStack_150 = pfVar13;
            pfVar13 = pfStack_154;
            FUN_00b899b0(*(void **)((int)local_134 + 0x24),pfVar11,pfStack_154,
                         ((int)pfStack_164 - (int)pfVar11) / 0xc,iStack_fc);
            piVar7 = piStack_54;
          }
          iStack_12c = iStack_12c + 1;
        } while (iStack_12c < 4);
        for (piVar12 = (int *)piVar12[8]; piVar12 == (int *)0x0; piVar12 = (int *)*piVar12) {
          piVar12 = piVar7 + 1;
          piVar7 = piVar7 + 1;
          piStack_54 = piVar7;
        }
      } while (piVar12 != *(int **)(*(int *)((int)param_1 + 4) + *(int *)((int)param_1 + 8) * 4));
    }
    *(undefined1 *)((int)local_134 + 0xc) = 1;
    if ((pfVar11 != (float *)0x0) && (pfVar11[-1] != 0.0)) {
      FUN_00f47380((int)pfVar11);
    }
    if ((pfVar13 != (float *)0x0) && (pfVar13[-1] != 0.0)) {
      FUN_00f47380((int)pfVar13);
    }
  }
  return;
}
#undef iStack_194
#undef uStack_18c
#undef fStack_188
#undef fStack_184
#undef fStack_180
#undef uStack_17c
#undef iStack_178
#undef iStack_174
#undef iStack_170
#undef fStack_16c
#undef pfStack_168
#undef pfStack_164
#undef pfStack_160
#undef pfStack_154
#undef pfStack_150
#undef pfStack_14c
#undef fStack_140
#undef fStack_13c
#undef fStack_138
#undef local_134
#undef fStack_130
#undef iStack_12c
#undef fStack_128
#undef fStack_124
#undef fStack_120
#undef fStack_11c
#undef iStack_118
#undef fStack_114
#undef fStack_110
#undef fStack_10c
#undef fStack_108
#undef fStack_104
#undef fStack_100
#undef iStack_fc
#undef fStack_f8
#undef fStack_f4
#undef fStack_f0
#undef fStack_ec
#undef fStack_e8
#undef fStack_e4
#undef fStack_e0
#undef fStack_dc
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef uStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef local_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef iStack_74
#undef iStack_70
#undef iStack_6c
#undef uStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef piStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef aiStack_10

// FUN_00b8a760 @ 0x00b8a760 (SporeApp(V2).c:1205426) [frame, regvars, vcall_this]
void FUN_00b8a760(int param_1)
{
  GHIDRA_FRAME(0x98);
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  float fVar8;
  float *pfVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  float fVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  int *piVar18;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  float10 extraout_ST1;
  float fVar23;
  float fVar24;
  float fVar25;
#define iStack_94 GHIDRA_FVAR(int, 0x94)
#define uStack_84 GHIDRA_FVAR(uint, 0x84)
#define uStack_80 GHIDRA_FVAR(uint, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define uStack_74 GHIDRA_FVAR(uint, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define uStack_60 GHIDRA_FVAR(uint, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define afStack_54 GHIDRA_FARR(float, [3], 0x54)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define afStack_38 GHIDRA_FARR(float, [3], 0x38)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define afStack_20 GHIDRA_FARR(float, [4], 0x20)
#define afStack_10 GHIDRA_FARR(float, [3], 0x10)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  fVar14 = 0.0;
  local_48 = param_1;
  if ((*(int *)(param_1 + 0x24) == 0) ||
     (iVar7 = (**(code **)(**(int **)(param_1 + 0x24) + 0xc))((void *)(*(int *)(param_1 + 0x24))), iVar7 == 0)) {
    fVar23 = 500.0;
  }
  else {
    iVar7 = (**(code **)(**(int **)(param_1 + 0x24) + 0xc))((void *)(*(int *)(param_1 + 0x24)));
    fVar23 = *(float *)(iVar7 + 0x34);
  }
  local_4 = *(int *)(param_1 + 0x94);
  FUN_00b7f430((void *)(param_1 + 0xf4),*(int *)(param_1 + 0xf8),*(uint *)(param_1 + 0xfc));
  *(undefined4 *)(param_1 + 0x100) = 0;
  do {
    fVar8 = (float)((int)((int)fVar14 + 2U) >> 2);
    iVar7 = 0x40 - (int)fVar8;
    fVar16 = (float)((int)fVar14 >> 2);
    if ((int)fVar8 <= iVar7) {
      iVar13 = 0x40 - (int)fVar16;
      iStack_2c = iVar13;
      do {
        fVar17 = fVar16;
        if ((int)fVar16 <= iVar13) {
          do {
            uStack_80 = (int)fVar8 - 1;
            uStack_84 = (int)fVar17 - 1;
            fStack_7c = fVar14;
            fStack_78 = fVar17;
            uStack_74 = uStack_80;
            fStack_70 = fVar14;
            fStack_6c = fVar17;
            fStack_68 = fVar8;
            fStack_64 = fVar14;
            uStack_60 = uStack_84;
            fStack_5c = fVar8;
            fStack_58 = fVar14;
            if (((uStack_80 | uStack_84) & 0xffffffc0) != 0) {
              FUN_00684ca0(0x40,(uint *)&fStack_7c,&uStack_84,(int *)&uStack_80,(int *)0x0,
                           (int *)0x0);
            }
            if (((uStack_74 | (uint)fStack_78) & 0xffffffc0) != 0) {
              FUN_00684ca0(0x40,(uint *)&fStack_70,(uint *)&fStack_78,(int *)&uStack_74,(int *)0x0,
                           (int *)0x0);
            }
            if ((((uint)fStack_68 | (uint)fStack_6c) & 0xffffffc0) != 0) {
              FUN_00684ca0(0x40,(uint *)&fStack_64,(uint *)&fStack_6c,(int *)&fStack_68,(int *)0x0,
                           (int *)0x0);
            }
            if ((((uint)fStack_5c | uStack_60) & 0xffffffc0) != 0) {
              FUN_00684ca0(0x40,(uint *)&fStack_58,&uStack_60,(int *)&fStack_5c,(int *)0x0,
                           (int *)0x0);
            }
            cVar1 = *(char *)(((int)fStack_58 * 0x40 + (int)fStack_5c) * 0x40 + uStack_60 + local_4)
            ;
            cVar2 = *(char *)(((int)fStack_7c * 0x40 + uStack_80) * 0x40 + uStack_84 + local_4);
            cVar3 = *(char *)(((int)fStack_70 * 0x40 + uStack_74) * 0x40 + (int)fStack_78 + local_4)
            ;
            cVar4 = *(char *)(((int)fStack_64 * 0x40 + (int)fStack_68) * 0x40 + (int)fStack_6c +
                             local_4);
            if (((cVar2 != cVar3) || (cVar2 != cVar4)) || (cVar2 != cVar1)) {
              afStack_38[0] = fVar17;
              afStack_38[1] = fVar8;
              afStack_38[2] = fVar14;
              FUN_00b7e220(0x40,(int *)afStack_38,(int *)0x0,(int *)0x0);
              fStack_44 = fVar17;
              fStack_40 = fVar8;
              fStack_3c = fVar14;
              pfVar9 = (float *)FUN_00b85ca0((void *)(local_48 + 0xf4),(int *)&fStack_44);
              iVar13 = ((int)fVar14 >> 1) * 4;
              fStack_24 = (float)(int)fVar17 * 0.03125 - 1.0;
              afStack_20[3] = (float)(int)fVar8 * 0.03125 - 1.0;
              fVar25 = 1.0 / SQRT(afStack_20[3] * afStack_20[3] + fStack_24 * fStack_24 + 1.0);
              fVar24 = fVar25;
              if (((uint)fVar14 & 1) != 0) {
                fVar24 = -fVar25;
              }
              fVar25 = fVar25 * afStack_20[3];
              afStack_54[(byte)(&DAT_014653b0)[iVar13]] = fVar24 * fStack_24;
              bVar5 = (&DAT_014653b2)[iVar13];
              afStack_54[(byte)(&DAT_014653b1)[iVar13]] = fVar25;
              afStack_54[bVar5] = fVar24;
              *pfVar9 = afStack_54[0];
              pfVar9[1] = afStack_54[1];
              pfVar9[2] = afStack_54[2];
              *(char *)((int)pfVar9 + 0xd) = cVar3;
              *(char *)((int)pfVar9 + 0xe) = cVar4;
              *(char *)((int)pfVar9 + 0xf) = cVar1;
              *(bool *)(pfVar9 + 4) = cVar1 == cVar2;
              *(char *)(pfVar9 + 3) = cVar2;
              *(bool *)((int)pfVar9 + 0x11) = cVar2 == cVar3;
              *(bool *)((int)pfVar9 + 0x12) = cVar3 == cVar4;
              *(bool *)((int)pfVar9 + 0x13) = cVar4 == cVar1;
            }
            fVar17 = (float)((int)fVar17 + 1);
            iVar13 = iStack_2c;
            param_1 = local_48;
          } while ((int)fVar17 <= iStack_2c);
        }
        fVar8 = (float)((int)fVar8 + 1);
      } while ((int)fVar8 <= iVar7);
    }
    fVar19 = (float10)1;
    fVar20 = (float10)0.03125;
    fVar14 = (float)((int)fVar14 + 1);
  } while ((int)fVar14 < 6);
  piVar10 = *(int **)(param_1 + 0xf8);
  piVar18 = (int *)*piVar10;
  if (piVar18 == (int *)0x0) {
    piVar10 = piVar10 + 1;
    iVar7 = *piVar10;
    while (iVar7 == 0) {
      piVar10 = piVar10 + 1;
      iVar7 = *piVar10;
    }
    piVar18 = (int *)*piVar10;
  }
  piStack_28 = piVar10;
  if (piVar18 != *(int **)(*(int *)(param_1 + 0xf8) + *(int *)(param_1 + 0xfc) * 4)) {
    fVar14 = 2.0;
    do {
      fVar17 = 0.0;
      fVar8 = 0.0;
      fVar16 = 0.0;
      iStack_94 = 0;
      uVar11 = 3;
      uVar15 = 0;
      do {
        if (*(char *)((int)piVar18 + uVar11 + 0x18) != *(char *)((int)piVar18 + uVar15 + 0x18)) {
          afStack_54[2] = (float)piVar18[2];
          uVar11 = (uVar15 & 2) - 1;
          uVar12 = (uVar15 & 1) - 1;
          afStack_54[0] = (float)(*piVar18 + (uVar12 & uVar11));
          afStack_54[1] = (float)(piVar18[1] + (~uVar12 & uVar11));
          fVar19 = (float10)FUN_00b7e220(0x40,(int *)afStack_54,(int *)0x0,(int *)0x0);
          iVar7 = ((int)afStack_54[2] >> 1) * 4;
          fVar20 = (float10)(int)afStack_54[0] * extraout_ST1 - fVar19;
          fVar21 = (float10)(int)afStack_54[1] * extraout_ST1 - fVar19;
          fVar25 = (float)(fVar19 / SQRT(fVar21 * fVar21 + fVar20 * fVar20 + fVar19));
          fVar24 = fVar25;
          if (((uint)afStack_54[2] & 1) != 0) {
            fVar24 = -fVar25;
          }
          bVar5 = (&DAT_014653b1)[iVar7];
          iStack_94 = iStack_94 + 1;
          afStack_20[(byte)(&DAT_014653b0)[iVar7]] = fVar24 * (float)fVar20;
          bVar6 = (&DAT_014653b2)[iVar7];
          afStack_20[bVar5] = fVar25 * (float)fVar21;
          afStack_20[bVar6] = fVar24;
          fVar17 = fVar17 + afStack_20[0];
          fVar8 = afStack_20[1] + fVar8;
          fVar16 = afStack_20[2] + fVar16;
          piVar10 = piStack_28;
          fVar20 = extraout_ST1;
        }
        uVar12 = uVar15 + 1;
        uVar11 = uVar15;
        uVar15 = uVar12;
      } while ((int)uVar12 < 4);
      uVar11 = piVar18[2];
      iVar7 = ((int)uVar11 >> 1) * 4;
      fVar21 = (float10)*piVar18 * fVar20 - fVar19;
      fVar22 = (float10)piVar18[1] * fVar20 - fVar19;
      fVar25 = (float)(fVar19 / SQRT(fVar22 * fVar22 + fVar21 * fVar21 + fVar19));
      if (iStack_94 == 2) {
        fVar24 = fVar25;
        if ((uVar11 & 1) != 0) {
          fVar24 = -fVar25;
        }
        afStack_10[(byte)(&DAT_014653b0)[iVar7]] = fVar24 * (float)fVar21;
        bVar5 = (&DAT_014653b2)[iVar7];
        afStack_10[(byte)(&DAT_014653b1)[iVar7]] = fVar25 * (float)fVar22;
        afStack_10[bVar5] = fVar24;
        fStack_3c = afStack_10[2] * fVar14 + fVar16;
        fStack_40 = afStack_10[1] * fVar14 + fVar8;
        fStack_44 = afStack_10[0] * fVar14 + fVar17;
        fVar16 = (float)(fVar19 / SQRT((float10)fStack_44 * (float10)fStack_44 +
                                       (float10)fStack_40 * (float10)fStack_40 +
                                       (float10)fStack_3c * (float10)fStack_3c));
        piVar18[3] = (int)(fVar16 * fStack_44 * fVar23);
        fVar8 = fStack_40 * fVar16;
        fVar16 = fStack_3c * fVar16;
      }
      else {
        fVar8 = fVar25;
        if ((uVar11 & 1) != 0) {
          fVar8 = -fVar25;
        }
        afStack_38[(byte)(&DAT_014653b0)[iVar7]] = fVar8 * (float)fVar21;
        bVar5 = (&DAT_014653b2)[iVar7];
        afStack_38[(byte)(&DAT_014653b1)[iVar7]] = fVar25 * (float)fVar22;
        afStack_38[bVar5] = fVar8;
        piVar18[3] = (int)(afStack_38[0] * fVar23);
        fVar8 = afStack_38[1];
        fVar16 = afStack_38[2];
      }
      piVar18[5] = (int)(fVar16 * fVar23);
      piVar18[4] = (int)(fVar8 * fVar23);
      for (piVar18 = (int *)piVar18[8]; piVar18 == (int *)0x0; piVar18 = (int *)*piVar18) {
        piVar18 = piVar10 + 1;
        piVar10 = piVar10 + 1;
        piStack_28 = piVar10;
      }
      param_1 = local_48;
    } while (piVar18 != *(int **)(*(int *)(local_48 + 0xf8) + *(int *)(local_48 + 0xfc) * 4));
  }
  FUN_00b89a30(*(void **)(param_1 + 0xa8),(void *)(param_1 + 0xf4));
  return;
}
#undef iStack_94
#undef uStack_84
#undef uStack_80
#undef fStack_7c
#undef fStack_78
#undef uStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef uStack_60
#undef fStack_5c
#undef fStack_58
#undef afStack_54
#undef local_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef afStack_38
#undef iStack_2c
#undef piStack_28
#undef fStack_24
#undef afStack_20
#undef afStack_10
#undef local_4

// FUN_00b8aea0 @ 0x00b8aea0
/* GHIDRA-STUB: body failed to compile as C: cannot convert to a pointer type @@ local_4f0 = (undefined4 *)ABS(fVar24); */
void FUN_00b8aea0_ghidra(void *param_1)
{
  ghidra_unimplemented("FUN_00b8aea0_ghidra");
}
#if 0
  byte bVar1;
  byte bVar2;
  int *piVar3;
  bool bVar4;
  byte *pbVar5;
  undefined4 **ppuVar6;
  ushort uVar7;
  undefined2 extraout_var;
  uint *puVar8;
  short extraout_var_00;
  uint uVar9;
  int *piVar10;
  uint *puVar11;
  int iVar12;
  float *pfVar13;
  void *pvVar14;
  undefined1 uVar15;
  int iVar16;
  float *pfVar17;
  int iVar18;
  int *piVar19;
  float10 fVar20;
  float fVar21;
  float fVar22;
  undefined4 *puVar23;
  float fVar24;
  int local_500;
  int *local_4fc;
  uint local_4f8;
  undefined4 *local_4f0;
  byte *local_4ec;
  float local_4e8 [3];
  uint local_4dc;
  uint *local_4d8;
  float local_4d4;
  int local_4d0;
  float local_4cc;
  int local_4c8;
  float local_4c4;
  float local_4c0;
  void *local_4bc;
  float local_4b8;
  float local_4b4;
  float local_4b0;
  int *local_4ac;
  int *local_4a8;
  float *local_498;
  float *local_494;
  int local_484;
  uint local_480;
  int local_47c;
  int local_478;
  uint local_474;
  int local_470;
  int local_46c;
  int local_468;
  int local_464;
  int local_460;
  int local_45c;
  int local_458;
  uint *local_454 [5];
  undefined4 *local_440;
  undefined4 **local_43c;
  undefined4 **local_438;
  undefined4 *local_430;
  undefined4 local_428;
  undefined4 *local_424 [63];
  undefined4 *local_328;
  float *local_324;
  float *local_320;
  undefined4 *local_318;
  undefined4 local_310;
  undefined4 local_30c;
  undefined4 local_308;
  float local_304 [189];
  float local_10 [3];
  
  DAT_016881e4 = DAT_016881e4 + 1;
  if (DAT_016881e8 != 0) {
    DAT_016881ec = 1;
    return;
  }
  local_440 = &local_428;
  local_328 = &local_310;
  local_438 = &local_328;
  local_324 = local_304;
  local_320 = local_10;
  local_4c0 = *(float *)((int)param_1 + 0x94);
  local_43c = local_424;
  local_4d0 = (*(int *)((int)param_1 + 0x84) - *(int *)((int)param_1 + 0x80)) / 0x18;
  DAT_016881ec = 0;
  DAT_016881e8 = 1;
  local_428 = 0;
  local_310 = 0;
  local_30c = 0;
  local_308 = 0;
  local_4bc = param_1;
  local_430 = local_440;
  local_318 = local_328;
  if (1 < local_4d0) {
    iVar18 = 0x18;
    iVar16 = local_4d0 + -1;
    do {
      uVar7 = FUN_00b88590(param_1,(float *)(*(int *)((int)param_1 + 0x80) + iVar18 + 4));
      local_4f0 = (undefined4 *)CONCAT22(extraout_var,uVar7);
      if (local_43c < local_438) {
        ppuVar6 = local_43c + 1;
        if (local_43c != (undefined4 **)0x0) {
          *local_43c = local_4f0;
        }
      }
      else {
        FUN_004281d0(&local_440,local_43c,&local_4f0);
        ppuVar6 = local_43c;
      }
      local_43c = ppuVar6;
      iVar12 = *(int *)((int)param_1 + 0x80);
      local_4d8 = *(uint **)(iVar12 + 4 + iVar18);
      local_4d4 = *(float *)(iVar12 + 8 + iVar18);
      local_4e8[2] = *(float *)(iVar12 + 0xc + iVar18);
      local_4f0 = (undefined4 *)
                  (1.0 / SQRT(local_4e8[2] * local_4e8[2] +
                              local_4d4 * local_4d4 + (float)local_4d8 * (float)local_4d8 + 1e-08));
      local_4e8[0] = (float)local_4f0 * (float)local_4d8;
      local_4e8[1] = (float)local_4f0 * local_4d4;
      local_4e8[2] = (float)local_4f0 * local_4e8[2];
      if (local_324 < local_320) {
        pfVar17 = local_324 + 3;
        if (local_324 != (float *)0x0) {
          *local_324 = local_4e8[0];
          local_324[1] = local_4e8[1];
          local_324[2] = local_4e8[2];
        }
      }
      else {
        FUN_00ac4720(&local_328,local_324,local_4e8);
        pfVar17 = local_324;
      }
      local_324 = pfVar17;
      iVar18 = iVar18 + 0x18;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
  }
  puVar8 = (uint *)DoAllocateBuckets_e68c90(0x18000,"Simulator",0);
  puVar11 = puVar8;
  for (iVar16 = 0x6000; local_4dc = 0, local_454[0] = puVar8, iVar16 != 0; iVar16 = iVar16 + -1) {
    *puVar11 = 0;
    puVar11 = puVar11 + 1;
  }
  do {
    local_4ec = &DAT_014653b0 + ((int)local_4dc >> 1) * 4;
    local_4d4 = (float)(local_4dc & 1);
    local_4fc = (int *)0x0;
    do {
      pvVar14 = local_4bc;
      local_4f0 = (undefined4 *)(((float)(int)local_4fc + 0.5) * 0.03125 - 1.0);
      local_4d8 = (uint *)((float)local_4f0 * (float)local_4f0);
      local_500 = 0;
      do {
        fVar24 = ((float)local_500 + 0.5) * 0.03125 - 1.0;
        fVar22 = 1.0 / SQRT(fVar24 * fVar24 + (float)local_4d8 + 1.0);
        fVar21 = fVar22;
        if (local_4d4 != 0.0) {
          fVar21 = -fVar22;
        }
        bVar1 = local_4ec[1];
        bVar2 = local_4ec[2];
        local_4e8[*local_4ec] = fVar21 * fVar24;
        local_4e8[bVar1] = (float)local_4f0 * fVar22;
        local_4e8[bVar2] = fVar21;
        uVar7 = FUN_00b88590(pvVar14,local_4e8);
        iVar16 = local_4d0;
        iVar18 = CONCAT22(extraout_var_00,uVar7);
        if ((extraout_var_00 < 0) ||
           (*(int *)((int)pvVar14 + 0x54) - *(int *)((int)pvVar14 + 0x50) >> 2 <= iVar18)) {
          uVar9 = 0;
        }
        else {
          uVar9 = *(uint *)(*(int *)((int)pvVar14 + 0x50) + iVar18 * 4);
        }
        if ((*(char *)(iVar18 + *(int *)((int)pvVar14 + 100)) == '\0') && (0x27 < uVar9)) {
          uVar9 = 1;
        }
        else {
          uVar9 = 0;
        }
        local_500 = local_500 + 1;
        *puVar8 = uVar9;
        puVar8 = puVar8 + 1;
      } while (local_500 < 0x40);
      local_4fc = (int *)((int)local_4fc + 1);
    } while ((int)local_4fc < 0x40);
    local_4dc = local_4dc + 1;
  } while ((int)local_4dc < 6);
  FUN_00b85e10(&local_4ac,local_4d0);
  FUN_00b85e10(&local_498,iVar16);
  piVar19 = local_4ac;
  FUN_00b84a60(local_4ac,100);
  if (1 < iVar16) {
    pfVar17 = local_498 + 6;
    local_4c8 = iVar16 + -1;
    local_4dc = 0xc;
    local_4fc = piVar19;
    do {
      local_4fc = local_4fc + 5;
      FUN_00b84a60(local_4fc,100);
      FUN_00b84a60(pfVar17 + -1,100);
      local_4ec = *(byte **)(local_4dc + (int)local_328);
      pfVar13 = (float *)(local_4dc + (int)local_328);
      local_4b4 = ABS((float)local_4ec);
      fVar24 = pfVar13[1];
      local_4f0 = (undefined4 *)ABS(fVar24);
      fVar22 = pfVar13[2];
      local_4d8 = (uint *)ABS(fVar22);
      if (((float)local_4d8 < local_4b4) || ((float)local_4d8 < (float)local_4f0)) {
        if ((float)local_4f0 < local_4b4) {
          local_4cc = (fVar24 / (float)local_4ec + 1.0) * 32.0;
          local_4e8[0] = (float)(int)local_4cc;
          local_4e8[1] = (float)(int)((pfVar13[2] / local_4b4 + 1.0) * 32.0);
          local_4e8[2] = 2.8026e-45;
          if (*pfVar13 < 0.0) {
            local_4e8[2] = 4.2039e-45;
          }
        }
        else {
          local_4b0 = (fVar22 / fVar24 + 1.0) * 32.0;
          local_4e8[0] = (float)(int)local_4b0;
          local_4c4 = (*pfVar13 / (float)local_4f0 + 1.0) * 32.0;
          local_4e8[1] = (float)(int)local_4c4;
          if (pfVar13[1] < 0.0) {
            local_4e8[2] = 7.00649e-45;
          }
          else {
            local_4e8[2] = 5.60519e-45;
          }
        }
      }
      else {
        local_4d4 = ((float)local_4ec / fVar22 + 1.0) * 32.0;
        local_4e8[0] = (float)(int)local_4d4;
        local_4b8 = (pfVar13[1] / (float)local_4d8 + 1.0) * 32.0;
        local_4e8[1] = (float)(int)local_4b8;
        if (pfVar13[2] < 0.0) {
          local_4e8[2] = 1.4013e-45;
        }
        else {
          local_4e8[2] = 0.0;
        }
      }
      if (local_4e8[0] == 8.96831e-44) {
        local_4e8[0] = 8.82818e-44;
      }
      if (local_4e8[1] == 8.96831e-44) {
        local_4e8[1] = 8.82818e-44;
      }
      pfVar13 = (float *)*pfVar17;
      if (pfVar13 < (float *)pfVar17[1]) {
        *pfVar17 = (float)(pfVar13 + 3);
        if (pfVar13 != (float *)0x0) {
          *pfVar13 = local_4e8[0];
          pfVar13[1] = local_4e8[1];
          pfVar13[2] = local_4e8[2];
        }
      }
      else {
        FUN_00b535d0(pfVar17 + -1,pfVar13,local_4e8);
      }
      local_4dc = local_4dc + 0xc;
      pfVar17 = pfVar17 + 5;
      local_4c8 = local_4c8 + -1;
    } while (local_4c8 != 0);
  }
  local_500 = 3;
  do {
    fVar20 = (float10)fcos((float10)_DAT_0156b5e8 * (float10)0.0625 * (float10)local_500);
    local_4c4 = (float)fVar20;
    if (1 < local_4d0) {
      iVar16 = (int)piVar19 - (int)local_498;
      local_4f8 = local_4d0 + -1;
      pfVar17 = local_498;
      do {
        pfVar13 = pfVar17 + 5;
        FUN_00b375f0((void *)(iVar16 + (int)pfVar13),(int *)pfVar13);
        local_4cc = *pfVar13;
        iVar18 = (int)((ulonglong)((longlong)((int)pfVar17[6] - (int)local_4cc) * -0x2aaaaaab) >>
                      0x20);
        pfVar17[6] = (float)((int)pfVar17[6] + ((iVar18 >> 1) - (iVar18 >> 0x1f)) * 0xc);
        local_4f8 = local_4f8 + -1;
        pfVar17 = pfVar13;
      } while (local_4f8 != 0);
    }
    do {
      bVar4 = false;
      local_4f8 = 2;
      if (local_4d0 < 2) break;
      local_4ec = (byte *)(piVar19 + 5);
      local_4f0 = (undefined4 *)(local_4d0 + -1);
      local_4c8 = 0x14;
      local_4fc = (int *)0xc;
      do {
        iVar16 = (*(int *)(local_4ec + 4) - *(int *)local_4ec) / 0xc;
        if (0 < iVar16) {
          local_4dc = 0;
          local_4d8 = (uint *)iVar16;
          do {
            piVar10 = (int *)(*(int *)local_4ec + local_4dc);
            iVar18 = *piVar10;
            iVar12 = piVar10[1];
            uVar9 = piVar10[2];
            iVar16 = ((int)uVar9 >> 1) * 4;
            local_4cc = ((float)iVar18 + 0.5) * 0.03125 - 1.0;
            fVar24 = ((float)iVar12 + 0.5) * 0.03125 - 1.0;
            local_4d4 = 1.0 / SQRT(fVar24 * fVar24 + local_4cc * local_4cc + 1.0);
            fVar22 = local_4d4;
            if ((uVar9 & 1) != 0) {
              fVar22 = -local_4d4;
            }
            fVar24 = local_4d4 * fVar24;
            local_4e8[(byte)(&DAT_014653b0)[iVar16]] = fVar22 * local_4cc;
            bVar1 = (&DAT_014653b2)[iVar16];
            local_4e8[(byte)(&DAT_014653b1)[iVar16]] = fVar24;
            puVar23 = local_328;
            local_4e8[bVar1] = fVar22;
            piVar19 = local_4ac;
            if (local_4c4 <=
                *(float *)((int)local_4fc + 4 + (int)puVar23) * local_4e8[1] +
                *(float *)((int)local_4fc + 8 + (int)puVar23) * local_4e8[2] +
                local_4e8[0] * *(float *)((int)local_4fc + (int)puVar23)) {
              iVar18 = (uVar9 * 0x40 + iVar12) * 0x40 + iVar18;
              uVar9 = local_454[0][iVar18];
              local_454[0][iVar18] = uVar9 | local_4f8;
              if (uVar9 == 0) {
                local_46c = *piVar10;
                local_484 = local_46c + -1;
                local_480 = piVar10[1];
                local_47c = piVar10[2];
                local_478 = local_46c + 1;
                local_474 = local_480;
                local_468 = local_480 - 1;
                local_470 = local_47c;
                local_464 = local_47c;
                local_460 = local_46c;
                local_45c = local_480 + 1;
                local_458 = local_47c;
                puVar11 = &local_480;
                iVar16 = 4;
                do {
                  if (((puVar11[-1] | *puVar11) & 0xffffffc0) != 0) {
                    FUN_00684ca0(0x40,puVar11 + 1,puVar11 + -1,(int *)puVar11,(int *)0x0,(int *)0x0)
                    ;
                  }
                  piVar19 = local_4ac;
                  puVar11 = puVar11 + 3;
                  iVar16 = iVar16 + -1;
                } while (iVar16 != 0);
                FUN_00b84cb0(local_4ac,(undefined4 *)local_4ac[1],&local_484,local_454);
              }
            }
            else {
              pvVar14 = (void *)(local_4c8 + (int)local_498);
              piVar3 = *(int **)((int)pvVar14 + 4);
              if (piVar3 < *(int **)((int)pvVar14 + 8)) {
                *(int **)((int)pvVar14 + 4) = piVar3 + 3;
                if (piVar3 != (int *)0x0) {
                  *piVar3 = *piVar10;
                  piVar3[1] = piVar10[1];
                  piVar3[2] = piVar10[2];
                }
              }
              else {
                FUN_00b535d0(pvVar14,piVar3,piVar10);
                piVar19 = local_4ac;
              }
            }
            local_4dc = local_4dc + 0xc;
            local_4d8 = (uint *)((int)local_4d8 + -1);
          } while (local_4d8 != (uint *)0x0);
          local_4d8 = (uint *)0x0;
        }
        pbVar5 = local_4ec;
        if (*piVar19 != piVar19[1]) {
          bVar4 = true;
        }
        FUN_00b85190(local_4ec,piVar19);
        local_4fc = (int *)((int)local_4fc + 0xc);
        local_4c8 = local_4c8 + 0x14;
        local_4f8 = local_4f8 << 1;
        iVar16 = (int)((ulonglong)((longlong)(piVar19[1] - *piVar19) * -0x2aaaaaab) >> 0x20);
        piVar19[1] = piVar19[1] + ((iVar16 >> 1) - (iVar16 >> 0x1f)) * 0xc;
        local_4ec = pbVar5 + 0x14;
        local_4f0 = (undefined4 *)((int)local_4f0 + -1);
      } while (local_4f0 != (undefined4 *)0x0);
      local_4f0 = (undefined4 *)0x0;
    } while (bVar4);
    local_500 = local_500 + 1;
    pfVar17 = local_498;
    pfVar13 = local_498;
    if (0x10 < local_500) {
      for (; pfVar17 < local_494; pfVar17 = pfVar17 + 5) {
        fVar24 = *pfVar17;
        if ((fVar24 != 0.0) && (*(int *)((int)fVar24 + -4) != 0)) {
          FUN_00f47380((int)fVar24);
          pfVar13 = local_498;
        }
      }
      piVar10 = piVar19;
      if ((pfVar13 != (float *)0x0) && (pfVar13[-1] != 0.0)) {
        FUN_00f47380((int)pfVar13);
      }
      for (; piVar10 < local_4a8; piVar10 = piVar10 + 5) {
        iVar16 = *piVar10;
        if ((iVar16 != 0) && (*(int *)(iVar16 + -4) != 0)) {
          FUN_00f47380(iVar16);
        }
      }
      if ((piVar19 != (int *)0x0) && (piVar19[-1] != 0)) {
        FUN_00f47380((int)piVar19);
      }
      local_4ec = (byte *)0x0;
      puVar11 = local_454[0];
      local_4fc = (int *)local_4c0;
      do {
        local_4f8 = 0;
        iVar16 = ((int)local_4ec >> 1) * 4;
        do {
          fVar24 = ((float)(int)local_4f8 + 0.5) * 0.03125 - 1.0;
          local_500 = 0;
          local_4c0 = fVar24 * fVar24;
          do {
            local_4c4 = (float)*puVar11;
            local_4cc = ((float)local_500 + 0.5) * 0.03125 - 1.0;
            local_4f0 = (undefined4 *)(1.0 / SQRT(local_4cc * local_4cc + fVar24 * fVar24 + 1.0));
            puVar23 = local_4f0;
            if (((uint)local_4ec & 1) != 0) {
              puVar23 = (undefined4 *)-(float)local_4f0;
            }
            bVar1 = (&DAT_014653b1)[iVar16];
            bVar2 = (&DAT_014653b2)[iVar16];
            local_4d8 = puVar11;
            local_4e8[(byte)(&DAT_014653b0)[iVar16]] = (float)puVar23 * local_4cc;
            local_4e8[bVar1] = (float)local_4f0 * fVar24;
            local_4e8[bVar2] = (float)puVar23;
            iVar18 = 0;
            uVar15 = 0;
            iVar12 = 1;
            fVar22 = -1.0;
            uVar9 = 2;
            if (1 < local_4d0) {
              pfVar17 = (float *)(local_328 + 5);
              do {
                if ((((uint)local_4c4 & uVar9) != 0) &&
                   (fVar21 = pfVar17[-1] * local_4e8[1] + pfVar17[-2] * local_4e8[0] +
                             *pfVar17 * local_4e8[2], fVar22 < fVar21)) {
                  iVar18 = iVar12;
                  fVar22 = fVar21;
                }
                uVar15 = (undefined1)iVar18;
                iVar12 = iVar12 + 1;
                pfVar17 = pfVar17 + 3;
                uVar9 = uVar9 * 2;
                puVar11 = local_4d8;
              } while (iVar12 < local_4d0);
            }
            *(undefined1 *)((int)local_4fc + local_500) = uVar15;
            local_500 = local_500 + 1;
            puVar11 = puVar11 + 1;
          } while (local_500 < 0x40);
          local_4fc = (int *)((int)local_4fc + 0x40);
          local_4f8 = local_4f8 + 1;
        } while ((int)local_4f8 < 0x40);
        local_4ec = (byte *)((int)local_4ec + 1);
      } while ((int)local_4ec < 6);
      local_4d8 = puVar11;
      FUN_00b8a760((int)local_4bc);
      if ((local_454[0] != (uint *)0x0) && (local_454[0][-1] != 0)) {
        FUN_00f47380((int)local_454[0]);
      }
      if ((local_328 != (undefined4 *)0x0) && (local_328 != local_318)) {
        FUN_00f47380((int)local_328);
      }
      if ((local_440 != (undefined4 *)0x0) && (local_440 != local_430)) {
        FUN_00f47380((int)local_440);
      }
      return;
    }
  } while( true );
#endif

// FUN_00b8bb70 @ 0x00b8bb70 (SporeApp(V2).c:1206193) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00b8bb70_ghidra(void *this, float *param_1, double param_2_, float *param_3)
{
  float param_2 = (float)param_2_;
  return (undefined4)FUN_00b88770(this,param_1,param_2,param_3,1.0,1,0);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b8bba0 @ 0x00b8bba0 (SporeApp(V2).c:1206202) [code_label, regvars, vcall_this]
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
void FUN_00b8bba0(void *param_1)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00ae5ea0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  ushort uVar7;
  undefined *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  void *pvVar13;
  char *pcVar14;
  char *pcVar15;
  float *pfVar16;
  undefined2 extraout_var;
  int iVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  int *piVar22;
  undefined4 uVar23;
  undefined1 uVar24;
  
  if (*(int *)((int)param_1 + 0x24) != 0) {
    FUN_00b87bb0(param_1);
    puVar8 = (undefined *)FUN_00b5b800();
    if (puVar8 == &DAT_01654c04) {
      iVar9 = FUN_00b26930();
      iVar9 = *(int *)(iVar9 + 0xac);
      if (0 < iVar9) {
        iVar21 = 0;
        do {
          if (DAT_0167a60c == (undefined4 *)0x0) {
            puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
            if (puVar10 == (undefined4 *)0x0) {
              DAT_0167a60c = (undefined4 *)0x0;
            }
            else {
              DAT_0167a60c = FUN_00ae5c30(puVar10);
            }
          }
          if (((char)((int *)(DAT_0167a60c[5] + iVar21))[0xc] == '\0') &&
             (iVar11 = FUN_00b993c0(*(int *)(DAT_0167a60c[5] + iVar21)), iVar11 != 0)) {
            uVar24 = 1;
            puVar10 = (undefined4 *)(**(code **)(*(int *)(iVar11 + 0x34) + 0x2c))((void *)(iVar11 + 0x34));
            uVar12 = FUN_00b86500(param_1,puVar10,uVar24);
            FUN_00b7ea30(param_1,uVar12,'\x01');
          }
          iVar21 = iVar21 + 100;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
      pvVar13 = (void *)FUN_00b3d300();
      pcVar14 = FUN_00b21340(pvVar13,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,
                             0x18c43e8);
      piVar22 = (int *)(pcVar14 + 4);
      iVar9 = *(int *)(pcVar14 + 8) - *(int *)(pcVar14 + 4) >> 2;
      iVar21 = 0;
      if (0 < iVar9) {
        do {
          uVar24 = 1;
          puVar10 = (undefined4 *)
                    (**(code **)(*(int *)(*(int *)(*piVar22 + iVar21 * 4) + 0x120) + 0x2c))((void *)(*(int *)(*piVar22 + iVar21 * 4) + 0x120));
          uVar12 = FUN_00b86500(param_1,puVar10,uVar24);
          if (((0 < (int)uVar12) &&
              (uVar12 < (uint)((*(int *)((int)param_1 + 0x84) - *(int *)((int)param_1 + 0x80)) /
                              0x18))) &&
             (*(char *)(*(int *)((int)param_1 + 0x80) + 0x11 + uVar12 * 0x18) != '\x01')) {
            *(undefined1 *)(*(int *)((int)param_1 + 0x80) + 0x11 + uVar12 * 0x18) = 1;
            *(undefined1 *)(*(int *)((int)param_1 + 0xa8) + 0xc) = 1;
          }
          iVar21 = iVar21 + 1;
        } while (iVar21 < iVar9);
      }
      pvVar13 = (void *)FUN_00b3d300();
      pcVar15 = FUN_00b21340(pvVar13,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae5ea0,&LAB_00b1e500,
                             0x403df5c);
      piVar20 = (int *)(pcVar15 + 4);
      iVar21 = *(int *)(pcVar15 + 8) - *(int *)(pcVar15 + 4) >> 2;
      iVar9 = 0;
      if (0 < iVar21) {
        do {
          pfVar16 = (float *)(**(code **)(*(int *)(*(int *)(*piVar20 + iVar9 * 4) + 0x34) + 0x2c))((void *)(*(int *)(*piVar20 + iVar9 * 4) + 0x34))
          ;
          uVar7 = FUN_00b88590(param_1,pfVar16);
          if (*(char *)(CONCAT22(extraout_var,uVar7) + *(int *)((int)param_1 + 100)) != '\0') {
            uVar24 = 0;
            puVar10 = (undefined4 *)
                      (**(code **)(*(int *)(*(int *)(*piVar20 + iVar9 * 4) + 0x34) + 0x2c))((void *)(*(int *)(*piVar20 + iVar9 * 4) + 0x34));
            uVar12 = FUN_00b86500(param_1,puVar10,uVar24);
            uVar23 = 0;
            iVar11 = (**(code **)(**(int **)(*piVar20 + iVar9 * 4) + 0x4c))((void *)(*(int *)(*piVar20 + iVar9 * 4)));
            FUN_00b841a0(param_1,uVar12,iVar11,uVar23);
            if (((0 < (int)uVar12) &&
                (uVar12 < (uint)((*(int *)((int)param_1 + 0x84) - *(int *)((int)param_1 + 0x80)) /
                                0x18))) &&
               (*(char *)(*(int *)((int)param_1 + 0x80) + 0x11 + uVar12 * 0x18) != '\x01')) {
              *(undefined1 *)(*(int *)((int)param_1 + 0x80) + 0x11 + uVar12 * 0x18) = 1;
              *(undefined1 *)(*(int *)((int)param_1 + 0xa8) + 0xc) = 1;
            }
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar21);
      }
      FUN_00b8aea0(param_1);
      iVar9 = (*(int *)((int)param_1 + 0x84) - *(int *)((int)param_1 + 0x80)) / 0x18;
      if (1 < iVar9) {
        iVar21 = 0x18;
        iVar9 = iVar9 + -1;
        do {
          *(undefined4 *)(*(int *)((int)param_1 + 0x80) + 0x14 + iVar21) = 0;
          iVar21 = iVar21 + 0x18;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
      iVar21 = 0;
      iVar9 = *(int *)(pcVar14 + 8) - *piVar22 >> 2;
      if (0 < iVar9) {
        do {
          iVar11 = *(int *)(*piVar22 + iVar21 * 4);
          if ((iVar11 != 0) && (iVar17 = FUN_00bd9bf0(iVar11), iVar17 != 0)) {
            pfVar16 = (float *)(**(code **)(*(int *)(iVar11 + 0x120) + 0x2c))((void *)(iVar11 + 0x120));
            fVar1 = *pfVar16;
            fVar4 = ABS(fVar1);
            fVar2 = pfVar16[1];
            fVar6 = ABS(fVar2);
            fVar3 = pfVar16[2];
            fVar5 = ABS(fVar3);
            if ((fVar5 < fVar4) || (fVar5 < fVar6)) {
              if (fVar6 < fVar4) {
                iVar17 = (int)((fVar2 / fVar1 + 1.0) * 32.0);
                iVar18 = (int)((pfVar16[2] / fVar4 + 1.0) * 32.0);
                iVar19 = 2;
                if (*pfVar16 < 0.0) {
                  iVar19 = 3;
                }
              }
              else {
                iVar17 = (int)((fVar3 / fVar2 + 1.0) * 32.0);
                iVar18 = (int)((*pfVar16 / fVar6 + 1.0) * 32.0);
                if (pfVar16[1] < 0.0) {
                  iVar19 = 5;
                }
                else {
                  iVar19 = 4;
                }
              }
            }
            else {
              iVar17 = (int)((fVar1 / fVar3 + 1.0) * 32.0);
              iVar18 = (int)((pfVar16[1] / fVar5 + 1.0) * 32.0);
              if (pfVar16[2] < 0.0) {
                iVar19 = 1;
              }
              else {
                iVar19 = 0;
              }
            }
            if (iVar17 == 0x40) {
              iVar17 = 0x3f;
            }
            if (iVar18 == 0x40) {
              iVar18 = 0x3f;
            }
            iVar17 = (int)*(char *)((iVar19 * 0x40 + iVar18) * 0x40 + *(int *)((int)param_1 + 0x94)
                                   + iVar17);
            if ((0 < iVar17) &&
               (*(char *)(*(int *)((int)param_1 + 0x80) + 0x10 + iVar17 * 0x18) != '\0')) {
              *(int *)(*(int *)((int)param_1 + 0x80) + iVar17 * 0x18 + 0x14) = iVar11;
            }
          }
          iVar21 = iVar21 + 1;
        } while (iVar21 < iVar9);
      }
      iVar9 = (*(int *)((int)param_1 + 0x84) - *(int *)((int)param_1 + 0x80)) / 0x18;
      if (1 < iVar9) {
        iVar21 = 0x18;
        iVar9 = iVar9 + -1;
        do {
          iVar11 = *(int *)((int)param_1 + 0x80) + iVar21;
          if (*(char *)(*(int *)((int)param_1 + 0x80) + 0x10 + iVar21) != '\0') {
            iVar17 = -1;
            if (*(int *)(iVar11 + 0x14) != 0) {
              piVar22 = (int *)FUN_00bd9bf0(*(int *)(iVar11 + 0x14));
              iVar17 = (**(code **)(*piVar22 + 0x4c))((void *)(piVar22));
            }
            if (*(int *)(iVar21 + *(int *)((int)param_1 + 0x80)) != iVar17) {
              *(undefined1 *)(*(int *)((int)param_1 + 0xa8) + 0xc) = 1;
              *(int *)(iVar21 + *(int *)((int)param_1 + 0x80)) = iVar17;
              *(undefined1 *)(*(int *)((int)param_1 + 0x80) + 0x11 + iVar21) = 1;
            }
          }
          iVar21 = iVar21 + 0x18;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
    }
  }
  return;
}
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

// FUN_00b8c0f0 @ 0x00b8c0f0 (SporeApp(V2).c:1206411) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_0167ea54
#define DAT_0167ea54 (*(int * *)GIMG(0x167ea54))
void FUN_00b8c0f0_ghidra(void *param_1)
{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 uVar6;
  int iVar7;
  
  puVar3 = *(undefined4 **)(*(int *)((int)param_1 + 0xa8) + 0x24);
  if (puVar3 != (undefined4 *)0x0) {
    *(undefined4 *)(*(int *)((int)param_1 + 0xa8) + 0x24) = 0;
    piVar4 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar4 = 1;
      UNLOCK();
      (**(code **)*puVar3)((void *)(puVar3), 1);
    }
  }
  iVar2 = *(int *)((int)param_1 + 0xa8);
  if (*(char *)(iVar2 + 0x28) != '\0') {
    piVar4 = (int *)SP_Renderer();
    (**(code **)(*piVar4 + 0x50))((void *)(piVar4), 9);
    piVar4 = (int *)SP_Renderer();
    (**(code **)(*piVar4 + 0x50))((void *)(piVar4), 0x19);
  }
  *(undefined1 *)(iVar2 + 0x28) = 0;
  erase_0a5f80((undefined4 *)((int)param_1 + 0xac),*(undefined4 **)((int)param_1 + 0xac),
               *(undefined4 **)((int)param_1 + 0xb0));
  erase_0a5f80((void *)((int)param_1 + 0xc0),*(undefined4 **)((int)param_1 + 0xc0),
               *(undefined4 **)((int)param_1 + 0xc4));
  FUN_00b897d0((void *)((int)param_1 + 0xd4),*(undefined4 **)((int)param_1 + 0xd4),
               *(undefined4 **)((int)param_1 + 0xd8));
  *(undefined1 *)((int)param_1 + 0xe8) = 1;
  *(undefined1 *)((int)param_1 + 0xea) = 1;
  *(undefined1 *)((int)param_1 + 0xe9) = 1;
  if (*(char *)((int)param_1 + 0x48) != '\0') {
    *(undefined1 *)((int)param_1 + 0x48) = 0;
    piVar4 = (int *)SP_MessageServer();
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), param_1,0x1b537e5,0xffffd8f1);
    piVar4 = (int *)SP_MessageServer();
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), param_1,&WORD_0182c582,0xffffd8f1);
    piVar4 = (int *)SP_MessageServer();
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), param_1,0x44448ed,0xffffd8f1);
    piVar4 = (int *)SP_MessageServer();
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), param_1,0x45fe992,0xffffd8f1);
  }
  piVar4 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar4 + 0x20))((void *)(piVar4), 0,0xffffffff);
  piVar4 = (int *)0x0;
  pvVar5 = (void *)FUN_00f48a70();
  FUN_00f67a60(pvVar5,piVar4);
  FUN_00f48af0(0);
  if (*(int *)((int)param_1 + 0x24) != 0) {
    pvVar5 = (void *)(**(code **)(**(int **)((int)param_1 + 0x20) + 0x10))((void *)(*(int *)((int)param_1 + 0x20)));
    FUN_00fbd6b0(pvVar5,'\0');
    iVar2 = **(int **)((int)param_1 + 0x24);
    uVar6 = SP_Renderer();
    (**(code **)(iVar2 + 0x90))(uVar6);
    (**(code **)(**(int **)((int)param_1 + 0x24) + 0xac))((void *)(*(int *)((int)param_1 + 0x24)));
    (**(code **)(*DAT_0167ea54 + 0x3c))((void *)(DAT_0167ea54), 0);
    (**(code **)(**(int **)((int)param_1 + 0x24) + 0xa4))((void *)(*(int *)((int)param_1 + 0x24)));
    (**(code **)(**(int **)((int)param_1 + 0x24) + 0xec))((void *)(*(int *)((int)param_1 + 0x24)));
    (**(code **)(**(int **)((int)param_1 + 0x24) + 0xf8))((void *)(*(int *)((int)param_1 + 0x24)));
    (**(code **)(**(int **)((int)param_1 + 0x20) + 0x110))((void *)(*(int *)((int)param_1 + 0x20)));
    piVar4 = *(int **)((int)param_1 + 0x20);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x20) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    *(undefined4 *)((int)param_1 + 0x24) = 0;
  }
  Memset32(*(undefined4 **)((int)param_1 + 0x7c),0,0x3000);
  iVar2 = *(int *)((int)param_1 + 0x4c);
  iVar7 = 0;
  do {
    puVar1 = (uint *)(iVar2 + iVar7 * 4);
    *puVar1 = *puVar1 & 0xc3ffffff;
    iVar7 = iVar7 + 1;
  } while (iVar7 < 0x18000);
  FUN_00b87bb0(param_1);
  if (*(undefined2 **)((int)param_1 + 0x38) != *(undefined2 **)((int)param_1 + 0x3c)) {
    **(undefined2 **)((int)param_1 + 0x38) = 0;
    *(undefined4 *)((int)param_1 + 0x3c) = *(undefined4 *)((int)param_1 + 0x38);
  }
  *(undefined4 *)((int)param_1 + 0x2c) = 0;
  *(undefined4 *)((int)param_1 + 0x30) = 0;
  *(undefined4 *)((int)param_1 + 0x34) = 0;
  return;
}
#undef DAT_0167ea54
#define DAT_0167ea54 (*(undefined4 *)GIMG(0x167ea54))

// FUN_00b8c330 @ 0x00b8c330 (SporeApp(V2).c:1206511) [frame, vcall_this]
#undef DAT_015ddc84
#undef DAT_016881e8
#undef DAT_016881ec
#undef DAT_016881f0
#undef PTR_s_water_01565b2c
#define DAT_015ddc84 (*(int *)GIMG(0x15ddc84))
#define DAT_016881e8 (*(undefined4 *)GIMG(0x16881e8))
#define DAT_016881ec (*(int *)GIMG(0x16881ec))
#define DAT_016881f0 (*(undefined4 *)GIMG(0x16881f0))
#define PTR_s_water_01565b2c (*(undefined * *)GIMG(0x1565b2c))
void FUN_00b8c330(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x128);
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  float *pfVar5;
  float *pfVar6;
  void *this_00;
  int *piVar7;
  int iVar8;
  int *piVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 **ppuVar14;
  undefined4 **ppuVar15;
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define pfStack_114 GHIDRA_FVAR(float *, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define piStack_10c GHIDRA_FVAR(int *, 0x10c)
#define uStack_105 GHIDRA_FVAR(undefined1, 0x105)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define iStack_100 GHIDRA_FVAR(int, 0x100)
#define pfStack_fc GHIDRA_FVAR(float *, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define puStack_f0 GHIDRA_FVAR(undefined4 *, 0xf0)
#define puStack_ec GHIDRA_FVAR(undefined4 *, 0xec)
#define pcStack_e8 GHIDRA_FVAR(code *, 0xe8)
#define puStack_e4 GHIDRA_FVAR(undefined *, 0xe4)
#define puStack_e0 GHIDRA_FVAR(undefined *, 0xe0)
#define puStack_dc GHIDRA_FVAR(undefined4 *, 0xdc)
#define puStack_d8 GHIDRA_FVAR(undefined4 *, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define pfStack_c8 GHIDRA_FVAR(float *, 0xc8)
#define pfStack_c4 GHIDRA_FVAR(float *, 0xc4)
#define pfStack_c0 GHIDRA_FVAR(float *, 0xc0)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define pfStack_b0 GHIDRA_FVAR(float *, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define auStack_60 GHIDRA_FARR(undefined4, [3], 0x60)
#define afStack_54 GHIDRA_FARR(float, [3], 0x54)
#define afStack_48 GHIDRA_FARR(float, [3], 0x48)
#define afStack_3c GHIDRA_FARR(float, [3], 0x3c)
#define afStack_30 GHIDRA_FARR(float, [3], 0x30)
#define auStack_24 GHIDRA_FARR(undefined4, [8], 0x24)
  
  iVar2 = FUN_01021260();
  if (iVar2 != 0) {
    iVar2 = FUN_01021260();
    fVar10 = FUN_00c70a20(iVar2);
    local_104 = (float)fVar10;
    piVar3 = FUN_01049a10();
    fVar10 = FUN_01049c40(piVar3);
    *(bool *)((int)this + 0xf0) = (float10)local_104 < fVar10;
  }
  if (*(int *)((int)this + 0x24) != 0) {
    piVar3 = (int *)FUN_0067dd10();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
    iVar2 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
    if (param_3 != 0) {
      iVar2 = param_3;
    }
    (**(code **)(**(int **)((int)this + 0x20) + 0x9c))((void *)(*(int *)((int)this + 0x20)), iVar2,param_1);
    if (*(char *)((int)this + 0x78) != '\0') {
      *(undefined1 *)((int)this + 0x78) = 0;
      SP_cPlanetModel_BuildContinentMap((int)this);
    }
    DAT_016881e8 = 0;
    if (DAT_016881ec != 0) {
      DAT_016881ec = 0;
      FUN_00b8bba0(this);
    }
    if (*(char *)((int)this + 0xe9) != '\0') {
      iVar2 = *(int *)(*(int *)((int)this + 0xa8) + 0x2c);
      piVar3 = *(int **)(iVar2 + 8);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)(iVar2 + 8) = 0;
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
      if (*(int *)((int)this + 0xc0) != *(int *)((int)this + 0xc4)) {
        FUN_00b7e6c0(*(int *)(*(int *)((int)this + 0xa8) + 0x2c));
        iStack_100 = 0;
        pfStack_fc = (float *)(*(int *)((int)this + 0xc4) - *(int *)((int)this + 0xc0) >> 3);
        if (0 < (int)pfStack_fc) {
          do {
            iVar2 = iStack_100 * 8;
            (**(code **)(**(int **)(iVar2 + *(int *)((int)this + 0xc0)) + 0x5c))((void *)(*(int *)(iVar2 + *(int *)((int)this + 0xc0))), &fStack_124);
            (**(code **)(**(int **)(iVar2 + 4 + *(int *)((int)this + 0xc0)) + 0x5c))((void *)(*(int *)(iVar2 + 4 + *(int *)((int)this + 0xc0))), &fStack_11c);
            puVar4 = (undefined4 *)FUN_00bd99e0(*(int *)(*(int *)((int)this + 0xc0) + iVar2));
            pfVar5 = (float *)FUN_00bd99e0(*(int *)(*(int *)((int)this + 0xc0) + 4 + iVar2));
            piStack_10c = (int *)*puVar4;
            piVar3 = (int *)0x0;
            if (0.0 <= ghidra_p2f((void *)(piStack_10c))) {
              piVar3 = piStack_10c;
            }
            fVar11 = ghidra_p2f((void *)(piVar3)) * 255.0;
            if (255.0 <= fVar11) {
              fVar11 = 255.0;
            }
            local_104 = (float)puVar4[1];
            fVar12 = 0.0;
            if (0.0 <= local_104) {
              fVar12 = local_104;
            }
            fVar12 = fVar12 * 255.0;
            if (255.0 <= fVar12) {
              fVar12 = 255.0;
            }
            pfStack_b0 = (float *)puVar4[2];
            pfVar6 = (float *)0x0;
            if (0.0 <= ghidra_p2f((void *)(pfStack_b0))) {
              pfVar6 = pfStack_b0;
            }
            fVar13 = ghidra_p2f((void *)(pfVar6)) * 255.0;
            if (255.0 <= fVar13) {
              fVar13 = 255.0;
            }
            FUN_00b7f920(&fStack_124,&fStack_118,
                         (float)((((int)ROUND(fVar11) & 0xffU) << 8 | (int)ROUND(fVar12) & 0xffU) <<
                                 8 | (int)ROUND(fVar13) & 0xffU));
            fStack_a4 = *pfVar5;
            fVar11 = 0.0;
            if (0.0 <= fStack_a4) {
              fVar11 = fStack_a4;
            }
            fVar11 = fVar11 * 255.0;
            if (255.0 <= fVar11) {
              fVar11 = 255.0;
            }
            fStack_a0 = pfVar5[1];
            fVar12 = 0.0;
            if (0.0 <= fStack_a0) {
              fVar12 = fStack_a0;
            }
            fVar12 = fVar12 * 255.0;
            if (255.0 <= fVar12) {
              fVar12 = 255.0;
            }
            fStack_f4 = pfVar5[2];
            fVar13 = 0.0;
            if (0.0 <= fStack_f4) {
              fVar13 = fStack_f4;
            }
            fVar13 = fVar13 * 255.0;
            if (255.0 <= fVar13) {
              fVar13 = 255.0;
            }
            FUN_00b7f920(&fStack_118,&fStack_124,
                         (float)((((int)ROUND(fVar11) & 0xffU) << 8 | (int)ROUND(fVar12) & 0xffU) <<
                                 8 | (int)ROUND(fVar13) & 0xffU));
            iStack_100 = iStack_100 + 1;
          } while (iStack_100 < (int)pfStack_fc);
        }
        piVar9 = DAT_015ddc84;
        iVar2 = *(int *)(*(int *)((int)this + 0xa8) + 0x2c);
        piVar3 = *(int **)(iVar2 + 8);
        piVar7 = (int *)(iVar2 + 8);
        if (piVar3 != (int *)0x0) {
          *piVar7 = 0;
          (**(code **)(*piVar3 + 8))((void *)(piVar3));
        }
        FUN_007a4710(*piVar9);
        *piVar7 = *piVar9;
        *piVar9 = 0;
      }
      *(undefined1 *)((int)this + 0xe9) = 0;
    }
    pfVar5 = (float *)0x0;
    if (((*(char *)((int)this + 0xe8) != '\0') && (*(int **)((int)this + 0x24) != (int *)0x0)) &&
       (cVar1 = (**(code **)(**(int **)((int)this + 0x24) + 0x50))((void *)(*(int *)((int)this + 0x24))), cVar1 != '\0')) {
      iVar2 = *(int *)(*(int *)((int)this + 0xa8) + 0x30);
      piVar3 = *(int **)(iVar2 + 8);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)(iVar2 + 8) = 0;
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
      if (*(int *)((int)this + 0xac) != *(int *)((int)this + 0xb0)) {
        FUN_00b7e390((int)this);
        puStack_dc = (undefined4 *)0x0;
        puStack_d8 = (undefined4 *)0x0;
        uStack_d4 = 0;
        pfStack_c8 = (float *)0x0;
        pfStack_c4 = (float *)0x0;
        pfStack_c0 = (float *)0x0;
        FUN_00b7e6c0(*(int *)(*(int *)((int)this + 0xa8) + 0x30));
        piStack_10c = (int *)0x0;
        fStack_f8 = (float)(*(int *)((int)this + 0xb0) - *(int *)((int)this + 0xac) >> 3);
        if (0 < (int)fStack_f8) {
          do {
            iVar2 = (int)piStack_10c * 8;
            pfVar6 = (float *)FUN_00fa0e00(*(int *)(*(int *)((int)this + 0xac) + iVar2));
            fStack_118 = *pfVar6;
            pfStack_114 = (float *)ghidra_f2p(pfVar6[1]);
            fStack_110 = pfVar6[2];
            pfVar6 = (float *)FUN_00fa0e00(*(int *)(*(int *)((int)this + 0xac) + iVar2 + 4));
            fStack_124 = *pfVar6;
            fStack_120 = pfVar6[1];
            fStack_11c = pfVar6[2];
            pfStack_fc = (float *)FUN_00bd99e0(*(int *)(*(int *)((int)this + 0xac) + iVar2));
            pfStack_b0 = (float *)FUN_00bd99e0(*(int *)(*(int *)((int)this + 0xac) + 4 + iVar2));
            FUN_00ac4570(&puStack_dc,puStack_dc,puStack_d8);
            FUN_0050f740(&pfStack_c8,pfVar5,pfStack_c4);
            pfVar5 = pfStack_c8;
            if ((((fStack_118 != DAT_016881f0) || (ghidra_p2f((void *)(pfStack_114)) != DAT_016881f4)) ||
                (fStack_110 != DAT_016881f8)) &&
               (((fStack_124 != DAT_016881f0 || (fStack_120 != DAT_016881f4)) ||
                (fStack_11c != DAT_016881f8)))) {
              pfVar5 = (float *)FUN_00bd9480(*(void **)(*(int *)((int)this + 0xac) + iVar2),
                                             auStack_24);
              fStack_84 = fStack_118 - *pfVar5;
              fStack_80 = ghidra_p2f((void *)(pfStack_114)) - pfVar5[1];
              fStack_7c = fStack_110 - pfVar5[2];
              pfVar5 = FUN_00449c20(afStack_54,&fStack_84);
              fStack_9c = *pfVar5 * 20.0 + fStack_118;
              fStack_98 = pfVar5[1] * 20.0 + ghidra_p2f((void *)(pfStack_114));
              fStack_94 = pfVar5[2] * 20.0 + fStack_110;
              pfVar5 = (float *)FUN_00b81630(this,afStack_3c,&fStack_9c);
              fStack_118 = *pfVar5;
              pfStack_114 = (float *)ghidra_f2p(pfVar5[1]);
              fStack_110 = pfVar5[2];
              pfVar5 = (float *)FUN_00bd9480(*(void **)(*(int *)((int)this + 0xac) + iVar2 + 4),
                                             auStack_60);
              fStack_6c = fStack_124 - *pfVar5;
              fStack_68 = fStack_120 - pfVar5[1];
              fStack_64 = fStack_11c - pfVar5[2];
              pfVar5 = FUN_00449c20(afStack_48,&fStack_6c);
              fStack_78 = *pfVar5 * 20.0 + fStack_124;
              fStack_74 = pfVar5[1] * 20.0 + fStack_120;
              fStack_70 = pfVar5[2] * 20.0 + fStack_11c;
              pfVar5 = (float *)FUN_00b81630(this,afStack_30,&fStack_78);
              fStack_124 = *pfVar5;
              fStack_120 = pfVar5[1];
              fStack_11c = pfVar5[2];
              fVar12 = 1.0;
              puStack_f0 = (undefined4 *)PTR_s_water_01565b2c;
              fVar11 = 0.0;
              puStack_ec = (undefined4 *)PTR_LAB_01565b30;
              ppuVar15 = &puStack_dc;
              puStack_e4 = PTR_FUN_01565b38;
              pfVar5 = &fStack_124;
              puStack_e0 = PTR_FUN_01565b3c;
              pfVar6 = &fStack_118;
              ppuVar14 = &puStack_f0;
              pcStack_e8 = FUN_00b836b0;
              this_00 = (void *)FUN_00b3d290();
              CAStar_findPath(this_00,(int *)ppuVar14,(int *)pfVar6,(int *)pfVar5,(int)ppuVar15,fVar11,
                           fVar12);
              FUN_00473810(&pfStack_c8,((int)puStack_d8 - (int)puStack_dc) / 0x3c);
              fVar11 = (float)(((int)puStack_d8 - (int)puStack_dc) / 0x3c);
              if (0 < (int)fVar11) {
                iVar2 = 0;
                pfVar5 = pfStack_c8;
                local_104 = fVar11;
                do {
                  *pfVar5 = *(float *)((int)puStack_dc + iVar2);
                  pfVar5[1] = *(float *)((int)puStack_dc + iVar2 + 4);
                  pfVar5[2] = *(float *)((int)puStack_dc + iVar2 + 8);
                  iVar2 = iVar2 + 0x3c;
                  pfVar5 = pfVar5 + 3;
                  local_104 = (float)((int)local_104 + -1);
                } while (local_104 != 0.0);
              }
              pfVar5 = pfStack_c4;
              if (pfStack_c8 == pfStack_c4) {
                if (pfStack_c4 < pfStack_c0) {
                  pfVar5 = pfStack_c4 + 3;
                  if (pfStack_c4 != (float *)0x0) {
                    *pfStack_c4 = fStack_118;
                    pfStack_c4[1] = ghidra_p2f((void *)(pfStack_114));
                    pfStack_c4[2] = fStack_110;
                  }
                }
                else {
                  FUN_004b5ad0(&pfStack_c8,pfStack_c4,&fStack_118);
                  pfVar5 = pfStack_c4;
                }
                pfStack_c4 = pfVar5;
                if (pfStack_c4 < pfStack_c0) {
                  pfVar5 = pfStack_c4 + 3;
                  if (pfStack_c4 != (float *)0x0) {
                    *pfStack_c4 = fStack_124;
                    pfStack_c4[1] = fStack_120;
                    pfStack_c4[2] = fStack_11c;
                  }
                }
                else {
                  FUN_004b5ad0(&pfStack_c8,pfStack_c4,&fStack_124);
                  pfVar5 = pfStack_c4;
                }
              }
              pfStack_c4 = pfVar5;
              iVar2 = ((int)pfStack_c4 - (int)pfStack_c8) / 0xc + -1;
              local_104 = 0.0;
              pfVar5 = pfStack_c8;
              if (0 < iVar2) {
                iVar8 = 0;
                iStack_100 = iVar2;
                do {
                  fVar13 = *(float *)((int)pfVar5 + iVar8 + 8) -
                           *(float *)((int)pfVar5 + iVar8 + 0x14);
                  fVar12 = *(float *)((int)pfVar5 + iVar8 + 4) -
                           *(float *)((int)pfVar5 + iVar8 + 0x10);
                  fVar11 = *(float *)((int)pfVar5 + iVar8) - *(float *)((int)pfVar5 + iVar8 + 0xc);
                  pfVar6 = (float *)((int)pfVar5 + iVar8 + 0xc);
                  if (fVar13 * fVar13 + fVar12 * fVar12 + fVar11 * fVar11 <= 100.0) {
                    local_104 = (float)((int)local_104 + 1);
                    iVar8 = iVar8 + 0xc;
                  }
                  else {
                    fStack_90 = (*(float *)((int)pfVar5 + iVar8) + *pfVar6) * 0.5;
                    fStack_8c = (*(float *)((int)pfVar5 + iVar8 + 4) + pfVar6[1]) * 0.5;
                    fStack_88 = (*(float *)((int)pfVar5 + iVar8 + 8) + pfVar6[2]) * 0.5;
                    FUN_00b85d40(&pfStack_c8,pfVar6,&fStack_90);
                    iStack_100 = iStack_100 + 1;
                    pfVar5 = pfStack_c8;
                  }
                } while ((int)local_104 < iStack_100);
              }
              pfVar6 = pfStack_c4;
              fStack_f4 = *pfStack_fc;
              fVar11 = 0.0;
              if (0.0 <= fStack_f4) {
                fVar11 = fStack_f4;
              }
              fVar11 = fVar11 * 255.0;
              if (255.0 <= fVar11) {
                fVar11 = 255.0;
              }
              fStack_a0 = pfStack_fc[1];
              fVar12 = 0.0;
              if (0.0 <= fStack_a0) {
                fVar12 = fStack_a0;
              }
              fVar12 = fVar12 * 255.0;
              if (255.0 <= fVar12) {
                fVar12 = 255.0;
              }
              fStack_a4 = pfStack_fc[2];
              uStack_105 = (undefined1)(int)ROUND(fVar12);
              fVar13 = 0.0;
              if (0.0 <= fStack_a4) {
                fVar13 = fStack_a4;
              }
              fVar13 = fVar13 * 255.0;
              if (255.0 <= fVar13) {
                fVar13 = 255.0;
              }
              FUN_00b86a10((int *)&pfStack_c8,
                           (((int)ROUND(fVar11) & 0xffU) << 8 | (int)ROUND(fVar12) & 0xffU) << 8 |
                           (int)ROUND(fVar13) & 0xffU);
              FUN_00b85570(pfVar5,(int)pfVar6);
              fStack_ac = *pfStack_b0;
              fVar11 = 0.0;
              if (0.0 <= fStack_ac) {
                fVar11 = fStack_ac;
              }
              fVar11 = fVar11 * 255.0;
              if (255.0 <= fVar11) {
                fVar11 = 255.0;
              }
              fStack_b4 = pfStack_b0[1];
              fVar12 = 0.0;
              if (0.0 <= fStack_b4) {
                fVar12 = fStack_b4;
              }
              fVar12 = fVar12 * 255.0;
              if (255.0 <= fVar12) {
                fVar12 = 255.0;
              }
              fStack_a8 = pfStack_b0[2];
              uStack_105 = (undefined1)(int)ROUND(fVar12);
              fVar13 = 0.0;
              if (0.0 <= fStack_a8) {
                fVar13 = fStack_a8;
              }
              fVar13 = fVar13 * 255.0;
              if (255.0 <= fVar13) {
                fVar13 = 255.0;
              }
              FUN_00b86a10((int *)&pfStack_c8,
                           (((int)ROUND(fVar11) & 0xffU) << 8 | (int)ROUND(fVar12) & 0xffU) << 8 |
                           (int)ROUND(fVar13) & 0xffU);
            }
            piStack_10c = (int *)((int)piStack_10c + 1);
          } while ((int)piStack_10c < (int)fStack_f8);
        }
        iVar2 = *(int *)(*(int *)((int)this + 0xa8) + 0x30);
        piVar3 = *(int **)(iVar2 + 8);
        piVar9 = (int *)(iVar2 + 8);
        piStack_10c = DAT_015ddc84;
        if (piVar3 != (int *)0x0) {
          *piVar9 = 0;
          (**(code **)(*piVar3 + 8))((void *)(piVar3));
        }
        FUN_007a4710(*piStack_10c);
        *piVar9 = *piStack_10c;
        *piStack_10c = 0;
        if ((pfVar5 != (float *)0x0) && (pfVar5[-1] != 0.0)) {
          FUN_00f47380((int)pfVar5);
        }
        if ((puStack_dc != (undefined4 *)0x0) && (puStack_dc[-1] != 0)) {
          FUN_00f47380((int)puStack_dc);
        }
      }
      *(undefined1 *)((int)this + 0xe8) = 0;
    }
    puVar4 = (undefined4 *)0x0;
    if (((*(char *)((int)this + 0xea) != '\0') && (*(int **)((int)this + 0x24) != (int *)0x0)) &&
       (cVar1 = (**(code **)(**(int **)((int)this + 0x24) + 0x50))((void *)(*(int *)((int)this + 0x24))), cVar1 != '\0')) {
      iVar2 = *(int *)(*(int *)((int)this + 0xa8) + 0x34);
      piVar3 = *(int **)(iVar2 + 8);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)(iVar2 + 8) = 0;
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
      if (*(int *)((int)this + 0xd4) != *(int *)((int)this + 0xd8)) {
        iVar2 = 0;
        puStack_f0 = (undefined4 *)0x0;
        puStack_ec = (undefined4 *)0x0;
        pcStack_e8 = (code *)0x0;
        FUN_00b7e6c0(*(int *)(*(int *)((int)this + 0xa8) + 0x34));
        piStack_10c = (int *)((*(int *)((int)this + 0xd8) - *(int *)((int)this + 0xd4)) / 0x1c);
        if (0 < (int)piStack_10c) {
          do {
            FUN_00473500(&puStack_f0,(uint *)(iVar2 + 8 + *(int *)((int)this + 0xd4)));
            pfVar5 = (float *)FUN_00bd99e0(*(int *)(*(int *)((int)this + 0xd4) + iVar2));
            fStack_124 = *pfVar5;
            fStack_120 = pfVar5[1];
            fStack_11c = pfVar5[2];
            pfVar5 = (float *)FUN_00bd99e0(*(int *)(*(int *)((int)this + 0xd4) + 4 + iVar2));
            fStack_118 = *pfVar5;
            pfStack_114 = (float *)ghidra_f2p(pfVar5[1]);
            fStack_110 = pfVar5[2];
            fStack_f8 = fStack_124;
            fVar11 = 0.0;
            if (0.0 <= fStack_124) {
              fVar11 = fStack_124;
            }
            fVar11 = fVar11 * 255.0;
            if (255.0 <= fVar11) {
              fVar11 = 255.0;
            }
            fStack_a8 = fStack_120;
            fVar12 = 0.0;
            if (0.0 <= fStack_120) {
              fVar12 = fStack_120;
            }
            fVar12 = fVar12 * 255.0;
            if (255.0 <= fVar12) {
              fVar12 = 255.0;
            }
            fStack_b4 = fStack_11c;
            fVar13 = 0.0;
            if (0.0 <= fStack_11c) {
              fVar13 = fStack_11c;
            }
            fVar13 = fVar13 * 255.0;
            if (255.0 <= fVar13) {
              fVar13 = 255.0;
            }
            FUN_00b872c0((int *)&puStack_f0,
                         (((int)ROUND(fVar11) & 0xffU) << 8 | (int)ROUND(fVar12) & 0xffU) << 8 |
                         (int)ROUND(fVar13) & 0xffU);
            puVar4 = puStack_f0;
            if (puStack_f0 != puStack_ec) {
              FUN_00b85570(puStack_f0,(int)puStack_ec);
            }
            fStack_ac = fStack_118;
            fVar11 = 0.0;
            if (0.0 <= fStack_118) {
              fVar11 = fStack_118;
            }
            fVar11 = fVar11 * 255.0;
            if (255.0 <= fVar11) {
              fVar11 = 255.0;
            }
            pfStack_fc = pfStack_114;
            pfVar5 = (float *)0x0;
            if (0.0 <= ghidra_p2f((void *)(pfStack_114))) {
              pfVar5 = pfStack_114;
            }
            fVar12 = ghidra_p2f((void *)(pfVar5)) * 255.0;
            if (255.0 <= fVar12) {
              fVar12 = 255.0;
            }
            fStack_f4 = fStack_110;
            fVar13 = 0.0;
            if (0.0 <= fStack_110) {
              fVar13 = fStack_110;
            }
            fVar13 = fVar13 * 255.0;
            if (255.0 <= fVar13) {
              fVar13 = 255.0;
            }
            FUN_00b872c0((int *)&puStack_f0,
                         (((int)ROUND(fVar11) & 0xffU) << 8 | (int)ROUND(fVar12) & 0xffU) << 8 |
                         (int)ROUND(fVar13) & 0xffU);
            iVar2 = iVar2 + 0x1c;
            piStack_10c = (int *)((int)piStack_10c + -1);
          } while (piStack_10c != (int *)0x0);
        }
        iVar2 = *(int *)(*(int *)((int)this + 0xa8) + 0x34);
        piVar3 = *(int **)(iVar2 + 8);
        piVar9 = (int *)(iVar2 + 8);
        piStack_10c = DAT_015ddc84;
        if (piVar3 != (int *)0x0) {
          *piVar9 = 0;
          (**(code **)(*piVar3 + 8))((void *)(piVar3));
        }
        FUN_007a4710(*piStack_10c);
        *piVar9 = *piStack_10c;
        *piStack_10c = 0;
        if ((puVar4 != (undefined4 *)0x0) && (puVar4[-1] != 0)) {
          FUN_00f47380((int)puVar4);
        }
      }
      *(undefined1 *)((int)this + 0xea) = 0;
    }
  }
  return;
}
#undef fStack_124
#undef fStack_120
#undef fStack_11c
#undef fStack_118
#undef pfStack_114
#undef fStack_110
#undef piStack_10c
#undef uStack_105
#undef local_104
#undef iStack_100
#undef pfStack_fc
#undef fStack_f8
#undef fStack_f4
#undef puStack_f0
#undef puStack_ec
#undef pcStack_e8
#undef puStack_e4
#undef puStack_e0
#undef puStack_dc
#undef puStack_d8
#undef uStack_d4
#undef pfStack_c8
#undef pfStack_c4
#undef pfStack_c0
#undef fStack_b4
#undef pfStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef auStack_60
#undef afStack_54
#undef afStack_48
#undef afStack_3c
#undef afStack_30
#undef auStack_24
#undef DAT_015ddc84
#undef DAT_016881e8
#undef DAT_016881ec
#undef DAT_016881f0
#undef PTR_s_water_01565b2c
#define DAT_015ddc84 (*(int * *)GIMG(0x15ddc84))
#define DAT_016881e8 (*(int *)GIMG(0x16881e8))
#define DAT_016881ec (*(undefined4 *)GIMG(0x16881ec))
#define DAT_016881f0 (*(float *)GIMG(0x16881f0))
#define PTR_s_water_01565b2c (*(undefined * *)GIMG(0x1565b2c))

// SP_cPlanetModel_HandleMessage @ 0x00b8d190 (SporeApp(V2).c:1207060) [frame]
void SP_cPlanetModel_HandleMessage(void *this, uint param_1, uint param_2, uint *param_3)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
#define local_1c GHIDRA_FARR(undefined4, [2], 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  uVar3 = param_1;
  if (param_2 < param_1) {
    param_1 = param_2;
    param_2 = uVar3;
  }
  iVar2 = (*(int *)((int)this + 0xd8) - *(int *)((int)this + 0xd4)) / 0x1c;
  iVar6 = 0;
  if (0 < iVar2) {
    puVar4 = *(uint **)((int)this + 0xd4);
    puVar5 = puVar4;
    do {
      if ((*puVar5 == param_1) && (puVar5[1] == param_2)) {
        puVar4 = puVar4 + iVar6 * 7 + 2;
        goto LAB_00b8d281;
      }
      iVar6 = iVar6 + 1;
      puVar5 = puVar5 + 7;
    } while (iVar6 < iVar2);
  }
  puVar1 = *(undefined4 **)((int)this + 0xd8);
  if (puVar1 < *(undefined4 **)((int)this + 0xdc)) {
    *(undefined4 **)((int)this + 0xd8) = puVar1 + 7;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
    }
  }
  else {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    FUN_00b89830((int *)((int)this + 0xd4),puVar1,local_1c);
    if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
      FUN_00f47380(local_14);
    }
  }
  *(uint *)(*(int *)((int)this + 0xd8) + -0x1c) = param_1;
  *(uint *)(*(int *)((int)this + 0xd8) + -0x18) = param_2;
  puVar4 = (uint *)(*(int *)((int)this + 0xd8) + -0x14);
LAB_00b8d281: ;
  FUN_00473500(puVar4,param_3);
  *(undefined1 *)((int)this + 0xea) = 1;
  return;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c

// FUN_00b8d2f0 @ 0x00b8d2f0 (SporeApp(V2).c:1207122) [vcall_this]
void FUN_00b8d2f0(void *param_1)
{
  if (*(int **)((int)param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x20) + 0xac))((void *)(*(int *)((int)param_1 + 0x20)));
    FUN_00b8c0f0(param_1);
  }
  *(undefined4 *)((int)param_1 + 0xec) = 0xffffffff;
  return;
}

// FUN_00b8d320 @ 0x00b8d320 (SporeApp(V2).c:1207135) [frame, vcall_this]
void FUN_00b8d320(int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  int *piVar3;
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_00b8c0f0((void *)(param_1 + -4));
  FUN_00b80e40(*(int *)(param_1 + 0xa4));
  (**(code **)(**(int **)(param_1 + 0xa4) + 4))((void *)(*(int *)(param_1 + 0xa4)));
  *(undefined4 *)(param_1 + 0xa4) = 0;
  FUN_00f47380(*(int *)(param_1 + 0x48));
  FUN_00f47380(*(int *)(param_1 + 0x78));
  piVar3 = (int *)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  if (*(int *)(param_1 + 0x94) != *piVar3) {
    FUN_00b87c70(piVar3,0);
  }
  FUN_00b85fb0(aiStack_14,piVar3);
  FUN_00b86980(piVar3,aiStack_14);
  if ((aiStack_14[0] != 0) && (*(int *)(aiStack_14[0] + -4) != 0)) {
    FUN_00f47380(aiStack_14[0]);
  }
  iVar2 = *(int *)(param_1 + 0x80) - *(int *)(param_1 + 0x7c);
  piVar3 = (int *)(param_1 + 0x7c);
  iVar1 = iVar2 >> 0x1f;
  if (iVar2 / 0x18 + iVar1 != iVar1) {
    FUN_00b85f30(piVar3,0);
  }
  FUN_00b84b10(aiStack_14,piVar3);
  FUN_00b85ea0(piVar3,aiStack_14);
  if ((aiStack_14[0] != 0) && (*(int *)(aiStack_14[0] + -4) != 0)) {
    FUN_00f47380(aiStack_14[0]);
  }
  return;
}
#undef aiStack_14

// FUN_00b8d420 @ 0x00b8d420 (SporeApp(V2).c:1207176) [frame, vcall_this]
void FUN_00b8d420(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar2 = param_1;
  iVar5 = 0;
  if (*(int *)((int)this + 0x24) != 0) {
    FUN_00473460(&local_24,param_1 + 0x4a);
    iVar3 = (local_20 - (int)local_24) / 0xc + -1;
    puVar8 = local_24;
    if (0 < iVar3) {
      iVar7 = 0;
      do {
        fVar11 = *(float *)(iVar7 + 8 + (int)puVar8) - *(float *)(iVar7 + 0x14 + (int)puVar8);
        fVar10 = *(float *)(iVar7 + 4 + (int)puVar8) - *(float *)(iVar7 + 0x10 + (int)puVar8);
        fVar9 = *(float *)(iVar7 + (int)puVar8) - *(float *)(iVar7 + 0xc + (int)puVar8);
        pfVar4 = (float *)(iVar7 + 0xc + (int)puVar8);
        if (fVar11 * fVar11 + fVar10 * fVar10 + fVar9 * fVar9 <= 100.0) {
          iVar5 = iVar5 + 1;
          iVar7 = iVar7 + 0xc;
        }
        else {
          local_30 = (*pfVar4 + *(float *)(iVar7 + (int)puVar8)) * 0.5;
          local_2c = (*(float *)(iVar7 + 4 + (int)puVar8) + pfVar4[1]) * 0.5;
          local_28 = (*(float *)(iVar7 + 8 + (int)puVar8) + pfVar4[2]) * 0.5;
          FUN_00b85d40(&local_24,pfVar4,&local_30);
          iVar3 = iVar3 + 1;
          puVar8 = local_24;
        }
      } while (iVar5 < iVar3);
    }
    iVar5 = local_20;
    SP_cPlanetModel_HandleMessage(this,param_1[0x47],param_1[0x48],(uint *)&local_24);
    iVar5 = (iVar5 - (int)puVar8) / 0xc;
    if (0 < iVar5) {
      pfVar4 = (float *)(puVar8 + 2);
      iVar3 = iVar5;
      do {
        fVar9 = pfVar4[-2];
        iVar3 = iVar3 + -1;
        fVar10 = 1.0 / SQRT(fVar9 * fVar9 + pfVar4[-1] * pfVar4[-1] + *pfVar4 * *pfVar4 + 1e-08);
        pfVar4[-2] = fVar9 * fVar10 * 500.0;
        pfVar4[-1] = pfVar4[-1] * fVar10 * 500.0;
        *pfVar4 = fVar10 * *pfVar4 * 500.0;
        pfVar4 = pfVar4 + 3;
      } while (iVar3 != 0);
    }
    param_1 = (int *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
    if (param_1 == (int *)0x0) {
      param_1 = (int *)0x0;
    }
    else {
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
    }
    *param_1 = (int)piVar2;
    if (0 < iVar5) {
      puVar6 = puVar8;
      do {
        local_20 = puVar6[1];
        local_1c = puVar6[2];
        local_24 = (undefined4 *)*puVar6;
        puVar1 = (undefined4 *)param_1[2];
        local_18 = 0x3f800000;
        local_14 = 0x53496b14;
        local_4 = 0xffffffff;
        local_10 = 0x3ecccccd;
        local_c = 0x3e99999a;
        local_8 = 0x3dcccccd;
        if (puVar1 < (undefined4 *)param_1[3]) {
          param_1[2] = (int)(puVar1 + 9);
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = local_24;
            puVar1[1] = local_20;
            puVar1[2] = local_1c;
            puVar1[3] = 0x3f800000;
            puVar1[4] = 0x53496b14;
            puVar1[5] = 0x3ecccccd;
            puVar1[6] = 0x3e99999a;
            puVar1[7] = 0x3dcccccd;
            puVar1[8] = 0xffffffff;
          }
        }
        else {
          FUN_00b85380(param_1 + 1,puVar1,&local_24);
        }
        puVar6 = puVar6 + 3;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    (**(code **)(**(int **)((int)this + 0x24) + 0xb8))((void *)(*(int *)((int)this + 0x24)), param_1);
    if ((puVar8 != (undefined4 *)0x0) && (puVar8[-1] != 0)) {
      FUN_00f47380((int)puVar8);
    }
  }
  return;
}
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
#undef local_4

// FUN_00b8d750 @ 0x00b8d750 (SporeApp(V2).c:1207300) [ci_lift, code_label, frame, ramvar, vcall_this, vcall_unknown_this]
bool FUN_00b8d750_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_011989b7();
  extern undefined4 * puRam41200000;
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)((int)this + 0x24) != 0) {
    FUN_00b8c0f0(this);
  }
  local_c = *param_1;
  local_4 = param_1[2];
  local_8 = &LAB_011989b7;
  local_10 = (int *)0x0;
  piVar4 = (int *)FUN_00f48a80();
  piVar6 = local_10;
  if (local_10 != (int *)0x0) {
    local_10 = (int *)0x0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  piVar6 = param_2;
  cVar2 = (**(code **)(*piVar4 + 0x14))((void *)(piVar4), &local_c,&local_10,param_2,0);
  if (cVar2 != '\0') {
    piVar4 = *(int **)((int)this + 0x20);
    if (piVar4 != (int *)0x41200000) {
      (*(code *)*puRam41200000)();
      *(undefined4 *)((int)this + 0x20) = 0x41200000;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    *(undefined4 *)((int)this + 0x24) = 0x41200000;
    (**(code **)(**(int **)((int)this + 0x20) + 0x98))((void *)(*(int *)((int)this + 0x20)), 0);
    iVar1 = **(int **)((int)this + 0x20);
    uVar5 = SP_Renderer();
    (**(code **)(iVar1 + 0x8c))(uVar5);
    *(undefined1 *)((int)this + 0x78) = 1;
    FUN_00b7e1a0((int)this);
    FUN_00b87bb0(this);
    if ((char)param_2 == '\0') {
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      return true;
    }
    bVar3 = FUN_00b84270(this);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    return bVar3;
  }
  (*(code *)puRam41200000[1])();
  return false;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b8d8a0 @ 0x00b8d8a0 (SporeApp(V2).c:1207364) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_00b8d8a0_ghidra(void *this, undefined4 *param_1, int param_2_, int *param_3)
{
  char param_2 = (char)param_2_;
  int iVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  undefined3 extraout_var_00;
  undefined3 uVar4;
  
  bVar2 = FUN_00b8d750(this,param_1,param_3);
  uVar4 = extraout_var;
  if (param_2 != '\0') {
    iVar1 = **(int **)((int)this + 0x24);
    uVar3 = SP_Renderer();
    (**(code **)(iVar1 + 0x8c))(uVar3);
    uVar4 = extraout_var_00;
  }
  return CONCAT31(uVar4,bVar2);
}

// FUN_00b8d8e0 @ 0x00b8d8e0 (SporeApp(V2).c:1207387)
int FUN_00b8d8e0(int param_1)
{
  return param_1 + 0x1a4;
}

// FUN_00b8d8f0 @ 0x00b8d8f0 (SporeApp(V2).c:1207395) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00b8d8f0_ghidra(int param_1)
{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x184);
  FUN_00b3d2a0();
  return (undefined4)FUN_00ba6440(uVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b8d910 @ 0x00b8d910 (SporeApp(V2).c:1207408)
void FUN_00b8d910(int param_1)
{
  *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x400;
  return;
}

// FUN_00b8d920 @ 0x00b8d920 (SporeApp(V2).c:1207417)
void FUN_00b8d920(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  *(uint *)((int)this + 0x2c) =
       -(uint)(param_1 != '\0') & 0x40 | *(uint *)((int)this + 0x2c) & 0xffffffbf;
  return;
}

// FUN_00b8d940 @ 0x00b8d940 (SporeApp(V2).c:1207427)
uint FUN_00b8d940(int param_1)
{
  return *(uint *)(param_1 + 0x2c) >> 6 & 0xffffff01;
}

// SP_cPlanetRecord_SetIsBlownUp @ 0x00b8d950 (SporeApp(V2).c:1207435)
void SP_cPlanetRecord_SetIsBlownUp(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  *(uint *)((int)this + 0x2c) =
       -(uint)(param_1 != '\0') & 0x100 | *(uint *)((int)this + 0x2c) & 0xfffffeff;
  return;
}

// FUN_00b8d970 @ 0x00b8d970 (SporeApp(V2).c:1207445)
uint FUN_00b8d970(int param_1)
{
  return *(uint *)(param_1 + 0x2c) >> 8 & 0xffffff01;
}

// SP_cPlanetRecord_SetUnhappy @ 0x00b8d980 (SporeApp(V2).c:1207453)
void SP_cPlanetRecord_SetUnhappy(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  *(uint *)((int)this + 0x2c) =
       -(uint)(param_1 != '\0') & 0x200 | *(uint *)((int)this + 0x2c) & 0xfffffdff;
  return;
}

// FUN_00b8d9a0 @ 0x00b8d9a0 (SporeApp(V2).c:1207463)
uint FUN_00b8d9a0(int param_1)
{
  return *(uint *)(param_1 + 0x2c) >> 9 & 0xffffff01;
}

// FUN_00b8d9b0 @ 0x00b8d9b0 (SporeApp(V2).c:1207471) [regvars]
int FUN_00b8d9b0(void)
{
  void *pvVar1;
  int iVar2;
  int iVar3;
  uint extraout_var;
  int extraout_var_00;
  
  pvVar1 = (void *)FUN_00b3d2a0();
  iVar2 = FUN_00bb99e0(pvVar1,extraout_var);
  if (iVar2 == 0) {
    pvVar1 = (void *)FUN_00feb9f0();
    iVar3 = FUN_00fee220(pvVar1,extraout_var_00);
    if (iVar3 != 0) {
      iVar2 = FUN_00c4b220(iVar3);
      return iVar2;
    }
  }
  return iVar2;
}

// FUN_00b8d9f0 @ 0x00b8d9f0 (SporeApp(V2).c:1207495)
undefined4 FUN_00b8d9f0(int param_1)
{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x28);
  if (((uVar1 != 0) && (uVar1 != 1)) && (uVar1 = *(uint *)(param_1 + 0x2c) >> 8, (uVar1 & 1) == 0))
  {
    uVar1 = FUN_00b8d9b0();
    if ((uVar1 == 0) && ((*(uint *)(param_1 + 0x2c) & 0x800) == 0)) {
      return 1;
    }
  }
  return uVar1 & 0xffffff00;
}

// FUN_00b8da30 @ 0x00b8da30 (SporeApp(V2).c:1207513)
void FUN_00b8da30(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x188) = *param_1;
  *(undefined4 *)((int)this + 0x18c) = param_1[1];
  *(undefined4 *)((int)this + 400) = param_1[2];
  return;
}

// FUN_00b8da60 @ 0x00b8da60 (SporeApp(V2).c:1207524)
int FUN_00b8da60(int param_1)
{
  return param_1 + 0x188;
}

// FUN_00b8da70 @ 0x00b8da70 (SporeApp(V2).c:1207532)
int FUN_00b8da70(int param_1)
{
  return *(int *)(param_1 + 0x184) + -0x1000000;
}

// FUN_00b8da80 @ 0x00b8da80 (SporeApp(V2).c:1207540)
void FUN_00b8da80(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x184) = param_1;
  return;
}

// FUN_00b8dab0 @ 0x00b8dab0 (SporeApp(V2).c:1207549)
undefined4 FUN_00b8dab0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x194);
}

// FUN_00b8dac0 @ 0x00b8dac0 (SporeApp(V2).c:1207557)
uint FUN_00b8dac0(int param_1)
{
  return *(uint *)(param_1 + 0x2c) >> 2 & 0xffffff01;
}

// FUN_00b8dad0 @ 0x00b8dad0 (SporeApp(V2).c:1207565)
int FUN_00b8dad0(int param_1)
{
  return param_1 + 0x198;
}

// FUN_00b8dae0 @ 0x00b8dae0 (SporeApp(V2).c:1207573) [ci_lift, unknown_ret]
undefined4 FUN_00b8dae0_ghidra(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x198) = *param_1;
  *(undefined4 *)((int)this + 0x19c) = param_1[1];
  *(undefined4 *)((int)this + 0x1a0) = param_1[2];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b8db70 @ 0x00b8db70 (SporeApp(V2).c:1207584) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00b8db70_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  iVar5 = *(int *)((int)this + 0x160);
  iVar3 = *(int *)((int)this + 0x15c);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = iVar5 - iVar3 >> 2;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,&uStack_a18,1,0);
  uVar2 = *(int *)((int)this + 0x160) - *(int *)((int)this + 0x15c) >> 2;
  uVar4 = 0;
  if (uVar2 != 0) {
    do {
      FUN_00ff0e20(*(void **)(*(int *)((int)this + 0x15c) + uVar4 * 4),param_1);
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  iVar5 = *(int *)((int)this + 0x174);
  iVar3 = *(int *)((int)this + 0x170);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = iVar5 - iVar3 >> 2;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,&uStack_a18,1,0);
  uVar2 = *(int *)((int)this + 0x174) - *(int *)((int)this + 0x170) >> 2;
  uVar4 = 0;
  if (uVar2 != 0) {
    do {
      FUN_00ff0550(*(void **)(*(int *)((int)this + 0x170) + uVar4 * 4),param_1);
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  iVar5 = *(int *)((int)this + 0x138);
  iVar3 = *(int *)((int)this + 0x134);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = (iVar5 - iVar3) / 0x2c;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,&uStack_a18,1,0);
  iVar5 = (*(int *)((int)this + 0x138) - *(int *)((int)this + 0x134)) / 0x2c;
  if (iVar5 != 0) {
    iVar3 = 0;
    do {
      FUN_00bc31f0((void *)(*(int *)((int)this + 0x134) + iVar3),param_1);
      iVar3 = iVar3 + 0x2c;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  iVar5 = *(int *)((int)this + 0xe8);
  iVar3 = *(int *)((int)this + 0xe4);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = iVar5 - iVar3 >> 2;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,&uStack_a18,1,0);
  uVar2 = *(int *)((int)this + 0xe8) - *(int *)((int)this + 0xe4) >> 2;
  uVar4 = 0;
  if (uVar2 != 0) {
    do {
      FUN_00bfe290(*(void **)(*(int *)((int)this + 0xe4) + uVar4 * 4),param_1);
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x156b758)),0x1a80d26);
  FUN_00692900(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00b8dd60 @ 0x00b8dd60 (SporeApp(V2).c:1207659) [ci_lift, regvars, vcall_this]
undefined4 * FUN_00b8dd60_ghidra(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 unaff_EDI;
  int *piVar3;
  
  piVar1 = (int *)((int)this + 0x1a4);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (*piVar1 != 0) {
    piVar2 = (int *)FUN_00f48a80();
    piVar3 = piVar1;
    piVar2 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
    if (piVar2 == (int *)0x0) {
      *piVar1 = 0;
      *(undefined4 *)((int)this + 0x1a8) = 0;
      *(undefined4 *)((int)this + 0x1ac) = 0;
      FUN_00b3d2a0();
      FUN_00ba6660(this);
      piVar2 = (int *)FUN_00f48a80();
      piVar2 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2), piVar1);
      if (piVar2 == (int *)0x0) {
        return param_1;
      }
    }
    FUN_006a1250(piVar2,0x3d03f84,param_1,piVar3,unaff_EDI);
  }
  return param_1;
}

// FUN_00b8dde0 @ 0x00b8dde0 (SporeApp(V2).c:1207694)
void FUN_00b8dde0(void *this, int *param_1)
{
  if (((*param_1 != *(int *)((int)this + 0x1a4)) || (param_1[1] != *(int *)((int)this + 0x1a8))) ||
     (param_1[2] != *(int *)((int)this + 0x1ac))) {
    *(int *)((int)this + 0x1a4) = *param_1;
    *(int *)((int)this + 0x1a8) = param_1[1];
    *(int *)((int)this + 0x1ac) = param_1[2];
  }
  return;
}

// FUN_00b8de30 @ 0x00b8de30 (SporeApp(V2).c:1207708) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00b8de30_ghidra(int param_1)
{
  uint uVar1;
  void *this;
  
  uVar1 = *(uint *)(param_1 + 0x184);
  FUN_00b3d2a0();
  uVar1 = FUN_00ba6440(uVar1);
  this = (void *)FUN_00b3d2a0();
  return (undefined4)FUN_00ba6d80(this,uVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b8de60 @ 0x00b8de60 (SporeApp(V2).c:1207724)
void FUN_00b8de60(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x15c) != *(int *)(param_1 + 0x160)) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x160) + -4);
      *(int *)(param_1 + 0x160) = *(int *)(param_1 + 0x160) + -4;
      if (piVar1 != (int *)0x0) {
        FUN_00ff2e30(piVar1);
        FUN_00f47380((int)piVar1);
      }
    } while (*(int *)(param_1 + 0x15c) != *(int *)(param_1 + 0x160));
  }
  return;
}

// FUN_00b8dec0 @ 0x00b8dec0 (SporeApp(V2).c:1207744)
undefined4 FUN_00b8dec0(void *this, int param_1)
{
  if (param_1 < *(int *)((int)this + 0x160) - *(int *)((int)this + 0x15c) >> 2) {
    return *(undefined4 *)(*(int *)((int)this + 0x15c) + param_1 * 4);
  }
  return 0;
}

// FUN_00b8def0 @ 0x00b8def0 (SporeApp(V2).c:1207755)
undefined4 FUN_00b8def0(void *this, int param_1)
{
  if (param_1 < *(int *)((int)this + 0x174) - *(int *)((int)this + 0x170) >> 2) {
    return *(undefined4 *)(*(int *)((int)this + 0x170) + param_1 * 4);
  }
  return 0;
}

// FUN_00b8df20 @ 0x00b8df20 (SporeApp(V2).c:1207766)
void FUN_00b8df20(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x170) != *(int *)(param_1 + 0x174)) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x174) + -4);
      *(int *)(param_1 + 0x174) = *(int *)(param_1 + 0x174) + -4;
      if (iVar1 != 0) {
        sys_gui();
        FUN_00f47380(iVar1);
      }
    } while (*(int *)(param_1 + 0x170) != *(int *)(param_1 + 0x174));
  }
  return;
}

// FUN_00b8df80 @ 0x00b8df80 (SporeApp(V2).c:1207786)
void FUN_00b8df80(void *this, int param_1)
{
  int *piVar1;
  
  if (param_1 < *(int *)((int)this + 0x160) - *(int *)((int)this + 0x15c) >> 2) {
    piVar1 = *(int **)(*(int *)((int)this + 0x15c) + param_1 * 4);
    if (piVar1 != (int *)0x0) {
      FUN_00ff2e30(piVar1);
      FUN_00f47380((int)piVar1);
    }
    *(undefined4 *)(*(int *)((int)this + 0x15c) + param_1 * 4) =
         *(undefined4 *)(*(int *)((int)this + 0x160) + -4);
    *(int *)((int)this + 0x160) = *(int *)((int)this + 0x160) + -4;
  }
  return;
}

// FUN_00b8dfe0 @ 0x00b8dfe0 (SporeApp(V2).c:1207806)
void FUN_00b8dfe0(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 < *(int *)((int)this + 0x174) - *(int *)((int)this + 0x170) >> 2) {
    iVar1 = *(int *)(*(int *)((int)this + 0x170) + param_1 * 4);
    if (iVar1 != 0) {
      sys_gui();
      FUN_00f47380(iVar1);
    }
    *(undefined4 *)(*(int *)((int)this + 0x170) + param_1 * 4) =
         *(undefined4 *)(*(int *)((int)this + 0x174) + -4);
    *(int *)((int)this + 0x174) = *(int *)((int)this + 0x174) + -4;
  }
  return;
}

// FUN_00b8e040 @ 0x00b8e040 (SporeApp(V2).c:1207826)
int FUN_00b8e040(void *this, int param_1)
{
  int iVar1;
  uint3 uVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = (*(int *)((int)this + 0x138) - *(int *)((int)this + 0x134)) / 0x2c;
  iVar4 = 0;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (0 < iVar1) {
    piVar3 = *(int **)((int)this + 0x134);
    do {
      if (*piVar3 == param_1) {
        return CONCAT31(uVar2,1);
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 0xb;
    } while (iVar4 < iVar1);
  }
  return (uint)uVar2 << 8;
}

// FUN_00b8e090 @ 0x00b8e090 (SporeApp(V2).c:1207854)
#undef _DAT_01688290
#undef _DAT_01688294
#undef _DAT_01688298
#undef _DAT_0168829c
#define _DAT_01688290 (*(undefined4 *)GIMG(0x1688290))
#define _DAT_01688294 (*(undefined4 *)GIMG(0x1688294))
#define _DAT_01688298 (*(undefined4 *)GIMG(0x1688298))
#define _DAT_0168829c (*(undefined4 *)GIMG(0x168829c))
undefined * FUN_00b8e090(int param_1)
{
  uint uVar1;
  void *this;
  int iVar2;
  undefined *puVar3;
  
  if ((_DAT_0168829c & 1) == 0) {
    _DAT_0168829c = _DAT_0168829c | 1;
    _DAT_01688290 = 0;
    _DAT_01688294 = 0;
    _DAT_01688298 = 0;
  }
  if (1 < *(int *)(param_1 + 0x194)) {
    uVar1 = *(uint *)(param_1 + 0x184);
    FUN_00b3d2a0();
    uVar1 = FUN_00ba6440(uVar1);
    this = (void *)FUN_00b3d2a0();
    iVar2 = FUN_00ba6d80(this,uVar1);
    puVar3 = (undefined *)FUN_00bb9b80(iVar2);
    return puVar3;
  }
  return &DAT_01688290;
}
#undef _DAT_01688290
#undef _DAT_01688294
#undef _DAT_01688298
#undef _DAT_0168829c

// FUN_00b8e0f0 @ 0x00b8e0f0 (SporeApp(V2).c:1207882)
undefined4 * FUN_00b8e0f0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar1 = param_4 + 3;
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        puVar1[-2] = param_2[1];
        puVar1[-1] = param_2[2];
        *puVar1 = param_2[3];
        *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_2 + 4);
        *(undefined1 *)((int)puVar1 + 6) = *(undefined1 *)((int)param_2 + 0x12);
        puVar1[2] = param_2[5];
        puVar1[3] = param_2[6];
        puVar1[4] = param_2[7];
        puVar1[5] = param_2[8];
        puVar1[6] = param_2[9];
        *(undefined1 *)(puVar1 + 7) = *(undefined1 *)(param_2 + 10);
      }
      param_2 = param_2 + 0xb;
      param_4 = param_4 + 0xb;
      puVar1 = puVar1 + 0xb;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return param_1;
}

// FUN_00b8e180 @ 0x00b8e180 (SporeApp(V2).c:1207917) [ci_lift, unknown_ret]
undefined4 FUN_00b8e180_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = &PTR_LAB_01465598;
  param_1[8] = &DAT_01667bae;
  param_1[6] = &_Src_01667bac;
  param_1[7] = &_Src_01667bac;
  param_1[0xb] = 0;
  param_1[10] = 0xffffffff;
  *(undefined1 *)(param_1 + 0xc) = 1;
  *(undefined1 *)(param_1 + 0x26) = 1;
  param_1[0x27] = DAT_0156b730;
  param_1[0x28] = DAT_0156b734;
  param_1[0x29] = DAT_0156b738;
  param_1[0x2a] = 0x3f800000;
  param_1[0x2c] = 0xbf800000;
  param_1[0x2d] = 0xbf800000;
  param_1[0x2e] = 0xbf800000;
  *(undefined1 *)(param_1 + 0x2b) = 0xff;
  *(undefined1 *)((int)param_1 + 0xad) = 0xff;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x61] = 0xffffffff;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = DAT_016882ac;
  param_1[0x67] = DAT_016882b0;
  param_1[0x68] = DAT_016882b4;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b8e360 @ 0x00b8e360 (SporeApp(V2).c:1207992)
undefined4 * FUN_00b8e360(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x2c,"Simulator",0);
  }
  FUN_00b8e0f0(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_00b8e3c0 @ 0x00b8e3c0 (SporeApp(V2).c:1208009)
void FUN_00b8e3c0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  while (param_1 != param_2) {
    puVar3 = param_1 + 0xb;
    puVar1 = param_3 + 0xb;
    puVar4 = param_1;
    puVar5 = param_3;
    for (iVar2 = 0xb; param_1 = puVar3, param_3 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  return;
}

// FUN_00b8e3f0 @ 0x00b8e3f0 (SporeApp(V2).c:1208034)
void FUN_00b8e3f0(void *this, undefined4 *param_1)
{
  if ((((undefined2 *)*param_1 != (undefined2 *)param_1[1]) &&
      ((*(byte *)((int)this + 0x2c) & 1) == 0)) && (param_1 != (undefined4 *)((int)this + 0x18))) {
    FUN_00423650((undefined4 *)((int)this + 0x18),(undefined2 *)*param_1,(undefined2 *)param_1[1]);
  }
  return;
}

// FUN_00b8e420 @ 0x00b8e420 (SporeApp(V2).c:1208046)
int * FUN_00b8e420(void *this, int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = param_1;
  if (param_1 != this) {
    puVar6 = (undefined4 *)*param_1;
    uVar3 = (param_1[1] - (int)puVar6) / 0x2c;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x2c) < uVar3) {
      puVar6 = FUN_00b8e360(uVar3,puVar6,(undefined4 *)param_1[1]);
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(undefined4 **)((int)this + 4) = puVar6 + uVar3 * 0xb;
      *(undefined4 **)this = puVar6;
      *(undefined4 **)((int)this + 8) = puVar6 + uVar3 * 0xb;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0x2c;
    if (uVar4 < uVar3) {
      FUN_00b8e3c0(puVar6,puVar6 + uVar4 * 0xb,puVar1);
      param_1 = (int *)piVar5[1];
      FUN_00b8e0f0(&param_1,(undefined4 *)
                            ((((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x2c) * 0x2c +
                            *piVar5),param_1,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = uVar3 * 0x2c + *(int *)this;
      return this;
    }
    FUN_00b8e3c0(puVar6,(undefined4 *)param_1[1],puVar1);
    *(uint *)((int)this + 4) = uVar3 * 0x2c + *(int *)this;
  }
  return this;
}

// sym_1_erase_a72720 @ 0x00b8e540 (SporeApp(V2).c:1208090)
undefined4 * sym_1_erase_a72720(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = param_1 + 0xb;
  puVar5 = param_1;
  if (puVar1 <= puVar3) {
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x2c;
    return param_1;
  }
  do {
    puVar4 = puVar3 + 0xb;
    puVar6 = puVar5;
    for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar3 = puVar4;
    puVar5 = puVar5 + 0xb;
  } while (puVar4 != puVar1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x2c;
  return param_1;
}

// FUN_00b8e590 @ 0x00b8e590 (SporeApp(V2).c:1208124) [ci_lift, code_label, frame, vcall_this]
undefined1 FUN_00b8e590_ghidra(int *param_1, LPCWSTR param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00b8e697();
  extern uint LAB_00b8e6cf();
  extern uint LAB_00b8e6ea();
  extern uint LAB_00b8e6fb();
  undefined *puVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined **ppuVar4;
  undefined1 uVar5;
  bool bVar6;
#define local_50 GHIDRA_FVAR(undefined *, 0x50)
#define local_4c GHIDRA_FVAR(undefined *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined *, 0x48)
#define local_40 GHIDRA_FVAR(undefined *, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined2 *, 0x38)
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar5 = 1;
  local_50 = &_Src_01667bac;
  local_4c = &_Src_01667bac;
  local_48 = &DAT_01667bad;
  FUN_00694f60(&local_50);
  if (local_50 != local_4c) {
    bVar6 = param_2 == (LPCWSTR)0x0;
    if (bVar6) {
      local_40 = &_Src_01667bac;
      local_3c = &_Src_01667bac;
      local_38 = &DAT_01667bae;
      ppuVar4 = &local_40;
    }
    else {
      ppuVar4 = (undefined **)EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    puVar2 = local_38;
    puVar1 = local_40;
    FUN_0056e2d0(&local_20,ppuVar4);
    if (((bVar6) && (2 < (int)((int)puVar2 - (int)puVar1 & 0xfffffffeU))) &&
       (puVar1 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar1);
    }
    if (((!bVar6) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    FUN_0093c6d0(local_30,&local_50);
    if (local_20 == local_1c) {
      cVar3 = (**(code **)*param_1)((void *)(param_1), param_4);
  LAB_00b8e693: ;
      if (cVar3 == '\0') goto LAB_00b8e697;
  LAB_00b8e6cf: ;
      cVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), local_30[0]);
      if (cVar3 == '\0') goto LAB_00b8e697;
      bVar6 = true;
    }
    else {
      cVar3 = (**(code **)*param_1)((void *)(param_1), local_20);
      if (DAT_015d8b4c == '\0') {
        if (cVar3 != '\0') goto LAB_00b8e6cf;
      }
      else if (cVar3 != '\0') {
        cVar3 = (**(code **)(*param_1 + 8))((void *)(param_1), &DAT_013f36bc,param_4);
        goto LAB_00b8e693;
      }
  LAB_00b8e697: ;
      bVar6 = false;
    }
    if (local_20 == local_1c) {
      if (!bVar6) goto LAB_00b8e6fb;
  LAB_00b8e6ea: ;
      cVar3 = (**(code **)(*param_1 + 4))((void *)(param_1), param_4);
      if (cVar3 == '\0') goto LAB_00b8e6fb;
      uVar5 = 1;
    }
    else {
      param_4 = local_20;
      if (bVar6) goto LAB_00b8e6ea;
  LAB_00b8e6fb: ;
      uVar5 = 0;
    }
    if ((2 < (int)(iStack_28 - local_30[0] & 0xfffffffeU)) && (local_30[0] != 0)) {
      FUN_00f47380(local_30[0]);
    }
    if ((2 < (int)(iStack_18 - local_20 & 0xfffffffeU)) && (local_20 != 0)) {
      FUN_00f47380(local_20);
    }
  }
  if ((1 < (int)local_48 - (int)local_50) && (local_50 != (undefined *)0x0)) {
    FUN_00f47380((int)local_50);
  }
  return uVar5;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef iStack_28
#undef local_20
#undef local_1c
#undef iStack_18
#undef local_10
#undef local_8

// FUN_00b8e760 @ 0x00b8e760 (SporeApp(V2).c:1208223)
void FUN_00b8e760(int param_1)
{
  int *piVar1;
  undefined4 *_Src;
  undefined4 *_Dst;
  
  _Dst = *(undefined4 **)(param_1 + 0x15c);
  if (_Dst != *(undefined4 **)(param_1 + 0x160)) {
    _Src = _Dst + 1;
    do {
      piVar1 = (int *)*_Dst;
      if ((piVar1[0x10] - piVar1[0xf] & 0xfffffffcU) == 0) {
        if (piVar1 != (int *)0x0) {
          FUN_00ff2e30(piVar1);
          FUN_00f47380((int)piVar1);
        }
        if (_Src < *(undefined4 **)(param_1 + 0x160)) {
          memcpy(_Dst,_Src,(int)*(undefined4 **)(param_1 + 0x160) - (int)_Src);
        }
        *(int *)(param_1 + 0x160) = *(int *)(param_1 + 0x160) + -4;
      }
      else {
        _Dst = _Dst + 1;
        _Src = _Src + 1;
      }
    } while (_Dst != *(undefined4 **)(param_1 + 0x160));
  }
  return;
}

// FUN_00b8e7d0 @ 0x00b8e7d0 (SporeApp(V2).c:1208256)
void FUN_00b8e7d0(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  piVar2 = *(int **)((int)this + 0x134);
  piVar1 = *(int **)((int)this + 0x138);
  if (piVar2 != piVar1) {
    while (*piVar2 != param_1) {
      piVar2 = piVar2 + 0xb;
      if (piVar2 == piVar1) {
        return;
      }
    }
    piVar3 = piVar2 + 0xb;
    if (piVar3 < piVar1) {
      do {
        piVar4 = piVar3 + 0xb;
        piVar6 = piVar2;
        for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar6 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar6 = piVar6 + 1;
        }
        piVar3 = piVar4;
        piVar2 = piVar2 + 0xb;
      } while (piVar4 != piVar1);
    }
    *(int *)((int)this + 0x138) = *(int *)((int)this + 0x138) + -0x2c;
  }
  return;
}

// FUN_00b8e7f6 @ 0x00b8e7f6 (SporeApp(V2).c:1208296) [ci_lift, regvars]
void FUN_00b8e7f6_ghidra(undefined4 *param_1)
{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_EBP;
  undefined4 *puVar4;
  
  puVar1 = in_EAX + 0xb;
  if (puVar1 < param_1) {
    do {
      puVar2 = puVar1 + 0xb;
      puVar4 = in_EAX;
      for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar1 = puVar2;
      in_EAX = in_EAX + 0xb;
    } while (puVar2 != param_1);
  }
  *(int *)(unaff_EBP + 0x138) = *(int *)(unaff_EBP + 0x138) + -0x2c;
  return;
}

// FUN_00b8e830 @ 0x00b8e830 (SporeApp(V2).c:1208326)
void FUN_00b8e830(undefined4 *param_1)
{
  FUN_00fea240(param_1,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  return;
}

// FUN_00b8e860 @ 0x00b8e860 (SporeApp(V2).c:1208335)
void FUN_00b8e860(undefined4 *param_1)
{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  *param_1 = &PTR_LAB_01465598;
  iVar5 = 0;
  iVar6 = (int)(param_1[0x5d] - param_1[0x5c]) >> 2;
  if (0 < iVar6) {
    do {
      iVar1 = *(int *)(param_1[0x5c] + iVar5 * 4);
      if (iVar1 != 0) {
        sys_gui();
        FUN_00f47380(iVar1);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  pvVar2 = (void *)param_1[0x5d];
  pvVar3 = (void *)param_1[0x5c];
  memcpy(pvVar3,pvVar2,0);
  param_1[0x5d] = param_1[0x5d] + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
  iVar6 = (int)(param_1[0x58] - param_1[0x57]) >> 2;
  iVar5 = 0;
  if (0 < iVar6) {
    do {
      piVar4 = *(int **)(param_1[0x57] + iVar5 * 4);
      if (piVar4 != (int *)0x0) {
        FUN_00ff2e30(piVar4);
        FUN_00f47380((int)piVar4);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  pvVar2 = (void *)param_1[0x58];
  pvVar3 = (void *)param_1[0x57];
  memcpy(pvVar3,pvVar2,0);
  param_1[0x58] = param_1[0x58] + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
  iVar6 = (int)(param_1[0x3a] - param_1[0x39]) >> 2;
  iVar5 = 0;
  if (0 < iVar6) {
    do {
      FUN_00f47380(*(int *)(param_1[0x39] + iVar5 * 4));
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  pvVar2 = (void *)param_1[0x3a];
  pvVar3 = (void *)param_1[0x39];
  memcpy(pvVar3,pvVar2,0);
  param_1[0x3a] = param_1[0x3a] + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
  iVar5 = param_1[0x5c];
  if ((iVar5 != 0) && (*(int *)(iVar5 + -4) != 0)) {
    FUN_00f47380(iVar5);
  }
  iVar5 = param_1[0x57];
  if ((iVar5 != 0) && (*(int *)(iVar5 + -4) != 0)) {
    FUN_00f47380(iVar5);
  }
  iVar5 = param_1[0x52];
  if ((iVar5 != 0) && (*(int *)(iVar5 + -4) != 0)) {
    FUN_00f47380(iVar5);
  }
  iVar5 = param_1[0x4d];
  if ((iVar5 != 0) && (*(int *)(iVar5 + -4) != 0)) {
    FUN_00f47380(iVar5);
  }
  iVar5 = param_1[0x44];
  if ((iVar5 != 0) && (*(int *)(iVar5 + -4) != 0)) {
    FUN_00f47380(iVar5);
  }
  iVar5 = param_1[0x3e];
  if ((iVar5 != 0) && (*(int *)(iVar5 + -4) != 0)) {
    FUN_00f47380(iVar5);
  }
  iVar5 = param_1[0x39];
  if ((iVar5 != 0) && (*(int *)(iVar5 + -4) != 0)) {
    FUN_00f47380(iVar5);
  }
  iVar5 = param_1[0x34];
  if ((iVar5 != 0) && (*(int *)(iVar5 + -4) != 0)) {
    FUN_00f47380(iVar5);
  }
  iVar5 = param_1[0x2f];
  if ((iVar5 != 0) && (*(int *)(iVar5 + -4) != 0)) {
    FUN_00f47380(iVar5);
  }
  iVar5 = param_1[6];
  if ((2 < (int)(param_1[8] - iVar5 & 0xfffffffeU)) && (iVar5 != 0)) {
    FUN_00f47380(iVar5);
  }
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00b8eaa0 @ 0x00b8eaa0 (SporeApp(V2).c:1208436) [ci_lift, code_label, frame, reloc_const, vcall_this]
uint FUN_00b8eaa0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa60);
  extern uint LAB_00b8ee49();
  ushort uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int *piVar5;
  uint *puVar6;
  ushort *puVar7;
  int iVar8;
  void *pvVar9;
  int *piVar10;
  ushort *puVar11;
  uint uVar12;
  void *this_00;
  bool bVar13;
#define uStack_a5c GHIDRA_FVAR(uint, 0xa5c)
#define puStack_a58 GHIDRA_FVAR(uint *, 0xa58)
#define local_a54 GHIDRA_FVAR(void *, 0xa54)
#define uStack_a50 GHIDRA_FVAR(undefined4, 0xa50)
#define uStack_a4c GHIDRA_FVAR(undefined4, 0xa4c)
#define uStack_a48 GHIDRA_FVAR(undefined4, 0xa48)
#define uStack_a44 GHIDRA_FVAR(undefined4, 0xa44)
#define uStack_a40 GHIDRA_FVAR(undefined2, 0xa40)
#define uStack_a3e GHIDRA_FVAR(undefined1, 0xa3e)
#define uStack_a3c GHIDRA_FVAR(undefined4, 0xa3c)
#define uStack_a38 GHIDRA_FVAR(undefined4, 0xa38)
#define uStack_a34 GHIDRA_FVAR(undefined4, 0xa34)
#define uStack_a30 GHIDRA_FVAR(undefined4, 0xa30)
#define uStack_a2c GHIDRA_FVAR(undefined4, 0xa2c)
#define uStack_a28 GHIDRA_FVAR(undefined1, 0xa28)
#define aiStack_a24 GHIDRA_FARR(int, [2], 0xa24)
#define iStack_a1c GHIDRA_FVAR(int, 0xa1c)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  local_a54 = this;
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093a780(piVar5,&uStack_a5c,1,0);
  pvVar2 = *(void **)((int)this + 0x160);
  pvVar9 = *(void **)((int)this + 0x15c);
  memcpy(pvVar9,pvVar2,0);
  *(int *)((int)this + 0x160) = *(int *)((int)this + 0x160) + ((int)pvVar2 - (int)pvVar9 >> 2) * -4;
  uVar12 = 0;
  if (uStack_a5c != 0) {
    do {
      piVar5 = (int *)DoAllocateBuckets_e68c90(0x50,"Simulator/cCivData",0);
      if (piVar5 == (int *)0x0) {
        puVar6 = (uint *)0x0;
      }
      else {
        puVar6 = (uint *)FUN_00ff3440(piVar5);
      }
      puStack_a58 = puVar6;
      FUN_00ff2e80(puVar6,param_1);
      puVar3 = *(undefined4 **)((int)this + 0x160);
      if (puVar3 < *(undefined4 **)((int)this + 0x164)) {
        *(undefined4 **)((int)this + 0x160) = puVar3 + 1;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = puVar6;
        }
      }
      else {
        FUN_00b96600((void *)((int)this + 0x15c),puVar3,&puStack_a58);
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < uStack_a5c);
  }
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093a780(piVar5,&uStack_a5c,1,0);
  pvVar4 = local_a54;
  pvVar2 = *(void **)((int)local_a54 + 0x174);
  pvVar9 = *(void **)((int)local_a54 + 0x170);
  this_00 = (void *)((int)local_a54 + 0x170);
  memcpy(pvVar9,pvVar2,0);
  *(int *)((int)pvVar4 + 0x174) =
       *(int *)((int)pvVar4 + 0x174) + ((int)pvVar2 - (int)pvVar9 >> 2) * -4;
  uVar12 = 0;
  if (uStack_a5c != 0) {
    do {
      puVar6 = (uint *)DoAllocateBuckets_e68c90(0x18,"Simulator/cTribeData",0);
      if (puVar6 == (uint *)0x0) {
        puVar6 = (uint *)0x0;
      }
      else {
        puVar6 = FUN_00ff0700(puVar6);
      }
      puStack_a58 = puVar6;
      FUN_00ff0590(puVar6,param_1);
      puVar3 = *(undefined4 **)((int)pvVar4 + 0x174);
      if (puVar3 < *(undefined4 **)((int)pvVar4 + 0x178)) {
        *(undefined4 **)((int)pvVar4 + 0x174) = puVar3 + 1;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = puVar6;
        }
      }
      else {
        FUN_00b96600(this_00,puVar3,&puStack_a58);
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < uStack_a5c);
  }
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093a780(piVar5,&uStack_a5c,1,0);
  pvVar9 = local_a54;
  pvVar2 = (void *)((int)local_a54 + 0x134);
  FUN_00fea240(pvVar2,*(undefined4 **)((int)local_a54 + 0x134),
               *(undefined4 **)((int)local_a54 + 0x138));
  uVar12 = 0;
  if (uStack_a5c != 0) {
    do {
      uStack_a34 = 0;
      uStack_a30 = 0;
      uStack_a2c = 0;
      uStack_a28 = 1;
      uStack_a38 = 0;
      FUN_00bc3230(&uStack_a50,param_1);
      puVar3 = *(undefined4 **)((int)pvVar9 + 0x138);
      if (puVar3 < *(undefined4 **)((int)pvVar9 + 0x13c)) {
        *(undefined4 **)((int)pvVar9 + 0x138) = puVar3 + 0xb;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = uStack_a50;
          puVar3[1] = uStack_a4c;
          puVar3[2] = uStack_a48;
          puVar3[3] = uStack_a44;
          *(undefined2 *)(puVar3 + 4) = uStack_a40;
          *(undefined1 *)((int)puVar3 + 0x12) = uStack_a3e;
          puVar3[5] = uStack_a3c;
          puVar3[6] = uStack_a38;
          puVar3[7] = uStack_a34;
          puVar3[8] = uStack_a30;
          puVar3[9] = uStack_a2c;
          *(undefined1 *)(puVar3 + 10) = uStack_a28;
        }
      }
      else {
        FUN_00acb810(pvVar2,puVar3,&uStack_a50);
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < uStack_a5c);
  }
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093a780(piVar5,&uStack_a5c,1,0);
  pvVar2 = *(void **)((int)pvVar9 + 0xe8);
  pvVar4 = *(void **)((int)pvVar9 + 0xe4);
  memcpy(pvVar4,pvVar2,0);
  *(int *)((int)pvVar9 + 0xe8) =
       *(int *)((int)pvVar9 + 0xe8) + ((int)pvVar2 - (int)pvVar4 >> 2) * -4;
  uVar12 = 0;
  if (uStack_a5c != 0) {
    do {
      puVar6 = (uint *)DoAllocateBuckets_e68c90(8,"Simulator/cCommodityNodeData",0);
      if (puVar6 == (uint *)0x0) {
        puVar6 = (uint *)0x0;
      }
      else {
        *puVar6 = 0xffffffff;
        puVar6[1] = 0xffffffff;
      }
      puStack_a58 = puVar6;
      FUN_00bfe2d0(puVar6,param_1);
      puVar3 = *(undefined4 **)((int)pvVar9 + 0xe8);
      if (puVar3 < *(undefined4 **)((int)pvVar9 + 0xec)) {
        *(undefined4 **)((int)pvVar9 + 0xe8) = puVar3 + 1;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = puVar6;
        }
      }
      else {
        FUN_00b96600((void *)((int)pvVar9 + 0xe4),puVar3,&puStack_a58);
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < uStack_a5c);
  }
  pvVar2 = local_a54;
  FUN_00692f90(auStack_a14,local_a54,((int)GIMG(0x156b758)),0x1a80d26);
  uVar12 = FUN_00693e10(auStack_a14,param_1);
  piVar5 = (int *)((int)pvVar2 + 0x18);
  puVar7 = (ushort *)*piVar5;
  puVar11 = (ushort *)PTR_DAT_0151ac94;
  do {
    uVar1 = *puVar7;
    bVar13 = uVar1 < *puVar11;
    if (uVar1 != *puVar11) {
LAB_00b8ee49: ;
      iVar8 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
      goto LAB_00b8ee4e;
    }
    if (uVar1 == 0) break;
    uVar1 = puVar7[1];
    bVar13 = uVar1 < puVar11[1];
    if (uVar1 != puVar11[1]) goto LAB_00b8ee49;
    puVar7 = puVar7 + 2;
    puVar11 = puVar11 + 2;
  } while (uVar1 != 0);
  iVar8 = 0;
LAB_00b8ee4e: ;
  if (iVar8 == 0) {
    piVar10 = aiStack_a24;
    iVar8 = 0x7e1310a;
    pvVar9 = (void *)FUN_004010a0();
    piVar10 = FUN_005ecf80(pvVar9,piVar10,iVar8);
    if ((((undefined2 *)*piVar10 != (undefined2 *)piVar10[1]) &&
        ((*(byte *)((int)pvVar2 + 0x2c) & 1) == 0)) && (piVar10 != piVar5)) {
      FUN_00423650(piVar5,(undefined2 *)*piVar10,(undefined2 *)piVar10[1]);
    }
    iVar8 = aiStack_a24[0];
    if ((2 < (int)(iStack_a1c - aiStack_a24[0] & 0xfffffffeU)) && (aiStack_a24[0] != 0)) {
      iVar8 = FUN_00f47380(aiStack_a24[0]);
    }
  }
  return CONCAT31((int3)((uint)iVar8 >> 8),(char)uVar12);
}
#undef uStack_a5c
#undef puStack_a58
#undef local_a54
#undef uStack_a50
#undef uStack_a4c
#undef uStack_a48
#undef uStack_a44
#undef uStack_a40
#undef uStack_a3e
#undef uStack_a3c
#undef uStack_a38
#undef uStack_a34
#undef uStack_a30
#undef uStack_a2c
#undef uStack_a28
#undef aiStack_a24
#undef iStack_a1c
#undef auStack_a14

// FUN_00b8eec0 @ 0x00b8eec0 (SporeApp(V2).c:1208656)
void FUN_00b8eec0(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x160);
  if (puVar1 < *(undefined4 **)((int)this + 0x164)) {
    *(undefined4 **)((int)this + 0x160) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      return;
    }
  }
  else {
    FUN_00b96600((void *)((int)this + 0x15c),puVar1,&param_1);
  }
  return;
}

// FUN_00b8ef00 @ 0x00b8ef00 (SporeApp(V2).c:1208677)
void FUN_00b8ef00(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x174);
  if (puVar1 < *(undefined4 **)((int)this + 0x178)) {
    *(undefined4 **)((int)this + 0x174) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      return;
    }
  }
  else {
    FUN_00b96600((void *)((int)this + 0x170),puVar1,&param_1);
  }
  return;
}

// FUN_00b8ef40 @ 0x00b8ef40 (SporeApp(V2).c:1208698)
int * FUN_00b8ef40(void *this, int *param_1)
{
  int iVar1;
  void *_Dst;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 != this) {
    iVar1 = param_1[1];
    pvVar2 = (void *)*param_1;
    _Dst = *(void **)this;
    uVar4 = iVar1 - (int)pvVar2 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)_Dst >> 2) < uVar4) {
      pvVar2 = FUN_00b968b0(uVar4,pvVar2,iVar1);
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(void **)this = pvVar2;
      *(void **)((int)this + 8) = (void *)((int)pvVar2 + uVar4 * 4);
      *(void **)((int)this + 4) = (void *)((int)pvVar2 + uVar4 * 4);
      return this;
    }
    uVar3 = *(int *)((int)this + 4) - (int)_Dst >> 2;
    if (uVar3 < uVar4) {
      memcpy(_Dst,pvVar2,uVar3 * 4);
      pvVar2 = (void *)(*param_1 + ((int)*(void **)((int)this + 4) - *(int *)this >> 2) * 4);
      memcpy(*(void **)((int)this + 4),pvVar2,param_1[1] - (int)pvVar2);
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 4;
      return this;
    }
    memcpy(_Dst,pvVar2,iVar1 - (int)pvVar2);
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 4;
  }
  return this;
}

// FUN_00b8f010 @ 0x00b8f010 (SporeApp(V2).c:1208739)
undefined4 * FUN_00b8f010(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b8e860(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b8f030 @ 0x00b8f030 (SporeApp(V2).c:1208751)
void FUN_00b8f030(void *this, int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if ((undefined4 *)(param_1 + 0x18) != (undefined4 *)((int)this + 0x18)) {
    FUN_00423650((undefined4 *)((int)this + 0x18),*(void **)(param_1 + 0x18),
                 *(undefined2 **)(param_1 + 0x1c));
  }
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  puVar2 = (undefined4 *)(param_1 + 0x30);
  puVar3 = (undefined4 *)((int)this + 0x30);
  for (iVar1 = 0x1a; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined1 *)((int)this + 0x98) = *(undefined1 *)(param_1 + 0x98);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined1 *)((int)this + 0xac) = *(undefined1 *)(param_1 + 0xac);
  *(undefined1 *)((int)this + 0xad) = *(undefined1 *)(param_1 + 0xad);
  *(undefined4 *)((int)this + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)((int)this + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)((int)this + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  FUN_006609a0((void *)((int)this + 0xbc),(int *)(param_1 + 0xbc));
  FUN_006609a0((void *)((int)this + 0xd0),(int *)(param_1 + 0xd0));
  FUN_00b8ef40((void *)((int)this + 0xe4),(int *)(param_1 + 0xe4));
  FUN_0050d4e0((void *)((int)this + 0xf8),(uint *)(param_1 + 0xf8));
  *(undefined4 *)((int)this + 0x10c) = *(undefined4 *)(param_1 + 0x10c);
  FUN_0050d4e0((void *)((int)this + 0x110),(uint *)(param_1 + 0x110));
  *(undefined4 *)((int)this + 0x124) = *(undefined4 *)(param_1 + 0x124);
  *(undefined4 *)((int)this + 0x128) = *(undefined4 *)(param_1 + 0x128);
  *(undefined4 *)((int)this + 300) = *(undefined4 *)(param_1 + 300);
  *(undefined1 *)((int)this + 0x130) = *(undefined1 *)(param_1 + 0x130);
  FUN_00b8e420((void *)((int)this + 0x134),(int *)(param_1 + 0x134));
  FUN_0050d4e0((void *)((int)this + 0x148),(uint *)(param_1 + 0x148));
  FUN_00b8ef40((void *)((int)this + 0x15c),(int *)(param_1 + 0x15c));
  FUN_00b8ef40((void *)((int)this + 0x170),(int *)(param_1 + 0x170));
  *(undefined4 *)((int)this + 0x184) = *(undefined4 *)(param_1 + 0x184);
  *(undefined4 *)((int)this + 0x194) = *(undefined4 *)(param_1 + 0x194);
  *(undefined4 *)((int)this + 0x198) = *(undefined4 *)(param_1 + 0x198);
  *(undefined4 *)((int)this + 0x19c) = *(undefined4 *)(param_1 + 0x19c);
  *(undefined4 *)((int)this + 0x1a0) = *(undefined4 *)(param_1 + 0x1a0);
  *(undefined4 *)((int)this + 0x1a4) = *(undefined4 *)(param_1 + 0x1a4);
  *(undefined4 *)((int)this + 0x1a8) = *(undefined4 *)(param_1 + 0x1a8);
  *(undefined4 *)((int)this + 0x1ac) = *(undefined4 *)(param_1 + 0x1ac);
  return;
}

// FUN_00b8f230 @ 0x00b8f230 (SporeApp(V2).c:1208808) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00b8f230_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffd0;
  undefined4 stack0xffffffd4;
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  void *this;
  int *this_00;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *unaff_EBP;
  int unaff_ESI;
  int iVar7;
  int iVar8;
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  uVar1 = DoAllocateBuckets_e68c90(50000,"Simulator",0);
  local_10 = uVar1;
  piVar2 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
  FUN_0093a780(piVar2,&uStack_14,1,0);
  iVar7 = *piVar2;
  piVar3 = (int *)(**(code **)(iVar7 + 0x1c))();
  (**(code **)(iVar7 + 0x30))();
  this = (void *)DoAllocateBuckets_e68c90(0x18,"App/memorystream",0);
  if (this == (void *)0x0) {
    this_00 = (int *)0x0;
  }
  else {
    this_00 = (int *)FUN_0093ba40(this,0,0);
    if (this_00 != (int *)0x0) {
      (**(code **)(*this_00 + 4))((void *)(this_00));
    }
  }
  uVar4 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  EA_IO_FixedMemoryStream_SetData(this_00,uVar1,uVar4);
  uVar1 = 0;
  iVar7 = 0;
  (**(code **)(*this_00 + 0x28))((void *)(this_00));
  puVar5 = FUN_00926020(0x388,"Simulator",0);
  if (puVar5 == (undefined4 *)0x0) {
    piStack_c = (int *)0x0;
    piVar2 = piStack_c;
  }
  else {
    piVar2 = FUN_008d9f80(puVar5,(short *)0x0,0);
    piStack_c = piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)piVar2[1])((void *)(piVar2 + 1));
    }
  }
  puVar5 = FUN_00926020(0x24,"Simulator",0);
  if (puVar5 == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = FUN_0069fa60(puVar5,(int)piVar2);
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
  }
  (**(code **)(piVar6[1] + 4))((void *)(piVar6 + 1));
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), this_00);
  (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), 1,0);
  (**(code **)(*piVar6 + 0x20))((void *)(piVar6), uVar1);
  FUN_00693cd0(&stack0xffffffd4,piVar6,1,1,1);
  SP_cPrivateObjectDatabaseOStream_IsOpen((int)&stack0xffffffd4);
  iVar8 = iVar7;
  SetGameSerializationVersion((int)&stack0xffffffd4);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x1b0,"Simulator",0);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)FUN_00b8e180(puVar5);
  }
  *unaff_EBP = puVar5;
  (**(code **)*puVar5)((void *)(puVar5), iVar7);
  FUN_00b8eaa0(puVar5,piVar3);
  FUN_00693900((undefined4 *)&stack0xffffffd0);
  (**(code **)(piVar6[1] + 0x1c))((void *)(piVar6 + 1));
  (**(code **)(piVar6[1] + 8))((void *)(piVar6 + 1));
  FUN_00f47380(iVar8);
  (**(code **)(*piVar6 + 4))((void *)(piVar6));
  (**(code **)(*(int *)(unaff_ESI + 4) + 4))((void *)(unaff_ESI + 4));
  uVar1 = (**(code **)(*this_00 + 8))((void *)(this_00));
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef uStack_14
#undef local_10
#undef piStack_c

// FUN_00b8f470 @ 0x00b8f470 (SporeApp(V2).c:1208901) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00b8f470_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffdc;
  int *piVar1;
  void *pvVar2;
  int *this;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int *unaff_EBX;
  int iVar9;
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(50000,"Simulator",0);
  local_10 = piVar1;
  pvVar2 = (void *)DoAllocateBuckets_e68c90(0x18,"App/memorystream",0);
  if (pvVar2 == (void *)0x0) {
    this = (int *)0x0;
  }
  else {
    this = (int *)FUN_0093ba40(pvVar2,0,0);
    if (this != (int *)0x0) {
      (**(code **)(*this + 4))((void *)(this));
    }
  }
  EA_IO_FixedMemoryStream_SetData(this,piVar1,50000);
  (**(code **)(*this + 0x20))((void *)(this), 0);
  (**(code **)(*this + 0x28))((void *)(this), 0,0);
  puVar3 = FUN_00926020(0x388,"Simulator",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_008d9f80(puVar3,(short *)0x0,0);
    if (piVar1 != (int *)0x0) {
      (**(code **)piVar1[1])((void *)(piVar1 + 1));
    }
  }
  puVar3 = FUN_00926020(0x24,"Simulator",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_0069fa60(puVar3,(int)piVar1);
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
  }
  (**(code **)(piVar4[1] + 4))((void *)(piVar4 + 1));
  (**(code **)(*piVar1 + 0x50))((void *)(piVar1), this);
  (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), 0,1);
  FUN_00693d60(&stack0xffffffdc,piVar4,1,1,1);
  SP_cPrivateObjectDatabaseOStream_IsOpen((int)&stack0xffffffdc);
  if (piStack_14 == (int *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = (void *)(**(code **)(*piStack_14 + 0xc))((void *)(piStack_14), 0x3e434e1);
  }
  FUN_00b8db70(pvVar2,unaff_EBX);
  FUN_00693900((undefined4 *)&stack0xffffffdc);
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
  (**(code **)(piVar4[1] + 0x1c))((void *)(piVar4 + 1));
  (**(code **)(piVar4[1] + 8))((void *)(piVar4 + 1));
  iVar9 = this[1];
  iVar5 = (**(code **)(*this + 0x1c))((void *)(this));
  piVar7 = local_10;
  piStack_14 = (int *)0x250003;
  piVar6 = (int *)(**(code **)(*local_10 + 0x18))((void *)(local_10));
  FUN_0093aa70(piVar6,(uint *)&piStack_14,1,0);
  piVar7 = (int *)(**(code **)(*piVar7 + 0x18))((void *)(piVar7));
  (**(code **)(*piVar7 + 0x38))((void *)(piVar7), iVar9,iVar5);
  FUN_00f47380(iVar5);
  (**(code **)(*piVar4 + 4))((void *)(piVar4));
  (**(code **)(piVar1[1] + 4))((void *)(piVar1 + 1));
  uVar8 = (**(code **)(*this + 8))((void *)(this));
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}
#undef piStack_14
#undef local_10

// FUN_00b8f690 @ 0x00b8f690 (SporeApp(V2).c:1208986)
undefined4 * FUN_00b8f690(undefined4 *param_1)
{
  FUN_00c87660(param_1);
  param_1[0x24] = 0x40000000;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x28] = 0;
  *param_1 = &PTR_FUN_01465790;
  param_1[2] = &PTR_LAB_01465788;
  param_1[3] = &PTR_LAB_01465764;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  return param_1;
}

// FUN_00b8f730 @ 0x00b8f730 (SporeApp(V2).c:1209008)
void * FUN_00b8f730(void *this, void *param_1)
{
  FUN_00c870b0(this,(int)param_1);
  if (this != param_1) {
    *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)((int)param_1 + 0x7c);
    *(undefined4 *)((int)this + 0x80) = *(undefined4 *)((int)param_1 + 0x80);
    *(undefined4 *)((int)this + 0x84) = *(undefined4 *)((int)param_1 + 0x84);
    *(undefined4 *)((int)this + 0x88) = *(undefined4 *)((int)param_1 + 0x88);
    *(undefined4 *)((int)this + 0x8c) = *(undefined4 *)((int)param_1 + 0x8c);
    *(undefined4 *)((int)this + 0x90) = *(undefined4 *)((int)param_1 + 0x90);
    *(undefined4 *)((int)this + 0x94) = *(undefined4 *)((int)param_1 + 0x94);
    *(undefined4 *)((int)this + 0x98) = *(undefined4 *)((int)param_1 + 0x98);
    *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)((int)param_1 + 0x9c);
    *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)((int)param_1 + 0xa0);
  }
  return this;
}

// FUN_00b8f860 @ 0x00b8f860 (SporeApp(V2).c:1209029)
undefined4 FUN_00b8f860(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0xa0) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xa0) + 0x57c);
    if (iVar1 == -0x47996137) {
      return 0x29c388a;
    }
    if ((iVar1 != -0x4328c177) && (iVar1 == 0x37148141)) {
      return 0x3a8be428;
    }
  }
  return 0x6d60a1cc;
}

// FUN_00b8f950 @ 0x00b8f950 (SporeApp(V2).c:1209048)
undefined4 * FUN_00b8f950(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01465790;
  *(undefined ***)((int)this + 8) = &PTR_LAB_01465788;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01465764;
  FUN_00c87770(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b8fbb0 @ 0x00b8fbb0 (SporeApp(V2).c:1209063) [vcall_this]
int FUN_00b8fbb0(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = DoAllocateBuckets_e68c90(0x20,"Simulator",0);
  if ((undefined4 *)(iVar2 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + 0x10) = *param_1;
    *(undefined4 *)(iVar2 + 0x14) = param_1[1];
    *(undefined4 *)(iVar2 + 0x18) = param_1[2];
    piVar1 = (int *)param_1[3];
    *(int **)(iVar2 + 0x1c) = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return iVar2;
}

// FUN_00b8fc10 @ 0x00b8fc10 (SporeApp(V2).c:1209085)
void FUN_00b8fc10(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  bool bVar3;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    bVar3 = *param_3 < (uint)param_2[4];
    if ((*param_3 == param_2[4]) &&
       (bVar3 = param_3[2] < (uint)param_2[6], param_3[2] == param_2[6])) {
      bVar3 = param_3[1] < (uint)param_2[5];
    }
    if (!bVar3) {
      iVar2 = 1;
      goto LAB_00b8fc55;
    }
  }
  iVar2 = 0;
LAB_00b8fc55: ;
  piVar1 = (int *)FUN_00b8fbb0(param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_00b8fc80 @ 0x00b8fc80 (SporeApp(V2).c:1209115)
undefined4 * FUN_00b8fc80(void *this, undefined4 *param_1, uint *param_2)
{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  
  puVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar6 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      bVar6 = *param_2 < (uint)piVar3[4];
      if ((*param_2 == piVar3[4]) && (bVar6 = param_2[2] < (uint)piVar3[6], param_2[2] == piVar3[6])
         ) {
        bVar6 = param_2[1] < (uint)piVar3[5];
      }
      if (bVar6) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar3;
  if (bVar6) {
    if (piVar3 == *(int **)((int)this + 8)) {
      FUN_00b8fc10(this,&param_2,piVar3,param_2,'\0');
      *param_1 = param_2;
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  uVar1 = *puVar2;
  bVar6 = (uint)piVar4[4] < uVar1;
  if ((piVar4[4] == uVar1) && (bVar6 = (uint)piVar4[6] < puVar2[2], piVar4[6] == puVar2[2])) {
    bVar6 = (uint)piVar4[5] < puVar2[1];
  }
  if (!bVar6) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  if (piVar3 != (int *)((int)this + 4)) {
    bVar6 = uVar1 < (uint)piVar3[4];
    if ((uVar1 == piVar3[4]) && (bVar6 = puVar2[2] < (uint)piVar3[6], puVar2[2] == piVar3[6])) {
      bVar6 = puVar2[1] < (uint)piVar3[5];
    }
    if (!bVar6) {
      iVar5 = 1;
      goto LAB_00b8fd4e;
    }
  }
  iVar5 = 0;
LAB_00b8fd4e: ;
  piVar4 = (int *)FUN_00b8fbb0(puVar2);
  eastl_RBTreeInsert(piVar4,piVar3,(undefined4 *)((int)this + 4),iVar5);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar4;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00b8fd90 @ 0x00b8fd90 (SporeApp(V2).c:1209187) [ci_lift, vcall_unknown_this]
void FUN_00b8fd90_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00b8fd90((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((int *)param_1[7] != (int *)0x0) {
      (**(code **)(*(int *)param_1[7] + 8))();
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_00b8fdd0 @ 0x00b8fdd0 (SporeApp(V2).c:1209206) [frame]
undefined4 * FUN_00b8fdd0(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar2 = *(int **)((int)this + 4);
  if ((param_2 == piVar2) || (param_2 == (int *)((int)this + 4))) {
    if (*(int *)((int)this + 0x14) != 0) {
      bVar4 = (uint)piVar2[4] < *param_3;
      if ((piVar2[4] == *param_3) && (bVar4 = (uint)piVar2[6] < param_3[2], piVar2[6] == param_3[2])
         ) {
        bVar4 = (uint)piVar2[5] < param_3[1];
      }
      if (bVar4) {
        FUN_00b8fc10(this,param_1,piVar2,param_3,'\0');
        return param_1;
      }
    }
    FUN_00b8fc80(this,local_8,param_3);
    *param_1 = local_8[0];
    return param_1;
  }
  piVar2 = eastl_RBTreeIncrement(param_2);
  uVar1 = *param_3;
  bVar4 = (uint)param_2[4] < uVar1;
  if ((param_2[4] == uVar1) && (bVar4 = (uint)param_2[6] < param_3[2], param_2[6] == param_3[2])) {
    bVar4 = (uint)param_2[5] < param_3[1];
  }
  if (bVar4) {
    bVar4 = uVar1 < (uint)piVar2[4];
    if ((uVar1 == piVar2[4]) && (bVar4 = param_3[2] < (uint)piVar2[6], param_3[2] == piVar2[6])) {
      bVar4 = param_3[1] < (uint)piVar2[5];
    }
    if (bVar4) {
      if (*param_2 != 0) {
        piVar3 = (int *)FUN_00b8fbb0(param_3);
        eastl_RBTreeInsert(piVar3,piVar2,(undefined4 *)((int)this + 4),0);
        *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
        *param_1 = piVar3;
        return param_1;
      }
      FUN_00b8fc10(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00b8fc80(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00b8ff60 @ 0x00b8ff60 (SporeApp(V2).c:1209262)
void FUN_00b8ff60(int param_1)
{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x38) = 0;
  FUN_00b8fd90(*(undefined4 **)(param_1 + 0x28));
  iVar1 = param_1 + 0x20;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(int *)(param_1 + 0x24) = iVar1;
  *(int *)iVar1 = iVar1;
  return;
}

// FUN_00b8ff90 @ 0x00b8ff90 (SporeApp(V2).c:1209280)
undefined4 * FUN_00b8ff90(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00b5b960(param_1);
  *param_1 = &PTR_FUN_01465850;
  param_1[1] = &PTR_LAB_01465848;
  puVar1 = param_1 + 8;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[9] = puVar1;
  *puVar1 = puVar1;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  return param_1;
}

// FUN_00b8ffd0 @ 0x00b8ffd0 (SporeApp(V2).c:1209303)
undefined4 * FUN_00b8ffd0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01465850;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01465848;
  FUN_00b8fd90(*(undefined4 **)((int)this + 0x28));
  FUN_00b5b9a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b90010 @ 0x00b90010 (SporeApp(V2).c:1209318) [code_label, frame]
uint * FUN_00b90010(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00b90091();
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = param_1;
  FUN_00c7f560(this,(int *)&param_1,param_1);
  puVar2 = param_1;
  if (param_1 != (uint *)((int)this + 4)) {
    bVar3 = *puVar1 < param_1[4];
    if ((*puVar1 == param_1[4]) && (bVar3 = puVar1[2] < param_1[6], puVar1[2] == param_1[6])) {
      bVar3 = puVar1[1] < param_1[5];
    }
    if (!bVar3) goto LAB_00b90091;
  }
  local_10 = *puVar1;
  local_c = puVar1[1];
  local_8 = puVar1[2];
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_4 = 0;
  FUN_00b8fdd0(this,&param_1,(int *)puVar2,&local_10);
LAB_00b90091: ;
  return param_1 + 7;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b900a0 @ 0x00b900a0 (SporeApp(V2).c:1209351) [ci_lift, frame, regvars, vcall_this]
void FUN_00b900a0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0xb8);
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint *puVar5;
  undefined4 unaff_EBP;
  undefined4 unaff_EDI;
  undefined4 uVar6;
  undefined4 uVar7;
#define local_b8 GHIDRA_FVAR(int *, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4 *, 0xb4)
#define local_b0 GHIDRA_FVAR(uint, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FARR(undefined **, [2], 0xa4)
#define local_9c GHIDRA_FVAR(undefined **, 0x9c)
#define local_98 GHIDRA_FVAR(undefined **, 0x98)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_48 GHIDRA_FVAR(uint, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00b8f690(local_a4);
  puVar5 = (uint *)(param_1 + 0x504);
  local_4 = param_1;
  piVar2 = (int *)FUN_00a21dc0((void *)((int)this + 0x1c),(int *)&local_b4,puVar5);
  if (*piVar2 == (int)this + 0x20) {
    local_b0 = *puVar5;
    local_ac = *(undefined4 *)(param_1 + 0x508);
    local_a8 = *(undefined4 *)(param_1 + 0x50c);
    FUN_004da3a0(&local_b0);
    local_b8 = (int *)0x0;
    piVar3 = (int *)PropertyManager();
    piVar2 = local_b8;
    if (local_b8 != (int *)0x0) {
      local_b8 = (int *)0x0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    (**(code **)(*piVar3 + 0x2c))
              ((void *)(piVar3), *puVar5,*(uint *)(param_1 + 0x50c) & 0xffff62ff | 0x6200,&local_b8);
    if (local_b8 != (int *)0x0) {
      uVar7 = 0xf9efbb;
      local_b0 = 0;
      local_ac = 0;
      local_a8 = 0;
      piVar3 = local_b8;
      FUN_006a1250(local_b8,0xf9efbb,&local_b0,unaff_EBP,unaff_EDI);
      uStack_28 = -(uint)(local_b0 != 0x2ebcd6a6) & local_b0;
      uVar6 = 0xf9efbc;
      piVar2 = local_b8;
      FUN_006a1250(local_b8,0xf9efbc,&local_b0,piVar3,uVar7);
      uStack_24 = -(uint)(local_b0 != 0x2ebcd6a6) & local_b0;
      uVar7 = 0xf9efbd;
      piVar3 = local_b8;
      FUN_006a1250(local_b8,0xf9efbd,&local_b0,piVar2,uVar6);
      uStack_20 = -(uint)(local_b0 != 0x2ebcd6a6) & local_b0;
      uVar6 = 0xf9efbe;
      piVar2 = local_b8;
      FUN_006a1250(local_b8,0xf9efbe,&local_b0,piVar3,uVar7);
      uStack_1c = -(uint)(local_b0 != 0x2ebcd6a6) & local_b0;
      FUN_006a1250(local_b8,0x279a9c8,&local_b0,piVar2,uVar6);
      uStack_18 = -(uint)(local_b0 != 0x2ebcd6a6) & local_b0;
      if (local_b8 != (int *)0x0) {
        cVar1 = (**(code **)(*local_b8 + 0x24))((void *)(local_b8), 0x4057881,&local_b4);
        if ((cVar1 != '\0') && (*(short *)((int)local_b4 + 0x12) == 0xd)) {
          puVar4 = FUN_0041ea70(local_b4);
          uStack_14 = *puVar4;
        }
        if (local_b8 != (int *)0x0) {
          cVar1 = (**(code **)(*local_b8 + 0x24))((void *)(local_b8), 0x254cf89,&local_b4);
          if ((cVar1 != '\0') && (*(short *)((int)local_b4 + 0x12) == 0xd)) {
            puVar4 = FUN_0041ea70(local_b4);
            uStack_10 = *puVar4;
          }
          if (local_b8 != (int *)0x0) {
            cVar1 = (**(code **)(*local_b8 + 0x24))((void *)(local_b8), 0x254cf8f,&local_b4);
            if ((cVar1 != '\0') && (*(short *)((int)local_b4 + 0x12) == 0xd)) {
              puVar4 = FUN_0041ea70(local_b4);
              uStack_c = *puVar4;
            }
            if (local_b8 != (int *)0x0) {
              cVar1 = (**(code **)(*local_b8 + 0x24))((void *)(local_b8), 0x254cf97,&local_b4);
              if ((cVar1 != '\0') && (*(short *)((int)local_b4 + 0x12) == 0xd)) {
                puVar4 = FUN_0041ea70(local_b4);
                uStack_8 = *puVar4;
              }
            }
          }
        }
      }
    }
    uStack_48 = *puVar5;
    uStack_44 = *(undefined4 *)(param_1 + 0x508);
    uStack_40 = *(undefined4 *)(param_1 + 0x50c);
    uStack_90 = 0;
    piVar2 = (int *)DoAllocateBuckets_e68c90(0xa4,"Simulator/cPlantCargoInfo",0);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      FUN_00c87660(piVar2);
      *piVar2 = (int)&PTR_FUN_01465790;
      piVar2[2] = (int)&PTR_LAB_01465788;
      piVar2[3] = (int)&PTR_LAB_01465764;
      FUN_00b8f730(piVar2,local_a4);
    }
    puVar5 = (uint *)FUN_00b1f9c0((int)local_a4);
    puVar5 = FUN_00b90010((void *)((int)this + 0x1c),puVar5);
    piVar3 = (int *)*puVar5;
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      *puVar5 = (uint)piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
    }
    if (local_b8 != (int *)0x0) {
      (**(code **)(*local_b8 + 4))((void *)(local_b8));
    }
  }
  local_a4[0] = &PTR_FUN_01465790;
  local_9c = &PTR_LAB_01465788;
  local_98 = &PTR_LAB_01465764;
  FUN_00c87770(local_a4);
  return;
}
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_9c
#undef local_98
#undef uStack_90
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef local_4

// FUN_00b90410 @ 0x00b90410 (SporeApp(V2).c:1209495) [ci_lift, code_label]
undefined4 FUN_00b90410_ghidra(void *this, uint *param_1)
{
  extern uint LAB_00b90433();
  uint *puVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  uint *puVar5;
  
  puVar1 = param_1;
  piVar2 = (int *)FUN_00a21dc0((void *)((int)this + 0x1c),(int *)&param_1,param_1);
  iVar3 = *piVar2;
  if (iVar3 != (int)this + 0x20) {
LAB_00b90433: ;
    return *(undefined4 *)(iVar3 + 0x1c);
  }
  if (*(char *)((int)this + 0x38) != '\0') {
    puVar5 = puVar1;
    pvVar4 = (void *)FUN_00401090();
    pvVar4 = FUN_004df440(pvVar4,puVar5);
    if (pvVar4 != (void *)0x0) {
      FUN_00b900a0(this,(int)pvVar4);
      piVar2 = (int *)FUN_00a21dc0((void *)((int)this + 0x1c),(int *)&param_1,puVar1);
      iVar3 = *piVar2;
      if (iVar3 != (int)this + 0x20) goto LAB_00b90433;
    }
  }
  return 0;
}

// FUN_00b90480 @ 0x00b90480 (SporeApp(V2).c:1209527) [ci_lift, frame]
void FUN_00b90480_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x430);
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
#define local_42c GHIDRA_FVAR(undefined4, 0x42c)
#define local_428 GHIDRA_FVAR(void *, 0x428)
#define local_424 GHIDRA_FARR(int, [3], 0x424)
#define local_418 GHIDRA_FVAR(undefined4 *, 0x418)
#define local_414 GHIDRA_FVAR(undefined4 *, 0x414)
#define local_400 GHIDRA_FARR(undefined4, [256], 0x400)
  
  if (*(char *)((int)param_1 + 0x38) == '\0') {
    *(undefined1 *)((int)param_1 + 0x38) = 1;
    local_428 = (void *)FUN_00401090();
    uVar3 = 0;
    local_424[0] = -0x4328c177;
    local_424[1] = 0xb8669ec9;
    local_424[2] = 0x37148141;
    local_42c = 0;
    do {
      iVar1 = local_424[uVar3];
      local_418 = local_400;
      local_414 = local_418;
      FUN_004cea40(&local_418,local_418,100,&local_42c);
      iVar1 = FUN_004dfd50(local_428,(int *)&local_418,100,iVar1);
      iVar4 = 0;
      puVar2 = local_418;
      if (0 < iVar1) {
        do {
          if (puVar2[iVar4] != 0) {
            FUN_00b900a0(param_1,puVar2[iVar4]);
            puVar2 = local_418;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar1);
      }
      if ((puVar2 != (undefined4 *)0x0) && (puVar2[-1] != 0)) {
        FUN_00f47380((int)puVar2);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 3);
  }
  return;
}
#undef local_42c
#undef local_428
#undef local_424
#undef local_418
#undef local_414
#undef local_400

// FUN_00b90560 @ 0x00b90560 (SporeApp(V2).c:1209577) [frame]
void FUN_00b90560(int param_1, void *param_2, uint param_3)
{
  GHIDRA_FRAME(0x420);
  int iVar1;
  undefined4 *puVar2;
  void *this;
  int iVar3;
  int iVar4;
#define local_41c GHIDRA_FVAR(undefined4, 0x41c)
#define local_418 GHIDRA_FVAR(undefined4 *, 0x418)
#define local_414 GHIDRA_FVAR(undefined4 *, 0x414)
#define local_400 GHIDRA_FARR(undefined4, [256], 0x400)
  
  iVar3 = -1;
  if (param_1 == 0x29c388a) {
    iVar3 = -0x47996137;
  }
  else if (param_1 == 0x3a8be428) {
    iVar3 = 0x37148141;
  }
  else if (param_1 == 0x6d60a1cc) {
    iVar3 = -0x4328c177;
  }
  this = (void *)FUN_00401090();
  local_418 = local_400;
  local_41c = 0;
  local_414 = local_418;
  if (param_3 == 0) {
    memcpy(local_400,local_400,0);
    local_414 = local_414 + -((int)local_400 - (int)local_400 >> 2);
  }
  else {
    FUN_004cea40(&local_418,local_400,param_3,&local_41c);
  }
  iVar3 = FUN_004dfd50(this,(int *)&local_418,param_3,iVar3);
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      iVar1 = local_418[iVar4];
      puVar2 = *(undefined4 **)((int)param_2 + 4);
      if (puVar2 < *(undefined4 **)((int)param_2 + 8)) {
        *(undefined4 **)((int)param_2 + 4) = puVar2 + 3;
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = *(undefined4 *)(iVar1 + 0x504);
          puVar2[1] = *(undefined4 *)(iVar1 + 0x508);
          puVar2[2] = *(undefined4 *)(iVar1 + 0x50c);
        }
      }
      else {
        FUN_004e3e10(param_2,puVar2,(undefined4 *)(iVar1 + 0x504));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  if ((local_418 != (undefined4 *)0x0) && (local_418[-1] != 0)) {
    FUN_00f47380((int)local_418);
  }
  return;
}
#undef local_41c
#undef local_418
#undef local_414
#undef local_400

// FUN_00b906a0 @ 0x00b906a0 (SporeApp(V2).c:1209639) [ci_lift, unknown_ret]
undefined4 FUN_00b906a0_ghidra(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = FUN_009360d0((int *)&DAT_016888e8);
  fVar2 = (float10)param_1;
  fVar1 = fVar1 * ((float10)param_2 - fVar2) + fVar2;
  if ((fVar1 < (float10)param_2) && (fVar2 <= fVar1)) {
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b906f0 @ 0x00b906f0 (SporeApp(V2).c:1209656)
void FUN_00b906f0(int param_1, uint *param_2, uint *param_3, int *param_4)
{
  int iVar1;
  
  do {
    iVar1 = FUN_00684ca0(param_1,param_2,param_3,param_4,(int *)0x0,(int *)0x0);
  } while (iVar1 != 0);
  return;
}

// FUN_00b90720 @ 0x00b90720 (SporeApp(V2).c:1209669)
void FUN_00b90720(undefined1 *param_1)
{
  *param_1 = 0;
  return;
}

// Cell90750_F @ 0x00b90750 (SporeApp(V2).c:1209678)
int Cell90750_F(void *this, uint param_1, uint param_2, int param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 0x24);
  do {
    iVar2 = FUN_00684ca0(iVar1,&param_1,&param_2,&param_3,(int *)0x0,(int *)0x0);
  } while (iVar2 != 0);
  return *(int *)((int)this + 0x34) +
         ((*(int *)((int)this + 0x24) * param_1 + param_3) * *(int *)((int)this + 0x24) + param_2) *
         0xc;
}

// Cell907A0_F @ 0x00b907a0 (SporeApp(V2).c:1209695)
undefined4 Cell907A0_F(void *this, uint param_1, uint param_2, int param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 0x24);
  do {
    iVar2 = FUN_00684ca0(iVar1,&param_1,&param_2,&param_3,(int *)0x0,(int *)0x0);
  } while (iVar2 != 0);
  return *(undefined4 *)
          (*(int *)((int)this + 0x34) + 4 +
          ((*(int *)((int)this + 0x24) * param_1 + param_3) * *(int *)((int)this + 0x24) + param_2)
          * 0xc);
}

// Cell907F0_F @ 0x00b907f0 (SporeApp(V2).c:1209713)
bool Cell907F0_F(void *this, int param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  
  puVar1 = (uint *)(*(int *)((int)this + 0x34) + 4 + param_1 * 0xc);
  uVar2 = *puVar1;
  if ((uVar2 & 8) != 0) {
    return (uVar2 & 7) == 0;
  }
  iVar3 = (uint)(*(int *)((int)this + 0x38) * param_3) / *(uint *)((int)this + 0x24) +
          (uint)(*(int *)((int)this + 0x3c) * param_4) / *(uint *)((int)this + 0x24) +
          *(int *)((int)this + 0x3c) * param_2 + *(int *)((int)this + 0x48);
  if ((int)((uint)*(ushort *)(*(int *)((int)this + 0x2c) + iVar3 * 2) - *(int *)((int)this + 0x40))
      < 0) {
    *puVar1 = uVar2 | 1;
  }
  fVar4 = (float)*(byte *)(*(int *)((int)this + 0x30) + 3 + iVar3 * 4) * 0.3921569;
  if (fVar4 < *(float *)((int)this + 0x28) || fVar4 == *(float *)((int)this + 0x28)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  *puVar1 = *puVar1 | uVar2 | 8;
  return (*puVar1 & 7) == 0;
}

// FUN_00b908c0 @ 0x00b908c0 (SporeApp(V2).c:1209746)
#undef DAT_0156c084
#define DAT_0156c084 (*(uint *)GIMG(0x156c084))
void FUN_00b908c0(void)
{
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  if ((DAT_0156c064 != '\0') && (iVar3 = DAT_0156c084 * DAT_0156c084 * 6, 0 < iVar3)) {
    iVar2 = 0;
    do {
      puVar1 = (uint *)(iVar2 + 4 + DAT_0156c094);
      *puVar1 = *puVar1 & 0xffffff8f;
      iVar2 = iVar2 + 0xc;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}
#undef DAT_0156c084
#define DAT_0156c084 (*(int *)GIMG(0x156c084))

// FUN_00b90940 @ 0x00b90940 (SporeApp(V2).c:1209767) [vcall_this]
undefined4 FUN_00b90940(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x52aa6117);
    return uVar1;
  }
  return 0;
}

// FUN_00b90960 @ 0x00b90960 (SporeApp(V2).c:1209781) [regvars, vcall_this]
int * FUN_00b90960(int *param_1, int *param_2, int param_3)
{
  ushort uVar1;
  float *pfVar2;
  void *this;
  undefined2 extraout_var;
  
  while( true ) {
    if (param_1 == param_2) {
      return param_1;
    }
    pfVar2 = (float *)(**(code **)(*(int *)(*param_1 + 0x34) + 0x2c))((void *)(*param_1 + 0x34));
    this = (void *)FUN_00b3d350();
    uVar1 = FUN_00b88590(this,pfVar2);
    if (param_3 != CONCAT22(extraout_var,uVar1)) break;
    param_1 = param_1 + 1;
  }
  return param_1;
}

// FUN_00b909a0 @ 0x00b909a0 (SporeApp(V2).c:1209804) [regvars, vcall_this]
int * FUN_00b909a0(int *param_1, int *param_2, int *param_3, int param_4)
{
  ushort uVar1;
  float *pfVar2;
  void *this;
  undefined2 extraout_var;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    pfVar2 = (float *)(**(code **)(*(int *)(*param_1 + 0x34) + 0x2c))((void *)(*param_1 + 0x34));
    this = (void *)FUN_00b3d350();
    uVar1 = FUN_00b88590(this,pfVar2);
    if (param_4 == CONCAT22(extraout_var,uVar1)) {
      *param_3 = *param_1;
      param_3 = param_3 + 1;
    }
    param_1 = param_1 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b909f0 @ 0x00b909f0 (SporeApp(V2).c:1209830)
void FUN_00b909f0(undefined4 *param_1, undefined4 *param_2, undefined *param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  
  puVar2 = param_1;
  if (param_1 != param_2) {
    while (puVar2 = puVar2 + 1, puVar2 != param_2) {
      uVar1 = *puVar2;
      puVar4 = puVar2;
      while ((puVar4 != param_1 && (cVar3 = (*(code *)param_3)(uVar1,puVar4[-1]), cVar3 != '\0'))) {
        *puVar4 = puVar4[-1];
        puVar4 = puVar4 + -1;
      }
      *puVar4 = uVar1;
    }
  }
  return;
}

// FUN_00b90a40 @ 0x00b90a40 (SporeApp(V2).c:1209855) [vcall_this]
void FUN_00b90a40(int *param_1, int *param_2, undefined *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    cVar5 = (*(code *)param_3)(piVar1,param_1[-1]);
    piVar4 = param_1;
    while (cVar5 != '\0') {
      piVar2 = (int *)*piVar4;
      piVar3 = (int *)piVar4[-1];
      if (piVar3 != piVar2) {
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
        }
        *piVar4 = (int)piVar3;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      cVar5 = (*(code *)param_3)(piVar1,piVar4[-2]);
      piVar4 = piVar4 + -1;
    }
    piVar2 = (int *)*piVar4;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar4 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00b90b10 @ 0x00b90b10 (SporeApp(V2).c:1209905) [ci_lift, regvars, stackref, vcall_this]
void FUN_00b90b10_ghidra(int param_1, int param_2, int param_3, int *param_4)
{
  undefined4 stack0x00000014;
  int *piVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  while (iVar3 = param_3, param_2 < iVar3) {
    param_3 = iVar3 + -1 >> 1;
    bVar4 = FUN_00ac0730(&stack0x00000014,*(int **)(param_1 + param_3 * 4),param_4);
    if (!bVar4) break;
    piVar1 = *(int **)(param_1 + iVar3 * 4);
    piVar2 = *(int **)(param_1 + param_3 * 4);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
      }
      *(int **)(param_1 + iVar3 * 4) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
      }
    }
  }
  piVar1 = *(int **)(param_1 + iVar3 * 4);
  if (param_4 != piVar1) {
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 0xbc))((void *)(param_4));
    }
    *(int **)(param_1 + iVar3 * 4) = param_4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  if (param_4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00b90bc7. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_4 + 0xc0))((void *)(param_4));
    return;
  }
  return;
}

// FUN_00b90bd0 @ 0x00b90bd0 (SporeApp(V2).c:1209950)
undefined4 * FUN_00b90bd0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined *param_4)
{
  char cVar1;
  
  cVar1 = (*(code *)param_4)(*param_1,*param_2);
  if (cVar1 == '\0') {
    cVar1 = (*(code *)param_4)(*param_1,*param_3);
    if (cVar1 != '\0') {
      return param_1;
    }
    cVar1 = (*(code *)param_4)(*param_2,*param_3);
    if (cVar1 != '\0') {
      return param_3;
    }
  }
  else {
    cVar1 = (*(code *)param_4)(*param_2,*param_3);
    if (cVar1 == '\0') {
      cVar1 = (*(code *)param_4)(*param_1,*param_3);
      if (cVar1 == '\0') {
        return param_1;
      }
      return param_3;
    }
  }
  return param_2;
}
