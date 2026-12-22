/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a34620 @ 0x00a34620 (SporeApp(V2).c:998189)
void FUN_00a34620(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x8cc);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x8dc))) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x8a0);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x8b0))) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00a34660 @ 0x00a34660 (SporeApp(V2).c:998207) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
uint FUN_00a34660_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01219578();
  undefined4 *puVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 uVar4;
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar2 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01219578;
  local_c = ExceptionList;
  pvVar3 = ExceptionList;
  if ((param_1 != (int *)0x0) &&
     (pvVar3 = (void *)param_1[4], *(int *)((int)pvVar3 + 0x28) == 0x53656e30)) {
    ExceptionList = &local_c;
    FUN_00a23ef0((void *)((int)this + 0x160c),&local_14,(uint *)&param_1);
    puVar1 = *(undefined4 **)(*(int *)((int)this + 0x1610) + *(int *)((int)this + 0x1614) * 4);
    if (local_14 == puVar1) {
      ExceptionList = local_c;
      return (uint)puVar1 & 0xffffff00;
    }
    FUN_00a23db0((void *)((int)this + 0x160c),(int *)&local_14,local_14,local_10);
    (**(code **)(*(int *)this + 4))((void *)(this));
    if (DAT_016e61a8 != 0) {
      FUN_0112c600(DAT_016e61a8);
    }
    uStack_4 = 0;
    param_1 = (int *)0x0;
    uVar4 = FUN_0112ccc0(piVar2);
    local_c = (void *)0xffffffff;
    if (DAT_016e61a8 != 0) {
      uVar4 = FUN_0112c620(DAT_016e61a8);
    }
    ExceptionList = local_14;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return (uint)pvVar3 & 0xffffff00;
}
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef uStack_4
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a34930 @ 0x00a34930 (SporeApp(V2).c:998358)
void FUN_00a34930(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 9;
    }
    if (puVar1 != (undefined4 *)0x0) {
      puVar5 = puVar1 + -9;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar1 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar1 = puVar1 + 1;
      }
    }
    puVar5 = *(undefined4 **)((int)this + 4);
    puVar1 = puVar5 + -9;
    while (puVar1 != param_1) {
      puVar1 = puVar1 + -9;
      puVar5 = puVar5 + -9;
      puVar6 = puVar1;
      puVar7 = puVar5;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x24;
    return;
  }
  iVar4 = ((int)puVar1 - (int)*(undefined4 **)this) / 0x24;
  iVar3 = iVar4 * 2;
  if (iVar4 == 0) {
    iVar3 = 1;
  }
  puVar1 = (undefined4 *)FUN_00a33d90(*(undefined4 **)this,param_1,(undefined4 *)0x0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar5 = puVar1;
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *param_2;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  uVar2 = FUN_00a33d90(param_1,*(undefined4 **)((int)this + 4),puVar1 + 9);
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = uVar2;
  *(int *)((int)this + 8) = iVar3 * 0x24;
  return;
}

// FUN_00a34a10 @ 0x00a34a10 (SporeApp(V2).c:998426) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
uint FUN_00a34a10_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01218558();
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01218558;
  local_c = ExceptionList;
  uVar1 = 0;
  if ((param_1 != (int *)0x0) && (uVar1 = param_1[4], *(int *)(uVar1 + 0x28) == 0x53656e30)) {
    ExceptionList = &local_c;
    FUN_00a23ef0((void *)((int)this + 0x160c),&local_18,(uint *)&param_1);
    uVar1 = *(uint *)(*(int *)((int)this + 0x1610) + *(int *)((int)this + 0x1614) * 4);
    if (local_18 == uVar1) {
      FUN_00a26be0((void *)((int)this + 0x160c),&local_18,(uint *)&param_1);
      (*(code *)**(undefined4 **)this)((void *)(this));
      if ((*(char *)((int)this + 0x15fd) != '\0') && (*(char *)((int)this + 0x15fc) != '\0')) {
        piVar2 = (int *)EA_Audio_GetSystemAT();
        (**(code **)(*piVar2 + 0x17c))((void *)(piVar2), *(undefined4 *)((int)this + 0x974));
      }
      if (DAT_016e61a8 != 0) {
        FUN_0112c600(DAT_016e61a8);
      }
      uStack_4 = 0;
      uVar3 = FUN_0112ccc0(param_1);
      local_c = (void *)0xffffffff;
      if (DAT_016e61a8 != 0) {
        uVar3 = FUN_0112c620(DAT_016e61a8);
      }
      ExceptionList = pvStack_14;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    ExceptionList = local_c;
    return uVar1 & 0xffffff00;
  }
  return uVar1 & 0xffffff00;
}
#undef local_18
#undef pvStack_14
#undef local_c
#undef puStack_8
#undef uStack_4
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a34d70 @ 0x00a34d70 (SporeApp(V2).c:998615)
void FUN_00a34d70(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  
  if (*(int *)((int)this + 0x8a0) != *(int *)((int)this + 0x8a4)) {
    *(undefined4 *)(*(int *)((int)this + 0x8a4) + -4) = param_1;
    return;
  }
  puVar1 = *(undefined4 **)((int)this + 0x8a4);
  if (puVar1 < *(undefined4 **)((int)this + 0x8a8)) {
    *(undefined4 **)((int)this + 0x8a4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      return;
    }
  }
  else {
    FUN_00899480((void *)((int)this + 0x8a0),puVar1,&param_1);
  }
  return;
}

// Reset_3c05c0 @ 0x00a34e80 (SporeApp(V2).c:998690)
void Reset_3c05c0(int param_1)
{
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 8);
  return;
}

// FUN_00a34e90 @ 0x00a34e90 (SporeApp(V2).c:998699) [vcall_this]
undefined4 FUN_00a34e90(void)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00a34ea0. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    return uVar2;
  }
  return 0;
}

// FUN_00a34eb0 @ 0x00a34eb0 (SporeApp(V2).c:998717) [ci_lift, unknown_ret]
undefined4 FUN_00a34eb0_ghidra(int param_1)
{
  *(bool *)(param_1 + 0x27c) = *(char *)(param_1 + 0x27c) == '\0';
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// Priority @ 0x00a34ed0 (SporeApp(V2).c:998726)
float10 Priority(int param_1)
{
  return (float10)*(float *)(param_1 + 0x6c);
}

// FUN_00a34fd0 @ 0x00a34fd0 (SporeApp(V2).c:998770) [code_label, frame, regvars, vcall_this]
undefined4 * FUN_00a34fd0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  undefined4 *puVar1;
  void **ppvVar2;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar2 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar2;
    local_4 = 0;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      puVar1 = (undefined4 *)param_1[1];
      param_3[1] = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
    ppvVar2 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// CopyAmbRefPairs @ 0x00a35070 (SporeApp(V2).c:998806) [vcall_this]
undefined4 * CopyAmbRefPairs(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    piVar1 = (int *)param_1[1];
    piVar2 = (int *)param_3[1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[1] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a350d0 @ 0x00a350d0 (SporeApp(V2).c:998836)
void FUN_00a350d0(void *this, float *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  
  *(float *)this = *param_1;
  *(float *)((int)this + 4) = param_1[1];
  *(float *)((int)this + 8) = param_1[2];
  fVar1 = *(float *)this - *(float *)((int)this + 0xc);
  fVar2 = *(float *)((int)this + 4) - *(float *)((int)this + 0x10);
  fVar3 = *(float *)((int)this + 8) - *(float *)((int)this + 0x14);
  fVar1 = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1);
  if ((param_2 != 0.0) && (1e-06 <= fVar1)) {
    *(float *)((int)this + 0x18) = fVar1 / param_2;
    return;
  }
  *(float *)((int)this + 0xc) = *param_1;
  *(float *)((int)this + 0x10) = param_1[1];
  *(float *)((int)this + 0x14) = param_1[2];
  return;
}

// FUN_00a35420 @ 0x00a35420 (SporeApp(V2).c:998986)
void FUN_00a35420(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *(float *)this;
  if (((*(float *)((int)this + 0xc) != fVar1) ||
      (*(float *)((int)this + 0x10) != *(float *)((int)this + 4))) ||
     (*(float *)((int)this + 0x14) != *(float *)((int)this + 8))) {
    fVar3 = fVar1 - *(float *)((int)this + 0xc);
    fVar8 = *(float *)((int)this + 8) - *(float *)((int)this + 0x14);
    fVar7 = *(float *)((int)this + 4) - *(float *)((int)this + 0x10);
    fVar6 = *(float *)((int)this + 8) - *(float *)((int)this + 0x14);
    fVar4 = *(float *)((int)this + 4) - *(float *)((int)this + 0x10);
    fVar5 = *(float *)((int)this + 0x18) * param_1;
    fVar2 = 1.0 / SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar3 * fVar3);
    fVar1 = fVar1 - *(float *)((int)this + 0xc);
    fVar1 = SQRT(fVar4 * fVar4 + fVar6 * fVar6 + fVar1 * fVar1);
    if (fVar1 < fVar5) {
      fVar5 = fVar1;
    }
    *(float *)((int)this + 0xc) = *(float *)((int)this + 0xc) + fVar2 * fVar3 * fVar5;
    *(float *)((int)this + 0x10) = *(float *)((int)this + 0x10) + fVar2 * fVar7 * fVar5;
    *(float *)((int)this + 0x14) = *(float *)((int)this + 0x14) + fVar2 * fVar8 * fVar5;
  }
  return;
}

// FUN_00a35570 @ 0x00a35570 (SporeApp(V2).c:999023) [code_label, frame, regvars, vcall_this]
void FUN_00a35570(uint *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120f8b8();
  uint uVar1;
  void **ppvVar2;
  uint uVar3;
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f8b8;
  uVar1 = param_1[1];
  uVar3 = *param_1;
  local_4 = 0;
  ppvVar2 = &pvStack_c;
  pvStack_c = ExceptionList;
  for (; ExceptionList = ppvVar2, uVar3 < uVar1; uVar3 = uVar3 + 8) {
    if (*(int **)(uVar3 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(uVar3 + 4) + 4))((void *)(*(int *)(uVar3 + 4)));
    }
    ppvVar2 = ExceptionList;
  }
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00a35610 @ 0x00a35610 (SporeApp(V2).c:999071)
void FUN_00a35610(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  size_t sVar2;
  void *_Dst;
  void *pvVar3;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar2 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar2 >> 2) * -4),param_1,sVar2);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_00a356b0;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"EASTL",0);
LAB_00a356b0: ;
  sVar2 = (int)param_1 - (int)*(void **)this;
  pvVar3 = memcpy(_Dst,*(void **)this,sVar2);
  puVar1 = (undefined4 *)((int)pvVar3 + ((int)sVar2 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar2 = *(int *)((int)this + 4) - (int)param_1;
  pvVar3 = memcpy(puVar1 + 1,param_1,sVar2);
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar3 + ((int)sVar2 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}

// cAmbienceLayer_Destroy @ 0x00a35720 (SporeApp(V2).c:999126) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_00a35720_ghidra(undefined4 *param_1)
{
  extern uint LAB_012195c4();
  int iVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012195c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0145309c;
  param_1[1] = &PTR_LAB_01453098;
  iVar1 = param_1[0x9b];
  local_4 = 4;
  if ((1 < param_1[0x9d] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00a1b6c0(param_1 + 0x23,param_1[0x24],param_1[0x25]);
  puVar2 = (undefined4 *)param_1[0x24];
  param_1[0x26] = 0;
  if ((1 < (uint)param_1[0x25]) && (puVar2 != (undefined4 *)param_1[0x2f])) {
    if ((puVar2 < (undefined4 *)param_1[0x2c]) || ((undefined4 *)param_1[0x2d] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x2a];
      param_1[0x2a] = puVar2;
    }
  }
  FUN_00a35570(param_1 + 0x1d);
  if (param_1[9] != 0) {
    FUN_00f47380(param_1[9]);
  }
  iVar1 = param_1[4];
  if ((1 < param_1[6] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_FUN_013eb394;
  param_1[1] = &PTR_FUN_013ef094;
  ExceptionList = local_c;
  return;
}

// FUN_00a35840 @ 0x00a35840 (SporeApp(V2).c:999177) [ci_lift, frame]
void FUN_00a35840_ghidra(void *this, uint param_1, double param_2_)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  uint uVar1;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  sym_1_find_082850((void *)((int)this + 0x8c),&local_14,&param_1);
  uVar1 = param_1;
  if (local_14 == *(uint *)(*(int *)((int)this + 0x90) + *(int *)((int)this + 0x94) * 4)) {
    param_1 = param_1 & 0xffffff00;
    local_14 = uVar1;
    local_10 = param_2;
    sym_1_DoInsertValue_0828b0((void *)((int)this + 0x8c),local_c,&local_14);
  }
  else {
    if (*(float *)(local_14 + 4) == param_2) {
      return;
    }
    *(float *)(local_14 + 4) = param_2;
  }
  FUN_005ca880();
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00a358d0 @ 0x00a358d0 (SporeApp(V2).c:999205) [code_label, regvars, vcall_this]
void FUN_00a358d0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_01219c95();
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *local_18;
  int local_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  pvStack_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 2;
    }
    local_4 = 0;
    ExceptionList = &pvStack_c;
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = &pvStack_c;
      *puVar1 = puVar1[-2];
      puVar4 = (undefined4 *)puVar1[-1];
      puVar1[1] = puVar4;
      if (puVar4 != (undefined4 *)0x0) {
        (**(code **)*puVar4)((void *)(puVar4));
      }
    }
    local_4 = 0xffffffff;
    FUN_00621d50((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -2),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    piVar2 = (int *)param_2[1];
    piVar3 = (int *)param_1[1];
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      param_1[1] = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    ExceptionList = pvStack_c;
    return;
  }
  local_14 = (int)puVar1 - *(int *)this >> 3;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (undefined4 *)0x0;
      ExceptionList = &pvStack_c;
      goto LAB_00a359e8;
    }
  }
  ExceptionList = &pvStack_c;
  local_18 = (undefined4 *)DoAllocateBuckets_e68c90(local_14 * 8,"EASTL",0);
LAB_00a359e8: ;
  puVar1 = *(undefined4 **)this;
  puVar4 = FUN_00a34fd0(puVar1,param_1,local_18);
  FUN_00621d10((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar1 = (undefined4 *)param_2[1];
    puVar4[1] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  local_4 = 0xffffffff;
  puVar5 = FUN_00a34fd0(param_1,puVar1,puVar4 + 2);
  FUN_00621d10((int)param_1,(int)puVar1,(int)(puVar4 + 2));
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)this = local_18;
  *(undefined4 **)((int)this + 4) = puVar5;
  *(undefined4 **)((int)this + 8) = local_18 + local_14 * 2;
  ExceptionList = pvStack_c;
  return;
}

// cAmbienceLayer_Construct @ 0x00a35aa0 (SporeApp(V2).c:999300) [ci_lift, code_label, regvars]
#undef DAT_0166e110
#undef DAT_0166e114
#undef DAT_0166e118
#define DAT_0166e110 (*(undefined4 *)GIMG(0x166e110))
#define DAT_0166e114 (*(undefined4 *)GIMG(0x166e114))
#define DAT_0166e118 (*(undefined4 *)GIMG(0x166e118))
undefined4 * FUN_00a35aa0_ghidra(undefined4 *param_1)
{
  extern uint LAB_0121960f();
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121960f;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0145309c;
  param_1[1] = &PTR_LAB_01453098;
  param_1[3] = 0;
  param_1[4] = &_Src_01667bac;
  param_1[5] = &_Src_01667bac;
  param_1[6] = &DAT_01667bad;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  uVar3 = DAT_0166e118;
  uVar2 = DAT_0166e114;
  uVar1 = DAT_0166e110;
  param_1[0xf] = DAT_0166e110;
  param_1[0x10] = uVar2;
  param_1[0x11] = uVar3;
  param_1[0x12] = uVar1;
  param_1[0x13] = uVar2;
  param_1[0x14] = uVar3;
  param_1[0x15] = 0;
  param_1[0x16] = 0x2b8cbccc;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x22) = 1;
  local_4 = 5;
  *(undefined1 *)((int)param_1 + 0x89) = 0;
  FUN_00a1e320(param_1 + 0x23);
  param_1[0x9b] = &_Src_01667bac;
  param_1[0x9c] = &_Src_01667bac;
  param_1[0x9d] = &DAT_01667bad;
  *(undefined1 *)(param_1 + 0x9f) = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  ExceptionList = local_c;
  return param_1;
}
#undef DAT_0166e110
#undef DAT_0166e114
#undef DAT_0166e118
#define DAT_0166e110 (*(float *)GIMG(0x166e110))
#define DAT_0166e114 (*(float *)GIMG(0x166e114))
#define DAT_0166e118 (*(float *)GIMG(0x166e118))

// FUN_00a35be0 @ 0x00a35be0 (SporeApp(V2).c:999362)
undefined4 * FUN_00a35be0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  cAmbienceLayer_Destroy(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// cAmbienceLayer_BeginUpdate @ 0x00a35c00 (SporeApp(V2).c:999374)
void cAmbienceLayer_BeginUpdate(int param_1)
{
  void *_Src;
  void *_Dst;
  
  _Src = *(void **)(param_1 + 0x28);
  _Dst = *(void **)(param_1 + 0x24);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + ((int)_Src - (int)_Dst >> 2) * -4;
  *(undefined4 *)(param_1 + 0x290) = 0;
  *(undefined4 *)(param_1 + 0x294) = 0;
  return;
}

// FUN_00a35c40 @ 0x00a35c40 (SporeApp(V2).c:999391) [vcall_this]
void FUN_00a35c40(void *this, int *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  float *pfVar5;
  
  piVar4 = (int *)FUN_0067cb00();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x24))((void *)(piVar4));
  pfVar5 = (float *)(**(code **)(*piVar4 + 0x24))((void *)(piVar4));
  piVar1 = (int *)param_1[1];
  for (piVar4 = (int *)*param_1; (piVar4 != piVar1 && (param_1 = (int *)*piVar4, *param_1 != 0));
      piVar4 = piVar4 + 1) {
    iVar2 = param_1[1];
    if ((SQRT(((float)param_1[4] - pfVar5[2]) * ((float)param_1[4] - pfVar5[2]) +
              ((float)param_1[3] - pfVar5[1]) * ((float)param_1[3] - pfVar5[1]) +
              ((float)param_1[2] - *pfVar5) * ((float)param_1[2] - *pfVar5)) <
         *(float *)((int)this + 0x6c)) &&
       (*(float *)((int)this + 0x290) = *(float *)((int)this + 0x290) + 1.0,
       iVar2 == *(int *)((int)this + 0x38))) {
      piVar3 = *(int **)((int)this + 0x28);
      if (piVar3 < *(int **)((int)this + 0x2c)) {
        *(int **)((int)this + 0x28) = piVar3 + 1;
        if (piVar3 != (int *)0x0) {
          *piVar3 = (int)param_1;
        }
      }
      else {
        FUN_00a35610((void *)((int)this + 0x24),piVar3,&param_1);
      }
    }
  }
  FUN_00a35420((void *)((int)this + 0x3c),param_2);
  *(bool *)((int)this + 0x70) = *(int *)((int)this + 0x24) == *(int *)((int)this + 0x28);
  return;
}

// FUN_00a35ef0 @ 0x00a35ef0 (SporeApp(V2).c:999504) [code_label, regvars, vcall_this]
void FUN_00a35ef0(void *this, undefined4 *param_1)
{
  extern uint LAB_0120f721();
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(undefined4 **)((int)this + 4) = puVar1 + 2;
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar2 = (undefined4 *)param_1[1];
      puVar1[1] = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2), puVar1,puVar1);
        ExceptionList = local_c;
        return;
      }
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_00a358d0(this,puVar1,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_00a366e0 @ 0x00a366e0 (SporeApp(V2).c:999912) [global_type_by_use]
undefined4 * FUN_00a366e0(uint param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  if (param_1 != 0x6c) {
    puVar1 = (undefined4 *)SP_cRegistry_GetCacheType(param_1);
    return puVar1;
  }
  do {
    puVar1 = DAT_0166e290;
    if (DAT_0166e290 != (undefined4 *)0x0) {
      DAT_0166e290 = (undefined4 *)*DAT_0166e290;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_0166e280,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_00a36720 @ 0x00a36720 (SporeApp(V2).c:999935)
#undef DAT_0166e290
#define DAT_0166e290 (*(undefined * *)GIMG(0x166e290))
void FUN_00a36720(undefined4 *param_1, int param_2)
{
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 == 0x6c) {
      *param_1 = DAT_0166e290;
      DAT_0166e290 = param_1;
      return;
    }
    FUN_00f47380((int)param_1);
  }
  return;
}
#undef DAT_0166e290
#define DAT_0166e290 (*(undefined4 * *)GIMG(0x166e290))

// FUN_00a36990 @ 0x00a36990 (SporeApp(V2).c:1000045) [vcall_this]
void FUN_00a36990(void *this, undefined4 param_1, int param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  float10 fVar5;
  char local_1;
  
  if (*(int *)((int)this + 0x58) != param_2) {
    local_1 = *(char *)((int)this + 0x50);
    puVar1 = *(undefined4 **)((int)this + 0x14);
    puVar4 = *(undefined4 **)((int)this + 0x10);
    *(int *)((int)this + 0x58) = param_2;
    for (; puVar4 != puVar1; puVar4 = puVar4 + 1) {
      piVar2 = (int *)*puVar4;
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), param_1,param_2);
      cVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2), 0);
      if (cVar3 != '\0') {
        local_1 = '\x01';
      }
    }
    if (local_1 != '\0') {
      fVar5 = FUN_00a367a0((int)this);
      *(float *)((int)this + 0x60) = (float)fVar5;
      *(int *)((int)this + 0x58) = *(int *)((int)this + 0x58) + -1;
      *(undefined1 *)((int)this + 0x50) = 1;
    }
  }
  return;
}

// FUN_00a36a10 @ 0x00a36a10 (SporeApp(V2).c:1000080) [code_label, regvars]
void FUN_00a36a10(undefined4 *param_1)
{
  extern uint LAB_012196ae();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012196ae;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_01453130;
  param_1[1] = &PTR_LAB_01453114;
  param_1[2] = &PTR_LAB_01453110;
  local_4 = 2;
  FUN_007c80c0(param_1 + 4);
  param_1[2] = &PTR_FUN_013ef094;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}

// FUN_00a36aa0 @ 0x00a36aa0 (SporeApp(V2).c:1000104)
#undef DAT_0166e290
#define DAT_0166e290 (*(undefined * *)GIMG(0x166e290))
undefined4 * FUN_00a36aa0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a36a10(this);
  if (((param_1 & 1) != 0) && (this != (void *)0x0)) {
    *(void **)this = DAT_0166e290;
    DAT_0166e290 = this;
  }
  return this;
}
#undef DAT_0166e290
#define DAT_0166e290 (*(undefined4 * *)GIMG(0x166e290))

// FUN_00a36ad0 @ 0x00a36ad0 (SporeApp(V2).c:1000117) [code_label, regvars, vcall_this]
void FUN_00a36ad0(void *this, int *param_1, int *param_2)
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
      goto LAB_00a36bdc;
    }
  }
  ExceptionList = &pvStack_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 4,"EASTL",0);
LAB_00a36bdc: ;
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
  if ((iVar4 != 0) && (iVar4 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar4);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  *(void **)this = local_18;
  *(void **)((int)this + 8) = (void *)((int)local_18 + local_14 * 4);
  ExceptionList = pvStack_c;
  return;
}

// FUN_00a36c80 @ 0x00a36c80 (SporeApp(V2).c:1000208) [vcall_this]
uint FUN_00a36c80(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xc);
  while( true ) {
    if (piVar1 == *(int **)((int)this + 0x10)) {
      return (uint)piVar1 & 0xffffff00;
    }
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 1;
  }
  if (piVar1 + 1 < *(int **)((int)this + 0x10)) {
    FUN_006782c0(piVar1 + 1,*(int **)((int)this + 0x10),piVar1);
  }
  *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + -4;
  piVar1 = *(int **)((int)this + 0x10);
  if ((int *)*piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
  }
  *(undefined1 *)((int)this + 0x4c) = 1;
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}

// FUN_00a36ce0 @ 0x00a36ce0 (SporeApp(V2).c:1000235) [code_label, regvars, vcall_this]
void FUN_00a36ce0(void *this, int *param_1)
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
    FUN_00a36ad0(this,piVar1,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_00a36d60 @ 0x00a36d60 (SporeApp(V2).c:1000272) [code_label, regvars]
undefined4 * FUN_00a36d60(void *this, undefined4 param_1)
{
  extern uint LAB_012196e9();
  int *this_00;
  int iVar1;
  undefined4 uVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012196e9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)((int)this + 4) = &PTR_purecall_01442690;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 0xc) = 0;
  this_00 = (int *)((int)this + 0x10);
  iVar1 = (int)this + 0x28;
  *(undefined ***)this = &PTR_FUN_01453130;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01453114;
  *(undefined ***)((int)this + 8) = &PTR_LAB_01453110;
  *(int *)((int)this + 0x20) = iVar1;
  *(int *)((int)this + 0x14) = iVar1;
  *this_00 = iVar1;
  *(int *)((int)this + 0x18) = (int)this + 0x50;
  uVar2 = DAT_01553084;
  *(undefined1 *)((int)this + 0x50) = 1;
  *(undefined4 *)((int)this + 0x54) = 0xd256aaba;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = uVar2;
  *(undefined1 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = param_1;
  local_4 = 3;
  FUN_00e25bd0(this_00,(int *)*this_00,*(int **)((int)this + 0x14));
  ExceptionList = local_c;
  return this;
}

// FUN_00a36e10 @ 0x00a36e10 (SporeApp(V2).c:1000313) [vcall_this]
undefined4 FUN_00a36e10(int *param_1)
{
  int *this;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  puVar1 = (undefined4 *)param_1[5];
  this = param_1 + 4;
  for (puVar6 = (undefined4 *)*this; puVar6 != puVar1; puVar6 = puVar6 + 1) {
    piVar2 = (int *)*puVar6;
    iVar3 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2));
    iVar4 = (**(code **)(*param_1 + 0x30))((void *)(param_1));
    if (iVar3 == iVar4) {
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    }
  }
  uVar5 = FUN_00e25bd0(this,(int *)*this,(int *)param_1[5]);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// FUN_00a36f00 @ 0x00a36f00 (SporeApp(V2).c:1000340) [global_type_by_use]
undefined4 * FUN_00a36f00(uint param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  if (param_1 != 0x38c) {
    puVar1 = (undefined4 *)SP_cRegistry_GetCacheType(param_1);
    return puVar1;
  }
  do {
    puVar1 = DAT_0166e2d4;
    if (DAT_0166e2d4 != (undefined4 *)0x0) {
      DAT_0166e2d4 = (undefined4 *)*DAT_0166e2d4;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_0166e2c4,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_00a36f40 @ 0x00a36f40 (SporeApp(V2).c:1000363)
#undef DAT_0166e2d4
#define DAT_0166e2d4 (*(undefined * *)GIMG(0x166e2d4))
void FUN_00a36f40(undefined4 *param_1, int param_2)
{
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 == 0x38c) {
      *param_1 = DAT_0166e2d4;
      DAT_0166e2d4 = param_1;
      return;
    }
    FUN_00f47380((int)param_1);
  }
  return;
}
#undef DAT_0166e2d4
#define DAT_0166e2d4 (*(undefined4 * *)GIMG(0x166e2d4))

// FUN_00a36f70 @ 0x00a36f70 (SporeApp(V2).c:1000379) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00a36f70_ghidra(int *param_1)
{
  int *piVar1;
  int in_EAX;
  int iVar2;
  
  if ((int *)param_1[0xdc] != (int *)0x0) {
    iVar2 = (**(code **)(*(int *)param_1[0xdc] + 0x30))();
    in_EAX = (**(code **)(*param_1 + 0x30))((void *)(param_1));
    if (iVar2 == in_EAX) {
      in_EAX = (**(code **)(*(int *)param_1[0xdc] + 0x14))();
    }
    piVar1 = (int *)param_1[0xdc];
    if (piVar1 != (int *)0x0) {
      param_1[0xdc] = 0;
      in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00a36fd0 @ 0x00a36fd0 (SporeApp(V2).c:1000403) [vcall_this]
void FUN_00a36fd0(void *this, int param_1)
{
  if (*(int **)((int)this + 0x370) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x370) + 0x24))((void *)(*(int *)((int)this + 0x370)), param_1);
  }
  if (*(int *)((int)this + 0x378) == param_1) {
    *(undefined1 *)((int)this + 0x374) = 0;
  }
  return;
}

// FUN_00a37080 @ 0x00a37080 (SporeApp(V2).c:1000417) [vcall_this]
void FUN_00a37080(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x370);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x370) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(int *)((int)this + 0x378) = *(int *)((int)this + 0x378) + -1;
  *(undefined1 *)((int)this + 0x374) = 1;
  return;
}

// FUN_00a370d0 @ 0x00a370d0 (SporeApp(V2).c:1000439) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_00a370d0_ghidra(undefined4 *param_1)
{
  extern uint LAB_0121803e();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121803e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_014531bc;
  param_1[1] = &PTR_LAB_014531b8;
  local_4 = 2;
  if ((int *)param_1[0xdc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xdc] + 4))();
  }
  iVar1 = param_1[3];
  if ((iVar1 != 0) && (iVar1 != param_1[7])) {
    FUN_00f47380(iVar1);
  }
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00a37160 @ 0x00a37160 (SporeApp(V2).c:1000468) [code_label, partial_var, regvars, reloc_const]
undefined4 * FUN_00a37160(void *this, undefined4 param_1)
{
  extern uint LAB_0121972c();
  undefined4 uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0121972c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  local_4 = 1;
  uStack_3 = 0;
  *(undefined ***)this = &PTR_FUN_014531bc;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014531b8;
  sym_0ResponseCurve((int *)((int)this + 0xc));
  *(undefined4 *)((int)this + 0x370) = 0;
  uVar1 = DAT_015530bc;
  local_4 = CONCAT31(uStack_3,3);
  *(undefined1 *)((int)this + 0x374) = 1;
  *(undefined4 *)((int)this + 0x378) = 0;
  *(undefined4 *)((int)this + 0x37c) = uVar1;
  *(undefined1 *)((int)this + 900) = 0;
  *(undefined4 *)((int)this + 0x388) = param_1;
  EA_Audio_ResponseCurve_SetResponseCurveData_3bd070((int *)((int)this + 0xc),((int)GIMG(0x1452320)),2);
  ExceptionList = local_c;
  return this;
}

// FUN_00a37210 @ 0x00a37210 (SporeApp(V2).c:1000502)
#undef DAT_0166e2d4
#define DAT_0166e2d4 (*(undefined * *)GIMG(0x166e2d4))
undefined4 * FUN_00a37210(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a370d0(this);
  if (((param_1 & 1) != 0) && (this != (void *)0x0)) {
    *(void **)this = DAT_0166e2d4;
    DAT_0166e2d4 = this;
  }
  return this;
}
#undef DAT_0166e2d4
#define DAT_0166e2d4 (*(undefined4 * *)GIMG(0x166e2d4))

// FUN_00a37290 @ 0x00a37290 (SporeApp(V2).c:1000537) [ci_lift, regvars, vcall_this]
void FUN_00a37290_ghidra(void)
{
  int *piVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x42c8c77);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,unaff_retaddr);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x42c8c8b,unaff_ESI);
                    // WARNING: Could not recover jumptable at 0x00a372d8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00a376f0 @ 0x00a376f0 (SporeApp(V2).c:1000583) [frame]
void FUN_00a376f0(void *this, ushort *param_1, undefined2 *param_2)
{
  GHIDRA_FRAME(0x38);
#define local_38 GHIDRA_FVAR(undefined2, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_34 = *(float *)(param_2 + 2);
  local_36 = param_2[1];
  local_30 = *(float *)(param_2 + 4);
  local_2c = *(float *)(param_2 + 6);
  local_38 = *param_2;
  local_28 = *(undefined4 *)(param_2 + 8);
  FUN_0041cb40(local_24,(undefined4 *)(param_2 + 10));
  FUN_00537f40(&local_38,param_1);
  if (((local_34 != *(float *)((int)this + 0x10)) || (local_30 != *(float *)((int)this + 0x14))) ||
     (local_2c != *(float *)((int)this + 0x18))) {
    *(undefined1 *)((int)this + 0x1d) = 1;
  }
  *(float *)((int)this + 0x10) = local_34;
  *(float *)((int)this + 0x14) = local_30;
  *(float *)((int)this + 0x18) = local_2c;
  *(undefined1 *)((int)this + 0x1c) = 1;
  return;
}
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00a37a10 @ 0x00a37a10 (SporeApp(V2).c:1000714) [ci_lift, regvars, vcall_this]
undefined4 FUN_00a37a10_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)FUN_00a67c60();
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x34))((void *)(piVar1), *(undefined4 *)((int)this + 0x18),param_1,param_2);
    if ((char)uVar2 == '\0') {
      piVar1 = (int *)EA_Audio_GetSystemAT();
      uVar2 = (**(code **)(*piVar1 + 0xa8))
                        ((void *)(piVar1), *(undefined4 *)((int)this + 0x24),param_1,param_2,unaff_retaddr);
    }
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return 1;
}

// FUN_00a37a70 @ 0x00a37a70 (SporeApp(V2).c:1000736) [global_type_by_use]
undefined4 * FUN_00a37a70(uint param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  if (param_1 != 0x38) {
    puVar1 = (undefined4 *)SP_cRegistry_GetCacheType(param_1);
    return puVar1;
  }
  do {
    puVar1 = DAT_0166e4a0;
    if (DAT_0166e4a0 != (undefined4 *)0x0) {
      DAT_0166e4a0 = (undefined4 *)*DAT_0166e4a0;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_0166e490,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_00a37ab0 @ 0x00a37ab0 (SporeApp(V2).c:1000759)
#undef DAT_0166e4a0
#define DAT_0166e4a0 (*(undefined * *)GIMG(0x166e4a0))
void FUN_00a37ab0(undefined4 *param_1, int param_2)
{
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 == 0x38) {
      *param_1 = DAT_0166e4a0;
      DAT_0166e4a0 = param_1;
      return;
    }
    FUN_00f47380((int)param_1);
  }
  return;
}
#undef DAT_0166e4a0
#define DAT_0166e4a0 (*(undefined4 * *)GIMG(0x166e4a0))

// FUN_00a37ae0 @ 0x00a37ae0 (SporeApp(V2).c:1000775)
#undef DAT_015d115d
#define DAT_015d115d (*(char *)GIMG(0x15d115d))
undefined1 * FUN_00a37ae0(undefined4 *param_1)
{
  short sVar1;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 1) && (sVar1 != 0x10)) {
    return &DAT_015d115d;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined1 *)*param_1;
  }
  return (undefined1 *)(-(uint)(sVar1 != 0) & (uint)param_1);
}
#undef DAT_015d115d
#define DAT_015d115d (*(undefined1 *)GIMG(0x15d115d))

// FUN_00a37b10 @ 0x00a37b10 (SporeApp(V2).c:1000792) [ci_lift, unknown_ret]
undefined4 FUN_00a37b10_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_0144933c;
  param_1[1] = &PTR_purecall_01453e50;
  param_1[2] = &PTR_FUN_013ef094;
  LOCK();
  param_1[3] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_01453334;
  param_1[1] = &PTR_LAB_014532e8;
  param_1[2] = &PTR_LAB_014532e0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a37da0 @ 0x00a37da0 (SporeApp(V2).c:1000933)
#undef DAT_0166e4a0
#define DAT_0166e4a0 (*(undefined * *)GIMG(0x166e4a0))
undefined4 * FUN_00a37da0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a37c40(this);
  if (((param_1 & 1) != 0) && (this != (void *)0x0)) {
    *(void **)this = DAT_0166e4a0;
    DAT_0166e4a0 = this;
  }
  return this;
}
#undef DAT_0166e4a0
#define DAT_0166e4a0 (*(undefined4 * *)GIMG(0x166e4a0))

// FUN_00a37fb0 @ 0x00a37fb0 (SporeApp(V2).c:1001036)
#undef DAT_0166e5d8
#define DAT_0166e5d8 (*(undefined * *)GIMG(0x166e5d8))
void FUN_00a37fb0(undefined4 *param_1, int param_2)
{
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 == 0xe18) {
      *param_1 = DAT_0166e5d8;
      DAT_0166e5d8 = param_1;
      return;
    }
    FUN_00f47380((int)param_1);
  }
  return;
}
#undef DAT_0166e5d8
#define DAT_0166e5d8 (*(undefined4 * *)GIMG(0x166e5d8))

// FUN_00a38030 @ 0x00a38030 (SporeApp(V2).c:1001076) [code_label, regvars, vcall_this]
undefined4 FUN_00a38030(void *this, undefined4 param_1)
{
  extern uint LAB_00a38070();
  undefined4 in_EAX;
  char cVar1;
  
  cVar1 = (char)param_1;
  if (cVar1 == '\0') {
    if (*(char *)((int)this + 0x1c) == '\0') goto LAB_00a38070;
  }
  else if (*(char *)((int)this + 0x1c) != '\0') {
    *(char *)((int)this + 0x1c) = cVar1;
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    in_EAX = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc)), param_1);
  }
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    in_EAX = (**(code **)(**(int **)((int)this + 0x10) + 0x1c))((void *)(*(int *)((int)this + 0x10)), param_1);
  }
LAB_00a38070: ;
  *(char *)((int)this + 0x1c) = cVar1;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00a38290 @ 0x00a38290 (SporeApp(V2).c:1001201) [vcall_this]
void FUN_00a38290(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x2c) = param_1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0x24))((void *)(*(int *)((int)this + 0xc)), param_1);
  }
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x24))((void *)(*(int *)((int)this + 0x10)), param_1);
  }
  return;
}

// FUN_00a38490 @ 0x00a38490 (SporeApp(V2).c:1001275) [vcall_this]
undefined4 FUN_00a38490(int param_1)
{
  char cVar1;
  
  if ((*(int **)(param_1 + 0xc) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x48))((void *)(*(int *)(param_1 + 0xc))), cVar1 == '\0')) {
    return 0;
  }
  if ((*(int **)(param_1 + 0x10) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x48))((void *)(*(int *)(param_1 + 0x10))), cVar1 == '\0')) {
    return 0;
  }
  return 1;
}

// FUN_00a38d60 @ 0x00a38d60 (SporeApp(V2).c:1001642)
#undef DAT_0166e5d8
#define DAT_0166e5d8 (*(undefined * *)GIMG(0x166e5d8))
undefined4 * FUN_00a38d60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a38b30(this);
  if (((param_1 & 1) != 0) && (this != (void *)0x0)) {
    *(void **)this = DAT_0166e5d8;
    DAT_0166e5d8 = this;
  }
  return this;
}
#undef DAT_0166e5d8
#define DAT_0166e5d8 (*(undefined4 * *)GIMG(0x166e5d8))

// FUN_00a38f70 @ 0x00a38f70 (SporeApp(V2).c:1001709)
#undef DAT_0166e61c
#define DAT_0166e61c (*(undefined * *)GIMG(0x166e61c))
void FUN_00a38f70(undefined4 *param_1, int param_2)
{
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 == 0xe08) {
      *param_1 = DAT_0166e61c;
      DAT_0166e61c = param_1;
      return;
    }
    FUN_00f47380((int)param_1);
  }
  return;
}
#undef DAT_0166e61c
#define DAT_0166e61c (*(undefined4 * *)GIMG(0x166e61c))

// FUN_00a38fb0 @ 0x00a38fb0 (SporeApp(V2).c:1001725)
#undef DAT_0166e61c
#define DAT_0166e61c (*(undefined * *)GIMG(0x166e61c))
int * FUN_00a38fb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a12ad0(this);
  if (((param_1 & 1) != 0) && (this != (void *)0x0)) {
    *(void **)this = DAT_0166e61c;
    DAT_0166e61c = this;
  }
  return this;
}
#undef DAT_0166e61c
#define DAT_0166e61c (*(undefined4 * *)GIMG(0x166e61c))

// FUN_00a39220 @ 0x00a39220 (SporeApp(V2).c:1001857) [vcall_this]
void FUN_00a39220(int *param_1)
{
  if ((int *)*param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00a3922b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)*param_1 + 0x18))((void *)(*param_1));
    return;
  }
  return;
}

// FUN_00a39230 @ 0x00a39230 (SporeApp(V2).c:1001871) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_00a39230_ghidra(undefined4 *param_1)
{
  extern uint LAB_01214818();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214818;
  local_c = ExceptionList;
  local_4 = 0;
  if ((int *)param_1[5] != (int *)0x0) {
    ExceptionList = &local_c;
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  *param_1 = &PTR_FUN_013ef094;
  ExceptionList = local_c;
  return;
}

// SP_Audio_cEventModifier_RemoveAllEventModifiers @ 0x00a39310 (SporeApp(V2).c:1001892) [vcall_this]
void SP_Audio_cEventModifier_RemoveAllEventModifiers(int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar1 = *(int *)(param_1 + 8);
    if (*(int *)(iVar3 + iVar1) != 0) {
      piVar2 = *(int **)(iVar1 + iVar3);
      *(undefined4 *)(iVar1 + iVar3) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    }
    iVar3 = iVar3 + 4;
  } while (iVar3 < 0x18);
  return;
}

// FUN_00a39770 @ 0x00a39770 (SporeApp(V2).c:1002051) [ci_lift, code_label, frame, regvars, vcall_unknown_this]
void FUN_00a39770_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01214818();
  int iVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01214818;
  local_c = ExceptionList;
  iVar1 = param_1[0x7a7];
  ExceptionList = &local_c;
  if ((iVar1 != 0) && (ExceptionList = &local_c, iVar1 != param_1[0x7ab])) {
    ExceptionList = &local_c;
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x6ce];
  if ((iVar1 != 0) && (iVar1 != param_1[0x6d2])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x5f5];
  if ((iVar1 != 0) && (iVar1 != param_1[0x5f9])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x51c];
  if ((iVar1 != 0) && (iVar1 != param_1[0x520])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x443];
  if ((iVar1 != 0) && (iVar1 != param_1[0x447])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x36a];
  if ((iVar1 != 0) && (iVar1 != param_1[0x36e])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x291];
  if ((iVar1 != 0) && (iVar1 != param_1[0x295])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x1b8];
  if ((iVar1 != 0) && (iVar1 != param_1[0x1bc])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xdf];
  if ((iVar1 != 0) && (iVar1 != param_1[0xe3])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[6];
  if ((iVar1 != 0) && (iVar1 != param_1[10])) {
    FUN_00f47380(iVar1);
  }
  local_4 = 0;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  *param_1 = &PTR_FUN_013ef094;
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a398d0 @ 0x00a398d0 (SporeApp(V2).c:1002115)
void FUN_00a398d0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_01453580;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  puVar1 = param_1 + 8;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *puVar1 = puVar1;
  param_1[9] = puVar1;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  return;
}

// FUN_00a39910 @ 0x00a39910 (SporeApp(V2).c:1002139)
undefined4 * FUN_00a39910(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a39710(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// sym_0cEventModifierPrimitiveFootTypeBase @ 0x00a39930 (SporeApp(V2).c:1002151) [code_label, regvars]
undefined4 * sym_0cEventModifierPrimitiveFootTypeBase(void *this, byte *param_1)
{
  extern uint LAB_012198e3();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012198e3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  sym_0cEventModifierPrimitive(this,param_1);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_0145358c;
  sym_0ResponseCurve((int *)((int)this + 0x18));
  GHIDRA_PART(uchar, local_4, 0) = 1;
  sym_0ResponseCurve((int *)((int)this + 0x37c));
  GHIDRA_PART(uchar, local_4, 0) = 2;
  sym_0ResponseCurve((int *)((int)this + 0x6e0));
  GHIDRA_PART(uchar, local_4, 0) = 3;
  sym_0ResponseCurve((int *)((int)this + 0xa44));
  GHIDRA_PART(uchar, local_4, 0) = 4;
  sym_0ResponseCurve((int *)((int)this + 0xda8));
  GHIDRA_PART(uchar, local_4, 0) = 5;
  sym_0ResponseCurve((int *)((int)this + 0x110c));
  GHIDRA_PART(uchar, local_4, 0) = 6;
  sym_0ResponseCurve((int *)((int)this + 0x1470));
  GHIDRA_PART(uchar, local_4, 0) = 7;
  sym_0ResponseCurve((int *)((int)this + 0x17d4));
  GHIDRA_PART(uchar, local_4, 0) = 8;
  sym_0ResponseCurve((int *)((int)this + 0x1b38));
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),9);
  sym_0ResponseCurve((int *)((int)this + 0x1e9c));
  ExceptionList = local_c;
  return this;
}

// FUN_00a39a20 @ 0x00a39a20 (SporeApp(V2).c:1002190)
undefined4 * FUN_00a39a20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a39770(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// DoInsertValues_3edb80 @ 0x00a39a40 (SporeApp(V2).c:1002202)
void DoInsertValues_3edb80(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  size_t sVar8;
  undefined4 *puVar9;
  void *local_8;
  
  iVar4 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar4 >> 2) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 2;
    uVar3 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    uVar5 = iVar4 + param_2;
    if (uVar5 < uVar3) {
      uVar5 = uVar3;
    }
    if (uVar5 == 0) {
      local_8 = (void *)0x0;
    }
    else {
      local_8 = (void *)DoAllocateBuckets_e68c90(uVar5 * 4,"EASTL",0);
    }
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar6 = memcpy(local_8,*(void **)this,sVar8);
    puVar2 = (undefined4 *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    uVar1 = *param_3;
    uVar3 = param_2;
    puVar9 = puVar2;
    if (param_2 != 0) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar9 = uVar1;
        puVar9 = puVar9 + 1;
      }
    }
    sVar8 = *(int *)((int)this + 4) - (int)param_1;
    pvVar6 = memcpy(puVar2 + param_2,param_1,sVar8);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(void **)this = local_8;
    *(void **)((int)this + 4) = (void *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_8 + uVar5 * 4);
  }
  else if (param_2 != 0) {
    uVar1 = *param_3;
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar3 = iVar4 - (int)param_1 >> 2;
    if (param_2 < uVar3) {
      puVar9 = puVar2 + -param_2;
      memcpy(puVar2,puVar9,(int)puVar2 - (int)puVar9);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      memmove(puVar2 + -((int)puVar9 - (int)param_1 >> 2),param_1,(int)puVar9 - (int)param_1);
      puVar2 = param_1 + param_2;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
    else {
      iVar7 = param_2 - uVar3;
      iVar4 = iVar7;
      puVar9 = puVar2;
      if (iVar7 != 0) {
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = uVar1;
          puVar9 = puVar9 + 1;
        }
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 4;
      memcpy(*(void **)((int)this + 4),param_1,(int)puVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 4;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
  }
  return;
}

// FUN_00a39c20 @ 0x00a39c20 (SporeApp(V2).c:1002299)
void FUN_00a39c20(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      iVar3 = *(int *)(param_1 + uVar4 * 4);
      while (iVar3 != 0) {
        iVar1 = *(int *)(iVar3 + 4);
        iVar2 = *(int *)(iVar3 + 0x14);
        if ((1 < *(int *)(iVar3 + 0xc) - iVar1) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        FUN_00f47380(iVar3);
        iVar3 = iVar2;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// FUN_00a39c80 @ 0x00a39c80 (SporeApp(V2).c:1002329)
undefined4 FUN_00a39c80(int param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  
  SP_Audio_cEventModifier_RemoveAllEventModifiers(param_1);
  _Src = *(void **)(param_1 + 0xc);
  _Dst = *(void **)(param_1 + 8);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + ((int)_Src - (int)_Dst >> 2) * -4;
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0x28));
  iVar1 = param_1 + 0x20;
  *(int *)(param_1 + 0x24) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  return 1;
}

// resize_3ee190 @ 0x00a39f30 (SporeApp(V2).c:1002485)
void resize_3ee190(void *this, uint param_1)
{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 2;
  if (uVar1 < param_1) {
    uVar1 = param_1 - uVar1;
    param_1 = 0;
    DoInsertValues_3edb80(this,_Src,uVar1,&param_1);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 4);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00a39ff0 @ 0x00a39ff0 (SporeApp(V2).c:1002531) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_00a39ff0_ghidra(undefined4 *param_1)
{
  extern uint LAB_01219920();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01219920;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00e4b990((undefined4 *)param_1[9]);
  local_4 = 1;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  *param_1 = &PTR_FUN_013ef094;
  ExceptionList = local_c;
  return;
}

// FUN_00a3a050 @ 0x00a3a050 (SporeApp(V2).c:1002554)
undefined4 * FUN_00a3a050(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a39ff0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// sym_0cEventModifierPrimitiveMouthType @ 0x00a3a070 (SporeApp(V2).c:1002566) [code_label, regvars]
undefined4 * sym_0cEventModifierPrimitiveMouthType(void *this, byte *param_1)
{
  extern uint LAB_01219938();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01219938;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  sym_0cEventModifierPrimitive(this,param_1);
  *(undefined ***)this = &PTR_FUN_01453608;
  *(undefined4 *)((int)this + 0x28) = 0x3f800000;
  *(undefined4 *)((int)this + 0x2c) = 0x40000000;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x20) = 1;
  *(undefined4 **)((int)this + 0x1c) = &DAT_0154df28;
  ExceptionList = local_c;
  return this;
}

// FUN_00a3a0e0 @ 0x00a3a0e0 (SporeApp(V2).c:1002591) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_00a3a0e0_ghidra(undefined4 *param_1)
{
  extern uint LAB_01214818();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01214818;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00a39c20(param_1[7],param_1[8]);
  param_1[9] = 0;
  if (1 < (uint)param_1[8]) {
    FUN_00f47380(param_1[7]);
  }
  local_4 = 0;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  *param_1 = &PTR_FUN_013ef094;
  ExceptionList = local_c;
  return;
}

// FUN_00a3a160 @ 0x00a3a160 (SporeApp(V2).c:1002618)
undefined4 * FUN_00a3a160(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a3a0e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a3a5b0 @ 0x00a3a5b0 (SporeApp(V2).c:1002859) [code_label, regvars, vcall_this]
undefined4 * FUN_00a3a5b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  extern uint LAB_01214818();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214818;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(**(int **)((int)this + 0x14) + 4))((void *)(*(int *)((int)this + 0x14)));
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  ExceptionList = pvStack_c;
  return this;
}

// FUN_00a3a6d0 @ 0x00a3a6d0 (SporeApp(V2).c:1002908) [code_label, regvars]
int FUN_00a3a6d0(undefined4 *param_1)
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
  iVar1 = DoAllocateBuckets_e68c90(0x24,"EASTL",0);
  local_4 = 0;
  if ((void *)(iVar1 + 0x10) != (void *)0x0) {
    FUN_00b20b90((void *)(iVar1 + 0x10),param_1);
  }
  ExceptionList = local_c;
  return iVar1;
}

// FUN_00a3a740 @ 0x00a3a740 (SporeApp(V2).c:1002931)
void FUN_00a3a740(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)FUN_00a3a6d0(param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_00a3a7a0 @ 0x00a3a7a0 (SporeApp(V2).c:1002954) [ci_lift, unknown_ret]
undefined4 FUN_00a3a7a0_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar5 = true;
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      piVar4 = piVar2;
      bVar5 = *param_2 < (uint)piVar4[4];
      if (bVar5) {
        piVar2 = (int *)piVar4[1];
      }
      else {
        piVar2 = (int *)*piVar4;
      }
    } while (piVar2 != (int *)0x0);
  }
  piVar2 = piVar4;
  if (bVar5) {
    if (piVar4 == *(int **)((int)this + 8)) {
      if ((piVar4 == piVar1) || (local_4 = 1, *param_2 < (uint)piVar4[4])) {
        local_4 = 0;
      }
      piVar2 = (int *)FUN_00a3a6d0(param_2);
      eastl_RBTreeInsert(piVar2,piVar4,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar2;
      *(undefined1 *)(param_1 + 1) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
    piVar2 = eastl_RBTreeDecrement(piVar4);
  }
  if ((uint)piVar2[4] < *param_2) {
    if ((piVar4 == piVar1) || (*param_2 < (uint)piVar4[4])) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    piVar2 = (int *)FUN_00a3a6d0(param_2);
    eastl_RBTreeInsert(piVar2,piVar4,piVar1,iVar3);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar2;
    *(undefined1 *)(param_1 + 1) = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = piVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a3a8b0 @ 0x00a3a8b0 (SporeApp(V2).c:1003016) [ci_lift, frame]
undefined4 * FUN_00a3a8b0_ghidra(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  puVar3 = param_3;
  piVar4 = *(int **)((int)this + 4);
  piVar1 = (int *)((int)this + 4);
  if ((param_2 == piVar4) || (param_2 == piVar1)) {
    if ((*(int *)((int)this + 0x14) == 0) || (uVar2 = *param_3, uVar2 <= (uint)piVar4[4]))
    goto LAB_00a3a974;
    if ((piVar4 == piVar1) || (param_3 = (uint *)&DAT_00000001, uVar2 < (uint)piVar4[4])) {
      param_3 = (uint *)0x0;
    }
    piVar5 = (int *)FUN_00a3a6d0(puVar3);
  }
  else {
    piVar4 = eastl_RBTreeIncrement(param_2);
    if ((*param_3 <= (uint)param_2[4]) || ((uint)piVar4[4] <= *param_3)) {
LAB_00a3a974: ;
      FUN_00a3a7a0(this,local_8,param_3);
      *param_1 = local_8[0];
      return param_1;
    }
    if (*param_2 == 0) {
      FUN_00a3a740(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
    piVar5 = (int *)FUN_00a3a6d0(param_3);
    param_3 = (uint *)0x0;
  }
  eastl_RBTreeInsert(piVar5,piVar4,piVar1,(int)param_3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar5;
  return param_1;
}
#undef local_8

// FUN_00a3a9a0 @ 0x00a3a9a0 (SporeApp(V2).c:1003060) [ci_lift, code_label, frame, regvars]
int * FUN_00a3a9a0_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01219a00();
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_20 GHIDRA_FARR(undefined1, [4], 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01219a00;
  local_c = ExceptionList;
  puVar3 = (uint *)((int)this + 4);
  puVar4 = puVar3;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar1 = *(uint **)((int)this + 0xc);
    do {
      if (puVar1[4] < *param_1) {
        puVar2 = (uint *)*puVar1;
      }
      else {
        puVar2 = (uint *)puVar1[1];
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (puVar2 != (uint *)0x0);
  }
  if ((puVar4 == puVar3) || (*param_1 < puVar4[4])) {
    local_30 = &_Src_01667bac;
    local_2c = &_Src_01667bac;
    local_28 = &DAT_01667bad;
    local_4 = 0;
    ExceptionList = &local_c;
    puVar3 = FUN_00b209f0(local_20,param_1,&local_30);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    FUN_00a3a8b0(this,&param_1,(int *)puVar4,puVar3);
    puVar4 = param_1;
    if ((1 < local_14 - local_1c) && (local_1c != 0)) {
      FUN_00f47380(local_1c);
    }
  }
  ExceptionList = local_c;
  return (int *)(puVar4 + 5);
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a3aa80 @ 0x00a3aa80 (SporeApp(V2).c:1003115) [code_label, frame, regvars, vcall_this]
uint FUN_00a3aa80(void *this, int ****param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_01219a20();
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined *_Dst;
  undefined **this_00;
  char *pcVar6;
#define pppiStack_3c GHIDRA_FVAR(int ***, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined *, 0x38)
#define pcStack_34 GHIDRA_FVAR(char *, 0x34)
#define pcStack_30 GHIDRA_FVAR(char *, 0x30)
#define local_28 GHIDRA_FARR(undefined1, [4], 0x28)
#define local_24 GHIDRA_FVAR(int ******, 0x24)
#define local_20 GHIDRA_FVAR(int ******, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219a20;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = FUN_00a3a610(this,(int *)param_1);
  if ((char)uVar2 != '\0') {
    uVar3 = 0;
    if (*(int **)((int)this + 0x14) != (int *)0x0) {
      local_24 = (int ******)&local_24;
      local_1c = (undefined4 *)0x0;
      local_18 = 0;
      local_14 = 0;
      local_4 = 0;
      local_20 = local_24;
      (**(code **)(**(int **)((int)this + 0x14) + 0xc))((void *)(*(int *)((int)this + 0x14)), local_28,1);
      param_1 = (int ****)local_20;
      if ((int *******)local_20 != &local_24) {
        do {
          pppiStack_3c = param_1[4];
          pcVar4 = (char *)(**(code **)(**(int **)((int)this + 0x14) + 0x40))((void *)(*(int *)((int)this + 0x14)), pppiStack_3c);
          if (pcVar4 != (char *)0x0) {
            pcVar5 = pcVar4;
            do {
              cVar1 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
            pcVar6 = pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1))) + 1;
            if (pcVar6 < (char *)0x2) {
              _Dst = &_Src_01667bac;
              pcVar6 = &DAT_01667bad;
            }
            else {
              _Dst = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar6,"EASTL",0);
              pcVar6 = pcVar6 + (int)_Dst;
            }
            puStack_38 = _Dst;
            pcStack_30 = pcVar6;
            memcpy(_Dst,pcVar4,(size_t)(pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1))))
                  );
            pcVar4 = pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1))) + (int)_Dst;
            *pcVar4 = '\0';
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
            pcStack_34 = pcVar4;
            this_00 = (undefined **)FUN_00a3a9a0((void *)((int)this + 0x18),(uint *)&pppiStack_3c);
            if (&puStack_38 != this_00) {
              FUN_00454cb0(this_00,_Dst,pcVar4);
            }
            local_4 = local_4 & 0xffffff00;
            if ((1 < (int)pcVar6 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
              FUN_00f47380((int)_Dst);
            }
          }
          param_1 = (int ****)eastl_RBTreeIncrement((int *)param_1);
        } while ((int *******)param_1 != &local_24);
      }
      local_4 = 0xffffffff;
      uVar3 = sym_1_DoNukeSubtree_12a3b0(local_1c);
    }
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  ExceptionList = local_c;
  return uVar2;
}
#undef pppiStack_3c
#undef puStack_38
#undef pcStack_34
#undef pcStack_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a3b210 @ 0x00a3b210 (SporeApp(V2).c:1003290)
void FUN_00a3b210(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"EASTL",0);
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

// FUN_00a3b2c0 @ 0x00a3b2c0 (SporeApp(V2).c:1003327) [ci_lift, code_label, unknown_ret]
undefined4 FUN_00a3b2c0_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00a3b2f9();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar2 * 4); local_8 != (uint *)0x0; local_8 = (uint *)local_8[5]
      ) {
    if (*param_2 == *local_8) goto LAB_00a3b2f9;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00a3b2f9: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a3b320 @ 0x00a3b320 (SporeApp(V2).c:1003352) [code_label, regvars]
void * FUN_00a3b320(undefined4 *param_1)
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
  this = (void *)DoAllocateBuckets_e68c90(0x18,"EASTL",0);
  local_4 = 0;
  if (this != (void *)0x0) {
    FUN_00b20b90(this,param_1);
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_00a3b580 @ 0x00a3b580 (SporeApp(V2).c:1003465) [frame]
void FUN_00a3b580(void *this, undefined4 *param_1, uint *param_2)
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
      pvVar6 = FUN_00a3b320(param_2);
      if (local_8[0] != '\0') {
        uVar7 = uVar3 % local_4;
        FUN_00a3b210(this,local_4);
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

// FUN_00a3b640 @ 0x00a3b640 (SporeApp(V2).c:1003512) [code_label, frame, regvars]
int FUN_00a3b640(void *this, uint *param_1)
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
  FUN_00a3b580(this,local_3c,puVar1);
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
