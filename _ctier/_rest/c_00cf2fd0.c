/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00cf2fd0 @ 0x00cf2fd0 (SporeApp(V2).c:1438335)
void FUN_00cf2fd0(int param_1)
{
  int iVar1;
  void *this;
  char cVar2;
  
  if (*(int *)(param_1 + 0x13c) == 1) {
    *(undefined4 *)(param_1 + 0x13c) = 0;
    FUN_00cf28f0();
    FUN_00dd1840('\x01');
    return;
  }
  cVar2 = '\x01';
  *(undefined4 *)(param_1 + 0x140) = 0xffffffff;
  iVar1 = FUN_00cf74c0();
  this = (void *)GetThreadStackSize(iVar1);
  FUN_00ce96b0(this,cVar2);
  *(undefined4 *)(param_1 + 0x13c) = 1;
  FUN_00cf2b70();
  FUN_00dd17f0('\x01');
  return;
}

// FUN_00cf3040 @ 0x00cf3040 (SporeApp(V2).c:1438361)
void FUN_00cf3040(int param_1)
{
  int iVar1;
  void *this;
  char cVar2;
  
  if (*(int *)(param_1 + 0x13c) == 2) {
    *(undefined4 *)(param_1 + 0x13c) = 0;
    FUN_00cf28f0();
    FUN_00e09a50('\x01');
    return;
  }
  cVar2 = '\x01';
  *(undefined4 *)(param_1 + 0x140) = 0xffffffff;
  iVar1 = FUN_00cf74c0();
  this = (void *)GetThreadStackSize(iVar1);
  FUN_00ce96b0(this,cVar2);
  *(undefined4 *)(param_1 + 0x13c) = 2;
  FUN_00cf2d60();
  FUN_00e099d0('\x01');
  return;
}

// FUN_00cf30b0 @ 0x00cf30b0 (SporeApp(V2).c:1438387)
#undef DAT_0169cc8c
#undef DAT_0169cc90
#undef DAT_0169cc94
#define DAT_0169cc8c (*(float *)GIMG(0x169cc8c))
#define DAT_0169cc90 (*(float *)GIMG(0x169cc90))
#define DAT_0169cc94 (*(float *)GIMG(0x169cc94))
void FUN_00cf30b0(void *this, int *param_1, double param_2_, double param_3_, double param_4_, int param_5)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  int *this_00;
  int iVar1;
  int iVar2;
  
  this_00 = (int *)((int)this + 0xe8);
  if (*(int *)((int)this + 0xe8) != *(int *)((int)this + 0xec)) {
    iVar2 = *(int *)((int)this + 0xec) - *(int *)((int)this + 0xe8) >> 2;
    if (1 < iVar2) {
      iVar1 = FUN_00b3d290();
      FUN_00ac15e0(iVar1);
      if (((param_2 != DAT_0169cc8c) || (param_3 != DAT_0169cc90)) || (param_4 != DAT_0169cc94)) {
        FUN_00cf2440((int *)*this_00,*(int **)((int)this + 0xec),param_2,param_3,param_4);
      }
    }
    iVar1 = 0;
    if (param_5 == 6) {
      if (0 < iVar2) {
        do {
          FUN_00cac0e0(*(void **)(*this_00 + iVar1 * 4),param_2,param_3,param_4,(9 < iVar1) + 1);
          FUN_00c9ee30(*(void **)(*this_00 + iVar1 * 4),0);
          iVar1 = iVar1 + 1;
        } while (iVar1 < iVar2);
      }
    }
    else if (0 < iVar2) {
      do {
        FUN_00cac000(*(void **)(*this_00 + iVar1 * 4),param_1,param_5,(9 < iVar1) + 1);
        FUN_00c9ee30(*(void **)(*this_00 + iVar1 * 4),0);
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar2);
    }
    FUN_00e25bd0(this_00,(int *)*this_00,*(int **)((int)this + 0xec));
  }
  return;
}
#undef DAT_0169cc8c
#undef DAT_0169cc90
#undef DAT_0169cc94
#define DAT_0169cc8c (*(undefined4 *)GIMG(0x169cc8c))
#define DAT_0169cc90 (*(undefined4 *)GIMG(0x169cc90))
#define DAT_0169cc94 (*(undefined4 *)GIMG(0x169cc94))

// FUN_00cf4c00 @ 0x00cf4c00 (SporeApp(V2).c:1439499) [frame]
void FUN_00cf4c00(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  char *pcVar2;
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  FUN_00b1b830(*(undefined4 **)((int)this + 0x10));
  iVar1 = (int)this + 8;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0xc) = iVar1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  FUN_00e4b990(*(undefined4 **)((int)this + 0x2c));
  iVar1 = (int)this + 0x24;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x28) = iVar1;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined1 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  FUN_00b198d0(local_14,(int)this + 4);
  FUN_00b1b410(local_14,(LPCWSTR)"UIMachineCityCiv");
  if ((param_1 == 0) || (param_1 != 1)) {
    pcVar2 = "UIMachineCivTranslate";
  }
  else {
    pcVar2 = "UIMachineCivRotate";
  }
  FUN_00b1b410(local_14,(LPCWSTR)pcVar2);
  FUN_00b19b60((int)local_14);
  FUN_0083c750(local_14);
  return;
}
#undef local_14

// FUN_00cf4ca0 @ 0x00cf4ca0 (SporeApp(V2).c:1439536) [vcall_this]
undefined4 * FUN_00cf4ca0(void *this, undefined4 param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = (int)this + 8;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0xc) = iVar1;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined1 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  iVar1 = (int)this + 0x24;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x28) = iVar1;
  *(undefined ***)((int)this + 0x3c) = &PTR_FUN_013eb384;
  *(undefined ***)((int)this + 0x40) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x4c) = param_1;
  *(undefined ***)this = &PTR_FUN_014787b4;
  *(undefined ***)((int)this + 0x3c) = &PTR_LAB_014787a4;
  *(undefined ***)((int)this + 0x40) = &PTR_LAB_01478794;
  *(undefined1 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  iVar1 = (int)this + 0x88;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x8c) = iVar1;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined1 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  iVar1 = (int)this + 0xa4;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0xa8) = iVar1;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined1 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  FUN_0093a560((void *)((int)this + 0xc0),4,'\0');
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined1 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0xe0) = 0;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00e34f40(puVar2);
  }
  *(int **)((int)this + 0xe4) = piVar3;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  *(undefined4 *)((int)this + 0xe8) = 0;
  *(undefined4 *)((int)this + 0xec) = 0;
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined4 *)((int)this + 0x100) = 0xffffffff;
  *(undefined4 *)((int)this + 0x140) = 0xffffffff;
  *(undefined4 *)((int)this + 0xfc) = 0;
  *(undefined4 *)((int)this + 0x104) = 0;
  *(undefined4 *)((int)this + 0x108) = 0;
  *(undefined4 *)((int)this + 0x10c) = 0;
  *(undefined4 *)((int)this + 0x110) = 0;
  *(undefined4 *)((int)this + 0x114) = 0;
  *(undefined4 *)((int)this + 0x118) = 0;
  *(undefined4 *)((int)this + 0x11c) = 0;
  *(undefined4 *)((int)this + 0x120) = 0;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x128) = 0;
  *(undefined4 *)((int)this + 300) = 0;
  *(undefined4 *)((int)this + 0x130) = 0;
  *(undefined1 *)((int)this + 0x134) = 0;
  *(undefined1 *)((int)this + 0x135) = 0;
  *(undefined1 *)((int)this + 0x136) = 0;
  *(undefined4 *)((int)this + 0x13c) = 0;
  *(undefined **)((int)this + 0x138) = &DAT_01510d07;
  return this;
}

// FUN_00cf4ea0 @ 0x00cf4ea0 (SporeApp(V2).c:1439643) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00cf4ea0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[0x14];
  *param_1 = &PTR_FUN_014787b4;
  param_1[0xf] = &PTR_LAB_014787a4;
  param_1[0x10] = &PTR_LAB_01478794;
  if (piVar1 != (int *)0x0) {
    FUN_00b7cf10((int *)*piVar1,(int *)piVar1[1]);
    iVar2 = *piVar1;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    FUN_00f47380((int)piVar1);
  }
  piVar1 = (int *)param_1[0x15];
  if (piVar1 != (int *)0x0) {
    FUN_00b7cf10((int *)*piVar1,(int *)piVar1[1]);
    iVar2 = *piVar1;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    FUN_00f47380((int)piVar1);
  }
  piVar1 = (int *)param_1[0x17];
  if (piVar1 != (int *)0x0) {
    FUN_00b7cf10((int *)*piVar1,(int *)piVar1[1]);
    iVar2 = *piVar1;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    FUN_00f47380((int)piVar1);
  }
  piVar1 = (int *)param_1[0x18];
  if (piVar1 != (int *)0x0) {
    FUN_00b7cf10((int *)*piVar1,(int *)piVar1[1]);
    iVar2 = *piVar1;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    FUN_00f47380((int)piVar1);
  }
  piVar1 = (int *)param_1[0x19];
  if (piVar1 != (int *)0x0) {
    FUN_00b7cf10((int *)*piVar1,(int *)piVar1[1]);
    iVar2 = *piVar1;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    FUN_00f47380((int)piVar1);
  }
  piVar1 = (int *)param_1[0x1a];
  if (piVar1 != (int *)0x0) {
    FUN_00b7cf10((int *)*piVar1,(int *)piVar1[1]);
    iVar2 = *piVar1;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    FUN_00f47380((int)piVar1);
  }
  piVar1 = (int *)param_1[0x39];
  if (piVar1 != (int *)0x0) {
    param_1[0x39] = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  FUN_00ae6970(param_1 + 0x3a);
  if ((int *)param_1[0x39] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x39] + 8))();
  }
  if ((int *)param_1[0x36] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x36] + 4))();
  }
  FUN_00e4b990((undefined4 *)param_1[0x2b]);
  FUN_00b1b830((undefined4 *)param_1[0x24]);
  if ((int *)param_1[0x20] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x20] + 0xc))();
  }
  piVar1 = (int *)param_1[0x1b];
  if (piVar1 != (int *)0x0) {
    param_1[0x1b] = 0;
    FUN_00571db0(piVar1,param_1[0x1c],param_1[0x1d],param_1[0x1e],param_1[0x1f]);
  }
  param_1[0x10] = &PTR_FUN_013ec458;
  param_1[0xf] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_014771d8;
  FUN_00e4b990((undefined4 *)param_1[0xb]);
  FUN_00b1b830((undefined4 *)param_1[4]);
  return;
}

// FUN_00cf50c0 @ 0x00cf50c0 (SporeApp(V2).c:1439738)
undefined4 * FUN_00cf50c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00cf4ea0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cf6dc0 @ 0x00cf6dc0 (SporeApp(V2).c:1439909)
void FUN_00cf6dc0(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x1168) = *param_1;
  *(undefined4 *)((int)this + 0x116c) = param_1[1];
  *(undefined4 *)((int)this + 0x1170) = param_1[2];
  return;
}

// FUN_00cf6e30 @ 0x00cf6e30 (SporeApp(V2).c:1439920) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_00cf6e30_ghidra(void)
{
  bool bVar1;
  
  bVar1 = FUN_006a25a0(DAT_015fd918,0x61b67b6);
  if (bVar1) {
    return (undefined4)EA_Hash_FNV1_String8((byte *)"CVG-CamRotate-MAC",0x811c9dc5,1);
  }
  return (undefined4)EA_Hash_FNV1_String8((byte *)"CVG-CamRotate",0x811c9dc5,1);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00cf6e70 @ 0x00cf6e70 (SporeApp(V2).c:1439936) [float_local]
float10 FUN_00cf6e70(void)
{
  float fVar1;
  float fVar2;
  int *piVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float local_10;
  
  local_10 = 0.0;
  piVar3 = (int *)FUN_00b3d300();
  piVar3 = FUN_00b25fb0(piVar3);
  if (piVar3 != (int *)0x0) {
    fVar4 = FUN_00bf1880(piVar3,8.7541334e-33);
    fVar5 = (float)fVar4;
    fVar4 = FUN_00bf1880(piVar3,1.4240445e+26);
    fVar1 = (float)fVar4;
    fVar4 = FUN_00bf1880(piVar3,5.2258198e-08);
    fVar2 = (float)fVar4;
    if ((fVar4 < (float10)fVar5) && (fVar2 < fVar1)) {
      fVar6 = (fVar1 / (fVar1 + fVar5)) * 2.0 * 0.33333334 + 0.6666667;
      if (1.0 < fVar6) {
        return (float10)((fVar2 / (fVar2 + fVar1 + fVar5)) * 0.33333334 + (fVar6 - 2.0));
      }
      return (float10)(fVar6 - (fVar2 / (fVar2 + fVar1 + fVar5)) * 0.33333334);
    }
    if ((fVar1 < fVar5) && (fVar1 < fVar2)) {
      fVar6 = (fVar5 / (fVar2 + fVar5)) * 2.0 * 0.33333334;
      fVar5 = (fVar1 / (fVar2 + fVar1 + fVar5)) * 0.33333334;
      if (0.33333334 < fVar6) {
        return (float10)(fVar5 + fVar6);
      }
      return (float10)(fVar6 - fVar5);
    }
    if ((fVar5 < fVar1) && (fVar5 < fVar2)) {
      fVar6 = -((fVar1 / (fVar2 + fVar1)) * 2.0 * 0.33333334);
      fVar5 = (fVar5 / (fVar2 + fVar1 + fVar5)) * 0.33333334;
      if (fVar6 < -0.33333334) {
        return (float10)(fVar6 - fVar5);
      }
      return (float10)(fVar5 + fVar6);
    }
    if (0.0 < fVar5) {
      return (float10)0.6666667;
    }
    if (0.0 < fVar1) {
      local_10 = -0.6666667;
    }
  }
  return (float10)local_10;
}

// FUN_00cf7090 @ 0x00cf7090 (SporeApp(V2).c:1439992) [frame]
float10 FUN_00cf7090(void)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  float10 fVar4;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_10 = 0.5;
  piVar1 = (int *)FUN_00b3d300();
  piVar1 = FUN_00b25fb0(piVar1);
  if (piVar1 != (int *)0x0) {
    fVar4 = FUN_00bf1880(piVar1,8.7541334e-33);
    local_8 = (float)fVar4;
    fVar4 = FUN_00bf1880(piVar1,1.4240445e+26);
    local_c = (float)fVar4;
    fVar4 = FUN_00bf1880(piVar1,5.2258198e-08);
    local_4 = (float)fVar4;
    pfVar2 = &local_c;
    if (local_c <= local_8) {
      pfVar2 = &local_8;
    }
    local_10 = *pfVar2;
    pfVar3 = &local_4;
    if (local_4 <= *pfVar2) {
      pfVar3 = &local_10;
    }
    local_10 = *pfVar3;
    if (0.0 < local_10) {
      local_10 = local_10 / (local_4 + local_c + local_8);
    }
  }
  return (float10)local_10;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// SP_ShowBehaviorStatsWindow @ 0x00cf7150 (SporeApp(V2).c:1440033) [ci_lift]
void FUN_00cf7150_ghidra(void)
{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  pvVar1 = (void *)FUN_00b3d300();
  pvVar1 = (void *)FUN_00b25c30(pvVar1);
  piVar2 = (int *)FUN_00b3d300();
  piVar2 = FUN_00b25fb0(piVar2);
  iVar3 = FUN_00b3d300();
  iVar4 = FUN_00f67d90(iVar3);
  iVar3 = *(int *)(iVar4 + 0x115c);
  uVar8 = *(undefined4 *)(iVar4 + 0x1160);
  uVar9 = *(undefined4 *)(iVar4 + 0x1164);
  iVar7 = 0;
  iVar4 = FUN_00bd81d0((int)pvVar1);
  FUN_00bddda0(pvVar1,iVar4,iVar7,iVar3,uVar8,uVar9);
  piVar5 = (int *)FUN_00bd81d0((int)pvVar1);
  fVar6 = FUN_00bf2170(piVar2,piVar5);
  FUN_00bef710(piVar2,(float)fVar6);
  return;
}

// FUN_00cf71d0 @ 0x00cf71d0 (SporeApp(V2).c:1440068) [vcall_this]
#undef _DAT_0169cb78
#undef _DAT_0169cb7c
#undef _DAT_0169cb80
#undef _DAT_0169cb84
#define _DAT_0169cb78 (*(undefined4 *)GIMG(0x169cb78))
#define _DAT_0169cb7c (*(undefined4 *)GIMG(0x169cb7c))
#define _DAT_0169cb80 (*(undefined4 *)GIMG(0x169cb80))
#define _DAT_0169cb84 (*(undefined4 *)GIMG(0x169cb84))
void FUN_00cf71d0(void *this, undefined *param_1)
{
  void *pvVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  if (*(int *)((int)this + 0xe8) == 0) {
    pvVar1 = (void *)DoAllocateBuckets_e68c90(0x148,"Simulator/cCityInputStrategy",0);
    if (pvVar1 == (void *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = FUN_00cf4ca0(pvVar1,this);
    }
    *(undefined4 **)((int)this + 0xe8) = puVar2;
  }
  if (*(int **)((int)this + 0xe8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xe8) + 4))((void *)(*(int *)((int)this + 0xe8)));
    if (param_1 == &DAT_00dbdba1) {
      FUN_00cf14d0(*(int *)((int)this + 0xe8));
    }
    piVar3 = (int *)FUN_0067dd30();
    iVar4 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x679b873);
    FUN_00cf4c00(*(void **)((int)this + 0xe8),iVar4);
  }
  piVar3 = (int *)FUN_00b3d250();
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3), *(int *)((int)this + 0xe8) + 4,0,0);
  iVar4 = FUN_00b3d300();
  FUN_00b22960(iVar4);
  if (*(int *)((int)this + 0xec) == 0) {
    pvVar1 = (void *)DoAllocateBuckets_e68c90(0x120,"Simulator/cCityDisplayStrategy",0);
    if (pvVar1 == (void *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = FUN_00ceb090(pvVar1,this);
    }
    *(undefined4 **)((int)this + 0xec) = puVar2;
    FUN_00cea090((int)puVar2);
  }
  if (param_1 != &DAT_00dbdba1) {
    FUN_00cf1500(*(void **)((int)this + 0xe8),1);
  }
  uVar7 = 0x1002;
  pvVar1 = (void *)FUN_0067cab0();
  FUN_00801bb0(pvVar1,uVar7);
  uVar8 = 0xe3057616;
  FUN_00b3d230();
  FUN_00b5cde0(uVar8);
  iVar4 = FUN_00b3d280();
  *(undefined4 *)(iVar4 + 0x380) = 0x42c80000;
  iVar4 = FUN_00b3d280();
  *(undefined4 *)(iVar4 + 900) = 0x3e9;
  FUN_00cf28f0();
  uVar8 = _DAT_0169cb78;
  uVar5 = _DAT_0169cb7c;
  uVar6 = _DAT_0169cb80;
  uVar9 = _DAT_0169cb84;
  pvVar1 = (void *)FUN_00b3d380();
  FUN_00b316d0(pvVar1,uVar8,uVar5,uVar6,uVar9);
  return;
}
#undef _DAT_0169cb78
#undef _DAT_0169cb7c
#undef _DAT_0169cb80
#undef _DAT_0169cb84

// FUN_00cf7470 @ 0x00cf7470 (SporeApp(V2).c:1440140)
void FUN_00cf7470(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0xf0) = param_1;
  return;
}

// FUN_00cf7480 @ 0x00cf7480 (SporeApp(V2).c:1440149)
undefined1 FUN_00cf7480(int param_1)
{
  return *(undefined1 *)(param_1 + 0xf0);
}

// GetThreadPriority_4c08ac @ 0x00cf74f0 (SporeApp(V2).c:1440177)
undefined4 GetThreadPriority_4c08ac(int param_1)
{
  return *(undefined4 *)(param_1 + 0xe8);
}

// GetThreadStackSize @ 0x00cf7500 (SporeApp(V2).c:1440185)
undefined4 GetThreadStackSize(int param_1)
{
  return *(undefined4 *)(param_1 + 0xec);
}

// FUN_00cf7510 @ 0x00cf7510 (SporeApp(V2).c:1440193)
void FUN_00cf7510(int param_1)
{
  FUN_00cf0eb0(param_1);
  return;
}

// FUN_00cf7520 @ 0x00cf7520 (SporeApp(V2).c:1440202) [ci_lift]
void FUN_00cf7520_ghidra(void)
{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined **ppuVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  
  iVar1 = FUN_00b3d380();
  FUN_00b32220(iVar1);
  piVar12 = (int *)0x0;
  uVar11 = 0;
  uVar10 = 0;
  uVar9 = 0xbf800000;
  uVar8 = 0xbf800000;
  piVar7 = (int *)0x0;
  ppuVar6 = &PTR_PTR_01581bcc;
  uVar3 = DAT_01581bb4;
  uVar4 = DAT_01581bb8;
  uVar5 = DAT_01581bbc;
  pvVar2 = (void *)FUN_0067caf0();
  FUN_0067aaf0(pvVar2,uVar3,uVar4,uVar5,ppuVar6,piVar7,uVar8,uVar9,uVar10,uVar11,piVar12);
  piVar12 = (int *)0x0;
  uVar11 = 0;
  uVar10 = 0;
  uVar9 = 0xbf800000;
  uVar8 = 0xbf800000;
  piVar7 = (int *)0x0;
  ppuVar6 = &PTR_PTR_01581bd0;
  uVar3 = DAT_01581bc0;
  uVar4 = DAT_01581bc4;
  uVar5 = DAT_01581bc8;
  pvVar2 = (void *)FUN_0067caf0();
  FUN_0067aaf0(pvVar2,uVar3,uVar4,uVar5,ppuVar6,piVar7,uVar8,uVar9,uVar10,uVar11,piVar12);
  return;
}

// FUN_00cf7880 @ 0x00cf7880 (SporeApp(V2).c:1440366) [code_label]
uint FUN_00cf7880(int param_1)
{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = cConfigManagerS_Unnamed9C0(*(undefined4 **)(param_1 + 0x110));
  if ((char)uVar1 == '\0') {
    uVar2 = checkPtr(*(undefined4 **)(param_1 + 0x110));
    if ((char)uVar2 == '\0') return uVar2 & 0xffffff00;
  }
  uVar2 = cConfigManagerS_Unnamed9C0(*(undefined4 **)(param_1 + 0x114));
  if ((char)uVar2 == '\0') {
    uVar2 = checkPtr(*(undefined4 **)(param_1 + 0x114));
    if ((char)uVar2 == '\0') {
      return uVar2 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_00cf78d0 @ 0x00cf78d0 (SporeApp(V2).c:1440390)
undefined4 FUN_00cf78d0(void)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  
  piVar3 = (int *)FUN_00b3d300();
  piVar3 = FUN_00b25fb0(piVar3);
  iVar1 = piVar3[0x113];
  uVar4 = FUN_00bd81d0(iVar1);
  iVar2 = *(int *)(iVar1 + 0x29c);
  if ((((iVar2 != 0) || (uVar4 == 0)) && ((iVar2 != 1 || (uVar4 == 1)))) &&
     ((iVar2 != 2 || (uVar4 == 2)))) {
    return uVar4 & 0xffffff00;
  }
  uVar5 = FUN_00bd91e0(iVar1);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// FUN_00cf7920 @ 0x00cf7920 (SporeApp(V2).c:1440414) [ci_lift, frame, vcall_this]
void FUN_00cf7920_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined **ppuVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  local_c[0] = 0x6307841;
  local_c[1] = 0;
  local_c[2] = 0xaa9a8ed7;
  iVar1 = FUN_00b3d300();
  pvVar2 = (void *)FUN_00f67d90(iVar1);
  if ((pvVar2 != (void *)0x0) && (uVar3 = FUN_00c77c50(pvVar2,local_c), (char)uVar3 != '\0')) {
    return;
  }
  local_c[0] = 0x6307841;
  local_c[1] = 0;
  local_c[2] = 0xaa9a8ed7;
  iVar1 = FUN_00b3d300();
  pvVar2 = (void *)FUN_00f67d90(iVar1);
  if (pvVar2 != (void *)0x0) {
    FUN_00c78420(pvVar2,local_c);
  }
  piVar4 = (int *)FUN_0067dd30();
  iVar1 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4), 0x4ea96cb);
  if (iVar1 != 0) {
    iVar1 = FUN_00b3d380();
    FUN_00b32220(iVar1);
    piVar12 = (int *)0x0;
    uVar11 = 0;
    uVar10 = 0;
    uVar9 = 0xbf800000;
    uVar8 = 0xbf800000;
    piVar4 = (int *)0x0;
    ppuVar7 = &PTR_PTR_01581bd0;
    uVar3 = DAT_01581b48;
    uVar5 = DAT_01581b4c;
    uVar6 = DAT_01581b50;
    pvVar2 = (void *)FUN_0067caf0();
    FUN_0067aaf0(pvVar2,uVar3,uVar5,uVar6,ppuVar7,piVar4,uVar8,uVar9,uVar10,uVar11,piVar12);
  }
  return;
}
#undef local_c

// FUN_00cf7a10 @ 0x00cf7a10 (SporeApp(V2).c:1440470)
void FUN_00cf7a10(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x11c) = 0xfa;
  *(undefined4 *)((int)this + 0x118) = param_1;
  return;
}

// FUN_00cf7a30 @ 0x00cf7a30 (SporeApp(V2).c:1440480)
void FUN_00cf7a30(int param_1)
{
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  return;
}

// FUN_00cf7a40 @ 0x00cf7a40 (SporeApp(V2).c:1440490)
bool FUN_00cf7a40(int param_1)
{
  return *(int *)(param_1 + 0xb4) != 10;
}

// FUN_00cf7a50 @ 0x00cf7a50 (SporeApp(V2).c:1440500)
#undef _DAT_0169ca84
#undef _DAT_0169ca88
#undef _DAT_0169ca8c
#define _DAT_0169ca84 (*(undefined4 *)GIMG(0x169ca84))
#define _DAT_0169ca88 (*(undefined4 *)GIMG(0x169ca88))
#define _DAT_0169ca8c (*(undefined4 *)GIMG(0x169ca8c))
float10 FUN_00cf7a50(void)
{
  int iVar1;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  iVar1 = FUN_00c75420(iVar1);
  if (iVar1 == 0) {
    return (float10)_DAT_0169ca84;
  }
  if ((iVar1 != 1) && (iVar1 == 2)) {
    return (float10)_DAT_0169ca8c;
  }
  return (float10)_DAT_0169ca88;
}
#undef _DAT_0169ca84
#undef _DAT_0169ca88
#undef _DAT_0169ca8c

// FUN_00cf7a90 @ 0x00cf7a90 (SporeApp(V2).c:1440519) [code_label]
undefined4 FUN_00cf7a90(void)
{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00b3d4d0();
  uVar2 = *(uint *)(iVar1 + 0x2c);
  if ((uVar2 != 1) && (uVar2 != 2)) {
    return uVar2 & 0xffffff00;
  }
  uVar2 = FUN_00b3d4d0();
  if (*(int *)(uVar2 + 0x148) != 0x5fdca7a2) {
    uVar2 = FUN_00b3d4d0();
    if (*(int *)(uVar2 + 0x148) != -0x4e158896) return uVar2 & 0xffffff00;
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_00cf7ad0 @ 0x00cf7ad0 (SporeApp(V2).c:1440541) [ci_lift, frame]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00cf7ad0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  char cVar5;
  char *pcVar6;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  *(undefined1 *)(param_1 + 0x148) = 0;
  iVar2 = FUN_00b3d380();
  for (iVar2 = FUN_00b320d0(iVar2); 0 < iVar2; iVar2 = FUN_00b320d0(iVar2)) {
    iVar2 = FUN_00b3d380();
    FUN_00b32250(iVar2);
    iVar2 = FUN_00b3d380();
  }
  iVar2 = FUN_00b3d4f0();
  for (iVar2 = *(int *)(iVar2 + 0x54); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x54)) {
    cVar5 = '\0';
    pvVar3 = (void *)FUN_00b3d4f0();
    FUN_00e2f270(pvVar3,cVar5);
    iVar2 = FUN_00b3d4f0();
  }
  local_c[0] = 0x64e6666;
  local_c[1] = 0;
  local_c[2] = 0xaa9a8ed7;
  iVar2 = FUN_00b3d300();
  pvVar3 = (void *)FUN_00f67d90(iVar2);
  if (pvVar3 != (void *)0x0) {
    FUN_00c78420(pvVar3,local_c);
  }
  local_c[0] = 0x64e666f;
  local_c[1] = 0;
  local_c[2] = 0xaa9a8ed7;
  iVar2 = FUN_00b3d300();
  pvVar3 = (void *)FUN_00f67d90(iVar2);
  if (pvVar3 != (void *)0x0) {
    FUN_00c78420(pvVar3,local_c);
  }
  local_c[0] = 0x64e6671;
  local_c[1] = 0;
  local_c[2] = 0xaa9a8ed7;
  iVar2 = FUN_00b3d300();
  pvVar3 = (void *)FUN_00f67d90(iVar2);
  if (pvVar3 != (void *)0x0) {
    FUN_00c78420(pvVar3,local_c);
  }
  local_c[0] = 0x64e6673;
  local_c[1] = 0;
  local_c[2] = 0xaa9a8ed7;
  iVar2 = FUN_00b3d300();
  pvVar3 = (void *)FUN_00f67d90(iVar2);
  if (pvVar3 != (void *)0x0) {
    FUN_00c78420(pvVar3,local_c);
  }
  local_c[0] = 0x64e6674;
  local_c[1] = 0;
  local_c[2] = 0xaa9a8ed7;
  iVar2 = FUN_00b3d300();
  pvVar3 = (void *)FUN_00f67d90(iVar2);
  if (pvVar3 != (void *)0x0) {
    FUN_00c78420(pvVar3,local_c);
  }
  local_c[0] = 0x64e6676;
  local_c[1] = 0;
  local_c[2] = 0xaa9a8ed7;
  iVar2 = FUN_00b3d300();
  pvVar3 = (void *)FUN_00f67d90(iVar2);
  if (pvVar3 != (void *)0x0) {
    FUN_00c78420(pvVar3,local_c);
  }
  local_c[0] = 0x64e6678;
  local_c[1] = 0;
  local_c[2] = 0xaa9a8ed7;
  iVar2 = FUN_00b3d300();
  pvVar3 = (void *)FUN_00f67d90(iVar2);
  if (pvVar3 != (void *)0x0) {
    FUN_00c78420(pvVar3,local_c);
  }
  local_c[0] = 0x64e6679;
  local_c[1] = 0;
  local_c[2] = 0xaa9a8ed7;
  iVar2 = FUN_00b3d300();
  pvVar3 = (void *)FUN_00f67d90(iVar2);
  if (pvVar3 != (void *)0x0) {
    FUN_00c78420(pvVar3,local_c);
  }
  bVar1 = FUN_006a25a0(DAT_015fd918,0x61b67b6);
  if (bVar1) {
    pcVar6 = "CVG-CamRotate-MAC";
  }
  else {
    pcVar6 = "CVG-CamRotate";
  }
  uVar4 = EA_Hash_FNV1_String8((byte *)pcVar6,0x811c9dc5,1);
  cVar5 = '\x01';
  pvVar3 = (void *)FUN_0067cac0();
  FUN_0067c8c0(pvVar3,uVar4,cVar5);
  cVar5 = '\x01';
  iVar2 = 0x5f011813;
  pvVar3 = (void *)FUN_0067cac0();
  FUN_0067c8c0(pvVar3,iVar2,cVar5);
  cVar5 = '\x01';
  iVar2 = -0x24a0e6a6;
  pvVar3 = (void *)FUN_0067cac0();
  FUN_0067c8c0(pvVar3,iVar2,cVar5);
  cVar5 = '\x01';
  iVar2 = -0x6fc7d534;
  pvVar3 = (void *)FUN_0067cac0();
  FUN_0067c8c0(pvVar3,iVar2,cVar5);
  return;
}
#undef local_c
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00cf7d20 @ 0x00cf7d20 (SporeApp(V2).c:1440658) [vcall_this]
undefined4 FUN_00cf7d20(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1007ae63);
    return uVar1;
  }
  return 0;
}

// FUN_00cf88e0 @ 0x00cf88e0 (SporeApp(V2).c:1441102)
void FUN_00cf88e0(void)
{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  pvVar1 = (void *)FUN_00b3d300();
  piVar2 = (int *)FUN_00b25ca0(pvVar1);
  iVar4 = 0;
  iVar3 = piVar2[1] - *piVar2 >> 2;
  if (0 < iVar3) {
    do {
      FUN_00bf59d0(*(int *)(*piVar2 + iVar4 * 4));
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  return;
}

// FUN_00cf8ba0 @ 0x00cf8ba0 (SporeApp(V2).c:1441266) [code_label]
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
void FUN_00cf8ba0(int param_1)
{
  extern uint LAB_00cf8c9a();
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float fVar10;
  int local_4;
  
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar3 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar3);
    }
  }
  iVar2 = (int)(DAT_0167a60c[6] - DAT_0167a60c[5]) / 100;
  local_4 = 0;
  puVar3 = DAT_0167a60c;
  do {
    if (0 < iVar2) {
      iVar8 = 0;
      iVar6 = iVar2;
      do {
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
          if (puVar3 == (undefined4 *)0x0) {
            puVar3 = (undefined4 *)0x0;
            DAT_0167a60c = puVar3;
          }
          else {
            puVar3 = FUN_00ae5c30(puVar3);
            DAT_0167a60c = puVar3;
          }
        }
        iVar7 = puVar3[5] + iVar8;
        if (*(char *)(iVar7 + 0x24) == '\0') {
          fVar9 = FUN_009360d0((int *)&DAT_01601760);
          fVar1 = (float)fVar9;
          if (*(char *)(iVar7 + 0x25) == '\x01') {
            fVar10 = DAT_0169cc54;
            if (DAT_0169cc50 <= fVar1) {
LAB_00cf8c9a: ;
              iVar4 = 1;
              if (fVar10 <= fVar1) {
                iVar4 = 2;
              }
            }
            else {
              iVar4 = 0;
            }
          }
          else {
            fVar10 = DAT_0169cc4c;
            if (DAT_0169cc48 <= fVar1) goto LAB_00cf8c9a;
            iVar4 = 0;
          }
          uVar5 = FUN_00bef920(iVar4);
          *(undefined4 *)(iVar7 + 0x28) = uVar5;
          puVar3 = DAT_0167a60c;
        }
        iVar8 = iVar8 + 100;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    do {
      local_4 = local_4 + 1;
      if (0x1d < local_4) {
        return;
      }
      iVar6 = 0;
    } while (iVar2 < 1);
    iVar8 = 0;
    do {
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
          DAT_0167a60c = puVar3;
        }
        else {
          puVar3 = FUN_00ae5c30(puVar3);
          DAT_0167a60c = puVar3;
        }
      }
      iVar7 = puVar3[5] + iVar8;
      if (((*(char *)(iVar7 + 0x24) == '\0') && (*(int *)(iVar7 + 0x28) == 0)) &&
         (*(int *)(iVar7 + 0x20) == param_1)) {
        return;
      }
      iVar6 = iVar6 + 1;
      iVar8 = iVar8 + 100;
    } while (iVar6 < iVar2);
  } while( true );
}
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

// FUN_00cf8d50 @ 0x00cf8d50 (SporeApp(V2).c:1441372)
void FUN_00cf8d50(void *this, float *param_1)
{
  FUN_00ce9380(*(void **)((int)this + 0xec),param_1);
  return;
}

// FUN_00cf8d60 @ 0x00cf8d60 (SporeApp(V2).c:1441381)
void FUN_00cf8d60(void *this, int *param_1, int param_2_, uint param_3_)
{
  char param_2 = (char)param_2_;
  byte param_3 = (byte)param_3_;
  FUN_00ce9b70(*(void **)((int)this + 0xec),param_1,param_2,param_3);
  return;
}

// FUN_00cf8e00 @ 0x00cf8e00 (SporeApp(V2).c:1441427)
void FUN_00cf8e00(int param_1)
{
  FUN_00e042d0(*(void **)(*(int *)(param_1 + 0xec) + 100),1);
  return;
}

// FUN_00cf8e20 @ 0x00cf8e20 (SporeApp(V2).c:1441436)
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
float10 FUN_00cf8e20(void)
{
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  piVar2 = (int *)FUN_00b3d300();
  piVar2 = FUN_00b25fb0(piVar2);
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)FUN_00bef6c0((int)piVar2);
    iVar4 = piVar2[1] - *piVar2 >> 2;
    fVar1 = (float)iVar4;
    if (iVar4 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    if (DAT_0167a60c == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
      if (puVar3 == (undefined4 *)0x0) {
        DAT_0167a60c = (undefined4 *)0x0;
      }
      else {
        DAT_0167a60c = FUN_00ae5c30(puVar3);
      }
    }
    if ((float)(int)DAT_0167a60c[0x2b] != 0.0) {
      return (float10)fVar1 / (float10)(int)DAT_0167a60c[0x2b];
    }
  }
  return (float10)0;
}
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

// FUN_00cf8ec0 @ 0x00cf8ec0 (SporeApp(V2).c:1441471) [frame, vcall_this]
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
void FUN_00cf8ec0(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  iVar5 = 1;
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  iVar1 = FUN_00c75420(iVar1);
  if (iVar1 == 0) {
    iVar5 = 5;
  }
  else if (iVar1 == 1) {
    iVar5 = 3;
  }
  iVar1 = FUN_00b3d300();
  pvVar2 = (void *)FUN_00f67d90(iVar1);
  if (pvVar2 != (void *)0x0) {
    piVar3 = (int *)FUN_00b3d300();
    piVar3 = FUN_00b25fb0(piVar3);
    iVar1 = FUN_00bf0c50((int)piVar3);
    if (iVar5 < iVar1) {
      local_c[0] = 0x521f703;
      local_c[1] = 0;
      local_c[2] = 0xaa9a8ed7;
      FUN_00c78420(pvVar2,local_c);
    }
  }
  puVar4 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  uVar6 = *puVar4;
  uVar7 = puVar4[1];
  uVar8 = puVar4[2];
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar4 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar4);
    }
  }
  pvVar2 = FUN_00ae37c0((undefined4 *)0x0,uVar6,uVar7,uVar8);
  FUN_007eb820(pvVar2,0xb);
  *(undefined4 *)(*(int *)((int)pvVar2 + 0xc) + 0x24) = *(undefined4 *)(param_1 + 0xb20);
  *(undefined4 *)(*(int *)((int)pvVar2 + 0xc) + 0x28) = *(undefined4 *)(param_1 + 0xb1c);
  return;
}
#undef local_c
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

// FUN_00cf8fd0 @ 0x00cf8fd0 (SporeApp(V2).c:1441529) [vcall_this]
void FUN_00cf8fd0(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x74,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00d004c0(puVar2);
  }
  piVar1 = *(int **)(param_1 + 0x108);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)(param_1 + 0x108) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
                    // WARNING: Could not recover jumptable at 0x00cf9035. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x108) + 0x1c))((void *)(*(int *)(param_1 + 0x108)));
  return;
}

// SP_cCivModeStrategy_PostFeedbackEvent @ 0x00cf9040 (SporeApp(V2).c:1441561) [ci_lift]
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(int *)GIMG(0x169d3c8))
uint FUN_00cf9040_ghidra(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  void *this;
  undefined4 uVar1;
  void *this_00;
  uint uVar2;
  
  this = DAT_0169d3c8;
  uVar1 = FUN_00cfe790(DAT_0169d3c8,param_1);
  this_00 = (void *)FUN_00b3d3e0();
  uVar2 = FUN_00dd8640(this_00,param_2,param_3);
  FUN_00cfe790(this,uVar1);
  return uVar2;
}
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(undefined * *)GIMG(0x169d3c8))

// FUN_00cf90a0 @ 0x00cf90a0 (SporeApp(V2).c:1441579) [ci_lift, vcall_this]
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(int *)GIMG(0x169d3c8))
uint FUN_00cf90a0_ghidra(int *param_1, undefined4 param_2, undefined4 param_3)
{
  void *this;
  undefined4 uVar1;
  void *this_00;
  uint uVar2;
  
  this = DAT_0169d3c8;
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x17f243b);
  }
  uVar1 = FUN_00cfe780(this,uVar1);
  this_00 = (void *)FUN_00b3d3e0();
  uVar2 = FUN_00dd8640(this_00,param_2,param_3);
  FUN_00cfe780(this,uVar1);
  return uVar2;
}
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(undefined * *)GIMG(0x169d3c8))

// FUN_00cf9110 @ 0x00cf9110 (SporeApp(V2).c:1441603) [ci_lift, vcall_this]
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(int *)GIMG(0x169d3c8))
uint FUN_00cf9110_ghidra(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  void *this;
  undefined4 uVar1;
  undefined4 uVar2;
  void *this_00;
  uint uVar3;
  
  this = DAT_0169d3c8;
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x17f243b);
  }
  uVar1 = FUN_00cfe780(this,uVar1);
  uVar2 = FUN_00cfe790(this,param_2);
  this_00 = (void *)FUN_00b3d3e0();
  uVar3 = FUN_00dd8640(this_00,param_3,param_4);
  FUN_00cfe780(this,uVar1);
  FUN_00cfe790(this,uVar2);
  return uVar3;
}
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(undefined * *)GIMG(0x169d3c8))

// FUN_00cf9190 @ 0x00cf9190 (SporeApp(V2).c:1441630)
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
void FUN_00cf9190(int param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  W2_f(*(void **)(param_1 + 0x110),0xa19b0182,0);
  W2_f(*(void **)(param_1 + 0x110),0xce12fd0a,0);
  W2_f(*(void **)(param_1 + 0x110),0xce12fd09,0);
  W2_f(*(void **)(param_1 + 0x110),0xce12fd08,0);
  W2_f(*(void **)(param_1 + 0x110),0x243b0adb,0);
  W2_f(*(void **)(param_1 + 0x110),0xb25afc86,0);
  W2_f(*(void **)(param_1 + 0x110),0xbba461,0);
  W2_f(*(void **)(param_1 + 0x110),0x8b23aea,0);
  W2_f(*(void **)(param_1 + 0x110),0x51538f55,0);
  W2_f(*(void **)(param_1 + 0x110),0x495700b5,0);
  W2_f(*(void **)(param_1 + 0x110),0x5da27201,0);
  W2_f(*(void **)(param_1 + 0x110),0xd9f9374b,0);
  W2_f(*(void **)(param_1 + 0x110),0xddf6a600,0);
  W2_f(*(void **)(param_1 + 0x110),0x8f732b53,0);
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar1);
    }
  }
  uVar2 = FUN_00ae3ed0(DAT_0167a60c,'\x01');
  if ((char)uVar2 != '\0') {
    W2_f(*(void **)(param_1 + 0x114),0,0);
    W2_f(*(void **)(param_1 + 0x114),0,0);
  }
  return;
}
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

// FUN_00cf9310 @ 0x00cf9310 (SporeApp(V2).c:1441669)
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
void FUN_00cf9310(int param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  W_clear(*(undefined4 **)(param_1 + 0x114));
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar1);
    }
  }
  uVar2 = FUN_00ae3ed0(DAT_0167a60c,'\0');
  if ((char)uVar2 != '\0') {
    W2_f(*(void **)(param_1 + 0x114),0,0);
    W2_f(*(void **)(param_1 + 0x114),0,0);
  }
  return;
}
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

// FUN_00cf93b0 @ 0x00cf93b0 (SporeApp(V2).c:1441695) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00cf93b0_ghidra(void)
{
  GHIDRA_FRAME(0x70);
  bool bVar1;
  int *piVar2;
  int iVar3;
  void *this;
  void *pvVar4;
  char *pcVar5;
  char cVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FARR(undefined4, [3], 0x6c)
#define local_60 GHIDRA_FARR(undefined1, [32], 0x60)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  piVar2 = (int *)FUN_00b3d300();
  piVar2 = FUN_00b25fb0(piVar2);
  pvVar4 = (void *)piVar2[0x113];
  iVar3 = FUN_00bd9b40((int)pvVar4);
  if (iVar3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(iVar3 + 0x34);
  }
  FUN_00ad7a30(local_30,piVar2);
  iVar3 = 0;
  puVar8 = local_30;
  puVar7 = (undefined4 *)0x115fa309;
  this = (void *)FUN_00b3d4d0();
  FUN_00ae09b0(this,puVar7,puVar8,iVar3);
  FUN_00bd7f70(pvVar4,local_6c,&local_70);
  puVar7 = (undefined4 *)FUN_00ad7b70((int)local_30);
  FUN_00ad79d0(local_60,local_6c,puVar7);
  iVar3 = 0;
  puVar8 = local_60;
  puVar7 = (undefined4 *)0x3f04cafe;
  local_40 = local_70;
  pvVar4 = (void *)FUN_00b3d4d0();
  FUN_00ae09b0(pvVar4,puVar7,puVar8,iVar3);
  iVar3 = FUN_00b3d300();
  pvVar4 = (void *)FUN_00f67d90(iVar3);
  bVar1 = FUN_00c772c0(pvVar4,0x50a2e65);
  if (!bVar1) {
    FUN_00c77bf0(pvVar4,0x50a2e65);
    puVar7 = (undefined4 *)0x0;
    cVar6 = '\x01';
    pcVar5 = "CVG_UnlockAir";
    pvVar4 = (void *)FUN_00b3d4d0();
    FUN_00ae0930(pvVar4,(int)pcVar5,cVar6,puVar7);
  }
  FUN_00ad7ad0((int)local_60);
  return (undefined4)FUN_00ad7ad0((int)local_30);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_70
#undef local_6c
#undef local_60
#undef local_40
#undef local_30

// FUN_00cf94b0 @ 0x00cf94b0 (SporeApp(V2).c:1441756)
undefined4 FUN_00cf94b0(int param_1)
{
  int iVar1;
  bool bVar2;
  
  if ((*(int *)(param_1 + 0xe8) != 0) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0xe8) + 0x80), iVar1 != 0)) {
    bVar2 = FUN_00d09660(iVar1);
    if (bVar2) {
      return 1;
    }
  }
  return 0;
}

// FUN_00cf94e0 @ 0x00cf94e0 (SporeApp(V2).c:1441774)
void FUN_00cf94e0(undefined4 *param_1, int param_2, int param_3, undefined *param_4, undefined4 param_5)
{
  for (; param_2 != param_3; param_2 = param_2 + 4) {
    (*(code *)param_4)();
  }
  *param_1 = param_4;
  param_1[1] = param_5;
  return;
}

// cCivModeStrategy_cCivModeStrategy @ 0x00cf98b0 (SporeApp(V2).c:1441788)
#undef DAT_0169d2c8
#define DAT_0169d2c8 (*(int *)GIMG(0x169d2c8))
undefined4 * cCivModeStrategy_cCivModeStrategy(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_01477528;
  FUN_00b5b960(param_1 + 1);
  param_1[8] = &PTR_purecall_01442690;
  param_1[9] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_01478a20;
  param_1[1] = &PTR_LAB_014789d0;
  param_1[2] = &PTR_LAB_014789c8;
  param_1[8] = &PTR_LAB_014789ac;
  param_1[9] = &PTR_LAB_0147899c;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0x29) = 0;
  *(undefined1 *)((int)param_1 + 0x2a) = 0;
  *(undefined1 *)((int)param_1 + 0x2b) = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  FUN_00697960(param_1 + 0x1a);
  *(undefined1 *)(param_1 + 0x2c) = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0xffffffff;
  param_1[0x2f] = 0xffffffff;
  param_1[0x30] = 0;
  FUN_0093a560(param_1 + 0x32,4,'\0');
  *(undefined1 *)(param_1 + 0x38) = 0;
  param_1[0x39] = 0xffffffff;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)((int)param_1 + 0xf1) = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x3f) = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  *(undefined1 *)((int)param_1 + 0x122) = 0;
  *(undefined1 *)((int)param_1 + 0x123) = 0;
  *(undefined1 *)(param_1 + 0x49) = 0;
  *(undefined1 *)((int)param_1 + 0x125) = 0;
  FUN_00b63890(param_1 + 0x4a);
  *(undefined1 *)(param_1 + 0x52) = 0;
  DAT_0169d2c8 = param_1;
  return param_1;
}
#undef DAT_0169d2c8
#define DAT_0169d2c8 (*(undefined4 *)GIMG(0x169d2c8))

// FUN_00cf9a80 @ 0x00cf9a80 (SporeApp(V2).c:1441849) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_0169d2c8
#define DAT_0169d2c8 (*(int *)GIMG(0x169d2c8))
void FUN_00cf9a80_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_01478a20;
  param_1[1] = &PTR_LAB_014789d0;
  param_1[2] = &PTR_LAB_014789c8;
  param_1[8] = &PTR_LAB_014789ac;
  param_1[9] = &PTR_LAB_0147899c;
  DAT_0169d2c8 = 0;
  FUN_00b638b0(param_1 + 0x4a);
  if ((int *)param_1[0x43] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x43] + 4))();
  }
  if ((int *)param_1[0x42] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x42] + 8))();
  }
  puVar1 = (undefined4 *)param_1[0x41];
  if (puVar1 != (undefined4 *)0x0) {
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  if ((int *)param_1[0x40] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x40] + 8))();
  }
  if ((int *)param_1[0x3d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3d] + 0xc0))();
  }
  iVar2 = param_1[0x15];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x10];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0xb];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  param_1[9] = &PTR_FUN_013eb394;
  param_1[8] = &PTR_purecall_013eb938;
  FUN_00b5b9a0(param_1 + 1);
  *param_1 = &PTR_purecall_013eb938;
  return;
}
#undef DAT_0169d2c8
#define DAT_0169d2c8 (*(undefined4 *)GIMG(0x169d2c8))

// FUN_00cf9ba0 @ 0x00cf9ba0 (SporeApp(V2).c:1441904) [ci_lift, regvars, stackref, vcall_this]
void FUN_00cf9ba0_ghidra(int param_1)
{
  undefined4 stack0xffffffcc;
  undefined *puVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined **ppuVar9;
  char *pcVar10;
  char cVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  int *piVar18;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if ((puVar1 == &DAT_01654c04) && (pvVar2 = (void *)FUN_00d004b0(), pvVar2 != (void *)0x0)) {
    piVar3 = (int *)FUN_0067dd30();
    iVar4 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x4ea96cb);
    if ((iVar4 != 0) && (uVar5 = FUN_00cf94b0(param_1), (char)uVar5 == '\0')) {
      uVar5 = FUN_00cf7830(0x64e666f);
      if ((char)uVar5 == '\0') {
        uVar5 = FUN_00cf7830(0x64e6666);
        if ((char)uVar5 == '\0') {
          *(undefined1 *)(param_1 + 0x148) = 1;
          FUN_00cf77f0(0x64e6666);
          iVar4 = FUN_00b3d380();
          FUN_00b32220(iVar4);
        }
        iVar4 = FUN_00cf6e30();
        pvVar2 = (void *)FUN_0067cac0();
        FUN_0067c830(pvVar2,iVar4);
        return;
      }
      uVar5 = FUN_00cf7830(0x64e6673);
      if ((char)uVar5 == '\0') {
        uVar5 = FUN_00cf7830(0x64e6671);
        if ((char)uVar5 == '\0') {
          FUN_00cf77f0(0x64e6671);
          iVar4 = FUN_00b3d380();
          FUN_00b32220(iVar4);
        }
        iVar4 = 0x5f011813;
        pvVar2 = (void *)FUN_0067cac0();
        FUN_0067c830(pvVar2,iVar4);
        return;
      }
      uVar5 = FUN_00cf7830(0x64e6676);
      if ((char)uVar5 == '\0') {
        uVar5 = FUN_00cf7830(0x64e6674);
        if ((char)uVar5 == '\0') {
          FUN_00cf77f0(0x64e6674);
          iVar4 = FUN_00b3d380();
          FUN_00b32220(iVar4);
        }
        iVar4 = -0x24a0e6a6;
        pvVar2 = (void *)FUN_0067cac0();
        FUN_0067c830(pvVar2,iVar4);
        return;
      }
      uVar5 = FUN_00cf7830(0x64e6679);
      if ((char)uVar5 == '\0') {
        uVar5 = FUN_00cf7830(0x64e6678);
        if ((char)uVar5 == '\0') {
          FUN_00cf77f0(0x64e6678);
          iVar4 = FUN_00b3d380();
          FUN_00b32220(iVar4);
        }
        iVar4 = -0x6fc7d534;
        pvVar2 = (void *)FUN_0067cac0();
        FUN_0067c830(pvVar2,iVar4);
        return;
      }
      uVar5 = FUN_00cf7830(0x65cbcb4);
      if ((char)uVar5 == '\0') {
        FUN_00cf77f0(0x65cbcb4);
        *(undefined1 *)(param_1 + 0x148) = 0;
        piVar3 = (int *)FUN_00cf7d40('\0');
        if (piVar3 != (int *)0x0) {
          piVar3 = (int *)FUN_00b18e00(piVar3);
          FUN_00ad7a30(&stack0xffffffcc,piVar3);
          iVar4 = 0;
          puVar16 = &stack0xffffffcc;
          puVar14 = (undefined4 *)0x9e430ff6;
          pvVar2 = (void *)FUN_00b3d4d0();
          FUN_00ae09b0(pvVar2,puVar14,puVar16,iVar4);
          puVar14 = (undefined4 *)0x0;
          cVar11 = '\x01';
          pcVar10 = "CVG_SendVehicleToCommodity";
          pvVar2 = (void *)FUN_00b3d4d0();
          FUN_00ae0930(pvVar2,(int)pcVar10,cVar11,puVar14);
          FUN_00ad7ad0((int)&stack0xffffffcc);
          return;
        }
      }
      else {
        uVar5 = FUN_00cf7830(0x308f4ce8);
        if ((char)uVar5 == '\0') {
          FUN_00b706a0(pvVar2,(int *)0x308f4ce8);
          uVar5 = FUN_00cf7830(0x6302c60);
          if ((char)uVar5 == '\0') {
            FUN_00cf77f0(0x6302c60);
            iVar4 = FUN_00b3d380();
            FUN_00b32220(iVar4);
            piVar18 = (int *)0x0;
            uVar17 = 0;
            uVar15 = 0;
            uVar13 = 0xbf800000;
            uVar12 = 0xbf800000;
            piVar3 = (int *)0x0;
            ppuVar9 = &PTR_PTR_01581bd4;
            uVar5 = DAT_01581b78;
            uVar7 = DAT_01581b7c;
            uVar8 = DAT_01581b80;
            pvVar2 = (void *)FUN_0067caf0();
            FUN_0067aaf0(pvVar2,uVar5,uVar7,uVar8,ppuVar9,piVar3,uVar12,uVar13,uVar15,uVar17,piVar18
                        );
            return;
          }
        }
        else {
          uVar5 = FUN_00cf7830(0x34646619);
          if ((char)uVar5 == '\0') {
            FUN_00b706a0(pvVar2,(int *)0x34646619);
            uVar5 = FUN_00cf7830(0x654da12);
            if ((char)uVar5 == '\0') {
              FUN_00cf77f0(0x654da12);
              cVar11 = '\x01';
              pvVar2 = (void *)FUN_00b3d300();
              pvVar2 = (void *)FUN_00b25c30(pvVar2);
              FUN_00bdc4a0(pvVar2,cVar11);
            }
            uVar5 = FUN_00cf7830(0x65509c9);
            if ((char)uVar5 == '\0') {
              FUN_00cf77f0(0x65509c9);
              iVar4 = FUN_00b3d380();
              FUN_00b32220(iVar4);
              piVar18 = (int *)0x0;
              uVar17 = 0;
              uVar15 = 0;
              uVar13 = 0xbf800000;
              uVar12 = 0xbf800000;
              piVar3 = (int *)0x0;
              ppuVar9 = &PTR_PTR_01581bd0;
              uVar5 = DAT_01581b54;
              uVar7 = DAT_01581b58;
              uVar8 = DAT_01581b5c;
              pvVar2 = (void *)FUN_0067caf0();
              FUN_0067aaf0(pvVar2,uVar5,uVar7,uVar8,ppuVar9,piVar3,uVar12,uVar13,uVar15,uVar17,
                           piVar18);
              return;
            }
          }
          else {
            uVar5 = FUN_00cf7830(0xbb7368ed);
            if ((char)uVar5 == '\0') {
              FUN_00b706a0(pvVar2,(int *)0xbb7368ed);
              return;
            }
            uVar5 = FUN_00cf7830(0x6d3814ed);
            if ((char)uVar5 == '\0') {
              iVar4 = 1;
              piVar3 = (int *)FUN_00b3d300();
              piVar3 = FUN_00b25fb0(piVar3);
              iVar4 = FUN_00bf0260(piVar3,iVar4);
              if (0 < iVar4) {
                FUN_00b706a0(pvVar2,(int *)0x6d3814ed);
                return;
              }
            }
            uVar5 = FUN_00cf7830(0xced8b9d4);
            if ((char)uVar5 == '\0') {
              iVar4 = 2;
              piVar3 = (int *)FUN_00b3d300();
              piVar3 = FUN_00b25fb0(piVar3);
              iVar4 = FUN_00bf0260(piVar3,iVar4);
              if (0 < iVar4) {
                FUN_00b706a0(pvVar2,(int *)0xced8b9d4);
                return;
              }
            }
            iVar4 = FUN_00b26930();
            iVar4 = *(int *)(iVar4 + 0xac);
            iVar6 = FUN_00b26930();
            iVar4 = iVar4 - *(int *)(iVar6 + 0xb0);
            piVar3 = (int *)FUN_00b3d300();
            piVar3 = FUN_00b25fb0(piVar3);
            iVar6 = FUN_00bf0f40((int)piVar3);
            if (iVar6 == 0) {
              uVar5 = FUN_00cf7830(0xe9b77b0b);
              if ((char)uVar5 == '\0') {
                if (iVar4 < 2) {
                  return;
                }
                FUN_00b706a0(pvVar2,(int *)0xe9b77b0b);
                return;
              }
            }
            else if (iVar6 == 1) {
              uVar5 = FUN_00cf7830(0x92a23f21);
              if ((char)uVar5 == '\0') {
                if (iVar4 < 2) {
                  return;
                }
                FUN_00b706a0(pvVar2,(int *)0x92a23f21);
                return;
              }
            }
            else {
              if (iVar6 != 2) {
                return;
              }
              uVar5 = FUN_00cf7830(0x9a2cac7f);
              if ((char)uVar5 == '\0') {
                if (iVar4 < 2) {
                  return;
                }
                FUN_00b706a0(pvVar2,(int *)0x9a2cac7f);
                return;
              }
            }
            uVar5 = FUN_00cf7830(0x3120767d);
            if ((char)uVar5 == '\0') {
              FUN_00b706a0(pvVar2,(int *)0x3120767d);
            }
          }
        }
      }
    }
  }
  return;
}

// anon_cParticleTextureCommand_Execute @ 0x00cfa120 (SporeApp(V2).c:1442176) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00cfa120_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  undefined3 extraout_var_07;
  undefined3 extraout_var_08;
  undefined3 extraout_var_09;
  undefined3 extraout_var_10;
  int *unaff_EDI;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = param_1;
  piVar3 = (int *)FUN_00b3d300();
  piVar3 = FUN_00b25fb0(piVar3);
  iVar6 = piVar3[0x12f];
  uVar4 = FUN_00befab0((int)piVar3);
  if ((int)uVar4 <= iVar6) {
    return uVar4 & 0xffffff00;
  }
  local_4 = (int *)0x0;
  piVar5 = (int *)FUN_0067ddd0();
  piVar1 = local_4;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), 0x9abfe031,0,&local_4);
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI), 0);
  }
  iVar6 = param_1[0x3b];
  if (*(int *)(iVar6 + 100) != 0) {
    iVar6 = FUN_00bef980(0x36213c6a);
    cVar2 = FUN_00bef970(piVar3,iVar6);
    iVar6 = CONCAT31(extraout_var,cVar2);
    if (cVar2 == '\0') {
      iVar6 = FUN_00bef980(-0x7ed667fb);
      cVar2 = FUN_00bef970(piVar3,iVar6);
      iVar6 = CONCAT31(extraout_var_00,cVar2);
      if (cVar2 == '\0') {
        iVar6 = FUN_00bef980(-0x38e956c);
        cVar2 = FUN_00bef970(piVar3,iVar6);
        iVar6 = CONCAT31(extraout_var_01,cVar2);
        if (cVar2 == '\0') {
          iVar6 = FUN_00bef980(0x8226d0);
          cVar2 = FUN_00bef970(piVar3,iVar6);
          iVar6 = CONCAT31(extraout_var_02,cVar2);
          if (cVar2 == '\0') {
            iVar6 = FUN_00bef980(-0x2fa5493);
            cVar2 = FUN_00bef970(piVar3,iVar6);
            iVar6 = CONCAT31(extraout_var_03,cVar2);
            if (cVar2 == '\0') {
              iVar6 = FUN_00bef980(0x8a91f1e);
              cVar2 = FUN_00bef970(piVar3,iVar6);
              iVar6 = CONCAT31(extraout_var_04,cVar2);
              if (cVar2 == '\0') {
                iVar6 = FUN_00bef980(0x2cdbd6a1);
                cVar2 = FUN_00bef970(piVar3,iVar6);
                iVar6 = CONCAT31(extraout_var_05,cVar2);
                if (cVar2 == '\0') {
                  iVar6 = FUN_00bef980(0x4a78672c);
                  cVar2 = FUN_00bef970(piVar3,iVar6);
                  iVar6 = CONCAT31(extraout_var_06,cVar2);
                  if (cVar2 == '\0') {
                    iVar6 = FUN_00bef980(0x3221e759);
                    cVar2 = FUN_00bef970(piVar3,iVar6);
                    iVar6 = CONCAT31(extraout_var_07,cVar2);
                    if (cVar2 == '\0') {
                      iVar6 = FUN_00bef980(0x756d422);
                      cVar2 = FUN_00bef970(piVar3,iVar6);
                      iVar6 = CONCAT31(extraout_var_08,cVar2);
                      if (cVar2 == '\0') {
                        iVar6 = FUN_00bef980(0x45cdf1a);
                        cVar2 = FUN_00bef970(piVar3,iVar6);
                        iVar6 = CONCAT31(extraout_var_09,cVar2);
                        if (cVar2 == '\0') {
                          iVar6 = FUN_00bef980(-0x3f9e84d1);
                          cVar2 = FUN_00bef970(piVar3,iVar6);
                          iVar6 = CONCAT31(extraout_var_10,cVar2);
                          if (cVar2 == '\0') goto LAB_00cfa2fa;
                        }
                      }
                      *(undefined1 *)((int)param_1 + 0x122) = 1;
                      goto LAB_00cfa2fa;
                    }
                  }
                }
                *(undefined1 *)((int)param_1 + 0x123) = 1;
                goto LAB_00cfa2fa;
              }
            }
          }
          *(undefined1 *)(param_1 + 0x49) = 1;
          goto LAB_00cfa2fa;
        }
      }
    }
    *(undefined1 *)((int)param_1 + 0x125) = 1;
  }
LAB_00cfa2fa: ;
  if (unaff_EDI != (int *)0x0) {
    iVar6 = (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return CONCAT31((int3)((uint)iVar6 >> 8),1);
}
#undef local_4

// FUN_00cfa320 @ 0x00cfa320 (SporeApp(V2).c:1442297) [vcall_this]
void FUN_00cfa320(int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x150,&DAT_013ebc58,0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = cCivModeStrategy_cCivModeStrategy(puVar1);
  }
  (**(code **)(*param_1 + 0x20))((void *)(param_1), puVar1,&DAT_01654c04,"Game_Civ");
  return;
}

// FUN_00cfa3b0 @ 0x00cfa3b0 (SporeApp(V2).c:1442315) [ci_lift]
#undef DAT_0169d2c8
#define DAT_0169d2c8 (*(int *)GIMG(0x169d2c8))
void FUN_00cfa3b0_ghidra(void)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = FUN_00b3d380();
  FUN_00b32250(iVar2);
  piVar3 = (int *)FUN_00b3d300();
  piVar3 = FUN_00b25fb0(piVar3);
  iVar2 = piVar3[0x113];
  iVar4 = FUN_00bd81d0(iVar2);
  iVar1 = *(int *)(iVar2 + 0x29c);
  if ((((iVar1 != 0) || (iVar4 == 0)) && ((iVar1 != 1 || (iVar4 == 1)))) &&
     ((iVar1 != 2 || (iVar4 == 2)))) {
    anon_cParticleTextureCommand_Execute(DAT_0169d2c8);
    return;
  }
  FUN_00bd91e0(iVar2);
  return;
}
#undef DAT_0169d2c8
#define DAT_0169d2c8 (*(undefined4 *)GIMG(0x169d2c8))

// FUN_00cfa970 @ 0x00cfa970 (SporeApp(V2).c:1442433)
undefined4 * FUN_00cfa970(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00cf9a80(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cfadf0 @ 0x00cfadf0 (SporeApp(V2).c:1442626) [ci_lift, frame, regvars, reloc_const]
undefined4 FUN_00cfadf0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x38);
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint3 extraout_var;
  undefined *puVar9;
#define local_38 GHIDRA_FVAR(void *, 0x38)
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define local_30 GHIDRA_FARR(int, [4], 0x30)
#define local_20 GHIDRA_FVAR(uint *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  pvVar1 = (void *)((int)this + -4);
  local_38 = pvVar1;
  sym_1_find_082850(&DAT_0152d69c,local_30,(uint *)&local_38);
  uVar5 = param_1;
  if (local_30[0] == *(int *)(PTR_DAT_0152d6a0 + DAT_0152d6a4 * 4)) {
    pvVar6 = (void *)DoAllocateBuckets_e68c90(0x74,"Simulator",0);
    if (pvVar6 == (void *)0x0) {
      pvVar6 = (void *)0x0;
    }
    else {
      pvVar6 = (void *)FUN_00694e60(pvVar6,pvVar1);
    }
    local_20 = (uint *)&_Src_01667bac;
    local_1c = &_Src_01667bac;
    local_18 = &DAT_01667bae;
    local_38 = pvVar6;
    FUN_0041e050(&local_20,L" @ 0x%08x");
    local_30[0] = 0;
    local_30[1] = 0;
    local_30[2] = 0;
    FUN_00579a90(local_30,L"cCivModeStrategy");
    puVar7 = FUN_00688f00(local_10,local_30,(int *)&local_20);
    if (puVar7 != (undefined4 *)((int)pvVar6 + 0x2c)) {
      FUN_00423650((undefined4 *)((int)pvVar6 + 0x2c),(void *)*puVar7,(undefined2 *)puVar7[1]);
    }
    if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    if ((2 < (int)(local_30[2] - local_30[0] & 0xfffffffeU)) && (local_30[0] != 0)) {
      FUN_00f47380(local_30[0]);
    }
    uVar5 = param_1;
    piVar2 = *(int **)(param_1 + 8);
    if (piVar2 < *(int **)(param_1 + 0xc)) {
      *(int **)(param_1 + 8) = piVar2 + 1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = (int)pvVar6;
      }
    }
    else {
      DoInsertValue_0232a0((void *)(param_1 + 4),piVar2,&local_38);
      pvVar6 = local_38;
    }
    puVar8 = *(uint **)((int)pvVar6 + 0x1c);
    param_1 = uVar5;
    if (puVar8 < *(uint **)((int)pvVar6 + 0x20)) {
      *(uint **)((int)pvVar6 + 0x1c) = puVar8 + 1;
      if (puVar8 != (uint *)0x0) {
        *puVar8 = uVar5;
      }
    }
    else {
      DoInsertValue_0232a0((void *)((int)pvVar6 + 0x18),puVar8,&param_1);
    }
    param_1 = param_1 & 0xffffff00;
    local_38 = pvVar1;
    local_34 = pvVar6;
    FUN_007c3990(&DAT_0152d69c,local_30,(uint *)&local_38);
    puVar8 = local_20;
    if ((2 < (int)((int)local_18 - (int)local_20 & 0xfffffffeU)) && (local_20 != (uint *)0x0)) {
      puVar8 = (uint *)FUN_00f47380((int)local_20);
    }
  }
  else {
    pvVar6 = *(void **)(local_30[0] + 4);
    piVar2 = (int *)(local_30[0] + 4);
    piVar3 = *(int **)(param_1 + 8);
    if (piVar3 < *(int **)(param_1 + 0xc)) {
      *(int **)(param_1 + 8) = piVar3 + 1;
      if (piVar3 != (int *)0x0) {
        *piVar3 = *piVar2;
      }
    }
    else {
      DoInsertValue_0232a0((void *)(param_1 + 4),piVar3,piVar2);
    }
    iVar4 = *piVar2;
    puVar8 = *(uint **)(iVar4 + 0x1c);
    param_1 = uVar5;
    if (puVar8 < *(uint **)(iVar4 + 0x20)) {
      *(uint **)(iVar4 + 0x1c) = puVar8 + 1;
      if (puVar8 != (uint *)0x0) {
        *puVar8 = uVar5;
      }
    }
    else {
      puVar8 = (uint *)DoInsertValue_0232a0((void *)(iVar4 + 0x18),puVar8,&param_1);
    }
  }
  if (pvVar6 != (void *)0x0) {
    puVar9 = &DAT_0168caf0;
    do {
      FUN_00695b40(pvVar6,(uint)puVar9,((int)GIMG(0x156fa30)),L"cCultureSet");
      puVar8 = (uint *)((uint)extraout_var << 8);
      puVar9 = puVar9 + 0x1c;
    } while ((int)puVar9 < ((int)GIMG(0x168cb44)));
  }
  return CONCAT31((int3)((uint)puVar8 >> 8),1);
}
#undef local_38
#undef local_34
#undef local_30
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_8

// SP_cCivModeStrategy_ExitBakingMode @ 0x00cfb040 (SporeApp(V2).c:1442750) [vcall_this]
void SP_cCivModeStrategy_ExitBakingMode(int param_1)
{
  void *_Dst;
  int *piVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  
  if (*(char *)(param_1 + 0x2b) != '\0') {
    iVar3 = 0;
    do {
      if (*(char *)(iVar3 + *(int *)(param_1 + 0x2c)) != '\0') {
        piVar1 = (int *)SP_Renderer();
        (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), iVar3,1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x1c);
    pvVar2 = *(void **)(param_1 + 0x30);
    _Dst = *(void **)(param_1 + 0x2c);
    memcpy(_Dst,pvVar2,0);
    *(int *)(param_1 + 0x30) = (int)_Dst + (*(int *)(param_1 + 0x30) - (int)pvVar2);
    uVar4 = 0x1002;
    *(undefined1 *)(param_1 + 0x2b) = 0;
    pvVar2 = (void *)FUN_0067cab0();
    FUN_00801bb0(pvVar2,uVar4);
  }
  return;
}

// FUN_00cfb0b0 @ 0x00cfb0b0 (SporeApp(V2).c:1442782) [frame, vcall_this]
void FUN_00cfb0b0(uint param_1)
{
  GHIDRA_FRAME(0x8);
  byte bVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar4 = *(int *)(param_1 + 0x2c);
  pvVar3 = *(void **)(param_1 + 0x30);
  if ((uint)((int)pvVar3 - iVar4) < 0x1c) {
    uStack_4 = param_1 & 0xffffff;
    FUN_005151b0((int *)(param_1 + 0x2c),pvVar3,(iVar4 - (int)pvVar3) + 0x1c,
                 (char *)((int)&uStack_4 + 3));
  }
  else {
    uStack_4 = param_1;
    memcpy((void *)(iVar4 + 0x1c),pvVar3,0);
    *(int *)(param_1 + 0x30) = iVar4 + 0x1c + (*(int *)(param_1 + 0x30) - (int)pvVar3);
  }
  iVar4 = 0;
  do {
    piVar2 = (int *)SP_Renderer();
    pbVar5 = (byte *)(*(int *)(param_1 + 0x2c) + iVar4);
    bVar1 = (**(code **)(*piVar2 + 0x60))((void *)(piVar2), iVar4,1);
    iVar4 = iVar4 + 1;
    *pbVar5 = bVar1 & 1;
  } while (iVar4 < 0x1c);
  uVar6 = 0x1003;
  pvVar3 = (void *)FUN_0067cab0();
  FUN_00801bb0(pvVar3,uVar6);
  *(undefined1 *)(param_1 + 0x2b) = 1;
  return;
}
#undef uStack_4

// cEditorAvatarColors_BuildPalettes @ 0x00cfb890 (SporeApp(V2).c:1442984) [ci_lift, code_label, frame, reloc_const, vcall_this]
void FUN_00cfb890_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00accc30();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  void *pvVar5;
  int iVar6;
  int *piVar7;
  void *this;
  char *pcVar8;
  int *piVar9;
  int *piVar10;
  undefined *puVar11;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  pvVar5 = (void *)FUN_00401090();
  iVar6 = FUN_004df420(pvVar5);
  puVar1 = *(undefined4 **)(param_1 + 0x44);
  pvVar5 = (void *)(param_1 + 0x40);
  if (puVar1 < *(undefined4 **)(param_1 + 0x48)) {
    *(undefined4 **)(param_1 + 0x44) = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *(undefined4 *)(iVar6 + 0x504);
      puVar1[1] = *(undefined4 *)(iVar6 + 0x508);
      puVar1[2] = *(undefined4 *)(iVar6 + 0x50c);
    }
  }
  else {
    FUN_004e3e10(pvVar5,puVar1,(undefined4 *)(iVar6 + 0x504));
  }
  if (DAT_0169d2be == '\0') {
    iVar6 = FUN_00b3d300();
    iVar6 = FUN_00f67d90(iVar6);
    puVar1 = *(undefined4 **)(param_1 + 0x44);
    if (puVar1 < *(undefined4 **)(param_1 + 0x48)) {
      *(undefined4 **)(param_1 + 0x44) = puVar1 + 3;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *(undefined4 *)(iVar6 + 0x1150);
        puVar1[1] = *(undefined4 *)(iVar6 + 0x1154);
        puVar1[2] = *(undefined4 *)(iVar6 + 0x1158);
      }
    }
    else {
      FUN_004e3e10(pvVar5,puVar1,(undefined4 *)(iVar6 + 0x1150));
    }
    iVar6 = FUN_00b3d300();
    iVar6 = FUN_00f67d90(iVar6);
    puVar1 = *(undefined4 **)(param_1 + 0x44);
    if (puVar1 < *(undefined4 **)(param_1 + 0x48)) {
      *(undefined4 **)(param_1 + 0x44) = puVar1 + 3;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *(undefined4 *)(iVar6 + 0x115c);
        puVar1[1] = *(undefined4 *)(iVar6 + 0x1160);
        puVar1[2] = *(undefined4 *)(iVar6 + 0x1164);
      }
    }
    else {
      FUN_004e3e10(pvVar5,puVar1,(undefined4 *)(iVar6 + 0x115c));
    }
    piVar9 = &DAT_01478ab4;
    do {
      iVar6 = *piVar9;
      bVar4 = FUN_00bf2c80(&DAT_0168cb0c);
      if (!bVar4) {
        FUN_00bf9300();
      }
      piVar7 = FUN_00bf9700(&DAT_0168cb0c,iVar6);
      piVar10 = *(int **)(param_1 + 0x44);
      if (piVar10 < *(int **)(param_1 + 0x48)) {
        *(int **)(param_1 + 0x44) = piVar10 + 3;
        if (piVar10 != (int *)0x0) {
          *piVar10 = *piVar7;
          piVar10[1] = piVar7[1];
          piVar10[2] = piVar7[2];
        }
      }
      else {
        FUN_004e3e10(pvVar5,piVar10,piVar7);
      }
      piVar9 = piVar9 + 1;
    } while ((int)piVar9 < ((int)GIMG(0x1478ae4)));
    piVar9 = &DAT_01478ab4;
    do {
      iVar6 = *piVar9;
      bVar4 = FUN_00bf2c80(&DAT_0168cb28);
      if (!bVar4) {
        FUN_00bf9300();
      }
      piVar7 = FUN_00bf9700(&DAT_0168cb28,iVar6);
      piVar10 = *(int **)(param_1 + 0x58);
      if (piVar10 < *(int **)(param_1 + 0x5c)) {
        *(int **)(param_1 + 0x58) = piVar10 + 3;
        if (piVar10 != (int *)0x0) {
          *piVar10 = *piVar7;
          piVar10[1] = piVar7[1];
          piVar10[2] = piVar7[2];
        }
      }
      else {
        FUN_004e3e10((void *)(param_1 + 0x54),piVar10,piVar7);
      }
      piVar9 = piVar9 + 1;
    } while ((int)piVar9 < ((int)GIMG(0x1478ae4)));
  }
  else {
    piVar9 = &DAT_01478ab4;
    do {
      if (*piVar9 != -0x6616d0fb) {
        FUN_00bf9300();
      }
      piVar9 = piVar9 + 1;
    } while ((int)piVar9 < ((int)GIMG(0x1478ae4)));
    puVar11 = &DAT_0168caf0;
    piVar9 = (int *)FUN_00b3d300();
    piVar9 = FUN_00b25fb0(piVar9);
    FUN_00bf4e50(piVar9,(int)puVar11);
    puVar11 = &DAT_0168caf0;
    do {
      piVar9 = &DAT_01478ab4;
      do {
        piVar7 = FUN_00bf9700(puVar11,*piVar9);
        piVar10 = *(int **)(param_1 + 0x44);
        if (piVar10 < *(int **)(param_1 + 0x48)) {
          *(int **)(param_1 + 0x44) = piVar10 + 3;
          if (piVar10 != (int *)0x0) {
            *piVar10 = *piVar7;
            piVar10[1] = piVar7[1];
            piVar10[2] = piVar7[2];
          }
        }
        else {
          FUN_004e3e10(pvVar5,piVar10,piVar7);
        }
        piVar9 = piVar9 + 1;
      } while ((int)piVar9 < ((int)GIMG(0x1478ae4)));
      puVar11 = puVar11 + 0x1c;
    } while ((int)puVar11 < ((int)GIMG(0x168cb44)));
    this = (void *)FUN_00b3d300();
    pcVar8 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accc30,&LAB_00b1e500,0x1be418e);
    iVar6 = *(int *)(pcVar8 + 8) - *(int *)(pcVar8 + 4) >> 2;
    if (iVar6 == 0) {
      local_4 = (int *)0x0;
    }
    else {
      local_4 = (int *)DoAllocateBuckets_e68c90(iVar6 * 4,"Simulator",0);
    }
    piVar9 = *(int **)(pcVar8 + 8);
    piVar7 = local_4;
    for (piVar10 = *(int **)(pcVar8 + 4); piVar2 = local_4, piVar10 != piVar9; piVar10 = piVar10 + 1
        ) {
      if (piVar7 != (int *)0x0) {
        puVar1 = (undefined4 *)*piVar10;
        *piVar7 = (int)puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)((void *)(puVar1));
        }
      }
      piVar7 = piVar7 + 1;
    }
    for (; piVar9 = local_4, piVar2 != piVar7; piVar2 = piVar2 + 1) {
      cVar3 = (**(code **)(*(int *)*piVar2 + 0x2c))((void *)(*piVar2));
      if (cVar3 == '\0') {
        iVar6 = *(int *)(*piVar2 + 0xa4);
        puVar1 = *(undefined4 **)(param_1 + 0x44);
        if (puVar1 < *(undefined4 **)(param_1 + 0x48)) {
          *(undefined4 **)(param_1 + 0x44) = puVar1 + 3;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = *(undefined4 *)(iVar6 + 0x504);
            puVar1[1] = *(undefined4 *)(iVar6 + 0x508);
            puVar1[2] = *(undefined4 *)(iVar6 + 0x50c);
          }
        }
        else {
          FUN_004e3e10(pvVar5,puVar1,(undefined4 *)(iVar6 + 0x504));
        }
      }
    }
    for (; piVar9 < piVar7; piVar9 = piVar9 + 1) {
      if ((int *)*piVar9 != (int *)0x0) {
        (**(code **)(*(int *)*piVar9 + 4))((void *)(*piVar9));
      }
    }
    if ((local_4 != (int *)0x0) && (local_4[-1] != 0)) {
      FUN_00f47380((int)local_4);
      return;
    }
  }
  return;
}
#undef local_4

// FUN_00cfe750 @ 0x00cfe750 (SporeApp(V2).c:1444290)
undefined4 * FUN_00cfe750(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01478b40;
  FUN_00b32490(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cfe780 @ 0x00cfe780 (SporeApp(V2).c:1444303)
undefined4 FUN_00cfe780(void *this, undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)this + 0xc);
  *(undefined4 *)((int)this + 0xc) = param_1;
  return uVar1;
}

// FUN_00cfe790 @ 0x00cfe790 (SporeApp(V2).c:1444315)
undefined4 FUN_00cfe790(void *this, undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)this + 0x10);
  *(undefined4 *)((int)this + 0x10) = param_1;
  return uVar1;
}

// SetOffer @ 0x00cfe7a0 (SporeApp(V2).c:1444327)
undefined4 SetOffer(void *this, int param_1, undefined4 param_2)
{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)this + param_1 * 4 + 0x14);
  *(undefined4 *)((int)this + param_1 * 4 + 0x14) = param_2;
  return uVar1;
}

// FUN_00cfe9c0 @ 0x00cfe9c0 (SporeApp(V2).c:1444459) [vcall_this]
void FUN_00cfe9c0(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x901f1362);
  }
  *param_2 = iVar1;
  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee9b2232);
  }
  *param_3 = iVar1;
  if ((*param_2 == 0) && (iVar1 != 0)) {
    iVar1 = FUN_00bd9bf0(iVar1);
    *param_2 = iVar1;
  }
  return;
}

// FUN_00cfea20 @ 0x00cfea20 (SporeApp(V2).c:1444487) [vcall_this]
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(int *)GIMG(0x169d3c8))
void FUN_00cfea20(void)
{
  int *piVar1;
  int *piVar2;
  
  if (DAT_0169d3c8 == (int *)0x0) {
    piVar2 = (int *)DoAllocateBuckets_e68c90(0x2c,"Simulator/cCivTokenTranslator",0);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      FUN_00b32470(piVar2);
      *piVar2 = (int)&PTR_FUN_01478b40;
      piVar2[3] = 0;
      piVar2[4] = 0;
      piVar2[10] = 0;
      piVar2[5] = 0;
      piVar2[6] = 0;
      piVar2[7] = 0;
      piVar2[8] = 0;
      piVar2[9] = 0;
    }
    piVar1 = DAT_0169d3c8;
    if (piVar2 != DAT_0169d3c8) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      DAT_0169d3c8 = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    piVar2 = (int *)FUN_0067de40();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
    (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), DAT_0169d3c8);
  }
  return;
}
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(undefined * *)GIMG(0x169d3c8))

// FUN_00cfeac0 @ 0x00cfeac0 (SporeApp(V2).c:1444529) [vcall_this]
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(int *)GIMG(0x169d3c8))
void FUN_00cfeac0(void)
{
  int *piVar1;
  
  if (DAT_0169d3c8 != (int *)0x0) {
    piVar1 = (int *)FUN_0067de40();
    piVar1 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1), DAT_0169d3c8);
    piVar1 = DAT_0169d3c8;
    if (DAT_0169d3c8 != (int *)0x0) {
      DAT_0169d3c8 = (int *)0x0;
                    // WARNING: Could not recover jumptable at 0x00cfeb00. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return;
    }
  }
  return;
}
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(undefined * *)GIMG(0x169d3c8))

// FUN_00cfec10 @ 0x00cfec10 (SporeApp(V2).c:1444552)
void FUN_00cfec10(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01478bb4;
  param_1[1] = &PTR_LAB_01478ba4;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0xffffffff;
  param_1[6] = 0xffffffff;
  param_1[7] = DAT_0169d388;
  param_1[8] = DAT_0169d38c;
  param_1[9] = DAT_0169d390;
  param_1[10] = 0;
  return;
}

// FUN_00cfec70 @ 0x00cfec70 (SporeApp(V2).c:1444572) [vcall_this]
undefined4 * FUN_00cfec70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01478bb4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01478ba4;
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)));
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cfecc0 @ 0x00cfecc0 (SporeApp(V2).c:1444593)
undefined4 * FUN_00cfecc0(undefined4 *param_1)
{
  FUN_00b5b960(param_1);
  *param_1 = &PTR_FUN_01478c08;
  param_1[1] = &PTR_LAB_01478c00;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  return param_1;
}

// FUN_00d00440 @ 0x00d00440 (SporeApp(V2).c:1445270)
void FUN_00d00440(int param_1)
{
  FUN_00e25bd0((void *)(param_1 + 0x1c),*(int **)(param_1 + 0x1c),*(int **)(param_1 + 0x20));
  return;
}

// FUN_00d00460 @ 0x00d00460 (SporeApp(V2).c:1445279)
undefined4 * FUN_00d00460(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int *this_00;
  
  this_00 = (int *)((int)this + 0x1c);
  *(undefined ***)this = &PTR_FUN_01478c08;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01478c00;
  FUN_00e25bd0(this_00,(int *)*this_00,*(int **)((int)this + 0x20));
  FUN_00ae6970(this_00);
  FUN_00b5b9a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d004b0 @ 0x00d004b0 (SporeApp(V2).c:1445298)
undefined4 FUN_00d004b0(void)
{
  return DAT_0169d3cc;
}

// FUN_00d004c0 @ 0x00d004c0 (SporeApp(V2).c:1445306)
#undef DAT_0169d3cc
#define DAT_0169d3cc (*(undefined4 * *)GIMG(0x169d3cc))
undefined4 * FUN_00d004c0(undefined4 *param_1)
{
  FUN_00b70820(param_1);
  *param_1 = &PTR_FUN_01478cbc;
  param_1[2] = &PTR_LAB_01478c98;
  param_1[4] = &PTR_LAB_01478c88;
  DAT_0169d3cc = param_1;
  return param_1;
}
#undef DAT_0169d3cc
#define DAT_0169d3cc (*(int * *)GIMG(0x169d3cc))

// FUN_00d005c0 @ 0x00d005c0 (SporeApp(V2).c:1445332)
#undef DAT_0169d3cc
#define DAT_0169d3cc (*(undefined4 * *)GIMG(0x169d3cc))
undefined4 * FUN_00d005c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01478cbc;
  *(undefined ***)((int)this + 8) = &PTR_LAB_01478c98;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_01478c88;
  DAT_0169d3cc = 0;
  FUN_00b705a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
#undef DAT_0169d3cc
#define DAT_0169d3cc (*(int * *)GIMG(0x169d3cc))

// FUN_00d00780 @ 0x00d00780 (SporeApp(V2).c:1445362)
undefined4 FUN_00d00780(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  if ((*(float *)((int)this + 0x14) < param_1) && (param_1 < *(float *)((int)this + 0x18))) {
    return 2;
  }
  if ((*(float *)((int)this + 0x18) <= param_1) && (param_1 < *(float *)((int)this + 0x1c))) {
    return 3;
  }
  if (*(float *)((int)this + 0x1c) <= param_1) {
    return 4;
  }
  if ((param_1 <= *(float *)((int)this + 0x14)) &&
     (*(float *)((int)this + 0x10) <= param_1 && param_1 != *(float *)((int)this + 0x10))) {
    return 1;
  }
  return 0;
}

// FUN_00d00900 @ 0x00d00900 (SporeApp(V2).c:1445425) [ci_lift, frame, vcall_this]
int * FUN_00d00900_ghidra(int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar1 = param_1;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,&uStack_4,1,0);
  puVar2 = param_2;
  uVar4 = 0;
  if (0 < (int)uStack_4) {
    do {
      param_1 = (int *)((uint)param_1 & 0xffffff00);
      piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3), &param_1);
      FUN_0093ac80(piVar3);
      if (uVar4 < 4) {
        if ((char)param_1 == '\0') {
          *puVar2 = *puVar2 & ~(1 << ((byte)uVar4 & 0x1f));
        }
        else {
          *puVar2 = *puVar2 | 1 << ((byte)uVar4 & 0x1f);
        }
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < (int)uStack_4);
  }
  return piVar1;
}
#undef uStack_4

// FUN_00d009a0 @ 0x00d009a0 (SporeApp(V2).c:1445462)
void FUN_00d009a0(uint *param_1, uint *param_2)
{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c02) {
    FUN_00b3d300();
    uVar3 = FUN_00b1f9d0();
    uVar2 = *param_1;
    if (uVar2 == uVar3) {
      *param_1 = *param_2;
      *param_2 = uVar2;
      return;
    }
  }
  else if (puVar1 == &DAT_01654c05) {
    uVar2 = FUN_01021090();
    if (((*param_1 == uVar2) && (uVar2 = FUN_00ba6650(*param_1), (char)uVar2 != '\0')) &&
       (uVar2 = FUN_00ba6650(*param_2), (char)uVar2 != '\0')) {
      uVar2 = *param_1;
      *param_1 = *param_2;
      *param_2 = uVar2;
    }
  }
  return;
}

// FUN_00d00c70 @ 0x00d00c70 (SporeApp(V2).c:1445583) [vcall_this]
int * FUN_00d00c70(int *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  piVar1 = param_1;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_1 = (int *)&DAT_00000004;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
  uVar3 = 0;
  uVar4 = 1;
  bVar5 = true;
  do {
    if (bVar5) {
      bVar5 = (*param_2 & uVar4) != 0;
    }
    else {
      bVar5 = false;
    }
    piVar2 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),bVar5);
    FUN_0093a9a0(piVar2,&param_1,1);
    uVar3 = uVar3 + 1;
    uVar4 = uVar4 << 1 | (uint)((int)uVar4 < 0);
    bVar5 = uVar3 < 4;
  } while ((int)uVar3 < 4);
  return piVar1;
}

// FUN_00d00d00 @ 0x00d00d00 (SporeApp(V2).c:1445620)
float10 FUN_00d00d00(undefined4 param_1, undefined4 param_2)
{
  void *this;
  undefined4 uVar1;
  
  uVar1 = 1;
  this = (void *)FUN_00b3d2c0();
  uVar1 = FUN_00d00a70(this,param_1,param_2,uVar1);
  switch(uVar1) {
  case 0: ;
    return (float10)10.0;
  case 1: ;
    return (float10)30.0;
  default: ;
    return (float10)50.0;
  case 3: ;
    return (float10)80.0;
  case 4: ;
    return (float10)100.0;
  }
}

// FUN_00d00d60 @ 0x00d00d60 (SporeApp(V2).c:1445645) [vcall_this]
float10 FUN_00d00d60(void *param_1, int *param_2, int *param_3, int *param_4)
{
  float *pfVar1;
  int *piVar2;
  float10 fVar3;
  
  if ((param_2 != (int *)0x0) && (param_3 != (int *)0x0)) {
    pfVar1 = (float *)(**(code **)(*param_2 + 0x4c))((void *)(param_2));
    piVar2 = (int *)(**(code **)(*param_3 + 0x4c))((void *)(param_3));
    fVar3 = FUN_00d00a10(param_1,pfVar1,piVar2,param_4);
    return fVar3;
  }
  return (float10)0;
}

// FUN_00d00db0 @ 0x00d00db0 (SporeApp(V2).c:1445663) [ci_lift, frame, ramvar, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00d00db0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  extern int iRam01d37be0;
  undefined4 stack0xfffffff4;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  int *unaff_EDI;
#define ppuStack_24 GHIDRA_FVAR(undefined4 **, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define ppiStack_14 GHIDRA_FVAR(int **, 0x14)
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_8[0] = (int *)0x0;
  ppiStack_14 = (int **)0xd00dc4;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    ppiStack_14 = (int **)0xd00ddd;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiStack_14 = local_8;
  piStack_18 = (int *)0x5c770db7;
  puStack_1c = (undefined4 *)0xd00df0;
  cVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  if (cVar2 != '\0') {
    if (unaff_EDI == (int *)0x0) {
      return;
    }
    puStack_1c = (undefined4 *)&stack0xfffffff4;
    piStack_20 = (int *)0x1d379fa;
    ppuStack_24 = (undefined4 **)0xd00e15;
    cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI));
    if ((cVar2 != '\0') && (*(short *)((int)ppiStack_14 + 0x12) == 0xd)) {
      ppuStack_24 = (undefined4 **)0xd00e2d;
      puVar4 = FUN_0041ea70(ppiStack_14);
      *(undefined4 *)(param_1 + 0x10) = *puVar4;
    }
    if (piStack_18 == (int *)0x0) {
      return;
    }
    ppuStack_24 = &ppiStack_14;
    cVar2 = (**(code **)(*piStack_18 + 0x24))((void *)(piStack_18));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_1c + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puStack_1c);
      *(undefined4 *)(param_1 + 0x14) = *puVar4;
    }
    if (piStack_20 == (int *)0x0) {
      return;
    }
    cVar2 = (**(code **)(*piStack_20 + 0x24))((void *)(piStack_20), 0x1d37a06,&puStack_1c);
    if ((cVar2 != '\0') && (*(short *)((int)ppuStack_24 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(ppuStack_24);
      *(undefined4 *)(param_1 + 0x18) = *puVar4;
    }
    cVar2 = (**(code **)(iRam01d37be0 + 0x24))(0x1d37a0c,&ppuStack_24);
    if ((cVar2 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      puStack_1c = (undefined4 *)0xd00ec4;
      puVar4 = FUN_0041ea70(unaff_ESI);
      *(undefined4 *)(param_1 + 0x1c) = *puVar4;
    }
  }
  if (unaff_EDI != (int *)0x0) {
    puStack_1c = (undefined4 *)0xd00ed8;
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return;
}
#undef ppuStack_24
#undef piStack_20
#undef puStack_1c
#undef piStack_18
#undef ppiStack_14
#undef local_8

// FUN_00d00ee0 @ 0x00d00ee0 (SporeApp(V2).c:1445738) [vcall_this]
float10 FUN_00d00ee0(void *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((*(char *)((int)param_2 + 0x89) == '\0') && (*(char *)((int)param_3 + 0x89) == '\0')) {
    piVar1 = (int *)FUN_00b3d300();
    piVar1 = FUN_00b25fb0(piVar1);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
      uVar3 = (**(code **)(*param_2 + 0x4c))((void *)(param_2));
      iVar4 = FUN_00d00a70(param_1,uVar3,uVar2,1);
      if (3 < iVar4) {
        uVar2 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
        uVar3 = (**(code **)(*param_3 + 0x4c))((void *)(param_3));
        iVar4 = FUN_00d00a70(param_1,uVar3,uVar2,1);
        if (iVar4 < 2) {
          return (float10)-10.0;
        }
      }
    }
    return (float10)0;
  }
  return (float10)0;
}

// FUN_00d00f80 @ 0x00d00f80 (SporeApp(V2).c:1445769)
void FUN_00d00f80(void *this, int *param_1, uint *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)((int)this + 4);
  puVar4 = puVar1;
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)((int)this + 0xc);
    do {
      if (((uint)puVar2[4] < *param_2) ||
         (((uint)puVar2[4] <= *param_2 && ((uint)puVar2[5] < param_2[1])))) {
        puVar3 = (undefined4 *)*puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)0x0);
  }
  if (((puVar4 != puVar1) && ((uint)puVar4[4] <= *param_2)) &&
     (((uint)puVar4[4] < *param_2 || ((uint)puVar4[5] <= param_2[1])))) {
    *param_1 = (int)puVar4;
    return;
  }
  *param_1 = (int)puVar1;
  return;
}

// FUN_00d00ff0 @ 0x00d00ff0 (SporeApp(V2).c:1445804) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00d00ff0_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0xa18);
  uint uVar1;
  int *piVar2;
  int *piVar3;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  uVar1 = *(uint *)(param_2 + 0x14);
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = uVar1;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar2,&uStack_a18,1,0);
  for (piVar2 = *(int **)(param_2 + 8); piVar2 != (int *)(param_2 + 4);
      piVar2 = eastl_RBTreeIncrement(piVar2)) {
    piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    uStack_a18 = piVar2[4];
    piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
    FUN_0093aa70(piVar3,&uStack_a18,1,0);
    piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    uStack_a18 = piVar2[5];
    piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
    FUN_0093aa70(piVar3,&uStack_a18,1,0);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    FUN_00692f90(auStack_a14,piVar2 + 6,((int)GIMG(0x1582008)),0x1a80d26);
    FUN_00692900(auStack_a14,param_1);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x00d010ec. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00d01110 @ 0x00d01110 (SporeApp(V2).c:1445841) [vcall_this]
void FUN_00d01110(int *param_1, uint param_2)
{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  uVar3 = param_2;
  piVar2 = param_1;
  uVar1 = *(uint *)(param_2 + 0x14);
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = uVar1;
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093aa70(piVar4,&param_2,1,0);
  for (piVar4 = *(int **)(uVar3 + 8); piVar4 != (int *)(uVar3 + 4); piVar4 = eastl_RBTreeIncrement(piVar4)) {
    piVar5 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
    param_2 = piVar4[4];
    piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
    FUN_0093aa70(piVar5,&param_2,1,0);
    (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
    piVar5 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
    param_1 = (int *)piVar4[5];
    piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
    FUN_0093aa70(piVar5,(uint *)&param_1,1,0);
    (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  }
                    // WARNING: Could not recover jumptable at 0x00d011d5. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  return;
}

// FUN_00d01210 @ 0x00d01210 (SporeApp(V2).c:1445877) [ci_lift, unknown_ret]
undefined4 FUN_00d01210_ghidra(uint *param_1, int param_2, uint *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 - (int)param_1 >> 5;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if (param_1[iVar1 * 8] < *param_3) {
        param_1 = param_1 + iVar1 * 8 + 8;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d01260 @ 0x00d01260 (SporeApp(V2).c:1445899) [ci_lift, unknown_ret]
undefined4 FUN_00d01260_ghidra(int param_1, int param_2, uint *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 - param_1 >> 3;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if (*(uint *)(param_1 + iVar1 * 8) < *param_3) {
        param_1 = param_1 + 8 + iVar1 * 8;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d012a0 @ 0x00d012a0 (SporeApp(V2).c:1445921) [partial_var]
void FUN_00d012a0(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  uint *puVar3;
  
  if ((((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
      ((uint)param_2[4] <= *param_3)) &&
     (((uint)param_2[4] < *param_3 || ((uint)param_2[5] <= param_3[1])))) {
    param_4 = 1;
  }
  else {
    param_4 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x30,"Simulator",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    puVar3 = (uint *)(piVar1 + 4);
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),param_4);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_00d01340 @ 0x00d01340 (SporeApp(V2).c:1445954)
undefined4 * FUN_00d01340(void *this, undefined4 *param_1, uint *param_2)
{
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  
  puVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar1 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      if ((*param_2 < (uint)piVar3[4]) ||
         ((*param_2 <= (uint)piVar3[4] && (param_2[1] < (uint)piVar3[5])))) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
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
    if (piVar3 == *(int **)((int)this + 8)) {
      FUN_00d012a0(this,&param_2,piVar3,param_2,'\0');
      *param_1 = param_2;
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  if ((*puVar2 <= (uint)piVar4[4]) &&
     ((*puVar2 < (uint)piVar4[4] || (puVar2[1] <= (uint)piVar4[5])))) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  FUN_00d012a0(this,&param_2,piVar3,puVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00d01410 @ 0x00d01410 (SporeApp(V2).c:1446008) [frame]
int FUN_00d01410(void *param_1, uint param_2, uint param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  FUN_00d009a0(&param_2,&param_3);
  local_8 = param_2;
  local_4 = param_3;
  FUN_00d00f80(param_1,(int *)&param_2,&local_8);
  if (param_2 != (int)param_1 + 4U) {
    return param_2 + 0x18;
  }
  return 0;
}
#undef local_8
#undef local_4

// FUN_00d01470 @ 0x00d01470 (SporeApp(V2).c:1446026)
float10 FUN_00d01470(void *param_1, uint param_2, uint param_3, uint param_4)
{
  int iVar1;
  
  iVar1 = FUN_00d01410(param_1,param_2,param_3);
  if (iVar1 != 0) {
    param_3 = param_4;
    sym_1_find_5c3d00((void *)(iVar1 + 8),(int *)&param_2,&param_3);
    if (param_2 != iVar1 + 0xcU) {
      return (float10)*(float *)(param_2 + 0x14);
    }
  }
  return (float10)0.0;
}

// FUN_00d015d0 @ 0x00d015d0 (SporeApp(V2).c:1446044)
float10 FUN_00d015d0(void *param_1, double param_2_, double param_3_, uint param_4, float *param_5)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float *pfVar1;
  int iVar2;
  undefined *puVar3;
  void *pvVar4;
  void *pvVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  
  fVar7 = param_3;
  fVar8 = param_2;
  iVar2 = FUN_00d01410(param_1,(uint)param_2,(uint)param_3);
  if (iVar2 != 0) {
    param_3 = (float)param_4;
    sym_1_find_5c3d00((void *)(iVar2 + 8),(int *)&param_1,(uint *)&param_3);
    pfVar1 = param_5;
    if (param_1 != (void *)(iVar2 + 0xc)) {
      param_3 = 1.0;
      if ((param_5[5] != 0.0) && (puVar3 = (undefined *)FUN_00b5b800(), puVar3 == &DAT_01654c05)) {
        pvVar4 = (void *)FUN_00b3d2a0();
        pvVar4 = (void *)FUN_00ba9370(pvVar4,(uint)fVar8);
        pvVar5 = (void *)FUN_00b3d2a0();
        pvVar5 = (void *)FUN_00ba9370(pvVar5,(uint)fVar7);
        if ((pvVar4 != (void *)0x0) && (pvVar5 != (void *)0x0)) {
          fVar6 = FUN_00c31990(pvVar4);
          param_2 = (float)fVar6;
          fVar6 = FUN_00c31990(pvVar5);
          fVar7 = 2.0;
          fVar8 = (float)fVar6;
          if (0.0 < pfVar1[5]) {
            fVar8 = param_2;
            param_2 = (float)fVar6;
          }
          if (1.5258789e-05 < fVar8) {
            fVar7 = param_2 / fVar8;
          }
          if (fVar7 <= 0.5) {
            fVar7 = 0.5;
          }
          if (2.0 <= fVar7) {
            fVar7 = 2.0;
          }
          param_3 = ABS(pfVar1[5]) * (fVar7 - 1.0) + 1.0;
        }
      }
      fVar8 = *(float *)((int)param_1 + 0x14) * pfVar1[1] * param_3 + *pfVar1;
      if (fVar8 <= pfVar1[2]) {
        fVar8 = pfVar1[2];
      }
      if (pfVar1[3] <= fVar8) {
        fVar8 = pfVar1[3];
      }
      return (float10)fVar8;
    }
  }
  return (float10)0;
}

// FUN_00d01790 @ 0x00d01790 (SporeApp(V2).c:1446107) [ci_lift, unknown_ret]
undefined4 FUN_00d01790_ghidra(void *this, uint param_1)
{
  int iVar1;
  void *_Dst;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    if (param_1 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 4,"Simulator",0);
    }
    memcpy(_Dst,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = _Dst;
    *(void **)((int)this + 4) = (void *)((int)_Dst + (*(int *)((int)this + 4) - iVar1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)_Dst + param_1 * 4);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d01820 @ 0x00d01820 (SporeApp(V2).c:1446135)
undefined4 * FUN_00d01820(int *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)FUN_00e2b7f0((int)param_1,param_2);
  if ((int *)*param_1 != (int *)0x0) {
    puVar2 = FUN_00d01820((int *)*param_1,puVar1);
    *puVar1 = puVar2;
  }
  puVar2 = (undefined4 *)param_1[1];
  puVar4 = puVar1;
  if (puVar2 != (undefined4 *)0x0) {
    do {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
      if (puVar3 + 4 != (undefined4 *)0x0) {
        puVar3[4] = puVar2[4];
        puVar3[5] = puVar2[5];
      }
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = puVar4;
      *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(puVar2 + 3);
      puVar4[1] = puVar3;
      if ((int *)*puVar2 != (int *)0x0) {
        puVar4 = FUN_00d01820((int *)*puVar2,puVar3);
        *puVar3 = puVar4;
      }
      puVar2 = (undefined4 *)puVar2[1];
      puVar4 = puVar3;
    } while (puVar2 != (undefined4 *)0x0);
    return puVar1;
  }
  return puVar1;
}

// erase_0a5f80 @ 0x00d018d0 (SporeApp(V2).c:1446176) [ci_lift, unknown_ret]
undefined4 erase_0a5f80_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = param_1;
  for (puVar2 = param_2; puVar2 != puVar1; puVar2 = puVar2 + 2) {
    *puVar3 = *puVar2;
    puVar3[1] = puVar2[1];
    puVar3 = puVar3 + 2;
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 3) * -8;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d01920 @ 0x00d01920 (SporeApp(V2).c:1446196) [frame]
undefined4 * FUN_00d01920(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int *piVar2;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar2 = *(int **)((int)this + 4);
  if ((param_2 == piVar2) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) &&
       (((uint)piVar2[4] < *param_3 ||
        (((uint)piVar2[4] <= *param_3 && ((uint)piVar2[5] < param_3[1])))))) {
      FUN_00d012a0(this,param_1,piVar2,param_3,'\0');
      return param_1;
    }
    FUN_00d01340(this,local_8,param_3);
    *param_1 = local_8[0];
    return param_1;
  }
  piVar2 = eastl_RBTreeIncrement(param_2);
  uVar1 = *param_3;
  if ((((uint)param_2[4] < uVar1) ||
      (((uint)param_2[4] <= uVar1 && ((uint)param_2[5] < param_3[1])))) &&
     ((uVar1 < (uint)piVar2[4] || ((uVar1 <= (uint)piVar2[4] && (param_3[1] < (uint)piVar2[5]))))))
  {
    if (*param_2 != 0) {
      FUN_00d012a0(this,param_1,piVar2,param_3,'\x01');
      return param_1;
    }
    FUN_00d012a0(this,param_1,param_2,param_3,'\0');
    return param_1;
  }
  FUN_00d01340(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00d01a40 @ 0x00d01a40 (SporeApp(V2).c:1446235)
int FUN_00d01a40(void *this, int param_1)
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
    puVar5 = FUN_00d01820(*(int **)(param_1 + 0xc),puVar1);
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

// FUN_00d01ab0 @ 0x00d01ab0 (SporeApp(V2).c:1446276) [code_label]
uint * FUN_00d01ab0(void *this, uint param_1, uint param_2)
{
  extern uint LAB_00d01b42();
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  
  FUN_00d009a0(&param_1,&param_2);
  iVar2 = FUN_010212a0();
  if (iVar2 != 0) {
    uVar3 = FUN_00ba6650(param_1);
    if ((char)uVar3 != '\0') {
      uVar3 = FUN_00ba6650(param_2);
      if ((char)uVar3 != '\0') goto LAB_00d01b42;
    }
    uVar3 = XML_GetIdAttributeIndex_08d0e0(iVar2);
    puVar1 = *(uint **)((int)this + 0xa0);
    param_1 = uVar3;
    puVar4 = (uint *)FUN_00d01210(*(uint **)((int)this + 0x9c),(int)puVar1,&param_1);
    if (((puVar4 == puVar1) || (uVar3 < *puVar4)) || (puVar4 == puVar4 + 8)) {
      puVar4 = puVar1;
    }
    if (puVar4 != puVar1) {
      return puVar4 + 1;
    }
  }
LAB_00d01b42: ;
  return (uint *)((int)this + 0x24);
}

// FUN_00d01b50 @ 0x00d01b50 (SporeApp(V2).c:1446309)
bool FUN_00d01b50(void *this, uint param_1, uint param_2)
{
  uint *puVar1;
  int iVar2;
  
  puVar1 = FUN_00d01ab0(this,param_1,param_2);
  iVar2 = FUN_00d01410(puVar1,param_1,param_2);
  return iVar2 != 0;
}

// FUN_00d01b80 @ 0x00d01b80 (SporeApp(V2).c:1446322) [ci_lift, unknown_ret]
undefined4 FUN_00d01b80_ghidra(void *this, uint param_1, uint param_2, uint param_3)
{
  uint *puVar1;
  
  puVar1 = FUN_00d01ab0(this,param_1,param_2);
  FUN_00d01470(puVar1,param_1,param_2,param_3);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d02250 @ 0x00d02250 (SporeApp(V2).c:1446692)
int FUN_00d02250(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (this == (void *)param_1) {
    return (int)this;
  }
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0xc));
  puVar1 = (undefined4 *)((int)this + 4);
  *puVar1 = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    puVar5 = FUN_00d01820(*(int **)(param_1 + 0xc),puVar1);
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

// FUN_00d022e0 @ 0x00d022e0 (SporeApp(V2).c:1446734) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00d022e0_ghidra(int *param_1, LPCWSTR param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00d023df();
  undefined *puVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  bool bVar5;
  undefined *puVar6;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar3 = 1;
  if (*(int *)(param_3 + 0x14) != 0) {
    bVar5 = param_2 == (LPCWSTR)0x0;
    if (bVar5) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar4 = &local_30;
    }
    else {
      piVar4 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar4);
    if (((bVar5) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar5) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    puVar1 = local_20;
    puVar6 = local_20;
    if (local_20 == local_1c) {
      puVar6 = &DAT_013f6254;
    }
    (**(code **)*param_1)((void *)(param_1), puVar6);
    for (piVar4 = *(int **)(param_3 + 8); piVar4 != (int *)(param_3 + 4);
        piVar4 = eastl_RBTreeIncrement(piVar4)) {
      if ((char)((uint)unaff_EBP >> 0x18) == '\0') {
LAB_00d023df: ;
        unaff_EBP = 0;
      }
      else {
        cVar2 = FUN_00ac8050(param_1,(LPCWSTR)0x0);
        unaff_EBP = 0x1000000;
        if (cVar2 == '\0') goto LAB_00d023df;
      }
    }
    uVar3 = (undefined1)((uint)unaff_ESI >> 0x18);
    puVar6 = puVar1;
    if (puVar1 == local_20) {
      puVar6 = &DAT_013f6254;
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), puVar6);
    if ((2 < (int)((int)local_20 - (int)puVar1 & 0xfffffffeU)) && (puVar1 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar1);
    }
  }
  return uVar3;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00d02440 @ 0x00d02440 (SporeApp(V2).c:1446806) [frame, vcall_this]
void FUN_00d02440(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int *piVar2;
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define cStack_c GHIDRA_FVAR(char, 0xc)
  
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)param_2 + 0xc));
  iVar1 = (int)param_2 + 4;
  *(int *)iVar1 = iVar1;
  *(int *)((int)param_2 + 8) = iVar1;
  *(undefined4 *)((int)param_2 + 0xc) = 0;
  *(undefined1 *)((int)param_2 + 0x10) = 0;
  *(undefined4 *)((int)param_2 + 0x14) = 0;
  local_2c = 0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,&local_2c,1,0);
  uStack_24 = 0;
  if (local_2c != 0) {
    do {
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,&uStack_20,1,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,&uStack_28,1,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      uStack_1c = uStack_1c & 0xffffff00;
      uStack_18 = uStack_20;
      uStack_14 = uStack_28;
      FUN_00ba8420(param_2,&iStack_10,&uStack_18);
      if (cStack_c == '\0') {
        *(uint *)(iStack_10 + 0x14) = uStack_28;
      }
      uStack_24 = uStack_24 + 1;
    } while (uStack_24 < local_2c);
  }
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef local_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef iStack_10
#undef cStack_c

// FUN_00d02570 @ 0x00d02570 (SporeApp(V2).c:1446859) [ci_lift, code_label, frame, regvars, reloc_const, vcall_this]
undefined1 FUN_00d02570_ghidra(int *param_1, LPCWSTR param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00d02674();
  undefined *puVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  bool bVar5;
  undefined *puVar6;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar3 = 1;
  if (*(int *)(param_3 + 0x14) != 0) {
    bVar5 = param_2 == (LPCWSTR)0x0;
    if (bVar5) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar4 = &local_30;
    }
    else {
      piVar4 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar4);
    if (((bVar5) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar5) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    puVar1 = local_20;
    puVar6 = local_20;
    if (local_20 == local_1c) {
      puVar6 = &DAT_013f6254;
    }
    (**(code **)*param_1)((void *)(param_1), puVar6);
    for (piVar4 = *(int **)(param_3 + 8); piVar4 != (int *)(param_3 + 4);
        piVar4 = eastl_RBTreeIncrement(piVar4)) {
      if ((char)((uint)unaff_EBP >> 0x18) == '\0') {
LAB_00d02674: ;
        unaff_EBP = 0;
      }
      else {
        cVar2 = FUN_00acabe0(param_1,(LPCWSTR)0x0,piVar4 + 5,((int)GIMG(0x13f3ab0)));
        unaff_EBP = 0x1000000;
        if (cVar2 == '\0') goto LAB_00d02674;
      }
    }
    uVar3 = (undefined1)((uint)unaff_ESI >> 0x18);
    puVar6 = puVar1;
    if (puVar1 == local_20) {
      puVar6 = &DAT_013f6254;
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), puVar6);
    if ((2 < (int)((int)local_20 - (int)puVar1 & 0xfffffffeU)) && (puVar1 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar1);
    }
  }
  return uVar3;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8
