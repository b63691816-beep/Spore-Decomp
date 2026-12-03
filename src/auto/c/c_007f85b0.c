/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007f85b0 @ 0x007f85b0 (SporeApp(V2).c:609895) [frame, vcall_this]
void FUN_007f85b0(void *this, undefined4 *param_1, uint param_2, int param_3)
{
  GHIDRA_FRAME(0x98);
  int iVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 *puVar5;
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define local_94 GHIDRA_FVAR(void *, 0x94)
#define local_90 GHIDRA_FVAR(uint, 0x90)
#define local_8c GHIDRA_FARR(undefined1, [16], 0x8c)
#define local_7c GHIDRA_FVAR(int *, 0x7c)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x8c) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x8c;
    uVar3 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    local_90 = iVar1 + param_2;
    if (local_90 < uVar3) {
      local_90 = uVar3;
    }
    if (local_90 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = (void *)DoAllocateBuckets_e68c90(local_90 * 0x8c,&DAT_013f6b3c,0);
    }
    local_98 = *(undefined4 **)this;
    local_94 = FUN_007f6ea0((int)local_98,(int)param_1,pvVar2);
    FUN_007f5fa0(local_98,param_1,(int)pvVar2);
    FUN_007f7a30(local_94,param_2,param_3);
    pvVar4 = (void *)(param_2 * 0x8c + (int)local_94);
    local_98 = *(undefined4 **)((int)this + 4);
    local_94 = FUN_007f6ea0((int)param_1,(int)local_98,pvVar4);
    FUN_007f5fa0(param_1,local_98,(int)pvVar4);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = pvVar2;
    *(void **)((int)this + 4) = local_94;
    *(void **)((int)this + 8) = (void *)(local_90 * 0x8c + (int)pvVar2);
  }
  else if (param_2 != 0) {
    FUN_007f6df0(local_8c,param_3);
    puVar5 = *(undefined4 **)((int)this + 4);
    uVar3 = (*(int *)((int)this + 4) - (int)param_1) / 0x8c;
    if (param_2 < uVar3) {
      FUN_007f6e60((int *)&local_98,(int)(puVar5 + param_2 * -0x23),(int)puVar5,(int)puVar5);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 0x8c;
      FUN_007f7db0((int)param_1,(int)(puVar5 + param_2 * -0x23),(int)puVar5);
      puVar5 = param_1 + param_2 * 0x23;
    }
    else {
      FUN_007f7a30(puVar5,param_2 - uVar3,(int)local_8c);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - uVar3) * 0x8c;
      FUN_007f6e60((int *)&local_98,(int)param_1,(int)puVar5,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x8c;
    }
    FUN_007f7ce0((int)param_1,(int)puVar5,(int)local_8c);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
    if (local_7c != (int *)0x0) {
      (**(code **)(*local_7c + 4))((void *)(local_7c));
      return;
    }
  }
  return;
}
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_7c
#undef local_8

// FUN_007f87e0 @ 0x007f87e0 (SporeApp(V2).c:609972) [vcall_this]
int FUN_007f87e0(void *this, int param_1)
{
  if (param_1 + 0x8cU < *(uint *)((int)this + 4)) {
    FUN_007f7a60(param_1 + 0x8cU,*(uint *)((int)this + 4),param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x8c;
  (**(code **)**(undefined4 **)((int)this + 4))((void *)(*(int *)((int)this + 4)), 0);
  return param_1;
}

// FUN_007f8820 @ 0x007f8820 (SporeApp(V2).c:609985)
void FUN_007f8820(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  void *this_00;
  undefined4 uVar3;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 0x22;
    }
    if (piVar1 != (int *)0x0) {
      FUN_007f6d90(piVar1,piVar1 + -0x22);
    }
    cSPUIAnimator_cAnimationInfo_fd0e40((int)param_1,(int)(*(int **)((int)this + 4) + -0x22),*(int **)((int)this + 4));
    FUN_007f7920(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x88;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x88;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_007f88e0;
    }
  }
  local_8 = (int *)DoAllocateBuckets_e68c90(local_4 * 0x88,&DAT_013f6b3c,0);
LAB_007f88e0: ;
  piVar1 = *(int **)this;
  this_00 = (void *)FUN_007f6ee0(piVar1,param_1,local_8);
  FUN_007f6f80(piVar1,param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_007f6d90(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  uVar3 = FUN_007f6ee0(param_1,piVar1,(int *)((int)this_00 + 0x88));
  FUN_007f6f80(param_1,piVar1,(int)this_00 + 0x88);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(int **)this = local_8;
  *(undefined4 *)((int)this + 4) = uVar3;
  *(int **)((int)this + 8) = local_8 + local_4 * 0x22;
  return;
}

// FUN_007f8970 @ 0x007f8970 (SporeApp(V2).c:610042) [frame]
void FUN_007f8970(void *this, int *param_1)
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
    return;
  }
  FUN_007f8350(local_14,this);
  FUN_007f8400(this,param_1);
  FUN_007f8400(param_1,local_14);
  FUN_007f6d50(local_14);
  return;
}
#undef local_14

// FUN_007f89f0 @ 0x007f89f0 (SporeApp(V2).c:610071)
void FUN_007f89f0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x23;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_007f6df0(puVar1,(int)(puVar1 + -0x23));
    }
    FUN_007f7db0((int)param_1,*(int *)((int)this + 4) + -0x8c,*(int *)((int)this + 4));
    FUN_007f7970(param_1,(int)param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x8c;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x8c;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_007f8ab2;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x8c,&DAT_013f6b3c,0);
LAB_007f8ab2: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_007f6ea0((int)puVar1,(int)param_1,local_8);
  FUN_007f5fa0(puVar1,param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_007f6df0(this_00,(int)param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = FUN_007f6ea0((int)param_1,(int)puVar1,(void *)((int)this_00 + 0x8c));
  FUN_007f5fa0(param_1,puVar1,(int)this_00 + 0x8c);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x8c + (int)local_8);
  return;
}

// FUN_007f8b50 @ 0x007f8b50 (SporeApp(V2).c:610128) [frame, vcall_this]
void FUN_007f8b50(void *this, uint param_1)
{
  GHIDRA_FRAME(0x90);
  int iVar1;
  undefined4 *puVar2;
#define local_8c GHIDRA_FVAR(undefined **, 0x8c)
#define local_88 GHIDRA_FVAR(undefined **, 0x88)
#define local_80 GHIDRA_FVAR(undefined **, 0x80)
#define local_7c GHIDRA_FVAR(int *, 0x7c)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  iVar1 = *(int *)this;
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((uint)(((int)puVar2 - iVar1) / 0x8c) < param_1) {
    local_7c = (int *)0x0;
    local_8 = (int *)0x0;
    local_8c = &PTR_FUN_014153bc;
    local_88 = &PTR_FUN_013f6400;
    local_80 = &PTR_FUN_013f63fc;
    FUN_007f85b0(this,puVar2,param_1 - ((int)puVar2 - iVar1) / 0x8c,(int)&local_8c);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
    if (local_7c != (int *)0x0) {
      (**(code **)(*local_7c + 4))((void *)(local_7c));
      return;
    }
  }
  else {
    FUN_007f8540(this,param_1 * 0x8c + iVar1,(int)puVar2);
  }
  return;
}
#undef local_8c
#undef local_88
#undef local_80
#undef local_7c
#undef local_8

// FUN_007f8c20 @ 0x007f8c20 (SporeApp(V2).c:610164) [vcall_this]
void FUN_007f8c20(undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  piVar1 = param_1 + 1;
  *param_1 = &PTR_FUN_01415430;
  iVar5 = param_1[2] - *piVar1 >> 0x1f;
  uVar4 = 0;
  if ((param_1[2] - *piVar1) / 0x88 + iVar5 != iVar5) {
    iVar5 = 0;
    do {
      piVar6 = (int *)(*piVar1 + iVar5);
      if (*piVar6 != 0) {
        (*(code *)piVar6[3])(piVar6 + 2,0,0,1,0);
        piVar2 = (int *)*piVar6;
        if (piVar2 != (int *)0x0) {
          *piVar6 = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 0x88;
    } while (uVar4 < (uint)((param_1[2] - *piVar1) / 0x88));
  }
  piVar6 = (int *)*piVar1;
  piVar2 = (int *)param_1[2];
  piVar3 = (int *)FUN_007f7b30(piVar2,piVar2,piVar6);
  FUN_007f78c0(piVar3,(int *)param_1[2]);
  iVar5 = (int)((ulonglong)((longlong)((int)piVar2 - (int)piVar6) * -0x78787879) >> 0x20);
  param_1[2] = param_1[2] + ((iVar5 >> 6) - (iVar5 >> 0x1f)) * 0x88;
  FUN_007f78c0((int *)*piVar1,(int *)param_1[2]);
  iVar5 = *piVar1;
  if ((iVar5 != 0) && (*(int *)(iVar5 + -4) != 0)) {
    FUN_00f47380(iVar5);
  }
  return;
}

// FUN_007f8d10 @ 0x007f8d10 (SporeApp(V2).c:610210) [ci_lift, code_label, frame, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_007f8d10_ghidra(void *this, int param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_007f8e83();
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
#define local_88 GHIDRA_FARR(int *, [2], 0x88)
#define local_80 GHIDRA_FVAR(undefined **, 0x80)
#define local_78 GHIDRA_FVAR(undefined **, 0x78)
#define local_74 GHIDRA_FVAR(int *, 0x74)
  
  if (param_2 == (int *)0x0) {
    return GHIDRA_UNKNOWN_RET;
  }
  if (*(int *)(param_1 + 4) == 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  piVar1 = (int *)((int)this + 4);
  iVar5 = *(int *)((int)this + 8) - *piVar1;
  uVar3 = (*(int *)((int)this + 8) - *piVar1) / 0x88;
  iVar4 = iVar5 >> 0x1f;
  uVar6 = 0;
  uVar7 = uVar3;
  if (iVar5 / 0x88 + iVar4 != iVar4) {
    piVar8 = (int *)*piVar1;
    while (piVar2 = (int *)*piVar8, uVar7 = uVar6, piVar2 != (int *)0x0) {
      if ((piVar2 == param_2) && (piVar8[1] == param_3)) {
        if (piVar2 != (int *)0x0) {
          (*(code *)piVar8[3])(piVar8 + 2,0,0,1,0);
        }
        break;
      }
      uVar6 = uVar6 + 1;
      piVar8 = piVar8 + 0x22;
      uVar7 = uVar3;
      if ((uint)((*(int *)((int)this + 8) - *piVar1) / 0x88) <= uVar6) break;
    }
  }
  if (uVar7 == (*(int *)((int)this + 8) - *piVar1) / 0x88) {
    piVar8 = *(int **)((int)this + 8);
    local_88[0] = (int *)0x0;
    local_80 = &PTR_FUN_013f6400;
    local_78 = &PTR_FUN_013f63fc;
    local_74 = (int *)0x0;
    if (piVar8 < *(int **)((int)this + 0xc)) {
      *(int **)((int)this + 8) = piVar8 + 0x22;
      if (piVar8 == (int *)0x0) goto LAB_007f8e83;
      FUN_007f6d90(piVar8,(int *)local_88);
    }
    else {
      FUN_007f8820(piVar1,piVar8,(int *)local_88);
    }
    if (local_74 != (int *)0x0) {
      (**(code **)(*local_74 + 4))((void *)(local_74));
    }
    if (local_88[0] != (int *)0x0) {
      (**(code **)(*local_88[0] + 4))();
    }
  }
LAB_007f8e83: ;
  piVar8 = (int *)(uVar7 * 0x88 + *piVar1);
  piVar1 = (int *)*piVar8;
  if (param_2 != piVar1) {
    (**(code **)*param_2)((void *)(param_2));
    *piVar8 = (int)param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar8[1] = param_3;
  FUN_007f6ff0(piVar8 + 2,param_1);
  (*(code *)piVar8[3])(piVar8 + 2,0,0,0,0);
  *(undefined1 *)((int)this + 0x1c) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_88
#undef local_80
#undef local_78
#undef local_74

// FUN_007f8f00 @ 0x007f8f00 (SporeApp(V2).c:610293) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_007f8f00_ghidra(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  piVar1 = (int *)(param_1 + 4);
  iVar3 = *(int *)(param_1 + 8) - *piVar1;
  iVar5 = iVar3 >> 0x1f;
  uVar4 = 0;
  if (iVar3 / 0x88 + iVar5 != iVar5) {
    iVar5 = 0;
    do {
      piVar6 = (int *)(*piVar1 + iVar5);
      (**(code **)(*piVar1 + 0xc + iVar5))(piVar6 + 2,0,0,1,0);
      piVar2 = (int *)*piVar6;
      if (piVar2 != (int *)0x0) {
        *piVar6 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 0x88;
    } while (uVar4 < (uint)((*(int *)(param_1 + 8) - *piVar1) / 0x88));
  }
  piVar1 = (int *)*piVar1;
  piVar2 = *(int **)(param_1 + 8);
  piVar6 = (int *)FUN_007f7b30(piVar2,piVar2,piVar1);
  FUN_007f78c0(piVar6,*(int **)(param_1 + 8));
  iVar5 = (int)((ulonglong)((longlong)((int)piVar2 - (int)piVar1) * -0x78787879) >> 0x20);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + ((iVar5 >> 6) - (iVar5 >> 0x1f)) * 0x88;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  return;
}

// FUN_007f8fd0 @ 0x007f8fd0 (SporeApp(V2).c:610333) [code_label, frame, vcall_this]
void FUN_007f8fd0(void *this, int param_1, int *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_007f9058();
  undefined4 *this_00;
  int iVar1;
  int *piVar2;
#define local_8c GHIDRA_FVAR(undefined **, 0x8c)
#define local_88 GHIDRA_FVAR(undefined **, 0x88)
#define local_80 GHIDRA_FVAR(undefined **, 0x80)
#define local_7c GHIDRA_FVAR(int *, 0x7c)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  this_00 = *(undefined4 **)((int)this + 0xc);
  local_8c = &PTR_FUN_014153bc;
  local_88 = &PTR_FUN_013f6400;
  local_80 = &PTR_FUN_013f63fc;
  local_7c = (int *)0x0;
  local_8 = (int *)0x0;
  if (this_00 < *(undefined4 **)((int)this + 0x10)) {
    *(undefined4 **)((int)this + 0xc) = this_00 + 0x23;
    if (this_00 == (undefined4 *)0x0) goto LAB_007f9058;
    FUN_007f6df0(this_00,(int)&local_8c);
  }
  else {
    FUN_007f89f0((void *)((int)this + 8),this_00,&local_8c);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  if (local_7c != (int *)0x0) {
    (**(code **)(*local_7c + 4))((void *)(local_7c));
  }
LAB_007f9058: ;
  iVar1 = *(int *)((int)this + 0xc);
  FUN_007f6ff0((void *)(iVar1 + -0x88),param_1);
  piVar2 = *(int **)(iVar1 + -8);
  if (param_2 == piVar2) {
    *(undefined4 *)(iVar1 + -4) = param_3;
    return;
  }
  if (param_2 != (int *)0x0) {
    (**(code **)*param_2)((void *)(param_2));
  }
  *(int **)(iVar1 + -8) = param_2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    *(undefined4 *)(iVar1 + -4) = param_3;
    return;
  }
  *(undefined4 *)(iVar1 + -4) = param_3;
  return;
}
#undef local_8c
#undef local_88
#undef local_80
#undef local_7c
#undef local_8

// FUN_007f90f0 @ 0x007f90f0 (SporeApp(V2).c:610388) [frame]
void FUN_007f90f0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  if ((param_1 != 0xffffffff) && ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x8c) < param_1)
     ) {
    if (param_1 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = (void *)DoAllocateBuckets_e68c90(param_1 * 0x8c,&DAT_013f6b3c,0);
    }
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    FUN_007f6ea0((int)puVar1,(int)puVar2,pvVar4);
    FUN_007f5fa0(puVar1,puVar2,(int)pvVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(void **)this = pvVar4;
    *(void **)((int)this + 8) = (void *)(param_1 * 0x8c + (int)pvVar4);
    *(void **)((int)this + 4) =
         (void *)(((*(int *)((int)this + 4) - iVar3) / 0x8c) * 0x8c + (int)pvVar4);
    return;
  }
  if (param_1 < (uint)((*(int *)((int)this + 4) - *(int *)this) / 0x8c)) {
    FUN_007f8b50(this,param_1);
  }
  FUN_007f8350(local_14,this);
  FUN_007f8970(this,local_14);
  FUN_007f6d50(local_14);
  return;
}
#undef local_14

// FUN_007f9210 @ 0x007f9210 (SporeApp(V2).c:610431)
undefined4 * FUN_007f9210(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007f8c20(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007f9340 @ 0x007f9340 (SporeApp(V2).c:610443) [code_label]
undefined4 * FUN_007f9340(undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_007f9230();
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_013f6400;
  param_1[2] = &PTR_FUN_013f63fc;
  param_1[3] = 0;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"UI/cSPUIAnimationSequence",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_0141542c;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
  }
  param_1[4] = puVar1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = puVar1;
  }
  param_1[1] = &LAB_007f9230;
  return param_1;
}

// FUN_007f93a0 @ 0x007f93a0 (SporeApp(V2).c:610472)
undefined4 FUN_007f93a0(void)
{
  return 0x7fffffff;
}

// FUN_007f93b0 @ 0x007f93b0 (SporeApp(V2).c:610480)
undefined4 FUN_007f93b0(void *this, int param_1)
{
  return *(undefined4 *)((int)this + param_1 * 4 + 0x14);
}

// cSPUIBehaviorEventBase_predicate @ 0x007f93c0 (SporeApp(V2).c:610488)
undefined4 cSPUIBehaviorEventBase_predicate(void *this, int param_1)
{
  return *(undefined4 *)((int)this + param_1 * 4 + 0x1c);
}

// cSPUIBehaviorEventBase_action @ 0x007f93d0 (SporeApp(V2).c:610496)
undefined4 cSPUIBehaviorEventBase_action(void *this, int param_1)
{
  return *(undefined4 *)((int)this + param_1 * 4 + 0x3c);
}

// FUN_007f93e0 @ 0x007f93e0 (SporeApp(V2).c:610504)
undefined4 FUN_007f93e0(void)
{
  return DAT_0164b1f8;
}

// FUN_007f93f0 @ 0x007f93f0 (SporeApp(V2).c:610512)
void FUN_007f93f0(int param_1)
{
  *(undefined4 *)(param_1 + 0x3c) = 0;
  return;
}

// FUN_007f9410 @ 0x007f9410 (SporeApp(V2).c:610521)
float10 FUN_007f9410(int param_1)
{
  return (float10)*(float *)(param_1 + 0x3c);
}

// FUN_007f9430 @ 0x007f9430 (SporeApp(V2).c:610529)
void FUN_007f9430(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  *(float *)((int)this + 0x3c) = *(float *)((int)this + 0x3c) + param_1;
  return;
}

// cSPUIBehaviorTimeFunction_SetParameter @ 0x007f9460 (SporeApp(V2).c:610538) [vcall_this]
bool cSPUIBehaviorTimeFunction_SetParameter(void *this, undefined4 param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)this + 0x5c))((void *)(this), param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
    *(undefined1 *)((int)this + 0x3a) = 1;
  }
  return puVar1 != (undefined4 *)0x0;
}

// cSPUIBehaviorTimeFunction_GetParameter @ 0x007f94b0 (SporeApp(V2).c:610553) [vcall_this]
bool cSPUIBehaviorTimeFunction_GetParameter(void *this, undefined4 param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)this + 0x5c))((void *)(this), param_1);
  if ((puVar1 != (undefined4 *)0x0) && (param_2 != (undefined4 *)0x0)) {
    *param_2 = *puVar1;
  }
  return puVar1 != (undefined4 *)0x0;
}

// cSPUIBehaviorTimeFunction_HasParameter @ 0x007f9500 (SporeApp(V2).c:610567) [vcall_this]
bool cSPUIBehaviorTimeFunction_HasParameter(void *this, undefined4 param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x5c))((void *)(this), param_1);
  return iVar1 != 0;
}

// FUN_007f9530 @ 0x007f9530 (SporeApp(V2).c:610578) [vcall_this]
void FUN_007f9530(int *param_1)
{
  (**(code **)(*param_1 + 0x60))((void *)(param_1));
  return;
}

// FUN_007f9550 @ 0x007f9550 (SporeApp(V2).c:610587) [vcall_this]
undefined4 FUN_007f9550(int *param_1)
{
  *(undefined1 *)((int)param_1 + 0x3a) = 0;
  (**(code **)(*param_1 + 0x24))((void *)(param_1));
  if ((float)param_1[8] <= 0.0 && (float)param_1[8] != 0.0) {
    param_1[8] = 0;
  }
  if ((float)param_1[9] <= 0.0 && (float)param_1[9] != 0.0) {
    param_1[9] = 0;
  }
  if ((0.0 <= (float)param_1[8]) || (0.0 <= (float)param_1[9])) {
    if (1.0 < (float)param_1[8]) {
      param_1[8] = 0x3f800000;
    }
    if (1.0 < (float)param_1[8] + (float)param_1[8]) {
      param_1[9] = (int)(1.0 - (float)param_1[8]);
    }
  }
  else {
    param_1[9] = 0;
    param_1[8] = 0;
  }
  if ((float)param_1[6] <= 0.0 && (float)param_1[6] != 0.0) {
    param_1[6] = 0;
  }
  if ((float)param_1[7] <= 0.0 && (float)param_1[7] != 0.0) {
    param_1[7] = 0;
  }
  if ((0.0 <= (float)param_1[6]) || (0.0 <= (float)param_1[7])) {
    if (1.0 < (float)param_1[6]) {
      param_1[6] = 0x3f800000;
    }
    if (1.0 < (float)param_1[6] + (float)param_1[6]) {
      param_1[7] = (int)(1.0 - (float)param_1[6]);
    }
  }
  else {
    param_1[7] = 0;
    param_1[6] = 0;
  }
  if ((float)param_1[3] <= 0.0 && (float)param_1[3] != 0.0) {
    param_1[3] = 0x4e6e6b28;
  }
  param_1[0x10] = (int)((float)param_1[3] * (float)param_1[8]);
  param_1[0x11] = (int)((1.0 - (float)param_1[9]) * (float)param_1[3]);
  if ((float)param_1[4] <= 0.0 && (float)param_1[4] != 0.0) {
    param_1[4] = 0;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// FUN_007f97a0 @ 0x007f97a0 (SporeApp(V2).c:610641)
undefined4 FUN_007f97a0(void *this, int param_1)
{
  if (param_1 < -0x113a7c7d) {
    if (param_1 == -0x113a7c7e) {
      return this;
    }
    if (param_1 == -0x51634f06) {
      return this;
    }
    if (param_1 == -0x11c0ae92) {
      return this;
    }
  }
  else if (param_1 == 0x243a853) {
    return this;
  }
  return 0;
}

// FUN_007f9800 @ 0x007f9800 (SporeApp(V2).c:610663)
undefined4 FUN_007f9800(void *this, int param_1)
{
  if (param_1 < -0x113a7c7d) {
    if (param_1 == -0x113a7c7e) {
      return this;
    }
    if (param_1 == -0x51634f06) {
      return this;
    }
    if (param_1 == -0x11c0ae92) {
      return this;
    }
  }
  else if (param_1 == 0x243c076) {
    return this;
  }
  return 0;
}

// FUN_007f9860 @ 0x007f9860 (SporeApp(V2).c:610685)
int FUN_007f9860(int param_1)
{
  undefined4 local_c;
  
  if (param_1 == 0) {
    local_c = 0;
  }
  else {
    local_c = param_1 + 0x10;
  }
  return local_c;
}

// FUN_007f9890 @ 0x007f9890 (SporeApp(V2).c:610701)
int FUN_007f9890(void *this, int param_1)
{
  if (param_1 < -0x113a7c7d) {
    if (param_1 == -0x113a7c7e) {
      if (this != (void *)0x0) {
        return (int)this + 4;
      }
      return 0;
    }
    if (param_1 == -0x51634f06) {
      if (this != (void *)0x0) {
        return (int)this + 4;
      }
      return 0;
    }
    if (param_1 == -0x11c0ae92) {
      if (this != (void *)0x0) {
        return (int)this + 4;
      }
      return 0;
    }
  }
  else if (param_1 == 0x2f009dd0) {
    return (int)this;
  }
  return 0;
}

// FUN_007f9940 @ 0x007f9940 (SporeApp(V2).c:610732)
void FUN_007f9940(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xc) = param_1;
  return;
}

// FUN_007f9960 @ 0x007f9960 (SporeApp(V2).c:610741)
undefined4 FUN_007f9960(int param_1)
{
  return *(undefined4 *)(param_1 + 0xc);
}

// FUN_007f9980 @ 0x007f9980 (SporeApp(V2).c:610749)
void FUN_007f9980(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x10) = param_1;
  return;
}

// FUN_007f99a0 @ 0x007f99a0 (SporeApp(V2).c:610758)
undefined4 FUN_007f99a0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x14);
}

// FUN_007f99c0 @ 0x007f99c0 (SporeApp(V2).c:610766)
undefined4 FUN_007f99c0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x14) = param_1;
  return CONCAT31((int3)((uint)this >> 8),1);
}

// FUN_007f99e0 @ 0x007f99e0 (SporeApp(V2).c:610775)
undefined4 FUN_007f99e0(void *this, int param_1)
{
  if (param_1 < -0x113a7c7d) {
    if (param_1 == -0x113a7c7e) {
      return this;
    }
    if (param_1 == -0x51634f06) {
      return this;
    }
    if (param_1 == -0x11c0ae92) {
      return this;
    }
  }
  else if (param_1 == 0x24b5c98) {
    return this;
  }
  return 0;
}

// FUN_007f9a40 @ 0x007f9a40 (SporeApp(V2).c:610797) [vcall_this]
void FUN_007f9a40(void *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    piVar1 = (int *)FUN_007f93b0(param_1,local_8);
    if (*piVar1 != 0) {
      iVar2 = (**(code **)(*(int *)*piVar1 + 0x2c))((void *)(*piVar1));
      if (iVar2 != *(int *)((int)param_1 + 0x38)) {
        (**(code **)(*(int *)*piVar1 + 0x30))((void *)(*piVar1), *(undefined4 *)((int)param_1 + 0x38));
      }
    }
  }
  *(undefined4 *)((int)param_1 + 0x34) = 0xffffffff;
  return;
}

// FUN_007f9ac0 @ 0x007f9ac0 (SporeApp(V2).c:610819)
undefined4 FUN_007f9ac0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x38);
}

// FUN_007f9ae0 @ 0x007f9ae0 (SporeApp(V2).c:610827) [vcall_this]
undefined4 FUN_007f9ae0(void *this, undefined4 param_1)
{
  int *piVar1;
  undefined4 local_8;
  
  *(undefined4 *)((int)this + 0x38) = param_1;
  piVar1 = this;
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    piVar1 = (int *)FUN_007f93b0(this,local_8);
    if (*piVar1 != 0) {
      piVar1 = (int *)(**(code **)(*(int *)*piVar1 + 0x30))((void *)(*piVar1), *(undefined4 *)((int)this + 0x38));
    }
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}

// FUN_007f9b50 @ 0x007f9b50 (SporeApp(V2).c:610846)
int FUN_007f9b50(int param_1)
{
  undefined4 local_c;
  
  if (param_1 == 0) {
    local_c = 0;
  }
  else {
    local_c = param_1 + 0xc;
  }
  return local_c;
}

// FUN_007f9b80 @ 0x007f9b80 (SporeApp(V2).c:610862)
undefined1 FUN_007f9b80(void)
{
  return 0;
}

// FUN_007f9b90 @ 0x007f9b90 (SporeApp(V2).c:610870)
bool FUN_007f9b90(int param_1)
{
  return (*(uint *)(param_1 + 0x10) & 1) != 0;
}

// FUN_007f9bb0 @ 0x007f9bb0 (SporeApp(V2).c:610878)
undefined4 FUN_007f9bb0(void *this, int param_1)
{
  if (param_1 < -0x113a7c7d) {
    if (param_1 == -0x113a7c7e) {
      return this;
    }
    if (param_1 == -0x51634f06) {
      return this;
    }
    if (param_1 == -0x11c0ae92) {
      return this;
    }
  }
  else if (param_1 == 0x2439c2f) {
    return this;
  }
  return 0;
}

// FUN_007f9c10 @ 0x007f9c10 (SporeApp(V2).c:610900) [regvars, vcall_this]
uint FUN_007f9c10(void *this, int param_1)
{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    if (3 < (int)local_8) {
      return in_EAX & 0xffffff00;
    }
    piVar1 = (int *)FUN_007f93b0(this,local_8);
    if (*piVar1 == 0) break;
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  *piVar1 = param_1;
  (*(code *)**(undefined4 **)*piVar1)((void *)(*piVar1));
  uVar2 = (**(code **)(*(int *)*piVar1 + 0x30))((void *)(*piVar1), *(undefined4 *)((int)this + 0x38));
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_007f9c90 @ 0x007f9c90 (SporeApp(V2).c:610926) [regvars, vcall_this]
uint FUN_007f9c90(void *this, int *param_1)
{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    if (3 < (int)local_8) {
      return in_EAX & 0xffffff00;
    }
    piVar1 = (int *)FUN_007f93b0(this,local_8);
    if ((int *)*piVar1 == param_1) break;
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  (**(code **)(*param_1 + 0x30))((void *)(param_1), 0);
  uVar2 = (**(code **)(*param_1 + 4))((void *)(param_1));
  *piVar1 = 0;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_007f9d00 @ 0x007f9d00 (SporeApp(V2).c:610952) [regvars, vcall_this]
undefined4 FUN_007f9d00(void *param_1)
{
  int in_EAX;
  int *piVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  local_8 = 0;
  while (local_8 < 4) {
    piVar1 = (int *)FUN_007f93b0(param_1,local_8);
    if (*piVar1 != 0) {
      puVar2 = (undefined4 *)FUN_007f93b0(param_1,local_8);
      (**(code **)(*(int *)*puVar2 + 0x30))((void *)(*puVar2), 0);
      puVar2 = (undefined4 *)FUN_007f93b0(param_1,local_8);
      (**(code **)(*(int *)*puVar2 + 4))((void *)(*puVar2));
      puVar2 = (undefined4 *)FUN_007f93b0(param_1,local_8);
      *puVar2 = 0;
    }
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_007f9d90 @ 0x007f9d90 (SporeApp(V2).c:610979) [regvars, vcall_this]
uint FUN_007f9d90(void *this, int param_1)
{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  void *local_14;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    if (3 < (int)local_8) {
      return in_EAX & 0xffffff00;
    }
    piVar1 = (int *)cSPUIBehaviorEventBase_predicate((void *)((int)this + -0x18),local_8);
    if (*piVar1 == 0) break;
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  *piVar1 = param_1;
  (*(code *)**(undefined4 **)*piVar1)((void *)(*piVar1));
  local_14 = this;
  if (this == (void *)0x18) {
    local_14 = (void *)0x0;
  }
  uVar2 = (**(code **)(*(int *)*piVar1 + 0x30))((void *)(*piVar1), local_14);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_007f9e20 @ 0x007f9e20 (SporeApp(V2).c:611010) [regvars, vcall_this]
uint FUN_007f9e20(void *this, int *param_1)
{
  uint in_EAX;
  int *piVar1;
  uint uVar2;
  void *local_14;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    if (3 < (int)local_8) {
      return in_EAX & 0xffffff00;
    }
    piVar1 = (int *)cSPUIBehaviorEventBase_action((void *)((int)this + -0x18),local_8);
    if (*piVar1 == 0) break;
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  *piVar1 = (int)param_1;
  (**(code **)*param_1)((void *)(param_1));
  local_14 = this;
  if (this == (void *)0x18) {
    local_14 = (void *)0x0;
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), local_14);
  if ((*(char *)((int)this + 0x44) != '\0') &&
     (uVar2 = (**(code **)(*param_1 + 0x18))((void *)(param_1)), (uVar2 & 0xff) == 0)) {
    uVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1), 1);
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_007f9ee0 @ 0x007f9ee0 (SporeApp(V2).c:611045) [regvars, vcall_this]
uint FUN_007f9ee0(void *this, int *param_1)
{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  uint local_8;
  
  local_8 = 0;
  while ((param_1 != (int *)0x0 && ((int)local_8 < 4))) {
    piVar1 = (int *)cSPUIBehaviorEventBase_predicate((void *)((int)this + -0x18),local_8);
    if ((int *)*piVar1 == param_1) {
      (**(code **)(*param_1 + 0x30))((void *)(param_1), 0);
      uVar2 = (**(code **)(*param_1 + 4))((void *)(param_1));
      *piVar1 = 0;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  return in_EAX & 0xffffff00;
}

// FUN_007f9f60 @ 0x007f9f60 (SporeApp(V2).c:611070) [regvars, vcall_this]
uint FUN_007f9f60(void *this, int *param_1)
{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  uint local_8;
  
  local_8 = 0;
  while ((param_1 != (int *)0x0 && ((int)local_8 < 4))) {
    piVar1 = (int *)cSPUIBehaviorEventBase_action((void *)((int)this + -0x18),local_8);
    if ((int *)*piVar1 == param_1) {
      (**(code **)(*param_1 + 0x28))((void *)(param_1), 0);
      uVar2 = (**(code **)(*param_1 + 4))((void *)(param_1));
      *piVar1 = 0;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  return in_EAX & 0xffffff00;
}

// FUN_007f9fe0 @ 0x007f9fe0 (SporeApp(V2).c:611095) [regvars, vcall_this]
undefined4 FUN_007f9fe0(int param_1)
{
  int in_EAX;
  int *piVar1;
  undefined4 local_8;
  
  local_8 = 0;
  while (local_8 < 4) {
    piVar1 = (int *)cSPUIBehaviorEventBase_predicate((void *)(param_1 + -0x18),local_8);
    if (*piVar1 != 0) {
      (**(code **)(*(int *)*piVar1 + 0x30))((void *)(*piVar1), 0);
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
      *piVar1 = 0;
    }
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_007fa060 @ 0x007fa060 (SporeApp(V2).c:611118) [regvars, vcall_this]
undefined4 FUN_007fa060(int param_1)
{
  int in_EAX;
  int *piVar1;
  undefined4 local_8;
  
  local_8 = 0;
  while (local_8 < 4) {
    piVar1 = (int *)cSPUIBehaviorEventBase_action((void *)(param_1 + -0x18),local_8);
    if (*piVar1 != 0) {
      (**(code **)(*(int *)*piVar1 + 0x28))((void *)(*piVar1), 0);
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
      *piVar1 = 0;
    }
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_007fa0e0 @ 0x007fa0e0 (SporeApp(V2).c:611141)
undefined1 FUN_007fa0e0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x44);
}

// FUN_007fa100 @ 0x007fa100 (SporeApp(V2).c:611149)
undefined4 FUN_007fa100(int param_1)
{
  return *(undefined4 *)(param_1 + 0x4c);
}

// FUN_007fa120 @ 0x007fa120 (SporeApp(V2).c:611157)
undefined1 FUN_007fa120(void)
{
  return 0;
}

// FUN_007fa130 @ 0x007fa130 (SporeApp(V2).c:611165)
void FUN_007fa130(void)
{
  FUN_007f93a0();
  return;
}

// FUN_007fa150 @ 0x007fa150 (SporeApp(V2).c:611174)
uint FUN_007fa150(int param_1)
{
  char cVar1;
  uint uVar2;
  
  cVar1 = *(char *)(param_1 + 0x5c);
  uVar2 = FUN_00e21ab0();
  return uVar2 & 0xfffffffd | -(uint)(cVar1 != '\0') & 2;
}

// FUN_007fa180 @ 0x007fa180 (SporeApp(V2).c:611187)
int FUN_007fa180(void *this, int param_1)
{
  undefined4 local_10;
  
  if (param_1 == 0x2f009dd0) {
    if (this == (void *)0x0) {
      local_10 = 0;
    }
    else {
      local_10 = (int)this + 0x18;
    }
  }
  else {
    local_10 = FUN_007f9890(this,param_1);
  }
  return local_10;
}

// FUN_007fa1d0 @ 0x007fa1d0 (SporeApp(V2).c:611208) [vcall_this]
void FUN_007fa1d0(void *param_1)
{
  char cVar1;
  int *piVar2;
  int iVar3;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_10;
  int local_8;
  
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    piVar2 = (int *)cSPUIBehaviorEventBase_predicate(param_1,local_8);
    if (*piVar2 != 0) {
      if (param_1 == (void *)0x0) {
        local_1c = 0;
      }
      else {
        local_1c = (int)param_1 + 0x18;
      }
      iVar3 = (**(code **)(*(int *)*piVar2 + 0x2c))((void *)(*piVar2));
      if (iVar3 != local_1c) {
        if (param_1 == (void *)0x0) {
          local_20 = 0;
        }
        else {
          local_20 = (int)param_1 + 0x18;
        }
        (**(code **)(*(int *)*piVar2 + 0x30))((void *)(*piVar2), local_20);
      }
    }
  }
  for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
    piVar2 = (int *)cSPUIBehaviorEventBase_action(param_1,local_10);
    if (*piVar2 != 0) {
      if (param_1 == (void *)0x0) {
        local_24 = 0;
      }
      else {
        local_24 = (int)param_1 + 0x18;
      }
      iVar3 = (**(code **)(*(int *)*piVar2 + 0x24))((void *)(*piVar2));
      if (iVar3 != local_24) {
        if (param_1 == (void *)0x0) {
          local_28 = 0;
        }
        else {
          local_28 = (int)param_1 + 0x18;
        }
        (**(code **)(*(int *)*piVar2 + 0x28))((void *)(*piVar2), local_28);
        if (*(char *)((int)param_1 + 0x5c) != '\0') {
          cVar1 = (**(code **)(*(int *)*piVar2 + 0x18))((void *)(*piVar2));
          if (cVar1 == '\0') {
            (**(code **)(*(int *)*piVar2 + 0x1c))((void *)(*piVar2), 1);
          }
        }
      }
    }
  }
  *(undefined4 *)((int)param_1 + 0x60) = 0xffffffff;
  return;
}

// FUN_007fa350 @ 0x007fa350 (SporeApp(V2).c:611275)
undefined4 FUN_007fa350(undefined4 param_1)
{
  DAT_0164b1f8 = param_1;
  return param_1;
}

// FUN_007fa370 @ 0x007fa370 (SporeApp(V2).c:611284)
void FUN_007fa370(void)
{
  DAT_0164b1f8 = 0;
  return;
}

// FUN_007fa390 @ 0x007fa390 (SporeApp(V2).c:611293) [regvars, vcall_this]
undefined4 FUN_007fa390(uint param_1, undefined4 param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  undefined4 in_EAX;
  int *piVar1;
  
  if (param_1 < 0x1d) {
    if (param_3 == '\0') {
      piVar1 = (int *)GetServer();
      in_EAX = (**(code **)(*piVar1 + 0x18))((void *)(piVar1), param_1,param_2,0,0);
    }
    else {
      piVar1 = (int *)GetServer();
      in_EAX = (**(code **)(*piVar1 + 0x14))((void *)(piVar1), param_1,param_2,0);
    }
  }
  if (param_1 < 0x25a5f96) {
    if (param_1 != 0x25a5f95) {
      if (param_1 < 0x25a5f85) {
        if (((param_1 != 0x25a5f84) && (param_1 != 0x249f699)) && (param_1 != 0x25a5f5a))
        goto LAB_007fa4ab;
      }
      else if (param_1 != 0x25a5f8e) goto LAB_007fa4ab;
    }
  }
  else if (((param_1 != 0x25a5f9a) && (param_1 != 0x25a61c5)) && (param_1 != 0x25c8cb3))
  goto LAB_007fa4ab;
  FUN_00e4a9c0(param_2);
  if (param_3 == '\0') {
    piVar1 = (int *)GetServer();
    in_EAX = (**(code **)(*piVar1 + 0x18))((void *)(piVar1), param_1,param_2,0,0);
  }
  else {
    piVar1 = (int *)GetServer();
    in_EAX = (**(code **)(*piVar1 + 0x14))((void *)(piVar1), param_1,param_2,0);
  }
LAB_007fa4ab: ;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// SPUIBehavior_InitBehaviorMessage @ 0x007fa4c0 (SporeApp(V2).c:611335) [vcall_this]
int * SPUIBehavior_InitBehaviorMessage(int *param_1, int param_2)
{
  param_1[0xc] = param_2;
  param_1[2] = 0;
  (**(code **)(*param_1 + 4))((void *)(param_1));
  return param_1;
}

// FUN_007fa4f0 @ 0x007fa4f0 (SporeApp(V2).c:611346) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_007fa4f0_ghidra(int *param_1, int param_2, int param_3)
{
  param_1[4] = param_2;
  param_1[6] = param_3;
  return (undefined4)SPUIBehavior_InitBehaviorMessage(param_1,*(int *)(param_3 + 8));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007fa520 @ 0x007fa520 (SporeApp(V2).c:611357) [frame, vcall_this]
char FUN_007fa520(int param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  char cVar2;
#define local_2c GHIDRA_FVAR(char, 0x2c)
#define local_28 GHIDRA_FVAR(char, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_19 GHIDRA_FVAR(char, 0x19)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_9 GHIDRA_FVAR(char, 0x9)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (*param_3 == 0) {
    local_9 = '\x01';
  }
  else {
    *param_3 = 0;
    local_9 = '\x01';
    local_8 = -1;
    for (local_10 = 0; local_10 < param_2; local_10 = local_10 + 1) {
      piVar1 = *(int **)(param_1 + local_10 * 4);
      if (*piVar1 != 0) {
        *param_3 = *param_3 + 1;
        local_20 = (**(code **)(*(int *)*piVar1 + 0x20))((void *)(*piVar1));
        local_19 = (**(code **)(*(int *)*piVar1 + 0x18))((void *)(*piVar1));
        cVar2 = (**(code **)(*(int *)*piVar1 + 0x28))((void *)(*piVar1));
        if (cVar2 != '\0') {
          local_19 = '\x01' - (local_19 != '\0');
        }
        if (local_8 == -1) {
          if ((local_20 == -1) || (local_20 == 1)) {
            local_20 = 2;
          }
          local_8 = local_20;
          local_9 = local_19;
        }
        else {
          if (local_20 != 1) {
            local_8 = local_20;
          }
          if (local_8 == 2) {
            if ((local_9 == '\0') || (local_19 == '\0')) {
              local_28 = '\0';
            }
            else {
              local_28 = '\x01';
            }
            local_9 = local_28;
          }
          else if (local_8 == 3) {
            if ((local_9 == '\0') && (local_19 == '\0')) {
              local_2c = '\0';
            }
            else {
              local_2c = '\x01';
            }
            local_9 = local_2c;
          }
        }
      }
    }
  }
  return local_9;
}
#undef local_2c
#undef local_28
#undef local_20
#undef local_19
#undef local_10
#undef local_9
#undef local_8

// FUN_007fa690 @ 0x007fa690 (SporeApp(V2).c:611425)
undefined4 FUN_007fa690(void *this, int param_1)
{
  undefined4 uVar1;
  
  if (((param_1 < 0) || (3 < param_1)) || (*(char *)((int)this + param_1 + 0x40) == '\0')) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)((int)this + param_1 * 8 + 8);
  }
  return uVar1;
}

// FUN_007fa6d0 @ 0x007fa6d0 (SporeApp(V2).c:611441) [regvars, vcall_this]
uint FUN_007fa6d0(void *this, int param_1, undefined4 *param_2)
{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  
  if ((param_1 < 0) || (3 < param_1)) {
    uVar2 = in_EAX & 0xffffff00;
  }
  else {
    if ((*(char *)((int)this + param_1 + 0x40) != '\0') &&
       (*(int *)((int)this + param_1 * 8 + 8) != 0)) {
      (**(code **)(**(int **)((int)this + param_1 * 8 + 8) + 4))((void *)(*(int *)((int)this + param_1 * 8 + 8)));
    }
    *(undefined4 **)((int)this + param_1 * 8 + 8) = param_2;
    iVar1 = param_1;
    if (param_2 != (undefined4 *)0x0) {
      iVar1 = (**(code **)*param_2)((void *)(param_2));
    }
    *(undefined1 *)((int)this + param_1 + 0x40) = 1;
    uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return uVar2;
}

// FUN_007fa750 @ 0x007fa750 (SporeApp(V2).c:611469) [vcall_this]
undefined4 FUN_007fa750(void *this, int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x2f009dd0,this);
  }
  return uVar1;
}

// FUN_007fa780 @ 0x007fa780 (SporeApp(V2).c:611485) [vcall_this]
undefined4 FUN_007fa780(void *param_1, int param_2, int param_3)
{
  undefined4 *local_18;
  uint local_10;
  int *local_c;
  int *local_8;
  
  local_c = *(int **)(param_2 + 4);
  local_8 = (int *)FUN_007f53c0(param_1,param_3);
  for (local_10 = 0; local_10 < *(uint *)(param_3 + 0x14); local_10 = local_10 + 1) {
    local_18 = (undefined4 *)0x0;
    if ((int *)*local_8 != (int *)0x0) {
      (**(code **)(*(int *)*local_8 + 4))((void *)(*local_8));
    }
    if ((int *)*local_c != (int *)0x0) {
      local_18 = (undefined4 *)(**(code **)(*(int *)*local_c + 0xc))((void *)(*local_c), 0x24b5c98);
      if (local_18 != (undefined4 *)0x0) {
        (**(code **)*local_18)((void *)(local_18));
      }
    }
    *local_8 = (int)local_18;
    local_8 = local_8 + 1;
    local_c = local_c + 1;
  }
  return CONCAT31((int3)((uint)param_3 >> 8),1);
}

// FUN_007fa840 @ 0x007fa840 (SporeApp(V2).c:611515) [vcall_this]
undefined4 FUN_007fa840(undefined4 *param_1, void *param_2, int param_3, undefined4 *param_4)
{
  undefined4 uVar1;
  uint local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_c = (undefined4 *)FUN_007f53c0(param_2,param_3);
  local_8 = (undefined4 *)(**(code **)*param_4)((void *)(param_4), *(int *)(param_3 + 0x14) << 2,4);
  if (local_8 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    param_1[1] = local_8;
    param_1[2] = *(undefined4 *)(param_3 + 0x14);
    *param_1 = &DAT_014155b8;
    for (local_10 = 0; local_10 < *(uint *)(param_3 + 0x14); local_10 = local_10 + 1) {
      *local_8 = *local_c;
      local_c = local_c + 1;
      param_1 = local_8 + 1;
      local_8 = param_1;
    }
    uVar1 = CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return uVar1;
}

// FUN_007fa8e0 @ 0x007fa8e0 (SporeApp(V2).c:611545)
undefined4 FUN_007fa8e0(undefined4 *param_1, void *param_2, int param_3)
{
  int iVar1;
  
  *param_1 = &DAT_014155b8;
  iVar1 = FUN_007f53c0(param_2,param_3);
  param_1[1] = iVar1;
  param_1[2] = *(undefined4 *)(param_3 + 0x14);
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// FUN_007fa910 @ 0x007fa910 (SporeApp(V2).c:611559) [vcall_this]
void FUN_007fa910(int *param_1, undefined4 param_2)
{
  (**(code **)(*param_1 + 0x4c))((void *)(param_1), param_2);
  return;
}

// FUN_007fa930 @ 0x007fa930 (SporeApp(V2).c:611568) [vcall_this]
void FUN_007fa930(int *param_1, undefined4 param_2)
{
  (**(code **)(*param_1 + 0x50))((void *)(param_1), param_2);
  return;
}

// FUN_007fa950 @ 0x007fa950 (SporeApp(V2).c:611577) [vcall_this]
void FUN_007fa950(int *param_1)
{
  (**(code **)(*param_1 + 0x54))((void *)(param_1));
  return;
}

// FUN_007fa970 @ 0x007fa970 (SporeApp(V2).c:611586) [vcall_this]
void FUN_007fa970(int *param_1, undefined4 param_2)
{
  (**(code **)(*param_1 + 0x34))((void *)(param_1), param_2);
  return;
}

// FUN_007fa990 @ 0x007fa990 (SporeApp(V2).c:611595) [vcall_this]
void FUN_007fa990(int *param_1, undefined4 param_2)
{
  (**(code **)(*param_1 + 0x38))((void *)(param_1), param_2);
  return;
}

// FUN_007fa9b0 @ 0x007fa9b0 (SporeApp(V2).c:611604) [vcall_this]
void FUN_007fa9b0(int *param_1)
{
  (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  return;
}

// FUN_007fa9d0 @ 0x007fa9d0 (SporeApp(V2).c:611613) [vcall_this]
void FUN_007fa9d0(int *param_1, undefined4 param_2)
{
  (**(code **)(*param_1 + 0x40))((void *)(param_1), param_2);
  return;
}

// FUN_007fa9f0 @ 0x007fa9f0 (SporeApp(V2).c:611622) [vcall_this]
void FUN_007fa9f0(int *param_1, undefined4 param_2)
{
  (**(code **)(*param_1 + 0x44))((void *)(param_1), param_2);
  return;
}

// FUN_007faa10 @ 0x007faa10 (SporeApp(V2).c:611631) [vcall_this]
void FUN_007faa10(int *param_1)
{
  (**(code **)(*param_1 + 0x48))((void *)(param_1));
  return;
}

// FUN_007faa30 @ 0x007faa30 (SporeApp(V2).c:611640) [vcall_this]
void FUN_007faa30(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01415538;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// Concurrency::details::UMSFreeThreadProxy::~UMSFreeThreadProxy @ 0x? (SporeApp(V2).c:611660)
void Concurrency__details__UMSFreeThreadProxy__dtor_UMSFreeThreadProxy(UMSFreeThreadProxy *this)
{
  *(undefined ***)this = &PTR_LAB_01415638;
  *(undefined ***)(this + 4) = &PTR_LAB_01415624;
  *(undefined ***)(this + 4) = &PTR_FUN_013ec458;
  FUN_00a16a20((undefined4 *)this);
  return;
}

// FUN_007faad0 @ 0x007faad0 (SporeApp(V2).c:611673) [vcall_this]
float10 FUN_007faad0(int *param_1, undefined4 param_2)
{
  float10 fVar1;
  
  if (*(char *)((int)param_1 + 0x3a) != '\0') {
    FUN_007f9530(param_1);
  }
  fVar1 = (float10)(**(code **)(*param_1 + 0x58))((void *)(param_1), param_2);
  if (*(char *)((int)param_1 + 0x39) == '\0') {
    fVar1 = (float10)(float)fVar1;
  }
  else {
    fVar1 = (float10)1 - (float10)(float)fVar1;
  }
  return fVar1;
}

// FUN_007fab20 @ 0x007fab20 (SporeApp(V2).c:611693)
void FUN_007fab20(int *param_1)
{
  FUN_007faad0(param_1,param_1[0xf]);
  return;
}

// FUN_007fab40 @ 0x007fab40 (SporeApp(V2).c:611702)
void FUN_007fab40(int *param_1)
{
  FUN_007faad0(param_1,param_1[3]);
  return;
}

// FUN_007fab60 @ 0x007fab60 (SporeApp(V2).c:611711)
void FUN_007fab60(int *param_1)
{
  FUN_007faad0(param_1,0);
  return;
}

// FUN_007fab80 @ 0x007fab80 (SporeApp(V2).c:611720) [frame, vcall_this]
void FUN_007fab80(void *this, int param_1_)
{
  GHIDRA_FRAME(0x20);
  char param_1 = (char)param_1_;
  float fVar1;
  float10 fVar2;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_9 GHIDRA_FVAR(char, 0x9)
  
  if (*(char *)((int)this + 0x3a) != '\0') {
    (**(code **)(*(int *)this + 0x60))((void *)(this));
  }
  if (param_1 != *(char *)((int)this + 0x39)) {
    local_10 = 0x14d;
    local_14 = *(float *)((int)this + 0xc) / 300.0;
    local_1c = *(float *)((int)this + 0x40);
    fVar2 = (float10)(**(code **)(*(int *)this + 0x18))((void *)(this));
    fVar1 = (float)fVar2;
    *(char *)((int)this + 0x39) = param_1;
    fVar2 = FUN_007faad0(this,local_1c);
    local_20 = (float)fVar2;
    local_9 = fVar1 < local_20;
    while ((fVar2 = FUN_00571ce0(fVar1 - local_20), (float10)0.001 < fVar2 &&
           (local_10 = local_10 + -1, local_10 != 0))) {
      local_1c = local_1c + local_14;
      fVar2 = FUN_007faad0(this,local_1c);
      local_20 = (float)fVar2;
      if ((bool)local_9 != fVar1 < local_20) {
        local_9 = '\x01' - (local_9 != '\0');
        local_14 = local_14 * -0.47;
      }
    }
    *(float *)((int)this + 0x3c) = local_1c;
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_9

// FUN_007facf0 @ 0x007facf0 (SporeApp(V2).c:611761)
bool FUN_007facf0(int *param_1)
{
  bool local_c;
  
  if (*(char *)((int)param_1 + 0x3a) != '\0') {
    FUN_007f9530(param_1);
  }
  local_c = (float)param_1[3] <= 1e+09 && (float)param_1[3] != 1e+09;
  return local_c;
}

// FUN_007fad40 @ 0x007fad40 (SporeApp(V2).c:611775)
bool FUN_007fad40(int *param_1)
{
  bool local_c;
  
  if (*(char *)((int)param_1 + 0x3a) != '\0') {
    FUN_007f9530(param_1);
  }
  local_c = (float)param_1[3] <= (float)param_1[0xf] && (float)param_1[0xf] != (float)param_1[3];
  return local_c;
}

// FUN_007fad90 @ 0x007fad90 (SporeApp(V2).c:611789)
int * FUN_007fad90(void *this, undefined4 param_1)
{
  int *local_8;
  
  if (*(char *)((int)this + 0x3a) != '\0') {
    FUN_007f9530(this);
  }
  local_8 = (int *)0x0;
  switch(param_1) {
  case 0: ;
    local_8 = (int *)((int)this + 0xc);
    break;
  case 1: ;
    local_8 = (int *)((int)this + 0x10);
    break;
  case 2: ;
    local_8 = (int *)((int)this + 0x18);
    break;
  case 3: ;
    local_8 = (int *)((int)this + 0x1c);
    break;
  case 4: ;
    local_8 = (int *)((int)this + 0x14);
    break;
  case 5: ;
    local_8 = (int *)((int)this + 0x20);
    break;
  case 6: ;
    local_8 = (int *)((int)this + 0x24);
    break;
  case 10: ;
    local_8 = (int *)((int)this + 0x28);
    break;
  case 0xb: ;
    local_8 = (int *)((int)this + 0x2c);
    break;
  case 0xc: ;
    local_8 = (int *)((int)this + 0x30);
    break;
  case 0xd: ;
    local_8 = (int *)((int)this + 0x34);
  }
  return local_8;
}

// FUN_007fae90 @ 0x007fae90 (SporeApp(V2).c:611837)
float10 FUN_007fae90(int *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  
  if (*(char *)((int)param_1 + 0x3a) != '\0') {
    FUN_007f9530(param_1);
  }
  if (((param_2 != 0.0) && (param_2 != 1.0)) && ((float)param_1[6] + (float)param_1[7] != 0.0)) {
    fVar1 = 1.0 / ((2.0 - (float)param_1[6]) - (float)param_1[7]);
    if ((float)param_1[6] <= param_2) {
      if (1.0 - (float)param_1[7] <= param_2) {
        param_2 = 1.0 - (fVar1 / (float)param_1[7]) * (1.0 - param_2) * (1.0 - param_2);
      }
      else {
        param_2 = (param_2 * 2.0 - (float)param_1[6]) * fVar1;
      }
    }
    else {
      param_2 = (fVar1 / (float)param_1[6]) * param_2 * param_2;
    }
  }
  return (float10)param_2;
}

// FUN_007fafd0 @ 0x007fafd0 (SporeApp(V2).c:611864)
undefined4 * FUN_007fafd0(void *this, uint param_1)
{
  FUN_00a16a20(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// Concurrency::details::UMSFreeThreadProxy::~UMSFreeThreadProxy @ 0x007fb000 (SporeApp(V2).c:611881)
void Concurrency__details__UMSFreeThreadProxy__dtor_UMSFreeThreadProxy_dup2(UMSFreeThreadProxy *this)
{
  *(undefined ***)this = &PTR_LAB_014156cc;
  *(undefined ***)(this + 4) = &PTR_LAB_014156bc;
  *(undefined ***)(this + 4) = &PTR_FUN_013ec458;
  FUN_00a16a20((undefined4 *)this);
  return;
}

// FUN_007fb040 @ 0x007fb040 (SporeApp(V2).c:611894)
void FUN_007fb040(undefined4 *param_1, undefined4 param_2)
{
  *param_1 = &DAT_014156f4;
  param_1[1] = param_2;
  param_1[2] = 1;
  return;
}

// FUN_007fb070 @ 0x007fb070 (SporeApp(V2).c:611905) [vcall_this]
void FUN_007fb070(int *param_1, undefined4 param_2)
{
  (**(code **)(*param_1 + 0x1c))((void *)(param_1), param_2);
  return;
}

// FUN_007fb090 @ 0x007fb090 (SporeApp(V2).c:611914) [vcall_this]
void FUN_007fb090(int *param_1, undefined4 param_2)
{
  (**(code **)(*param_1 + 0x20))((void *)(param_1), param_2);
  return;
}

// CloseRecord_ee1760 @ 0x007fb0b0 (SporeApp(V2).c:611923) [vcall_this]
void CloseRecord_ee1760(int *param_1)
{
  (**(code **)(*param_1 + 0x24))((void *)(param_1));
  return;
}

// FUN_007fb110 @ 0x007fb110 (SporeApp(V2).c:611932) [ci_lift, vcall_unknown_this]
void FUN_007fb110_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01415770;
  param_1[1] = &PTR_LAB_01415758;
  param_1[2] = &PTR_LAB_01415748;
  param_1[4] = &PTR_LAB_01415738;
  if (param_1[5] != 0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  FUN_007c6190(param_1 + 4);
  param_1[2] = &PTR_FUN_013ec458;
  FUN_00a16a20(param_1 + 1);
  FUN_00a16a20(param_1);
  return;
}

// FUN_007fb1a0 @ 0x007fb1a0 (SporeApp(V2).c:611951)
void FUN_007fb1a0(undefined4 *param_1, undefined4 param_2)
{
  *param_1 = &DAT_014157a0;
  param_1[1] = param_2;
  param_1[2] = 1;
  return;
}

// FUN_007fb1d0 @ 0x007fb1d0 (SporeApp(V2).c:611962) [vcall_this]
void FUN_007fb1d0(int *param_1, undefined4 param_2)
{
  (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
  return;
}

// FUN_007fb1f0 @ 0x007fb1f0 (SporeApp(V2).c:611971) [vcall_this]
void FUN_007fb1f0(int *param_1, undefined4 param_2)
{
  (**(code **)(*param_1 + 0x28))((void *)(param_1), param_2);
  return;
}

// FUN_007fb220 @ 0x007fb220 (SporeApp(V2).c:611980) [vcall_this]
void FUN_007fb220(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  FUN_007fb1a0(param_1,(int)this + -4);
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_007fb250 @ 0x007fb250 (SporeApp(V2).c:611993) [vcall_this]
void FUN_007fb250(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01415558;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// Concurrency::details::UMSFreeThreadProxy::~UMSFreeThreadProxy @ 0x007fb290 (SporeApp(V2).c:612013)
void Concurrency__details__UMSFreeThreadProxy__dtor_UMSFreeThreadProxy_dup3(UMSFreeThreadProxy *this)
{
  *(undefined ***)this = &PTR_LAB_01415808;
  *(undefined ***)(this + 4) = &PTR_LAB_014157f4;
  *(undefined ***)(this + 4) = &PTR_FUN_013ec458;
  FUN_00a16a20((undefined4 *)this);
  return;
}

// FUN_007fb2e0 @ 0x007fb2e0 (SporeApp(V2).c:612026) [vcall_this]
void FUN_007fb2e0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01415578;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_007fb320 @ 0x007fb320 (SporeApp(V2).c:612041)
void FUN_007fb320(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_014158a8;
  param_1[1] = &PTR_LAB_01415894;
  param_1[3] = &PTR_LAB_01415884;
  FUN_007f9d00(param_1);
  FUN_007c6190(param_1 + 3);
  param_1[1] = &PTR_FUN_013ec458;
  FUN_00a16a20(param_1);
  return;
}

// FUN_007fb3b0 @ 0x007fb3b0 (SporeApp(V2).c:612056) [vcall_this]
bool FUN_007fb3b0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  char cVar1;
  
  (**(code **)(*(int *)this + 0x18))((void *)(this));
  cVar1 = FUN_007fa520((int)this + 0x14,4,(int *)((int)this + 0x34));
  if (cVar1 == '\0') {
    if (param_1 == '\0') {
      (**(code **)(*(int *)this + 0x3c))((void *)(this), 1,0);
    }
  }
  else {
    (**(code **)(*(int *)this + 0x3c))((void *)(this), 1,param_1);
  }
  cVar1 = (**(code **)(*(int *)this + 0x18))((void *)(this));
  return param_1 == cVar1;
}

// FUN_007fb440 @ 0x007fb440 (SporeApp(V2).c:612077) [vcall_this]
void FUN_007fb440(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01415598;
  param_1[1] = (int)this + -4;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_007fb480 @ 0x007fb480 (SporeApp(V2).c:612094) [frame, vcall_this]
undefined4 FUN_007fb480(void *this, int param_1_)
{
  GHIDRA_FRAME(0x50);
  char param_1 = (char)param_1_;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  void *pvVar7;
  undefined4 uVar8;
#define local_50 GHIDRA_FVAR(undefined1, 0x50)
#define local_2c GHIDRA_FARR(undefined1, [28], 0x2c)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = *(char *)((int)this + 0x44);
  if (param_1 != '\0') {
    cVar2 = FUN_007fa520((int)this + 4,4,(int *)((int)this + 0x48));
    if (cVar2 != '\0') {
      local_50 = 1;
      goto LAB_007fb4c9;
    }
  }
  local_50 = 0;
LAB_007fb4c9: ;
  *(undefined1 *)((int)this + 0x44) = local_50;
  for (local_c = 0; local_c < 4; local_c = local_c + 1) {
    local_10 = (int *)cSPUIBehaviorEventBase_action((void *)((int)this + -0x18),local_c);
    if (((*local_10 != 0) && (cVar2 = (**(code **)(*(int *)*local_10 + 0x18))((void *)(*local_10)), cVar2 == '\0')) &&
       (*(char *)((int)this + 0x44) != '\0')) {
      (**(code **)(*(int *)*local_10 + 0x1c))((void *)(*local_10), *(undefined1 *)((int)this + 0x44));
    }
  }
  if ((*(char *)((int)this + 0x44) == '\0') && (piVar3 = (int *)((int)this + 0x60), *piVar3 != 0)) {
    piVar1 = (int *)*piVar3;
    *piVar3 = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  pvVar7 = this;
  if ((*(int *)((int)this + -4) != 0) && (local_5 != *(char *)((int)this + 0x44))) {
    piVar3 = *(int **)((int)this + -4);
    uVar4 = FUN_007fa750(piVar3,(int *)((int)this + -0x18));
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), uVar4);
    iVar5 = (**(code **)(**(int **)((int)this + -4) + 0x14))((void *)(*(int *)((int)this + -4)));
    pvVar7 = (void *)0x0;
    if (iVar5 != 0) {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + -4) + 0x14))((void *)(*(int *)((int)this + -4)));
      uVar4 = *(undefined4 *)((int)this + -4);
      uVar8 = 0;
      uVar6 = FUN_0065c480(local_2c,0xc);
      pvVar7 = (void *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3), 0,uVar4,uVar6,uVar8);
    }
  }
  return CONCAT31((int3)((uint)pvVar7 >> 8),1);
}
#undef local_50
#undef local_2c
#undef local_10
#undef local_c
#undef local_5

// FUN_007fb660 @ 0x007fb660 (SporeApp(V2).c:612156)
undefined4 FUN_007fb660(int param_1)
{
  return *(undefined4 *)(param_1 + 0x50);
}

// FUN_007fb680 @ 0x007fb680 (SporeApp(V2).c:612164)
undefined4 FUN_007fb680(int param_1)
{
  return *(undefined4 *)(param_1 + 0x60);
}

// FUN_007fb6a0 @ 0x007fb6a0 (SporeApp(V2).c:612172)
void FUN_007fb6a0(uint *param_1)
{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 8) {
  }
  if (*param_1 != 0) {
    FUN_00571d10(*param_1);
  }
  return;
}

// FUN_007fb700 @ 0x007fb700 (SporeApp(V2).c:612187) [vcall_this]
undefined4 FUN_007fb700(int *param_1)
{
  undefined4 local_14;
  
  if (*param_1 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x2f009dd0);
  }
  return local_14;
}

// FUN_007fb7b0 @ 0x007fb7b0 (SporeApp(V2).c:612203) [ci_lift, unknown_ret, vcall_this]
#undef DAT_0164b1f0
#define DAT_0164b1f0 (*(undefined1 *)GIMG(0x164b1f0))
undefined4 FUN_007fb7b0_ghidra(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_007f93e0();
  if (iVar1 != 0) {
    FUN_007fa370();
    FUN_00f47380(iVar1);
  }
  if (DAT_0164b1f0 != '\0') {
    piVar2 = (int *)(**(code **)(*param_1 + 4))((void *)(param_1));
    (**(code **)(*piVar2 + 0x108))((void *)(piVar2), DAT_0164b410);
    piVar2 = (int *)GetServer();
    FUN_00883870(0);
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2), 1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0164b1f0
#define DAT_0164b1f0 (*(char *)GIMG(0x164b1f0))

// FUN_007fb880 @ 0x007fb880 (SporeApp(V2).c:612229)
undefined4 * FUN_007fb880(undefined4 *param_1)
{
  FUN_00606c30(param_1);
  *param_1 = &PTR_purecall_014155d8;
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_LAB_01415638;
  param_1[1] = &PTR_LAB_01415624;
  param_1[3] = 0x3f800000;
  param_1[4] = 0x3f800000;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  *(undefined1 *)((int)param_1 + 0x3a) = 1;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return param_1;
}

// FUN_007fb9d0 @ 0x007fb9d0 (SporeApp(V2).c:612260) [dup_call_guess]
UMSFreeThreadProxy * FUN_007fb9d0(void *this, uint param_1)
{
  Concurrency__details__UMSFreeThreadProxy__dtor_UMSFreeThreadProxy_dup2(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_007fba00 @ 0x007fba00 (SporeApp(V2).c:612272)
undefined4 * FUN_007fba00(undefined4 *param_1)
{
  FUN_00606c30(param_1);
  *param_1 = &PTR_purecall_014156a0;
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_LAB_014156cc;
  param_1[1] = &PTR_LAB_014156bc;
  return param_1;
}

// FUN_007fba50 @ 0x007fba50 (SporeApp(V2).c:612286) [dup_call_resolved]
UMSFreeThreadProxy * FUN_007fba50(void *this, uint param_1)
{
  Concurrency__details__UMSFreeThreadProxy__dtor_UMSFreeThreadProxy_dup2(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_007fba80 @ 0x007fba80 (SporeApp(V2).c:612298)
undefined4 * FUN_007fba80(undefined4 *param_1)
{
  FUN_0059a180(param_1);
  *param_1 = &PTR_purecall_01415714;
  FUN_00606c30(param_1 + 1);
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  param_1[4] = &PTR_FUN_013eb394;
  param_1[4] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_01415770;
  param_1[1] = &PTR_LAB_01415758;
  param_1[2] = &PTR_LAB_01415748;
  param_1[4] = &PTR_LAB_01415738;
  param_1[5] = 0;
  return param_1;
}

// FUN_007fbb20 @ 0x007fbb20 (SporeApp(V2).c:612318)
undefined4 * FUN_007fbb20(undefined4 *param_1)
{
  FUN_00606c30(param_1);
  *param_1 = &PTR_purecall_014157c0;
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_LAB_01415808;
  param_1[1] = &PTR_LAB_014157f4;
  param_1[3] = 1;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[5] = 0;
  return param_1;
}

// FUN_007fbb90 @ 0x007fbb90 (SporeApp(V2).c:612335) [dup_call_resolved]
UMSFreeThreadProxy * FUN_007fbb90(void *this, uint param_1)
{
  Concurrency__details__UMSFreeThreadProxy__dtor_UMSFreeThreadProxy_dup3(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_007fbbc0 @ 0x007fbbc0 (SporeApp(V2).c:612347)
undefined4 * FUN_007fbbc0(undefined4 *param_1)
{
  undefined4 *puVar1;
  int local_8;
  
  FUN_00606c30(param_1);
  *param_1 = &PTR_purecall_01415848;
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  param_1[3] = &PTR_FUN_013eb394;
  param_1[3] = &PTR_FUN_013eb384;
  *param_1 = &PTR_LAB_014158a8;
  param_1[1] = &PTR_LAB_01415894;
  param_1[3] = &PTR_LAB_01415884;
  param_1[4] = 0;
  param_1[0xd] = 0xffffffff;
  param_1[0xe] = 0;
  param_1[5] = param_1 + 9;
  param_1[6] = param_1 + 10;
  param_1[7] = param_1 + 0xb;
  param_1[8] = param_1 + 0xc;
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    puVar1 = (undefined4 *)FUN_007f93b0(param_1,local_8);
    *puVar1 = 0;
  }
  return param_1;
}

// FUN_007fbcb0 @ 0x007fbcb0 (SporeApp(V2).c:612378)
undefined4 * FUN_007fbcb0(void *this, uint param_1)
{
  FUN_007fb320(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_007fbce0 @ 0x007fbce0 (SporeApp(V2).c:612390) [ci_lift, ret_tailcall, unknown_ret, vcall_unknown_this]
undefined4 FUN_007fbce0_ghidra(undefined4 *param_1)
{
  int local_8;
  
  *param_1 = &PTR_FUN_01415954;
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    if ((*(char *)((int)param_1 + local_8 + 0x40) != '\0') && (param_1[local_8 * 2 + 2] != 0)) {
      (**(code **)(*(int *)param_1[local_8 * 2 + 2] + 4))();
    }
  }
  return (undefined4)FUN_00421cf0(param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007fbd50 @ 0x007fbd50 (SporeApp(V2).c:612407) [ci_lift, frame]
undefined4 * FUN_007fbd50_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  FUN_00e5cac0(&local_5);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00e5cac0(param_1 + 3);
  pfnAPC_010829f0();
  return param_1;
}
#undef local_5

// FUN_007fbdb0 @ 0x007fbdb0 (SporeApp(V2).c:612423)
int FUN_007fbdb0(undefined4 *param_1, undefined4 *param_2, int param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *local_20;
  int local_18;
  undefined4 *local_14;
  
  local_18 = param_3;
  for (local_14 = param_1; local_14 != param_2; local_14 = local_14 + 2) {
    puVar2 = (undefined4 *)FUN_008ac360(8,local_18);
    if (puVar2 != (undefined4 *)0x0) {
      uVar1 = local_14[1];
      *puVar2 = *local_14;
      puVar2[1] = uVar1;
    }
    local_18 = local_18 + 8;
  }
  for (local_20 = param_1; local_20 != param_2; local_20 = local_20 + 2) {
  }
  return local_18;
}

// FUN_007fbe60 @ 0x007fbe60 (SporeApp(V2).c:612449)
undefined4 FUN_007fbe60(void)
{
  return 0xbdc5ca39;
}

// FUN_007fbe70 @ 0x007fbe70 (SporeApp(V2).c:612457)
undefined4 FUN_007fbe70(void)
{
  return 0x24b899e;
}

// FUN_007fbe80 @ 0x007fbe80 (SporeApp(V2).c:612465) [vcall_this]
void FUN_007fbe80(int *param_1)
{
  (**(code **)(*param_1 + 0x2c))((void *)(param_1));
  return;
}

// FUN_007fbed0 @ 0x007fbed0 (SporeApp(V2).c:612474) [vcall_this]
void FUN_007fbed0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_014159d4;
  param_1[1] = (int)this + -4;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_007fbf10 @ 0x007fbf10 (SporeApp(V2).c:612489)
undefined4 * FUN_007fbf10(void *this, uint param_1)
{
  FUN_007fb110(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_007fbf40 @ 0x007fbf40 (SporeApp(V2).c:612501) [frame]
undefined4 * FUN_007fbf40(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_d GHIDRA_FVAR(undefined1, 0xd)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_007fba80(param_1);
  puVar1 = param_1 + 6;
  FUN_0059a180(puVar1);
  *puVar1 = &PTR_purecall_01415714;
  *puVar1 = &PTR_purecall_014158f8;
  *param_1 = &PTR_FUN_01415a9c;
  param_1[1] = &PTR_LAB_01415a84;
  param_1[2] = &PTR_LAB_01415a74;
  param_1[4] = &PTR_LAB_01415a64;
  param_1[6] = &PTR_LAB_01415a08;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x18] = 0xffffffff;
  param_1[0x19] = 0;
  FUN_00e5cac0(&local_d);
  FUN_00576770(param_1 + 0x1a);
  param_1[0x1e] = 0;
  param_1[7] = param_1 + 0xb;
  param_1[8] = param_1 + 0xc;
  param_1[9] = param_1 + 0xd;
  param_1[10] = param_1 + 0xe;
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    puVar1 = (undefined4 *)cSPUIBehaviorEventBase_predicate(param_1,local_8);
    *puVar1 = 0;
  }
  param_1[0xf] = param_1 + 0x13;
  param_1[0x10] = param_1 + 0x14;
  param_1[0x11] = param_1 + 0x15;
  param_1[0x12] = param_1 + 0x16;
  for (local_c = 0; local_c < 4; local_c = local_c + 1) {
    puVar1 = (undefined4 *)cSPUIBehaviorEventBase_action(param_1,local_c);
    *puVar1 = 0;
  }
  return param_1;
}
#undef local_d
#undef local_c
#undef local_8

// thunk_FUN_007f9860 @ 0x? (SporeApp(V2).c:612546)
int thunk_FUN_007f9860(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_007f9860(param_1);
  return iVar1;
}

// FUN_007fc150 @ 0x007fc150 (SporeApp(V2).c:612557)
void FUN_007fc150(int param_1)
{
  FUN_005454f0(param_1 + 8);
  return;
}

// FUN_007fc200 @ 0x007fc200 (SporeApp(V2).c:612566) [ci_lift, vcall_unknown_this]
void FUN_007fc200_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01415a9c;
  param_1[1] = &PTR_LAB_01415a84;
  param_1[2] = &PTR_LAB_01415a74;
  param_1[4] = &PTR_LAB_01415a64;
  param_1[6] = &PTR_LAB_01415a08;
  FUN_007f9fe0((int)(param_1 + 6));
  FUN_007fa060((int)(param_1 + 6));
  if (param_1[0x1e] != 0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
  }
  FUN_004237d0(param_1 + 0x1a);
  FUN_00a16a20(param_1 + 6);
  FUN_007fb110(param_1);
  return;
}

// FUN_007fc2a0 @ 0x007fc2a0 (SporeApp(V2).c:612587)
undefined4 * FUN_007fc2a0(undefined4 *param_1)
{
  param_1[0xc] = 0;
  FUN_0040fd50(param_1);
  *param_1 = &PTR_FUN_013eb90c;
  *param_1 = &PTR_FUN_013eb844;
  param_1[0xe] = 0;
  *param_1 = &PTR_FUN_01415954;
  param_1[0x10] = 0;
  return param_1;
}

// FUN_007fc300 @ 0x007fc300 (SporeApp(V2).c:612602)
undefined4 * FUN_007fc300(void *this, uint param_1)
{
  FUN_007fbce0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007fc330 @ 0x007fc330 (SporeApp(V2).c:612614) [ci_lift, unknown_ret, vcall_this]
#undef DAT_0164b1f0
#define DAT_0164b1f0 (*(undefined1 *)GIMG(0x164b1f0))
undefined4 FUN_007fc330_ghidra(int *param_1)
{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int *local_24;
  uint *local_20;
  
  iVar2 = GetServer();
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)SP_cRegistry_GetCacheType(200);
    if (puVar3 == (undefined4 *)0x0) {
      local_24 = (int *)0x0;
    }
    else {
      local_24 = FUN_00884a20(puVar3);
    }
    (**(code **)(*local_24 + 4))((void *)(local_24));
    (**(code **)(*local_24 + 0x10))((void *)(local_24), 4,0);
    FUN_00883870(local_24);
    DAT_0164b1f0 = 1;
    piVar4 = (int *)(**(code **)(*param_1 + 4))((void *)(param_1));
    piVar5 = (int *)FUN_009512c0();
    local_20 = FUN_009512d0(0x18,4,"PluginProc",piVar5);
    if (local_20 == (uint *)0x0) {
      local_20 = (uint *)0x0;
    }
    else {
      FUN_007fba80(local_20);
      *local_20 = (uint)&PTR_FUN_014159a4;
      local_20[1] = (uint)&PTR_LAB_0141598c;
      local_20[2] = (uint)&PTR_LAB_01415748;
      local_20[4] = (uint)&PTR_LAB_0141597c;
    }
    puVar1 = DAT_0164b410;
    if (local_20 != DAT_0164b410) {
      if (local_20 != (uint *)0x0) {
        (**(code **)*local_20)((void *)(local_20));
      }
      DAT_0164b410 = local_20;
      if (puVar1 != (uint *)0x0) {
        (**(code **)(*puVar1 + 4))((void *)(puVar1));
      }
    }
    uVar6 = FUN_007fb700((int *)&DAT_0164b410);
    (**(code **)(*piVar4 + 0x104))((void *)(piVar4), uVar6);
  }
  iVar2 = DoAllocateBuckets_e68c90(1,"UI/PluginBroadcasterProc",0);
  if (iVar2 != 0) {
    FUN_007fa350(iVar2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0164b1f0
#define DAT_0164b1f0 (*(char *)GIMG(0x164b1f0))

// FUN_007fc4b0 @ 0x007fc4b0 (SporeApp(V2).c:612676) [vcall_this]
uint FUN_007fc4b0(void *this, int *param_1, int param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  
  if (param_1 == (int *)0x11) {
    puVar2 = (undefined4 *)FUN_011b7240(param_2);
    piVar3 = (int *)((int)this + 4);
    param_1 = piVar3;
    if (puVar2 != (undefined4 *)*piVar3) {
      piVar1 = (int *)*piVar3;
      param_1 = piVar1;
      if (puVar2 != (undefined4 *)0x0) {
        param_1 = (int *)(**(code **)*puVar2)((void *)(puVar2));
      }
      *piVar3 = (int)puVar2;
      if (piVar1 != (int *)0x0) {
        param_1 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    iVar4 = DAT_0164b1f4 + 1;
    bVar5 = DAT_0164b1f4 == 0;
    DAT_0164b1f4 = iVar4;
    if (bVar5) {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 4) + 0x14))((void *)(*(int *)((int)this + 4)));
      param_1 = (int *)FUN_007fc330(piVar3);
    }
  }
  else if (param_1 == (int *)0x12) {
    DAT_0164b1f4 = DAT_0164b1f4 + -1;
    if ((DAT_0164b1f4 == 0) && (param_1 = (int *)0x0, *(int *)((int)this + 4) != 0)) {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 4) + 0x14))((void *)(*(int *)((int)this + 4)));
      param_1 = (int *)FUN_007fb7b0(piVar3);
    }
    piVar3 = (int *)((int)this + 4);
    if (*piVar3 != 0) {
      piVar1 = (int *)*piVar3;
      *piVar3 = 0;
      param_1 = piVar3;
      if (piVar1 != (int *)0x0) {
        param_1 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  return (uint)param_1 & 0xffffff00;
}

// FUN_007fc600 @ 0x007fc600 (SporeApp(V2).c:612729) [frame, vcall_this]
uint FUN_007fc600(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x58);
  uint uVar1;
#define local_54 GHIDRA_FARR(int, [12], 0x54)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_007fc2a0(local_54);
  local_8 = FUN_007fa4f0(local_54,param_1,param_2);
  (**(code **)(*(int *)((int)this + 0x10) + 4))((void *)((int)this + 0x10), local_24,local_8);
  uVar1 = FUN_007fbce0(local_54);
  return uVar1 & 0xffffff00;
}
#undef local_54
#undef local_24
#undef local_8

// FUN_007fc660 @ 0x007fc660 (SporeApp(V2).c:612746)
undefined4 * FUN_007fc660(void *this, uint param_1)
{
  FUN_007fc200(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_007fc690 @ 0x007fc690 (SporeApp(V2).c:612758) [frame, vcall_this]
undefined4 FUN_007fc690(void *this, short *param_1)
{
  GHIDRA_FRAME(0x68);
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_5c GHIDRA_FARR(int, [4], 0x5c)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_14 GHIDRA_FARR(int, [4], 0x14)
  
  FUN_0056e2d0(local_14,(undefined4 *)((int)this + 0x50));
  iVar1 = FUN_00571e00(param_1);
  FUN_00423650((void *)((int)this + 0x50),param_1,param_1 + iVar1);
  FUN_007fc2a0(local_5c);
  piVar2 = SPUIBehavior_InitBehaviorMessage(local_5c,0x24f6efb);
  local_4c = *(undefined4 *)((int)this + 0x50);
  local_44 = local_14[0];
  for (local_64 = 0; local_64 < 4; local_64 = local_64 + 1) {
    piVar3 = (int *)cSPUIBehaviorEventBase_action((void *)((int)this + -0x18),local_64);
    if (*piVar3 != 0) {
      puVar4 = (undefined4 *)cSPUIBehaviorEventBase_action((void *)((int)this + -0x18),local_64);
      piVar3 = (int *)(**(code **)(*(int *)*puVar4 + 0x2c))((void *)(*puVar4));
      (**(code **)(*piVar3 + 4))((void *)(piVar3), local_2c,piVar2);
    }
  }
  FUN_007fbce0(local_5c);
  uVar5 = FUN_004237d0(local_14);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef local_64
#undef local_5c
#undef local_4c
#undef local_44
#undef local_2c
#undef local_14

// FUN_007fc790 @ 0x007fc790 (SporeApp(V2).c:612795) [frame, vcall_this]
undefined4 FUN_007fc790(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x58);
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_4c GHIDRA_FARR(int, [4], 0x4c)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
  
  uVar4 = *(undefined4 *)((int)this + 0x4c);
  *(undefined4 *)((int)this + 0x4c) = param_1;
  FUN_007fc2a0(local_4c);
  piVar1 = SPUIBehavior_InitBehaviorMessage(local_4c,0x24f6efa);
  local_3c = *(undefined4 *)((int)this + 0x4c);
  local_34 = uVar4;
  for (local_58 = 0; local_58 < 4; local_58 = local_58 + 1) {
    piVar2 = (int *)cSPUIBehaviorEventBase_action((void *)((int)this + -0x18),local_58);
    if (*piVar2 != 0) {
      puVar3 = (undefined4 *)cSPUIBehaviorEventBase_action((void *)((int)this + -0x18),local_58);
      piVar2 = (int *)(**(code **)(*(int *)*puVar3 + 0x2c))((void *)(*puVar3));
      (**(code **)(*piVar2 + 4))((void *)(piVar2), local_1c,piVar1);
    }
  }
  uVar4 = FUN_007fbce0(local_4c);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef local_58
#undef local_4c
#undef local_3c
#undef local_34
#undef local_1c

// FUN_007fc860 @ 0x007fc860 (SporeApp(V2).c:612828)
void FUN_007fc860(void *this, int param_1, int param_2)
{
  FUN_007fc600(this,param_1,param_2);
  return;
}

// FUN_007fc880 @ 0x007fc880 (SporeApp(V2).c:612839) [vcall_this]
uint FUN_007fc880(void *this, int *param_1, int param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int local_4c;
  int local_44;
  int local_28;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  FUN_007fc4b0(this,param_1,param_2);
  piVar4 = param_1 + -3;
  switch((int)(param_1)) {
  case 0xc: ;
    piVar4 = this;
    if (*(char *)((int)this + 0x4c) != '\0') {
      local_18 = 0;
      for (local_1c = 0; local_1c < 4; local_1c = local_1c + 1) {
        piVar2 = (int *)cSPUIBehaviorEventBase_action((void *)((int)this + -0x10),local_1c);
        piVar4 = piVar2;
        if ((*piVar2 != 0) &&
           (piVar4 = (int *)(**(code **)(*(int *)*piVar2 + 0x18))((void *)(*piVar2)), ((uint)piVar4 & 0xff) != 0)) {
          local_18 = local_18 + 1;
          piVar4 = (int *)(**(code **)(*(int *)*piVar2 + 0x18))((void *)(*piVar2));
          if (((uint)piVar4 & 0xff) != 0) {
            uVar3 = (**(code **)(*(int *)*piVar2 + 0x20))((void *)(*piVar2));
            piVar4 = (int *)0x0;
            if ((uVar3 & 0x80) != 0) {
              piVar2 = (int *)(**(code **)(*(int *)*piVar2 + 0x2c))((void *)(*piVar2));
              piVar4 = (int *)0x0;
              if (piVar2 != (int *)0x0) {
                piVar4 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2), param_1,param_2);
              }
            }
          }
        }
      }
      if (local_18 == 0) {
        piVar4 = (int *)(**(code **)(*(int *)((int)this + 8) + 0x3c))((void *)((int)this + 8), 0);
      }
    }
    break;
  case 0x11: ;
    local_8 = (int *)0x0;
    while ((int)local_8 < 4) {
      piVar4 = (int *)cSPUIBehaviorEventBase_predicate((void *)((int)this + -0x10),(int)local_8);
      if (*piVar4 != 0) {
        if (this == (void *)0x10) {
          local_44 = 0;
        }
        else {
          local_44 = (int)this + 8;
        }
        puVar1 = (undefined4 *)cSPUIBehaviorEventBase_predicate((void *)((int)this + -0x10),(int)local_8);
        (**(code **)(*(int *)*puVar1 + 0x30))((void *)(*puVar1), local_44);
      }
      piVar4 = (int *)((int)local_8 + 1);
      local_8 = piVar4;
    }
    for (local_c = 0; local_c < 4; local_c = local_c + 1) {
      piVar4 = (int *)cSPUIBehaviorEventBase_action((void *)((int)this + -0x10),local_c);
      if (*piVar4 != 0) {
        if (this == (void *)0x10) {
          local_4c = 0;
        }
        else {
          local_4c = (int)this + 8;
        }
        puVar1 = (undefined4 *)cSPUIBehaviorEventBase_action((void *)((int)this + -0x10),local_c);
        piVar4 = (int *)(**(code **)(*(int *)*puVar1 + 0x28))((void *)(*puVar1), local_4c);
      }
    }
    break;
  case 0x12: ;
    for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
      piVar4 = (int *)cSPUIBehaviorEventBase_predicate((void *)((int)this + -0x10),local_10);
      if (*piVar4 != 0) {
        puVar1 = (undefined4 *)cSPUIBehaviorEventBase_predicate((void *)((int)this + -0x10),local_10);
        (**(code **)(*(int *)*puVar1 + 0x30))((void *)(*puVar1), 0);
      }
    }
    for (local_14 = 0; local_14 < 4; local_14 = local_14 + 1) {
      piVar4 = (int *)cSPUIBehaviorEventBase_action((void *)((int)this + -0x10),local_14);
      if (*piVar4 != 0) {
        puVar1 = (undefined4 *)cSPUIBehaviorEventBase_action((void *)((int)this + -0x10),local_14);
        (**(code **)(*(int *)*puVar1 + 0x28))((void *)(*puVar1), 0);
      }
    }
    piVar4 = (int *)((int)this + 0x68);
    if (*piVar4 != 0) {
      piVar2 = (int *)*piVar4;
      *piVar4 = 0;
      piVar4 = (int *)0x0;
      if (piVar2 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    break;
  case 0x15: ;
    piVar4 = this;
    if (*(char *)((int)this + 0x4c) != '\0') {
      for (local_28 = 0; local_28 < 4; local_28 = local_28 + 1) {
        piVar2 = (int *)cSPUIBehaviorEventBase_action((void *)((int)this + -0x10),local_28);
        piVar4 = piVar2;
        if (*piVar2 != 0) {
          uVar3 = (**(code **)(*(int *)*piVar2 + 0x20))((void *)(*piVar2));
          piVar4 = (int *)0x0;
          if ((uVar3 & 0x100) != 0) {
            piVar2 = (int *)(**(code **)(*(int *)*piVar2 + 0x2c))((void *)(*piVar2));
            piVar4 = (int *)0x0;
            if (piVar2 != (int *)0x0) {
              piVar4 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2), param_1,param_2);
            }
          }
        }
      }
    }
  }
  return (uint)piVar4 & 0xffffff00;
}

// FUN_007fcc40 @ 0x007fcc40 (SporeApp(V2).c:612969)
void FUN_007fcc40(undefined4 *param_1, int param_2)
{
  undefined4 *puVar1;
  undefined4 *local_c;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,"UI/BehaviorMessage",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_c = (undefined4 *)0x0;
  }
  else {
    local_c = FUN_007fc2a0(puVar1);
  }
  *param_1 = local_c;
  SPUIBehavior_InitBehaviorMessage((int *)*param_1,param_2);
  return;
}

// FUN_007fcca0 @ 0x007fcca0 (SporeApp(V2).c:612989)
void FUN_007fcca0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_90;
  int local_8c;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_8c = *(int *)((int)this + 4) - *(int *)this >> 3;
    if (local_8c == 0) {
      local_8c = 1;
    }
    else {
      local_8c = local_8c << 1;
    }
    if (local_8c == 0) {
      local_90 = 0;
    }
    else {
      local_90 = FUN_0042dee0((int)this + 0xc,local_8c << 3,4,0);
    }
    iVar3 = FUN_007fbdb0(*(undefined4 **)this,param_1,local_90);
    puVar2 = (undefined4 *)FUN_008ac360(8,iVar3);
    if (puVar2 != (undefined4 *)0x0) {
      uVar1 = param_2[1];
      *puVar2 = *param_2;
      puVar2[1] = uVar1;
    }
    iVar3 = FUN_007fbdb0(param_1,*(undefined4 **)((int)this + 4),iVar3 + 8);
    if (*(int *)this != 0) {
      FUN_00571d10(*(int *)this);
    }
    *(int *)this = local_90;
    *(int *)((int)this + 4) = iVar3;
    *(int *)((int)this + 8) = local_90 + local_8c * 8;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 2;
    }
    puVar2 = (undefined4 *)FUN_008ac360(8,*(undefined4 *)((int)this + 4));
    if (puVar2 != (undefined4 *)0x0) {
      uVar1 = *(undefined4 *)(*(int *)((int)this + 4) + -4);
      *puVar2 = *(undefined4 *)(*(int *)((int)this + 4) + -8);
      puVar2[1] = uVar1;
    }
    local_2c = *(undefined4 **)((int)this + 4);
    local_28 = (undefined4 *)(*(int *)((int)this + 4) + -8);
    while (local_28 != param_1) {
      uVar1 = local_28[-1];
      local_2c[-2] = local_28[-2];
      local_2c[-1] = uVar1;
      local_2c = local_2c + -2;
      local_28 = local_28 + -2;
    }
    uVar1 = local_8[1];
    *param_1 = *local_8;
    param_1[1] = uVar1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
  }
  return;
}

// FUN_007fcf00 @ 0x007fcf00 (SporeApp(V2).c:613060) [vcall_this]
uint FUN_007fcf00(void *this, int *param_1, int param_2)
{
  uint uVar1;
  int *piVar2;
  
  uVar1 = FUN_007fc4b0(this,param_1,param_2);
  if (param_1 == (int *)&DAT_0000000c) {
    piVar2 = (int *)GetServer();
    uVar1 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  }
  return uVar1 & 0xffffff00;
}

// FUN_007fcf40 @ 0x007fcf40 (SporeApp(V2).c:613076)
int FUN_007fcf40(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)this;
  if ((param_1 == *(undefined4 **)((int)this + 4)) &&
     (*(int *)((int)this + 4) != *(int *)((int)this + 8))) {
    uVar2 = *(undefined4 *)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    puVar3 = (undefined4 *)FUN_008ac360(8,uVar2);
    if (puVar3 != (undefined4 *)0x0) {
      uVar2 = param_2[1];
      *puVar3 = *param_2;
      puVar3[1] = uVar2;
    }
  }
  else {
    FUN_007fcca0(this,param_1,param_2);
  }
  return *(int *)this + ((int)param_1 - iVar1 >> 3) * 8;
}

// FUN_007fcff0 @ 0x007fcff0 (SporeApp(V2).c:613103) [frame, vcall_this]
#undef DAT_0164b418
#define DAT_0164b418 (*(int *)GIMG(0x164b418))
void FUN_007fcff0(int *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if (param_1 != (int *)0x0) {
    FUN_0056f3e0(&DAT_0164b414,&local_10,(uint *)&param_1);
    if (local_10 == local_c) {
      local_8 = DAT_0164b418;
    }
    else {
      local_8 = local_10;
    }
    if ((local_8 != DAT_0164b418) && (local_8[1] = local_8[1] + -1, local_8[1] == 0)) {
      (**(code **)(*param_1 + 0xa0))((void *)(param_1));
      FUN_0050e200(&DAT_0164b414,local_8);
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef DAT_0164b418
#define DAT_0164b418 (*(undefined4 * *)GIMG(0x164b418))
