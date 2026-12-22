/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ce5b30 @ 0x00ce5b30 (SporeApp(V2).c:1428688) [frame]
void FUN_00ce5b30(void *this, uint param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 *puVar1;
  int iVar2;
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined1, 0x40)
#define local_3c GHIDRA_FVAR(undefined1 *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined1 *, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [32], 0x24)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0x58) < param_1) {
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_28 = 0;
    local_3c = local_24;
    local_4 = 0;
    local_34 = &local_4;
    local_4c = 0;
    local_44 = 0;
    local_38 = local_3c;
    FUN_00ce57e0(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0x58,&local_58);
    FUN_00ae6970((int *)&local_3c);
    return;
  }
  FUN_00ce5650(this,(undefined4 *)(param_1 * 0x58 + iVar2),puVar1);
  return;
}
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_28
#undef local_24
#undef local_4

// FUN_00ce5bf0 @ 0x00ce5bf0 (SporeApp(V2).c:1428732)
undefined4 * FUN_00ce5bf0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_00ce5a00(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_00ce2c70((uint)puVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 2) - (iVar2 >> 0x1f)) * 0x18;
  return param_1;
}

// FUN_00ce5c40 @ 0x00ce5c40 (SporeApp(V2).c:1428747) [frame]
void FUN_00ce5c40(void *this, int *param_1, uint param_2, int *param_3)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
  
  uVar4 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x18) < param_2) {
    iVar3 = (*(int *)((int)this + 4) - *(int *)this) / 0x18;
    uVar6 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar3 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x18,"Simulator",0);
    }
    piVar7 = param_1;
    puVar2 = *(undefined4 **)this;
    param_1 = FUN_00ce4e10(puVar2,param_1,puVar5);
    FUN_00ce2c10((int)puVar2,(int)piVar7,(int)puVar5);
    FUN_00ce4d60((int)param_1,uVar4,param_3);
    piVar1 = param_1 + uVar4 * 6;
    param_1 = *(int **)((int)this + 4);
    param_3 = FUN_00ce4e10(piVar7,param_1,piVar1);
    FUN_00ce2c10((int)piVar7,(int)param_1,(int)piVar1);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(int **)((int)this + 4) = param_3;
    *(undefined4 **)this = puVar5;
    *(undefined4 **)((int)this + 8) = puVar5 + param_2 * 6;
  }
  else if (param_2 != 0) {
    local_18 = *param_3;
    FUN_00ce4c40(&local_14,param_3 + 1);
    piVar1 = *(int **)((int)this + 4);
    uVar6 = (*(int *)((int)this + 4) - (int)param_1) / 0x18;
    if (uVar4 < uVar6) {
      FUN_00ce4ca0((int *)&param_3,piVar1 + uVar4 * -6,piVar1,(int)piVar1);
      piVar7 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 0x18;
      FUN_00ce5a40((int)param_1,(int)(piVar1 + uVar4 * -6),piVar1);
      iVar3 = local_18;
      piVar1 = piVar7 + uVar4 * 6;
      for (; piVar7 != piVar1; piVar7 = piVar7 + 6) {
        *piVar7 = iVar3;
        FUN_00ce5050(piVar7 + 1,&local_14);
      }
    }
    else {
      FUN_00ce4d60((int)piVar1,uVar4 - uVar6,&local_18);
      piVar7 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar4 - uVar6) * 0x18;
      FUN_00ce4ca0((int *)&param_1,param_1,piVar1,*(int *)((int)this + 4));
      iVar3 = local_18;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x18;
      for (; piVar7 != piVar1; piVar7 = piVar7 + 6) {
        *piVar7 = iVar3;
        FUN_00ce5050(piVar7 + 1,&local_14);
      }
    }
    FUN_00ce0e00(local_14,local_10);
    if ((local_14 != 0) && (*(int *)(local_14 - 4) != 0)) {
      FUN_00f47380(local_14);
      return;
    }
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10

// FUN_00ce5e90 @ 0x00ce5e90 (SporeApp(V2).c:1428834)
void FUN_00ce5e90(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 6;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-6];
      FUN_00ce4c40(puVar1 + 1,puVar1 + -5);
    }
    FUN_00ce5a40((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -6),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    FUN_00ce5050(param_1 + 1,param_2 + 1);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x18;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00ce5f58;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x18,"Simulator",0);
LAB_00ce5f58: ;
  puVar1 = *(undefined4 **)this;
  puVar2 = FUN_00ce4e10(puVar1,param_1,local_8);
  FUN_00ce2c10((int)puVar1,(int)param_1,(int)local_8);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_2;
    FUN_00ce4c40(puVar2 + 1,param_2 + 1);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = FUN_00ce4e10(param_1,puVar1,puVar2 + 6);
  FUN_00ce2c10((int)param_1,(int)puVar1,(int)(puVar2 + 6));
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 6;
  return;
}

// FUN_00ce5ff0 @ 0x00ce5ff0 (SporeApp(V2).c:1428893)
void FUN_00ce5ff0(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)*param_1;
  puVar2 = (undefined4 *)param_1[1];
  puVar3 = FUN_00ce5a00(puVar2,puVar2,puVar1);
  FUN_00ce2c70((uint)puVar3,param_1[1]);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x2aaaaaab) >> 0x20);
  param_1[1] = param_1[1] + ((iVar4 >> 2) - (iVar4 >> 0x1f)) * 0x18;
  return;
}

// FUN_00ce6040 @ 0x00ce6040 (SporeApp(V2).c:1428912)
int FUN_00ce6040(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = ((int)param_1 - *(int *)this) / 0x18;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 6;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      FUN_00ce4c40(puVar1 + 1,param_2 + 1);
      return *(int *)this + iVar2 * 0x18;
    }
  }
  else {
    FUN_00ce5e90(this,param_1,param_2);
  }
  return *(int *)this + iVar2 * 0x18;
}

// FUN_00ce60c0 @ 0x00ce60c0 (SporeApp(V2).c:1428936) [frame]
void FUN_00ce60c0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int *piVar2;
  uint uVar3;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  iVar1 = *(int *)this;
  piVar2 = *(int **)((int)this + 4);
  if ((uint)(((int)piVar2 - iVar1) / 0x18) < param_1) {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    FUN_00ce5c40(this,piVar2,param_1 - ((int)piVar2 - iVar1) / 0x18,&local_18);
    uVar3 = local_14;
    FUN_00ce0e00(local_14,local_10);
    if ((uVar3 != 0) && (*(int *)(uVar3 - 4) != 0)) {
      FUN_00f47380(uVar3);
    }
    return;
  }
  FUN_00ce5bf0(this,(undefined4 *)(iVar1 + param_1 * 0x18),piVar2);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00ce6170 @ 0x00ce6170 (SporeApp(V2).c:1428968) [frame]
uint * FUN_00ce6170(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x30);
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
#define local_2c GHIDRA_FARR(int, [5], 0x2c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
  
  puVar1 = *(uint **)((int)this + 4);
  puVar3 = (uint *)FUN_00612db0(*(int *)this,(int)puVar1,param_1);
  if ((puVar3 == puVar1) || (*param_1 < *puVar3)) {
    local_2c[0] = 0;
    local_2c[1] = 0;
    local_2c[2] = 0;
    local_18 = *param_1;
    FUN_00ce4c40(&local_14,local_2c);
    uVar2 = local_18;
    puVar1 = *(uint **)((int)this + 4);
    puVar4 = puVar3;
    puVar5 = puVar1;
    if ((puVar3 != puVar1) && (local_18 < *puVar3)) {
      puVar4 = *(uint **)this;
      puVar5 = puVar3;
    }
    puVar3 = (uint *)FUN_00612db0((int)puVar4,(int)puVar5,&local_18);
    if ((puVar3 == puVar1) || (uVar2 < *puVar3)) {
      puVar3 = (uint *)FUN_00ce6040(this,puVar3,&local_18);
    }
    FUN_00ce0e00(local_14,local_10);
    if ((local_14 != 0) && (*(int *)(local_14 - 4) != 0)) {
      FUN_00f47380(local_14);
    }
    FUN_00ce0e00(0,0);
  }
  return puVar3 + 1;
}
#undef local_2c
#undef local_18
#undef local_14
#undef local_10

// FUN_00ce6610 @ 0x00ce6610 (SporeApp(V2).c:1429093)
undefined4 * FUN_00ce6610(undefined4 *param_1)
{
  FUN_00b32470(param_1);
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *param_1 = &PTR_FUN_01477a58;
  return param_1;
}

// FUN_00ce6630 @ 0x00ce6630 (SporeApp(V2).c:1429107)
undefined4 * FUN_00ce6630(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01477a58;
  FUN_00b32490(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ce68f0 @ 0x00ce68f0 (SporeApp(V2).c:1429120)
float10 FUN_00ce68f0(int param_1, int param_2)
{
  return (float10)*(float *)(param_1 + 0x188 + param_2 * 4);
}

// FUN_00ce6900 @ 0x00ce6900 (SporeApp(V2).c:1429128)
float10 FUN_00ce6900(int param_1)
{
  return (float10)*(float *)(param_1 + 0x198);
}

// FUN_00ce6910 @ 0x00ce6910 (SporeApp(V2).c:1429136)
float10 FUN_00ce6910(int param_1, int param_2)
{
  return (float10)*(float *)(param_1 + 0x19c + param_2 * 4);
}

// GetDepthFallOff @ 0x00ce6920 (SporeApp(V2).c:1429144)
float10 GetDepthFallOff(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1a8);
}

// FUN_00ce6930 @ 0x00ce6930 (SporeApp(V2).c:1429152)
float10 FUN_00ce6930(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1b0);
}

// FUN_00ce6940 @ 0x00ce6940 (SporeApp(V2).c:1429160)
float10 FUN_00ce6940(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1b4);
}

// XML_GetIdAttributeIndex_08d0e0 @ 0x00ce6950 (SporeApp(V2).c:1429168)
undefined4 XML_GetIdAttributeIndex_08d0e0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x184);
}

// FUN_00ce6960 @ 0x00ce6960 (SporeApp(V2).c:1429176)
float10 FUN_00ce6960(float *param_1, int param_2)
{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  float local_8;
  
  fVar2 = (float10)(*(float *)(param_2 + 0x558) * *(float *)(param_2 + 0x558));
  fVar3 = (float10)(*(float *)(param_2 + 0x554) * *(float *)(param_2 + 0x554));
  local_8 = 1.0;
  fVar4 = SQRT((float10)*(float *)(param_2 + 0x55c) * (float10)*(float *)(param_2 + 0x55c) + fVar2 +
               fVar3) * (float10)0.5;
  fVar1 = (float)fVar4;
  if ((float10)1.5258789e-05 < fVar4) {
    fVar5 = *param_1;
    if ((fVar1 < fVar5) || (fVar5 = param_1[1], fVar5 < fVar1)) {
      local_8 = fVar5 / fVar1;
    }
  }
  fVar4 = (float10)local_8;
  fVar1 = (float)(SQRT(fVar2 + fVar3) * fVar4 * (float10)0.5);
  if (param_1[2] < fVar1) {
    fVar4 = (float10)((param_1[2] / fVar1) * local_8);
  }
  return fVar4;
}

// FUN_00ce6a40 @ 0x00ce6a40 (SporeApp(V2).c:1429208) [ci_lift, regvars]
#undef DAT_0150c8f8
#define DAT_0150c8f8 (*(float *)GIMG(0x150c8f8))
float10 FUN_00ce6a40_ghidra(float *param_1, int param_2)
{
  float *pfVar1;
  int extraout_ECX;
  int extraout_EDX;
  float10 fVar2;
  
  fVar2 = FUN_00ce6960(param_1,param_2);
  pfVar1 = (float *)(extraout_ECX + 0xc);
  if (*(float *)(extraout_ECX + 0xc) <= DAT_015d9930 &&
      DAT_015d9930 != *(float *)(extraout_ECX + 0xc)) {
    pfVar1 = &DAT_015d9930;
  }
  return (float10)DAT_0150c8f8 * fVar2 * (float10)*pfVar1 *
         SQRT((float10)*(float *)(extraout_EDX + 0x558) * (float10)*(float *)(extraout_EDX + 0x558)
              + (float10)*(float *)(extraout_EDX + 0x554) *
                (float10)*(float *)(extraout_EDX + 0x554)) * (float10)0.5;
}
#undef DAT_0150c8f8
#define DAT_0150c8f8 (*(undefined4 *)GIMG(0x150c8f8))

// FUN_00ce6a90 @ 0x00ce6a90 (SporeApp(V2).c:1429230) [vcall_this]
void FUN_00ce6a90(int param_1)
{
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0xa8));
  if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x8c) + 4))((void *)(*(int *)(param_1 + 0x8c)));
  }
  if (*(int **)(param_1 + 0x88) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x88) + 4))((void *)(*(int *)(param_1 + 0x88)));
  }
  if (*(int **)(param_1 + 0x84) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x84) + 4))((void *)(*(int *)(param_1 + 0x84)));
  }
  if (*(int **)(param_1 + 0x80) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00ce6ae8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x80) + 4))((void *)(*(int *)(param_1 + 0x80)));
    return;
  }
  return;
}

// FUN_00ce8cf0 @ 0x00ce8cf0 (SporeApp(V2).c:1430503)
undefined4 FUN_00ce8cf0(void)
{
  return DAT_0169ba4c;
}

// FUN_00ce8d00 @ 0x00ce8d00 (SporeApp(V2).c:1430511) [vcall_this, vcall_this_dataflow]
void FUN_00ce8d00(int *param_1, int param_2)
{
  int iVar1;
  float10 fVar2;
  
  fVar2 = FUN_00bfc490((int *)(param_2 + 0x508));
  iVar1 = *param_1;
  if (fVar2 < (float10)0.15) {
                    // WARNING: Could not recover jumptable at 0x00ce8d39. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(iVar1 + 0x84))((void *)(param_1));
    return;
  }
  if (*(char *)(param_2 + 0xbcc) != '\0') {
                    // WARNING: Could not recover jumptable at 0x00ce8d5b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(iVar1 + 0x84))((void *)(param_1));
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00ce8d73. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(iVar1 + 0x84))((void *)(param_1));
  return;
}

// FUN_00ce8d80 @ 0x00ce8d80 (SporeApp(V2).c:1430539) [vcall_this]
void FUN_00ce8d80(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067ddd0();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x5c))((void *)(piVar1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), *(undefined4 *)(param_1 + 4));
  return;
}

// Simulator_cCityDisplayStrategy_FindGlobalCivUIWindow @ 0x00ce8db0 (SporeApp(V2).c:1430553)
int * Simulator_cCityDisplayStrategy_FindGlobalCivUIWindow(int param_1)
{
  int *piVar1;
  
  if (*(void **)(param_1 + 100) != (void *)0x0) {
    piVar1 = FUN_00e012b0(*(void **)(param_1 + 100),0x5e66e88);
    return piVar1;
  }
  return (int *)0x0;
}

// FUN_00ce8dd0 @ 0x00ce8dd0 (SporeApp(V2).c:1430567)
void FUN_00ce8dd0(int param_1)
{
  FUN_00e0e1a0(*(int **)(param_1 + 0xf0));
  return;
}

// Simulator_cCityDisplayStrategy_RefreshCityObject @ 0x00ce8de0 (SporeApp(V2).c:1430576) [ci_lift, frame, vcall_this]
void FUN_00ce8de0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(void **)((int)this + 0xf0) != (void *)0x0) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0xbf800000;
    local_14 = 1;
    local_10 = (int *)0x0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_00e0f9c0(*(void **)((int)this + 0xf0),param_1,1,(int *)0x0);
    local_14 = 1;
    cVar2 = (**(code **)(param_1[0x48] + 0x58))((void *)(param_1 + 0x48));
    if (cVar2 != '\0') {
      local_14 = local_14 | 8;
    }
    puVar3 = (undefined4 *)(**(code **)(param_1[0x48] + 0x2c))((void *)(param_1 + 0x48));
    local_20 = *puVar3;
    local_1c = puVar3[1];
    local_18 = puVar3[2];
    iVar4 = FUN_00bd9bf0((int)param_1);
    local_24 = FUN_00b6f310(iVar4 + 0x3c);
    piVar1 = local_10;
    if (param_1 != local_10) {
      (**(code **)*param_1)((void *)(param_1));
      local_10 = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_00e10580(*(void **)((int)this + 0xf0),param_1,&local_24,0);
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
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

// Simulator_cCityDisplayStrategy_SetVisibility @ 0x00ce8ee0 (SporeApp(V2).c:1430633) [vcall_this]
void Simulator_cCityDisplayStrategy_SetVisibility(void *this, undefined4 param_1)
{
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (*(void **)((int)this + 100) != (void *)0x0) {
    FUN_00e01350(*(void **)((int)this + 100),param_1);
  }
  if (*(int *)((int)this + 0xf0) != 0) {
    (**(code **)(*(int *)(*(int *)((int)this + 0xf0) + 4) + 0x7c))((void *)(*(int *)((int)this + 0xf0) + 4), 1,param_1);
  }
  piVar3 = (int *)((int)this + 0x6c);
  iVar4 = 4;
  do {
    piVar1 = (int *)*piVar3;
    if ((piVar1 != (int *)0x0) &&
       ((piVar1[0x2a] - piVar1[0x29] >> 3 != 0 || ((char)param_1 == '\0')))) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1), param_1);
    }
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  uVar5 = param_1;
  pvVar2 = (void *)FUN_00b3d3e0();
  FUN_00dd8da0(pvVar2,(char)uVar5);
  iVar4 = FUN_00b3d400();
  if (iVar4 != 0) {
    pvVar2 = (void *)FUN_00b3d400();
    FUN_00e14c10(pvVar2,param_1);
  }
  return;
}

// Simulator_cCityDisplayStrategy_AddNounToMinimap @ 0x00ce90a0 (SporeApp(V2).c:1430740)
void Simulator_cCityDisplayStrategy_AddNounToMinimap(void *this, int *param_1)
{
  if (*(void **)((int)this + 0xf0) != (void *)0x0) {
    FUN_00ce8f70(param_1,*(void **)((int)this + 0xf0));
  }
  return;
}

// FUN_00ce9380 @ 0x00ce9380 (SporeApp(V2).c:1430877) [frame, vcall_this]
void FUN_00ce9380(void *this, float *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  bool bVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  float fVar6;
#define local_20 GHIDRA_FARR(undefined1, [16], 0x20)
#define local_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  bVar2 = false;
  piVar5 = (int *)((int)this + 0x6c);
  iVar4 = 4;
  do {
    piVar1 = (int *)*piVar5;
    if ((piVar1 != (int *)0x0) && ((char)piVar1[0x79] != '\0')) {
      if (bVar2) {
        pfVar3 = (float *)(**(code **)(*piVar1 + 0x9c))((void *)(piVar1), local_20);
        fVar6 = *param_1;
        if (*pfVar3 <= *param_1) {
          fVar6 = *pfVar3;
        }
        *param_1 = fVar6;
        fVar6 = param_1[1];
        if (pfVar3[1] <= param_1[1]) {
          fVar6 = pfVar3[1];
        }
        param_1[1] = fVar6;
        fVar6 = param_1[2];
        if (param_1[2] <= pfVar3[2]) {
          fVar6 = pfVar3[2];
        }
        param_1[2] = fVar6;
        fVar6 = param_1[3];
        if (param_1[3] <= pfVar3[3]) {
          fVar6 = pfVar3[3];
        }
        param_1[3] = fVar6;
      }
      else {
        pfVar3 = (float *)(**(code **)(*piVar1 + 0x9c))((void *)(piVar1), local_10);
        *param_1 = *pfVar3;
        bVar2 = true;
        param_1[1] = pfVar3[1];
        param_1[2] = pfVar3[2];
        param_1[3] = pfVar3[3];
      }
    }
    piVar5 = piVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}
#undef local_20
#undef local_10

// FUN_00ce9550 @ 0x00ce9550 (SporeApp(V2).c:1430991)
void FUN_00ce9550(int param_1)
{
  FUN_00e05930(*(int **)(param_1 + 100));
  return;
}

// FUN_00ce9560 @ 0x00ce9560 (SporeApp(V2).c:1431000)
void FUN_00ce9560(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0x6c);
  iVar2 = 4;
  do {
    if ((int *)*puVar1 != (int *)0x0) {
      FUN_00e21960((int *)*puVar1);
    }
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

// FUN_00ce96a0 @ 0x00ce96a0 (SporeApp(V2).c:1431073)
void FUN_00ce96a0(int param_1)
{
  FUN_00e065c0(*(void **)(param_1 + 100));
  return;
}

// FUN_00ce96b0 @ 0x00ce96b0 (SporeApp(V2).c:1431082) [vcall_this]
void FUN_00ce96b0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (*(int **)((int)this + 0xf4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xf4) + 0xc))((void *)(*(int *)((int)this + 0xf4)), param_1 != '\0');
    piVar2 = *(int **)((int)this + 0xf4);
    *(undefined4 *)((int)this + 0xf4) = 0;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)((int)this + 0xfc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xfc) + 0xc))((void *)(*(int *)((int)this + 0xfc)), param_1 != '\0');
    piVar2 = *(int **)((int)this + 0xfc);
    *(undefined4 *)((int)this + 0xfc) = 0;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)((int)this + 0xf8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xf8) + 0xc))((void *)(*(int *)((int)this + 0xf8)), param_1 != '\0');
    piVar2 = *(int **)((int)this + 0xf8);
    *(undefined4 *)((int)this + 0xf8) = 0;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  puVar3 = (undefined4 *)((int)this + 0x100);
  iVar4 = 3;
  do {
    uVar1 = *puVar3;
    piVar2 = (int *)EA_Audio_GetSystemAT();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x347536b);
      (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475385,uVar1);
      (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a0,1);
      (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
    }
    puVar3 = puVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}

// FUN_00ce97b0 @ 0x00ce97b0 (SporeApp(V2).c:1431133) [ci_lift, unknown_ret]
undefined4 FUN_00ce97b0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01477e28;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ce97e0 @ 0x00ce97e0 (SporeApp(V2).c:1431142) [vcall_this]
void FUN_00ce97e0(void *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  FUN_00811ad0(*(void **)((int)param_1 + 0xec),'\x01');
  piVar2 = *(int **)((int)param_1 + 0xec);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0xec) = 0;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  iVar4 = *(int *)((int)param_1 + 0x10c);
  piVar2 = (int *)FUN_0067ddd0();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), *(undefined4 *)(iVar4 + 4));
  iVar4 = *(int *)((int)param_1 + 0x110);
  piVar2 = (int *)FUN_0067ddd0();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), *(undefined4 *)(iVar4 + 4));
  iVar4 = *(int *)((int)param_1 + 0x114);
  piVar2 = (int *)FUN_0067ddd0();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), *(undefined4 *)(iVar4 + 4));
  iVar4 = *(int *)((int)param_1 + 0x118);
  piVar2 = (int *)FUN_0067ddd0();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), *(undefined4 *)(iVar4 + 4));
  iVar4 = *(int *)((int)param_1 + 0x11c);
  piVar2 = (int *)FUN_0067ddd0();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), *(undefined4 *)(iVar4 + 4));
  FUN_00ce96b0(param_1,'\x01');
  piVar2 = (int *)((int)param_1 + 0x100);
  iVar4 = 3;
  do {
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      piVar3 = (int *)EA_Audio_GetSystemAT();
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), iVar1);
      }
      *piVar2 = 0;
    }
    piVar2 = piVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}

// FUN_00ce9b70 @ 0x00ce9b70 (SporeApp(V2).c:1431323) [vcall_this]
void FUN_00ce9b70(void *this, int *param_1, int param_2_, uint param_3_)
{
  char param_2 = (char)param_2_;
  byte param_3 = (byte)param_3_;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *this_00;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar3 = 0;
  puVar5 = (undefined4 *)((int)this + 0x80);
  while( true ) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    puVar4 = (undefined4 *)puVar5[2];
    puVar2 = puVar5;
    while (puVar1 = puVar4, puVar1 != (undefined4 *)0x0) {
      if ((int *)puVar1[4] < param_1) {
        puVar4 = (undefined4 *)*puVar1;
      }
      else {
        puVar4 = (undefined4 *)puVar1[1];
        puVar2 = puVar1;
      }
    }
    puVar4 = puVar5;
    if ((puVar2 != puVar5) && ((int *)puVar2[4] <= param_1)) {
      puVar4 = puVar2;
    }
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    if (puVar4 != puVar5) break;
    iVar3 = iVar3 + 1;
    puVar5 = puVar5 + 7;
    if (3 < iVar3) {
      return;
    }
  }
  this_00 = (int *)FUN_00e24c90(*(void **)((int)this + iVar3 * 4 + 0x6c),(int *)puVar4[5]);
  if (this_00 != (int *)0x0) {
    if (param_2 != '\0') {
      FUN_00e215d0(this_00,param_3);
    }
    FUN_00ce9460(this,this_00,(int)param_1);
    FUN_00ce8d00(this_00,(int)param_1);
  }
  return;
}

// FUN_00ce9c30 @ 0x00ce9c30 (SporeApp(V2).c:1431377) [code_label, regvars, vcall_this]
void FUN_00ce9c30(void *this, int param_1)
{
  extern uint LAB_00ce9d0e();
  int iVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  int *piVar5;
  void *this_00;
  float *pfVar6;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int *piVar7;
  
  iVar1 = *(int *)(param_1 + 0xb20);
  if (*(int *)((int)this + iVar1 * 4 + 0x6c) != 0) {
    for (piVar7 = *(int **)((int)this + iVar1 * 0x1c + 0x84);
        piVar7 != (int *)((int)this + iVar1 * 0x1c + 0x80); piVar7 = eastl_RBTreeIncrement(piVar7)) {
      iVar2 = piVar7[4];
      piVar5 = (int *)FUN_00e24c90(*(void **)((int)this + iVar1 * 4 + 0x6c),(int *)piVar7[5]);
      if ((((iVar2 != 0) && (piVar5 != (int *)0x0)) &&
          (*(int *)(iVar2 + 0xb1c) == *(int *)(param_1 + 0xb1c))) &&
         (this_00 = (void *)FUN_00b3d350(), this_00 != (void *)0x0)) {
        if (*(int *)(iVar2 + 0xb1c) == 0) {
          pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
          uVar3 = FUN_00b88590(this_00,pfVar6);
          pfVar6 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
          uVar4 = FUN_00b88590(this_00,pfVar6);
          if (CONCAT22(extraout_var_00,uVar4) != CONCAT22(extraout_var,uVar3)) goto LAB_00ce9d0e;
        }
        (**(code **)(*piVar5 + 0xb8))((void *)(piVar5), 2);
      }
LAB_00ce9d0e: ;
    }
  }
  return;
}

// FUN_00ce9d30 @ 0x00ce9d30 (SporeApp(V2).c:1431417) [regvars, vcall_this]
void FUN_00ce9d30(void *this, float *param_1)
{
  char cVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  void *this_00;
  undefined2 extraout_var;
  int *piVar6;
  float *pfVar7;
  undefined2 extraout_var_00;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int local_c;
  
  this_00 = (void *)FUN_00b3d350();
  if (this_00 != (void *)0x0) {
    uVar4 = FUN_00b88590(this_00,param_1);
    cVar1 = *(char *)(CONCAT22(extraout_var,uVar4) + *(int *)((int)this_00 + 100));
    piVar9 = (int *)((int)this + 0x6c);
    piVar10 = (int *)((int)this + 0x80);
    local_c = 4;
    do {
      if (*piVar9 != 0) {
        for (piVar8 = (int *)piVar10[1]; piVar8 != piVar10; piVar8 = eastl_RBTreeIncrement(piVar8)) {
          iVar2 = piVar8[4];
          piVar6 = (int *)FUN_00e24c90((void *)*piVar9,(int *)piVar8[5]);
          if ((iVar2 != 0) && (piVar6 != (int *)0x0)) {
            uVar3 = *(uint *)(iVar2 + 0xb1c);
            if (uVar3 != 2) {
              if (uVar3 != (cVar1 == '\0')) goto LAB_00ce9de3;
              if (uVar3 != 2) {
                pfVar7 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
                uVar5 = FUN_00b88590(this_00,pfVar7);
                if (CONCAT22(extraout_var_00,uVar5) != CONCAT22(extraout_var,uVar4))
                goto LAB_00ce9de3;
              }
            }
            (**(code **)(*piVar6 + 0xb8))((void *)(piVar6), 2);
          }
LAB_00ce9de3: ;
        }
      }
      piVar10 = piVar10 + 7;
      piVar9 = piVar9 + 1;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}

// FUN_00ce9e20 @ 0x00ce9e20 (SporeApp(V2).c:1431476) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00ce9e20_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffa4;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  int iVar6;
#define uStack_34 GHIDRA_FVAR(undefined1, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined1, 0x28)
#define uStack_27 GHIDRA_FVAR(undefined1, 0x27)
#define uStack_26 GHIDRA_FVAR(undefined1, 0x26)
#define uStack_25 GHIDRA_FVAR(undefined1, 0x25)
#define uStack_24 GHIDRA_FVAR(undefined2, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  piVar2 = (int *)FUN_0067ddd0();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uStack_24 = 0;
  uStack_18 = 0xffffffff;
  uStack_14 = 0xffffffff;
  *(int *)((int)this + 0x14) = param_2;
  uStack_25 = 0;
  uStack_20 = 0;
  if (param_1 == 2) {
    uStack_30 = 0x784c7cc8;
  }
  else {
    uStack_30 = 0xd21f4398;
    if (param_2 != 0) {
      uStack_30 = 0x748de859;
    }
  }
  uStack_27 = param_1 == 1;
  puVar1 = (undefined4 *)((int)this + 4);
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_26 = 3;
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2), this,&uStack_30,puVar1);
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2), uStack_34,(int)this + 8);
  iVar6 = *piVar2;
  puVar3 = SP_cBuilding_MaxSize();
  (**(code **)(iVar6 + 0x20))(*puVar1,&stack0xffffffa4,*puVar3);
  (**(code **)(*piVar2 + 0x24))((void *)(piVar2), *puVar1,1);
  if (param_1 == 1) {
    fVar5 = 0.5;
  }
  else {
    fVar5 = 1.0;
  }
  fVar4 = 0.0;
  if (0.0 <= fVar5) {
    fVar4 = fVar5;
  }
  fVar4 = fVar4 * 255.0;
  if (255.0 <= fVar4) {
    fVar4 = 255.0;
  }
  *(uint *)((int)this + 0xc) = ((((int)ROUND(fVar4) & 0xffU) << 8 | 0xff) << 8 | 0xf2) << 8 | 0x99;
  *(int *)((int)this + 0x10) = param_1;
  return;
}
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_27
#undef uStack_26
#undef uStack_25
#undef uStack_24
#undef uStack_20
#undef uStack_18
#undef uStack_14

// FUN_00cea030 @ 0x00cea030 (SporeApp(V2).c:1431547) [vcall_this]
int FUN_00cea030(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if ((int *)(iVar2 + 0x10) != (int *)0x0) {
    puVar1 = (undefined4 *)*param_1;
    *(int *)(iVar2 + 0x10) = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
    puVar1 = (undefined4 *)param_1[1];
    *(undefined4 **)(iVar2 + 0x14) = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  return iVar2;
}

// FUN_00cea1a0 @ 0x00cea1a0 (SporeApp(V2).c:1431626) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_0169ba50
#undef DAT_0169ba54
#undef DAT_0169ba58
#define DAT_0169ba50 (*(undefined4 *)GIMG(0x169ba50))
#define DAT_0169ba54 (*(undefined4 *)GIMG(0x169ba54))
#define DAT_0169ba58 (*(undefined4 *)GIMG(0x169ba58))
void FUN_00cea1a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_00cea5e3();
  undefined4 stack0xffffff70;
  undefined4 stack0xffffff74;
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  float *pfVar9;
  void *pvVar10;
  int unaff_EBP;
  undefined4 *puVar11;
  undefined4 unaff_ESI;
  undefined4 *puVar12;
  bool bVar13;
  float10 fVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
#define piStack_88 GHIDRA_FVAR(int *, 0x88)
#define puStack_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define auStack_68 GHIDRA_FARR(undefined4, [9], 0x68)
#define afStack_44 GHIDRA_FARR(float, [4], 0x44)
#define auStack_34 GHIDRA_FARR(undefined4, [13], 0x34)
  
  iVar4 = FUN_00cf74c0();
  iVar4 = GetThreadPriority_4c08ac(iVar4);
  fVar1 = *(float *)(iVar4 + 0x140);
  local_80 = fVar1;
  if (fVar1 == -ghidra_nanf) {
    if (*(int **)(param_1 + 0xf4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xf4) + 0xc))((void *)(*(int *)(param_1 + 0xf4)), 0);
      piVar7 = *(int **)(param_1 + 0xf4);
      *(undefined4 *)(param_1 + 0xf4) = 0;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
    if (*(int **)(param_1 + 0xfc) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xfc) + 0xc))((void *)(*(int *)(param_1 + 0xfc)), 0);
      piVar7 = *(int **)(param_1 + 0xfc);
      *(undefined4 *)(param_1 + 0xfc) = 0;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
    if (*(int **)(param_1 + 0xf8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xf8) + 0xc))((void *)(*(int *)(param_1 + 0xf8)), 0);
      piVar7 = *(int **)(param_1 + 0xf8);
      *(undefined4 *)(param_1 + 0xf8) = 0;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
    puVar11 = (undefined4 *)(param_1 + 0x100);
    iVar4 = 3;
    do {
      uVar16 = *puVar11;
      piVar7 = (int *)EA_Audio_GetSystemAT();
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x347536b);
        (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x3475385,uVar16);
        (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a0,1);
        (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
      }
      puVar11 = puVar11 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  else {
    piVar7 = (int *)(param_1 + 0xf4);
    local_70 = piVar7;
    if (*(int *)(param_1 + 0xf4) == 0) {
      piVar5 = (int *)FUN_0067ddd0();
      piVar6 = (int *)*piVar7;
      if (piVar6 != (int *)0x0) {
        *piVar7 = 0;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      cVar3 = (**(code **)(*piVar5 + 0x2c))
                        ((void *)(piVar5), *(undefined4 *)(&DAT_01477f38 + (int)fVar1 * 4),0,piVar7);
      if (cVar3 != '\0') {
        (**(code **)(*(int *)*piVar7 + 8))((void *)(*piVar7), 0);
      }
      piVar6 = (int *)FUN_0067ddd0();
      piVar7 = *(int **)(param_1 + 0xfc);
      puVar11 = (undefined4 *)(param_1 + 0xfc);
      if (piVar7 != (int *)0x0) {
        *puVar11 = 0;
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      cVar3 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), 0x78beeec5,0,puVar11);
      if (cVar3 != '\0') {
        (**(code **)(*(int *)*puVar11 + 8))((void *)(*puVar11), 0);
      }
      if (*(int *)("\'Er&\'Er&" + (int)fVar1 * 4) != 0) {
        piVar6 = (int *)FUN_0067ddd0();
        piVar7 = *(int **)(param_1 + 0xf8);
        puVar11 = (undefined4 *)(param_1 + 0xf8);
        if (piVar7 != (int *)0x0) {
          *puVar11 = 0;
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
        cVar3 = (**(code **)(*piVar6 + 0x2c))
                          ((void *)(piVar6), *(undefined4 *)("\'Er&\'Er&" + (int)fVar1 * 4),0,puVar11);
        if (cVar3 != '\0') {
          (**(code **)(*(int *)*puVar11 + 8))((void *)(*puVar11), 0);
        }
      }
      piStack_88 = (int *)(&DAT_01477e78 + (int)fVar1 * 0xc);
      puVar11 = (undefined4 *)(param_1 + 0x100);
      puStack_84 = (undefined4 *)0x3;
      do {
        uVar16 = *puVar11;
        piVar7 = (int *)EA_Audio_GetSystemAT();
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x347536b);
          (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x3475385,uVar16);
          (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a0,1);
          (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
        }
        if (*piStack_88 != 0) {
          FUN_00435ed0(*piStack_88,*puVar11);
        }
        piStack_88 = piStack_88 + 1;
        puVar11 = puVar11 + 1;
        puStack_84 = (undefined4 *)((int)puStack_84 + -1);
      } while (puStack_84 != (undefined4 *)0x0);
      puStack_84 = (undefined4 *)0x0;
      if (*local_70 == 0) {
        return;
      }
    }
    piVar7 = local_70;
    fVar1 = local_80;
    piVar6 = (int *)FUN_00b3d240();
    uVar16 = 0;
    (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), &local_7c,0);
    if (((ghidra_p2f((void *)(puStack_84)) != DAT_0169ba50) || (local_80 != DAT_0169ba54)) ||
       (local_7c != DAT_0169ba58)) {
      uVar8 = FUN_00bda2f0((int)fVar1,(float *)&puStack_84);
      bVar13 = (char)uVar8 == '\0';
      (**(code **)(*(int *)*piVar7 + 0x30))((void *)(*piVar7), bVar13);
      if (*(int **)(param_1 + 0xf8) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xf8) + 0x30))((void *)(*(int *)(param_1 + 0xf8)), bVar13);
      }
      (**(code **)(**(int **)(param_1 + 0xfc) + 0x30))((void *)(*(int *)(param_1 + 0xfc)), unaff_EBP);
      pfVar9 = FUN_00bda200(afStack_44,(int)fVar1,(float *)&stack0xffffff74);
      fVar1 = *pfVar9;
      fVar2 = pfVar9[1];
      puStack_84 = (undefined4 *)ghidra_f2p(pfVar9[2]);
      fStack_78 = (float)DAT_0169c048;
      fStack_74 = (float)DAT_0169c04c;
      local_70 = (int *)DAT_0169c050;
      local_7c = 0.0;
      fStack_6c = 1.0;
      FUN_0041cb40(auStack_68,&DAT_0169c024);
      puVar11 = &DAT_0169c024;
      puVar12 = auStack_68;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 1;
      }
      local_70 = puStack_84;
      puVar15 = &stack0xffffff74;
      pfVar9 = afStack_44;
      fStack_6c = 1.0;
      GHIDRA_PART(ushort, local_7c, 0) = 4;
      GHIDRA_PART(ushort, local_7c, 2) = 1;
      fStack_78 = fVar1;
      fStack_74 = fVar2;
      pvVar10 = (void *)FUN_00b3d350();
      pfVar9 = (float *)FUN_00b7f190(pvVar10,pfVar9,puVar15);
      FUN_0059c190(auStack_34,pfVar9);
      puVar11 = auStack_34;
      puVar12 = auStack_68;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 1;
      }
      GHIDRA_PART(ushort, local_7c, 0) = (ushort)local_7c | 2;
      GHIDRA_PART(ushort, local_7c, 2) = GHIDRA_PART(ushort, local_7c, 2) + 1;
      piVar7 = (int *)FUN_00b3d300();
      piVar7 = FUN_00b25fb0(piVar7);
      iVar4 = FUN_00bf1780(piVar7,unaff_EBP);
      fVar14 = SP_FIGHT_memory_block_GetAttackAngle(iVar4);
      fStack_6c = (float)fVar14 * 0.33;
      local_7c = (float)CONCAT22(GHIDRA_PART(ushort, local_7c, 2) + 1,(ushort)local_7c);
      (**(code **)(**(int **)(param_1 + 0xfc) + 0x18))((void *)(*(int *)(param_1 + 0xfc)), &local_7c);
      if (*(int **)(param_1 + 0xf8) == (int *)0x0) {
        pfVar9 = (float *)&stack0xffffff70;
        pvVar10 = (void *)FUN_00b3d350();
        piVar7 = (int *)FUN_00b894a0(pvVar10,pfVar9);
        if (piVar7 == (int *)0x0) {
          pvVar10 = (void *)FUN_00b3d300();
          unaff_ESI = uVar16;
          piVar7 = (int *)FUN_00b25c30(pvVar10);
          if (piVar7 == (int *)0x0) goto LAB_00cea5e3;
        }
        iVar4 = (**(code **)(*piVar7 + 0x6c))((void *)(piVar7));
        unaff_ESI = *(undefined4 *)(iVar4 + 0x25c);
      }
      else {
        local_80 = (float)CONCAT22(GHIDRA_PART(ushort, local_80, 2) + 1,(undefined2)local_80);
        local_70 = (int *)uVar16;
        (**(code **)(**(int **)(param_1 + 0xf8) + 0x18))((void *)(*(int *)(param_1 + 0xf8)), &local_80);
      }
LAB_00cea5e3: ;
      local_80 = (float)CONCAT22(GHIDRA_PART(ushort, local_80, 2) + 1,(undefined2)local_80);
      local_70 = (int *)unaff_ESI;
      (**(code **)(*(int *)*puStack_84 + 0x18))((void *)(*puStack_84), &local_80);
      return;
    }
    (**(code **)(*(int *)*piVar7 + 0x30))((void *)(*piVar7), 1);
    (**(code **)(**(int **)(param_1 + 0xfc) + 0x30))((void *)(*(int *)(param_1 + 0xfc)), 1);
    if (*(int **)(param_1 + 0xf8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xf8) + 0x30))((void *)(*(int *)(param_1 + 0xf8)), 1);
      return;
    }
  }
  return;
}
#undef piStack_88
#undef puStack_84
#undef local_80
#undef local_7c
#undef fStack_78
#undef fStack_74
#undef local_70
#undef fStack_6c
#undef auStack_68
#undef afStack_44
#undef auStack_34
#undef DAT_0169ba50
#undef DAT_0169ba54
#undef DAT_0169ba58
#define DAT_0169ba50 (*(float *)GIMG(0x169ba50))
#define DAT_0169ba54 (*(float *)GIMG(0x169ba54))
#define DAT_0169ba58 (*(float *)GIMG(0x169ba58))

// FUN_00cea800 @ 0x00cea800 (SporeApp(V2).c:1431924)
void FUN_00cea800(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)FUN_00cea030((int *)param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_00cea860 @ 0x00cea860 (SporeApp(V2).c:1431947) [ci_lift, unknown_ret]
undefined4 FUN_00cea860_ghidra(void *this, undefined4 *param_1, uint *param_2)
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
      piVar2 = (int *)FUN_00cea030((int *)param_2);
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
    piVar2 = (int *)FUN_00cea030((int *)param_2);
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

// FUN_00cea970 @ 0x00cea970 (SporeApp(V2).c:1432009) [ci_lift, frame, vcall_unknown_this]
void FUN_00cea970_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  void *this;
  int iVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  float10 fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  pvVar2 = (void *)FUN_00b3d280();
  if ((pvVar2 != (void *)0x0) && (this = *(void **)(param_1 + 0xf0), this != (void *)0x0)) {
    piVar3 = (int *)FUN_00b13900(pvVar2,local_10);
    piVar4 = (int *)FUN_00b10200((int)pvVar2);
    FUN_00e0c490(this,piVar4,piVar3);
  }
  piVar3 = (int *)FUN_00b3d300();
  piVar3 = FUN_00b25fb0(piVar3);
  FUN_00cea1a0(param_1);
  if ((*(int *)(param_1 + 100) != 0) && (piVar3 != (int *)0x0)) {
    local_10[0] = (float)piVar3[0x26];
    iVar5 = (int)ROUND(local_10[0]);
    if (local_10[0] < (float)iVar5) {
      iVar5 = iVar5 + -1;
    }
    pvVar2 = *(void **)(param_1 + 100);
    FUN_00cf74c0();
    fVar8 = FUN_00cf8e20();
    FUN_00e04540(pvVar2,(float)fVar8,iVar5);
  }
  piVar3 = (int *)(param_1 + 0x6c);
  piVar4 = (int *)(param_1 + 0x80);
  local_18 = 4;
  do {
    if (*piVar3 != 0) {
      for (piVar7 = (int *)piVar4[1]; piVar7 != piVar4; piVar7 = eastl_RBTreeIncrement(piVar7)) {
        iVar5 = piVar7[4];
        piVar6 = (int *)FUN_00e24c90((void *)*piVar3,(int *)piVar7[5]);
        if ((iVar5 != 0) && (piVar6 != (int *)0x0)) {
          iVar1 = *piVar6;
          uVar10 = 0;
          uVar9 = 1;
          fVar8 = FUN_00bfc490((int *)(iVar5 + 0x508));
          (**(code **)(iVar1 + 0x80))(0x3d99162,(float)(fVar8 * (float10)100.0),uVar9,uVar10);
        }
      }
    }
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 7;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  pfnAPC_010829f0();
  return;
}
#undef local_18
#undef local_10

// sym_1_erase_5c4510 @ 0x00ceaac0 (SporeApp(V2).c:1432073) [ci_lift, vcall_unknown_this]
void sym_1_erase_5c4510_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar1 = eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  if ((int *)param_2[5] != (int *)0x0) {
    (**(code **)(*(int *)param_2[5] + 4))();
  }
  if ((int *)param_2[4] != (int *)0x0) {
    (**(code **)(*(int *)param_2[4] + 4))();
  }
  FUN_00f47380((int)param_2);
  *param_1 = piVar1;
  return;
}

// eastl_allocator_erase_5c46f0 @ 0x00ceab20 (SporeApp(V2).c:1432094)
undefined4 eastl_allocator_erase_5c46f0(void *this, uint *param_1)
{
  sym_1_find_5c3d00(this,(int *)&param_1,param_1);
  if (param_1 != (uint *)((int)this + 4)) {
    sym_1_erase_5c4510(this,&param_1,(int *)param_1);
    return 1;
  }
  return 0;
}

// FUN_00ceab60 @ 0x00ceab60 (SporeApp(V2).c:1432107) [ci_lift, frame]
undefined4 * FUN_00ceab60_ghidra(void *this, undefined4 *param_1, int *param_2, uint *param_3)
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
    goto LAB_00ceac24;
    if ((piVar4 == piVar1) || (param_3 = (uint *)&DAT_00000001, uVar2 < (uint)piVar4[4])) {
      param_3 = (uint *)0x0;
    }
    piVar5 = (int *)FUN_00cea030((int *)puVar3);
  }
  else {
    piVar4 = eastl_RBTreeIncrement(param_2);
    if ((*param_3 <= (uint)param_2[4]) || ((uint)piVar4[4] <= *param_3)) {
LAB_00ceac24: ;
      FUN_00cea860(this,local_8,param_3);
      *param_1 = local_8[0];
      return param_1;
    }
    if (*param_2 == 0) {
      FUN_00cea800(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
    piVar5 = (int *)FUN_00cea030((int *)param_3);
    param_3 = (uint *)0x0;
  }
  eastl_RBTreeInsert(piVar5,piVar4,piVar1,(int)param_3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar5;
  return param_1;
}
#undef local_8

// FUN_00ceac50 @ 0x00ceac50 (SporeApp(V2).c:1432151) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_0169ba4c
#define DAT_0169ba4c (*(undefined * *)GIMG(0x169ba4c))
void FUN_00ceac50_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  *param_1 = &PTR_FUN_01477fa0;
  param_1[0xe] = &PTR_LAB_01477f98;
  piVar4 = (int *)param_1[0x13];
  if (piVar4 != (int *)0x0) {
    param_1[0x13] = 0;
    FUN_00571db0(piVar4,param_1[0x14],param_1[0x15],param_1[0x16],param_1[0x17]);
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 0xc))();
    iVar3 = param_1[0x19];
    if (iVar3 != 0) {
      param_1[0x19] = 0;
      (**(code **)(*(int *)(iVar3 + 0x68) + 8))((void *)(iVar3 + 0x68));
    }
  }
  piVar4 = param_1 + 0x1b;
  puVar5 = param_1 + 0x20;
  iVar3 = 4;
  do {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 0x88))((void *)(*piVar4));
      piVar2 = (int *)*piVar4;
      if (piVar2 != (int *)0x0) {
        *piVar4 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_00f240d0((undefined4 *)puVar5[2]);
    *puVar5 = puVar5;
    puVar5[1] = puVar5;
    puVar5[2] = 0;
    *(undefined1 *)(puVar5 + 3) = 0;
    puVar5[4] = 0;
    piVar4 = piVar4 + 1;
    puVar5 = puVar5 + 7;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (DAT_0169ba4c == param_1) {
    DAT_0169ba4c = (undefined4 *)0x0;
  }
  if ((int *)param_1[0x43] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x43] + 4))(1);
  }
  if ((int *)param_1[0x44] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x44] + 4))(1);
  }
  if ((int *)param_1[0x45] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x45] + 4))(1);
  }
  if ((int *)param_1[0x46] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x46] + 4))(1);
  }
  if ((int *)param_1[0x47] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x47] + 4))(1);
  }
  if ((int *)param_1[0x3f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3f] + 4))();
  }
  if ((int *)param_1[0x3e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3e] + 4))();
  }
  if ((int *)param_1[0x3d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3d] + 4))();
  }
  if ((int *)param_1[0x3c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3c] + 4))();
  }
  if ((int *)param_1[0x3b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3b] + 8))();
  }
  puVar5 = param_1 + 0x3b;
  iVar3 = 3;
  do {
    puVar1 = puVar5 + -4;
    puVar5 = puVar5 + -7;
    FUN_00f240d0((undefined4 *)*puVar1);
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  puVar5 = param_1 + 0x1f;
  iVar3 = 3;
  do {
    piVar4 = puVar5 + -1;
    puVar5 = puVar5 + -1;
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  if (param_1[0x19] != 0) {
    (**(code **)(*(int *)(param_1[0x19] + 0x68) + 8))((void *)(param_1[0x19] + 0x68));
  }
  piVar4 = (int *)param_1[0x13];
  if (piVar4 != (int *)0x0) {
    param_1[0x13] = 0;
    FUN_00571db0(piVar4,param_1[0x14],param_1[0x15],param_1[0x16],param_1[0x17]);
  }
  param_1[0xe] = &PTR_FUN_013eb394;
  FUN_00af1430(param_1);
  return;
}
#undef DAT_0169ba4c
#define DAT_0169ba4c (*(undefined4 *)GIMG(0x169ba4c))

// FUN_00ceaf70 @ 0x00ceaf70 (SporeApp(V2).c:1432304)
void FUN_00ceaf70(void *this, ushort *param_1, ushort *param_2)
{
  ushort *this_00;
  int iVar1;
  undefined2 *puVar2;
  void *this_01;
  undefined4 uVar3;
  int local_4;
  
  this_00 = *(ushort **)((int)this + 4);
  if (this_00 != *(ushort **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < this_00)) {
      param_2 = param_2 + 0x1c;
    }
    if (this_00 != (ushort *)0x0) {
      FUN_0040ce80(this_00,this_00 + -0x1c);
    }
    FUN_00f33a80(param_1,(ushort *)((int)*(void **)((int)this + 4) + -0x38),
                 *(void **)((int)this + 4));
    FUN_00537dc0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x38;
    return;
  }
  local_4 = ((int)this_00 - *(int *)this) / 0x38;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar2 = (undefined2 *)0x0;
      goto LAB_00ceb024;
    }
  }
  puVar2 = (undefined2 *)DoAllocateBuckets_e68c90(local_4 * 0x38,"Simulator",0);
LAB_00ceb024: ;
  this_01 = (void *)EA_Swarm_cTransform_283de0(*(undefined2 **)this,param_1,puVar2);
  if (this_01 != (void *)0x0) {
    FUN_0040ce80(this_01,param_2);
  }
  uVar3 = EA_Swarm_cTransform_283de0(param_1,*(undefined2 **)((int)this + 4),(undefined2 *)((int)this_01 + 0x38));
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar3;
  *(undefined2 **)this = puVar2;
  *(undefined2 **)((int)this + 8) = puVar2 + local_4 * 0x1c;
  return;
}

// FUN_00ceb090 @ 0x00ceb090 (SporeApp(V2).c:1432358) [vcall_this]
#undef DAT_0169ba4c
#define DAT_0169ba4c (*(undefined * *)GIMG(0x169ba4c))
undefined4 * FUN_00ceb090(void *this, undefined4 param_1)
{
  int iVar1;
  int *piVar2;
  void *this_00;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  FUN_00af14b0(this);
  *(undefined ***)((int)this + 0x38) = &PTR_FUN_013eb394;
  *(undefined ***)this = &PTR_FUN_01477fa0;
  *(undefined ***)((int)this + 0x38) = &PTR_LAB_01477f98;
  *(undefined1 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0xffffffff;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = param_1;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  iVar4 = 3;
  iVar1 = (int)this + 0x80;
  do {
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 4) = iVar1;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined1 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    iVar1 = iVar1 + 0x1c;
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  *(undefined4 *)((int)this + 0xec) = 0;
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined4 *)((int)this + 0xf8) = 0;
  *(undefined4 *)((int)this + 0xfc) = 0;
  *(undefined4 *)((int)this + 0x10c) = 0;
  *(undefined4 *)((int)this + 0x110) = 0;
  *(undefined4 *)((int)this + 0x118) = 0;
  *(undefined4 *)((int)this + 0x11c) = 0;
  piVar2 = (int *)SP_MessageServer();
  *(int **)((int)this + 0x4c) = piVar2;
  *(int *)((int)this + 0x50) = (int)this + 0x38;
  *(undefined4 **)((int)this + 0x54) = &DAT_01477fa8;
  *(undefined4 *)((int)this + 0x58) = 3;
  *(undefined4 *)((int)this + 0x5c) = 0;
  if ((piVar2 != (int *)0x0) && ((int)this + 0x38 != 0)) {
    uVar5 = 0;
    do {
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), (int)this + 0x38,*(undefined4 *)((int)&DAT_01477fa8 + uVar5));
      uVar5 = uVar5 + 4;
    } while (uVar5 < 0xc);
  }
  uVar7 = 0xc3480000;
  uVar6 = 0;
  DAT_0169ba4c = this;
  this_00 = (void *)FUN_00b3d3e0();
  SetViewOffset(this_00,uVar6,uVar7);
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator/cSelectionEffectStreamer",0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = &PTR_FUN_01477e28;
  }
  *(undefined4 **)((int)this + 0x10c) = puVar3;
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator/cSelectionEffectStreamer",0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = &PTR_FUN_01477e28;
  }
  *(undefined4 **)((int)this + 0x110) = puVar3;
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator/cSelectionEffectStreamer",0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = &PTR_FUN_01477e28;
  }
  *(undefined4 **)((int)this + 0x114) = puVar3;
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator/cSelectionEffectStreamer",0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = &PTR_FUN_01477e28;
  }
  *(undefined4 **)((int)this + 0x118) = puVar3;
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator/cSelectionEffectStreamer",0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = &PTR_FUN_01477e28;
  }
  *(undefined4 **)((int)this + 0x11c) = puVar3;
  *(undefined4 *)((int)this + 0x100) = 0;
  *(undefined4 *)((int)this + 0x104) = 0;
  *(undefined4 *)((int)this + 0x108) = 0;
  return this;
}
#undef DAT_0169ba4c
#define DAT_0169ba4c (*(undefined4 *)GIMG(0x169ba4c))

// FUN_00ceb290 @ 0x00ceb290 (SporeApp(V2).c:1432477)
undefined4 * FUN_00ceb290(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ceac50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ceb2b0 @ 0x00ceb2b0 (SporeApp(V2).c:1432489) [ci_lift, frame, vcall_this]
int * FUN_00ceb2b0_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = (uint *)((int)this + 4);
  puVar5 = puVar1;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar3 = *(uint **)((int)this + 0xc);
    do {
      if (puVar3[4] < *param_1) {
        puVar4 = (uint *)*puVar3;
      }
      else {
        puVar4 = (uint *)puVar3[1];
        puVar5 = puVar3;
      }
      puVar3 = puVar4;
    } while (puVar4 != (uint *)0x0);
  }
  if ((puVar5 == puVar1) || (*param_1 < puVar5[4])) {
    piVar2 = (int *)*param_1;
    local_8 = piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    local_4 = 0;
    FUN_00ceab60(this,&param_1,(int *)puVar5,(uint *)&local_8);
    puVar5 = param_1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return (int *)(puVar5 + 5);
}
#undef local_8
#undef local_4

// FUN_00ceb350 @ 0x00ceb350 (SporeApp(V2).c:1432534) [frame]
#undef DAT_0169ba50
#undef DAT_0169ba54
#undef DAT_0169ba58
#define DAT_0169ba50 (*(undefined4 *)GIMG(0x169ba50))
#define DAT_0169ba54 (*(undefined4 *)GIMG(0x169ba54))
#define DAT_0169ba58 (*(undefined4 *)GIMG(0x169ba58))
void FUN_00ceb350(void *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined2 *puVar1;
#define local_38 GHIDRA_FARR(ushort, [2], 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  puVar1 = *(undefined2 **)((int)param_1 + 4);
  if (puVar1 < *(undefined2 **)((int)param_1 + 8)) {
    *(undefined2 **)((int)param_1 + 4) = puVar1 + 0x1c;
    if (puVar1 != (undefined2 *)0x0) {
      puVar1[1] = 0;
      *puVar1 = 0;
      *(undefined4 *)(puVar1 + 2) = DAT_0169ba50;
      *(undefined4 *)(puVar1 + 4) = DAT_0169ba54;
      *(undefined4 *)(puVar1 + 6) = DAT_0169ba58;
      *(undefined4 *)(puVar1 + 8) = 0x3f800000;
      FUN_0041cb40(puVar1 + 10,&DAT_0169c054);
      return;
    }
  }
  else {
    local_34 = DAT_0169ba50;
    local_30 = DAT_0169ba54;
    local_2c = DAT_0169ba58;
    local_38[0] = 0;
    local_38[1] = 0;
    local_28 = 0x3f800000;
    FUN_0041cb40(local_24,&DAT_0169c054);
    FUN_00ceaf70(param_1,*(ushort **)((int)param_1 + 4),local_38);
  }
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_0169ba50
#undef DAT_0169ba54
#undef DAT_0169ba58
#define DAT_0169ba50 (*(float *)GIMG(0x169ba50))
#define DAT_0169ba54 (*(float *)GIMG(0x169ba54))
#define DAT_0169ba58 (*(float *)GIMG(0x169ba58))

// cCityDisplayStrategy_RefreshMinimapVehicles @ 0x00cec6d0 (SporeApp(V2).c:1433209) [code_label, frame, vcall_this]
void cCityDisplayStrategy_RefreshMinimapVehicles(int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00ae5ea0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  void *this;
  char *pcVar2;
  int *piVar3;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FARR(int *, [5], 0x14)
  
  if (*(int *)(param_1 + 0xf0) != 0) {
    this = (void *)FUN_00b3d300();
    pcVar2 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae5ea0,&LAB_00b1e500,0x403df5c);
    FUN_00b93c60(local_14,*(int *)(pcVar2 + 8) - *(int *)(pcVar2 + 4) >> 2);
    FUN_00829110((int *)&local_18,*(int **)(pcVar2 + 4),*(int **)(pcVar2 + 8),(int)local_14[0]);
    for (piVar3 = local_14[0]; piVar1 = local_14[0], piVar3 != local_18; piVar3 = piVar3 + 1) {
      FUN_00ce8f70((int *)*piVar3,*(void **)(param_1 + 0xf0));
    }
    for (; piVar1 < local_18; piVar1 = piVar1 + 1) {
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
      }
    }
    if ((local_14[0] != (int *)0x0) && (local_14[0][-1] != 0)) {
      FUN_00f47380((int)local_14[0]);
    }
  }
  return;
}
#undef local_18
#undef local_14

// FUN_00cecd50 @ 0x00cecd50 (SporeApp(V2).c:1433484)
void FUN_00cecd50(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x154);
  if ((1 < *(int *)(param_1 + 0x15c) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x140);
  if ((1 < *(int *)(param_1 + 0x148) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x128);
  if ((1 < *(int *)(param_1 + 0x130) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0xe0);
  if ((1 < *(int *)(param_1 + 0xe8) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0xc0);
  if ((1 < *(int *)(param_1 + 200) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x98);
  if ((1 < *(int *)(param_1 + 0xa0) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x68);
  if ((1 < *(int *)(param_1 + 0x70) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x48);
  if ((1 < *(int *)(param_1 + 0x50) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  if ((1 < *(int *)(param_1 + 0x24) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00cece70 @ 0x00cece70 (SporeApp(V2).c:1433530)
void FUN_00cece70(int param_1)
{
  *(undefined **)(param_1 + 0x1c) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x20) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x24) = &DAT_01667bad;
  *(undefined **)(param_1 + 0x48) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x4c) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x50) = &DAT_01667bad;
  *(undefined **)(param_1 + 0x68) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x6c) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x70) = &DAT_01667bad;
  *(undefined **)(param_1 + 0x98) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x9c) = &_Src_01667bac;
  *(undefined **)(param_1 + 0xa0) = &DAT_01667bad;
  *(undefined **)(param_1 + 0xc0) = &_Src_01667bac;
  *(undefined **)(param_1 + 0xc4) = &_Src_01667bac;
  *(undefined **)(param_1 + 200) = &DAT_01667bad;
  *(undefined **)(param_1 + 0xe0) = &_Src_01667bac;
  *(undefined **)(param_1 + 0xe4) = &_Src_01667bac;
  *(undefined **)(param_1 + 0xe8) = &DAT_01667bad;
  *(undefined **)(param_1 + 0x128) = &_Src_01667bac;
  *(undefined **)(param_1 + 300) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x130) = &DAT_01667bad;
  *(undefined **)(param_1 + 0x140) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x144) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x148) = &DAT_01667bad;
  *(undefined **)(param_1 + 0x154) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x158) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x15c) = &DAT_01667bad;
  return;
}

// thunk_FUN_00cecf10 @ 0x00cedfd0 (SporeApp(V2).c:1434030) [ci_lift, global_type_by_use, regvars, stackref, vcall_this]
#undef DAT_0169c1e4
#define DAT_0169c1e4 (*(int * *)GIMG(0x169c1e4))
void thunk_FUN_00cecf10_ghidra(undefined4 *param_1)
{
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffe8;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 *unaff_EDI;
  
  piVar3 = (int *)PropertyManager();
  piVar1 = DAT_0169c1e4;
  if (DAT_0169c1e4 != (int *)0x0) {
    DAT_0169c1e4 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0xb7e0ff19,&DAT_0169c1e4);
  if (cVar2 != '\0') {
    if (DAT_0169c1e4 != (int *)0x0) {
      cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4cb4,&stack0xffffffe4);
      if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(unaff_EDI);
        *param_1 = *puVar4;
      }
      if (DAT_0169c1e4 != (int *)0x0) {
        cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x15a4cc9,&stack0xffffffe4);
        if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
          puVar4 = FUN_0041ea70(unaff_EDI);
          param_1[1] = *puVar4;
        }
        if (DAT_0169c1e4 != (int *)0x0) {
          cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x15a4cca,&stack0xffffffe4);
          if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
            puVar4 = FUN_0041ea70(unaff_EDI);
            param_1[2] = *puVar4;
          }
          if (DAT_0169c1e4 != (int *)0x0) {
            cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x15a4cd6,&stack0xffffffe4);
            if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
              puVar4 = FUN_0041e990(unaff_EDI);
              param_1[3] = *puVar4;
            }
            if (DAT_0169c1e4 != (int *)0x0) {
              cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4cfa,&stack0xffffffe4);
              if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
                puVar4 = FUN_0041e990(unaff_EDI);
                param_1[4] = *puVar4;
              }
              if (((DAT_0169c1e4 != (int *)0x0) &&
                  (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4cde,&stack0xffffffe4),
                  cVar2 != '\0')) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
                puVar4 = FUN_0041ea70(unaff_EDI);
                param_1[5] = *puVar4;
              }
            }
          }
        }
      }
    }
    param_1[5] = (float)param_1[5] * 1000.0;
    if (((DAT_0169c1e4 != (int *)0x0) &&
        (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4ce7,&stack0xffffffe4), cVar2 != '\0')
        ) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(unaff_EDI);
      param_1[6] = *puVar4;
    }
    param_1[6] = (float)param_1[6] * 1000.0;
    pcVar5 = (char *)DoAllocateBuckets_e68c90(6,"Simulator",0);
    builtin_strncpy(pcVar5,"House",6);
    if ((undefined4 *)&stack0xffffffe8 != param_1 + 7) {
      FUN_00454cb0(param_1 + 7,pcVar5,pcVar5 + 5);
    }
    if (pcVar5 != (char *)0x0) {
      FUN_00f47380((int)pcVar5);
    }
    if (DAT_0169c1e4 != (int *)0x0) {
      cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x282ce9c,&stack0xffffffe4);
      if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(unaff_EDI);
        param_1[0x59] = *puVar4;
      }
      if (DAT_0169c1e4 != (int *)0x0) {
        cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1a821c5,&stack0xffffffe4);
        if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
          puVar4 = FUN_0041ea70(unaff_EDI);
          param_1[0xb] = *puVar4;
        }
        if (DAT_0169c1e4 != (int *)0x0) {
          cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1a821c9,&stack0xffffffe4);
          if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
            puVar4 = FUN_0041ea70(unaff_EDI);
            param_1[0xc] = *puVar4;
          }
          if (DAT_0169c1e4 != (int *)0x0) {
            cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1a821ca,&stack0xffffffe4);
            if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
              puVar4 = FUN_0041ea70(unaff_EDI);
              param_1[0xd] = *puVar4;
            }
            if (DAT_0169c1e4 != (int *)0x0) {
              cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1a821cd,&stack0xffffffe4);
              if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
                puVar4 = FUN_0041e990(unaff_EDI);
                param_1[0xe] = *puVar4;
              }
              if (DAT_0169c1e4 != (int *)0x0) {
                cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1a821d1,&stack0xffffffe4);
                if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
                  puVar4 = FUN_0041e990(unaff_EDI);
                  param_1[0xf] = *puVar4;
                }
                if (((DAT_0169c1e4 != (int *)0x0) &&
                    (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1a821d4,&stack0xffffffe4),
                    cVar2 != '\0')) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
                  puVar4 = FUN_0041ea70(unaff_EDI);
                  param_1[0x10] = *puVar4;
                }
              }
            }
          }
        }
      }
    }
    param_1[0x10] = (float)param_1[0x10] * 1000.0;
    if (((DAT_0169c1e4 != (int *)0x0) &&
        (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1a821d9,&stack0xffffffe4), cVar2 != '\0')) &&
       (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(unaff_EDI);
      param_1[0x11] = *puVar4;
    }
    param_1[0x11] = (float)param_1[0x11] * 1000.0;
    pcVar5 = (char *)DoAllocateBuckets_e68c90(0x16,"Simulator",0);
    builtin_strncpy(pcVar5,"That\'s Entertainment!",0x16);
    if ((undefined4 *)&stack0xffffffe8 != param_1 + 0x12) {
      FUN_00454cb0(param_1 + 0x12,pcVar5,pcVar5 + 0x15);
    }
    if (pcVar5 != (char *)0x0) {
      FUN_00f47380((int)pcVar5);
    }
    if (DAT_0169c1e4 != (int *)0x0) {
      cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4d88,&stack0xffffffe4);
      if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(unaff_EDI);
        param_1[0x16] = *puVar4;
      }
      if (DAT_0169c1e4 != (int *)0x0) {
        cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4d8f,&stack0xffffffe4);
        if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
          puVar4 = FUN_0041e990(unaff_EDI);
          param_1[0x17] = *puVar4;
        }
        if (((DAT_0169c1e4 != (int *)0x0) &&
            (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &PTR_DAT_015a4d98,&stack0xffffffe4),
            cVar2 != '\0')) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
          puVar4 = FUN_0041ea70(unaff_EDI);
          param_1[0x18] = *puVar4;
        }
      }
    }
    param_1[0x18] = (float)param_1[0x18] * 1000.0;
    if (((DAT_0169c1e4 != (int *)0x0) &&
        (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4d9f,&stack0xffffffe4), cVar2 != '\0')
        ) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(unaff_EDI);
      param_1[0x19] = *puVar4;
    }
    param_1[0x19] = (float)param_1[0x19] * 1000.0;
    pcVar5 = (char *)DoAllocateBuckets_e68c90(8,"Simulator",0);
    builtin_strncpy(pcVar5,"Culture",8);
    if ((undefined4 *)&stack0xffffffe8 != param_1 + 0x1a) {
      FUN_00454cb0(param_1 + 0x1a,pcVar5,pcVar5 + 7);
    }
    if (pcVar5 != (char *)0x0) {
      FUN_00f47380((int)pcVar5);
    }
    if (DAT_0169c1e4 != (int *)0x0) {
      cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4dc8,&stack0xffffffe4);
      if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(unaff_EDI);
        param_1[0x1e] = *puVar4;
      }
      if (DAT_0169c1e4 != (int *)0x0) {
        cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1ba40e0,&stack0xffffffe4);
        if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
          puVar4 = FUN_0041ea70(unaff_EDI);
          param_1[0x1f] = *puVar4;
        }
        if (((DAT_0169c1e4 != (int *)0x0) &&
            (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x15a4dce,&stack0xffffffe4), cVar2 != '\0')
            ) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
          puVar4 = FUN_0041ea70(unaff_EDI);
          param_1[0x20] = *puVar4;
        }
      }
    }
    param_1[0x20] = (float)param_1[0x20] * 1000.0;
    if (DAT_0169c1e4 != (int *)0x0) {
      cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4db7,&stack0xffffffe4);
      if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(unaff_EDI);
        param_1[0x21] = *puVar4;
      }
      if (DAT_0169c1e4 != (int *)0x0) {
        cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4db8,&stack0xffffffe4);
        if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
          puVar4 = FUN_0041ea70(unaff_EDI);
          param_1[0x22] = *puVar4;
        }
        if (DAT_0169c1e4 != (int *)0x0) {
          cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4dbf,&stack0xffffffe4);
          if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
            puVar4 = FUN_0041e990(unaff_EDI);
            param_1[0x23] = *puVar4;
          }
          if (((DAT_0169c1e4 != (int *)0x0) &&
              (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x15a4dd5,&stack0xffffffe4),
              cVar2 != '\0')) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
            puVar4 = FUN_0041ea70(unaff_EDI);
            param_1[0x24] = *puVar4;
          }
        }
      }
    }
    param_1[0x24] = (float)param_1[0x24] * 1000.0;
    if (((DAT_0169c1e4 != (int *)0x0) &&
        (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4ddb,&stack0xffffffe4), cVar2 != '\0')
        ) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(unaff_EDI);
      param_1[0x25] = *puVar4;
    }
    param_1[0x25] = (float)param_1[0x25] * 1000.0;
    pcVar5 = (char *)DoAllocateBuckets_e68c90(8,"Simulator",0);
    builtin_strncpy(pcVar5,"Factory",8);
    if ((undefined4 *)&stack0xffffffe8 != param_1 + 0x26) {
      FUN_00454cb0(param_1 + 0x26,pcVar5,pcVar5 + 7);
    }
    if (pcVar5 != (char *)0x0) {
      FUN_00f47380((int)pcVar5);
    }
    if (DAT_0169c1e4 != (int *)0x0) {
      cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4e37,&stack0xffffffe4);
      if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(unaff_EDI);
        param_1[0x2a] = *puVar4;
      }
      if (DAT_0169c1e4 != (int *)0x0) {
        cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1d34ec9,&stack0xffffffe4);
        if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
          puVar4 = FUN_0041ea70(unaff_EDI);
          param_1[0x2b] = *puVar4;
        }
        if (DAT_0169c1e4 != (int *)0x0) {
          cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4e27,&stack0xffffffe4);
          if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
            puVar4 = FUN_0041ea70(unaff_EDI);
            param_1[0x2c] = *puVar4;
          }
          if (DAT_0169c1e4 != (int *)0x0) {
            cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4e2f,&stack0xffffffe4);
            if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
              puVar4 = FUN_0041e990(unaff_EDI);
              param_1[0x2d] = *puVar4;
            }
            if (((DAT_0169c1e4 != (int *)0x0) &&
                (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4e3d,&stack0xffffffe4),
                cVar2 != '\0')) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
              puVar4 = FUN_0041ea70(unaff_EDI);
              param_1[0x2e] = *puVar4;
            }
          }
        }
      }
    }
    param_1[0x2e] = (float)param_1[0x2e] * 1000.0;
    if (((DAT_0169c1e4 != (int *)0x0) &&
        (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4e45,&stack0xffffffe4), cVar2 != '\0')
        ) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(unaff_EDI);
      param_1[0x2f] = *puVar4;
    }
    param_1[0x2f] = (float)param_1[0x2f] * 1000.0;
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(5,"Simulator",0);
    *puVar4 = 0x6d726146;
    *(undefined1 *)(puVar4 + 1) = 0;
    if ((undefined4 *)&stack0xffffffe8 != param_1 + 0x30) {
      FUN_00454cb0(param_1 + 0x30,puVar4,(undefined1 *)(puVar4 + 1));
    }
    if (puVar4 != (undefined4 *)0x0) {
      FUN_00f47380((int)puVar4);
    }
    if (DAT_0169c1e4 != (int *)0x0) {
      cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x2af772f,&stack0xffffffe4);
      if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(unaff_EDI);
        param_1[0x5a] = *puVar4;
      }
      if (DAT_0169c1e4 != (int *)0x0) {
        cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4e64,&stack0xffffffe4);
        if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
          puVar4 = FUN_0041e990(unaff_EDI);
          param_1[0x40] = *puVar4;
        }
        if (DAT_0169c1e4 != (int *)0x0) {
          cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4e6d,&stack0xffffffe4);
          if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
            puVar4 = FUN_0041ea70(unaff_EDI);
            param_1[0x42] = *puVar4;
          }
          if (DAT_0169c1e4 != (int *)0x0) {
            cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4e74,&stack0xffffffe4);
            if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
              puVar4 = FUN_0041e990(unaff_EDI);
              param_1[0x43] = *puVar4;
            }
            if (((DAT_0169c1e4 != (int *)0x0) &&
                (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4e7c,&stack0xffffffe4),
                cVar2 != '\0')) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
              puVar4 = FUN_0041ea70(unaff_EDI);
              param_1[0x44] = *puVar4;
            }
          }
        }
      }
    }
    param_1[0x44] = (float)param_1[0x44] * 1000.0;
    if (((DAT_0169c1e4 != (int *)0x0) &&
        (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4e82,&stack0xffffffe4), cVar2 != '\0')
        ) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(unaff_EDI);
      param_1[0x45] = *puVar4;
    }
    param_1[0x45] = (float)param_1[0x45] * 1000.0;
    if (DAT_0169c1e4 != (int *)0x0) {
      cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1a7f10c,&stack0xffffffe4);
      if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(unaff_EDI);
        param_1[0x3c] = *puVar4;
      }
      if (DAT_0169c1e4 != (int *)0x0) {
        cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1ba4aee,&stack0xffffffe4);
        if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
          puVar4 = FUN_0041ea70(unaff_EDI);
          param_1[0x3d] = *puVar4;
        }
        if (DAT_0169c1e4 != (int *)0x0) {
          cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1a81ba1,&stack0xffffffe4);
          if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
            puVar4 = FUN_0041ea70(unaff_EDI);
            param_1[0x3e] = *puVar4;
          }
          if (DAT_0169c1e4 != (int *)0x0) {
            cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1abd40f,&stack0xffffffe4);
            if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
              puVar4 = FUN_0041e990(unaff_EDI);
              param_1[0x3f] = *puVar4;
            }
            if (((DAT_0169c1e4 != (int *)0x0) &&
                (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1cb9d21,&stack0xffffffe4),
                cVar2 != '\0')) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
              puVar4 = FUN_0041ea70(unaff_EDI);
              param_1[0x46] = *puVar4;
            }
          }
        }
      }
    }
    param_1[0x46] = (float)param_1[0x46] * 1000.0;
    if (DAT_0169c1e4 != (int *)0x0) {
      cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1cb9d08,&stack0xffffffe4);
      if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(unaff_EDI);
        param_1[0x47] = *puVar4;
      }
      if (DAT_0169c1e4 != (int *)0x0) {
        cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1cb9d1a,&stack0xffffffe4);
        if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
          puVar4 = FUN_0041ea70(unaff_EDI);
          param_1[0x48] = *puVar4;
        }
        if (DAT_0169c1e4 != (int *)0x0) {
          cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1b7e1a2,&stack0xffffffe4);
          if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
            puVar4 = FUN_0041ea70(unaff_EDI);
            param_1[0x34] = *puVar4;
          }
          if (DAT_0169c1e4 != (int *)0x0) {
            cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1b7e1ac,&stack0xffffffe4);
            if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
              puVar4 = FUN_0041ea70(unaff_EDI);
              param_1[0x35] = *puVar4;
            }
            if (DAT_0169c1e4 != (int *)0x0) {
              cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1b7e1b4,&stack0xffffffe4);
              if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
                puVar4 = FUN_0041ea70(unaff_EDI);
                param_1[0x36] = *puVar4;
              }
              if (((DAT_0169c1e4 != (int *)0x0) &&
                  (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1b7e7ef,&stack0xffffffe4),
                  cVar2 != '\0')) && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
                puVar4 = FUN_0041e990(unaff_EDI);
                param_1[0x37] = *puVar4;
              }
            }
          }
        }
      }
    }
    pcVar5 = (char *)DoAllocateBuckets_e68c90(0x13,"Simulator",0);
    builtin_strncpy(pcVar5,"Diplomacy Building",0x13);
    if ((undefined4 *)&stack0xffffffe8 != param_1 + 0x38) {
      FUN_00454cb0(param_1 + 0x38,pcVar5,pcVar5 + 0x12);
    }
    if (pcVar5 != (char *)0x0) {
      FUN_00f47380((int)pcVar5);
    }
    if (((DAT_0169c1e4 != (int *)0x0) &&
        (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4e89,&stack0xffffffe4), cVar2 != '\0')
        ) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(unaff_EDI);
      param_1[0x49] = *puVar4;
    }
    pcVar5 = (char *)DoAllocateBuckets_e68c90(0xe,"Simulator",0);
    builtin_strncpy(pcVar5,"Military Base",0xe);
    if ((undefined4 *)&stack0xffffffe8 != param_1 + 0x4a) {
      FUN_00454cb0(param_1 + 0x4a,pcVar5,pcVar5 + 0xd);
    }
    if (pcVar5 != (char *)0x0) {
      FUN_00f47380((int)pcVar5);
    }
    if (DAT_0169c1e4 != (int *)0x0) {
      cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1ba5251,&stack0xffffffe4);
      if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(unaff_EDI);
        param_1[0x4e] = *puVar4;
      }
      if (((DAT_0169c1e4 != (int *)0x0) &&
          (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1ba5252,&stack0xffffffe4), cVar2 != '\0'))
         && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(unaff_EDI);
        param_1[0x4f] = *puVar4;
      }
    }
    pcVar5 = (char *)DoAllocateBuckets_e68c90(8,"Simulator",0);
    builtin_strncpy(pcVar5,"Defense",8);
    if ((undefined4 *)&stack0xffffffe8 != param_1 + 0x50) {
      FUN_00454cb0(param_1 + 0x50,pcVar5,pcVar5 + 7);
    }
    if (pcVar5 != (char *)0x0) {
      FUN_00f47380((int)pcVar5);
    }
    pcVar5 = (char *)DoAllocateBuckets_e68c90(8,"Simulator",0);
    builtin_strncpy(pcVar5,"Mission",8);
    if ((undefined4 *)&stack0xffffffe8 != param_1 + 0x55) {
      FUN_00454cb0(param_1 + 0x55,pcVar5,pcVar5 + 7);
    }
    if (pcVar5 != (char *)0x0) {
      FUN_00f47380((int)pcVar5);
    }
  }
  return;
}
#undef DAT_0169c1e4
#define DAT_0169c1e4 (*(undefined4 *)GIMG(0x169c1e4))

// FUN_00cee0a0 @ 0x00cee0a0 (SporeApp(V2).c:1434528)
undefined4 * FUN_00cee0a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_014781b4;
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cee0d0 @ 0x00cee0d0 (SporeApp(V2).c:1434541)
undefined4 * FUN_00cee0d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_014781cc;
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cee100 @ 0x00cee100 (SporeApp(V2).c:1434554)
undefined4 * FUN_00cee100(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014781e4;
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cee130 @ 0x00cee130 (SporeApp(V2).c:1434567)
undefined4 FUN_00cee130(undefined4 param_1)
{
  undefined4 *puVar1;
  
  FUN_0067de20();
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar1 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_LAB_014781cc;
  }
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar1 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_LAB_014781b4;
  }
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar1 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_FUN_014781e4;
  }
  return param_1;
}

// FUN_00cee250 @ 0x00cee250 (SporeApp(V2).c:1434593) [code_label]
uint FUN_00cee250(void *this, undefined1 *param_1)
{
  extern uint LAB_0135b1e8();
  return (param_1 != &LAB_0135b1e8) - 1 & (uint)this;
}

// FUN_00cee2c0 @ 0x00cee2c0 (SporeApp(V2).c:1434601) [vcall_this]
void FUN_00cee2c0(void *this, int *param_1, int param_2, int param_3, double param_4_, int param_5)
{
  float param_4 = (float)param_4_;
  int *piVar1;
  void *this_00;
  
  piVar1 = *(int **)((int)this + 0x18);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x18) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(int *)((int)this + 0x20) = param_3;
  *(int *)((int)this + 0x1c) = param_2;
  if (0.0 < param_4) {
    this_00 = (void *)FUN_00b3d2b0();
    FUN_00ac7ab0(this_00,param_4,this,param_5);
  }
  return;
}

// FUN_00cee330 @ 0x00cee330 (SporeApp(V2).c:1434629)
undefined4 FUN_00cee330(int param_1)
{
  if (*(undefined4 **)(param_1 + 4) != *(undefined4 **)(param_1 + 8)) {
    return **(undefined4 **)(param_1 + 4);
  }
  return 0;
}

// FUN_00cee340 @ 0x00cee340 (SporeApp(V2).c:1434640)
undefined4 FUN_00cee340(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
    iVar1 = FUN_00a68fb0(&DAT_01601760,*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2);
    return *(undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 4);
  }
  return 0;
}

// GetCount @ 0x00cee370 (SporeApp(V2).c:1434654)
int GetCount(int param_1)
{
  return *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
}

// FUN_00cee380 @ 0x00cee380 (SporeApp(V2).c:1434662)
float10 FUN_00cee380(int param_1)
{
  int *piVar1;
  float local_4;
  
  piVar1 = *(int **)(param_1 + 4);
  local_4 = 0.0;
  if (piVar1 != *(int **)(param_1 + 8)) {
    local_4 = 0.0;
    for (; piVar1 != *(int **)(param_1 + 8); piVar1 = piVar1 + 1) {
      local_4 = *(float *)(*piVar1 + 0x134) + local_4;
    }
  }
  return (float10)local_4;
}

// FUN_00cee3d0 @ 0x00cee3d0 (SporeApp(V2).c:1434681) [ci_lift, code_label, frame, reloc_const, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00cee3d0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  extern uint LAB_0135b1e8();
  int *piVar1;
#define puStack_a18 GHIDRA_FVAR(undefined1 *, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  puStack_a18 = &LAB_0135b1e8;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,(uint *)&puStack_a18,1,0);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x15816b8)),0x1a80d26);
  return (undefined4)FUN_00692900(auStack_a14,param_1);
  return GHIDRA_UNKNOWN_RET;
}
#undef puStack_a18
#undef auStack_a14

// FUN_00cee440 @ 0x00cee440 (SporeApp(V2).c:1434699) [ci_lift, frame, reloc_const, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00cee440_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&uStack_a18,1,0);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x15816b8)),0x1a80d26);
  return (undefined4)FUN_00693e10(auStack_a14,param_1);
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00cee4a0 @ 0x00cee4a0 (SporeApp(V2).c:1434716) [vcall_this]
int FUN_00cee4a0(void *this, float *param_1)
{
  int iVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  float local_8;
  
  piVar3 = *(int **)((int)this + 4);
  iVar4 = 0;
  local_8 = 3.4028235e+38;
  if (piVar3 != *(int **)((int)this + 8)) {
    do {
      iVar1 = *piVar3;
      pfVar2 = (float *)(**(code **)(*(int *)(iVar1 + 0x34) + 0x2c))((void *)(iVar1 + 0x34));
      fVar5 = (*param_1 - *pfVar2) * (*param_1 - *pfVar2) +
              (param_1[1] - pfVar2[1]) * (param_1[1] - pfVar2[1]) +
              (param_1[2] - pfVar2[2]) * (param_1[2] - pfVar2[2]);
      if ((iVar4 == 0) || (fVar5 < local_8)) {
        iVar4 = iVar1;
        local_8 = fVar5;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)((int)this + 8));
  }
  return iVar4;
}

// FUN_00cee540 @ 0x00cee540 (SporeApp(V2).c:1434748) [vcall_this]
int FUN_00cee540(void *this, float *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int iVar1;
  float *pfVar2;
  int *piVar3;
  float fVar4;
  int local_10;
  int local_c;
  float local_8;
  float local_4;
  
  piVar3 = *(int **)((int)this + 4);
  local_4 = 3.4028235e+38;
  local_8 = 3.4028235e+38;
  local_10 = 0;
  local_c = 0;
  if (piVar3 != *(int **)((int)this + 8)) {
    do {
      iVar1 = *piVar3;
      pfVar2 = (float *)(**(code **)(*(int *)(iVar1 + 0x34) + 0x2c))((void *)(iVar1 + 0x34));
      fVar4 = (param_1[2] - pfVar2[2]) * (param_1[2] - pfVar2[2]) +
              (param_1[1] - pfVar2[1]) * (param_1[1] - pfVar2[1]) +
              (*param_1 - *pfVar2) * (*param_1 - *pfVar2);
      if (*(int *)(iVar1 + 0x120) == 0) {
        if ((local_10 == 0) || (fVar4 < local_4)) {
          local_10 = iVar1;
          local_4 = fVar4;
        }
      }
      else if ((param_2 < *(float *)(iVar1 + 0x134)) && ((local_c == 0 || (fVar4 < local_8)))) {
        local_c = iVar1;
        local_8 = fVar4;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)((int)this + 8));
    if (local_10 != 0) {
      return local_10;
    }
  }
  return local_c;
}

// FUN_00cee630 @ 0x00cee630 (SporeApp(V2).c:1434793)
void FUN_00cee630(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01478218;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  return;
}

// FUN_00cee650 @ 0x00cee650 (SporeApp(V2).c:1434806) [ci_lift, vcall_unknown_this]
void FUN_00cee650_ghidra(void *this, int param_1)
{
  int *piVar1;
  
  if (*(int **)((int)this + 4) != *(int **)((int)this + 8)) {
    if (param_1 == 0) {
      FUN_00c36270(**(int **)((int)this + 4));
      piVar1 = *(int **)((int)this + 4);
    }
    else {
      FUN_00c36270(param_1);
      piVar1 = *(int **)((int)this + 4);
      if (piVar1 == *(int **)((int)this + 8)) {
        return;
      }
      while (*piVar1 != param_1) {
        piVar1 = piVar1 + 1;
        if (piVar1 == *(int **)((int)this + 8)) {
          return;
        }
      }
    }
    if (piVar1 + 1 < *(int **)((int)this + 8)) {
      FUN_006782c0(piVar1 + 1,*(int **)((int)this + 8),piVar1);
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + -4;
    if ((int *)**(int **)((int)this + 8) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)((int)this + 8) + 4))();
    }
  }
  return;
}

// SP_cGameBundleContainer_dtor_cGameBundleContainer @ 0x00cee7a0 (SporeApp(V2).c:1434842) [ci_lift, vcall_unknown_this]
void FUN_00cee7a0_ghidra(undefined4 *param_1)
{
  int *this;
  
  this = param_1 + 1;
  *param_1 = &PTR_FUN_01478218;
  if ((int *)*this != (int *)param_1[2]) {
    FUN_00e25bd0(this,(int *)*this,(int *)param_1[2]);
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  FUN_00ae6970(this);
  return;
}

// FUN_00cee7e0 @ 0x00cee7e0 (SporeApp(V2).c:1434861) [vcall_this]
void FUN_00cee7e0(int *param_1)
{
  int *piVar1;
  
  FUN_00b3d2b0();
  FUN_00ac7a40(param_1);
  piVar1 = (int *)param_1[6];
  if (piVar1 != (int *)0x0) {
    param_1[6] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00e25bd0(param_1 + 1,(int *)param_1[1],(int *)param_1[2]);
  return;
}

// FUN_00cee820 @ 0x00cee820 (SporeApp(V2).c:1434879) [vcall_this]
void FUN_00cee820(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = param_1;
  FUN_00c36230(param_1,this);
  param_1 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  piVar1 = *(int **)((int)this + 8);
  if (piVar1 < *(int **)((int)this + 0xc)) {
    *(int **)((int)this + 8) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar2;
      if (piVar2 == (int *)0x0) {
        return;
      }
      (**(code **)*piVar2)((void *)(piVar2));
    }
  }
  else {
    FUN_00aea5d0((void *)((int)this + 4),piVar1,(int *)&param_1);
    piVar2 = param_1;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  return;
}

// FUN_00cee890 @ 0x00cee890 (SporeApp(V2).c:1434914) [vcall_this]
undefined4 * FUN_00cee890(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int *this_00;
  
  this_00 = (int *)((int)this + 4);
  *(undefined ***)this = &PTR_FUN_01478218;
  if ((int *)*this_00 != *(int **)((int)this + 8)) {
    FUN_00e25bd0(this_00,(int *)*this_00,*(int **)((int)this + 8));
  }
  if (*(int **)((int)this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x18) + 4))((void *)(*(int *)((int)this + 0x18)));
  }
  FUN_00ae6970(this_00);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cee8e0 @ 0x00cee8e0 (SporeApp(V2).c:1434938)
#undef _DAT_0169cc10
#undef _DAT_0169cc14
#undef _DAT_0169cc18
#define _DAT_0169cc10 (*(undefined4 *)GIMG(0x169cc10))
#define _DAT_0169cc14 (*(undefined4 *)GIMG(0x169cc14))
#define _DAT_0169cc18 (*(undefined4 *)GIMG(0x169cc18))
void FUN_00cee8e0(double param_1_, int param_2, float *param_3)
{
  float param_1 = (float)param_1_;
  *param_3 = (param_1 + 1.0) * _DAT_0169cc10 + (float)param_2 * _DAT_0169cc14 + _DAT_0169cc18;
  return;
}
#undef _DAT_0169cc10
#undef _DAT_0169cc14
#undef _DAT_0169cc18

// FUN_00cee920 @ 0x00cee920 (SporeApp(V2).c:1434949)
#undef _DAT_0169cc1c
#define _DAT_0169cc1c (*(undefined4 *)GIMG(0x169cc1c))
void FUN_00cee920(int param_1, undefined4 param_2, double param_3_, undefined4 param_4, float *param_5)
{
  float param_3 = (float)param_3_;
  float10 fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = FUN_00bd7d00(param_1);
  fVar2 = (param_3 - (float)(fVar1 * (float10)0.01 - (float10)0.5) * 0.5) - _DAT_0169cc1c;
  fVar3 = 1.0;
  *param_5 = fVar2;
  fVar2 = fVar2 * _DAT_0169cc1c;
  *param_5 = fVar2;
  if ((((1.0 < fVar2) || ((0.0 <= fVar2 && (fVar3 = 0.05, fVar2 < 0.05)))) ||
      ((fVar2 <= 0.0 && (fVar3 = -0.05, -0.05 < fVar2)))) || (fVar3 = -1.0, fVar2 < -1.0)) {
    *param_5 = fVar3;
  }
  return;
}
#undef _DAT_0169cc1c

// FUN_00cee9c0 @ 0x00cee9c0 (SporeApp(V2).c:1434971) [ci_lift]
void FUN_00cee9c0_ghidra(double param_1_, double param_2_, float *param_3)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  unkbyte10 Var1;
  float10 fVar2;
  
  if (param_1 < 0.0) {
    Var1 = ghidra_CIpow();
    fVar2 = (float10)fsin(Var1);
    *param_3 = (float)(fVar2 * (float10)0.5 + (float10)param_2);
    return;
  }
  Var1 = ghidra_CIpow();
  fVar2 = (float10)fsin(Var1);
  *param_3 = (float)(fVar2 * (float10)0.5 + (float10)param_2);
  return;
}

// FUN_00ceea20 @ 0x00ceea20 (SporeApp(V2).c:1434991)
void FUN_00ceea20(double param_1_, float *param_2, float *param_3)
{
  float param_1 = (float)param_1_;
  *param_2 = 0.0;
  *param_3 = 0.0;
  if (0.3 < param_1) {
    *param_3 = 1.0;
    return;
  }
  if (-0.3 < param_1) {
    *param_3 = param_1 + (float)0x3f333333;
    *param_2 = 1.0 - (param_1 + (float)0x3f333333);
    return;
  }
  *param_2 = 1.0;
  return;
}

// FUN_00ceea90 @ 0x00ceea90 (SporeApp(V2).c:1435013)
#undef _DAT_0169cc24
#undef _DAT_0169cc28
#undef _DAT_0169cc2c
#define _DAT_0169cc24 (*(undefined4 *)GIMG(0x169cc24))
#define _DAT_0169cc28 (*(undefined4 *)GIMG(0x169cc28))
#define _DAT_0169cc2c (*(undefined4 *)GIMG(0x169cc2c))
void FUN_00ceea90(double param_1_, float *param_2)
{
  float param_1 = (float)param_1_;
  float fVar1;
  
  *param_2 = 0.0;
  fVar1 = -((param_1 - _DAT_0169cc24) * _DAT_0169cc28) + _DAT_0169cc2c;
  *param_2 = fVar1;
  if (fVar1 <= 0.0) {
    *param_2 = 0.0;
  }
  return;
}
#undef _DAT_0169cc24
#undef _DAT_0169cc28
#undef _DAT_0169cc2c

// FUN_00ceead0 @ 0x00ceead0 (SporeApp(V2).c:1435029) [ci_lift]
float10 FUN_00ceead0_ghidra(undefined4 param_1, undefined4 param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  float10 fVar1;
  
  fVar1 = (float10)ghidra_CIpow();
  fVar1 = ((float10)param_3 * (float10)5.0 + fVar1 * (float10)0.5) * (float10)30.0;
  if (fVar1 < (float10)1) {
    fVar1 = (float10)1.0;
  }
  return fVar1;
}

// FUN_00ceeb20 @ 0x00ceeb20 (SporeApp(V2).c:1435044)
float10 FUN_00ceeb20(undefined4 param_1, int param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  param_3 = (((param_3 + 0.5) * 600.0) / ((float)param_2 + 40.0)) * 2.0 + 1.0;
  if (param_3 < 1.0) {
    param_3 = 1.0;
  }
  return (float10)param_3;
}

// FUN_00ceeb80 @ 0x00ceeb80 (SporeApp(V2).c:1435056)
float10 FUN_00ceeb80(double param_1_, double param_2_, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  
  fVar1 = DAT_0169cc0c * param_2 * (param_3 + 3.0) * 0.2;
  if (param_3 == 1.0) {
    fVar1 = fVar1 * 2.0 * 0.33333334;
  }
  if (4000.0 < param_1) {
    param_1 = 4000.0;
  }
  param_2 = fVar1 - param_1;
  fVar1 = 2000.0;
  if ((param_2 < 2000.0) || (fVar1 = 16000.0, 16000.0 < param_2)) {
    param_2 = fVar1;
  }
  return (float10)param_2;
}

// FUN_00ceec50 @ 0x00ceec50 (SporeApp(V2).c:1435090)
#undef _DAT_0169cc58
#define _DAT_0169cc58 (*(undefined4 *)GIMG(0x169cc58))
int FUN_00ceec50(void)
{
  return (int)ROUND(_DAT_0169cc58);
}
#undef _DAT_0169cc58

// FUN_00ceed50 @ 0x00ceed50 (SporeApp(V2).c:1435098) [ci_lift]
void FUN_00ceed50_ghidra(int param_1, undefined4 *param_2)
{
  float10 fVar1;
  float10 fVar2;
  
  FUN_00bd7d00(param_1);
  fVar1 = FUN_009360d0((int *)&DAT_01601760);
  fVar2 = (float10)ghidra_CIpow();
  if ((float10)(float)fVar1 < fVar2 + (float10)0.2) {
    *param_2 = 1;
    return;
  }
  *param_2 = 0;
  return;
}

// FUN_00ceedb0 @ 0x00ceedb0 (SporeApp(V2).c:1435117)
void FUN_00ceedb0(double param_1_, undefined4 *param_2)
{
  float param_1 = (float)param_1_;
  float10 fVar1;
  float fVar2;
  
  if (param_1 <= 0.0) {
    fVar2 = (param_1 + 1.0) * DAT_0169cc30;
  }
  else {
    fVar2 = DAT_0169cc30 + param_1;
  }
  if (0.0 < fVar2) {
    fVar1 = FUN_009360d0((int *)&DAT_01601760);
    if (fVar1 < (float10)(fVar2 + 0.1)) {
      *param_2 = 1;
      return;
    }
  }
  *param_2 = 0;
  return;
}

// FUN_00ceee30 @ 0x00ceee30 (SporeApp(V2).c:1435142) [code_label, vcall_this]
float10 FUN_00ceee30(int *param_1, int *param_2)
{
  extern uint LAB_00ceee71();
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *pvVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  int iVar9;
  int *piVar10;
  float10 fVar11;
  float10 fVar12;
  undefined4 uVar13;
  int *piVar14;
  int *piVar15;
  
  piVar1 = param_2;
  if (*(char *)((int)param_2 + 0x89) == '\0') {
    uVar3 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    uVar4 = (**(code **)(*param_2 + 0x4c))((void *)(param_2));
    pvVar5 = (void *)FUN_00b3d2c0();
    iVar6 = FUN_00d00a70(pvVar5,uVar4,uVar3,1);
    if (iVar6 < 2) goto LAB_00ceee71;
  }
  cVar2 = (**(code **)(param_1[0x48] + 0x58))((void *)(param_1 + 0x48));
  if (cVar2 == '\0') {
    uVar13 = 1;
    uVar3 = (**(code **)(*param_2 + 0x4c))((void *)(param_2));
    uVar4 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    pvVar5 = (void *)FUN_00b3d2c0();
    iVar6 = FUN_00d00a70(pvVar5,uVar4,uVar3,uVar13);
    if (iVar6 < 3) {
      if (((*(char *)((int)param_2 + 0x89) == '\0') || (iVar6 != 2)) ||
         (iVar6 = FUN_00bd9bf0((int)param_1), *(char *)(iVar6 + 0x8a) != '\0')) goto LAB_00ceee71;
      piVar14 = (int *)&DAT_00000001;
      piVar7 = (int *)(**(code **)(*param_2 + 0x4c))((void *)(param_2));
      pfVar8 = (float *)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
      pvVar5 = (void *)FUN_00b3d2c0();
      fVar11 = FUN_00d00a10(pvVar5,pfVar8,piVar7,piVar14);
      pvVar5 = (void *)FUN_00b3d300();
      piVar7 = (int *)FUN_00b25ca0(pvVar5);
      iVar6 = *piVar7;
      param_2 = (int *)0x0;
      if (0 < (int)(piVar7[1] - iVar6 & 0xfffffffcU)) {
        do {
          piVar14 = *(int **)(iVar6 + (int)param_2 * 4);
          iVar6 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
          iVar9 = (**(code **)(*piVar14 + 0x4c))((void *)(piVar14));
          if (((iVar9 != iVar6) && (piVar14 != piVar1)) && (*(char *)((int)piVar14 + 0x8a) == '\0'))
          {
            piVar15 = (int *)&DAT_00000001;
            piVar10 = (int *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
            pfVar8 = (float *)(**(code **)(*piVar14 + 0x4c))((void *)(piVar14));
            pvVar5 = (void *)FUN_00b3d2c0();
            fVar12 = FUN_00d00a10(pvVar5,pfVar8,piVar10,piVar15);
            if ((float10)(float)fVar11 < fVar12) goto LAB_00ceee71;
          }
          iVar6 = *piVar7;
          param_2 = (int *)((int)param_2 + 1);
          if (piVar7[1] - iVar6 >> 2 <= (int)param_2) {
            return (float10)1;
          }
        } while( true );
      }
    }
  }
  else {
    uVar3 = FUN_00bef8a0((int)param_2);
    if ((char)uVar3 == '\0') {
LAB_00ceee71: ;
      return (float10)0;
    }
  }
  return (float10)1;
}

// FUN_00ceefd0 @ 0x00ceefd0 (SporeApp(V2).c:1435225)
#undef _DAT_0169cc38
#undef _DAT_0169cc3c
#define _DAT_0169cc38 (*(undefined4 *)GIMG(0x169cc38))
#define _DAT_0169cc3c (*(undefined4 *)GIMG(0x169cc3c))
void FUN_00ceefd0(double param_1_, float *param_2, float *param_3)
{
  float param_1 = (float)param_1_;
  int iVar1;
  float *pfVar2;
  float fVar3;
  
  iVar1 = (int)param_1;
  if (iVar1 < 100) {
    iVar1 = (iVar1 / 10 + 1) * 10;
  }
  fVar3 = (float)iVar1 * _DAT_0169cc38 * 0.01;
  *param_3 = fVar3;
  pfVar2 = &DAT_0169cc34;
  if (DAT_0169cc34 <= fVar3) {
    pfVar2 = param_3;
  }
  *param_3 = *pfVar2;
  fVar3 = param_1 - _DAT_0169cc3c;
  *param_2 = fVar3;
  if (fVar3 < 0.0) {
    *param_2 = 0.0;
  }
  return;
}
#undef _DAT_0169cc38
#undef _DAT_0169cc3c

// FUN_00cef050 @ 0x00cef050
/* GHIDRA-STUB: body failed to compile as C: subscripted value is neither array nor pointer nor vector @@ cVar1 = (*(code *)(*uStack_cc)[9])((void *)(uStack_cc)); */
void FUN_00cef050_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_00cef050_ghidra");
}
#if 0
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *unaff_EBX;
  int *unaff_ESI;
  int ***pppiStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int ***pppiStack_dc;
  undefined4 uStack_d8;
  int ***pppiStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int ***pppiStack_c4;
  undefined4 uStack_c0;
  int ***pppiStack_bc;
  undefined4 uStack_b8;
  int ***pppiStack_b4;
  undefined4 uStack_b0;
  int ***pppiStack_ac;
  undefined4 uStack_a8;
  int **ppiStack_a4;
  undefined4 uStack_a0;
  int **ppiStack_9c;
  undefined4 uStack_98;
  int **ppiStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int **ppiVar8;
  undefined4 uVar9;
  int **ppiVar10;
  int *local_1c;
  longlong lStack_18;
  
  local_1c = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar4 = local_1c;
  if (local_1c != (int *)0x0) {
    local_1c = (int *)0x0;
    (**(code **)(*piVar4 + 4))();
  }
  ppiVar10 = &local_1c;
  uVar9 = 0xb6a5c63d;
  cVar1 = (**(code **)(*piVar2 + 0x30))();
  if (cVar1 == '\0') {
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))();
      return;
    }
  }
  else {
    FUN_006a1110(unaff_ESI,0x3f6af12,param_1,uVar9,ppiVar10);
    if (unaff_ESI != (int *)0x0) {
      cVar1 = (**(code **)(*unaff_ESI + 0x24))();
      if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
        puVar3 = FUN_0041ea70(unaff_EBX);
        *(undefined4 *)(param_1 + 0x54) = *puVar3;
      }
      if (unaff_ESI != (int *)0x0) {
        cVar1 = (**(code **)(*unaff_ESI + 0x24))();
        if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(unaff_EBX);
          *(undefined4 *)(param_1 + 0x1c) = *puVar3;
        }
        if (((unaff_ESI != (int *)0x0) &&
            (cVar1 = (**(code **)(*unaff_ESI + 0x24))(), cVar1 != '\0')) &&
           (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(unaff_EBX);
          *(undefined4 *)(param_1 + 0x20) = *puVar3;
        }
      }
    }
    *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) * 1000.0;
    if (unaff_ESI != (int *)0x0) {
      cVar1 = (**(code **)(*unaff_ESI + 0x24))();
      if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
        puVar3 = FUN_0041ea70(unaff_EBX);
        *(undefined4 *)(param_1 + 0x24) = *puVar3;
      }
      if (unaff_ESI != (int *)0x0) {
        cVar1 = (**(code **)(*unaff_ESI + 0x24))();
        if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(unaff_EBX);
          *(undefined4 *)(param_1 + 0x28) = *puVar3;
        }
        if (unaff_ESI != (int *)0x0) {
          cVar1 = (**(code **)(*unaff_ESI + 0x24))();
          if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
            puVar3 = FUN_0041ea70(unaff_EBX);
            *(undefined4 *)(param_1 + 0x2c) = *puVar3;
          }
          if (((unaff_ESI != (int *)0x0) &&
              (cVar1 = (**(code **)(*unaff_ESI + 0x24))(), cVar1 != '\0')) &&
             (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
            puVar3 = FUN_0041ea70(unaff_EBX);
            *(undefined4 *)(param_1 + 0x3c) = *puVar3;
          }
        }
      }
    }
    *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) * 1000.0;
    if (((unaff_ESI != (int *)0x0) && (cVar1 = (**(code **)(*unaff_ESI + 0x24))(), cVar1 != '\0'))
       && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(unaff_EBX);
      *(undefined4 *)(param_1 + 0x40) = *puVar3;
    }
    *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x40) * 1000.0;
    if (unaff_ESI != (int *)0x0) {
      cVar1 = (**(code **)(*unaff_ESI + 0x24))();
      if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
        puVar3 = FUN_0041ea70(unaff_EBX);
        *(undefined4 *)(param_1 + 0x44) = *puVar3;
      }
      if (unaff_ESI != (int *)0x0) {
        cVar1 = (**(code **)(*unaff_ESI + 0x24))();
        if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(unaff_EBX);
          *(undefined4 *)(param_1 + 0x84) = *puVar3;
        }
        if (unaff_ESI != (int *)0x0) {
          cVar1 = (**(code **)(*unaff_ESI + 0x24))();
          if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
            puVar3 = FUN_0041ea70(unaff_EBX);
            *(undefined4 *)(param_1 + 0x88) = *puVar3;
          }
          if (unaff_ESI != (int *)0x0) {
            cVar1 = (**(code **)(*unaff_ESI + 0x24))();
            if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
              puVar3 = FUN_0041ea70(unaff_EBX);
              *(undefined4 *)(param_1 + 0x8c) = *puVar3;
            }
            if (((unaff_ESI != (int *)0x0) &&
                (cVar1 = (**(code **)(*unaff_ESI + 0x24))(), cVar1 != '\0')) &&
               (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
              puVar3 = FUN_0041ea70(unaff_EBX);
              *(undefined4 *)(param_1 + 0x90) = *puVar3;
            }
          }
        }
      }
    }
    *(float *)(param_1 + 0x90) = *(float *)(param_1 + 0x90) * 1000.0;
    if (((unaff_ESI != (int *)0x0) && (cVar1 = (**(code **)(*unaff_ESI + 0x24))(), cVar1 != '\0'))
       && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(unaff_EBX);
      *(undefined4 *)(param_1 + 0x94) = *puVar3;
    }
    *(float *)(param_1 + 0x94) = *(float *)(param_1 + 0x94) * 1000.0;
    if (unaff_ESI != (int *)0x0) {
      cVar1 = (**(code **)(*unaff_ESI + 0x24))();
      if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
        puVar3 = FUN_0041ea70(unaff_EBX);
        *(undefined4 *)(param_1 + 0x98) = *puVar3;
      }
      if (((unaff_ESI != (int *)0x0) && (cVar1 = (**(code **)(*unaff_ESI + 0x24))(), cVar1 != '\0'))
         && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
        puVar3 = FUN_0041ea70(unaff_EBX);
        *(undefined4 *)(param_1 + 0x9c) = *puVar3;
      }
    }
    *(float *)(param_1 + 0x9c) = *(float *)(param_1 + 0x9c) * 1000.0;
    if (unaff_ESI != (int *)0x0) {
      cVar1 = (**(code **)(*unaff_ESI + 0x24))();
      if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
        puVar3 = FUN_0041ea70(unaff_EBX);
        *(undefined4 *)(param_1 + 0xa0) = *puVar3;
      }
      if (((unaff_ESI != (int *)0x0) && (cVar1 = (**(code **)(*unaff_ESI + 0x24))(), cVar1 != '\0'))
         && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
        puVar3 = FUN_0041ea70(unaff_EBX);
        *(undefined4 *)(param_1 + 0xa8) = *puVar3;
      }
    }
    *(float *)(param_1 + 0xa8) = *(float *)(param_1 + 0xa8) * 1000.0;
    if (unaff_ESI != (int *)0x0) {
      cVar1 = (**(code **)(*unaff_ESI + 0x24))();
      if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
        puVar3 = FUN_0041ea70(unaff_EBX);
        *(undefined4 *)(param_1 + 0xac) = *puVar3;
      }
      if (unaff_ESI != (int *)0x0) {
        cVar1 = (**(code **)(*unaff_ESI + 0x24))();
        if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(unaff_EBX);
          *(undefined4 *)(param_1 + 0xb0) = *puVar3;
        }
        if (unaff_ESI != (int *)0x0) {
          cVar1 = (**(code **)(*unaff_ESI + 0x24))();
          if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
            puVar3 = FUN_0041ea70(unaff_EBX);
            *(undefined4 *)(param_1 + 0xc0) = *puVar3;
          }
          if (((unaff_ESI != (int *)0x0) &&
              (cVar1 = (**(code **)(*unaff_ESI + 0x24))(), cVar1 != '\0')) &&
             (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
            puVar3 = FUN_0041ea70(unaff_EBX);
            *(undefined4 *)(param_1 + 0xc4) = *puVar3;
          }
        }
      }
    }
    *(float *)(param_1 + 0xc4) = *(float *)(param_1 + 0xc4) * 1000.0;
    if (unaff_ESI != (int *)0x0) {
      cVar1 = (**(code **)(*unaff_ESI + 0x24))();
      if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
        puVar3 = FUN_0041ea70(unaff_EBX);
        *(undefined4 *)(param_1 + 200) = *puVar3;
      }
      if (unaff_ESI != (int *)0x0) {
        cVar1 = (**(code **)(*unaff_ESI + 0x24))();
        if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(unaff_EBX);
          *(undefined4 *)(param_1 + 0xcc) = *puVar3;
        }
        if (unaff_ESI != (int *)0x0) {
          cVar1 = (**(code **)(*unaff_ESI + 0x24))();
          if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
            puVar3 = FUN_0041ea70(unaff_EBX);
            *(undefined4 *)(param_1 + 0xd0) = *puVar3;
          }
          if (unaff_ESI != (int *)0x0) {
            cVar1 = (**(code **)(*unaff_ESI + 0x24))();
            if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
              puVar3 = FUN_0041ea70(unaff_EBX);
              *(undefined4 *)(param_1 + 0xd4) = *puVar3;
            }
            if (unaff_ESI != (int *)0x0) {
              cVar1 = (**(code **)(*unaff_ESI + 0x24))();
              if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
                puVar3 = FUN_0041ea70(unaff_EBX);
                *(undefined4 *)(param_1 + 0xd8) = *puVar3;
              }
              if (unaff_ESI != (int *)0x0) {
                cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
                  puVar3 = FUN_0041ea70(unaff_EBX);
                  *(undefined4 *)(param_1 + 0xdc) = *puVar3;
                }
                if (unaff_ESI != (int *)0x0) {
                  cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                  if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
                    puVar3 = FUN_0041ea70(unaff_EBX);
                    *(undefined4 *)(param_1 + 0xe8) = *puVar3;
                  }
                  if (unaff_ESI != (int *)0x0) {
                    cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                    if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
                      puVar3 = FUN_0041ea70(unaff_EBX);
                      *(undefined4 *)(param_1 + 0xf0) = *puVar3;
                    }
                    if (unaff_ESI != (int *)0x0) {
                      cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                      if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
                        puVar3 = FUN_0041ea70(unaff_EBX);
                        *(undefined4 *)(param_1 + 0xf4) = *puVar3;
                      }
                      if (unaff_ESI != (int *)0x0) {
                        cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                        if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
                          puVar3 = FUN_0041ea70(unaff_EBX);
                          *(undefined4 *)(param_1 + 0xf8) = *puVar3;
                        }
                        if (unaff_ESI != (int *)0x0) {
                          cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                          if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
                            puVar3 = FUN_0041ea70(unaff_EBX);
                            *(undefined4 *)(param_1 + 0xfc) = *puVar3;
                          }
                          if (((unaff_ESI != (int *)0x0) &&
                              (cVar1 = (**(code **)(*unaff_ESI + 0x24))(), cVar1 != '\0')) &&
                             (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
                            puVar3 = FUN_0041ea70(unaff_EBX);
                            *(undefined4 *)(param_1 + 0x100) = *puVar3;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(float *)(param_1 + 0x100) = *(float *)(param_1 + 0x100) * 1000.0;
    if (unaff_ESI != (int *)0x0) {
      cVar1 = (**(code **)(*unaff_ESI + 0x24))();
      if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
        puVar3 = FUN_0041ea70(unaff_EBX);
        *(undefined4 *)(param_1 + 0x114) = *puVar3;
      }
      if (unaff_ESI != (int *)0x0) {
        cVar1 = (**(code **)(*unaff_ESI + 0x24))();
        if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(unaff_EBX);
          *(undefined4 *)(param_1 + 0x110) = *puVar3;
        }
        if (unaff_ESI != (int *)0x0) {
          cVar1 = (**(code **)(*unaff_ESI + 0x24))();
          if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
            puVar3 = FUN_0041ea70(unaff_EBX);
            *(undefined4 *)(param_1 + 0x10c) = *puVar3;
          }
          if (unaff_ESI != (int *)0x0) {
            cVar1 = (**(code **)(*unaff_ESI + 0x24))();
            if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
              puVar3 = FUN_0041ea70(unaff_EBX);
              *(undefined4 *)(param_1 + 0x58) = *puVar3;
            }
            if (unaff_ESI != (int *)0x0) {
              cVar1 = (**(code **)(*unaff_ESI + 0x24))();
              if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
                puVar3 = FUN_0041ea70(unaff_EBX);
                *(undefined4 *)(param_1 + 0x5c) = *puVar3;
              }
              if (unaff_ESI != (int *)0x0) {
                cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
                  puVar3 = FUN_0041ea70(unaff_EBX);
                  *(undefined4 *)(param_1 + 0x60) = *puVar3;
                }
                if (unaff_ESI != (int *)0x0) {
                  cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                  if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
                    puVar3 = FUN_0041ea70(unaff_EBX);
                    *(undefined4 *)(param_1 + 100) = *puVar3;
                  }
                  if (unaff_ESI != (int *)0x0) {
                    cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                    if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
                      puVar3 = FUN_0041ea70(unaff_EBX);
                      *(undefined4 *)(param_1 + 0x68) = *puVar3;
                    }
                    if (unaff_ESI != (int *)0x0) {
                      cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                      if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
                        puVar3 = FUN_0041ea70(unaff_EBX);
                        *(undefined4 *)(param_1 + 0x6c) = *puVar3;
                      }
                      if (unaff_ESI != (int *)0x0) {
                        cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                        if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
                          puVar3 = FUN_0041ea70(unaff_EBX);
                          *(undefined4 *)(param_1 + 0x70) = *puVar3;
                        }
                        if (unaff_ESI != (int *)0x0) {
                          cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                          if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
                            puVar3 = FUN_0041ea70(unaff_EBX);
                            *(undefined4 *)(param_1 + 0x74) = *puVar3;
                          }
                          if (unaff_ESI != (int *)0x0) {
                            cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                            if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
                              puVar3 = FUN_0041ea70(unaff_EBX);
                              *(undefined4 *)(param_1 + 0x78) = *puVar3;
                            }
                            if (unaff_ESI != (int *)0x0) {
                              cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                              if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
                                puVar3 = FUN_0041ea70(unaff_EBX);
                                *(undefined4 *)(param_1 + 0x7c) = *puVar3;
                              }
                              if (unaff_ESI != (int *)0x0) {
                                cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                                if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 9)) {
                                  puVar3 = FUN_0041e990(unaff_EBX);
                                  *(undefined4 *)(param_1 + 0xc) = *puVar3;
                                }
                                if (unaff_ESI != (int *)0x0) {
                                  cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                                  if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 9)) {
                                    puVar3 = FUN_0041e990(unaff_EBX);
                                    *(undefined4 *)(param_1 + 0x10) = *puVar3;
                                  }
                                  if (unaff_ESI != (int *)0x0) {
                                    cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                                    if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 9))
                                    {
                                      puVar3 = FUN_0041e990(unaff_EBX);
                                      *(undefined4 *)(param_1 + 0x14) = *puVar3;
                                    }
                                    if (unaff_ESI != (int *)0x0) {
                                      cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                                      if ((cVar1 != '\0') &&
                                         (*(short *)((int)unaff_EBX + 0x12) == 9)) {
                                        puVar3 = FUN_0041e990(unaff_EBX);
                                        *(undefined4 *)(param_1 + 0x18) = *puVar3;
                                      }
                                      if (unaff_ESI != (int *)0x0) {
                                        cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                                        if ((cVar1 != '\0') &&
                                           (*(short *)((int)unaff_EBX + 0x12) == 9)) {
                                          puVar3 = FUN_0041e990(unaff_EBX);
                                          *(undefined4 *)(param_1 + 0x30) = *puVar3;
                                        }
                                        if (unaff_ESI != (int *)0x0) {
                                          cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                                          if ((cVar1 != '\0') &&
                                             (*(short *)((int)unaff_EBX + 0x12) == 9)) {
                                            puVar3 = FUN_0041e990(unaff_EBX);
                                            *(undefined4 *)(param_1 + 0x48) = *puVar3;
                                          }
                                          if (unaff_ESI != (int *)0x0) {
                                            cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                                            if ((cVar1 != '\0') &&
                                               (*(short *)((int)unaff_EBX + 0x12) == 9)) {
                                              puVar3 = FUN_0041e990(unaff_EBX);
                                              *(undefined4 *)(param_1 + 0x4c) = *puVar3;
                                            }
                                            if (unaff_ESI != (int *)0x0) {
                                              cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                                              if ((cVar1 != '\0') &&
                                                 (*(short *)((int)unaff_EBX + 0x12) == 9)) {
                                                puVar3 = FUN_0041e990(unaff_EBX);
                                                *(undefined4 *)(param_1 + 0x50) = *puVar3;
                                              }
                                              if (unaff_ESI != (int *)0x0) {
                                                cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                                                if ((cVar1 != '\0') &&
                                                   (*(short *)((int)unaff_EBX + 0x12) == 9)) {
                                                  puVar3 = FUN_0041e990(unaff_EBX);
                                                  *(undefined4 *)(param_1 + 0xb4) = *puVar3;
                                                }
                                                if (unaff_ESI != (int *)0x0) {
                                                  cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                                                  if ((cVar1 != '\0') &&
                                                     (*(short *)((int)unaff_EBX + 0x12) == 9)) {
                                                    puVar3 = FUN_0041e990(unaff_EBX);
                                                    *(undefined4 *)(param_1 + 0xb8) = *puVar3;
                                                  }
                                                  if (unaff_ESI != (int *)0x0) {
                                                    cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                                                    if ((cVar1 != '\0') &&
                                                       (*(short *)((int)unaff_EBX + 0x12) == 9)) {
                                                      puVar3 = FUN_0041e990(unaff_EBX);
                                                      *(undefined4 *)(param_1 + 0xbc) = *puVar3;
                                                    }
                                                    if (unaff_ESI != (int *)0x0) {
                                                      cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                                                      if ((cVar1 != '\0') &&
                                                         (*(short *)((int)unaff_EBX + 0x12) == 9)) {
                                                        puVar3 = FUN_0041e990(unaff_EBX);
                                                        *(undefined4 *)(param_1 + 0xe0) = *puVar3;
                                                      }
                                                      if (unaff_ESI != (int *)0x0) {
                                                        cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                                                        if ((cVar1 != '\0') &&
                                                           (*(short *)((int)unaff_EBX + 0x12) == 9))
                                                        {
                                                          puVar3 = FUN_0041e990(unaff_EBX);
                                                          *(undefined4 *)(param_1 + 0xe4) = *puVar3;
                                                        }
                                                        if (unaff_ESI != (int *)0x0) {
                                                          cVar1 = (**(code **)(*unaff_ESI + 0x24))()
                                                          ;
                                                          if ((cVar1 != '\0') &&
                                                             (*(short *)((int)unaff_EBX + 0x12) == 9
                                                             )) {
                                                            puVar3 = FUN_0041e990(unaff_EBX);
                                                            *(undefined4 *)(param_1 + 0xec) =
                                                                 *puVar3;
                                                          }
                                                          if (unaff_ESI != (int *)0x0) {
                                                            cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                              ();
                                                            if ((cVar1 != '\0') &&
                                                               (*(short *)((int)unaff_EBX + 0x12) ==
                                                                0xd)) {
                                                              puVar3 = FUN_0041ea70(unaff_EBX);
                                                              *(undefined4 *)(param_1 + 0x118) =
                                                                   *puVar3;
                                                            }
                                                            if (unaff_ESI != (int *)0x0) {
                                                              cVar1 = (**(code **)(*unaff_ESI + 0x24
                                                                                  ))();
                                                              if ((cVar1 != '\0') &&
                                                                 (*(short *)((int)unaff_EBX + 0x12)
                                                                  == 0xd)) {
                                                                puVar3 = FUN_0041ea70(unaff_EBX);
                                                                *(undefined4 *)(param_1 + 0x11c) =
                                                                     *puVar3;
                                                              }
                                                              if (unaff_ESI != (int *)0x0) {
                                                                cVar1 = (**(code **)(*unaff_ESI +
                                                                                    0x24))();
                                                                if ((cVar1 != '\0') &&
                                                                   (*(short *)((int)unaff_EBX + 0x12
                                                                              ) == 0xd)) {
                                                                  puVar3 = FUN_0041ea70(unaff_EBX);
                                                                  *(undefined4 *)(param_1 + 0x120) =
                                                                       *puVar3;
                                                                }
                                                                if (unaff_ESI != (int *)0x0) {
                                                                  cVar1 = (**(code **)(*unaff_ESI +
                                                                                      0x24))();
                                                                  if ((cVar1 != '\0') &&
                                                                     (*(short *)((int)unaff_EBX +
                                                                                0x12) == 0xd)) {
                                                                    puVar3 = FUN_0041ea70(unaff_EBX)
                                                                    ;
                                                                    *(undefined4 *)(param_1 + 0x124)
                                                                         = *puVar3;
                                                                  }
                                                                  if (unaff_ESI != (int *)0x0) {
                                                                    cVar1 = (**(code **)(*unaff_ESI
                                                                                        + 0x24))();
                                                                    if ((cVar1 != '\0') &&
                                                                       (*(short *)((int)unaff_EBX +
                                                                                  0x12) == 0xd)) {
                                                                      puVar3 = FUN_0041ea70(
                                                  unaff_EBX);
                                                  *(undefined4 *)(param_1 + 0x128) = *puVar3;
                                                  }
                                                  if (unaff_ESI != (int *)0x0) {
                                                    cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                                                    if ((cVar1 != '\0') &&
                                                       (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
                                                      puVar3 = FUN_0041ea70(unaff_EBX);
                                                      *(undefined4 *)(param_1 + 300) = *puVar3;
                                                    }
                                                    if (unaff_ESI != (int *)0x0) {
                                                      cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                                                      if ((cVar1 != '\0') &&
                                                         (*(short *)((int)unaff_EBX + 0x12) == 0xd))
                                                      {
                                                        puVar3 = FUN_0041ea70(unaff_EBX);
                                                        *(undefined4 *)(param_1 + 0x130) = *puVar3;
                                                      }
                                                      if (unaff_ESI != (int *)0x0) {
                                                        cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                                                        if ((cVar1 != '\0') &&
                                                           (*(short *)((int)unaff_EBX + 0x12) == 0xd
                                                           )) {
                                                          puVar3 = FUN_0041ea70(unaff_EBX);
                                                          *(undefined4 *)(param_1 + 0x134) = *puVar3
                                                          ;
                                                        }
                                                        if (((unaff_ESI != (int *)0x0) &&
                                                            (cVar1 = (**(code **)(*unaff_ESI + 0x24)
                                                                     )(), cVar1 != '\0')) &&
                                                           (*(short *)((int)unaff_EBX + 0x12) == 0xd
                                                           )) {
                                                          puVar3 = FUN_0041ea70(unaff_EBX);
                                                          unaff_EBX = (undefined4 *)*puVar3;
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    local_1c = (int *)((float)unaff_EBX * 1000.0);
    lStack_18 = (longlong)ROUND((float)local_1c);
    *(undefined4 *)(param_1 + 0x80) = (undefined4)lStack_18;
    if (unaff_ESI != (int *)0x0) {
      cVar1 = (**(code **)(*unaff_ESI + 0x24))();
      if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 0xd)) {
        puVar3 = FUN_0041ea70(local_1c);
        *(undefined4 *)(param_1 + 0x34) = *puVar3;
      }
      if (unaff_ESI != (int *)0x0) {
        cVar1 = (**(code **)(*unaff_ESI + 0x24))();
        if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_1c);
          *(undefined4 *)(param_1 + 0x38) = *puVar3;
        }
        if (unaff_ESI != (int *)0x0) {
          cVar1 = (**(code **)(*unaff_ESI + 0x24))();
          if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 0xd)) {
            puVar3 = FUN_0041ea70(local_1c);
            *(undefined4 *)(param_1 + 0xa4) = *puVar3;
          }
          if (unaff_ESI != (int *)0x0) {
            cVar1 = (**(code **)(*unaff_ESI + 0x24))();
            if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 9)) {
              puVar3 = FUN_0041e990(local_1c);
              *(undefined4 *)(param_1 + 0x104) = *puVar3;
            }
            if (unaff_ESI != (int *)0x0) {
              cVar1 = (**(code **)(*unaff_ESI + 0x24))();
              if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 9)) {
                puVar3 = FUN_0041e990(local_1c);
                *(undefined4 *)(param_1 + 0x108) = *puVar3;
              }
              if (unaff_ESI != (int *)0x0) {
                cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 0xd)) {
                  puVar3 = FUN_0041ea70(local_1c);
                  *(undefined4 *)(param_1 + 0x150) = *puVar3;
                }
                if (unaff_ESI != (int *)0x0) {
                  cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                  if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 0xd)) {
                    puVar3 = FUN_0041ea70(local_1c);
                    *(undefined4 *)(param_1 + 0x154) = *puVar3;
                  }
                  if (unaff_ESI != (int *)0x0) {
                    cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                    if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 0xd)) {
                      puVar3 = FUN_0041ea70(local_1c);
                      *(undefined4 *)(param_1 + 0x158) = *puVar3;
                    }
                    if (unaff_ESI != (int *)0x0) {
                      cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                      if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 0xd)) {
                        puVar3 = FUN_0041ea70(local_1c);
                        *(undefined4 *)(param_1 + 0x15c) = *puVar3;
                      }
                      if (unaff_ESI != (int *)0x0) {
                        cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                        if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 0xd)) {
                          puVar3 = FUN_0041ea70(local_1c);
                          *(undefined4 *)(param_1 + 0x160) = *puVar3;
                        }
                        if (unaff_ESI != (int *)0x0) {
                          cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                          if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 0xd)) {
                            puVar3 = FUN_0041ea70(local_1c);
                            *(undefined4 *)(param_1 + 0x164) = *puVar3;
                          }
                          if (unaff_ESI != (int *)0x0) {
                            cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                            if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 9)) {
                              puVar3 = FUN_0041e990(local_1c);
                              *(undefined4 *)(param_1 + 0x168) = *puVar3;
                            }
                            if (unaff_ESI != (int *)0x0) {
                              cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                              if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 9)) {
                                puVar3 = FUN_0041e990(local_1c);
                                *(undefined4 *)(param_1 + 0x16c) = *puVar3;
                              }
                              if (unaff_ESI != (int *)0x0) {
                                cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                                if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 9)) {
                                  puVar3 = FUN_0041e990(local_1c);
                                  *(undefined4 *)(param_1 + 0x170) = *puVar3;
                                }
                                if (unaff_ESI != (int *)0x0) {
                                  cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                                  if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 9)) {
                                    puVar3 = FUN_0041e990(local_1c);
                                    *(undefined4 *)(param_1 + 0x174) = *puVar3;
                                  }
                                  if (unaff_ESI != (int *)0x0) {
                                    cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                                    if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 0xd)
                                       ) {
                                      puVar3 = FUN_0041ea70(local_1c);
                                      *(undefined4 *)(param_1 + 0x178) = *puVar3;
                                    }
                                    if (unaff_ESI != (int *)0x0) {
                                      cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                                      if ((cVar1 != '\0') &&
                                         (*(short *)((int)local_1c + 0x12) == 0xd)) {
                                        puVar3 = FUN_0041ea70(local_1c);
                                        *(undefined4 *)(param_1 + 0x17c) = *puVar3;
                                      }
                                      if (unaff_ESI != (int *)0x0) {
                                        cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                                        if ((cVar1 != '\0') &&
                                           (*(short *)((int)local_1c + 0x12) == 0xd)) {
                                          puVar3 = FUN_0041ea70(local_1c);
                                          *(undefined4 *)(param_1 + 0x138) = *puVar3;
                                        }
                                        if (unaff_ESI != (int *)0x0) {
                                          cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                                          if ((cVar1 != '\0') &&
                                             (*(short *)((int)local_1c + 0x12) == 0xd)) {
                                            puVar3 = FUN_0041ea70(local_1c);
                                            *(undefined4 *)(param_1 + 0x13c) = *puVar3;
                                          }
                                          if (unaff_ESI != (int *)0x0) {
                                            cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                                            if ((cVar1 != '\0') &&
                                               (*(short *)((int)local_1c + 0x12) == 0xd)) {
                                              puVar3 = FUN_0041ea70(local_1c);
                                              *(undefined4 *)(param_1 + 0x140) = *puVar3;
                                            }
                                            if (unaff_ESI != (int *)0x0) {
                                              cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                                              if ((cVar1 != '\0') &&
                                                 (*(short *)((int)local_1c + 0x12) == 0xd)) {
                                                puVar3 = FUN_0041ea70(local_1c);
                                                *(undefined4 *)(param_1 + 0x144) = *puVar3;
                                              }
                                              if (unaff_ESI != (int *)0x0) {
                                                cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                                                if ((cVar1 != '\0') &&
                                                   (*(short *)((int)local_1c + 0x12) == 0xd)) {
                                                  puVar3 = FUN_0041ea70(local_1c);
                                                  *(undefined4 *)(param_1 + 0x148) = *puVar3;
                                                }
                                                if (unaff_ESI != (int *)0x0) {
                                                  cVar1 = (**(code **)(*unaff_ESI + 0x24))();
                                                  if ((cVar1 != '\0') &&
                                                     (*(short *)((int)local_1c + 0x12) == 0xd)) {
                                                    puVar3 = FUN_0041ea70(local_1c);
                                                    *(undefined4 *)(param_1 + 0x14c) = *puVar3;
                                                  }
                                                  if (((unaff_ESI != (int *)0x0) &&
                                                      (cVar1 = (**(code **)(*unaff_ESI + 0x24))(),
                                                      cVar1 != '\0')) &&
                                                     (*(short *)((int)local_1c + 0x12) == 0xd)) {
                                                    puVar3 = FUN_0041ea70(local_1c);
                                                    unaff_EBX = (undefined4 *)*puVar3;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    local_1c = (int *)((float)unaff_EBX * 1000.0);
    *(int *)(param_1 + 0x180) = (int)(float)local_1c;
    if (unaff_ESI != (int *)0x0) {
      cVar1 = (**(code **)(*unaff_ESI + 0x24))();
      if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 0xd)) {
        puVar3 = FUN_0041ea70(local_1c);
        *(undefined4 *)(param_1 + 0x184) = *puVar3;
      }
      if (unaff_ESI != (int *)0x0) {
        cVar1 = (**(code **)(*unaff_ESI + 0x24))();
        if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_1c);
          *(undefined4 *)(param_1 + 0x188) = *puVar3;
        }
        if (((unaff_ESI != (int *)0x0) &&
            (cVar1 = (**(code **)(*unaff_ESI + 0x24))(), cVar1 != '\0')) &&
           (*(short *)((int)local_1c + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_1c);
          *(undefined4 *)(param_1 + 0x18c) = *puVar3;
        }
      }
    }
    uVar7 = 0x3f6937c;
    piVar4 = unaff_ESI;
    FUN_006a12a0(unaff_ESI,0x3f6937c,param_1 + 400,uVar9,ppiVar10);
    iVar6 = 0x3f6937d;
    piVar2 = unaff_ESI;
    FUN_006a12a0(unaff_ESI,0x3f6937d,param_1 + 0x194,piVar4,uVar7);
    uVar9 = 0x3f6937e;
    piVar4 = unaff_ESI;
    FUN_006a12a0(unaff_ESI,0x3f6937e,param_1 + 0x198,piVar2,iVar6);
    iVar6 = 0x3f6937f;
    piVar2 = unaff_ESI;
    FUN_006a12a0(unaff_ESI,0x3f6937f,param_1 + 0x19c,piVar4,uVar9);
    uVar9 = 0x3f69380;
    piVar4 = unaff_ESI;
    FUN_006a12a0(unaff_ESI,0x3f69380,param_1 + 0x1a0,piVar2,iVar6);
    piStack_7c = (int *)0xcf06ea;
    FUN_006a12a0(unaff_ESI,0x3f69381,param_1 + 0x1a4,piVar4,uVar9);
    if (unaff_ESI != (int *)0x0) {
      ppiVar8 = &local_1c;
      cVar1 = (**(code **)(*unaff_ESI + 0x24))();
      if ((cVar1 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
        puVar3 = FUN_0041ea70(unaff_ESI);
        *(undefined4 *)(param_1 + 0x1a8) = *puVar3;
      }
      if (ppiVar10 != (int **)0x0) {
        piVar4 = (int *)&stack0xffffffdc;
        cVar1 = (*(code *)(*ppiVar10)[9])();
        if ((cVar1 != '\0') && (*(short *)((int)ppiVar10 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(ppiVar10);
          *(undefined4 *)(param_1 + 0x1ac) = *puVar3;
        }
        if (ppiVar8 != (int **)0x0) {
          piVar2 = (int *)&stack0xffffffd4;
          cVar1 = (*(code *)(*ppiVar8)[9])();
          if ((cVar1 != '\0') && (*(short *)((int)ppiVar8 + 0x12) == 0xd)) {
            puVar3 = FUN_0041ea70(ppiVar8);
            *(undefined4 *)(param_1 + 0x1b0) = *puVar3;
          }
          if (piVar4 != (int *)0x0) {
            piVar5 = (int *)&stack0xffffffcc;
            cVar1 = (**(code **)(*piVar4 + 0x24))();
            if ((cVar1 != '\0') && (*(short *)((int)piVar4 + 0x12) == 0xd)) {
              puVar3 = FUN_0041ea70(piVar4);
              *(undefined4 *)(param_1 + 0x1b4) = *puVar3;
            }
            if (piVar2 != (int *)0x0) {
              piVar4 = (int *)&stack0xffffffc4;
              cVar1 = (**(code **)(*piVar2 + 0x24))();
              if ((cVar1 != '\0') && (*(short *)((int)piVar2 + 0x12) == 0xd)) {
                puVar3 = FUN_0041ea70(piVar2);
                *(undefined4 *)(param_1 + 0x1b8) = *puVar3;
              }
              if (piVar5 != (int *)0x0) {
                piVar2 = (int *)&stack0xffffffbc;
                cVar1 = (**(code **)(*piVar5 + 0x24))();
                if ((cVar1 != '\0') && (*(short *)((int)piVar5 + 0x12) == 0xd)) {
                  puVar3 = FUN_0041ea70(piVar5);
                  *(undefined4 *)(param_1 + 0x1bc) = *puVar3;
                }
                if (piVar4 != (int *)0x0) {
                  piVar5 = (int *)&stack0xffffffb4;
                  cVar1 = (**(code **)(*piVar4 + 0x24))();
                  if ((cVar1 != '\0') && (*(short *)((int)piVar4 + 0x12) == 0xd)) {
                    puVar3 = FUN_0041ea70(piVar4);
                    *(undefined4 *)(param_1 + 0x1c0) = *puVar3;
                  }
                  if (piVar2 != (int *)0x0) {
                    piVar4 = (int *)&stack0xffffffac;
                    cVar1 = (**(code **)(*piVar2 + 0x24))();
                    if ((cVar1 != '\0') && (*(short *)((int)piVar2 + 0x12) == 0xd)) {
                      puVar3 = FUN_0041ea70(piVar2);
                      *(undefined4 *)(param_1 + 0x1c4) = *puVar3;
                    }
                    if (piVar5 != (int *)0x0) {
                      piVar2 = (int *)&stack0xffffffa4;
                      piStack_7c = (int *)0xcf08ca;
                      cVar1 = (**(code **)(*piVar5 + 0x24))();
                      if ((cVar1 != '\0') && (*(short *)((int)piVar5 + 0x12) == 0xd)) {
                        piStack_7c = (int *)0xcf08dd;
                        puVar3 = FUN_0041ea70(piVar5);
                        *(undefined4 *)(param_1 + 0x1c8) = *puVar3;
                      }
                      if (piVar4 != (int *)0x0) {
                        piStack_7c = (int *)&stack0xffffff9c;
                        uStack_80 = 0x4cd722d;
                        piStack_84 = (int *)0xcf0902;
                        cVar1 = (**(code **)(*piVar4 + 0x24))();
                        if ((cVar1 != '\0') && (*(short *)((int)piVar4 + 0x12) == 0xd)) {
                          piStack_84 = (int *)0xcf0915;
                          puVar3 = FUN_0041ea70(piVar4);
                          *(undefined4 *)(param_1 + 0x1cc) = *puVar3;
                        }
                        if (piVar2 != (int *)0x0) {
                          piStack_84 = (int *)&stack0xffffff94;
                          uStack_88 = 0x4cd722e;
                          piStack_8c = (int *)0xcf093a;
                          cVar1 = (**(code **)(*piVar2 + 0x24))();
                          if ((cVar1 != '\0') && (*(short *)((int)piVar2 + 0x12) == 0xd)) {
                            piStack_8c = (int *)0xcf094d;
                            puVar3 = FUN_0041ea70(piVar2);
                            *(undefined4 *)(param_1 + 0x1d0) = *puVar3;
                          }
                          if (piStack_7c != (int *)0x0) {
                            piStack_8c = (int *)&stack0xffffff8c;
                            uStack_90 = 0x4cd86a3;
                            ppiStack_94 = (int **)0xcf0972;
                            cVar1 = (**(code **)(*piStack_7c + 0x24))();
                            if ((cVar1 != '\0') && (*(short *)((int)piStack_7c + 0x12) == 0xd)) {
                              ppiStack_94 = (int **)0xcf0985;
                              puVar3 = FUN_0041ea70(piStack_7c);
                              *(undefined4 *)(param_1 + 0x1d4) = *puVar3;
                            }
                            if (piStack_84 != (int *)0x0) {
                              ppiStack_94 = &piStack_7c;
                              uStack_98 = 0x4cd86a4;
                              ppiStack_9c = (int **)0xcf09aa;
                              cVar1 = (**(code **)(*piStack_84 + 0x24))();
                              if ((cVar1 != '\0') && (*(short *)((int)piStack_84 + 0x12) == 0xd)) {
                                ppiStack_9c = (int **)0xcf09bd;
                                puVar3 = FUN_0041ea70(piStack_84);
                                *(undefined4 *)(param_1 + 0x1d8) = *puVar3;
                              }
                              if (piStack_8c != (int *)0x0) {
                                ppiStack_9c = &piStack_84;
                                uStack_a0 = 0x4cd86a5;
                                ppiStack_a4 = (int **)0xcf09e2;
                                cVar1 = (**(code **)(*piStack_8c + 0x24))();
                                if ((cVar1 != '\0') && (*(short *)((int)piStack_8c + 0x12) == 0xd))
                                {
                                  ppiStack_a4 = (int **)0xcf09f5;
                                  puVar3 = FUN_0041ea70(piStack_8c);
                                  *(undefined4 *)(param_1 + 0x1dc) = *puVar3;
                                }
                                if (ppiStack_94 != (int **)0x0) {
                                  ppiStack_a4 = &piStack_8c;
                                  uStack_a8 = 0x4cda095;
                                  pppiStack_ac = (int ***)0xcf0a1a;
                                  cVar1 = (*(code *)(*ppiStack_94)[9])();
                                  if ((cVar1 != '\0') &&
                                     (*(short *)((int)ppiStack_94 + 0x12) == 0xd)) {
                                    pppiStack_ac = (int ***)0xcf0a2d;
                                    puVar3 = FUN_0041ea70(ppiStack_94);
                                    *(undefined4 *)(param_1 + 0x1e0) = *puVar3;
                                  }
                                  if (ppiStack_9c != (int **)0x0) {
                                    pppiStack_ac = &ppiStack_94;
                                    uStack_b0 = 0x4cda096;
                                    pppiStack_b4 = (int ***)0xcf0a52;
                                    cVar1 = (*(code *)(*ppiStack_9c)[9])();
                                    if ((cVar1 != '\0') &&
                                       (*(short *)((int)ppiStack_9c + 0x12) == 0xd)) {
                                      pppiStack_b4 = (int ***)0xcf0a65;
                                      puVar3 = FUN_0041ea70(ppiStack_9c);
                                      *(undefined4 *)(param_1 + 0x1e4) = *puVar3;
                                    }
                                    if (ppiStack_a4 != (int **)0x0) {
                                      pppiStack_b4 = &ppiStack_9c;
                                      uStack_b8 = 0x4cda097;
                                      pppiStack_bc = (int ***)0xcf0a8a;
                                      cVar1 = (*(code *)(*ppiStack_a4)[9])();
                                      if ((cVar1 != '\0') &&
                                         (*(short *)((int)ppiStack_a4 + 0x12) == 0xd)) {
                                        pppiStack_bc = (int ***)0xcf0a9d;
                                        puVar3 = FUN_0041ea70(ppiStack_a4);
                                        *(undefined4 *)(param_1 + 0x1e8) = *puVar3;
                                      }
                                      if (pppiStack_ac != (int ***)0x0) {
                                        pppiStack_bc = &ppiStack_a4;
                                        uStack_c0 = 0x4cda098;
                                        pppiStack_c4 = (int ***)0xcf0ac2;
                                        cVar1 = (*(code *)(*pppiStack_ac)[9])();
                                        if ((cVar1 != '\0') &&
                                           (*(short *)((int)pppiStack_ac + 0x12) == 0xd)) {
                                          pppiStack_c4 = (int ***)0xcf0ad5;
                                          puVar3 = FUN_0041ea70(pppiStack_ac);
                                          *(undefined4 *)(param_1 + 0x1ec) = *puVar3;
                                        }
                                        if (pppiStack_b4 != (int ***)0x0) {
                                          pppiStack_c4 = (int ***)&pppiStack_ac;
                                          uStack_c8 = 0x4cda099;
                                          uStack_cc = (int ****)0xcf0afa;
                                          cVar1 = (*(code *)(*pppiStack_b4)[9])();
                                          if ((cVar1 != '\0') &&
                                             (*(short *)((int)pppiStack_b4 + 0x12) == 0xd)) {
                                            uStack_cc = (int ****)0xcf0b0d;
                                            puVar3 = FUN_0041ea70(pppiStack_b4);
                                            *(undefined4 *)(param_1 + 0x1f0) = *puVar3;
                                          }
                                          if (pppiStack_bc != (int ***)0x0) {
                                            uStack_cc = &pppiStack_b4;
                                            uStack_d0 = 0x4cda09a;
                                            pppiStack_d4 = (int ***)0xcf0b32;
                                            cVar1 = (*(code *)(*pppiStack_bc)[9])();
                                            if ((cVar1 != '\0') &&
                                               (*(short *)((int)pppiStack_bc + 0x12) == 0xd)) {
                                              pppiStack_d4 = (int ***)0xcf0b45;
                                              puVar3 = FUN_0041ea70(pppiStack_bc);
                                              *(undefined4 *)(param_1 + 500) = *puVar3;
                                            }
                                            if ((int ****)pppiStack_c4 != (int ****)0x0) {
                                              pppiStack_d4 = (int ***)&pppiStack_bc;
                                              uStack_d8 = 0x4cdad7d;
                                              pppiStack_dc = (int ***)0xcf0b6a;
                                              cVar1 = (*(code *)(*pppiStack_c4)[9])();
                                              if ((cVar1 != '\0') &&
                                                 (*(short *)((int)pppiStack_c4 + 0x12) == 0xd)) {
                                                pppiStack_dc = (int ***)0xcf0b7d;
                                                puVar3 = FUN_0041ea70(pppiStack_c4);
                                                *(undefined4 *)(param_1 + 0x1f8) = *puVar3;
                                              }
                                              if (uStack_cc != (int ****)0x0) {
                                                pppiStack_dc = (int ***)&pppiStack_c4;
                                                uStack_e0 = 0x4ce8c24;
                                                piStack_e4 = (int *)0xcf0ba2;
                                                cVar1 = (*(code *)(*uStack_cc)[9])();
                                                if ((cVar1 != '\0') &&
                                                   (*(short *)((int)uStack_cc + 0x12) == 0xd)) {
                                                  piStack_e4 = (int *)0xcf0bb5;
                                                  puVar3 = FUN_0041ea70(uStack_cc);
                                                  *(undefined4 *)(param_1 + 0x1fc) = *puVar3;
                                                }
                                                if ((int ****)pppiStack_d4 != (int ****)0x0) {
                                                  piStack_e4 = &uStack_cc;
                                                  uStack_e8 = 0x4ce8c25;
                                                  pppiStack_ec = (int ***)0xcf0bda;
                                                  cVar1 = (*(code *)(*pppiStack_d4)[9])();
                                                  if ((cVar1 != '\0') &&
                                                     (*(short *)((int)pppiStack_d4 + 0x12) == 0xd))
                                                  {
                                                    pppiStack_ec = (int ***)0xcf0bed;
                                                    puVar3 = FUN_0041ea70(pppiStack_d4);
                                                    *(undefined4 *)(param_1 + 0x200) = *puVar3;
                                                  }
                                                  if ((int ****)pppiStack_dc != (int ****)0x0) {
                                                    pppiStack_ec = (int ***)&pppiStack_d4;
                                                    cVar1 = (*(code *)(*pppiStack_dc)[9])(0x4ce8c26)
                                                    ;
                                                    if ((cVar1 != '\0') &&
                                                       (*(short *)((int)pppiStack_dc + 0x12) == 0xd)
                                                       ) {
                                                      puVar3 = FUN_0041ea70(pppiStack_dc);
                                                      *(undefined4 *)(param_1 + 0x204) = *puVar3;
                                                    }
                                                    if (piStack_e4 != (int *)0x0) {
                                                      cVar1 = (**(code **)(*piStack_e4 + 0x24))
                                                                        (0x51c61a5);
                                                      if ((cVar1 != '\0') &&
                                                         (*(short *)((int)piStack_e4 + 0x12) == 10))
                                                      {
                                                        puVar3 = FUN_0041ea00(piStack_e4);
                                                        *(undefined4 *)(param_1 + 0x208) = *puVar3;
                                                      }
                                                      if ((int ****)pppiStack_ec != (int ****)0x0) {
                                                        cVar1 = (*(code *)(*pppiStack_ec)[9])
                                                                          (0x51c61c2);
                                                        if ((cVar1 != '\0') &&
                                                           (*(short *)((int)pppiStack_ec + 0x12) ==
                                                            10)) {
                                                          puVar3 = FUN_0041ea00(pppiStack_ec);
                                                          *(undefined4 *)(param_1 + 0x20c) = *puVar3
                                                          ;
                                                        }
                                                        if (&pppiStack_dc != (int ****)0x0) {
                                                          cVar1 = (*(code *)pppiStack_dc[9])
                                                                            (0x53194f7,&pppiStack_ec
                                                                            );
                                                          if ((cVar1 != '\0') &&
                                                             (uStack_cc._2_2_ == 10)) {
                                                            puVar3 = FUN_0041ea00(&pppiStack_dc);
                                                            *(undefined4 *)(param_1 + 0x210) =
                                                                 *puVar3;
                                                          }
                                                          if (&stack0x00000000 != (undefined1 *)0xe4
                                                             ) {
                                                            (*(code *)piStack_e4[1])();
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
#endif

// FUN_00cf0eb0 @ 0x00cf0eb0 (SporeApp(V2).c:1436431)
void FUN_00cf0eb0(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_00b7c770();
  if (iVar1 == param_1) {
    FUN_00b7c810('\x01');
  }
  return;
}

// SP_cCityInputStrategy_AsInterface @ 0x00cf0ed0 (SporeApp(V2).c:1436445) [vcall_this]
void SP_cCityInputStrategy_AsInterface(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_00b3d250();
  uVar2 = (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
  *(undefined4 *)(param_1 + 300) = uVar2;
  return;
}

// FUN_00cf0fe0 @ 0x00cf0fe0 (SporeApp(V2).c:1436490)
undefined4 FUN_00cf0fe0(int param_1)
{
  if (*(int *)(param_1 + 0xc0) != 0 || *(int *)(param_1 + 0xc4) != 0) {
    return 1;
  }
  return 0;
}

// FUN_00cf1090 @ 0x00cf1090 (SporeApp(V2).c:1436545) [vcall_this]
undefined4 FUN_00cf1090(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x102a041a);
    return uVar1;
  }
  return 0;
}

// FUN_00cf10b0 @ 0x00cf10b0 (SporeApp(V2).c:1436559) [vcall_this]
undefined4 FUN_00cf10b0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0xe9cb8ba);
    return uVar1;
  }
  return 0;
}

// FUN_00cf10d0 @ 0x00cf10d0 (SporeApp(V2).c:1436573) [ci_lift, regvars, stackref, vcall_this]
void FUN_00cf10d0_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0x0000000c;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  
  piVar3 = param_1;
  if (param_1 != param_2) {
    while (piVar3 = piVar3 + 1, piVar3 != param_2) {
      piVar1 = (int *)*piVar3;
      piVar2 = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      for (; piVar2 != param_1; piVar2 = piVar2 + -1) {
        if (piVar2[-1] == 0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)(piVar2[-1] + 0x34);
        }
        if (piVar1 == (int *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = piVar1 + 0xd;
        }
        bVar4 = FUN_00ac0730(&stack0x0000000c,piVar5,piVar6);
        if (!bVar4) break;
        piVar6 = (int *)piVar2[-1];
        piVar5 = (int *)*piVar2;
        if (piVar6 != piVar5) {
          if (piVar6 != (int *)0x0) {
            (**(code **)*piVar6)((void *)(piVar6));
          }
          *piVar2 = (int)piVar6;
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 4))((void *)(piVar5));
          }
        }
      }
      piVar6 = (int *)*piVar2;
      if (piVar1 != piVar6) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *piVar2 = (int)piVar1;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_00cf11b0 @ 0x00cf11b0 (SporeApp(V2).c:1436638) [ci_lift, regvars, stackref, vcall_this]
void FUN_00cf11b0_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0x0000000c;
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_1;
    piVar5 = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    while( true ) {
      if (piVar5[-1] == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(piVar5[-1] + 0x34);
      }
      if (piVar1 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = piVar1 + 0xd;
      }
      bVar2 = FUN_00ac0730(&stack0x0000000c,piVar3,piVar4);
      if (!bVar2) break;
      piVar4 = (int *)piVar5[-1];
      piVar3 = (int *)*piVar5;
      if (piVar4 != piVar3) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        *piVar5 = (int)piVar4;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      piVar5 = piVar5 + -1;
    }
    piVar4 = (int *)*piVar5;
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar5 = (int)piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00cf1280 @ 0x00cf1280 (SporeApp(V2).c:1436700) [ci_lift, regvars, stackref]
int * FUN_00cf1280_ghidra(int *param_1, int *param_2, int *param_3)
{
  undefined4 stack0x00000010;
  int iVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  
  if (*param_2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(*param_2 + 0x34);
  }
  if (*param_1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(*param_1 + 0x34);
  }
  bVar2 = FUN_00ac0730(&stack0x00000010,piVar3,piVar4);
  iVar1 = *param_3;
  if (bVar2) {
    if (iVar1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(iVar1 + 0x34);
    }
    if (*param_2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(*param_2 + 0x34);
    }
    bVar2 = FUN_00ac0730(&stack0x00000010,piVar3,piVar4);
    if (!bVar2) {
      if (*param_3 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(*param_3 + 0x34);
      }
      if (*param_1 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(*param_1 + 0x34);
      }
      bVar2 = FUN_00ac0730(&stack0x00000010,piVar3,piVar4);
      if (!bVar2) {
        return param_1;
      }
      return param_3;
    }
  }
  else {
    if (iVar1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(iVar1 + 0x34);
    }
    if (*param_1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(*param_1 + 0x34);
    }
    bVar2 = FUN_00ac0730(&stack0x00000010,piVar3,piVar4);
    if (bVar2) {
      return param_1;
    }
    if (*param_3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(*param_3 + 0x34);
    }
    if (*param_2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(*param_2 + 0x34);
    }
    bVar2 = FUN_00ac0730(&stack0x00000010,piVar3,piVar4);
    if (bVar2) {
      return param_3;
    }
  }
  return param_2;
}

// FUN_00cf1380 @ 0x00cf1380 (SporeApp(V2).c:1436795) [ci_lift, regvars, stackref, vcall_this]
void FUN_00cf1380_ghidra(int param_1, int param_2, int param_3, int *param_4)
{
  undefined4 stack0x00000014;
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  
  while (iVar2 = param_3, param_2 < iVar2) {
    param_3 = iVar2 + -1 >> 1;
    if (param_4 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = param_4 + 0xd;
    }
    iVar1 = *(int *)(param_1 + param_3 * 4);
    if (iVar1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(iVar1 + 0x34);
    }
    bVar3 = FUN_00ac0730(&stack0x00000014,piVar4,piVar5);
    if (!bVar3) break;
    piVar5 = *(int **)(param_1 + param_3 * 4);
    piVar4 = *(int **)(param_1 + iVar2 * 4);
    if (piVar5 != piVar4) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)(param_1 + iVar2 * 4) = piVar5;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
  }
  piVar5 = *(int **)(param_1 + iVar2 * 4);
  if (param_4 != piVar5) {
    if (param_4 != (int *)0x0) {
      (**(code **)*param_4)((void *)(param_4));
    }
    *(int **)(param_1 + iVar2 * 4) = param_4;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if (param_4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00cf1438. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_4 + 4))((void *)(param_4));
    return;
  }
  return;
}

// FUN_00cf1440 @ 0x00cf1440 (SporeApp(V2).c:1436856) [vcall_this]
#undef _DAT_0169cc88
#define _DAT_0169cc88 (*(undefined4 *)GIMG(0x169cc88))
void FUN_00cf1440(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_00b3d230();
  (**(code **)(*piVar1 + 0x40))((void *)(piVar1), *(undefined4 *)(param_1 + 0xe4));
  if (*(void **)(param_1 + 0x80) != (void *)0x0) {
    FUN_00d12fc0(*(void **)(param_1 + 0x80));
    piVar1 = *(int **)(param_1 + 0x80);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x80) = 0;
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x6c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x6c) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x70),*(int *)(param_1 + 0x74),
                 *(uint *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x7c));
  }
  _DAT_0169cc88 = 0;
  piVar1 = (int *)GetServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), &DAT_0158cd75,0,0);
  *(undefined1 *)(param_1 + 0x48) = 0;
  return;
}
#undef _DAT_0169cc88

// FUN_00cf14d0 @ 0x00cf14d0 (SporeApp(V2).c:1436886) [vcall_this]
void FUN_00cf14d0(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0xe4) != 0) {
    piVar1 = (int *)FUN_00b3d230();
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), *(undefined4 *)(param_1 + 0xe4),1);
  }
  return;
}

// FUN_00cf1540 @ 0x00cf1540 (SporeApp(V2).c:1436919)
undefined4 FUN_00cf1540(int param_1)
{
  bool bVar1;
  
  if (*(int *)(param_1 + 0x80) != 0) {
    bVar1 = FUN_00d09660(*(int *)(param_1 + 0x80));
    if (bVar1) {
      return 1;
    }
  }
  return 0;
}

// FUN_00cf1560 @ 0x00cf1560 (SporeApp(V2).c:1436935) [vcall_this]
undefined4 FUN_00cf1560(int *param_1, undefined4 param_2)
{
  void *this;
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  switch(param_2) {
  case 0: ;
    uVar3 = 1;
    goto switchD_00cf156e_default;
  case 1: ;
    uVar1 = 2;
    break;
  case 2: ;
    uVar1 = 0;
    break;
  case 3: ;
    uVar1 = 1;
    break;
  default: ;
    goto switchD_00cf156e_default;
  }
  this = (void *)FUN_00b30d70(uVar1,0);
  SetMaxTimePerRenderJob(this,uVar1);
switchD_00cf156e_default: ;
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
  }
  piVar2 = (int *)FUN_00b30d70();
  (**(code **)(*piVar2 + 0xa0))((void *)(piVar2), uVar3,uVar1);
  return 0;
}

// FUN_00cf15e0 @ 0x00cf15e0 (SporeApp(V2).c:1436976) [vcall_this]
undefined4 FUN_00cf15e0(int *param_1, int param_2)
{
  void *this;
  int *piVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    uVar2 = 0;
    this = (void *)FUN_00b30d70();
    SetMaxTimePerRenderJob(this,uVar2);
  }
  piVar1 = (int *)FUN_00b30d70();
  if (param_1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
  }
  (**(code **)(*piVar1 + 0x9c))((void *)(piVar1), 0,uVar2);
  return 0;
}

// FUN_00cf1630 @ 0x00cf1630 (SporeApp(V2).c:1437003) [frame, vcall_this]
#undef DAT_0169cc8c
#undef DAT_0169cc90
#undef DAT_0169cc94
#undef _DAT_0169d258
#undef _DAT_0169d25c
#undef _DAT_0169d260
#undef _DAT_0169d268
#undef _DAT_0169d26c
#define DAT_0169cc8c (*(float *)GIMG(0x169cc8c))
#define DAT_0169cc90 (*(float *)GIMG(0x169cc90))
#define DAT_0169cc94 (*(float *)GIMG(0x169cc94))
#define _DAT_0169d258 (*(undefined4 *)GIMG(0x169d258))
#define _DAT_0169d25c (*(undefined4 *)GIMG(0x169d25c))
#define _DAT_0169d260 (*(undefined4 *)GIMG(0x169d260))
#define _DAT_0169d268 (*(undefined4 *)GIMG(0x169d268))
#define _DAT_0169d26c (*(undefined4 *)GIMG(0x169d26c))
undefined4 FUN_00cf1630(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
  }
  *(undefined4 *)((int)this + 0x104) = uVar1;
  FUN_008d2f30((LONG *)&DAT_0169cc7c,(LONG *)&DAT_0169cc78);
  piVar2 = (int *)FUN_00b3d240();
  puVar3 = (undefined4 *)
           (**(code **)(*piVar2 + 0x38))((void *)(piVar2), auStack_c,0,DAT_0169cc8c,DAT_0169cc90,DAT_0169cc94);
  _DAT_0169d258 = *puVar3;
  _DAT_0169d25c = puVar3[1];
  _DAT_0169d260 = puVar3[2];
  puVar3 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x104) + 0x2c))((void *)(*(int *)((int)this + 0x104)));
  DAT_0169d264 = *puVar3;
  _DAT_0169d268 = puVar3[1];
  _DAT_0169d26c = puVar3[2];
  return 0;
}
#undef auStack_c
#undef DAT_0169cc8c
#undef DAT_0169cc90
#undef DAT_0169cc94
#undef _DAT_0169d258
#undef _DAT_0169d25c
#undef _DAT_0169d260
#undef _DAT_0169d268
#undef _DAT_0169d26c
#define DAT_0169cc8c (*(undefined4 *)GIMG(0x169cc8c))
#define DAT_0169cc90 (*(undefined4 *)GIMG(0x169cc90))
#define DAT_0169cc94 (*(undefined4 *)GIMG(0x169cc94))

// FUN_00cf17b0 @ 0x00cf17b0 (SporeApp(V2).c:1437088)
undefined4 FUN_00cf17b0(int param_1)
{
  void *this;
  
  this = (void *)FUN_00b3d280();
  if (this != (void *)0x0) {
    if (*(int *)(param_1 + 0xc0) != 0 || *(int *)(param_1 + 0xc4) != 0) {
      FUN_00e352c0(*(int *)(param_1 + 0xe4));
    }
    if (*(int *)(param_1 + 0xc0) != 0 || *(int *)(param_1 + 0xc4) != 0) {
      FUN_00b0f950(this,'\x01');
      return 0;
    }
    FUN_00b0f950(this,'\0');
  }
  return 0;
}

// FUN_00cf1810 @ 0x00cf1810 (SporeApp(V2).c:1437109) [ci_lift, vcall_this]
void FUN_00cf1810_ghidra(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  int iVar2;
  
  if (param_2 == '\0') {
    FUN_00571e80((DWORD *)((int)this + 0xc0));
    if ((param_1 != (int *)0x0) && (iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xed7fc07), iVar2 == 0)) {
      FUN_00b5f950((void *)((int)this + 0xd8),param_1);
    }
  }
  else {
    *(undefined4 *)((int)this + 0xc0) = 0;
    *(undefined4 *)((int)this + 0xc4) = 0;
    *(undefined4 *)((int)this + 200) = 0;
    *(undefined4 *)((int)this + 0xcc) = 0;
    piVar1 = *(int **)((int)this + 0xd8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0xd8) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      iVar2 = FUN_00cf74c0();
      FUN_00cf8d70(iVar2);
      return;
    }
  }
  iVar2 = FUN_00cf74c0();
  FUN_00cf8d70(iVar2);
  return;
}

// FUN_00cf1dc0 @ 0x00cf1dc0 (SporeApp(V2).c:1437394) [vcall_this]
void FUN_00cf1dc0(int *param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + -4);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar3 = (int *)*param_1;
  piVar2 = *(int **)(param_2 + -4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_2 + -4) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  FUN_00cf1ca0((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3,param_4,param_5);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00cf1e5e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00cf1e70 @ 0x00cf1e70 (SporeApp(V2).c:1437433) [vcall_this]
void FUN_00cf1e70(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      iVar2 = iVar2 + -1;
      piVar3 = *(int **)(param_1 + iVar2 * 4);
      uVar4 = param_3;
      uVar5 = param_4;
      uVar6 = param_5;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      FUN_00cf1ca0(param_1,iVar2,iVar1,iVar2,piVar3,uVar4,uVar5,uVar6);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00cf1ee0 @ 0x00cf1ee0 (SporeApp(V2).c:1437464)
void FUN_00cf1ee0(int *param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  uint uVar1;
  
  for (uVar1 = param_2 - (int)param_1; 4 < (int)(uVar1 & 0xfffffffc); uVar1 = uVar1 - 4) {
    FUN_00cf1dc0(param_1,param_2,param_3,param_4,param_5);
    param_2 = param_2 + -4;
  }
  return;
}

// FUN_00cf2010 @ 0x00cf2010 (SporeApp(V2).c:1437515) [ci_lift, regvars, stackref, vcall_this]
int * FUN_00cf2010_ghidra(int *param_1, int *param_2, int *param_3)
{
  undefined4 stack0x00000010;
  bool bVar1;
  int *piVar2;
  int *piVar3;
  
  while( true ) {
    while( true ) {
      if (param_3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = param_3 + 0xd;
      }
      if (*param_1 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(*param_1 + 0x34);
      }
      bVar1 = FUN_00ac0730(&stack0x00000010,piVar2,piVar3);
      if (!bVar1) break;
      param_1 = param_1 + 1;
    }
    do {
      piVar3 = param_2 + -1;
      param_2 = param_2 + -1;
      if (*piVar3 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(*piVar3 + 0x34);
      }
      if (param_3 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = param_3 + 0xd;
      }
      bVar1 = FUN_00ac0730(&stack0x00000010,piVar2,piVar3);
    } while (bVar1);
    if (param_2 <= param_1) break;
    SwapRefs(param_1,param_2);
    param_1 = param_1 + 1;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))((void *)(param_3));
  }
  return param_1;
}

// FUN_00cf2330 @ 0x00cf2330 (SporeApp(V2).c:1437670) [frame]
void FUN_00cf2330(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  void *pvVar2;
  int *piVar3;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  if (*(int *)(param_1 + 0xe0) == 1) {
    *(undefined4 *)(param_1 + 0xe0) = 0;
    iVar1 = FUN_00b3d280();
    if (iVar1 != 0) {
      iVar1 = -0xce0b65f;
      pvVar2 = (void *)FUN_00b3d280();
      FUN_00b11870(pvVar2,iVar1);
    }
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0;
    FUN_00579a90(local_10,L"Free Camera OFF");
    piVar3 = local_10;
    iVar1 = FUN_00cf74c0();
    pvVar2 = (void *)GetThreadStackSize(iVar1);
    FUN_00af1450(pvVar2,piVar3);
    if ((2 < (int)(local_10[2] - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
      return;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0xe0) = 1;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0;
    FUN_00579a90(local_10,L"Free Camera ON");
    piVar3 = local_10;
    iVar1 = FUN_00cf74c0();
    pvVar2 = (void *)GetThreadStackSize(iVar1);
    FUN_00af1450(pvVar2,piVar3);
    if ((2 < (int)(local_10[2] - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    iVar1 = FUN_00b3d280();
    if (iVar1 != 0) {
      iVar1 = -0x30eb9fc5;
      pvVar2 = (void *)FUN_00b3d280();
      FUN_00b11870(pvVar2,iVar1);
    }
  }
  return;
}
#undef local_10

// FUN_00cf2440 @ 0x00cf2440 (SporeApp(V2).c:1437724) [ci_lift]
void FUN_00cf2440_ghidra(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00cf2200(param_1,param_2,iVar2 * 2 + -2,param_3,param_4,param_5);
    if (0x1c < iVar3) {
      FUN_00cf10d0(param_1,param_1 + 0x1c);
      FUN_00cf11b0(param_1 + 0x1c,param_2);
      return;
    }
    FUN_00cf10d0(param_1,param_2);
  }
  return;
}

// FUN_00cf2b70 @ 0x00cf2b70 (SporeApp(V2).c:1438053) [code_label, frame, vcall_this]
void FUN_00cf2b70(void)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0137e8e0();
  undefined4 *puVar1;
  int *piVar2;
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  local_14 = 0;
  local_10 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_20 = &LAB_0137e8e0;
  local_1c = 0;
  local_18 = 100;
  FUN_00b535d0(&local_14,(undefined4 *)0x0,&local_20);
  local_20 = (undefined1 *)0x436f315;
  local_1c = 0;
  local_18 = 100;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0x436f315;
      local_10[1] = 0;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0xecade42;
  local_1c = 0;
  local_18 = 100;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0xecade42;
      local_10[1] = 0;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0xff10521;
  local_1c = 0;
  local_18 = 100;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0xff10521;
      local_10[1] = 0;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0x1a55e4d;
  local_1c = 0;
  local_18 = 100;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0x1a55e4d;
      local_10[1] = 0;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0x4f176642;
  local_1c = 0;
  local_18 = 100;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0x4f176642;
      local_10[1] = 0;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0x1007ae63;
  local_1c = 0;
  local_18 = 100;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0x1007ae63;
      local_10[1] = 0;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  piVar2 = (int *)FUN_00b3d240();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), &local_14,1);
  if ((local_1c != 0) && (*(int *)(local_1c + -4) != 0)) {
    FUN_00f47380(local_1c);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00cf2d60 @ 0x00cf2d60 (SporeApp(V2).c:1438178) [code_label, frame, vcall_this]
void FUN_00cf2d60(void)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0137e8e0();
  undefined4 *puVar1;
  int *piVar2;
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  local_14 = 0;
  local_10 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_20 = &LAB_0137e8e0;
  local_1c = 0;
  local_18 = 100;
  FUN_00b535d0(&local_14,(undefined4 *)0x0,&local_20);
  local_20 = (undefined1 *)0xecade42;
  local_1c = 0;
  local_18 = 100;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0xecade42;
      local_10[1] = 0;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0xff10521;
  local_1c = 0;
  local_18 = 100;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0xff10521;
      local_10[1] = 0;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0x1a55e4d;
  local_1c = 0;
  local_18 = 100;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0x1a55e4d;
      local_10[1] = 0;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0x4f176642;
  local_1c = 0;
  local_18 = 100;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0x4f176642;
      local_10[1] = 0;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0xaeb336b4;
  local_1c = 0;
  local_18 = 100;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0xaeb336b4;
      local_10[1] = 0;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0xd0036e08;
  local_1c = 0;
  local_18 = 100;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0xd0036e08;
      local_10[1] = 0;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0xce9f6639;
  local_1c = 0;
  local_18 = 100;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0xce9f6639;
      local_10[1] = 0;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0x1007ae63;
  local_1c = 0;
  local_18 = 100;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0x1007ae63;
      local_10[1] = 0;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  piVar2 = (int *)FUN_00b3d240();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), &local_14,1);
  if ((local_1c != 0) && (*(int *)(local_1c + -4) != 0)) {
    FUN_00f47380(local_1c);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
