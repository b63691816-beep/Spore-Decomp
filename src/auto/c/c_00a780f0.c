/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a780f0 @ 0x00a780f0 (SporeApp(V2).c:1041554) [vcall_this]
int FUN_00a780f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0x7c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x7c) + 4))((void *)(*(int *)((int)this + 0x7c)));
  }
  if (*(int **)((int)this + 0x78) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x78) + 4))((void *)(*(int *)((int)this + 0x78)));
  }
  if (*(int **)((int)this + 0x74) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x74) + 4))((void *)(*(int *)((int)this + 0x74)));
  }
  if (*(int **)((int)this + 0x70) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x70) + 4))((void *)(*(int *)((int)this + 0x70)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return (int)this;
}

// FUN_00a781a0 @ 0x00a781a0 (SporeApp(V2).c:1041578)
void FUN_00a781a0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[0x10] = 0;
  *param_1 = &PTR_FUN_01457778;
  param_1[1] = &PTR_LAB_014575d8;
  param_1[0x11] = 0;
  return;
}

// FUN_00a78560 @ 0x00a78560 (SporeApp(V2).c:1041601) [code_label]
#undef DAT_01675a00
#undef DAT_01675a04
#undef DAT_01675a08
#define DAT_01675a00 (*(undefined1 * *)GIMG(0x1675a00))
#define DAT_01675a04 (*(undefined1 * *)GIMG(0x1675a04))
#define DAT_01675a08 (*(undefined1 * *)GIMG(0x1675a08))
void FUN_00a78560(void)
{
  extern uint LAB_00a75390();
  extern uint LAB_00a78150();
  extern uint LAB_00a781f0();
  DAT_01675a00 = &LAB_00a781f0;
  DAT_01675a04 = &LAB_00a75390;
  DAT_01675a08 = &LAB_00a78150;
  DAT_01675a14 = 0;
  DAT_01675a18 = 0;
  return;
}
#undef DAT_01675a00
#undef DAT_01675a04
#undef DAT_01675a08
#define DAT_01675a00 (*(undefined4 *)GIMG(0x1675a00))
#define DAT_01675a04 (*(undefined4 *)GIMG(0x1675a04))
#define DAT_01675a08 (*(undefined4 *)GIMG(0x1675a08))

// FUN_00a78590 @ 0x00a78590 (SporeApp(V2).c:1041614)
void FUN_00a78590(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_01453938;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  param_1[8] = 0xbf800000;
  param_1[9] = 0xbf800000;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0x3f800000;
  *(undefined1 *)(param_1 + 0xc) = 4;
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  return;
}

// FUN_00a78610 @ 0x00a78610 (SporeApp(V2).c:1041634)
void FUN_00a78610(int *param_1, uint *param_2)
{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
  puVar1 = param_2;
  FUN_0093a800(param_1,param_2,1,0);
  FUN_0093a6c0(param_1,(undefined1 *)((int)puVar1 + 0x12),1);
  switch(*(undefined1 *)((int)puVar1 + 0x12)) {
  case 0: ;
  case 1: ;
    FUN_0093a780(param_1,puVar1 + 2,1,0);
    return;
  case 2: ;
    FUN_0093a6c0(param_1,puVar1 + 2,1);
    return;
  case 3: ;
    FUN_0093a700(param_1,(undefined2 *)&param_2,1,0);
    *(short *)(puVar1 + 4) = (short)param_2;
    uVar2 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)(uint)(int)(short)param_2 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)(uint)(int)(short)param_2 * 4),"Swarm/MaterialParams",0);
    puVar1[2] = uVar2;
    iVar3 = 0;
    if (0 < (short)param_2) {
      do {
        FUN_0093a780(param_1,(uint *)(puVar1[2] + iVar3 * 4),1,0);
        iVar3 = iVar3 + 1;
      } while (iVar3 < (short)param_2);
      return;
    }
    break;
  case 4: ;
    FUN_0093a700(param_1,(undefined2 *)&param_2,1,0);
    *(short *)(puVar1 + 4) = (short)param_2;
    uVar2 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)(uint)(int)(short)param_2 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)(uint)(int)(short)param_2 * 4),"Swarm/MaterialParams",0);
    puVar1[2] = uVar2;
    iVar3 = 0;
    if (0 < (short)param_2) {
      do {
        FUN_0093a780(param_1,(uint *)(puVar1[2] + iVar3 * 4),1,0);
        iVar3 = iVar3 + 1;
      } while (iVar3 < (short)param_2);
      return;
    }
    break;
  case 5: ;
    FUN_0093a700(param_1,(undefined2 *)&param_2,1,0);
    *(short *)(puVar1 + 4) = (short)param_2;
    uVar2 = DoAllocateBuckets_e68c90((int)(short)param_2,"Swarm/MaterialParams",0);
    puVar1[2] = uVar2;
    iVar3 = 0;
    if (0 < (short)param_2) {
      do {
        FUN_0093a6c0(param_1,puVar1[2] + iVar3,1);
        iVar3 = iVar3 + 1;
      } while (iVar3 < (short)param_2);
      return;
    }
    break;
  case 6: ;
    FUN_0093a800(param_1,puVar1 + 2,1,0);
  }
  return;
}

// FUN_00a787f0 @ 0x00a787f0 (SporeApp(V2).c:1041704) [frame]
void FUN_00a787f0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar7) / 0x18) < param_2) {
    iVar7 = (iVar7 - *(int *)this) / 0x18;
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
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x18,"EASTL",0);
    }
    puVar4 = (undefined4 *)FUN_00720200(*(undefined4 **)this,param_1,puVar3);
    FUN_00714910(puVar4,uVar2,param_3);
    uVar5 = FUN_00720200(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 6);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 6;
  }
  else if (param_2 != 0) {
    local_18 = *param_3;
    local_14 = param_3[1];
    local_10 = param_3[2];
    local_c = param_3[3];
    puVar3 = *(undefined4 **)((int)this + 4);
    local_8 = param_3[4];
    local_4 = param_3[5];
    uVar6 = (iVar7 - (int)param_1) / 0x18;
    if (param_2 < uVar6) {
      iVar7 = param_2 * 0x18;
      iVar1 = param_2 * -6;
      FUN_00720d70(&param_3,puVar3 + iVar1,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_00cc8b50((int)param_1,(int)(puVar3 + iVar1),(int)puVar3);
      FUN_007144b0(puVar4,puVar4 + uVar2 * 6,&local_18);
      return;
    }
    iVar7 = param_2 - uVar6;
    FUN_00714910(puVar3,iVar7,&local_18);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x18;
    FUN_00720d70(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x18;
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
#undef local_4

// FUN_00a789e0 @ 0x00a789e0 (SporeApp(V2).c:1041783) [frame]
void FUN_00a789e0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_8 GHIDRA_FVAR(undefined2, 0x8)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  puVar2 = *(undefined4 **)((int)this + 4);
  uVar3 = ((int)puVar2 - *(int *)this) / 0x18;
  if (uVar3 < param_1) {
    local_18 = 0xffffffff;
    local_14 = 0xffffffff;
    local_8 = 0;
    local_5 = 0;
    local_6 = 7;
    FUN_00a787f0(this,puVar2,param_1 - uVar3,&local_18);
    return;
  }
  puVar1 = (undefined4 *)(*(int *)this + param_1 * 0x18);
  FUN_00720250(puVar2,puVar2,puVar1);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar4 >> 2) - (iVar4 >> 0x1f)) * 0x18;
  return;
}
#undef local_18
#undef local_14
#undef local_8
#undef local_6
#undef local_5

// FUN_00a78a80 @ 0x00a78a80 (SporeApp(V2).c:1041819)
void FUN_00a78a80(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18)) / 0x18;
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0x18) + iVar3;
      if (*(short *)(iVar1 + 0x10) != 0) {
        FUN_00f47380(*(int *)(iVar1 + 8));
      }
      iVar3 = iVar3 + 0x18;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  iVar2 = (int)((ulonglong)
                ((longlong)(*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18)) * -0x2aaaaaab) >>
               0x20);
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + ((iVar2 >> 2) - (iVar2 >> 0x1f)) * 0x18;
  return;
}

// FUN_00a78b30 @ 0x00a78b30 (SporeApp(V2).c:1041849)
int * FUN_00a78b30(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  piVar2 = param_2;
  FUN_00a789e0(param_2,(uint)param_1);
  piVar3 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    iVar4 = 0;
    do {
      FUN_00a78610(piVar1,(uint *)(*piVar2 + iVar4));
      piVar3 = (int *)((int)piVar3 + 1);
      iVar4 = iVar4 + 0x18;
    } while (piVar3 < param_1);
  }
  return piVar1;
}

// FUN_00a78b90 @ 0x00a78b90 (SporeApp(V2).c:1041875)
undefined4 * FUN_00a78b90(int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Swarm/MaterialDescription",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = 0;
    *puVar1 = &PTR_FUN_01457874;
    puVar1[2] = 0xffffffff;
    puVar1[3] = 0xffffffff;
    puVar1[4] = 0xffffffff;
    puVar1[5] = 0xffffffff;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
  }
  FUN_0093a800(param_1,puVar1 + 2,1,0);
  FUN_0093a800(param_1,puVar1 + 4,1,0);
  FUN_00a78b30(param_1,puVar1 + 6);
  return puVar1;
}

// FUN_00a78c10 @ 0x00a78c10 (SporeApp(V2).c:1041903) [code_label]
void FUN_00a78c10(void)
{
  extern uint LAB_00a785e0();
  DAT_01675a24 = &LAB_00a785e0;
  DAT_01675a28 = sys_gui;
  DAT_01675a2c = FUN_00a78b90;
  DAT_01675a38 = 0;
  DAT_01675a3c = 0;
  return;
}

// FUN_00a78c40 @ 0x00a78c40 (SporeApp(V2).c:1041916)
undefined4 * FUN_00a78c40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_01457874;
  FUN_00a78a80((int)this);
  iVar1 = *(int *)((int)this + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a78c80 @ 0x00a78c80 (SporeApp(V2).c:1041938)
#undef _DAT_01677160
#define _DAT_01677160 (*(undefined4 *)GIMG(0x1677160))
float10 FUN_00a78c80(double param_1_)
{
  float param_1 = (float)param_1_;
  uint uVar1;
  float10 fVar2;
  float fVar3;
  
  fVar3 = DAT_016770d8 * param_1 + 12582912.0;
  uVar1 = (uint)fVar3 & 0xf;
  fVar2 = (float10)param_1 - (float10)((int)fVar3 + -0x4b400000) * (float10)_DAT_01677160;
  return (float10)*(float *)(&DAT_01677840 + uVar1 * 8) +
         ((float10)*(float *)(&DAT_01677844 + uVar1 * 8) -
         (float10)*(float *)(&DAT_01677840 + uVar1 * 8) * fVar2 * (float10)0.5) * fVar2;
}
#undef _DAT_01677160

// FUN_00a78ce0 @ 0x00a78ce0 (SporeApp(V2).c:1041957)
#undef _DAT_01677160
#define _DAT_01677160 (*(undefined4 *)GIMG(0x1677160))
void FUN_00a78ce0(double param_1_, float *param_2, float *param_3)
{
  float param_1 = (float)param_1_;
  uint uVar1;
  float fVar2;
  
  fVar2 = DAT_016770d8 * param_1 + 12582912.0;
  uVar1 = (uint)fVar2 & 0xf;
  fVar2 = param_1 - (float)((int)fVar2 + -0x4b400000) * _DAT_01677160;
  *param_2 = (*(float *)(&DAT_01677844 + uVar1 * 8) -
             *(float *)(&DAT_01677840 + uVar1 * 8) * fVar2 * 0.5) * fVar2 +
             *(float *)(&DAT_01677840 + uVar1 * 8);
  *param_3 = *(float *)(&DAT_01677844 + uVar1 * 8) -
             (*(float *)(&DAT_01677844 + uVar1 * 8) * fVar2 * 0.5 +
             *(float *)(&DAT_01677840 + uVar1 * 8)) * fVar2;
  return;
}
#undef _DAT_01677160

// FUN_00a78d90 @ 0x00a78d90 (SporeApp(V2).c:1041977)
float10 FUN_00a78d90(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  
  fVar1 = ((ABS(param_1) + 1e-10) - ABS(param_2)) / (ABS(param_2) + ABS(param_1) + 1e-10);
  fVar1 = (0.9817 - fVar1 * fVar1 * 0.1963) * fVar1;
  if (param_2 < 0.0) {
    fVar1 = DAT_01554b54 * 3.0 - fVar1;
  }
  else {
    fVar1 = DAT_01554b54 + fVar1;
  }
  if (param_1 < 0.0) {
    fVar1 = -fVar1;
  }
  return (float10)fVar1;
}

// EA_Swarm_cPathPoint_ef7370 @ 0x00a78e30 (SporeApp(V2).c:1041998) [ci_lift, unknown_ret]
undefined4 EA_Swarm_cPathPoint_ef7370_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 5;
    puVar1 = param_1 + 5;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-4] = puVar1[-4];
        puVar2[-3] = puVar1[-3];
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
      }
      param_1 = param_1 + 7;
      puVar1 = puVar1 + 7;
      param_3 = param_3 + 7;
      puVar2 = puVar2 + 7;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a78e90 @ 0x00a78e90 (SporeApp(V2).c:1042028)
void FUN_00a78e90(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (*(float *)((int)this + 0x10) != 1.0) {
    fVar9 = 1.0 / *(float *)((int)this + 0x10);
    *param_1 = *param_1 * fVar9;
    param_1[1] = fVar9 * param_1[1];
    param_1[2] = fVar9 * param_1[2];
  }
  if ((*(byte *)this & 2) != 0) {
    fVar9 = param_1[2];
    fVar1 = param_1[1];
    fVar2 = *param_1;
    fVar3 = *(float *)((int)this + 0x24);
    fVar4 = *(float *)((int)this + 0x28);
    fVar5 = *(float *)((int)this + 0x20);
    fVar6 = *(float *)((int)this + 0x34);
    fVar7 = *(float *)((int)this + 0x30);
    fVar8 = *(float *)((int)this + 0x2c);
    *param_1 = *(float *)((int)this + 0x1c) * fVar9 + *(float *)((int)this + 0x18) * fVar1 +
               *(float *)((int)this + 0x14) * fVar2;
    param_1[1] = fVar4 * fVar9 + fVar3 * fVar1 + fVar5 * fVar2;
    param_1[2] = fVar6 * fVar9 + fVar7 * fVar1 + fVar8 * fVar2;
  }
  return;
}

// FUN_00a78f80 @ 0x00a78f80 (SporeApp(V2).c:1042067) [ci_lift, unknown_ret]
undefined4 FUN_00a78f80_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = FUN_009360d0(&DAT_016778dc);
  fVar2 = (float10)-param_1;
  fVar1 = fVar1 * ((float10)param_1 - fVar2) + fVar2;
  if ((fVar1 < (float10)param_1) && (fVar2 <= fVar1)) {
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a78fd0 @ 0x00a78fd0 (SporeApp(V2).c:1042084) [ci_lift]
void FUN_00a78fd0_ghidra(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  if (1e-06 <= fVar2 * fVar2 + fVar1 * fVar1) {
    fVar3 = FUN_00a78d90(fVar2,fVar1);
    *param_2 = (float)fVar3;
    fVar3 = (float10)ghidra_CIasin();
    *param_3 = (float)fVar3;
    return;
  }
  *param_2 = 0.0;
  if (param_1[2] <= 0.0 && param_1[2] != 0.0) {
    *param_3 = -DAT_01554b58;
    return;
  }
  *param_3 = DAT_01554b58;
  return;
}

// FUN_00a790a0 @ 0x00a790a0 (SporeApp(V2).c:1042111)
void FUN_00a790a0(void *this, float *param_1)
{
  uint uVar1;
  uint uVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = *param_1;
  fVar6 = param_1[1];
  fVar3 = FUN_009360d0(&DAT_016778dc);
  fVar4 = (float10)fVar6;
  fVar5 = (float10)fVar7;
  fVar3 = fVar3 * (fVar4 - fVar5) + fVar5;
  if ((fVar3 < fVar4) && (fVar4 = fVar3, fVar3 < fVar5)) {
    fVar4 = fVar5;
  }
  *(float *)this = (float)(fVar4 + (float10)*(float *)this);
  fVar7 = param_1[2];
  fVar6 = param_1[3];
  fVar3 = FUN_009360d0(&DAT_016778dc);
  fVar4 = (float10)fVar6;
  fVar5 = (float10)fVar7;
  fVar3 = fVar3 * (fVar4 - fVar5) + fVar5;
  if ((fVar3 < fVar4) && (fVar4 = fVar3, fVar3 < fVar5)) {
    fVar4 = fVar5;
  }
  fVar7 = (float)fVar4;
  if (0.5 <= param_1[6]) {
    *(float *)((int)this + 8) = (1.0 - param_1[6]) * fVar7 * 2.0;
    *(float *)((int)this + 4) = fVar7;
  }
  else {
    *(float *)((int)this + 8) = fVar7;
    *(float *)((int)this + 4) = param_1[6] * fVar7 * 2.0;
  }
  fVar7 = DAT_01677174;
  if (param_1[6] <= 1.0 && param_1[6] != 1.0) {
    fVar4 = (float10)FUN_00a78f80(param_1[4] + 1e-05);
    fVar7 = DAT_01677174;
    fVar6 = DAT_01677174 * (float)fVar4 + *(float *)((int)this + 0xc);
    *(float *)((int)this + 0xc) = fVar6;
    if ((float10)0 <= fVar4) {
      *(float *)((int)this + 0xc) = param_1[5] * fVar7 + fVar6;
    }
    else {
      *(float *)((int)this + 0xc) = fVar6 - param_1[5] * fVar7;
    }
  }
  if (0.0 < param_1[6]) {
    fVar4 = (float10)FUN_00a78f80(param_1[4] + 1e-05);
    fVar7 = DAT_01677174;
    fVar6 = DAT_01677174 * (float)fVar4 + *(float *)((int)this + 0x10);
    *(float *)((int)this + 0x10) = fVar6;
    if ((float10)0 <= fVar4) {
      *(float *)((int)this + 0x10) = param_1[5] * fVar7 + fVar6;
    }
    else {
      *(float *)((int)this + 0x10) = fVar6 - param_1[5] * fVar7;
    }
  }
  if (param_1[7] != param_1[8]) {
    uVar1 = *(uint *)((int)this + 0x14);
    uVar2 = (int)param_1[8] - (int)param_1[7] >> 2;
    if (uVar1 < uVar2) {
      fVar6 = *(float *)((int)param_1[7] + uVar1 * 4) * fVar7 + *(float *)((int)this + 0xc);
      *(float *)((int)this + 0xc) = fVar6;
      if (fVar7 < fVar6) {
        *(float *)((int)this + 0xc) = fVar6 - fVar7;
      }
      if (*(float *)((int)this + 0xc) < -fVar7) {
        *(float *)((int)this + 0xc) = *(float *)((int)this + 0xc) + fVar7;
      }
      *(uint *)((int)this + 0x14) = uVar1 + 1;
      if (uVar2 <= uVar1 + 1) {
        if (*(char *)(param_1 + 0xc) == '\0') {
          *(undefined4 *)((int)this + 0x14) = 0;
          return;
        }
        if (*(char *)(param_1 + 0xc) == '\x01') {
          uVar2 = uVar2 - 1;
        }
        *(uint *)((int)this + 0x14) = uVar2;
      }
    }
  }
  return;
}

// FUN_00a79300 @ 0x00a79300 (SporeApp(V2).c:1042205) [frame]
void FUN_00a79300(void *this, float *param_1)
{
  GHIDRA_FRAME(0x10);
  float10 fVar1;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_c = *(float *)((int)this + 4);
  if (local_c == 0.0) {
    if (*(float *)((int)this + 8) != 0.0) {
      FUN_00a78ce0(*(float *)((int)this + 0xc),&local_c,&local_10);
      *param_1 = local_10 * *(float *)((int)this + 8) + *param_1;
      param_1[1] = local_c * *(float *)((int)this + 8) + param_1[1];
      return;
    }
  }
  else {
    if (*(float *)((int)this + 8) == 0.0) {
      fVar1 = FUN_00a78c80(*(float *)((int)this + 0x10));
      param_1[2] = (float)(fVar1 * (float10)local_c + (float10)param_1[2]);
      return;
    }
    FUN_00a78ce0(*(float *)((int)this + 0x10),&local_4,&local_10);
    FUN_00a78ce0(*(float *)((int)this + 0xc),&local_8,&local_c);
    *param_1 = local_c * local_10 * *(float *)((int)this + 8) + *param_1;
    param_1[1] = local_8 * local_10 * *(float *)((int)this + 8) + param_1[1];
    param_1[2] = local_4 * *(float *)((int)this + 4) + param_1[2];
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a79430 @ 0x00a79430 (SporeApp(V2).c:1042240) [ci_lift, unknown_ret]
undefined4 FUN_00a79430_ghidra(void *this, float *param_1, float *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  float fVar1;
  float10 fVar2;
  
  FUN_00a78fd0(param_2,(float *)((int)this + 0xc),(float *)((int)this + 0x10));
  *(undefined4 *)((int)this + 0x14) = 0;
  if (param_3 == '\0') {
    *(undefined4 *)this = 0;
    FUN_00a790a0(this,param_1);
    return GHIDRA_UNKNOWN_RET;
  }
  fVar2 = (float10)FUN_007cdb90(param_1);
  *(float *)this = (float)fVar2;
  fVar2 = (float10)FUN_007cdb90(param_1 + 2);
  fVar1 = (float)fVar2;
  if (param_1[6] < 0.5) {
    *(float *)((int)this + 8) = fVar1;
    *(float *)((int)this + 4) = param_1[6] * fVar1 * 2.0;
    return GHIDRA_UNKNOWN_RET;
  }
  *(float *)((int)this + 8) = (1.0 - param_1[6]) * fVar1 * 2.0;
  *(float *)((int)this + 4) = fVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a79500 @ 0x00a79500 (SporeApp(V2).c:1042269) [ci_lift, frame]
uint FUN_00a79500_ghidra(int *param_1, float *param_2, double param_3_, float *param_4)
{
  GHIDRA_FRAME(0x8);
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float **ppfVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define local_4 GHIDRA_FVAR(float *, 0x4)
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar3 = *param_2;
  fVar6 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
  if (0.0 < fVar6) {
    fVar6 = SQRT(fVar6);
    if (fVar6 < (float)param_1[6]) {
      return (uint)param_2 & 0xffffff00;
    }
    fVar7 = 1.0 / fVar6;
    local_4 = (float *)ghidra_f2p((fVar6 / (float)param_1[5]));
    ppfVar4 = &param_2;
    if (fVar6 / (float)param_1[5] <= 1.0) {
      ppfVar4 = &local_4;
    }
    iVar5 = (param_1[1] - *param_1 >> 2) + -1;
    if (iVar5 == 0) {
      fVar8 = *(float *)*param_1;
    }
    else {
      fVar6 = (float)iVar5;
      if (iVar5 < 0) {
        fVar6 = fVar6 + 4.2949673e+09;
      }
      iVar5 = (int)(fVar6 * ghidra_p2f((void *)(*ppfVar4)));
      fVar6 = fVar6 * ghidra_p2f((void *)(*ppfVar4)) - (float)iVar5;
      if (fVar6 <= 0.0) {
        fVar8 = *(float *)(*param_1 + iVar5 * 4);
      }
      else {
        fVar8 = *(float *)(*param_1 + iVar5 * 4);
        fVar8 = (*(float *)(*param_1 + 4 + iVar5 * 4) - fVar8) * fVar6 + fVar8;
      }
    }
    fVar8 = fVar8 * param_3;
    *param_4 = *param_4 + fVar7 * fVar3 * fVar8;
    param_4[1] = param_4[1] + fVar1 * fVar7 * fVar8;
    param_4[2] = param_4[2] + fVar2 * fVar7 * fVar8;
    param_2 = param_4;
  }
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}
#undef local_4

// FUN_00a79660 @ 0x00a79660 (SporeApp(V2).c:1042327) [regvars]
uint FUN_00a79660(int param_1, int *param_2)
{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint in_EAX;
  
  puVar2 = (undefined4 *)*param_2;
  if (puVar2 != (undefined4 *)param_2[1]) {
    fVar1 = (float)puVar2[6];
    in_EAX = (uint)CONCAT21((short)(in_EAX >> 0x10),
                            (fVar1 == 0.0) << 6 | NAN(fVar1) << 2 | 2U | fVar1 < 0.0) << 8;
    if (fVar1 == 0.0) {
      *(undefined4 *)(param_1 + 8) = *puVar2;
      *(undefined4 *)(param_1 + 0xc) = puVar2[1];
      *(undefined4 *)(param_1 + 0x10) = puVar2[2];
      iVar3 = *param_2;
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar3 + 0xc);
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar3 + 0x10);
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
      *(undefined4 *)(param_1 + 0x1c) = uVar4;
      if (0.0 < *(float *)(param_2[1] + -4)) {
        *(float *)(param_1 + 4) = *(float *)(param_2[1] + -4);
      }
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00a796d0 @ 0x00a796d0 (SporeApp(V2).c:1042361) [vcall_this]
void FUN_00a796d0(int *param_1, uint *param_2)
{
  FUN_0093a780(param_1,param_2,1,0);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), param_2 + 1,0xc);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), param_2 + 4,0xc);
  return;
}

// FUN_00a79710 @ 0x00a79710 (SporeApp(V2).c:1042372) [vcall_this]
void FUN_00a79710(int *param_1, uint *param_2)
{
  uint *puVar1;
  
  puVar1 = param_2;
  param_2 = (uint *)*param_2;
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  (**(code **)(*param_1 + 0x38))((void *)(param_1), puVar1 + 1,0xc);
  (**(code **)(*param_1 + 0x38))((void *)(param_1), puVar1 + 4,0xc);
  return;
}

// FUN_00a79760 @ 0x00a79760 (SporeApp(V2).c:1042387) [vcall_this]
void FUN_00a79760(int *param_1, int param_2)
{
  (**(code **)(*param_1 + 0x30))((void *)(param_1), param_2,0xc);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), param_2 + 0xc,0xc);
  FUN_0093a780(param_1,(uint *)(param_2 + 0x18),1,0);
  return;
}

// FUN_00a797a0 @ 0x00a797a0 (SporeApp(V2).c:1042398) [ci_lift, frame, vcall_this]
void FUN_00a797a0_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
#define uStack_c GHIDRA_FVAR(uint, 0xc)
  
  uStack_c = 0xc;
  (**(code **)(*param_1 + 0x38))((void *)(param_1), param_2);
  (**(code **)(*param_1 + 0x38))((void *)(param_1), param_2 + 0xc,0xc);
  uStack_c = *(uint *)(param_2 + 0x18);
  FUN_0093aa70(param_1,&uStack_c,1,0);
  return;
}
#undef uStack_c

// FUN_00a797f0 @ 0x00a797f0 (SporeApp(V2).c:1042413)
void FUN_00a797f0(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if ((*(byte *)this & 2) != 0) {
    fVar1 = param_1[1];
    fVar2 = param_1[2];
    fVar3 = *param_1;
    fVar4 = *(float *)((int)this + 0x24);
    fVar5 = *(float *)((int)this + 0x18);
    fVar6 = *(float *)((int)this + 0x30);
    fVar7 = *(float *)((int)this + 0x1c);
    fVar8 = *(float *)((int)this + 0x28);
    fVar9 = *(float *)((int)this + 0x34);
    *param_1 = *(float *)((int)this + 0x20) * fVar1 + *(float *)((int)this + 0x2c) * fVar2 +
               *(float *)((int)this + 0x14) * fVar3;
    param_1[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
    param_1[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
  }
  fVar1 = *(float *)((int)this + 0x10);
  *param_1 = *param_1 * fVar1;
  param_1[1] = param_1[1] * fVar1;
  param_1[2] = fVar1 * param_1[2];
  return;
}

// FUN_00a798d0 @ 0x00a798d0 (SporeApp(V2).c:1042450)
void FUN_00a798d0(float *param_1, double param_2_, undefined4 *param_3, double param_4_, ushort *param_5)
{
  float param_2 = (float)param_2_;
  float param_4 = (float)param_4_;
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float local_54;
  float local_50;
  
  fVar5 = *param_1;
  pfVar2 = (float *)*param_3;
  pfVar4 = (float *)(param_3[1] + -0x1c);
  pfVar3 = pfVar2;
  if (pfVar2 < pfVar4) {
    if (3 < ((int)pfVar4 + (0x1b - (int)pfVar2)) / 0x1c) {
      do {
        if (fVar5 < pfVar3[6]) goto LAB_00a79962;
        if (fVar5 < pfVar3[0xd]) {
          pfVar3 = pfVar3 + 7;
          goto LAB_00a79962;
        }
        if (fVar5 < pfVar3[0x14]) {
          pfVar3 = pfVar3 + 0xe;
          goto LAB_00a79962;
        }
        if (fVar5 < pfVar3[0x1b]) {
          pfVar3 = pfVar3 + 0x15;
          goto LAB_00a79962;
        }
        pfVar3 = pfVar3 + 0x1c;
      } while ((int)pfVar3 < param_3[1] + -0x70);
    }
    for (; (pfVar3 < pfVar4 && (pfVar3[6] <= fVar5)); pfVar3 = pfVar3 + 7) {
    }
  }
LAB_00a79962: ;
  fVar10 = pfVar3[6];
  if (fVar10 == 0.0) {
    fVar10 = param_1[1];
  }
  else if (fVar10 < fVar5) {
    param_1[2] = param_1[5] * param_2 + param_1[2];
    param_1[3] = param_1[6] * param_2 + param_1[3];
    param_1[4] = param_1[7] * param_2 + param_1[4];
    return;
  }
  fVar1 = pfVar3[3];
  fVar12 = *pfVar3;
  fVar11 = pfVar3[1];
  fVar14 = pfVar3[4];
  fVar13 = pfVar3[5];
  local_54 = pfVar3[2];
  param_3 = (undefined4 *)ghidra_f2p(((fVar10 - fVar5) + param_2));
  fVar10 = fVar12;
  fVar7 = fVar11;
  if ((*param_5 & 2) != 0) {
    fVar10 = *(float *)(param_5 + 0x16) * local_54 + *(float *)(param_5 + 0x10) * fVar11 +
             *(float *)(param_5 + 10) * fVar12;
    fVar7 = *(float *)(param_5 + 0x18) * local_54 + *(float *)(param_5 + 0x12) * fVar11 +
            *(float *)(param_5 + 0xc) * fVar12;
    local_54 = *(float *)(param_5 + 0x1a) * local_54 + *(float *)(param_5 + 0x14) * fVar11 +
               *(float *)(param_5 + 0xe) * fVar12;
  }
  fVar12 = *(float *)(param_5 + 8);
  fVar11 = fVar12 * fVar10 + *(float *)(param_5 + 2);
  fVar7 = *(float *)(param_5 + 4) + fVar12 * fVar7;
  fVar12 = *(float *)(param_5 + 6) + fVar12 * local_54;
  fVar10 = fVar14;
  local_50 = fVar1;
  if ((*param_5 & 2) != 0) {
    local_50 = *(float *)(param_5 + 0x16) * fVar13 + *(float *)(param_5 + 0x10) * fVar14 +
               fVar1 * *(float *)(param_5 + 10);
    fVar10 = *(float *)(param_5 + 0x18) * fVar13 + *(float *)(param_5 + 0x12) * fVar14 +
             *(float *)(param_5 + 0xc) * fVar1;
    fVar13 = *(float *)(param_5 + 0x1a) * fVar13 + *(float *)(param_5 + 0x14) * fVar14 +
             *(float *)(param_5 + 0xe) * fVar1;
  }
  fVar1 = *(float *)(param_5 + 8);
  if ((param_4 != 0.0) &&
     (ghidra_p2f((void *)(param_3)) * param_4 <
      SQRT((param_1[3] - fVar7) * (param_1[3] - fVar7) +
           (param_1[4] - fVar12) * (param_1[4] - fVar12) +
           (param_1[2] - fVar11) * (param_1[2] - fVar11)))) {
    fVar14 = 0.0;
    if (pfVar2 < pfVar3) {
      fVar14 = pfVar3[-1];
    }
    param_3 = (undefined4 *)ghidra_f2p(((fVar5 - fVar14) + ghidra_p2f((void *)(param_3))));
    *param_1 = fVar5 - (fVar5 - fVar14);
  }
  fVar19 = 1.0 / ghidra_p2f((void *)(param_3));
  fVar14 = fVar19 * param_2;
  fVar5 = fVar14 * fVar14;
  fVar15 = fVar5 * fVar14 - fVar5;
  fVar9 = fVar14 * 2.0;
  fVar6 = fVar5 - fVar15 * 2.0;
  fVar8 = 1.0 - fVar6;
  fVar17 = fVar5 * 3.0 - fVar9;
  fVar18 = (fVar17 - fVar9) + 1.0;
  fVar9 = fVar9 - fVar17 * 2.0;
  fVar16 = ((fVar15 - fVar5) + fVar14) * ghidra_p2f((void *)(param_3));
  fVar15 = fVar15 * ghidra_p2f((void *)(param_3));
  fVar20 = -fVar9 * fVar19;
  fVar9 = fVar9 * fVar19;
  fVar5 = param_1[4];
  fVar14 = param_1[3];
  fVar19 = param_1[2];
  param_1[2] = fVar19 * fVar8 + fVar6 * fVar11 + param_1[5] * fVar16 + fVar15 * local_50 * fVar1;
  param_1[3] = fVar14 * fVar8 + fVar6 * fVar7 + param_1[6] * fVar16 + fVar15 * fVar10 * fVar1;
  param_1[4] = fVar5 * fVar8 + fVar6 * fVar12 + param_1[7] * fVar16 + fVar15 * fVar13 * fVar1;
  param_1[5] = fVar19 * fVar20 + fVar9 * fVar11 + param_1[5] * fVar18 + fVar17 * local_50 * fVar1;
  param_1[6] = fVar14 * fVar20 + fVar9 * fVar7 + param_1[6] * fVar18 + fVar17 * fVar10 * fVar1;
  param_1[7] = fVar5 * fVar20 + fVar9 * fVar12 + param_1[7] * fVar18 + fVar17 * fVar13 * fVar1;
  return;
}

// FUN_00a7a3b0 @ 0x00a7a3b0 (SporeApp(V2).c:1042715) [ci_lift, frame, vcall_this]
void FUN_00a7a3b0_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
#define uStack_c GHIDRA_FVAR(uint, 0xc)
  
  uStack_c = 8;
  (**(code **)(*param_1 + 0x38))((void *)(param_1), param_2);
  (**(code **)(*param_1 + 0x38))((void *)(param_1), param_2 + 8,8);
  uStack_c = *(uint *)(param_2 + 0x10);
  FUN_0093aa70(param_1,&uStack_c,1,0);
  uStack_c = *(uint *)(param_2 + 0x14);
  FUN_0093aa70(param_1,&uStack_c,1,0);
  uStack_c = *(uint *)(param_2 + 0x18);
  FUN_0093aa70(param_1,&uStack_c,1,0);
  FUN_007d0250(param_1,(int *)(param_2 + 0x1c));
  uStack_c = CONCAT31(GHIDRA_PART(uint3, uStack_c, 1),*(undefined1 *)(param_2 + 0x30));
  FUN_0093a9a0(param_1,&uStack_c,1);
  return;
}
#undef uStack_c

// FUN_00a7a450 @ 0x00a7a450 (SporeApp(V2).c:1042737)
void FUN_00a7a450(int *param_1, int *param_2)
{
  int *piVar1;
  
  piVar1 = param_2;
  FUN_007d0250(param_1,param_2);
  param_2 = (int *)piVar1[5];
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  param_2 = (int *)piVar1[6];
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  return;
}

// FUN_00a7a4a0 @ 0x00a7a4a0 (SporeApp(V2).c:1042753)
void FUN_00a7a4a0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x2c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00a7a500 @ 0x00a7a500 (SporeApp(V2).c:1042779)
undefined4 * FUN_00a7a500(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  FUN_0083cdd0(this);
  *(undefined ***)this = &PTR_FUN_01457904;
  *(undefined4 *)((int)this + 0x34) = 0xad5c3612;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x88) = param_1;
  *(undefined4 *)((int)this + 0x8c) = param_2;
  *(undefined4 *)((int)this + 0x90) = param_3;
  return this;
}

// FUN_00a7a560 @ 0x00a7a560 (SporeApp(V2).c:1042806)
undefined4 * FUN_00a7a560(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a7a8a0 @ 0x00a7a8a0 (SporeApp(V2).c:1042818)
undefined4 * FUN_00a7a8a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a7a4a0((int)this + 0x34);
  FUN_0083cd90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a7a8d0 @ 0x00a7a8d0 (SporeApp(V2).c:1042831) [vcall_this]
void FUN_00a7a8d0(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  void *this;
  undefined4 *puVar1;
  
  this = (void *)DoAllocateBuckets_e68c90(0x94,"ArgScript/Path",0);
  if (this != (void *)0x0) {
    puVar1 = FUN_00a7a500(this,param_2,param_3,param_4);
    (**(code **)(*param_1 + 0x18))((void *)(param_1), PTR_DAT_01554af4,puVar1);
    return;
  }
  (**(code **)(*param_1 + 0x18))((void *)(param_1), PTR_DAT_01554af4,0);
  return;
}

// FUN_00a7a930 @ 0x00a7a930 (SporeApp(V2).c:1042849)
void FUN_00a7a930(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  while (param_1 != param_2) {
    puVar3 = param_1 + 7;
    puVar1 = param_3 + 7;
    puVar4 = param_1;
    puVar5 = param_3;
    for (iVar2 = 7; param_1 = puVar3, param_3 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  return;
}

// FUN_00a7a960 @ 0x00a7a960 (SporeApp(V2).c:1042874)
undefined4 * FUN_00a7a960(int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x10 + 0x10,"Swarm/ResourceOverrides",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = &PTR_FUN_013ef094;
    puVar1[2] = 0;
    *puVar1 = &PTR_FUN_014582dc;
    puVar1[1] = &PTR_LAB_014188c0;
  }
  puVar1[3] = param_1;
  memset(puVar1 + 4,0,param_1 * 0x10);
  return puVar1;
}

// FUN_00a7a9d0 @ 0x00a7a9d0 (SporeApp(V2).c:1042896)
void FUN_00a7a9d0(void *this, undefined4 *param_1, undefined4 *param_2)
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
      param_2 = param_2 + 7;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-7];
      puVar2[1] = puVar2[-6];
      puVar2[2] = puVar2[-5];
      puVar2[3] = puVar2[-4];
      puVar2[4] = puVar2[-3];
      puVar2[5] = puVar2[-2];
      puVar2[6] = puVar2[-1];
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar2 = puVar3 + -7;
    while (puVar2 != param_1) {
      puVar2 = puVar2 + -7;
      puVar3 = puVar3 + -7;
      puVar6 = puVar2;
      puVar7 = puVar3;
      for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x1c;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0x1c;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00a7aab3;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0x1c,"EASTL",0);
LAB_00a7aab3: ;
  puVar3 = (undefined4 *)EA_Swarm_cPathPoint_ef7370(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
    puVar3[5] = param_2[5];
    puVar3[6] = param_2[6];
  }
  uVar4 = EA_Swarm_cPathPoint_ef7370(param_1,*(undefined4 **)((int)this + 4),puVar3 + 7);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)this = puVar2;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 7;
  return;
}

// FUN_00a7ab40 @ 0x00a7ab40 (SporeApp(V2).c:1042980) [frame]
void FUN_00a7ab40(int param_1, int param_2, double param_3_, ushort *param_4, undefined4 *param_5)
{
  GHIDRA_FRAME(0x60);
  float param_3 = (float)param_3_;
  bool bVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FARR(float, [3], 0x58)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00d73090(param_5,(undefined4 *)*param_5,(undefined4 *)param_5[1]);
  local_5c = 0.0;
  if (0 < param_1) {
    local_58[1] = 0.0;
    local_58[0] = (float)(param_1 + -1);
    pfVar4 = (float *)(param_2 + -4);
    iVar5 = 1;
    do {
      local_58[2] = (float)(iVar5 + -2);
      pfVar2 = local_58 + 1;
      if (-1 < iVar5 + -2) {
        pfVar2 = local_58 + 2;
      }
      local_58[2] = (float)iVar5;
      pfVar3 = local_58;
      if (iVar5 <= (int)local_58[0]) {
        pfVar3 = local_58 + 2;
      }
      fVar7 = *pfVar3;
      fVar8 = *(float *)(param_4 + 8);
      pfVar2 = (float *)(param_2 + (int)*pfVar2 * 0xc);
      local_4c = *(float *)(param_2 + (int)fVar7 * 0xc) - *pfVar2;
      fVar6 = *(float *)(param_2 + 4 + (int)fVar7 * 0xc) - pfVar2[1];
      local_44 = *(float *)(param_2 + 8 + (int)fVar7 * 0xc) - pfVar2[2];
      if (fVar8 != 1.0) {
        fVar7 = 1.0 / fVar8;
        local_4c = fVar7 * local_4c;
        fVar6 = fVar6 * fVar7;
        local_44 = local_44 * fVar7;
      }
      local_48 = fVar6;
      if ((*param_4 & 2) != 0) {
        local_40 = *(float *)(param_4 + 0xc) * fVar6 + *(float *)(param_4 + 0xe) * local_44 +
                   *(float *)(param_4 + 10) * local_4c;
        local_48 = *(float *)(param_4 + 0x12) * fVar6 + *(float *)(param_4 + 0x14) * local_44 +
                   local_4c * *(float *)(param_4 + 0x10);
        local_44 = *(float *)(param_4 + 0x18) * fVar6 + *(float *)(param_4 + 0x1a) * local_44 +
                   *(float *)(param_4 + 0x16) * local_4c;
        local_4c = local_40;
        local_3c = local_48;
        local_38 = local_44;
      }
      local_1c = pfVar4[1] - *(float *)(param_4 + 2);
      local_14 = pfVar4[3] - *(float *)(param_4 + 6);
      local_18 = pfVar4[2] - *(float *)(param_4 + 4);
      local_58[2] = SQRT(local_4c * local_4c + local_44 * local_44 + local_48 * local_48);
      if (fVar8 != 1.0) {
        fVar8 = 1.0 / fVar8;
        local_1c = fVar8 * local_1c;
        local_18 = local_18 * fVar8;
        local_14 = local_14 * fVar8;
      }
      if ((*param_4 & 2) != 0) {
        local_34 = *(float *)(param_4 + 0xe) * local_14 + *(float *)(param_4 + 0xc) * local_18 +
                   local_1c * *(float *)(param_4 + 10);
        local_30 = *(float *)(param_4 + 0x14) * local_14 + *(float *)(param_4 + 0x12) * local_18 +
                   *(float *)(param_4 + 0x10) * local_1c;
        local_2c = *(float *)(param_4 + 0x1a) * local_14 + *(float *)(param_4 + 0x18) * local_18 +
                   *(float *)(param_4 + 0x16) * local_1c;
        local_1c = local_34;
        local_18 = local_30;
        local_14 = local_2c;
      }
      local_8 = DAT_016770e4;
      local_10 = DAT_016770dc;
      local_c = DAT_016770e0;
      if (1e-06 < local_58[2]) {
        local_20 = param_3 / local_58[2];
        local_28 = local_4c * local_20;
        local_24 = local_48 * local_20;
        local_20 = local_44 * local_20;
        local_8 = local_20;
        local_10 = local_28;
        local_c = local_24;
      }
      if (iVar5 != 1 && -1 < iVar5 + -1) {
        local_5c = SQRT((pfVar4[3] - *pfVar4) * (pfVar4[3] - *pfVar4) +
                        (pfVar4[2] - pfVar4[-1]) * (pfVar4[2] - pfVar4[-1]) +
                        (pfVar4[1] - pfVar4[-2]) * (pfVar4[1] - pfVar4[-2])) / param_3 + local_5c;
      }
      pfVar2 = (float *)param_5[1];
      local_4 = local_5c;
      if (pfVar2 < (float *)param_5[2]) {
        param_5[1] = pfVar2 + 7;
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = local_1c;
          pfVar2[1] = local_18;
          pfVar2[2] = local_14;
          pfVar2[3] = local_10;
          pfVar2[4] = local_c;
          pfVar2[5] = local_8;
          pfVar2[6] = local_5c;
        }
      }
      else {
        FUN_00a7a9d0(param_5,pfVar2,&local_1c);
      }
      pfVar4 = pfVar4 + 3;
      bVar1 = iVar5 < param_1;
      iVar5 = iVar5 + 1;
    } while (bVar1);
  }
  return;
}
#undef local_5c
#undef local_58
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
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

// FUN_00a7af50 @ 0x00a7af50 (SporeApp(V2).c:1043120) [ci_lift, frame, vcall_unknown_this]
void FUN_00a7af50_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  iVar1 = **(int **)((int)this + 4);
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 0xa8))(local_c,*puVar2);
  iVar1 = *(int *)((int)this + 0xc);
  puVar2 = *(undefined4 **)(iVar1 + 8);
  if (puVar2 < *(undefined4 **)(iVar1 + 0xc)) {
    *(undefined4 **)(iVar1 + 8) = puVar2 + 3;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *puVar3;
      puVar2[1] = puVar3[1];
      puVar2[2] = puVar3[2];
      return;
    }
  }
  else {
    FUN_007ed1b0((void *)(iVar1 + 4),puVar2,puVar3);
  }
  return;
}
#undef local_c

// FUN_00a7afc0 @ 0x00a7afc0 (SporeApp(V2).c:1043150) [ci_lift, frame, regvars, stackref, vcall_unknown_this]
void FUN_00a7afc0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe0;
  int iVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  float unaff_ESI;
  float unaff_EDI;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  iVar1 = **(int **)((int)this + 4);
  puVar4 = (undefined4 *)FUN_00838320(param_1,1);
  (**(code **)(iVar1 + 0xa8))(&local_18,*puVar4);
  iVar1 = *(int *)((int)this + 0xc);
  if (*(int *)(iVar1 + 4) == *(int *)(iVar1 + 8)) {
    pfVar2 = *(float **)(iVar1 + 8);
    if (*(float **)(iVar1 + 0xc) <= pfVar2) {
      FUN_007ed1b0((void *)(iVar1 + 4),pfVar2,(undefined4 *)&stack0xffffffe0);
      return;
    }
    *(float **)(iVar1 + 8) = pfVar2 + 3;
    if (pfVar2 != (float *)0x0) {
      *pfVar2 = unaff_EDI;
      pfVar2[1] = unaff_ESI;
      pfVar2[2] = local_18;
      return;
    }
  }
  else {
    iVar3 = *(int *)(iVar1 + 8);
    fStack_14 = *(float *)(iVar3 + -0xc) + unaff_EDI;
    fStack_10 = *(float *)(iVar3 + -8) + unaff_ESI;
    fStack_c = *(float *)(iVar3 + -4) + local_18;
    pfVar2 = *(float **)(iVar1 + 8);
    if (pfVar2 < *(float **)(iVar1 + 0xc)) {
      *(float **)(iVar1 + 8) = pfVar2 + 3;
      if (pfVar2 != (float *)0x0) {
        *pfVar2 = fStack_14;
        pfVar2[1] = fStack_10;
        pfVar2[2] = fStack_c;
        return;
      }
    }
    else {
      FUN_007ed1b0((void *)(iVar1 + 4),pfVar2,&fStack_14);
    }
  }
  return;
}
#undef local_18
#undef fStack_14
#undef fStack_10
#undef fStack_c

// FUN_00a7b0d0 @ 0x00a7b0d0 (SporeApp(V2).c:1043206) [ci_lift, frame, vcall_unknown_this]
void FUN_00a7b0d0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  iVar1 = **(int **)((int)this + 4);
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 0xa8))(local_c,*puVar2);
  iVar1 = *(int *)((int)this + 0xc);
  puVar2 = *(undefined4 **)(iVar1 + 0x30);
  if (puVar2 < *(undefined4 **)(iVar1 + 0x34)) {
    *(undefined4 **)(iVar1 + 0x30) = puVar2 + 3;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *puVar3;
      puVar2[1] = puVar3[1];
      puVar2[2] = puVar3[2];
      return;
    }
  }
  else {
    FUN_007ed1b0((void *)(iVar1 + 0x2c),puVar2,puVar3);
  }
  return;
}
#undef local_c

// FUN_00a7b140 @ 0x00a7b140 (SporeApp(V2).c:1043236) [ci_lift, regvars, stackref, vcall_unknown_this]
void FUN_00a7b140_ghidra(void *this, void *param_1)
{
  undefined4 stack0x00000000;
  int iVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float10 fVar4;
  
  iVar1 = **(int **)((int)this + 4);
  puVar3 = (undefined4 *)FUN_00838320(param_1,1);
  fVar4 = (float10)(**(code **)(iVar1 + 0x98))(*puVar3);
  iVar1 = *(int *)((int)this + 0xc);
  pfVar2 = *(float **)(iVar1 + 0x1c);
  if (pfVar2 < *(float **)(iVar1 + 0x20)) {
    *(float **)(iVar1 + 0x1c) = pfVar2 + 1;
    if (pfVar2 != (float *)0x0) {
      *pfVar2 = (float)fVar4;
      return;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar1 + 0x18),pfVar2,(undefined4 *)&stack0x00000000);
  }
  return;
}

// FUN_00a7b1a0 @ 0x00a7b1a0 (SporeApp(V2).c:1043264) [ci_lift, regvars, stackref, vcall_unknown_this]
void FUN_00a7b1a0_ghidra(void *this, void *param_1)
{
  undefined4 stack0x00000000;
  int iVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float10 fVar4;
  
  iVar1 = **(int **)((int)this + 4);
  puVar3 = (undefined4 *)FUN_00838320(param_1,1);
  fVar4 = (float10)(**(code **)(iVar1 + 0x98))(*puVar3);
  iVar1 = *(int *)((int)this + 0xc);
  pfVar2 = *(float **)(iVar1 + 0x44);
  if (pfVar2 < *(float **)(iVar1 + 0x48)) {
    *(float **)(iVar1 + 0x44) = pfVar2 + 1;
    if (pfVar2 != (float *)0x0) {
      *pfVar2 = (float)fVar4;
      return;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar1 + 0x40),pfVar2,(undefined4 *)&stack0x00000000);
  }
  return;
}

// FUN_00a7b2d0 @ 0x00a7b2d0 (SporeApp(V2).c:1043292) [vcall_this]
void FUN_00a7b2d0(void *this, void *param_1)
{
  void *pvVar1;
  void *pvVar2;
  undefined4 uVar3;
  
  FUN_00838320(param_1,0);
  uVar3 = HasFlag(param_1,"tractor");
  **(undefined1 **)((int)this + 0x8c) = (char)uVar3;
  FUN_009e0480((void *)((int)this + 0x38),*(undefined4 **)((int)this + 0x38),
               *(undefined4 **)((int)this + 0x3c));
  FUN_009e0480((void *)((int)this + 0x60),*(undefined4 **)((int)this + 0x60),
               *(undefined4 **)((int)this + 100));
  pvVar1 = *(void **)((int)this + 0x50);
  pvVar2 = *(void **)((int)this + 0x4c);
  memcpy(pvVar2,pvVar1,0);
  *(int *)((int)this + 0x50) = *(int *)((int)this + 0x50) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = *(void **)((int)this + 0x78);
  pvVar2 = *(void **)((int)this + 0x74);
  memcpy(pvVar2,pvVar1,0);
  *(int *)((int)this + 0x78) = *(int *)((int)this + 0x78) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  (**(code **)(**(int **)((int)this + 4) + 0x8c))((void *)(*(int *)((int)this + 4)), this);
  return;
}

// FUN_00a7b370 @ 0x00a7b370 (SporeApp(V2).c:1043320) [code_label, frame, partial_var]
void FUN_00a7b370(void *this, int param_1_)
{
  GHIDRA_FRAME(0x50);
  char param_1 = (char)param_1_;
  extern uint LAB_00a7b58c();
  extern uint LAB_00a7b756();
  void *this_00;
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 != '\0') {
    return;
  }
  fVar2 = (float)((*(int *)((int)this + 0x3c) - *(int *)((int)this + 0x38)) / 0xc);
  iVar9 = (*(int *)((int)this + 100) - *(int *)((int)this + 0x60)) / 0xc;
  iVar8 = *(int *)((int)this + 0x50) - *(int *)((int)this + 0x4c) >> 2;
  fVar3 = (float)(*(int *)((int)this + 0x78) - *(int *)((int)this + 0x74) >> 2);
  param_1 = (float)iVar8;
  local_48 = iVar9;
  if (fVar3 == 0.0) {
    if (iVar8 != 1) {
      puVar5 = *(undefined4 **)((int)this + 0x78);
      local_40 = 0.0;
      if (puVar5 < *(undefined4 **)((int)this + 0x7c)) {
        *(undefined4 **)((int)this + 0x78) = puVar5 + 1;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)((int)this + 0x74),puVar5,&local_40);
      }
      iVar9 = 1;
      local_4c = 0.0;
      fVar3 = fVar2;
      if (1 < (int)fVar2) {
        iVar7 = 0xc;
        do {
          iVar8 = *(int *)((int)this + 0x38);
          local_34 = *(float *)(iVar8 + iVar7) - *(float *)(iVar8 + -0xc + iVar7);
          iVar8 = iVar8 + iVar7;
          local_30 = *(float *)(iVar8 + 4) - *(float *)(iVar8 + -8);
          local_2c = *(float *)(iVar8 + 8) - *(float *)(iVar8 + -4);
          local_40 = (*(float *)(*(int *)((int)this + 0x4c) + -4 + iVar9 * 4) +
                     *(float *)(*(int *)((int)this + 0x4c) + iVar9 * 4)) * 0.5;
          if (0.0 < local_40) {
            local_4c = SQRT(local_30 * local_30 + local_2c * local_2c + local_34 * local_34) /
                       local_40 + local_4c;
          }
          pfVar6 = *(float **)((int)this + 0x78);
          if (pfVar6 < *(float **)((int)this + 0x7c)) {
            *(float **)((int)this + 0x78) = pfVar6 + 1;
            if (pfVar6 != (float *)0x0) {
              *pfVar6 = local_4c;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_013340((void *)((int)this + 0x74),pfVar6,&local_4c);
          }
          iVar9 = iVar9 + 1;
          iVar7 = iVar7 + 0xc;
          iVar8 = (int)param_1;
        } while (iVar9 < (int)fVar2);
      }
      goto LAB_00a7b583;
    }
    local_4c = 0.0;
    if (1 < (int)fVar2) {
      pfVar6 = *(float **)((int)this + 0x38);
      local_4c = 0.0;
      iVar7 = (int)fVar2 + -1;
      pfVar4 = pfVar6 + 2;
      do {
        pfVar6 = pfVar6 + 3;
        iVar7 = iVar7 + -1;
        fVar3 = pfVar4[3] - *pfVar4;
        local_4c = SQRT((pfVar4[2] - pfVar4[-1]) * (pfVar4[2] - pfVar4[-1]) +
                        fVar3 * fVar3 + (*pfVar6 - pfVar4[-2]) * (*pfVar6 - pfVar4[-2])) + local_4c;
        pfVar4 = pfVar4 + 3;
      } while (iVar7 != 0);
    }
    local_40 = local_4c / **(float **)((int)this + 0x4c);
    pfVar6 = *(float **)((int)this + 0x78);
    if (pfVar6 < *(float **)((int)this + 0x7c)) {
      *(float **)((int)this + 0x78) = pfVar6 + 1;
      if (pfVar6 != (float *)0x0) {
        *pfVar6 = local_40;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_013340((void *)((int)this + 0x74),pfVar6,&local_40);
    }
LAB_00a7b58c: ;
    if (1 < (int)fVar2) {
      local_38 = *(float *)(*(int *)((int)this + 0x78) + -4);
      pfVar6 = *(float **)((int)this + 0x38);
      local_4c = 0.0;
      pfVar4 = pfVar6 + 2;
      iVar8 = (int)fVar2 + -1;
      do {
        iVar7 = iVar8;
        pfVar6 = pfVar6 + 3;
        iVar8 = iVar7 + -1;
        fVar3 = pfVar4[3] - *pfVar4;
        local_4c = SQRT((pfVar4[2] - pfVar4[-1]) * (pfVar4[2] - pfVar4[-1]) +
                        fVar3 * fVar3 + (*pfVar6 - pfVar4[-2]) * (*pfVar6 - pfVar4[-2])) + local_4c;
        pfVar4 = pfVar4 + 3;
      } while (iVar8 != 0);
      **(undefined4 **)((int)this + 0x74) = 0;
      local_44 = 0.0;
      iVar8 = (int)param_1;
      iVar9 = local_48;
      if (1 < (int)fVar2) {
        local_44 = 0.0;
        local_3c = 1.0 / local_4c;
        iVar7 = iVar7 + 0xb;
        local_40 = (float)((int)fVar2 + -1);
        do {
          iVar8 = *(int *)((int)this + 0x38) + iVar7;
          fVar3 = *(float *)(*(int *)((int)this + 0x38) + iVar7) - *(float *)(iVar8 + -0xc);
          fVar1 = *(float *)(iVar8 + 4) - *(float *)(iVar8 + -8);
          fVar10 = *(float *)(iVar8 + 8) - *(float *)(iVar8 + -4);
          pfVar6 = *(float **)((int)this + 0x78);
          local_44 = SQRT(fVar1 * fVar1 + fVar10 * fVar10 + fVar3 * fVar3) + local_44;
          local_4c = local_3c * local_44 * local_38;
          if (pfVar6 < *(float **)((int)this + 0x7c)) {
            *(float **)((int)this + 0x78) = pfVar6 + 1;
            if (pfVar6 != (float *)0x0) {
              *pfVar6 = local_4c;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_013340((void *)((int)this + 0x74),pfVar6,&local_4c);
          }
          iVar7 = iVar7 + 0xc;
          local_40 = (float)((int)local_40 + -1);
        } while (local_40 != 0.0);
        local_40 = 0.0;
        iVar8 = (int)param_1;
        iVar9 = local_48;
      }
    }
  }
  else {
LAB_00a7b583: ;
    iVar9 = local_48;
    if (fVar3 == 1.4013e-45) goto LAB_00a7b58c;
  }
  if (!((iVar8 != 0) || (iVar9 != 0))) {
    fVar3 = *(float *)(*(int *)((int)this + 0x78) + -4);
    param_1 = 0.0;
    if (1 < (int)fVar2) {
      pfVar6 = *(float **)((int)this + 0x38);
      param_1 = 0.0;
      iVar8 = (int)fVar2 + -1;
      pfVar4 = pfVar6 + 2;
      do {
        pfVar6 = pfVar6 + 3;
        iVar8 = iVar8 + -1;
        fVar10 = pfVar4[3] - *pfVar4;
        param_1 = SQRT(fVar10 * fVar10 + (pfVar4[2] - pfVar4[-1]) * (pfVar4[2] - pfVar4[-1]) +
                        (*pfVar6 - pfVar4[-2]) * (*pfVar6 - pfVar4[-2])) + param_1;
        pfVar4 = pfVar4 + 3;
      } while (iVar8 != 0);
    }
    pfVar6 = *(float **)((int)this + 0x50);
    if (fVar3 <= 0.0) {
      param_1 = 0.0;
      if (*(float **)((int)this + 0x54) <= pfVar6) goto LAB_00a7b756;
      *(float **)((int)this + 0x50) = pfVar6 + 1;
      if (pfVar6 != (float *)0x0) {
        *pfVar6 = 0.0;
      }
    }
    else {
      param_1 = param_1 / fVar3;
      if (pfVar6 < *(float **)((int)this + 0x54)) {
        *(float **)((int)this + 0x50) = pfVar6 + 1;
        if (pfVar6 != (float *)0x0) {
          *pfVar6 = param_1;
        }
      }
      else {
  LAB_00a7b756: ;
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)((int)this + 0x4c),pfVar6,(undefined4 *)&param_1);
      }
    }
    param_1 = 1.4013e-45;
    iVar8 = 1;
  }
  puVar5 = *(undefined4 **)((int)this + 0x90);
  FUN_00d73090(puVar5,(undefined4 *)*puVar5,(undefined4 *)puVar5[1]);
  if (0 < (int)fVar2) {
    param_1 = 0.0;
    fVar3 = 1.4013e-45;
    local_44 = 0.0;
    local_40 = fVar2;
    do {
      puVar5 = (undefined4 *)(*(int *)((int)this + 0x38) + (int)param_1);
      local_1c = *puVar5;
      local_18 = puVar5[1];
      local_14 = puVar5[2];
      local_4 = *(undefined4 *)((int)local_44 + *(int *)((int)this + 0x74));
      if (iVar8 < 1) {
        if (0 < local_48) {
          pfVar6 = *(float **)((int)this + 0x60);
          if (1 < local_48) {
            pfVar6 = (float *)((int)pfVar6 + (int)param_1);
          }
          local_10 = *pfVar6;
          local_c = pfVar6[1];
          local_8 = pfVar6[2];
        }
      }
      else {
        if (iVar8 < 2) {
          fVar10 = **(float **)((int)this + 0x4c);
        }
        else {
          fVar10 = *(float *)((int)local_44 + *(int *)((int)this + 0x4c));
        }
        local_3c = (float)((int)fVar3 + -2);
        local_38 = 0.0;
        pfVar6 = &local_38;
        if (-1 < (int)fVar3 + -2) {
          pfVar6 = &local_3c;
        }
        local_38 = (float)((int)fVar2 + -1);
        local_3c = fVar3;
        pfVar4 = &local_38;
        if ((int)fVar3 <= (int)fVar2 + -1) {
          pfVar4 = &local_3c;
        }
        iVar7 = *(int *)((int)this + 0x38);
        pfVar6 = (float *)(iVar7 + (int)*pfVar6 * 0xc);
        iVar9 = iVar7 + (int)*pfVar4 * 0xc;
        local_34 = *(float *)(iVar7 + (int)*pfVar4 * 0xc) - *pfVar6;
        local_30 = *(float *)(iVar9 + 4) - pfVar6[1];
        local_2c = *(float *)(iVar9 + 8) - pfVar6[2];
        local_38 = SQRT(local_2c * local_2c + local_30 * local_30 + local_34 * local_34);
        if (local_38 <= 1e-06) {
          local_10 = DAT_016770dc;
          local_c = DAT_016770e0;
          local_8 = DAT_016770e4;
        }
        else {
          fVar10 = fVar10 / local_38;
          local_28 = local_34 * fVar10;
          local_24 = local_30 * fVar10;
          local_20 = local_2c * fVar10;
          local_10 = local_28;
          local_c = local_24;
          local_8 = local_20;
        }
      }
      this_00 = *(void **)((int)this + 0x90);
      puVar5 = *(undefined4 **)((int)this_00 + 4);
      if (puVar5 < *(undefined4 **)((int)this_00 + 8)) {
        *(undefined4 **)((int)this_00 + 4) = puVar5 + 7;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = local_1c;
          puVar5[1] = local_18;
          puVar5[2] = local_14;
          puVar5[3] = local_10;
          puVar5[4] = local_c;
          puVar5[5] = local_8;
          puVar5[6] = local_4;
        }
      }
      else {
        FUN_00a7a9d0(this_00,puVar5,&local_1c);
      }
      local_44 = (float)((int)local_44 + 4);
      param_1 = (float)((int)param_1 + 0xc);
      fVar3 = (float)((int)fVar3 + 1);
      local_40 = (float)((int)local_40 + -1);
    } while (local_40 != 0.0);
  }
  **(undefined1 **)((int)this + 0x88) = 1;
  return;
}
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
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

// FUN_00a7b9a0 @ 0x00a7b9a0 (SporeApp(V2).c:1043628) [vcall_this]
void FUN_00a7b9a0(int *param_1, int param_2)
{
  (**(code **)(*param_1 + 0x30))((void *)(param_1), param_2,8);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), param_2 + 8,8);
  FUN_0093a780(param_1,(uint *)(param_2 + 0x10),1,0);
  FUN_0093a780(param_1,(uint *)(param_2 + 0x14),1,0);
  FUN_0093a780(param_1,(uint *)(param_2 + 0x18),1,0);
  FUN_007d27d0(param_1,(int *)(param_2 + 0x1c));
  FUN_0093a6c0(param_1,param_2 + 0x30,1);
  return;
}

// FUN_00a7ba10 @ 0x00a7ba10 (SporeApp(V2).c:1043643)
void FUN_00a7ba10(int *param_1, int *param_2)
{
  FUN_007d27d0(param_1,param_2);
  FUN_0093a780(param_1,(uint *)(param_2 + 5),1,0);
  FUN_0093a780(param_1,(uint *)(param_2 + 6),1,0);
  return;
}

// FUN_00a7ba90 @ 0x00a7ba90 (SporeApp(V2).c:1043654) [vcall_this]
int FUN_00a7ba90(int *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 1;
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 + -1 == 0) {
    LOCK();
    *piVar1 = 1;
    UNLOCK();
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 8))((void *)(param_1), 1);
    }
  }
  return iVar2 + -1;
}

// FUN_00a7bb40 @ 0x00a7bb40 (SporeApp(V2).c:1043678) [vcall_this]
undefined4 * FUN_00a7bb40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01457b40;
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x14) + 4))((void *)(*(int *)((int)this + 0x14)));
  }
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a7bb80 @ 0x00a7bb80 (SporeApp(V2).c:1043694) [ci_lift, unknown_ret]
undefined4 FUN_00a7bb80_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013effa8;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  *param_1 = &PTR_LAB_01457b54;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a7bca0 @ 0x00a7bca0 (SporeApp(V2).c:1043707) [frame, vcall_this]
int FUN_00a7bca0(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  piVar3 = (int *)FUN_008de1a0();
  if (piVar3 != (int *)0x0) {
    local_c[0] = param_1;
    piVar4 = local_c;
    local_c[1] = 0xea5118b0;
    local_c[2] = 0xea5118b1;
    local_10 = 0;
    cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), piVar4,&local_10,0,0,0,0);
    if (cVar2 != '\0') {
      iVar1 = piVar4[5];
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      return iVar1;
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  return 0;
}
#undef local_10
#undef local_c

// FUN_00a7bd20 @ 0x00a7bd20 (SporeApp(V2).c:1043739) [vcall_this]
undefined4 * FUN_00a7bd20(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"EASTL",0);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
    puVar2[1] = param_1[1];
    piVar1 = (int *)param_1[2];
    puVar2[2] = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  puVar2[4] = 0;
  return puVar2;
}

// FUN_00a7bd70 @ 0x00a7bd70 (SporeApp(V2).c:1043761)
void FUN_00a7bd70(void *this, uint param_1)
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

// FUN_00a7be20 @ 0x00a7be20 (SporeApp(V2).c:1043798) [vcall_this]
undefined4 * FUN_00a7be20(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"EASTL",0);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
    puVar2[1] = param_1[1];
    puVar1 = (undefined4 *)param_1[2];
    puVar2[2] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar2[4] = 0;
  return puVar2;
}

// FUN_00a7be70 @ 0x00a7be70 (SporeApp(V2).c:1043820) [frame]
void FUN_00a7be70(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar1 = *param_2;
  uVar6 = uVar1 % *(uint *)((int)this + 8);
  iVar2 = *(int *)((int)this + 4);
  puVar3 = *(uint **)(iVar2 + uVar6 * 4);
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = FUN_00a7bd20(param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar1 % local_4;
        FUN_00a7bd70(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[4] = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if ((*param_2 == *puVar3) && (param_2[1] == puVar3[1])) break;
    puVar3 = (uint *)puVar3[4];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar2 + uVar6 * 4;
  return;
}
#undef local_8
#undef local_4

// sym_1_find_456420 @ 0x00a7bf40 (SporeApp(V2).c:1043866) [ci_lift, code_label, unknown_ret]
undefined4 sym_1_find_456420_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00a7bf82();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_8 = *(uint **)(iVar1 + uVar2 * 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  if (local_8 != (uint *)0x0) {
    do {
      if ((*param_2 == *local_8) && (param_2[1] == local_8[1])) goto LAB_00a7bf82;
      local_8 = (uint *)local_8[4];
    } while (local_8 != (uint *)0x0);
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00a7bf82: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a7bfb0 @ 0x00a7bfb0 (SporeApp(V2).c:1043894) [frame]
void FUN_00a7bfb0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar1 = *param_2;
  uVar6 = uVar1 % *(uint *)((int)this + 8);
  iVar2 = *(int *)((int)this + 4);
  puVar3 = *(uint **)(iVar2 + uVar6 * 4);
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = FUN_00a7be20(param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar1 % local_4;
        FUN_00a7bd70(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[4] = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if ((*param_2 == *puVar3) && (param_2[1] == puVar3[1])) break;
    puVar3 = (uint *)puVar3[4];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar2 + uVar6 * 4;
  return;
}
#undef local_8
#undef local_4

// GetSurface @ 0x00a7c080 (SporeApp(V2).c:1043940) [ci_lift, frame, regvars, stackref]
undefined4 GetSurface_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_456420((void *)(param_1 + 4),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc) * 4)) {
    return *(undefined4 *)(local_8[0] + 8);
  }
  return 0;
}
#undef local_8

// GetMap @ 0x00a7c0c0 (SporeApp(V2).c:1043954) [ci_lift, frame, regvars, stackref]
undefined4 GetMap_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_456420((void *)(param_1 + 0x24),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x2c) * 4)) {
    return *(undefined4 *)(local_8[0] + 8);
  }
  return 0;
}
#undef local_8

// FUN_00a7c100 @ 0x00a7c100 (SporeApp(V2).c:1043968) [frame, vcall_this]
int FUN_00a7c100(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  sym_1_find_456420(this,local_1c,param_1);
  if (local_1c[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_1c[0] + 8;
  }
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = (undefined4 *)0x0;
  FUN_00a7be70(this,local_1c,&local_10);
  if (local_8 != (undefined4 *)0x0) {
    (**(code **)*local_8)((void *)(local_8));
  }
  return local_1c[0] + 8;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_00a7c180 @ 0x00a7c180 (SporeApp(V2).c:1043992) [frame, vcall_this]
int FUN_00a7c180(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  sym_1_find_456420(this,local_1c,param_1);
  if (local_1c[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_1c[0] + 8;
  }
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = (int *)0x0;
  FUN_00a7bfb0(this,local_1c,&local_10);
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return local_1c[0] + 8;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_00a7c200 @ 0x00a7c200 (SporeApp(V2).c:1044016) [vcall_this]
void FUN_00a7c200(void *this, undefined4 param_1, undefined4 param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)FUN_00a7c100((void *)((int)this + 4),&param_1);
  piVar2 = param_3;
  piVar1 = (int *)*piVar3;
  if (param_3 != piVar1) {
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 4))((void *)(param_3));
    }
    *piVar3 = (int)piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
  }
  return;
}

// FUN_00a7c240 @ 0x00a7c240 (SporeApp(V2).c:1044040) [vcall_this]
void FUN_00a7c240(void *this, undefined4 param_1, undefined4 param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)FUN_00a7c180((void *)((int)this + 0x24),&param_1);
  piVar2 = param_3;
  piVar1 = (int *)*piVar3;
  if (param_3 != piVar1) {
    if (param_3 != (int *)0x0) {
      (**(code **)*param_3)((void *)(param_3));
    }
    *piVar3 = (int)piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00a7c280 @ 0x00a7c280 (SporeApp(V2).c:1044064)
float10 FUN_00a7c280(uint param_1)
{
  uint uVar1;
  
  uVar1 = (param_1 >> 1 ^ param_1 * 2) & 0x55555555 ^ param_1 * 2;
  uVar1 = (uVar1 >> 2 ^ uVar1 * 4) & 0x33333333 ^ uVar1 * 4;
  uVar1 = (uVar1 >> 4 ^ uVar1 << 4) & 0xf0f0f0f ^ uVar1 << 4;
  return (float10)(float)((uVar1 >> 0x10 & 0xfe | uVar1 & 0xff00) >> 1 |
                         (uVar1 & 0xff | 0x7f00) << 0xf) - (float10)1.0;
}

// HaltonSequence2 @ 0x00a7c300 (SporeApp(V2).c:1044078)
float10 HaltonSequence2(uint param_1)
{
  float fVar1;
  float fVar2;
  float local_4;
  
  fVar2 = 0.0;
  local_4 = 0.0;
  fVar1 = 0.5;
  for (; 0 < (int)param_1; param_1 = (int)param_1 >> 1) {
    if ((param_1 & 1) != 0) {
      fVar2 = fVar1 + fVar2;
      local_4 = fVar2;
    }
    fVar1 = fVar1 * 0.5;
  }
  return (float10)local_4;
}

// FUN_00a7c350 @ 0x00a7c350 (SporeApp(V2).c:1044100)
float FUN_00a7c350(float *param_1)
{
  uint uVar1;
  int iVar2;
  float10 fVar3;
  float fVar4;
  
  param_1[2] = (float)((int)param_1[2] + 1);
  fVar3 = FUN_00a7c280((uint)param_1[2]);
  *param_1 = (float)fVar3;
  param_1[3] = (float)((int)param_1[3] + 1);
  uVar1 = 3;
  iVar2 = 1;
  fVar4 = 0.33333334;
  if ((SUB41(param_1[3],0) & 3) == 3) {
    do {
      param_1[3] = (float)((int)param_1[3] + iVar2);
      param_1[1] = param_1[1] - fVar4 * 2.0;
      uVar1 = uVar1 * 4;
      iVar2 = iVar2 * 4;
      fVar4 = fVar4 * 0.33333334;
    } while (((uint)param_1[3] & uVar1) == uVar1);
  }
  param_1[1] = param_1[1] + fVar4;
  return param_1[2];
}

// FUN_00a7c3d0 @ 0x00a7c3d0 (SporeApp(V2).c:1044130) [ci_lift, unknown_ret]
undefined4 FUN_00a7c3d0_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  byte bVar1;
  byte bVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = HaltonSequence2((uint)param_1);
  *(float *)this = (float)fVar3;
  bVar2 = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(float *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0xc) = 0;
  fVar4 = 0.33333334;
  for (; param_1 != 0.0; param_1 = (float)((int)param_1 / 3)) {
    bVar1 = bVar2 & 0x1f;
    fVar5 = (float)((int)param_1 % 3) * fVar4;
    bVar2 = bVar2 + 2;
    fVar4 = fVar4 * 0.33333334;
    *(uint *)((int)this + 0xc) = *(uint *)((int)this + 0xc) | (int)param_1 % 3 << bVar1;
    *(float *)((int)this + 4) = fVar5 + *(float *)((int)this + 4);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a7c450 @ 0x00a7c450 (SporeApp(V2).c:1044159)
float FUN_00a7c450(float *param_1)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  float fVar5;
  
  param_1[3] = (float)((int)param_1[3] + 1);
  fVar4 = FUN_00a7c280((uint)param_1[3]);
  *param_1 = (float)fVar4;
  param_1[4] = (float)((int)param_1[4] + 1);
  uVar1 = 3;
  iVar3 = 1;
  fVar5 = 0.33333334;
  if ((SUB41(param_1[4],0) & 3) == 3) {
    do {
      param_1[4] = (float)((int)param_1[4] + iVar3);
      param_1[1] = param_1[1] - fVar5 * 2.0;
      uVar1 = uVar1 * 4;
      iVar3 = iVar3 * 4;
      fVar5 = fVar5 * 0.33333334;
    } while (((uint)param_1[4] & uVar1) == uVar1);
  }
  param_1[1] = param_1[1] + fVar5;
  param_1[5] = (float)((int)param_1[5] + 1);
  uVar2 = 7;
  uVar1 = 5;
  iVar3 = 3;
  fVar5 = 0.2;
  if ((SUB41(param_1[5],0) & 7) == 5) {
    do {
      param_1[5] = (float)((int)param_1[5] + iVar3);
      uVar2 = uVar2 * 8;
      param_1[2] = param_1[2] - fVar5 * 4.0;
      uVar1 = uVar1 * 8;
      iVar3 = iVar3 * 8;
      fVar5 = fVar5 * 0.2;
    } while ((uVar2 & (uint)param_1[5]) == uVar1);
  }
  param_1[2] = param_1[2] + fVar5;
  return param_1[3];
}

// FUN_00a7c540 @ 0x00a7c540 (SporeApp(V2).c:1044206)
void FUN_00a7c540(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  byte bVar1;
  byte bVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = HaltonSequence2((uint)param_1);
  *(float *)this = (float)fVar3;
  bVar2 = 0;
  *(float *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  fVar4 = 0.33333334;
  for (fVar5 = param_1; fVar5 != 0.0; fVar5 = (float)((int)fVar5 / 3)) {
    bVar1 = bVar2 & 0x1f;
    fVar6 = (float)((int)fVar5 % 3) * fVar4;
    bVar2 = bVar2 + 2;
    fVar4 = fVar4 * 0.33333334;
    *(uint *)((int)this + 0x10) = *(uint *)((int)this + 0x10) | (int)fVar5 % 3 << bVar1;
    *(float *)((int)this + 4) = fVar6 + *(float *)((int)this + 4);
  }
  bVar2 = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  fVar5 = 0.2;
  for (; param_1 != 0.0; param_1 = (float)((int)param_1 / 5)) {
    bVar1 = bVar2 & 0x1f;
    fVar4 = (float)((int)param_1 % 5) * fVar5;
    bVar2 = bVar2 + 3;
    fVar5 = fVar5 * 0.2;
    *(uint *)((int)this + 0x14) = *(uint *)((int)this + 0x14) | (int)param_1 % 5 << bVar1;
    *(float *)((int)this + 8) = fVar4 + *(float *)((int)this + 8);
  }
  return;
}

// FUN_00a7c630 @ 0x00a7c630 (SporeApp(V2).c:1044250) [ci_lift, unknown_ret]
#undef _DAT_01564c58
#undef _DAT_01677520
#undef _DAT_01677524
#define _DAT_01564c58 (*(undefined4 *)GIMG(0x1564c58))
#define _DAT_01677520 (*(undefined4 *)GIMG(0x1677520))
#define _DAT_01677524 (*(undefined4 *)GIMG(0x1677524))
undefined4 FUN_00a7c630_ghidra(float *param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar2 = param_3 * 2.0 - _DAT_01677524;
  fVar4 = param_2 * 2.0 - _DAT_01677520;
  fVar5 = -fVar2;
  if (fVar4 <= fVar5) {
    if (fVar4 < fVar2) {
      fVar3 = (fVar2 / fVar4 + 4.0) * DAT_01564c4c * 0.25;
      fVar5 = -fVar4;
    }
    else {
      fVar3 = 0.0;
      if (fVar2 != 0.0) {
        fVar3 = (6.0 - fVar4 / fVar2) * DAT_01564c4c * 0.25;
      }
    }
  }
  else if (fVar2 < fVar4) {
    fVar3 = (fVar2 / fVar4) * DAT_01564c4c * 0.25;
    fVar5 = fVar4;
  }
  else {
    fVar3 = (2.0 - fVar4 / fVar2) * DAT_01564c4c * 0.25;
    fVar5 = fVar2;
  }
  fVar4 = DAT_01564c54 * fVar3 + 12582912.0;
  uVar1 = (uint)fVar4 & 0xf;
  fVar2 = *(float *)(&DAT_01677840 + uVar1 * 8);
  fVar3 = fVar3 - (float)((int)fVar4 + -0x4b400000) * _DAT_01564c58;
  fVar4 = *(float *)(&DAT_01677844 + uVar1 * 8);
  *param_1 = (fVar4 - (fVar4 * fVar3 * 0.5 + fVar2) * fVar3) * fVar5;
  param_1[1] = ((fVar4 - fVar2 * fVar3 * 0.5) * fVar3 + fVar2) * fVar5;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_01564c58
#undef _DAT_01677520
#undef _DAT_01677524

// EA_Swarm_CubeFace @ 0x00a7c7c0 (SporeApp(V2).c:1044294)
undefined4 EA_Swarm_CubeFace(double param_1_, double param_2_, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  undefined4 uVar1;
  
  if (ABS(param_1) <= ABS(param_2)) {
    if (ABS(param_3) < ABS(param_2)) {
      if (0.0 < param_2) {
        return 1;
      }
      return 4;
    }
  }
  else if (ABS(param_3) < ABS(param_1)) {
    if (0.0 < param_1) {
      return 0;
    }
    return 3;
  }
  uVar1 = 2;
  if (param_3 <= 0.0) {
    uVar1 = 5;
  }
  return uVar1;
}

// FUN_00a7c860 @ 0x00a7c860 (SporeApp(V2).c:1044324) [ci_lift, unknown_ret]
#undef _DAT_01564c44
#undef _DAT_016774f0
#undef _DAT_016774f4
#undef _DAT_016774f8
#define _DAT_01564c44 (*(undefined4 *)GIMG(0x1564c44))
#define _DAT_016774f0 (*(undefined4 *)GIMG(0x16774f0))
#define _DAT_016774f4 (*(undefined4 *)GIMG(0x16774f4))
#define _DAT_016774f8 (*(undefined4 *)GIMG(0x16774f8))
undefined4 FUN_00a7c860_ghidra(float *param_1, double param_2_, double param_3_, double param_4_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  undefined4 uVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar5 = param_2 * 2.0 - _DAT_016774f0;
  fVar6 = param_3 * 2.0 - _DAT_016774f4;
  fVar7 = param_4 * 2.0 - _DAT_016774f8;
  uVar1 = EA_Swarm_CubeFace(fVar5,fVar6,fVar7);
  switch(uVar1) {
  case 0: ;
  case 3: ;
    fVar2 = (float10)fVar5;
    fVar3 = (float10)fsin((float10)fVar6 * ((float10)_DAT_01564c44 / fVar2));
    fVar4 = (float10)fsin((float10)fVar7 * ((float10)_DAT_01564c44 / fVar2));
    *param_1 = (float)(SQRT(((float10)1 - fVar3 * fVar3) - fVar4 * fVar4) * fVar2);
    param_1[1] = (float)(fVar2 * fVar3);
    param_1[2] = (float)(fVar2 * fVar4);
    return GHIDRA_UNKNOWN_RET;
  case 1: ;
  case 4: ;
    fVar2 = (float10)fVar6;
    fVar3 = (float10)fsin((float10)fVar5 * ((float10)_DAT_01564c44 / fVar2));
    fVar4 = (float10)fsin((float10)fVar7 * ((float10)_DAT_01564c44 / fVar2));
    *param_1 = (float)(fVar2 * fVar3);
    param_1[1] = (float)(SQRT(((float10)1 - fVar3 * fVar3) - fVar4 * fVar4) * fVar2);
    param_1[2] = (float)(fVar2 * fVar4);
    return GHIDRA_UNKNOWN_RET;
  case 2: ;
  case 5: ;
    fVar2 = (float10)fVar7;
    fVar3 = (float10)fsin((float10)fVar5 * ((float10)_DAT_01564c44 / fVar2));
    fVar4 = (float10)fsin((float10)fVar6 * ((float10)_DAT_01564c44 / fVar2));
    *param_1 = (float)(fVar2 * fVar3);
    param_1[1] = (float)(fVar4 * fVar2);
    param_1[2] = (float)(fVar2 * SQRT(((float10)1 - fVar3 * fVar3) - fVar4 * fVar4));
    return GHIDRA_UNKNOWN_RET;
  default: ;
    *param_1 = DAT_01677538;
    param_1[1] = DAT_0167753c;
    param_1[2] = DAT_01677540;
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_01564c44
#undef _DAT_016774f0
#undef _DAT_016774f4
#undef _DAT_016774f8

// FUN_00a7ca50 @ 0x00a7ca50 (SporeApp(V2).c:1044377)
void FUN_00a7ca50(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if ((*(byte *)this & 2) != 0) {
    fVar1 = param_1[1];
    fVar2 = param_1[2];
    fVar3 = *param_1;
    fVar4 = *(float *)((int)this + 0x28);
    fVar5 = *(float *)((int)this + 0x24);
    fVar6 = *(float *)((int)this + 0x20);
    fVar7 = *(float *)((int)this + 0x2c);
    fVar8 = *(float *)((int)this + 0x30);
    fVar9 = *(float *)((int)this + 0x34);
    *param_1 = *(float *)((int)this + 0x18) * fVar1 + *(float *)((int)this + 0x1c) * fVar2 +
               *(float *)((int)this + 0x14) * fVar3;
    param_1[1] = fVar5 * fVar1 + fVar4 * fVar2 + fVar6 * fVar3;
    param_1[2] = fVar8 * fVar1 + fVar9 * fVar2 + fVar3 * fVar7;
  }
  return;
}

// FUN_00a7cb00 @ 0x00a7cb00 (SporeApp(V2).c:1044410) [ci_lift, unknown_ret]
undefined4 FUN_00a7cb00_ghidra(int param_1, int param_2, float *param_3, float *param_4)
{
  uint uVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  
  iVar3 = 0;
  pfVar2 = (float *)(param_2 + 8);
  pfVar4 = param_4;
  do {
    if (param_1 != 0) {
      *pfVar4 = pfVar2[-2] - *param_3;
    }
    uVar1 = (uint)(param_1 != 0);
    if (param_1 != 1) {
      param_4[iVar3 + uVar1] = pfVar2[-1] - param_3[1];
      uVar1 = uVar1 + 1;
    }
    if (param_1 != 2) {
      param_4[uVar1 + iVar3] = *pfVar2 - param_3[2];
    }
    iVar3 = iVar3 + 2;
    pfVar2 = pfVar2 + 3;
    pfVar4 = pfVar4 + 2;
  } while (iVar3 < 8);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a7cb80 @ 0x00a7cb80 (SporeApp(V2).c:1044442) [frame, regvars]
uint FUN_00a7cb80(double param_1_, float *param_2, float *param_3, float *param_4, float *param_5)
{
  GHIDRA_FRAME(0x30);
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint in_EAX;
  byte bVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar1 = param_5[1];
  fVar2 = param_5[2];
  fVar3 = *param_5;
  fVar4 = param_2[2];
  fVar5 = *param_2;
  fVar6 = param_2[1];
  fVar8 = fVar3 * (*param_3 - fVar5) + fVar2 * (param_3[2] - fVar4) + fVar1 * (param_3[1] - fVar6);
  if (fVar8 < -1e-05) {
    fVar10 = -(fVar2 * fVar4 + fVar1 * fVar6 + fVar3 * fVar5 + param_5[3]);
    fVar8 = 1.0 / fVar8;
    fVar9 = (fVar10 + param_1) * fVar8;
    if ((fVar9 <= 1.0) && ((0.0 <= fVar9 || (0.0 <= fVar8 * fVar10)))) {
      fVar10 = (*param_3 - fVar5) * fVar9;
      fVar8 = (param_3[1] - fVar6) * fVar9;
      fVar9 = (param_3[2] - fVar4) * fVar9;
      local_2c = (fVar5 + fVar10) - fVar3 * param_1;
      local_28 = (fVar6 + fVar8) - fVar1 * param_1;
      local_24 = (fVar4 + fVar9) - fVar2 * param_1;
      bVar7 = 0;
      in_EAX = FUN_00a7cb00((int)param_5[0x1e],(int)(param_5 + 4),&local_2c,&local_20);
      if ((local_1c * local_14 < 0.0) &&
         (((0.0 <= local_20 && (0.0 <= local_18)) ||
          ((1e-06 < ABS(local_14 - local_1c) &&
           (0.0 <= local_20 - ((local_18 - local_20) / (local_14 - local_1c)) * local_1c)))))) {
        bVar7 = 1;
      }
      if (local_c * local_14 < 0.0) {
        if ((local_18 < 0.0) || (local_10 < 0.0)) {
          if ((1e-06 < ABS(local_c - local_14)) &&
             (0.0 <= local_18 - ((local_10 - local_18) / (local_c - local_14)) * local_14)) {
            bVar7 = bVar7 ^ 1;
          }
        }
        else {
          bVar7 = bVar7 + 1;
        }
      }
      if (local_4 * local_c < 0.0) {
        if ((local_10 < 0.0) || (local_8 < 0.0)) {
          if ((1e-06 < ABS(local_4 - local_c)) &&
             (0.0 <= local_10 - ((local_8 - local_10) / (local_4 - local_c)) * local_c)) {
            bVar7 = bVar7 ^ 1;
          }
        }
        else {
          bVar7 = bVar7 + 1;
        }
      }
      if (local_4 * local_1c < 0.0) {
        if ((local_8 < 0.0) || (local_20 < 0.0)) {
          if ((1e-06 < ABS(local_1c - local_4)) &&
             (0.0 <= local_8 - ((local_20 - local_8) / (local_1c - local_4)) * local_4)) {
            bVar7 = bVar7 ^ 1;
          }
        }
        else {
          bVar7 = bVar7 + 1;
        }
      }
      if ((bool)(bVar7 & 1)) {
        *param_4 = *param_5;
        param_4[1] = param_5[1];
        param_4[2] = param_5[2];
        fVar8 = fVar8 + param_2[1];
        fVar1 = param_2[2];
        *param_3 = *param_2 + fVar10;
        param_3[1] = fVar8;
        param_3[2] = fVar1 + fVar9;
        return CONCAT31((int3)((uint)fVar8 >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}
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

// FUN_00a7cfb0 @ 0x00a7cfb0 (SporeApp(V2).c:1044545)
bool FUN_00a7cfb0(undefined4 param_1, float *param_2, double param_3_, float *param_4)
{
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = *param_2 - -0.8;
  fVar6 = param_2[2] + 1e-06;
  fVar2 = param_2[1];
  fVar5 = param_3 + 1.0;
  fVar3 = SQRT(fVar6 * fVar6 + fVar2 * fVar2 + fVar1 * fVar1);
  if (fVar3 < fVar5) {
    fVar4 = 1.0 / fVar3;
    *param_4 = fVar4 * fVar1;
    param_4[1] = fVar2 * fVar4;
    param_4[2] = fVar6 * fVar4;
    fVar2 = param_4[1];
    fVar1 = param_4[2];
    *param_2 = *param_4 * fVar5 - 0.8;
    param_2[1] = fVar2 * fVar5;
    param_2[2] = fVar1 * fVar5;
  }
  fVar1 = *param_2 - 0.8;
  fVar4 = param_2[2] + 1e-06;
  fVar2 = param_2[1];
  fVar6 = SQRT(fVar4 * fVar4 + fVar2 * fVar2 + fVar1 * fVar1);
  if (fVar6 < fVar5) {
    fVar6 = 1.0 / fVar6;
    *param_4 = fVar6 * fVar1;
    param_4[1] = fVar2 * fVar6;
    param_4[2] = fVar4 * fVar6;
    fVar2 = param_4[1];
    fVar1 = param_4[2];
    *param_2 = *param_4 * fVar5 + 0.8;
    param_2[1] = fVar2 * fVar5;
    param_2[2] = fVar1 * fVar5;
    return true;
  }
  return fVar3 < fVar5;
}

// FUN_00a7d1a0 @ 0x00a7d1a0 (SporeApp(V2).c:1044592) [frame, vcall_this]
void FUN_00a7d1a0(undefined4 param_1, float *param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = FUN_00a68fb0(&DAT_016778dc,4);
  *param_2 = (float)(int)uVar1;
  local_c = (float)(uVar1 & 1);
  local_8 = (float)((int)uVar1 >> 1);
  local_4 = 0x3f800000;
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 0x44))((void *)(param_3), 5,&local_c,3);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00a7d280 @ 0x00a7d280 (SporeApp(V2).c:1044613) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00a7d280_ghidra(void *param_1, undefined4 param_2, uint *param_3, int *param_4)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000000;
  int *piVar1;
  void *this;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  code *unaff_ESI;
  float10 fVar6;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar1 = (int *)param_4[5];
  local_4 = (void *)0x0;
  cVar2 = (**(code **)(*(int *)param_4[0x23] + 0x18))(param_1,param_3 + 2,&local_4);
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*param_4 + 0x14))((void *)(param_4), 2);
    if (cVar2 != '\0') {
      return;
    }
    param_3[2] = 0xffffffff;
    param_3[3] = 0xffffffff;
  }
  this = local_4;
  uVar3 = HasFlag(local_4,"pin");
  if ((char)uVar3 == '\0') {
    uVar3 = HasFlag(this,"pinMove");
    if ((char)uVar3 == '\0') {
      uVar3 = HasFlag(this,"pinEmit");
      if ((char)uVar3 == '\0') {
        puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this,"repel",2);
        if (puVar4 == (undefined4 *)0x0) {
          uVar3 = HasFlag(this,"align");
          if ((char)uVar3 == '\0') {
            puVar4 = (undefined4 *)OptionArguments(this,"bounce",(int *)&stack0x00000000,1,2);
            if (puVar4 != (undefined4 *)0x0) {
              fVar6 = (float10)(**(code **)(*piVar1 + 0x98))((void *)(piVar1), *puVar4);
              param_3[4] = (uint)(float)fVar6;
              *param_3 = *param_3 | 1;
              puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this,"slide",1);
              if (puVar4 != (undefined4 *)0x0) {
                fVar6 = (float10)(**(code **)(*piVar1 + 0x98))((void *)(piVar1), *puVar4);
                param_3[5] = (uint)(float)fVar6;
              }
              puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this,"radius",1);
              if (puVar4 != (undefined4 *)0x0) {
                fVar6 = (float10)(**(code **)(*piVar1 + 0x98))((void *)(piVar1), *puVar4);
                param_3[6] = (uint)(float)fVar6;
              }
              puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this,"death",1);
              if (puVar4 != (undefined4 *)0x0) {
                fVar6 = (float10)(**(code **)(*piVar1 + 0x98))((void *)(piVar1), *puVar4);
                param_3[7] = (uint)(float)fVar6;
              }
              puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this,"collideEffect",1);
              if (puVar4 != (undefined4 *)0x0) {
                uVar5 = EA_Swarm_cEffectsParser_GetEffectDescriptionIndex(param_1,(char *)*puVar4);
                param_3[0xe] = uVar5;
              }
              puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this,"deathEffect",1);
              if (puVar4 != (undefined4 *)0x0) {
                uVar5 = EA_Swarm_cEffectsParser_GetEffectDescriptionIndex(param_1,(char *)*puVar4);
                param_3[0xf] = uVar5;
              }
            }
          }
          else {
            *param_3 = *param_3 | 0x20;
          }
        }
        else {
          fVar6 = (float10)(**(code **)(*piVar1 + 0x98))((void *)(piVar1), *puVar4);
          param_3[9] = (uint)(float)fVar6;
          fVar6 = (float10)(**(code **)(*piVar1 + 0x98))((void *)(piVar1), puVar4[1]);
          param_3[10] = (uint)(float)fVar6;
          puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this,"scout",1);
          if (puVar4 != (undefined4 *)0x0) {
            fVar6 = (float10)(**(code **)(*piVar1 + 0x98))((void *)(piVar1), *puVar4);
            param_3[0xb] = (uint)(float)fVar6;
          }
          puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this,"vertical",1);
          if (puVar4 != (undefined4 *)0x0) {
            fVar6 = (float10)(**(code **)(*piVar1 + 0x98))((void *)(piVar1), *puVar4);
            param_3[0xc] = (uint)(float)fVar6;
          }
          puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this,"killHeight",1);
          if (puVar4 != (undefined4 *)0x0) {
            fVar6 = (float10)(**(code **)(*piVar1 + 0x98))((void *)(piVar1), *puVar4);
            param_3[0xd] = (uint)(float)fVar6;
          }
        }
      }
      else {
        *param_3 = *param_3 | 8;
        puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this,"surfaceOffset",1);
        if (puVar4 != (undefined4 *)0x0) {
          fVar6 = (float10)(**(code **)(*piVar1 + 0x98))((void *)(piVar1), *puVar4);
          param_3[8] = (uint)(float)fVar6;
        }
      }
    }
    else {
      *param_3 = *param_3 | 4;
    }
  }
  else {
    *param_3 = *param_3 | 2;
  }
  uVar3 = HasFlag(this,"sourceSpace");
  if ((char)uVar3 != '\0') {
    *param_3 = *param_3 | 0x40;
  }
  uVar3 = HasFlag(this,"worldSpace");
  if ((char)uVar3 != '\0') {
    *param_3 = *param_3 | 0x80;
  }
  if (unaff_ESI != (code *)0x0) {
    (*unaff_ESI)(piVar1,this,param_3);
  }
  FUN_00837f60((int)this);
  return;
}
#undef local_4

// EA_Swarm_cSurfaceRec_cSurfaceRec_44f930 @ 0x00a7d540 (SporeApp(V2).c:1044739) [vcall_this]
int * EA_Swarm_cSurfaceRec_cSurfaceRec_44f930(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  *(int *)((int)this + 0x10) = param_1[4];
  *(int *)((int)this + 0x14) = param_1[5];
  return this;
}

// EA_Swarm_cSurfaceRec_operator @ 0x00a7d580 (SporeApp(V2).c:1044759) [vcall_this]
int * EA_Swarm_cSurfaceRec_operator(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)this;
  piVar2 = (int *)*param_1;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)this = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  *(int *)((int)this + 0x10) = param_1[4];
  *(int *)((int)this + 0x14) = param_1[5];
  return this;
}

// FUN_00a7d5e0 @ 0x00a7d5e0 (SporeApp(V2).c:1044786) [vcall_this]
int * FUN_00a7d5e0(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      piVar1 = (int *)*param_1;
      *param_3 = (int)piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      param_3[5] = param_1[5];
    }
    param_1 = param_1 + 6;
    param_3 = param_3 + 6;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a7d640 @ 0x00a7d640 (SporeApp(V2).c:1044815) [vcall_this]
int * FUN_00a7d640(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -0x18);
    piVar2 = (int *)param_3[-6];
    iVar4 = param_2 + -0x18;
    piVar3 = param_3 + -6;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *piVar3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
    }
    param_3[-5] = *(int *)(param_2 + -0x14);
    param_3[-4] = *(int *)(param_2 + -0x10);
    param_3[-3] = *(int *)(param_2 + -0xc);
    param_3[-2] = *(int *)(param_2 + -8);
    param_3[-1] = *(int *)(param_2 + -4);
    param_3 = piVar3;
    param_2 = iVar4;
  } while (iVar4 != param_1);
  return piVar3;
}

// FUN_00a7d6b0 @ 0x00a7d6b0 (SporeApp(V2).c:1044853)
void FUN_00a7d6b0(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if ((*(byte *)this & 2) != 0) {
    fVar1 = param_1[1];
    fVar2 = param_1[2];
    fVar3 = *param_1;
    fVar4 = *(float *)((int)this + 0x24);
    fVar5 = *(float *)((int)this + 0x18);
    fVar6 = *(float *)((int)this + 0x30);
    fVar7 = *(float *)((int)this + 0x1c);
    fVar8 = *(float *)((int)this + 0x28);
    fVar9 = *(float *)((int)this + 0x34);
    *param_1 = *(float *)((int)this + 0x20) * fVar1 + *(float *)((int)this + 0x2c) * fVar2 +
               *(float *)((int)this + 0x14) * fVar3;
    param_1[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
    param_1[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
  }
  return;
}

// FUN_00a7d770 @ 0x00a7d770 (SporeApp(V2).c:1044886) [frame]
void FUN_00a7d770(int param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
#define local_24 GHIDRA_FARR(float, [9], 0x24)
  
  fVar6 = 1.0 / *(float *)(param_1 + 0x10);
  *(float *)(param_1 + 0x10) = fVar6;
  iVar5 = 3;
  pfVar3 = (float *)(param_1 + 0x20);
  pfVar4 = local_24 + 1;
  do {
    pfVar4[-1] = pfVar3[-3];
    iVar5 = iVar5 + -1;
    *pfVar4 = *pfVar3;
    pfVar4[1] = pfVar3[3];
    pfVar3 = pfVar3 + 1;
    pfVar4 = pfVar4 + 3;
  } while (iVar5 != 0);
  pfVar3 = local_24;
  pfVar4 = (float *)(param_1 + 0x14);
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar4 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar4 = pfVar4 + 1;
  }
  fVar6 = -fVar6;
  *(float *)(param_1 + 4) = *(float *)(param_1 + 4) * fVar6;
  *(float *)(param_1 + 8) = *(float *)(param_1 + 8) * fVar6;
  fVar6 = *(float *)(param_1 + 0xc) * fVar6;
  *(float *)(param_1 + 0xc) = fVar6;
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  *(float *)(param_1 + 4) =
       *(float *)(param_1 + 0x20) * fVar2 + *(float *)(param_1 + 0x2c) * fVar6 +
       *(float *)(param_1 + 0x14) * fVar1;
  *(float *)(param_1 + 8) =
       *(float *)(param_1 + 0x18) * fVar1 + *(float *)(param_1 + 0x24) * fVar2 +
       *(float *)(param_1 + 0x30) * fVar6;
  *(float *)(param_1 + 0xc) =
       *(float *)(param_1 + 0x1c) * fVar1 + *(float *)(param_1 + 0x28) * fVar2 +
       *(float *)(param_1 + 0x34) * fVar6;
  return;
}
#undef local_24

// FUN_00a7d8a0 @ 0x00a7d8a0 (SporeApp(V2).c:1044938) [code_label]
void FUN_00a7d8a0(int param_1, byte *param_2, ushort *param_3, float *param_4)
{
  extern uint LAB_00a7df6e();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  pfVar6 = *(float **)(param_1 + 0x40);
  fVar7 = pfVar6[6];
  fVar1 = pfVar6[7];
  fVar2 = pfVar6[8];
  fVar9 = pfVar6[3];
  fVar10 = pfVar6[4];
  fVar3 = pfVar6[5];
  param_4[4] = *pfVar6;
  param_4[5] = pfVar6[1];
  param_4[6] = pfVar6[2];
  param_4[7] = param_4[4] + fVar9;
  param_4[8] = param_4[5] + fVar10;
  param_4[9] = param_4[6] + fVar3;
  param_4[10] = param_4[7] + fVar7;
  param_4[0xb] = param_4[8] + fVar1;
  param_4[0xc] = param_4[9] + fVar2;
  fVar8 = fVar1 * fVar9 - fVar10 * fVar7;
  fVar9 = fVar3 * fVar7 - fVar2 * fVar9;
  param_4[0xd] = param_4[4] + fVar7;
  fVar10 = fVar2 * fVar10 - fVar1 * fVar3;
  param_4[0xe] = param_4[5] + fVar1;
  param_4[0xf] = param_4[6] + fVar2;
  fVar7 = 1.0 / SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8 + 1e-08);
  *param_4 = fVar7 * fVar10;
  param_4[1] = fVar9 * fVar7;
  param_4[2] = fVar8 * fVar7;
  FUN_00537dc0(param_4 + 0x10,param_3);
  if ((*param_2 & 2) != 0) {
    fVar7 = param_4[5];
    fVar1 = param_4[6];
    fVar2 = param_4[4];
    fVar9 = *(float *)(param_2 + 0x24);
    fVar10 = *(float *)(param_2 + 0x18);
    fVar3 = *(float *)(param_2 + 0x30);
    fVar8 = *(float *)(param_2 + 0x1c);
    fVar4 = *(float *)(param_2 + 0x28);
    fVar5 = *(float *)(param_2 + 0x34);
    param_4[4] = *(float *)(param_2 + 0x20) * fVar7 + *(float *)(param_2 + 0x2c) * fVar1 +
                 fVar2 * *(float *)(param_2 + 0x14);
    param_4[5] = fVar10 * fVar2 + fVar9 * fVar7 + fVar3 * fVar1;
    param_4[6] = fVar8 * fVar2 + fVar4 * fVar7 + fVar5 * fVar1;
  }
  fVar7 = *(float *)(param_2 + 0x10);
  fVar1 = param_4[5];
  fVar2 = param_4[6];
  param_4[4] = fVar7 * param_4[4];
  param_4[5] = fVar7 * fVar1;
  param_4[6] = fVar7 * fVar2;
  fVar9 = *(float *)(param_2 + 8);
  fVar10 = *(float *)(param_2 + 0xc);
  param_4[4] = param_4[4] + *(float *)(param_2 + 4);
  param_4[5] = fVar9 + fVar7 * fVar1;
  param_4[6] = fVar10 + fVar7 * fVar2;
  if ((*param_2 & 2) != 0) {
    fVar7 = param_4[8];
    fVar1 = param_4[9];
    fVar2 = param_4[7];
    fVar9 = *(float *)(param_2 + 0x24);
    fVar10 = *(float *)(param_2 + 0x18);
    fVar3 = *(float *)(param_2 + 0x30);
    fVar8 = *(float *)(param_2 + 0x1c);
    fVar4 = *(float *)(param_2 + 0x28);
    fVar5 = *(float *)(param_2 + 0x34);
    param_4[7] = *(float *)(param_2 + 0x20) * fVar7 + *(float *)(param_2 + 0x2c) * fVar1 +
                 fVar2 * *(float *)(param_2 + 0x14);
    param_4[8] = fVar10 * fVar2 + fVar9 * fVar7 + fVar3 * fVar1;
    param_4[9] = fVar8 * fVar2 + fVar4 * fVar7 + fVar5 * fVar1;
  }
  fVar7 = *(float *)(param_2 + 0x10);
  fVar1 = param_4[9];
  param_4[7] = fVar7 * param_4[7];
  param_4[8] = fVar7 * param_4[8];
  param_4[9] = fVar7 * fVar1;
  fVar2 = *(float *)(param_2 + 0xc);
  fVar9 = *(float *)(param_2 + 8);
  param_4[7] = param_4[7] + *(float *)(param_2 + 4);
  param_4[8] = fVar9 + param_4[8];
  param_4[9] = fVar2 + fVar7 * fVar1;
  if ((*param_2 & 2) != 0) {
    fVar7 = param_4[0xb];
    fVar1 = param_4[0xc];
    fVar2 = param_4[10];
    fVar9 = *(float *)(param_2 + 0x24);
    fVar10 = *(float *)(param_2 + 0x18);
    fVar3 = *(float *)(param_2 + 0x30);
    fVar8 = *(float *)(param_2 + 0x1c);
    fVar4 = *(float *)(param_2 + 0x28);
    fVar5 = *(float *)(param_2 + 0x34);
    param_4[10] = *(float *)(param_2 + 0x20) * fVar7 + *(float *)(param_2 + 0x2c) * fVar1 +
                  fVar2 * *(float *)(param_2 + 0x14);
    param_4[0xb] = fVar10 * fVar2 + fVar9 * fVar7 + fVar3 * fVar1;
    param_4[0xc] = fVar8 * fVar2 + fVar4 * fVar7 + fVar5 * fVar1;
  }
  fVar7 = *(float *)(param_2 + 0x10);
  fVar1 = param_4[0xc];
  param_4[10] = fVar7 * param_4[10];
  param_4[0xb] = fVar7 * param_4[0xb];
  param_4[0xc] = fVar7 * fVar1;
  fVar2 = *(float *)(param_2 + 0xc);
  fVar9 = *(float *)(param_2 + 8);
  param_4[10] = param_4[10] + *(float *)(param_2 + 4);
  param_4[0xb] = fVar9 + param_4[0xb];
  param_4[0xc] = fVar2 + fVar7 * fVar1;
  if ((*param_2 & 2) != 0) {
    fVar7 = param_4[0xe];
    fVar1 = param_4[0xf];
    fVar2 = param_4[0xd];
    fVar9 = *(float *)(param_2 + 0x24);
    fVar10 = *(float *)(param_2 + 0x18);
    fVar3 = *(float *)(param_2 + 0x30);
    fVar8 = *(float *)(param_2 + 0x1c);
    fVar4 = *(float *)(param_2 + 0x28);
    fVar5 = *(float *)(param_2 + 0x34);
    param_4[0xd] = *(float *)(param_2 + 0x20) * fVar7 + *(float *)(param_2 + 0x2c) * fVar1 +
                   fVar2 * *(float *)(param_2 + 0x14);
    param_4[0xe] = fVar10 * fVar2 + fVar9 * fVar7 + fVar3 * fVar1;
    param_4[0xf] = fVar8 * fVar2 + fVar4 * fVar7 + fVar5 * fVar1;
  }
  fVar7 = *(float *)(param_2 + 0x10);
  fVar1 = param_4[0xf];
  param_4[0xd] = fVar7 * param_4[0xd];
  param_4[0xe] = fVar7 * param_4[0xe];
  param_4[0xf] = fVar7 * fVar1;
  fVar2 = *(float *)(param_2 + 0xc);
  fVar9 = *(float *)(param_2 + 8);
  param_4[0xd] = param_4[0xd] + *(float *)(param_2 + 4);
  param_4[0xe] = fVar9 + param_4[0xe];
  param_4[0xf] = fVar2 + fVar7 * fVar1;
  if ((*param_2 & 2) != 0) {
    fVar7 = param_4[1];
    fVar1 = param_4[2];
    fVar2 = *param_4;
    fVar9 = *(float *)(param_2 + 0x24);
    fVar10 = *(float *)(param_2 + 0x18);
    fVar3 = *(float *)(param_2 + 0x30);
    fVar8 = *(float *)(param_2 + 0x1c);
    fVar4 = *(float *)(param_2 + 0x28);
    fVar5 = *(float *)(param_2 + 0x34);
    *param_4 = *(float *)(param_2 + 0x20) * fVar7 + *(float *)(param_2 + 0x2c) * fVar1 +
               *(float *)(param_2 + 0x14) * fVar2;
    param_4[1] = fVar10 * fVar2 + fVar9 * fVar7 + fVar3 * fVar1;
    param_4[2] = fVar8 * fVar2 + fVar4 * fVar7 + fVar5 * fVar1;
  }
  param_4[3] = -(param_4[6] * param_4[2] + param_4[5] * param_4[1] + *param_4 * param_4[4]);
  if (ABS(*param_4) <= ABS(param_4[1])) {
    fVar7 = 1.4013e-45;
    if (ABS(param_4[2]) < ABS(param_4[1])) goto LAB_00a7df6e;
  }
  else if (ABS(param_4[2]) < ABS(*param_4)) {
    param_4[0x1e] = 0.0;
    return;
  }
  fVar7 = 2.8026e-45;
LAB_00a7df6e: ;
  param_4[0x1e] = fVar7;
  return;
}

// FUN_00a7df80 @ 0x00a7df80 (SporeApp(V2).c:1045112) [frame]
void FUN_00a7df80(uint *param_1, ushort *param_2, ushort *param_3, void *param_4)
{
  GHIDRA_FRAME(0x38);
  undefined4 *puVar1;
#define local_38 GHIDRA_FARR(ushort, [2], 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  if ((*param_1 >> 6 & 1) == 0) {
    if ((*param_1 >> 7 & 1) == 0) {
      local_34 = DAT_0167764c;
      local_30 = DAT_01677650;
      local_38[0] = 0;
      local_2c = DAT_01677654;
      local_38[1] = 0;
      local_28 = 0x3f800000;
      FUN_0041cb40(local_24,(undefined4 *)&DAT_016776f8);
      param_3 = local_38;
    }
    FUN_00537dc0(param_4,param_3);
  }
  else {
    FUN_00537dc0(param_4,param_2);
    FUN_00a7d770((int)param_4);
  }
  puVar1 = (undefined4 *)param_1[0x10];
  if (puVar1 == (undefined4 *)param_1[0x11]) {
    *(undefined4 *)((int)param_4 + 0x38) = DAT_0167764c;
    *(undefined4 *)((int)param_4 + 0x3c) = DAT_01677650;
    *(undefined4 *)((int)param_4 + 0x40) = DAT_01677654;
    *(undefined4 *)((int)param_4 + 0x44) = 0x3f800000;
    return;
  }
  *(undefined4 *)((int)param_4 + 0x38) = *puVar1;
  *(undefined4 *)((int)param_4 + 0x3c) = puVar1[1];
  *(undefined4 *)((int)param_4 + 0x40) = puVar1[2];
  *(undefined4 *)((int)param_4 + 0x44) = *(undefined4 *)(param_1[0x10] + 0xc);
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00a7e080 @ 0x00a7e080 (SporeApp(V2).c:1045157) [ci_lift, frame, regvars]
undefined4 FUN_00a7e080_ghidra(double param_1_, undefined4 param_2, float *param_3, float *param_4, ushort *param_5)
{
  GHIDRA_FRAME(0x30);
  float param_1 = (float)param_1_;
  float fVar1;
  undefined4 in_EAX;
  ushort uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar1 = *(float *)(param_5 + 8);
  local_30 = *param_3;
  local_2c = param_3[1];
  fVar3 = param_3[2];
  fVar6 = (float)((uint)CONCAT21((short)((uint)in_EAX >> 0x10),
                                 (fVar1 == 1.0) << 6 | NAN(fVar1) << 2 | 2U | fVar1 < 1.0) << 8);
  if ((fVar1 != 1.0) || (uVar2 = *param_5, (uVar2 & 6) != 0)) {
    uVar2 = *param_5;
    fVar4 = local_30;
    fVar5 = local_2c;
    if ((uVar2 & 2) != 0) {
      fVar4 = *(float *)(param_5 + 0x16) * fVar3 + *(float *)(param_5 + 0x10) * local_2c +
              *(float *)(param_5 + 10) * local_30;
      fVar5 = *(float *)(param_5 + 0x18) * fVar3 + *(float *)(param_5 + 0x12) * local_2c +
              *(float *)(param_5 + 0xc) * local_30;
      fVar6 = *(float *)(param_5 + 0x1a) * fVar3 + *(float *)(param_5 + 0x14) * local_2c +
              *(float *)(param_5 + 0xe) * local_30;
      fVar3 = fVar6;
    }
    fVar7 = *(float *)(param_5 + 8);
    local_30 = *(float *)(param_5 + 2) + fVar7 * fVar4;
    local_2c = *(float *)(param_5 + 4) + fVar7 * fVar5;
    fVar3 = *(float *)(param_5 + 6) + fVar7 * fVar3;
  }
  fVar4 = local_30 - *(float *)(param_5 + 0x1c);
  local_1c = (fVar3 - *(float *)(param_5 + 0x20)) + 1e-06;
  fVar7 = *(float *)(param_5 + 0x22) + param_1;
  fVar5 = local_2c - *(float *)(param_5 + 0x1e);
  fVar3 = SQRT(local_1c * local_1c + fVar5 * fVar5 + fVar4 * fVar4);
  if (fVar3 < fVar7) {
    fVar3 = 1.0 / fVar3;
    fVar4 = fVar3 * fVar4;
    fVar5 = fVar5 * fVar3;
    local_1c = local_1c * fVar3;
    local_30 = fVar4 * fVar7 + *(float *)(param_5 + 0x1c);
    local_2c = *(float *)(param_5 + 0x1e) + fVar5 * fVar7;
    local_28 = *(float *)(param_5 + 0x20) + local_1c * fVar7;
    local_4 = local_1c;
    if ((fVar1 != 1.0) || ((uVar2 & 6) != 0)) {
      local_24 = fVar4;
      local_20 = fVar5;
      local_18 = local_30;
      local_14 = local_2c;
      local_10 = local_28;
      FUN_007cda70(param_5,&local_30);
      if ((*param_5 & 2) != 0) {
        fVar4 = *(float *)(param_5 + 0xe) * local_1c + *(float *)(param_5 + 0xc) * local_20 +
                *(float *)(param_5 + 10) * local_24;
        fVar5 = *(float *)(param_5 + 0x14) * local_1c + *(float *)(param_5 + 0x12) * local_20 +
                *(float *)(param_5 + 0x10) * local_24;
        local_4 = *(float *)(param_5 + 0x1a) * local_1c + *(float *)(param_5 + 0x18) * local_20 +
                  local_24 * *(float *)(param_5 + 0x16);
      }
    }
    *param_3 = local_30;
    param_3[1] = local_2c;
    param_3[2] = local_28;
    *param_4 = fVar4;
    param_4[1] = fVar5;
    param_4[2] = local_4;
    return CONCAT31((int3)((uint)param_4 >> 8),1);
  }
  return (uint)fVar6 & 0xffffff00;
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
#undef local_4

// FUN_00a7e3b0 @ 0x00a7e3b0 (SporeApp(V2).c:1045247) [frame]
undefined4 FUN_00a7e3b0(float *param_1, float *param_2, float *param_3, float *param_4, ushort *param_5)
{
  GHIDRA_FRAME(0x58);
  float fVar1;
  ushort uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_24 GHIDRA_FARR(float, [9], 0x24)
  
  local_58 = *param_1;
  local_54 = param_1[1];
  fVar6 = param_1[2];
  fVar1 = *(float *)(param_5 + 8);
  fVar5 = (float)((uint)CONCAT21((short)((uint)param_1 >> 0x10),
                                 (fVar1 == 1.0) << 6 | NAN(fVar1) << 2 | 2U | fVar1 < 1.0) << 8);
  if ((fVar1 != 1.0) || (uVar2 = *param_5, (uVar2 & 6) != 0)) {
    uVar2 = *param_5;
    fVar3 = local_58;
    fVar4 = local_54;
    if ((uVar2 & 2) != 0) {
      fVar3 = *(float *)(param_5 + 0x10) * local_54 + *(float *)(param_5 + 0x16) * fVar6 +
              *(float *)(param_5 + 10) * local_58;
      fVar4 = *(float *)(param_5 + 0x12) * local_54 + *(float *)(param_5 + 0x18) * fVar6 +
              *(float *)(param_5 + 0xc) * local_58;
      fVar5 = *(float *)(param_5 + 0x14) * local_54 + *(float *)(param_5 + 0x1a) * fVar6 +
              *(float *)(param_5 + 0xe) * local_58;
      fVar6 = fVar5;
    }
    fVar8 = *(float *)(param_5 + 8);
    local_58 = *(float *)(param_5 + 2) + fVar8 * fVar3;
    local_54 = *(float *)(param_5 + 4) + fVar8 * fVar4;
    fVar6 = *(float *)(param_5 + 6) + fVar8 * fVar6;
  }
  fVar3 = local_58 - *(float *)(param_5 + 0x1c);
  fVar7 = (fVar6 - *(float *)(param_5 + 0x20)) + 1e-06;
  fVar6 = *(float *)(param_5 + 0x22);
  fVar8 = local_54 - *(float *)(param_5 + 0x1e);
  fVar4 = SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar3 * fVar3);
  if (1e-06 <= fVar4) {
    fVar4 = 1.0 / fVar4;
    fVar3 = fVar4 * fVar3;
    fVar8 = fVar8 * fVar4;
    fVar7 = fVar7 * fVar4;
    local_58 = *(float *)(param_5 + 0x1c) + fVar3 * fVar6;
    local_54 = *(float *)(param_5 + 0x1e) + fVar8 * fVar6;
    local_50 = *(float *)(param_5 + 0x20) + fVar7 * fVar6;
    local_4c = fVar3;
    local_48 = fVar8;
    local_44 = fVar7;
    local_40 = fVar3;
    local_3c = fVar8;
    local_38 = fVar7;
    if ((fVar1 != 1.0) ||
       (local_34 = local_58, local_30 = local_54, local_2c = local_50, (uVar2 & 6) != 0)) {
      local_34 = local_58;
      local_30 = local_54;
      local_2c = local_50;
      FUN_007cda70(param_5,&local_58);
      if ((*param_5 & 2) != 0) {
        fVar3 = *(float *)(param_5 + 0xe) * local_44 + *(float *)(param_5 + 0xc) * local_48 +
                *(float *)(param_5 + 10) * local_4c;
        fVar8 = *(float *)(param_5 + 0x14) * local_44 + *(float *)(param_5 + 0x12) * local_48 +
                *(float *)(param_5 + 0x10) * local_4c;
        fVar7 = *(float *)(param_5 + 0x1a) * local_44 + *(float *)(param_5 + 0x18) * local_48 +
                *(float *)(param_5 + 0x16) * local_4c;
        local_40 = fVar3;
        local_3c = fVar8;
        local_38 = fVar7;
        local_34 = fVar3;
        local_30 = fVar8;
        local_2c = fVar7;
      }
    }
    *param_2 = local_58;
    param_2[1] = local_54;
    param_2[2] = local_50;
    if (param_3 != (float *)0x0) {
      *param_3 = fVar3;
      param_3[1] = fVar8;
      param_3[2] = fVar7;
    }
    if (param_4 != (float *)0x0) {
      FUN_00a81b80(&local_40,local_24);
      param_3 = FUN_00472b80(&local_34,local_24,0.0);
      *param_4 = *param_3;
      param_4[1] = param_3[1];
      param_4[2] = param_3[2];
      param_4[3] = param_3[3];
    }
    return CONCAT31((int3)((uint)param_3 >> 8),1);
  }
  return (uint)fVar5 & 0xffffff00;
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
#undef local_30
#undef local_2c
#undef local_24

// FUN_00a7e760 @ 0x00a7e760 (SporeApp(V2).c:1045359) [frame, regvars]
undefined4 FUN_00a7e760(double param_1_, undefined4 param_2, float *param_3, float *param_4, byte *param_5)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  bool bVar1;
  uint3 extraout_var;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar5 = *param_3;
  fVar6 = param_3[1];
  fVar4 = param_3[2];
  fVar2 = fVar5;
  fVar3 = fVar6;
  if ((*param_5 & 2) != 0) {
    fVar2 = *(float *)(param_5 + 0x2c) * fVar4 + *(float *)(param_5 + 0x20) * fVar6 +
            *(float *)(param_5 + 0x14) * fVar5;
    fVar3 = *(float *)(param_5 + 0x30) * fVar4 + *(float *)(param_5 + 0x24) * fVar6 +
            *(float *)(param_5 + 0x18) * fVar5;
    fVar4 = *(float *)(param_5 + 0x34) * fVar4 + *(float *)(param_5 + 0x28) * fVar6 +
            *(float *)(param_5 + 0x1c) * fVar5;
    local_c = fVar2;
    local_8 = fVar3;
    local_4 = fVar4;
  }
  fVar5 = *(float *)(param_5 + 0x10);
  local_18 = *(float *)(param_5 + 4) + fVar5 * fVar2;
  local_14 = *(float *)(param_5 + 8) + fVar5 * fVar3;
  local_10 = *(float *)(param_5 + 0xc) + fVar5 * fVar4;
  bVar1 = FUN_00a7cfb0(&local_c,&local_18,param_1,&local_c);
  if (bVar1) {
    FUN_007cda70(param_5,&local_18);
    if ((*param_5 & 2) != 0) {
      fVar5 = *(float *)(param_5 + 0x1c) * local_4;
      fVar6 = *(float *)(param_5 + 0x28) * local_4;
      fVar4 = *(float *)(param_5 + 0x20) * local_c;
      local_4 = *(float *)(param_5 + 0x30) * local_8 + *(float *)(param_5 + 0x34) * local_4 +
                *(float *)(param_5 + 0x2c) * local_c;
      local_c = *(float *)(param_5 + 0x18) * local_8 + fVar5 + *(float *)(param_5 + 0x14) * local_c;
      local_8 = *(float *)(param_5 + 0x24) * local_8 + fVar6 + fVar4;
    }
    *param_3 = local_18;
    param_3[1] = local_14;
    param_3[2] = local_10;
    *param_4 = local_c;
    param_4[1] = local_8;
    param_4[2] = local_4;
    return CONCAT31((int3)((uint)param_4 >> 8),1);
  }
  return (uint)extraout_var << 8;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a7e980 @ 0x00a7e980 (SporeApp(V2).c:1045422) [frame]
undefined4 FUN_00a7e980(float *param_1, float *param_2, float *param_3, float *param_4)
{
  GHIDRA_FRAME(0x40);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_24 GHIDRA_FARR(float, [9], 0x24)
  
  fVar1 = param_1[1];
  local_2c = param_1[2] + 1e-06;
  local_40 = *param_1 - -0.8;
  fVar3 = *param_1 - 0.8;
  fVar4 = param_1[2] + 1e-06;
  local_30 = SQRT(local_40 * local_40 + fVar1 * fVar1 + local_2c * local_2c);
  fVar2 = SQRT(fVar3 * fVar3 + fVar1 * fVar1 + fVar4 * fVar4);
  if (fVar2 <= local_30) {
    local_30 = 1.0 / fVar2;
    local_40 = local_30 * fVar3;
    local_2c = fVar4 * local_30;
    local_34 = local_40 + 0.8;
  }
  else {
    local_30 = 1.0 / local_30;
    local_40 = local_30 * local_40;
    local_2c = local_2c * local_30;
    local_34 = local_40 - 0.8;
  }
  local_30 = local_30 * fVar1;
  *param_2 = local_34;
  param_2[1] = local_30;
  param_2[2] = local_2c;
  if (param_3 != (float *)0x0) {
    *param_3 = local_40;
    param_3[1] = local_30;
    param_3[2] = local_2c;
  }
  if (param_4 != (float *)0x0) {
    local_3c = local_30;
    local_38 = local_2c;
    FUN_00a81b80(&local_40,local_24);
    param_3 = FUN_00472b80(&local_34,local_24,0.0);
    *param_4 = *param_3;
    param_4[1] = param_3[1];
    param_4[2] = param_3[2];
    param_4[3] = param_3[3];
  }
  return CONCAT31((int3)((uint)param_3 >> 8),1);
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_24

// FUN_00a7eb60 @ 0x00a7eb60 (SporeApp(V2).c:1045480) [vcall_this]
int FUN_00a7eb60(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*param_1)((void *)(*param_1));
    }
    param_1 = param_1 + 6;
    param_3 = param_3 + 0x18;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a7eec0 @ 0x00a7eec0 (SporeApp(V2).c:1045498) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00a7eec0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffbc;
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 uVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define pfStack_c GHIDRA_FVAR(float *, 0xc)
#define pfStack_8 GHIDRA_FVAR(float *, 0x8)
  
  uVar6 = (**(code **)(*(int *)this + 0x10))((void *)(this), param_2,param_2,local_1c,0,0,0);
  pfVar5 = pfStack_8;
  pfVar4 = pfStack_c;
  fVar1 = pfStack_c[2];
  fVar2 = pfStack_c[1];
  fVar3 = *pfStack_c;
  fStack_10 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
  if (1e-06 < fStack_10) {
    fVar8 = fVar2 * fStack_2c - fVar1 * fStack_30;
    fVar12 = fVar1 * fStack_34 - fVar3 * fStack_2c;
    fVar13 = fVar3 * fStack_30 - fVar2 * fStack_34;
    fVar9 = fStack_2c * fVar8 - fStack_34 * fVar13;
    fVar10 = fStack_34 * fVar12 - fStack_30 * fVar8;
    fVar8 = fStack_30 * fVar13 - fStack_2c * fVar12;
    pfVar7 = (float *)ghidra_f2p(SQRT(fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10));
    if (1e-06 < ghidra_p2f((void *)(pfVar7))) {
      if (pfStack_8 != (float *)0x0) {
        fVar11 = pfStack_c[2] * ghidra_p2f((void *)(pfVar7)) + fVar10 * fStack_10;
        fVar13 = pfStack_c[1] * ghidra_p2f((void *)(pfVar7)) + fVar9 * fStack_10;
        fVar12 = *pfStack_c * ghidra_p2f((void *)(pfVar7)) + fVar8 * fStack_10;
        pfStack_8 = (float *)ghidra_f2p((1.0 / (SQRT(fVar12 * fVar12 + fVar13 * fVar13 + fVar11 * fVar11) *
                                    fStack_10)));
        fVar12 = fVar12 * ghidra_p2f((void *)(pfStack_8));
        fVar13 = fVar13 * ghidra_p2f((void *)(pfStack_8));
        fVar11 = fVar11 * ghidra_p2f((void *)(pfStack_8));
        fStack_28 = fVar2 * fVar11 - fVar1 * fVar13;
        fStack_24 = fVar1 * fVar12 - fVar3 * fVar11;
        fStack_20 = fVar3 * fVar13 - fVar2 * fVar12;
        local_1c[0] = fVar2 * fVar13 + fVar1 * fVar11 + fVar3 * fVar12;
        pfStack_c = pfVar7;
        pfVar7 = (float *)FUN_007dcb00((float *)&stack0xffffffbc,&fStack_28,pfVar5);
        *pfVar5 = *pfVar7;
        pfVar5[1] = pfVar7[1];
        pfVar5[2] = pfVar7[2];
        pfVar5[3] = pfVar7[3];
        pfVar7 = pfStack_c;
      }
      fStack_10 = fStack_10 / ghidra_p2f((void *)(pfVar7));
      *pfVar4 = fVar8 * fStack_10;
      pfVar4[1] = fVar9 * fStack_10;
      pfVar4[2] = fVar10 * fStack_10;
      return CONCAT31((int3)((uint)(fVar10 * fStack_10) >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef local_1c
#undef fStack_10
#undef pfStack_c
#undef pfStack_8

// FUN_00a7f1d0 @ 0x00a7f1d0 (SporeApp(V2).c:1045574) [frame]
void FUN_00a7f1d0(int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar1 = param_2;
  param_2 = (uint *)*param_2;
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  local_8 = puVar1[2];
  local_4 = puVar1[3];
  FUN_0093ab10(param_1,&local_8,1,0);
  param_2 = (uint *)puVar1[4];
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  param_2 = (uint *)puVar1[5];
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  param_2 = (uint *)puVar1[6];
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  param_2 = (uint *)puVar1[7];
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  param_2 = (uint *)puVar1[8];
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  param_2 = (uint *)puVar1[0xe];
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  param_2 = (uint *)puVar1[0xf];
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  FUN_007ec580(param_1,(int *)(puVar1 + 0x10));
  return;
}
#undef local_8
#undef local_4

// FUN_00a7f2e0 @ 0x00a7f2e0 (SporeApp(V2).c:1045607)
void FUN_00a7f2e0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int *this_00;
  int *piVar3;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 6;
    }
    if (piVar1 != (int *)0x0) {
      EA_Swarm_cSurfaceRec_cSurfaceRec_44f930(piVar1,piVar1 + -6);
    }
    FUN_00a7d640((int)param_1,(int)(*(int **)((int)this + 4) + -6),*(int **)((int)this + 4));
    EA_Swarm_cSurfaceRec_operator(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x18;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_00a7f398;
    }
  }
  local_8 = (int *)DoAllocateBuckets_e68c90(local_4 * 0x18,"EASTL",0);
LAB_00a7f398: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00a7d5e0(piVar1,param_1,local_8);
  FUN_00a7eb60(piVar1,param_1,(int)local_8);
  if (this_00 != (int *)0x0) {
    EA_Swarm_cSurfaceRec_cSurfaceRec_44f930(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  piVar3 = FUN_00a7d5e0(param_1,piVar1,this_00 + 6);
  FUN_00a7eb60(param_1,piVar1,(int)(this_00 + 6));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(int **)((int)this + 4) = piVar3;
  *(int **)this = local_8;
  *(int **)((int)this + 8) = local_8 + local_4 * 6;
  return;
}

// FUN_00a7f430 @ 0x00a7f430 (SporeApp(V2).c:1045664) [vcall_this]
void FUN_00a7f430(void *this, int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_1;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
        return;
      }
    }
  }
  else {
    FUN_00a0a360(this,piVar1,param_1);
  }
  return;
}

// FUN_00a7f470 @ 0x00a7f470 (SporeApp(V2).c:1045690) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00a7f470_ghidra(int param_1, uint param_2, void *param_3, int *param_4, undefined4 param_5, int param_6)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffb8;
  int *piVar1;
  int *piVar2;
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  piVar2 = FUN_00a71410(param_3,param_2,param_1);
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
    FUN_0041cb40(auStack_24,(undefined4 *)&DAT_016776f8);
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    if (param_6 != 0) {
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    }
    (**(code **)(*piVar2 + 0x30))((void *)(piVar2));
    (**(code **)(*piVar2 + 8))((void *)(piVar2), 0);
    if (param_3 != (void *)0x0) {
      piVar1 = *(int **)((int)param_3 + 4);
      if (piVar1 < *(int **)((int)param_3 + 8)) {
        *(int **)((int)param_3 + 4) = piVar1 + 1;
        if (piVar1 != (int *)0x0) {
          *piVar1 = (int)piVar2;
          (**(code **)*piVar2)((void *)(piVar2));
        }
      }
      else {
        piVar2 = param_4;
        FUN_00a0a360(param_3,piVar1,(int *)&stack0xffffffb8);
      }
    }
    if (piVar2 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00a7f596. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      return;
    }
  }
  return;
}
#undef auStack_24

// FUN_00a7fc10 @ 0x00a7fc10 (SporeApp(V2).c:1045948) [frame, vcall_this]
void FUN_00a7fc10(int *param_1, int *param_2, void *param_3, int *param_4, int *param_5, undefined1 *param_6)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define puStack_14 GHIDRA_FVAR(uint *, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar5 = (int *)0x0;
  local_18 = (int *)0x0;
  if (param_6 != (undefined1 *)0x0) {
    *param_6 = 0;
  }
  puVar4 = (uint *)*param_2;
  if (puVar4 != (uint *)param_2[1]) {
    do {
      piVar1 = (int *)(**(code **)(*param_1 + 0x7c))((void *)(param_1), puVar4[2],puVar4[3]);
      piVar6 = piVar5;
      if (piVar1 != piVar5) {
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        piVar6 = piVar1;
        local_18 = piVar1;
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
      }
      piVar5 = piVar6;
      if (piVar6 != (int *)0x0) {
        if ((param_6 != (undefined1 *)0x0) && ((DAT_01564c98 & *puVar4) != 0)) {
          *param_6 = 1;
        }
        puStack_14 = puVar4;
        iVar2 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
        iStack_c = *param_4;
        iStack_10 = iVar2;
        iVar3 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6));
        iStack_4 = *param_5;
        *param_4 = *param_4 + iVar2;
        *param_5 = *param_5 + iVar3;
        piVar1 = *(int **)((int)param_3 + 4);
        iStack_8 = iVar3;
        if (piVar1 < *(int **)((int)param_3 + 8)) {
          *(int **)((int)param_3 + 4) = piVar1 + 6;
          if (piVar1 != (int *)0x0) {
            *piVar1 = (int)piVar6;
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
            piVar1[1] = (int)puVar4;
            piVar1[2] = iVar2;
            piVar1[3] = iStack_c;
            piVar1[4] = iVar3;
            piVar1[5] = iStack_4;
          }
        }
        else {
          FUN_00a7f2e0(param_3,piVar1,(int *)&local_18);
          piVar5 = local_18;
        }
      }
      puVar4 = puVar4 + 0x16;
    } while (puVar4 != (uint *)param_2[1]);
    if (piVar5 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00a7fd4c. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)*piVar5)((void *)(piVar5));
      return;
    }
  }
  return;
}
#undef local_18
#undef puStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

// FUN_00a7fd60 @ 0x00a7fd60 (SporeApp(V2).c:1046031) [frame]
void FUN_00a7fd60(int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  FUN_0093a780(param_1,&local_4,1,0);
  *param_2 = local_4 & 0x3fff;
  FUN_0093a800(param_1,param_2 + 2,1,0);
  FUN_0093a780(param_1,param_2 + 4,1,0);
  FUN_0093a780(param_1,param_2 + 5,1,0);
  FUN_0093a780(param_1,param_2 + 6,1,0);
  FUN_0093a780(param_1,param_2 + 7,1,0);
  FUN_0093a780(param_1,param_2 + 8,1,0);
  FUN_0093a780(param_1,param_2 + 0xe,1,0);
  FUN_0093a780(param_1,param_2 + 0xf,1,0);
  FUN_007ed920(param_1,(int *)(param_2 + 0x10));
  return;
}
#undef local_4

// FUN_00a80200 @ 0x00a80200 (SporeApp(V2).c:1046052) [vcall_this]
void FUN_00a80200(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x14);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x14) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00a80240 @ 0x00a80240 (SporeApp(V2).c:1046074) [ci_lift, frame, regvars, vcall_this]
#undef _DAT_01677768
#undef _DAT_016777f0
#undef _DAT_01677804
#define _DAT_01677768 (*(undefined4 *)GIMG(0x1677768))
#define _DAT_016777f0 (*(undefined4 *)GIMG(0x16777f0))
#define _DAT_01677804 (*(undefined4 *)GIMG(0x1677804))
void FUN_00a80240_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x108);
  float fVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  int unaff_ESI;
  int unaff_EDI;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define piStack_f8 GHIDRA_FVAR(int *, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define iStack_e8 GHIDRA_FVAR(int, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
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
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
  
  local_ec = *(float *)((int)this + 0x14);
  iVar6 = *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 2;
  while ((0 < iVar6 && (iVar3 = (**(code **)*param_1)((void *)(param_1), iVar6,&local_104,&local_100), iVar3 != 0))) {
    iVar6 = iVar6 - iVar3;
    if (0 < iVar3) {
      do {
        iStack_e8 = iVar3;
        iVar3 = *piStack_f8;
        fStack_e4 = *(float *)(iVar3 + 0x74);
        fStack_e0 = *(float *)(iVar3 + 0x78);
        fStack_dc = *(float *)(iVar3 + 0x7c);
        fVar8 = *(float *)(iVar3 + 0x50) * _DAT_01677804;
        fStack_60 = fVar8 * _DAT_01677768 + 12582912.0;
        fVar10 = *(float *)(&DAT_01677840 + ((uint)fStack_60 & 0xf) * 8);
        fVar1 = *(float *)(iVar3 + 0x18);
        fVar8 = fVar8 - (float)((int)fStack_60 + -0x4b400000) * _DAT_016777f0;
        fVar13 = *(float *)(&DAT_01677844 + ((uint)fStack_60 & 0xf) * 8);
        fVar9 = (fVar13 - fVar10 * fVar8 * 0.5) * fVar8 + fVar10;
        fStack_3c = *(float *)(iVar3 + 0x84) * fVar9;
        fStack_38 = *(float *)(iVar3 + 0x88) * fVar9;
        fVar13 = fVar13 - (fVar13 * fVar8 * 0.5 + fVar10) * fVar8;
        local_104 = *(float *)(iVar3 + 0x8c) * fVar13 - *(float *)(iVar3 + 0x80) * fVar9;
        local_100 = *(float *)(iVar3 + 0x90) * fVar13 - fStack_3c;
        fStack_fc = *(float *)(iVar3 + 0x94) * fVar13 - fStack_38;
        fStack_2c = *(float *)(iVar3 + 0x94) * fVar9;
        fStack_f0 = *(float *)(iVar3 + 0x84) * fVar13 + *(float *)(iVar3 + 0x90) * fVar9;
        fStack_f4 = *(float *)(iVar3 + 0x80) * fVar13 + *(float *)(iVar3 + 0x8c) * fVar9;
        local_ec = *(float *)(iVar3 + 0x88) * fVar13 + fStack_2c;
        fVar13 = *(float *)(iVar3 + 0x54) * fVar1;
        fVar8 = local_104 * fVar13;
        fStack_58 = local_100 * fVar13;
        fVar13 = fStack_fc * fVar13;
        fStack_80 = *(float *)(iVar3 + 0x40);
        fVar10 = 0.0;
        if (0.0 <= fStack_80) {
          fVar10 = fStack_80;
        }
        fVar10 = fVar10 * 255.0;
        if (255.0 <= fVar10) {
          fVar10 = 255.0;
        }
        fStack_d0 = *(float *)(iVar3 + 0x44);
        fVar9 = 0.0;
        if (0.0 <= fStack_d0) {
          fVar9 = fStack_d0;
        }
        fVar9 = fVar9 * 255.0;
        if (255.0 <= fVar9) {
          fVar9 = 255.0;
        }
        fStack_cc = *(float *)(iVar3 + 0x48);
        fVar11 = 0.0;
        if (0.0 <= fStack_cc) {
          fVar11 = fStack_cc;
        }
        fVar11 = fVar11 * 255.0;
        if (255.0 <= fVar11) {
          fVar11 = 255.0;
        }
        fStack_50 = *(float *)(iVar3 + 0x4c);
        fVar12 = 0.0;
        if (0.0 <= fStack_50) {
          fVar12 = fStack_50;
        }
        fVar12 = fVar12 * 255.0;
        if (255.0 <= fVar12) {
          fVar12 = 255.0;
        }
        fStack_c8 = fStack_e0 - fStack_f0 * fVar1;
        fStack_98 = fStack_dc - local_ec * fVar1;
        fStack_a0 = fStack_e4 - fStack_f4 * fVar1;
        fStack_8c = fStack_a0 + fVar8;
        fStack_88 = fStack_c8 + fStack_58;
        uVar4 = ((((int)ROUND(fVar12) & 0xffU) << 8 | (int)ROUND(fVar10) & 0xffU) << 8 |
                (int)ROUND(fVar9) & 0xffU) << 8 | (int)ROUND(fVar11) & 0xffU;
        fStack_84 = fStack_98 + fVar13;
        pfVar5 = (float *)((uint)*(byte *)((int)this + 0x10) + unaff_EDI);
        *pfVar5 = fStack_8c;
        pfVar5[1] = fStack_88;
        pfVar5[2] = fStack_84;
        *(uint *)((uint)*(byte *)((int)this + 0x11) + unaff_EDI) = uVar4;
        uStack_a8 = *(undefined4 *)(iVar3 + 0x60);
        bVar2 = *(byte *)((int)this + 0x12);
        uStack_a4 = *(undefined4 *)(iVar3 + 100);
        *(undefined4 *)((uint)bVar2 + unaff_EDI) = uStack_a8;
        *(undefined4 *)(bVar2 + 4 + unaff_EDI) = uStack_a4;
        iVar7 = unaff_EDI + unaff_ESI;
        pfVar5 = (float *)((uint)*(byte *)((int)this + 0x10) + iVar7);
        fStack_7c = fStack_a0 - fVar8;
        *pfVar5 = fStack_7c;
        fStack_5c = fStack_f4 * fVar1 + fStack_e4;
        fStack_b8 = fStack_f0 * fVar1 + fStack_e0;
        fStack_78 = fStack_c8 - fStack_58;
        pfVar5[1] = fStack_78;
        fStack_54 = local_ec * fVar1 + fStack_dc;
        fStack_74 = fStack_98 - fVar13;
        pfVar5[2] = fStack_74;
        *(uint *)((uint)*(byte *)((int)this + 0x11) + iVar7) = uVar4;
        uStack_d8 = *(undefined4 *)(iVar3 + 0x60);
        bVar2 = *(byte *)((int)this + 0x12);
        fStack_d4 = *(float *)(iVar3 + 100) + *(float *)(iVar3 + 0x5c);
        *(undefined4 *)((uint)bVar2 + iVar7) = uStack_d8;
        *(float *)(bVar2 + 4 + iVar7) = fStack_d4;
        iVar7 = iVar7 + unaff_ESI;
        pfVar5 = (float *)((uint)*(byte *)((int)this + 0x10) + iVar7);
        fStack_6c = fStack_5c - fVar8;
        fStack_68 = fStack_b8 - fStack_58;
        *pfVar5 = fStack_6c;
        fStack_64 = fStack_54 - fVar13;
        pfVar5[1] = fStack_68;
        pfVar5[2] = fStack_64;
        *(uint *)((uint)*(byte *)((int)this + 0x11) + iVar7) = uVar4;
        fStack_94 = *(float *)(iVar3 + 0x60) + *(float *)(iVar3 + 0x58);
        bVar2 = *(byte *)((int)this + 0x12);
        fStack_90 = *(float *)(iVar3 + 100) + *(float *)(iVar3 + 0x5c);
        *(float *)((uint)bVar2 + iVar7) = fStack_94;
        *(float *)(bVar2 + 4 + iVar7) = fStack_90;
        iVar7 = iVar7 + unaff_ESI;
        pfVar5 = (float *)((uint)*(byte *)((int)this + 0x10) + iVar7);
        piStack_f8 = piStack_f8 + 1;
        fStack_5c = fStack_5c + fVar8;
        *pfVar5 = fStack_5c;
        fStack_58 = fStack_b8 + fStack_58;
        pfVar5[1] = fStack_58;
        fStack_54 = fStack_54 + fVar13;
        pfVar5[2] = fStack_54;
        *(uint *)((uint)*(byte *)((int)this + 0x11) + iVar7) = uVar4;
        fStack_4c = *(float *)(iVar3 + 0x60) + *(float *)(iVar3 + 0x58);
        bVar2 = *(byte *)((int)this + 0x12);
        uStack_48 = *(undefined4 *)(iVar3 + 100);
        *(float *)((uint)bVar2 + iVar7) = fStack_4c;
        *(undefined4 *)(bVar2 + 4 + iVar7) = uStack_48;
        unaff_EDI = iVar7 + unaff_ESI;
        iVar3 = iStack_e8 + -1;
      } while (iStack_e8 + -1 != 0);
      iStack_e8 = 0;
      fStack_c4 = fStack_f4;
      fStack_c0 = fStack_f0;
      fStack_bc = local_ec;
      fStack_b4 = local_104;
      fStack_b0 = local_100;
      fStack_ac = fStack_fc;
      fStack_9c = fStack_c8;
      fStack_70 = fStack_98;
      fStack_24 = fStack_c8;
    }
    iStack_44 = iVar6;
    (**(code **)(*param_1 + 8))((void *)(param_1));
  }
  return;
}
#undef local_104
#undef local_100
#undef fStack_fc
#undef piStack_f8
#undef fStack_f4
#undef fStack_f0
#undef local_ec
#undef iStack_e8
#undef fStack_e4
#undef fStack_e0
#undef fStack_dc
#undef uStack_d8
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef uStack_a8
#undef uStack_a4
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
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef uStack_48
#undef iStack_44
#undef fStack_3c
#undef fStack_38
#undef fStack_2c
#undef fStack_24
#undef _DAT_01677768
#undef _DAT_016777f0
#undef _DAT_01677804

// FUN_00a80920 @ 0x00a80920 (SporeApp(V2).c:1046300)
undefined4 * FUN_00a80920(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  param_1[3] = DAT_0167776c;
  param_1[4] = DAT_01677770;
  param_1[5] = DAT_01677774;
  param_1[6] = 0x3f800000;
  FUN_0041cb40(param_1 + 7,(undefined4 *)&DAT_01677818);
  param_1[0x10] = 0x3f800000;
  param_1[0x11] = 0x3f800000;
  param_1[0x12] = 0x3f800000;
  param_1[0x13] = 0x3f800000;
  param_1[0x14] = 0x3f800000;
  param_1[0x15] = 0x3f800000;
  param_1[0x16] = 0x3f800000;
  param_1[0x17] = 0x3f800000;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  return param_1;
}

// FUN_00a809d0 @ 0x00a809d0 (SporeApp(V2).c:1046329) [vcall_this]
void FUN_00a809d0(int param_1)
{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0xa4) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xa4) + -4;
  }
  if (param_1 == -0xa4) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + 0xa0;
  }
  while (iVar2 != iVar1) {
    if (-1 < *(int *)(iVar2 + 0xc)) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x20))((void *)(*(int *)(param_1 + 0x14)), *(int *)(iVar2 + 0xc),iVar2 + 0x28,0);
    }
    if (*(int *)(iVar2 + 4) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4) + -4;
    }
  }
  return;
}

// FUN_00a80a40 @ 0x00a80a40 (SporeApp(V2).c:1046363) [vcall_this]
void FUN_00a80a40(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0xa4) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0xa4) + -4;
  }
  if (param_1 == -0xa4) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0xa0;
  }
  while (iVar3 != iVar2) {
    if (-1 < *(int *)(iVar3 + 0xc)) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x1c))((void *)(*(int *)(param_1 + 0x14)), *(int *)(iVar3 + 0xc));
      *(undefined4 *)(iVar3 + 0xc) = 0xffffffff;
    }
    if (*(int *)(iVar3 + 4) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4) + -4;
    }
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 == (int *)0x0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
                    // WARNING: Could not recover jumptable at 0x00a80ab1. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))((void *)(piVar1));
  return;
}

// FUN_00a80ac0 @ 0x00a80ac0 (SporeApp(V2).c:1046407) [ci_lift, unknown_ret]
undefined4 FUN_00a80ac0_ghidra(undefined4 *param_1)
{
  uint uVar1;
  
  uVar1 = DAT_01564cc8;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_01457d48;
  param_1[3] = 0xffffffff;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = uVar1;
  param_1[0xb] = uVar1;
  param_1[0xc] = uVar1;
  uVar1 = uVar1 ^ 0x80000000;
  param_1[0xd] = uVar1;
  param_1[0xe] = uVar1;
  param_1[0xf] = uVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a80b40 @ 0x00a80b40 (SporeApp(V2).c:1046432)
undefined4 * FUN_00a80b40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_01457d48;
  iVar1 = *(int *)((int)this + 0x14);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a80c00 @ 0x00a80c00 (SporeApp(V2).c:1046450) [frame]
void FUN_00a80c00(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar1 = *param_2;
  uVar5 = uVar1 % *(uint *)((int)this + 8);
  iVar2 = *(int *)((int)this + 4);
  puVar4 = *(uint **)(iVar2 + uVar5 * 4);
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar4 = (uint *)DoAllocateBuckets_e68c90(0x18,"EASTL",0);
      if (puVar4 != (uint *)0x0) {
        *puVar4 = *param_2;
        puVar4[1] = param_2[1];
        puVar4[2] = param_2[2];
        puVar4[3] = param_2[3];
      }
      puVar4[4] = 0;
      if (local_8[0] != '\0') {
        uVar5 = uVar1 % local_4;
        FUN_00a7bd70(this,local_4);
      }
      iVar2 = uVar5 * 4;
      puVar4[4] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar4;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar3 = *(int *)((int)this + 4);
      *param_1 = puVar4;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar3 + iVar2;
      return;
    }
    if ((*param_2 == *puVar4) && (param_2[1] == puVar4[1])) break;
    puVar4 = (uint *)puVar4[4];
  }
  *param_1 = puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar2 + uVar5 * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_00a80d10 @ 0x00a80d10 (SporeApp(V2).c:1046502) [ci_lift, vcall_unknown_this]
void FUN_00a80d10_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01457d54;
  param_1[1] = &PTR_LAB_01457d50;
  FUN_00620230(param_1 + 0x2b);
  FUN_00620230(param_1 + 0x29);
  FUN_007611f0(param_1[0x22],param_1[0x23]);
  param_1[0x24] = 0;
  if (1 < (uint)param_1[0x23]) {
    FUN_00f47380(param_1[0x22]);
  }
  iVar1 = param_1[0x1c];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x16];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((undefined4 *)param_1[4] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[4])();
  }
  param_1[1] = &PTR_FUN_013ef094;
  return;
}

// SP_SimpleVector_DoInsertValue @ 0x00a80dd0 (SporeApp(V2).c:1046536)
void SP_SimpleVector_DoInsertValue(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  size_t sVar3;
  void *_Dst;
  void *pvVar4;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar3 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar3 >> 2) * -4),param_1,sVar3);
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
      goto LAB_00a80e70;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"EASTL",0);
LAB_00a80e70: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined4 *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}

// FUN_00a80ee0 @ 0x00a80ee0 (SporeApp(V2).c:1046593) [ci_lift, unknown_ret]
undefined4 FUN_00a80ee0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01457d54;
  param_1[1] = &PTR_LAB_01457d50;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[6] = 0;
  param_1[0x13] = 0xce6e6b28;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0x3f800000;
  param_1[0xf] = 0x3f800000;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  param_1[0x14] = 0xffffffff;
  param_1[0x15] = 0xffffffff;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x25] = 0x3f800000;
  param_1[0x26] = 0x40000000;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x23] = 1;
  param_1[0x22] = &DAT_0154df28;
  puVar1 = param_1 + 0x29;
  param_1[0x2a] = puVar1;
  *puVar1 = puVar1;
  puVar1 = param_1 + 0x2b;
  param_1[0x2c] = puVar1;
  *puVar1 = puVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a80fc0 @ 0x00a80fc0 (SporeApp(V2).c:1046643)
undefined4 * FUN_00a80fc0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a80d10(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a810a0 @ 0x00a810a0 (SporeApp(V2).c:1046655) [frame]
int FUN_00a810a0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  sym_1_find_456420(this,local_1c,param_1);
  if (local_1c[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_10 = *param_1;
    local_c = param_1[1];
    local_8 = 0;
    FUN_00a80c00(this,local_1c,&local_10);
  }
  return local_1c[0] + 8;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_00a81110 @ 0x00a81110 (SporeApp(V2).c:1046675) [frame, vcall_this]
int * FUN_00a81110(void *this, undefined4 param_1, uint *param_2, ushort *param_3, int param_4)
{
  GHIDRA_FRAME(0x28);
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FARR(int, [8], 0x20)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xa4,"Swarm/SurfaceDecals",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00a80920(puVar2);
  }
  *piVar3 = *(int *)((int)this + 0xac);
  piVar3[1] = (int)this + 0xac;
  *(int **)((int)this + 0xac) = piVar3;
  *(int **)(*piVar3 + 4) = piVar3;
  local_24 = piVar3;
  sym_1_find_456420((void *)((int)this + 0x84),local_20,param_2);
  if (local_20[0] == *(int *)(*(int *)((int)this + 0x88) + *(int *)((int)this + 0x8c) * 4)) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Swarm/SurfaceDecals",0);
    if (puVar2 == (undefined4 *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_00a80ac0(puVar2);
    }
    piVar5 = (int *)(iVar4 + 4);
    *piVar5 = *(int *)((int)this + 0xa4);
    *(int **)(iVar4 + 8) = (int *)((int)this + 0xa4);
    *(int *)((int)this + 0xa4) = (int)piVar5;
    *(int **)(*piVar5 + 4) = piVar5;
    piVar5 = (int *)FUN_00a810a0((void *)((int)this + 0x84),param_2);
    *piVar5 = iVar4;
    piVar3[0x26] = iVar4;
  }
  else {
    piVar3[0x26] = *(int *)(local_20[0] + 8);
  }
  if ((*(int **)((int)this + 0x14) != (int *)0x0) &&
     (iVar4 = piVar3[0x26], *(int *)(iVar4 + 0xc) < 0)) {
    cVar1 = (**(code **)(**(int **)((int)this + 0x14) + 0x18))((void *)(*(int *)((int)this + 0x14)), iVar4,param_2,iVar4 + 0xc);
    if (cVar1 != '\0') {
      (**(code **)(**(int **)((int)this + 0x14) + 0x24))((void *)(*(int *)((int)this + 0x14)), *(undefined4 *)(piVar3[0x26] + 0xc),1);
      local_20[0] = -0x40800000;
      local_20[1] = 0xbf800000;
      local_20[2] = 0xbf800000;
      local_20[3] = 0x3f800000;
      local_20[4] = 0x3f800000;
      local_20[5] = 0x3f800000;
      (**(code **)(**(int **)((int)this + 0x14) + 0x20))
                ((void *)(*(int *)((int)this + 0x14)), *(undefined4 *)(piVar3[0x26] + 0xc),local_20,0);
      (**(code **)(**(int **)((int)this + 0x14) + 0x10))((void *)(*(int *)((int)this + 0x14)), 0,piVar3[0x26] + 0x10);
    }
  }
  iVar4 = piVar3[0x26];
  puVar2 = *(undefined4 **)(iVar4 + 0x18);
  if (puVar2 < *(undefined4 **)(iVar4 + 0x1c)) {
    *(undefined4 **)(iVar4 + 0x18) = puVar2 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = piVar3;
    }
  }
  else {
    SP_SimpleVector_DoInsertValue((void *)(iVar4 + 0x14),puVar2,&local_24);
    piVar3 = local_24;
  }
  piVar5 = piVar3 + 2;
  FUN_00537dc0(piVar5,param_3);
  piVar3[0x14] = param_4;
  *(undefined2 *)(piVar3 + 0x28) = 0xffff;
  piVar3[0x1c] = param_2[4];
  (**(code **)(*(int *)this + 0x14))((void *)(this), piVar5);
  return piVar5;
}
#undef local_24
#undef local_20

// FUN_00a81310 @ 0x00a81310 (SporeApp(V2).c:1046759) [frame, vcall_this]
void FUN_00a81310(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x70);
  void *_Src;
  void *_Dst;
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
#define uStack_70 GHIDRA_FVAR(undefined2, 0x70)
#define uStack_6e GHIDRA_FVAR(undefined2, 0x6e)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define auStack_5c GHIDRA_FARR(undefined1, [36], 0x5c)
#define uStack_38 GHIDRA_FVAR(undefined2, 0x38)
#define uStack_36 GHIDRA_FVAR(undefined2, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x24))((void *)(*(int *)((int)this + 0x10)), *(undefined4 *)((int)this + 0x70));
    _Src = *(void **)((int)this + 0x74);
    _Dst = *(void **)((int)this + 0x70);
    memcpy(_Dst,_Src,0);
    *(int *)((int)this + 0x74) = (int)_Dst + (*(int *)((int)this + 0x74) - (int)_Src);
  }
  piVar1 = *(int **)((int)this + 0x10);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *(int **)((int)this + 0x10) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
  }
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    uVar3 = (**(code **)(**(int **)((int)this + 0x10) + 0x1c))((void *)(*(int *)((int)this + 0x10)));
    FUN_004c0410((undefined4 *)((int)this + 0x70),uVar3);
    uVar2 = *(undefined4 *)((int)this + 0x70);
    if (param_2 != 0) {
      piVar1 = *(int **)((int)this + 0x10);
      uStack_6c = DAT_0167776c;
      uStack_68 = DAT_01677770;
      uStack_70 = 0;
      uStack_64 = DAT_01677774;
      uStack_6e = 0;
      uStack_60 = 0x3f800000;
      FUN_0041cb40(auStack_5c,(undefined4 *)&DAT_01677818);
      uStack_34 = DAT_0167776c;
      uStack_30 = DAT_01677770;
      uStack_36 = 0;
      uStack_2c = DAT_01677774;
      uStack_38 = 0;
      uStack_28 = 0x3f800000;
      FUN_0041cb40(auStack_24,(undefined4 *)&DAT_01677818);
      (**(code **)(*piVar1 + 0x20))((void *)(piVar1), param_2,&uStack_38,&uStack_70,uVar2);
      return;
    }
    piVar1 = *(int **)((int)this + 0x10);
    uStack_34 = DAT_0167776c;
    uStack_30 = DAT_01677770;
    uStack_36 = 0;
    uStack_2c = DAT_01677774;
    uStack_38 = 0;
    uStack_28 = 0x3f800000;
    FUN_0041cb40(auStack_24,(undefined4 *)&DAT_01677818);
    uStack_6c = DAT_0167776c;
    uStack_68 = DAT_01677770;
    uStack_64 = DAT_01677774;
    uStack_70 = 0;
    uStack_6e = 0;
    uStack_60 = 0x3f800000;
    FUN_0041cb40(auStack_5c,(undefined4 *)&DAT_01677818);
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1), (int)this + 0x18,&uStack_70,&uStack_38,uVar2);
  }
  return;
}
#undef uStack_70
#undef uStack_6e
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef auStack_5c
#undef uStack_38
#undef uStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef auStack_24

// FUN_00a81530 @ 0x00a81530 (SporeApp(V2).c:1046846)
#undef _DAT_0167790c
#define _DAT_0167790c (*(undefined4 *)GIMG(0x167790c))
void FUN_00a81530(int param_1)
{
  float10 fVar1;
  float10 fVar2;
  float fVar3;
  undefined4 local_8;
  
  fVar3 = 1.0 / _DAT_0167790c;
  local_8 = 0;
  do {
    fVar1 = (float10)local_8;
    local_8 = local_8 + 1;
    fVar1 = fVar1 * (float10)fVar3;
    fVar2 = (float10)fsin(fVar1);
    *(float *)(param_1 + -8 + local_8 * 8) = (float)fVar2;
    fVar1 = (float10)fcos(fVar1);
    *(float *)(param_1 + -4 + local_8 * 8) = (float)fVar1;
  } while (local_8 < 0x10);
  return;
}
#undef _DAT_0167790c

// FUN_00a81580 @ 0x00a81580 (SporeApp(V2).c:1046870)
float * FUN_00a81580(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_18;
  float local_14;
  float local_10;
  
  fVar3 = (param_2[4] + param_2[1]) * 0.5;
  fVar1 = (param_2[3] + *param_2) * 0.5;
  fVar5 = (param_2[5] + param_2[2]) * 0.5;
  local_18 = param_2[3] - fVar1;
  local_14 = param_2[4] - fVar3;
  local_10 = param_2[5] - fVar5;
  local_18 = local_18 * local_18;
  local_14 = local_14 * local_14;
  local_10 = local_10 * local_10;
  if (local_18 <= 0.0) {
    local_18 = 0.0;
  }
  else {
    local_18 = 1.0 / local_18;
  }
  if (local_14 <= 0.0) {
    local_14 = 0.0;
  }
  else {
    local_14 = 1.0 / local_14;
  }
  if (local_10 <= 0.0) {
    local_10 = 0.0;
  }
  else {
    local_10 = 1.0 / local_10;
  }
  do {
    cConfigManagerUnnamedBE0(param_1,param_2);
    fVar6 = param_1[2] - fVar5;
    fVar4 = param_1[1] - fVar3;
    fVar2 = *param_1 - fVar1;
  } while (1.0 < local_10 * fVar6 * fVar6 + local_14 * fVar4 * fVar4 + local_18 * fVar2 * fVar2);
  return param_1;
}

// FUN_00a816d0 @ 0x00a816d0 (SporeApp(V2).c:1046921) [ci_lift, unknown_ret]
undefined4 FUN_00a816d0_ghidra(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  
  do {
    fVar5 = FUN_009360d0(&DAT_016778dc);
    fVar3 = (float)((fVar5 + fVar5) - (float10)1.0);
    fVar5 = FUN_009360d0(&DAT_016778dc);
    fVar4 = (float)((fVar5 + fVar5) - (float10)1.0);
    fVar5 = FUN_009360d0(&DAT_016778dc);
    fVar7 = (fVar5 + fVar5) - (float10)1;
    fVar5 = (float10)fVar4;
    fVar6 = (float10)fVar3;
  } while ((float10)1 < fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7);
  fVar1 = param_2[1];
  *param_1 = ((param_2[3] - *param_2) * fVar3 + *param_2 + param_2[3]) * 0.5;
  fVar3 = param_2[5];
  fVar2 = param_2[2];
  param_1[1] = ((param_2[4] - fVar1) * fVar4 + fVar1 + param_2[4]) * 0.5;
  param_1[2] = ((fVar3 - fVar2) * (float)fVar7 + fVar2 + fVar3) * 0.5;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a817c0 @ 0x00a817c0 (SporeApp(V2).c:1046953) [ci_lift, unknown_ret]
undefined4 FUN_00a817c0_ghidra(float *param_1, float *param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  
  do {
    fVar7 = FUN_009360d0(&DAT_016778dc);
    fVar4 = (float)((fVar7 + fVar7) - (float10)1.0);
    fVar7 = FUN_009360d0(&DAT_016778dc);
    fVar5 = (float)((fVar7 + fVar7) - (float10)1.0);
    fVar7 = FUN_009360d0(&DAT_016778dc);
    fVar9 = (fVar7 + fVar7) - (float10)1;
    fVar7 = (float10)fVar5;
    fVar8 = (float10)fVar4;
    fVar8 = fVar8 * fVar8 + fVar7 * fVar7;
    fVar7 = SQRT(fVar8) - (float10)0.5;
  } while ((float10)0.25 - fVar7 * fVar7 < fVar9 * fVar9);
  fVar6 = (float)((float10)param_3 + ((float10)1 - (float10)param_3) / SQRT(fVar8));
  fVar1 = param_2[4];
  fVar2 = param_2[1];
  *param_1 = ((param_2[3] - *param_2) * fVar4 * fVar6 + *param_2 + param_2[3]) * 0.5;
  fVar4 = param_2[5];
  fVar3 = param_2[2];
  param_1[1] = ((fVar1 - fVar2) * fVar5 * fVar6 + fVar2 + fVar1) * 0.5;
  param_1[2] = ((fVar4 - fVar3) * (float)fVar9 * param_3 + fVar3 + fVar4) * 0.5;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a818f0 @ 0x00a818f0 (SporeApp(V2).c:1046991)
void FUN_00a818f0(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_c;
  float local_8;
  
  param_2[3] = *param_1;
  param_2[4] = param_1[1];
  param_2[5] = param_1[2];
  fVar3 = param_1[1];
  fVar2 = 0.0;
  fVar4 = -*param_1;
  fVar1 = SQRT(fVar4 * fVar4 + fVar3 * fVar3);
  if (fVar1 <= 0.0) {
    *param_2 = 0.0;
    param_2[1] = 1.0;
    param_2[2] = 0.0;
    local_c = 1.0;
    local_8 = 0.0;
  }
  else {
    fVar1 = 1.0 / fVar1;
    fVar3 = fVar3 * fVar1;
    *param_2 = fVar3;
    fVar4 = fVar1 * fVar4;
    fVar1 = fVar1 * 0.0;
    param_2[1] = fVar4;
    param_2[2] = fVar1;
    local_c = param_1[2] * fVar4 - param_1[1] * fVar1;
    local_8 = *param_1 * fVar1 - param_1[2] * fVar3;
    fVar2 = param_1[1] * fVar3 - *param_1 * fVar4;
  }
  param_2[6] = local_c;
  param_2[7] = local_8;
  param_2[8] = fVar2;
  return;
}

// FUN_00a81a20 @ 0x00a81a20 (SporeApp(V2).c:1047035)
void FUN_00a81a20(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_c;
  float local_4;
  
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  fVar3 = -param_1[1];
  fVar1 = --*param_1;
  fVar2 = SQRT(fVar3 * fVar3 + fVar1 * fVar1);
  if (fVar2 <= 0.0) {
    fVar2 = 1.0;
    param_2[3] = 1.0;
    param_2[4] = 0.0;
    param_2[5] = 0.0;
    local_c = 0.0;
    local_4 = 0.0;
  }
  else {
    fVar2 = 1.0 / fVar2;
    fVar3 = fVar2 * fVar3;
    fVar1 = fVar1 * fVar2;
    fVar2 = fVar2 * -0.0;
    param_2[3] = fVar3;
    param_2[4] = fVar1;
    param_2[5] = fVar2;
    local_c = param_1[1] * fVar2 - param_1[2] * fVar1;
    local_4 = *param_1 * fVar1 - param_1[1] * fVar3;
    fVar2 = param_1[2] * fVar3 - *param_1 * fVar2;
  }
  param_2[6] = local_c;
  param_2[7] = fVar2;
  param_2[8] = local_4;
  return;
}

// FUN_00a81b80 @ 0x00a81b80 (SporeApp(V2).c:1047078)
void FUN_00a81b80(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  param_2[6] = *param_1;
  param_2[7] = param_1[1];
  param_2[8] = param_1[2];
  if (ABS(param_1[1]) < ABS(*param_1)) {
    fVar4 = -*param_1;
    fVar3 = --param_1[2];
    fVar6 = 1.0 / SQRT(fVar3 * fVar3 + fVar4 * fVar4);
    fVar4 = fVar4 * fVar6;
    fVar3 = fVar6 * fVar3;
    fVar5 = param_1[2];
    fVar1 = param_1[1];
    fVar6 = fVar6 * -0.0;
    fVar2 = *param_1;
    param_2[3] = fVar1 * fVar4 - fVar5 * fVar6;
    param_2[4] = fVar5 * fVar3 - fVar2 * fVar4;
    *param_2 = fVar3;
    param_2[5] = fVar2 * fVar6 - fVar1 * fVar3;
    param_2[1] = fVar6;
    param_2[2] = fVar4;
    return;
  }
  fVar5 = param_1[2];
  fVar4 = -param_1[1];
  fVar3 = 1.0 / SQRT(fVar5 * fVar5 + fVar4 * fVar4);
  fVar5 = fVar5 * fVar3;
  fVar1 = param_1[1];
  fVar4 = fVar4 * fVar3;
  fVar2 = param_1[2];
  fVar3 = fVar3 * 0.0;
  fVar6 = *param_1;
  *param_2 = fVar2 * fVar5 - fVar1 * fVar4;
  param_2[1] = fVar6 * fVar4 - fVar2 * fVar3;
  param_2[3] = fVar3;
  param_2[2] = fVar1 * fVar3 - fVar6 * fVar5;
  param_2[4] = fVar5;
  param_2[5] = fVar4;
  return;
}

// FUN_00a81de0 @ 0x00a81de0 (SporeApp(V2).c:1047129)
float10 FUN_00a81de0(double param_1_, double param_2_, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float10 fVar1;
  
  if (param_1 <= param_2) {
    param_1 = param_2;
  }
  if (param_3 <= param_1) {
    param_1 = param_3;
  }
  fVar1 = (float10)((param_1 - param_2) / (param_3 - param_2));
  return ((float10)3.0 - (fVar1 + fVar1)) * (float10)(param_3 - param_2) * fVar1 * fVar1 +
         (float10)param_2;
}

// FUN_00a82200 @ 0x00a82200 (SporeApp(V2).c:1047147)
int FUN_00a82200(void *this, uint param_1, uint *param_2)
{
  ushort uVar1;
  
  if (((param_1 < 0x1a) && (*(int *)((int)this + 0x17c) != 0)) &&
     (uVar1 = *(ushort *)(*(int *)((int)this + 0x17c) + 2 + param_1 * 4), uVar1 != 0)) {
    if ((uint)uVar1 % 3 == 0) {
      if (param_2 != (uint *)0x0) {
        *param_2 = uVar1 / 3;
      }
      return *(int *)(*(int *)((int)this + 0x17c) + 100) +
             (uint)*(ushort *)(*(int *)((int)this + 0x17c) + param_1 * 4) * 4;
    }
  }
  return 0;
}

// FUN_00a82330 @ 0x00a82330 (SporeApp(V2).c:1047167) [vcall_this]
void FUN_00a82330(void *this, undefined4 param_1)
{
  int iVar1;
  int iVar2;
  
  if ((char)param_1 == '\0') {
    *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) | 2;
  }
  else {
    *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) & 0xfffffffd;
  }
  iVar1 = *(int *)((int)this + 0x144);
  for (iVar2 = *(int *)((int)this + 0x140); iVar2 != iVar1; iVar2 = iVar2 + 0x5c) {
    (**(code **)(**(int **)(iVar2 + 0x38) + 0x28))((void *)(*(int *)(iVar2 + 0x38)), param_1);
  }
  return;
}

// FUN_00a82370 @ 0x00a82370 (SporeApp(V2).c:1047188)
void FUN_00a82370(void *this, int param_1)
{
  *(int *)((int)this + 0x28) = param_1;
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(param_1 + 8);
  if (*(int *)(param_1 + 0x1c) == *(int *)(param_1 + 0x20)) {
    *(uint *)((int)this + 0x2c) = *(uint *)((int)this + 0x2c) & 0xfffff7ff;
  }
  else {
    *(uint *)((int)this + 0x2c) = *(uint *)((int)this + 0x2c) | 0x800;
  }
  if (*(float *)(*(int *)((int)this + 0x28) + 0x14) != 0.0) {
    *(uint *)((int)this + 0x2c) = *(uint *)((int)this + 0x2c) | 0x2000;
    *(undefined4 *)((int)this + 0x180) = *(undefined4 *)(*(int *)((int)this + 0x28) + 0x40);
    return;
  }
  *(uint *)((int)this + 0x2c) = *(uint *)((int)this + 0x2c) & 0xffffdfff;
  *(undefined4 *)((int)this + 0x180) = *(undefined4 *)(*(int *)((int)this + 0x28) + 0x40);
  return;
}

// FUN_00a823e0 @ 0x00a823e0 (SporeApp(V2).c:1047211)
void FUN_00a823e0(void *this, int param_1)
{
  *(int *)((int)this + 0x28) = param_1;
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(param_1 + 8);
  if (*(int *)(param_1 + 0x1c) == *(int *)(param_1 + 0x20)) {
    *(uint *)((int)this + 0x2c) = *(uint *)((int)this + 0x2c) & 0xfffff7ff;
  }
  else {
    *(uint *)((int)this + 0x2c) = *(uint *)((int)this + 0x2c) | 0x800;
  }
  *(undefined4 *)((int)this + 0x50) = DAT_016779fc;
  *(undefined4 *)((int)this + 0x54) = DAT_01677a00;
  *(undefined4 *)((int)this + 0x180) = *(undefined4 *)(*(int *)((int)this + 0x28) + 0x40);
  return;
}

// FUN_00a82430 @ 0x00a82430 (SporeApp(V2).c:1047230) [ci_lift, regvars, stackref, vcall_this]
int FUN_00a82430_ghidra(int *param_1)
{
  undefined4 stack0xffffffdc;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  uVar2 = param_1[0xb];
  if (((uVar2 >> 9 & 1) == 0) || (param_1[8] < 0)) {
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  if (((uVar2 >> 10 & 1) == 0) && ((*(uint *)param_1[10] >> 4 & 1) != 0)) {
    return (*(uint *)param_1[10] >> 0xc) << 8;
  }
  iVar1 = param_1[0x52];
  iVar5 = param_1[0x51];
  while( true ) {
    if (iVar5 == iVar1) {
      uVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 1);
      if (param_1[0x17] != 0) {
        piVar4 = (int *)GetServer();
        uVar3 = 0;
        if (piVar4 != (int *)0x0) {
          uVar3 = (**(code **)(*piVar4 + 0x14))((void *)(piVar4), param_1[0x17],&stack0xffffffdc,0);
        }
      }
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    if (((*(byte *)(iVar5 + 0x44) & 1) == 0) &&
       (uVar2 = (**(code **)(**(int **)(iVar5 + 0x38) + 0x10))((void *)(*(int *)(iVar5 + 0x38))), (char)uVar2 != '\0')) break;
    iVar5 = iVar5 + 0x5c;
  }
  return uVar2 & 0xffffff00;
}

// FUN_00a82500 @ 0x00a82500 (SporeApp(V2).c:1047269) [vcall_this]
void FUN_00a82500(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  iVar1 = *(int *)((int)this + 0x148);
  for (iVar5 = *(int *)((int)this + 0x144); iVar5 != iVar1; iVar5 = iVar5 + 0x5c) {
    if ((((*(int *)(iVar5 + 0x38) != 0) && ((*(uint *)(iVar5 + 0x44) >> 3 & 1) != 0)) &&
        (-1 < param_1)) && (param_1 < *(int *)(iVar5 + 0x4c) - *(int *)(iVar5 + 0x48) >> 2)) {
      if (0 < param_1) {
        *(uint *)((int)this + 0x2c) = *(uint *)((int)this + 0x2c) | 8;
      }
      iVar2 = *(int *)(*(int *)(iVar5 + 0x48) + param_1 * 4);
      uVar3 = *(uint *)((int)this + 0x20);
      iVar4 = (**(code **)(**(int **)((int)this + 0x174) + 0x30))((void *)(*(int *)((int)this + 0x174)));
      iVar4 = *(int *)(*(int *)(iVar4 + 0x2c) + ((int)uVar3 >> 0x18) * 4);
      piVar6 = (int *)(iVar2 * 0x84 +
                      *(int *)((uVar3 & 0xffffff) * 0x58 + 0x44 + *(int *)(iVar4 + 0x34)));
      iVar2 = *(int *)(*(int *)(*(int *)(iVar4 + 0xc) + *piVar6 * 0x14) + piVar6[0x20] * 4);
      if (iVar2 != 0) {
        (**(code **)(**(int **)(iVar5 + 0x38) + 0x30))((void *)(*(int *)(iVar5 + 0x38)), iVar2);
      }
    }
  }
  return;
}

// FUN_00a825c0 @ 0x00a825c0 (SporeApp(V2).c:1047303) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00a825c0_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  float *pfVar5;
  code *pcVar6;
  int iVar7;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_4 = 0.06666667;
  local_8 = *(float *)(*(int *)((int)this + 0x28) + 0x3c);
  while (0.0 < local_8) {
    pfVar5 = &local_8;
    if (0.06666667 <= local_8) {
      pfVar5 = &local_4;
    }
    iVar3 = *(int *)((int)this + 0x148);
    fVar1 = *pfVar5;
    for (iVar7 = *(int *)((int)this + 0x144); iVar7 != iVar3; iVar7 = iVar7 + 0x5c) {
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
      cVar4 = (**(code **)(**(int **)(iVar7 + 0x38) + 0x10))((void *)(*(int *)(iVar7 + 0x38)));
      if (cVar4 != '\0') {
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
        if ((*(uint *)(iVar7 + 0x44) >> 7 & 1) == 0) {
          uVar2 = *(undefined4 *)((int)this + 0x4c);
          pcVar6 = *(code **)(**(int **)(iVar7 + 0x38) + 0x14);
        }
        else {
          pcVar6 = *(code **)(**(int **)(iVar7 + 0x38) + 0x14);
          if ((*(uint *)(iVar7 + 0x44) >> 8 & 1) == 0) {
            uVar2 = 0x3f800000;
          }
          else {
            uVar2 = 0;
          }
        }
        (*pcVar6)(*(float *)(iVar7 + 0x40) * fVar1,uVar2,param_2);
      }
    }
    local_8 = local_8 - fVar1;
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00a826c0 @ 0x00a826c0 (SporeApp(V2).c:1047353)
undefined4 FUN_00a826c0(void *this, int param_1, int *param_2, uint *param_3)
{
  ushort uVar1;
  int iVar2;
  
  uVar1 = *(ushort *)((int)this + param_1 * 4 + 0x7a);
  if (uVar1 != 0) {
    *param_3 = (uint)uVar1;
    iVar2 = *(int *)((int)this + 0xa0);
    *param_2 = iVar2 + (uint)*(ushort *)((int)this + param_1 * 4 + 0x78) * 4;
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  return 0;
}

// FUN_00a82700 @ 0x00a82700 (SporeApp(V2).c:1047371) [frame, vcall_this]
void FUN_00a82700(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
#define auStack_20 GHIDRA_FARR(undefined4, [2], 0x20)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (((*(int *)((int)this + 0x28) != 0) &&
      ((uVar1 = *(uint *)((int)this + 0x2c), (uVar1 >> 0xd & 1) == 0 || ((uVar1 >> 4 & 1) != 0))))
     && (((uVar1 >> 9 & 1) == 0 || ((uVar1 >> 10 & 1) != 0)))) {
    if ((*(float *)(*(int *)((int)this + 0x28) + 0x3c) <= 0.0) || (param_1 != 1)) {
      *(int *)((int)this + 0x24) = param_1;
    }
    else {
      *(uint *)((int)this + 0x2c) = *(uint *)((int)this + 0x2c) | 0x1000;
      *(undefined4 *)((int)this + 0x24) = 0;
    }
    if (*(int *)((int)this + 0x180) != 0) {
      FUN_00936090(&DAT_016778dc,*(int *)((int)this + 0x180));
    }
    iVar2 = *(int *)((int)this + 0x148);
    for (iVar4 = *(int *)((int)this + 0x144); iVar4 != iVar2; iVar4 = iVar4 + 0x5c) {
      (**(code **)(**(int **)(iVar4 + 0x38) + 8))((void *)(*(int *)(iVar4 + 0x38)), param_1);
    }
    if ((*(int *)((int)this + 0x5c) != 0) && (piVar3 = (int *)GetServer(), piVar3 != (int *)0x0))
    {
      auStack_20[0] = *(undefined4 *)((int)this + 0x60);
      uStack_8 = 0;
      uStack_18 = 1;
      pvStack_10 = this;
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), *(undefined4 *)((int)this + 0x5c),auStack_20,0);
    }
    if (((*(uint *)((int)this + 0x2c) >> 9 & 1) == 0) &&
       ((*(uint *)((int)this + 0x2c) >> 3 & 1) != 0)) {
      FUN_00a82500(this,0);
      *(uint *)((int)this + 0x2c) = *(uint *)((int)this + 0x2c) & 0xfffffff7;
    }
    *(uint *)((int)this + 0x2c) = *(uint *)((int)this + 0x2c) | 0x200;
    *(uint *)((int)this + 0x2c) = *(uint *)((int)this + 0x2c) & 0xfffffb7f;
    *(uint *)((int)this + 0x2c) = *(uint *)((int)this + 0x2c) | 0x100;
  }
  return;
}
#undef auStack_20
#undef uStack_18
#undef pvStack_10
#undef uStack_8

// FUN_00a828a0 @ 0x00a828a0 (SporeApp(V2).c:1047422) [vcall_this]
void FUN_00a828a0(void *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)((int)param_1 + 0x17c) != 0) {
    iVar2 = 0;
    do {
      if ((*(short *)(*(int *)((int)param_1 + 0x17c) + 2 + iVar2 * 4) != 0) &&
         (iVar1 = *(int *)((int)param_1 + 0x144), iVar1 != *(int *)((int)param_1 + 0x148))) {
        do {
          if ((*(uint *)(iVar1 + 0x44) >> 5 & 1) == 0) {
            iVar3 = *(int *)((int)param_1 + 0x17c);
            (**(code **)(**(int **)(iVar1 + 0x38) + 0x1c))
                      ((void *)(*(int *)(iVar1 + 0x38)), iVar2,*(int *)(iVar3 + 100) + (uint)*(ushort *)(iVar3 + iVar2 * 4) * 4,
                       *(undefined2 *)(iVar3 + 2 + iVar2 * 4));
          }
          iVar1 = iVar1 + 0x5c;
        } while (iVar1 != *(int *)((int)param_1 + 0x148));
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x19);
    iVar2 = 0;
    do {
      if (*(short *)(*(int *)((int)param_1 + 0x17c) + 0x7a + iVar2 * 4) != 0) {
        iVar1 = *(int *)((int)param_1 + 0x144);
        if (iVar1 != *(int *)((int)param_1 + 0x148)) {
          do {
            if ((*(uint *)(iVar1 + 0x44) >> 5 & 1) == 0) {
              iVar3 = *(int *)((int)param_1 + 0x17c);
              (**(code **)(**(int **)(iVar1 + 0x38) + 0x20))
                        ((void *)(*(int *)(iVar1 + 0x38)), iVar2,*(int *)(iVar3 + 0xa0) +
                               (uint)*(ushort *)(iVar3 + 0x78 + iVar2 * 4) * 4,
                         *(undefined2 *)(iVar3 + 0x7a + iVar2 * 4));
            }
            iVar1 = iVar1 + 0x5c;
          } while (iVar1 != *(int *)((int)param_1 + 0x148));
        }
        if (iVar2 == 3) {
          FUN_00a82500(param_1,*(int *)(*(int *)(*(int *)((int)param_1 + 0x17c) + 0xa0) +
                                       (uint)*(ushort *)(*(int *)((int)param_1 + 0x17c) + 0x84) * 4)
                      );
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 10);
    iVar1 = 0;
    iVar2 = 0xb4;
    do {
      if ((*(int *)(iVar2 + *(int *)((int)param_1 + 0x17c)) != 0) &&
         (iVar3 = *(int *)((int)param_1 + 0x144), iVar3 != *(int *)((int)param_1 + 0x148))) {
        do {
          if ((*(uint *)(iVar3 + 0x44) >> 5 & 1) == 0) {
            (**(code **)(**(int **)(iVar3 + 0x38) + 0x24))
                      ((void *)(*(int *)(iVar3 + 0x38)), iVar1,*(undefined4 *)(iVar2 + *(int *)((int)param_1 + 0x17c)));
          }
          iVar3 = iVar3 + 0x5c;
        } while (iVar3 != *(int *)((int)param_1 + 0x148));
      }
      iVar2 = iVar2 + 4;
      iVar1 = iVar1 + 1;
    } while (iVar2 < 0xd8);
  }
  return;
}

// FUN_00a82a10 @ 0x00a82a10 (SporeApp(V2).c:1047492) [vcall_this]
void FUN_00a82a10(void *this, float *param_1)
{
  uint *puVar1;
  bool bVar2;
  uint uVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar8 = *(float *)((int)this + 0xa0);
  fVar9 = *(float *)((int)this + 0xa4);
  fVar7 = *(float *)((int)this + 0xa8);
  fVar5 = fVar8;
  fVar6 = fVar9;
  if ((*(byte *)((int)this + 100) & 2) != 0) {
    fVar5 = *(float *)((int)this + 0x90) * fVar7 + *(float *)((int)this + 0x84) * fVar9 +
            fVar8 * *(float *)((int)this + 0x78);
    fVar6 = *(float *)((int)this + 0x94) * fVar7 + *(float *)((int)this + 0x88) * fVar9 +
            *(float *)((int)this + 0x7c) * fVar8;
    fVar7 = *(float *)((int)this + 0x98) * fVar7 + *(float *)((int)this + 0x8c) * fVar9 +
            *(float *)((int)this + 0x80) * fVar8;
  }
  fVar8 = *(float *)((int)this + 0x74);
  fVar6 = param_1[1] - (*(float *)((int)this + 0x6c) + fVar8 * fVar6);
  fVar7 = param_1[2] - (*(float *)((int)this + 0x70) + fVar8 * fVar7);
  fVar9 = *param_1 - (*(float *)((int)this + 0x68) + fVar8 * fVar5);
  fVar8 = -((param_1[5] * fVar7 + param_1[4] * fVar6 + param_1[3] * fVar9) /
           (param_1[5] * param_1[5] + param_1[4] * param_1[4] + param_1[3] * param_1[3]));
  fVar7 = param_1[5] * fVar8 + fVar7;
  fVar6 = param_1[4] * fVar8 + fVar6;
  fVar9 = param_1[3] * fVar8 + fVar9;
  puVar1 = *(uint **)((int)this + 0x28);
  uVar3 = *(uint *)((int)this + 0x2c) >> 4;
  fVar8 = SQRT(fVar9 * fVar9 + fVar6 * fVar6 + fVar7 * fVar7);
  bVar2 = (bool)((byte)uVar3 & 1);
  bVar4 = bVar2;
  if ((*puVar1 >> 0x11 & 1) == 0) {
    if ((*puVar1 >> 0x12 & 1) != 0) {
      if ((fVar8 < (float)puVar1[5]) &&
         ((*(uint *)(*(int *)((int)this + 0x178) + 0xb8) &
           *(uint *)(*(int *)((int)this + 0x178) + 0xb4) & 1) != 0)) {
        bVar4 = (uVar3 & 1) == 0;
      }
      goto LAB_00a82c5b;
    }
  }
  else if ((*(uint *)(*(int *)((int)this + 0x178) + 0xb8) &
            *(uint *)(*(int *)((int)this + 0x178) + 0xb4) & 1) == 0) goto LAB_00a82c5b;
  if ((float)puVar1[5] <= fVar8) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
LAB_00a82c5b: ;
  if (bVar4 != bVar2) {
    if (bVar4 == false) {
      *(uint *)((int)this + 0x2c) = *(uint *)((int)this + 0x2c) & 0xffffffef;
      if (((*(uint *)((int)this + 0x2c) >> 9 & 1) != 0) &&
         ((*(uint *)((int)this + 0x2c) >> 10 & 1) == 0)) {
                    // WARNING: Could not recover jumptable at 0x00a82cb8. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*(int *)this + 0xc))((void *)(this));
        return;
      }
    }
    else {
      *(uint *)((int)this + 0x2c) = *(uint *)((int)this + 0x2c) | 0x10;
      if (((*(uint *)((int)this + 0x2c) >> 9 & 1) == 0) ||
         ((*(uint *)((int)this + 0x2c) >> 10 & 1) != 0)) {
                    // WARNING: Could not recover jumptable at 0x00a82c8e. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*(int *)this + 8))((void *)(this));
        return;
      }
    }
  }
  return;
}

// FUN_00a82d90 @ 0x00a82d90 (SporeApp(V2).c:1047578) [frame, vcall_this]
#undef DAT_01677a2c
#undef DAT_01677a30
#undef DAT_01677a34
#define DAT_01677a2c (*(undefined4 *)GIMG(0x1677a2c))
#define DAT_01677a30 (*(undefined4 *)GIMG(0x1677a30))
#define DAT_01677a34 (*(undefined4 *)GIMG(0x1677a34))
void FUN_00a82d90(int param_1)
{
  GHIDRA_FRAME(0xd0);
  uint *puVar1;
  int iVar2;
  int *piVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  ushort *puVar8;
  undefined4 *puVar9;
  float *pfVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  ushort *puVar15;
  ushort *puVar16;
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(ushort, 0x98)
#define local_96 GHIDRA_FVAR(short, 0x96)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FARR(float, [4], 0x84)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FARR(float, [4], 0x48)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
  
  *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xfffffffb;
  puVar1 = *(uint **)(param_1 + 0x28);
  if ((puVar1 != (uint *)0x0) &&
     ((((*(uint *)(param_1 + 0x2c) >> 7 & 1) == 0 || ((*(uint *)(param_1 + 0x2c) >> 9 & 1) == 0)) ||
      ((*puVar1 >> 0xe & 1) == 0)))) {
    if ((*puVar1 >> 9 & 1) != 0) {
      *(short *)(param_1 + 0x9e) = *(short *)(param_1 + 0x9e) + 1;
      *(undefined4 *)(param_1 + 0xac) = 0x3f800000;
      *(short *)(param_1 + 0x66) = *(short *)(param_1 + 0x66) + 1;
      *(undefined4 *)(param_1 + 0x74) = 0x3f800000;
    }
    if ((**(uint **)(param_1 + 0x28) >> 10 & 1) != 0) {
      puVar6 = &DAT_01677ad8;
      puVar9 = (undefined4 *)(param_1 + 0xb0);
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar9 = puVar9 + 1;
      }
      *(short *)(param_1 + 0x9e) = *(short *)(param_1 + 0x9e) + 1;
      *(ushort *)(param_1 + 0x9c) = *(ushort *)(param_1 + 0x9c) & 0xfffd;
      puVar6 = &DAT_01677ad8;
      puVar9 = (undefined4 *)(param_1 + 0x78);
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar9 = puVar9 + 1;
      }
      *(ushort *)(param_1 + 100) = *(ushort *)(param_1 + 100) & 0xfffd;
      *(short *)(param_1 + 0x66) = *(short *)(param_1 + 0x66) + 1;
    }
    FUN_00537dc0((void *)(param_1 + 0x10c),(ushort *)(param_1 + 0x9c));
    puVar4 = (ushort *)(param_1 + 0xd4);
    FUN_00537dc0(puVar4,(ushort *)(param_1 + 100));
    if (0.0 <= *(float *)(param_1 + 0x170)) {
      *(float *)(param_1 + 0xe4) = *(float *)(param_1 + 0xe4) * *(float *)(param_1 + 0x170);
      *puVar4 = *puVar4 | 1;
      *(short *)(param_1 + 0xd6) = *(short *)(param_1 + 0xd6) + 1;
      fVar12 = *(float *)(param_1 + 0x170);
      *(float *)(param_1 + 0xd8) =
           *(float *)(param_1 + 0xd8) +
           (*(float *)(param_1 + 0x110) - fVar12 * *(float *)(param_1 + 0x110));
      *(float *)(param_1 + 0xdc) =
           (*(float *)(param_1 + 0x114) - *(float *)(param_1 + 0x114) * fVar12) +
           *(float *)(param_1 + 0xdc);
      *(float *)(param_1 + 0xe0) =
           (*(float *)(param_1 + 0x118) - *(float *)(param_1 + 0x118) * fVar12) +
           *(float *)(param_1 + 0xe0);
      *puVar4 = *puVar4 | 4;
      *(short *)(param_1 + 0xd6) = *(short *)(param_1 + 0xd6) + 1;
    }
    if ((**(uint **)(param_1 + 0x28) >> 0xf & 1) != 0) {
      local_b0 = *(float *)(param_1 + 0x110);
      local_ac = *(float *)(param_1 + 0x114);
      local_a8 = *(float *)(param_1 + 0x118);
      FUN_007cdee0(puVar4,&local_b0);
      iVar5 = *(int *)(param_1 + 0x178);
      local_60 = *(float *)(iVar5 + 0x1c);
      local_4c = *(float *)(iVar5 + 0x24);
      local_50 = *(float *)(iVar5 + 0x2c);
      fVar12 = *(float *)(iVar5 + 0x28) * local_b0 + *(float *)(iVar5 + 0x48) * local_a8 +
               *(float *)(iVar5 + 0x38) * local_ac + *(float *)(iVar5 + 0x58);
      if (0.0 < fVar12) {
        iVar2 = *(int *)(param_1 + 0x28);
        fVar12 = (SQRT(*(float *)(iVar5 + 0x20) * *(float *)(iVar5 + 0x20) +
                       local_60 * local_60 + local_4c * local_4c +
                       local_50 * local_50 +
                       *(float *)(iVar5 + 0x30) * *(float *)(iVar5 + 0x30) +
                       *(float *)(iVar5 + 0x34) * *(float *)(iVar5 + 0x34)) / fVar12) * 10.0;
        if ((*(byte *)(iVar2 + 2) & 1) == 0) {
          fVar11 = FUN_00a81de0(fVar12,*(float *)(iVar2 + 0xc),*(float *)(iVar2 + 0x10));
          local_b8 = (float)fVar11;
        }
        else {
          local_b8 = fVar12;
          if (fVar12 <= *(float *)(iVar2 + 0xc)) {
            local_b8 = *(float *)(iVar2 + 0xc);
          }
          if (*(float *)(iVar2 + 0x10) <= local_b8) {
            local_b8 = *(float *)(iVar2 + 0x10);
          }
        }
        if (local_b8 != fVar12) {
          FUN_00434040(&local_98);
          local_88 = local_b8 / fVar12;
          local_96 = local_96 + 1;
          FUN_00a72bf0(&local_98,(float *)(param_1 + 0x110));
          FUN_00537f40(puVar4,&local_98);
        }
      }
    }
    if ((**(uint **)(param_1 + 0x28) >> 0xb & 1) != 0) {
      FUN_0041cb40(local_48,&DAT_01677ad8);
      fVar12 = *(float *)(param_1 + 0x120);
      local_60 = *(float *)(param_1 + 0x124);
      fVar13 = SQRT(local_60 * local_60 + fVar12 * fVar12);
      if (0.0 < fVar13) {
        fVar13 = 1.0 / fVar13;
        local_48[1] = fVar13 * local_60;
        local_48[0] = fVar13 * fVar12;
        local_48[3] = -local_48[1];
        local_38 = local_48[0];
      }
      *(ushort *)(param_1 + 0x10c) = *(ushort *)(param_1 + 0x10c) | 2;
      *(short *)(param_1 + 0x10e) = *(short *)(param_1 + 0x10e) + 1;
      pfVar7 = local_48;
      pfVar10 = (float *)(param_1 + 0x120);
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pfVar10 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        pfVar10 = pfVar10 + 1;
      }
    }
    if ((**(uint **)(param_1 + 0x28) >> 6 & 1) != 0) {
      puVar4 = FUN_007d5590(&local_98,(ushort *)(param_1 + 0x10c),(undefined2 *)(param_1 + 0xd4));
      FUN_00537dc0((undefined2 *)(param_1 + 0xd4),puVar4);
      FUN_00832dc0((ushort *)(param_1 + 0x10c));
    }
    if ((**(byte **)(param_1 + 0x28) & 1) != 0) {
      local_94 = DAT_01677a2c;
      local_90 = DAT_01677a30;
      local_8c = DAT_01677a34;
      local_98 = 0;
      local_96 = 0;
      local_88 = 1.0;
      FUN_0041cb40(local_84,&DAT_01677ad8);
      local_b0 = *(float *)(param_1 + 0x110);
      local_ac = *(float *)(param_1 + 0x114);
      local_a8 = *(float *)(param_1 + 0x118);
      FUN_007cdee0((void *)(param_1 + 0xd4),&local_b0);
      iVar5 = *(int *)(param_1 + 0x178);
      if ((**(uint **)(param_1 + 0x28) >> 1 & 1) == 0) {
        fVar11 = FUN_00a78d90(*(float *)(iVar5 + 0x6c),*(float *)(iVar5 + 0x68));
        FUN_007d1ac0(&local_98,(float)fVar11);
      }
      else {
        fVar12 = *(float *)(iVar5 + 0x74);
        local_a4 = *(float *)(iVar5 + 0x80) - local_b0;
        local_a0 = *(float *)(iVar5 + 0x84) - local_ac;
        local_9c = *(float *)(iVar5 + 0x88) - local_a8;
        fVar13 = *(float *)(iVar5 + 0x78);
        fVar14 = *(float *)(iVar5 + 0x7c);
        FUN_006e6df0(&local_5c,&local_a4);
        local_a4 = local_54 * fVar13 - local_58 * fVar14;
        local_a0 = local_5c * fVar14 - local_54 * fVar12;
        local_9c = local_58 * fVar12 - local_5c * fVar13;
        local_48[0] = local_5c;
        local_48[1] = local_58;
        local_48[2] = local_54;
        local_34 = SQRT(local_a4 * local_a4 + local_a0 * local_a0 + local_9c * local_9c);
        if (local_34 <= 0.0) {
          local_48[3] = 1.0;
          local_38 = 0.0;
          local_34 = 0.0;
          local_d0 = 0.0;
          local_cc = 1.0;
          local_c8 = 0.0;
        }
        else {
          local_34 = 1.0 / local_34;
          local_48[3] = local_a4 * local_34;
          local_38 = local_a0 * local_34;
          local_34 = local_9c * local_34;
          local_d0 = local_58 * local_34 - local_54 * local_38;
          local_cc = local_54 * local_48[3] - local_5c * local_34;
          local_c8 = local_5c * local_38 - local_58 * local_48[3];
          local_a4 = local_48[3];
          local_a0 = local_38;
          local_9c = local_34;
        }
        local_30 = local_d0;
        local_28 = local_c8;
        local_2c = local_cc;
        pfVar7 = local_48;
        pfVar10 = local_84;
        for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
          *pfVar10 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          pfVar10 = pfVar10 + 1;
        }
        local_98 = local_98 | 2;
        local_96 = local_96 + 1;
      }
      fVar12 = local_88 * local_b0;
      fVar13 = local_ac * local_88;
      fVar14 = local_a8 * local_88;
      local_98 = local_98 | 4;
      local_96 = local_96 + 1;
      local_94 = local_94 +
                 (local_b0 - (local_84[0] * fVar12 + local_6c * fVar14 + local_84[3] * fVar13));
      local_90 = local_90 +
                 (local_ac - (local_84[1] * fVar12 + local_68 * fVar14 + local_74 * fVar13));
      local_8c = local_8c +
                 (local_a8 - (local_84[2] * fVar12 + local_64 * fVar14 + local_70 * fVar13));
      puVar4 = FUN_007d5590((undefined2 *)local_48,(ushort *)(param_1 + 0xd4),&local_98);
      FUN_00537dc0((ushort *)(param_1 + 0xd4),puVar4);
    }
    puVar4 = *(ushort **)(param_1 + 0x148);
    for (puVar8 = *(ushort **)(param_1 + 0x144); puVar8 != puVar4; puVar8 = puVar8 + 0x2e) {
      piVar3 = *(int **)(puVar8 + 0x1c);
      if ((*(uint *)(puVar8 + 0x22) >> 6 & 1) == 0) {
        local_94 = *(float *)(param_1 + 0x110);
        local_96 = *(undefined2 *)(param_1 + 0x10e);
        local_98 = *(ushort *)(param_1 + 0x10c);
        local_90 = *(float *)(param_1 + 0x114);
        local_8c = *(float *)(param_1 + 0x118);
        local_88 = *(float *)(param_1 + 0x11c);
        FUN_0041cb40(local_84,(undefined4 *)(param_1 + 0x120));
        FUN_00537f40(&local_98,puVar8);
        puVar16 = (ushort *)(param_1 + 0xd4);
        puVar15 = &local_98;
      }
      else {
        local_94 = *(float *)(param_1 + 0xd8);
        local_98 = *(ushort *)(param_1 + 0xd4);
        local_96 = *(undefined2 *)(param_1 + 0xd6);
        local_90 = *(float *)(param_1 + 0xdc);
        local_8c = *(float *)(param_1 + 0xe0);
        local_88 = *(float *)(param_1 + 0xe4);
        FUN_0041cb40(local_84,(undefined4 *)(param_1 + 0xe8));
        FUN_00537f40(&local_98,(ushort *)(param_1 + 0x10c));
        puVar16 = &local_98;
        puVar15 = puVar8;
      }
      (**(code **)(*piVar3 + 0x18))((void *)(piVar3), puVar15,puVar16);
    }
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0xa0);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0xa4);
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0xa8);
    if ((*(byte *)(param_1 + 100) & 2) != 0) {
      fVar12 = *(float *)(param_1 + 0x34);
      fVar13 = *(float *)(param_1 + 0x38);
      fVar14 = *(float *)(param_1 + 0x30);
      *(float *)(param_1 + 0x30) =
           *(float *)(param_1 + 0x84) * fVar12 + *(float *)(param_1 + 0x90) * fVar13 +
           fVar14 * *(float *)(param_1 + 0x78);
      *(float *)(param_1 + 0x34) =
           *(float *)(param_1 + 0x7c) * fVar14 + *(float *)(param_1 + 0x88) * fVar12 +
           *(float *)(param_1 + 0x94) * fVar13;
      *(float *)(param_1 + 0x38) =
           *(float *)(param_1 + 0x80) * fVar14 + *(float *)(param_1 + 0x8c) * fVar12 +
           *(float *)(param_1 + 0x98) * fVar13;
    }
    fVar12 = *(float *)(param_1 + 0x74);
    fVar13 = fVar12 * *(float *)(param_1 + 0x34);
    *(float *)(param_1 + 0x34) = fVar13;
    fVar14 = fVar12 * *(float *)(param_1 + 0x38);
    *(float *)(param_1 + 0x30) = fVar12 * *(float *)(param_1 + 0x30);
    *(float *)(param_1 + 0x38) = fVar14;
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x68);
    *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x6c) + fVar13;
    *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x70) + fVar14;
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 200);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0xcc);
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0xd0);
    if ((*(byte *)(param_1 + 100) & 2) != 0) {
      fVar12 = *(float *)(param_1 + 0x40);
      fVar13 = *(float *)(param_1 + 0x44);
      fVar14 = *(float *)(param_1 + 0x3c);
      *(float *)(param_1 + 0x3c) =
           *(float *)(param_1 + 0x84) * fVar12 + *(float *)(param_1 + 0x90) * fVar13 +
           fVar14 * *(float *)(param_1 + 0x78);
      *(float *)(param_1 + 0x40) =
           *(float *)(param_1 + 0x7c) * fVar14 + *(float *)(param_1 + 0x88) * fVar12 +
           *(float *)(param_1 + 0x94) * fVar13;
      *(float *)(param_1 + 0x44) =
           *(float *)(param_1 + 0x80) * fVar14 + *(float *)(param_1 + 0x8c) * fVar12 +
           *(float *)(param_1 + 0x98) * fVar13;
    }
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x80;
  }
  return;
}
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_b8
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_96
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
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
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef DAT_01677a2c
#undef DAT_01677a30
#undef DAT_01677a34
#define DAT_01677a2c (*(float *)GIMG(0x1677a2c))
#define DAT_01677a30 (*(float *)GIMG(0x1677a30))
#define DAT_01677a34 (*(float *)GIMG(0x1677a34))

// FUN_00a83c00 @ 0x00a83c00 (SporeApp(V2).c:1047908)
#undef DAT_01677a2c
#undef DAT_01677a30
#undef DAT_01677a34
#define DAT_01677a2c (*(undefined4 *)GIMG(0x1677a2c))
#define DAT_01677a30 (*(undefined4 *)GIMG(0x1677a30))
#define DAT_01677a34 (*(undefined4 *)GIMG(0x1677a34))
undefined4 * FUN_00a83c00(undefined4 *param_1)
{
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  param_1[1] = &PTR_FUN_013f21d4;
  param_1[2] = &PTR_LAB_013f2194;
  *param_1 = &PTR_LAB_01457e40;
  param_1[1] = &PTR_LAB_01457e04;
  param_1[2] = &PTR_LAB_01457e00;
  param_1[4] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[0xb] = 0;
  param_1[0xc] = DAT_01677a2c;
  param_1[0xd] = DAT_01677a30;
  param_1[0xe] = DAT_01677a34;
  param_1[0xf] = DAT_01677a04;
  param_1[0x10] = DAT_01677a08;
  param_1[0x11] = DAT_01677a0c;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x14] = DAT_016779fc;
  param_1[0x15] = DAT_01677a00;
  param_1[0x16] = 0x3f800000;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(undefined2 *)((int)param_1 + 0x66) = 0;
  *(undefined2 *)(param_1 + 0x19) = 0;
  param_1[0x1a] = DAT_01677a2c;
  param_1[0x1b] = DAT_01677a30;
  param_1[0x1c] = DAT_01677a34;
  param_1[0x1d] = 0x3f800000;
  FUN_0041cb40(param_1 + 0x1e,&DAT_01677ad8);
  *(undefined2 *)(param_1 + 0x27) = 0;
  *(undefined2 *)((int)param_1 + 0x9e) = 0;
  param_1[0x28] = DAT_01677a2c;
  param_1[0x29] = DAT_01677a30;
  param_1[0x2a] = DAT_01677a34;
  param_1[0x2b] = 0x3f800000;
  FUN_0041cb40(param_1 + 0x2c,&DAT_01677ad8);
  *(undefined2 *)(param_1 + 0x35) = 0;
  *(undefined2 *)((int)param_1 + 0xd6) = 0;
  param_1[0x36] = DAT_01677a2c;
  param_1[0x37] = DAT_01677a30;
  param_1[0x38] = DAT_01677a34;
  param_1[0x39] = 0x3f800000;
  FUN_0041cb40(param_1 + 0x3a,&DAT_01677ad8);
  *(undefined2 *)((int)param_1 + 0x10e) = 0;
  *(undefined2 *)(param_1 + 0x43) = 0;
  param_1[0x44] = DAT_01677a2c;
  param_1[0x45] = DAT_01677a30;
  param_1[0x46] = DAT_01677a34;
  param_1[0x47] = 0x3f800000;
  FUN_0041cb40(param_1 + 0x48,&DAT_01677ad8);
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0xbf800000;
  param_1[0x5b] = 0xbf800000;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x5c] = 0xbf800000;
  return param_1;
}
#undef DAT_01677a2c
#undef DAT_01677a30
#undef DAT_01677a34
#define DAT_01677a2c (*(float *)GIMG(0x1677a2c))
#define DAT_01677a30 (*(float *)GIMG(0x1677a30))
#define DAT_01677a34 (*(float *)GIMG(0x1677a34))

// FUN_00a83f40 @ 0x00a83f40 (SporeApp(V2).c:1047985) [vcall_this]
void FUN_00a83f40(int param_1)
{
  int iVar1;
  
  if (*(int **)(param_1 + 0x160) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x160) + 8))((void *)(*(int *)(param_1 + 0x160)));
  }
  if (*(int **)(param_1 + 0x158) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x158) + 8))((void *)(*(int *)(param_1 + 0x158)));
  }
  FUN_00a70980(*(uint *)(param_1 + 0x144),*(uint *)(param_1 + 0x148));
  iVar1 = *(int *)(param_1 + 0x144);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)(param_1 + 4) = &PTR_FUN_013f21d4;
  *(undefined ***)(param_1 + 8) = &PTR_FUN_013ef094;
  return;
}

// FUN_00a83fb0 @ 0x00a83fb0 (SporeApp(V2).c:1048008)
int FUN_00a83fb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a83f40((int)this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return (int)this;
}

// FUN_00a83fd0 @ 0x00a83fd0 (SporeApp(V2).c:1048020)
undefined4 FUN_00a83fd0(void *this, int param_1, void *param_2, uint param_3)
{
  ushort uVar1;
  uint uVar2;
  void *pvVar3;
  
  uVar1 = *(ushort *)((int)this + param_1 * 4 + 2);
  if (uVar1 == 0) {
    uVar2 = *(int *)((int)this + 0x68) - *(int *)((int)this + 100) >> 2;
    *(short *)((int)this + param_1 * 4) = (short)uVar2;
    *(short *)((int)this + param_1 * 4 + 2) = (short)param_3;
    FUN_004afc80((void *)((int)this + 100),(uVar2 & 0xffff) + param_3);
  }
  else if (param_3 != uVar1) {
    return (uint)(byte)(uVar1 >> 8) << 8;
  }
  pvVar3 = memcpy((void *)(*(int *)((int)this + 100) +
                          (uint)*(ushort *)((int)this + param_1 * 4) * 4),param_2,param_3 * 4);
  return CONCAT31((int3)((uint)pvVar3 >> 8),1);
}

// FUN_00a84040 @ 0x00a84040 (SporeApp(V2).c:1048044)
undefined4 FUN_00a84040(void *this, int param_1, void *param_2, uint param_3)
{
  ushort uVar1;
  uint uVar2;
  void *pvVar3;
  
  uVar1 = *(ushort *)((int)this + param_1 * 4 + 0x7a);
  if (uVar1 == 0) {
    uVar2 = *(int *)((int)this + 0xa4) - *(int *)((int)this + 0xa0) >> 2;
    *(short *)((int)this + param_1 * 4 + 0x78) = (short)uVar2;
    *(short *)((int)this + param_1 * 4 + 0x7a) = (short)param_3;
    FUN_004cd3c0((void *)((int)this + 0xa0),(uVar2 & 0xffff) + param_3);
  }
  else if (param_3 != uVar1) {
    return (uint)(byte)(uVar1 >> 8) << 8;
  }
  pvVar3 = memcpy((void *)(*(int *)((int)this + 0xa0) +
                          (uint)*(ushort *)((int)this + param_1 * 4 + 0x78) * 4),param_2,param_3 * 4
                 );
  return CONCAT31((int3)((uint)pvVar3 >> 8),1);
}

// FUN_00a84330 @ 0x00a84330 (SporeApp(V2).c:1048069) [vcall_this]
void FUN_00a84330(int param_1)
{
  int *piVar1;
  void *pvVar2;
  ushort *puVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  
  if ((*(uint *)(param_1 + 0x28) >> 9 & 1) != 0) {
    (**(code **)(*(int *)(param_1 + -4) + 0xc))((void *)(param_1 + -4), 1);
  }
  iVar6 = *(int *)(param_1 + 0x178);
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x174) = 0;
  if (iVar6 != 0) {
    FUN_007d4ae0(iVar6);
    FUN_00f47380(iVar6);
    *(undefined4 *)(param_1 + 0x178) = 0;
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  piVar7 = *(int **)(param_1 + 0x154);
  if (piVar7 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x154) = 0;
    (**(code **)(*piVar7 + 8))((void *)(piVar7));
  }
  piVar7 = *(int **)(param_1 + 0x15c);
  if (piVar7 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x15c) = 0;
    (**(code **)(*piVar7 + 8))((void *)(piVar7));
  }
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfffff7ff;
  iVar5 = *(int *)(param_1 + 0x144) - *(int *)(param_1 + 0x140);
  piVar7 = (int *)(param_1 + 0x140);
  iVar6 = iVar5 >> 0x1f;
  uVar8 = 0;
  if (iVar5 / 0x5c + iVar6 != iVar6) {
    iVar6 = 0;
    do {
      piVar1 = *(int **)(*piVar7 + 0x38 + iVar6);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      uVar8 = uVar8 + 1;
      iVar6 = iVar6 + 0x5c;
    } while (uVar8 < (uint)((*(int *)(param_1 + 0x144) - *piVar7) / 0x5c));
  }
  pvVar2 = (void *)*piVar7;
  puVar3 = *(ushort **)(param_1 + 0x144);
  pvVar4 = FUN_00a71260(puVar3,puVar3,pvVar2);
  FUN_00a70980((uint)pvVar4,*(uint *)(param_1 + 0x144));
  iVar6 = (int)puVar3 - (int)pvVar2;
  iVar6 = (int)((ulonglong)((longlong)iVar6 * 0x4de9bd37) >> 0x20) - iVar6;
  *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + ((iVar6 >> 6) - (iVar6 >> 0x1f)) * 0x5c;
  return;
}

// FUN_00a84460 @ 0x00a84460 (SporeApp(V2).c:1048134) [frame]
int * FUN_00a84460(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar3 = param_2;
  piVar2 = param_1;
  piVar1 = (int *)((param_2[1] - *param_2) / 0xc);
  param_2 = piVar1;
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  if (piVar1 != (int *)0x0) {
    iVar4 = 0;
    param_2 = piVar1;
    do {
      param_1 = *(int **)(*piVar3 + iVar4);
      iVar5 = *piVar3 + iVar4;
      FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
      local_8 = *(uint *)(iVar5 + 4);
      FUN_0093aa70(piVar2,&local_8,1,0);
      local_4 = *(uint *)(iVar5 + 8);
      FUN_0093aa70(piVar2,&local_4,1,0);
      iVar4 = iVar4 + 0xc;
      param_2 = (int *)((int)param_2 + -1);
    } while (param_2 != (int *)0x0);
  }
  return piVar2;
}
#undef local_8
#undef local_4

// FUN_00a84510 @ 0x00a84510 (SporeApp(V2).c:1048170)
void FUN_00a84510(int *param_1, undefined1 *param_2)
{
  undefined1 *puVar1;
  
  puVar1 = param_2;
  param_2 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),*param_2);
  FUN_0093a9a0(param_1,&param_2,1);
  param_2 = *(undefined1 **)(puVar1 + 4);
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  FUN_007d01f0(param_1,(ushort *)(puVar1 + 8));
  param_2 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),puVar1[0x40]);
  FUN_0093a9a0(param_1,&param_2,1);
  param_2 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),puVar1[0x41]);
  FUN_0093a9a0(param_1,&param_2,1);
  FUN_00a84460(param_1,(int *)(puVar1 + 0x44));
  param_2 = *(undefined1 **)(puVar1 + 0x58);
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  param_2 = *(undefined1 **)(puVar1 + 0x5c);
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  param_2 = *(undefined1 **)(puVar1 + 0x60);
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  param_2 = *(undefined1 **)(puVar1 + 100);
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  param_2 = *(undefined1 **)(puVar1 + 0x68);
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  param_2 = *(undefined1 **)(puVar1 + 0x6c);
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  param_2 = *(undefined1 **)(puVar1 + 0x70);
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  param_2 = *(undefined1 **)(puVar1 + 0x74);
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  param_2 = (undefined1 *)(uint)*(ushort *)(puVar1 + 0x78);
  FUN_0093a9d0(param_1,(undefined2 *)&param_2,1,0);
  param_2 = (undefined1 *)(uint)*(ushort *)(puVar1 + 0x7a);
  FUN_0093a9d0(param_1,(undefined2 *)&param_2,1,0);
  param_2 = *(undefined1 **)(puVar1 + 0x7c);
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  param_2 = *(undefined1 **)(puVar1 + 0x80);
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  return;
}

// FUN_00a846c0 @ 0x00a846c0 (SporeApp(V2).c:1048215)
int * FUN_00a846c0(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = param_2;
  piVar2 = (int *)((param_2[1] - *param_2) / 0x84);
  param_2 = piVar2;
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  if (piVar2 != (int *)0x0) {
    iVar3 = 0;
    do {
      FUN_00a84510(param_1,(undefined1 *)(*piVar1 + iVar3));
      iVar3 = iVar3 + 0x84;
      piVar2 = (int *)((int)piVar2 + -1);
    } while (piVar2 != (int *)0x0);
  }
  return param_1;
}

// FUN_00a84720 @ 0x00a84720 (SporeApp(V2).c:1048239) [ci_lift, regvars, stackref, vcall_this]
void FUN_00a84720_ghidra(int *param_1, uint *param_2)
{
  undefined4 stack0x00000000;
  undefined4 stack0xfffffff8;
  uint *puVar1;
  
  puVar1 = param_2;
  param_2 = (uint *)*param_2;
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  param_2 = (uint *)puVar1[1];
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  param_2 = (uint *)puVar1[2];
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  (**(code **)(*param_1 + 0x38))((void *)(param_1), puVar1 + 3,8);
  FUN_0093aa70(param_1,(uint *)&stack0x00000000,1,0);
  FUN_0093a9a0(param_1,&stack0x00000000,1);
  FUN_007d0250(param_1,(int *)(puVar1 + 7));
  (**(code **)(*param_1 + 0x38))((void *)(param_1), puVar1 + 0xc,0xc);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff8,1,0);
  FUN_00a846c0(param_1,(int *)(puVar1 + 0x11));
  return;
}

// FUN_00a847f0 @ 0x00a847f0 (SporeApp(V2).c:1048263)
void FUN_00a847f0(void *param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (void *)0x0) {
      FUN_00a6a2f0(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x84);
  }
  return;
}

// FUN_00a84820 @ 0x00a84820 (SporeApp(V2).c:1048277)
void FUN_00a84820(void *param_1, void *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x84)) {
    FUN_00a6ac70(param_1,param_3);
  }
  return;
}

// FUN_00a84850 @ 0x00a84850 (SporeApp(V2).c:1048288)
int * FUN_00a84850(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  
  piVar1 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  FUN_00a6f010(param_2,(uint)param_1);
  piVar2 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    iVar3 = 0;
    do {
      puVar4 = (uint *)(*param_2 + iVar3);
      FUN_0093a780(piVar1,puVar4,1,0);
      FUN_0093a780(piVar1,puVar4 + 1,1,0);
      FUN_0093a780(piVar1,puVar4 + 2,1,0);
      piVar2 = (int *)((int)piVar2 + 1);
      iVar3 = iVar3 + 0xc;
    } while (piVar2 < param_1);
  }
  return piVar1;
}

// FUN_00a848d0 @ 0x00a848d0 (SporeApp(V2).c:1048316) [vcall_this]
void FUN_00a848d0(int *param_1, uint *param_2)
{
  int *piVar1;
  uint *puVar2;
  
  piVar1 = param_1;
  FUN_0093a6c0(param_1,&param_1,1);
  puVar2 = param_2;
  *param_2 = (uint)param_1 & 0xff;
  FUN_0093a780(piVar1,(uint *)&param_2,1,0);
  puVar2[1] = (uint)param_2 & 0x1ff;
  FUN_0093a700(piVar1,(undefined2 *)(puVar2 + 2),1,0);
  FUN_0093a780(piVar1,puVar2 + 6,1,0);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), puVar2 + 7,0x24);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), puVar2 + 3,0xc);
  FUN_0093a6c0(piVar1,puVar2 + 0x10,1);
  FUN_0093a6c0(piVar1,(int)puVar2 + 0x41,1);
  FUN_00a84850(piVar1,(int *)(puVar2 + 0x11));
  FUN_0093a780(piVar1,puVar2 + 0x16,1,0);
  FUN_0093a780(piVar1,puVar2 + 0x17,1,0);
  FUN_0093a780(piVar1,puVar2 + 0x18,1,0);
  FUN_0093a780(piVar1,puVar2 + 0x19,1,0);
  FUN_0093a780(piVar1,puVar2 + 0x1a,1,0);
  FUN_0093a780(piVar1,puVar2 + 0x1b,1,0);
  FUN_0093a780(piVar1,puVar2 + 0x1c,1,0);
  FUN_0093a780(piVar1,puVar2 + 0x1d,1,0);
  FUN_0093a700(piVar1,(undefined2 *)(puVar2 + 0x1e),1,0);
  FUN_0093a700(piVar1,(undefined2 *)((int)puVar2 + 0x7a),1,0);
  FUN_0093a780(piVar1,puVar2 + 0x1f,1,0);
  FUN_0093a780(piVar1,puVar2 + 0x20,1,0);
  return;
}
