/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00bc2240 @ 0x00bc2240 (SporeApp(V2).c:1246826) [ci_lift, vcall_this]
int FUN_00bc2240_ghidra(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 1;
  piVar1 = (int *)(param_1 + 0x10);
  do {
    if (*piVar1 == 0) {
      piVar1 = (int *)EA_Audio_GetSystemAT();
      if (piVar1 == (int *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      }
      *(undefined4 *)(param_1 + 8 + iVar3 * 8) = uVar2;
      FUN_00571f80();
      return iVar3;
    }
    iVar3 = iVar3 + 1;
    piVar1 = piVar1 + 2;
  } while (iVar3 < 0x18);
  return 0;
}

// FUN_00bc22b0 @ 0x00bc22b0 (SporeApp(V2).c:1246856) [frame]
float10 FUN_00bc22b0(int param_1)
{
  GHIDRA_FRAME(0x8);
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float fVar5;
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar5 = 3.4028235e+38;
  local_4 = 3.4028235e+38;
  pfVar1 = (float *)(param_1 + 0x1c);
  iVar4 = 2;
  do {
    iVar3 = iVar4;
    pfVar2 = pfVar1 + -2;
    if (fVar5 < pfVar1[-2] || fVar5 == pfVar1[-2]) {
      pfVar2 = &local_4;
    }
    local_4 = *pfVar2;
    pfVar2 = pfVar1;
    if (local_4 < *pfVar1 || local_4 == *pfVar1) {
      pfVar2 = &local_4;
    }
    local_4 = *pfVar2;
    pfVar2 = pfVar1 + 2;
    if (local_4 < pfVar1[2] || local_4 == pfVar1[2]) {
      pfVar2 = &local_4;
    }
    local_4 = *pfVar2;
    pfVar2 = pfVar1 + 4;
    if (local_4 < pfVar1[4] || local_4 == pfVar1[4]) {
      pfVar2 = &local_4;
    }
    local_4 = *pfVar2;
    pfVar2 = pfVar1 + 6;
    if (local_4 < pfVar1[6] || local_4 == pfVar1[6]) {
      pfVar2 = &local_4;
    }
    local_4 = *pfVar2;
    pfVar2 = pfVar1 + 8;
    if (local_4 < pfVar1[8] || local_4 == pfVar1[8]) {
      pfVar2 = &local_4;
    }
    local_4 = *pfVar2;
    pfVar2 = pfVar1 + 10;
    if (local_4 < pfVar1[10] || local_4 == pfVar1[10]) {
      pfVar2 = &local_4;
    }
    local_4 = *pfVar2;
    pfVar2 = pfVar1 + 0xc;
    if (local_4 < pfVar1[0xc] || local_4 == pfVar1[0xc]) {
      pfVar2 = &local_4;
    }
    fVar5 = *pfVar2;
    pfVar1 = pfVar1 + 0x10;
    iVar4 = iVar3 + -1;
    local_4 = fVar5;
  } while (iVar4 != 0);
  iVar3 = iVar3 + 6;
  pfVar1 = (float *)(param_1 + 0x94);
  do {
    pfVar2 = pfVar1;
    if (fVar5 < *pfVar1 || fVar5 == *pfVar1) {
      pfVar2 = &local_4;
    }
    fVar5 = *pfVar2;
    pfVar1 = pfVar1 + 2;
    iVar3 = iVar3 + -1;
    local_4 = fVar5;
  } while (iVar3 != 0);
  return SQRT((float10)fVar5);
}
#undef local_4

// FUN_00bc23d0 @ 0x00bc23d0 (SporeApp(V2).c:1246933) [ci_lift, frame, unknown_ret]
undefined4 FUN_00bc23d0_ghidra(void *this, int param_1, double param_2_, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  int iVar1;
  void *this_00;
  float *pfVar2;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if (param_1 != 0) {
    FUN_009fbc50();
    iVar1 = FUN_00b3d280();
    if (iVar1 != 0) {
      pfVar2 = local_c;
      this_00 = (void *)FUN_00b3d280();
      pfVar2 = (float *)FUN_00b137d0(this_00,pfVar2);
      *(float *)((int)this + param_1 * 8 + 0xc) =
           (pfVar2[2] - param_4) * (pfVar2[2] - param_4) +
           (pfVar2[1] - param_3) * (pfVar2[1] - param_3) + (*pfVar2 - param_2) * (*pfVar2 - param_2)
      ;
      return GHIDRA_UNKNOWN_RET;
    }
    *(undefined4 *)((int)this + param_1 * 8 + 0xc) = 0x7f7fffff;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c

// FUN_00bc24c0 @ 0x00bc24c0 (SporeApp(V2).c:1246961)
undefined4 FUN_00bc24c0(double param_1_)
{
  float param_1 = (float)param_1_;
  if (DAT_0156cfb8 <= param_1) {
    if (param_1 < DAT_0156cfbc) {
      return 1;
    }
    if (param_1 < DAT_0156cfc0) {
      return 2;
    }
    if (param_1 < DAT_0156cfc4) {
      return 3;
    }
  }
  return 0;
}

// FUN_00bc2520 @ 0x00bc2520 (SporeApp(V2).c:1246980) [vcall_this]
undefined4 FUN_00bc2520(int *param_1)
{
  float *pfVar1;
  float *pfVar2;
  
  pfVar1 = (float *)FUN_00c708f0((int)param_1);
  if ((char)pfVar1 == '\0') {
    pfVar2 = (float *)FUN_00c70930((int)param_1);
    pfVar1 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
    if (ABS(*pfVar1 * *pfVar2 + pfVar1[1] * pfVar2[1] + pfVar1[2] * pfVar2[2]) < 1.5258789e-05) {
      return CONCAT31((int3)((uint)pfVar1 >> 8),1);
    }
  }
  return (uint)pfVar1 & 0xffffff00;
}

// FUN_00bc2570 @ 0x00bc2570 (SporeApp(V2).c:1246999) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00bc2570_ghidra(float *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar1 = param_3[1];
  fVar2 = *param_3;
  fVar3 = param_3[2];
  fVar4 = fVar2 * *param_1 + fVar1 * param_1[1] + fVar3 * param_1[2];
  local_c = *param_1 - fVar2 * fVar4;
  local_8 = param_1[1] - fVar1 * fVar4;
  local_4 = param_1[2] - fVar3 * fVar4;
  fVar4 = param_2[1] * fVar1 + param_2[2] * fVar3 + *param_2 * fVar2;
  local_18 = *param_2 - fVar2 * fVar4;
  local_14 = param_2[1] - fVar1 * fVar4;
  local_10 = param_2[2] - fVar3 * fVar4;
  return (undefined4)FUN_0069b760(&local_c,&local_18,param_3);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00bc2670 @ 0x00bc2670 (SporeApp(V2).c:1247030) [frame]
#undef DAT_0156cfd4
#define DAT_0156cfd4 (*(undefined4 *)GIMG(0x156cfd4))
void FUN_00bc2670(double param_1_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  float fVar1;
  bool bVar2;
  void *this;
  undefined *puVar3;
  float *pfVar4;
  uint *puVar5;
  float fVar6;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  this = (void *)FUN_01021260();
  if (this != (void *)0x0) {
    FUN_00c70910(this,0);
    puVar3 = FUN_00c708a0((int)this);
    fVar1 = *(float *)(puVar3 + 0x20);
    pfVar4 = (float *)FUN_00c70930((int)this);
    bVar2 = pfVar4[1] * DAT_0156cfd8 + pfVar4[2] * DAT_0156cfdc + *pfVar4 * DAT_0156cfd4 < 0.0;
    if (param_1 == 0.0) {
      FUN_00c709b0(this,fVar1);
      if (bVar2) {
        puVar5 = (uint *)FUN_00c70930((int)this);
        local_c = *puVar5 ^ 0x80000000;
        local_8 = puVar5[1] ^ 0x80000000;
        local_4 = puVar5[2] ^ 0x80000000;
        FUN_00c70950(this,&local_c);
        return;
      }
    }
    else if (0.0 < param_1) {
      if (bVar2) {
        if (ABS(fVar1 - param_1) < 1.5258789e-05) {
          FUN_00c70910(this,1);
          return;
        }
        fVar6 = (fVar1 / (fVar1 - param_1)) * param_1;
        if (0.0 < fVar6) {
          FUN_00c709b0(this,fVar6);
          return;
        }
        puVar5 = (uint *)FUN_00c70930((int)this);
        local_c = *puVar5 ^ 0x80000000;
        local_8 = puVar5[1] ^ 0x80000000;
        local_4 = puVar5[2] ^ 0x80000000;
        FUN_00c70950(this,&local_c);
      }
      FUN_00c709b0(this,(fVar1 / (fVar1 + param_1)) * param_1);
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0156cfd4
#define DAT_0156cfd4 (*(float *)GIMG(0x156cfd4))

// FUN_00bc2830 @ 0x00bc2830 (SporeApp(V2).c:1247089)
#undef _DAT_0156cfc8
#define _DAT_0156cfc8 (*(undefined4 *)GIMG(0x156cfc8))
void FUN_00bc2830(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  FUN_00bc2670(param_1);
  *(float *)((int)this + 0x24) = param_1;
  _DAT_0156cfc8 = 0x3f800000;
  DAT_0156cfb8 = *(float *)((int)this + 0x24) * 0.208;
  DAT_0156cfbc = *(float *)((int)this + 0x24) * 0.297;
  DAT_0156cfc0 = *(float *)((int)this + 0x24) * 0.708;
  DAT_0156cfc4 = *(float *)((int)this + 0x24) * 0.792;
  return;
}
#undef _DAT_0156cfc8

// FUN_00bc28c0 @ 0x00bc28c0 (SporeApp(V2).c:1247106)
#undef _DAT_0156cfc8
#define _DAT_0156cfc8 (*(undefined4 *)GIMG(0x156cfc8))
void FUN_00bc28c0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  if (param_1 != _DAT_0156cfc8) {
    _DAT_0156cfc8 = param_1;
    FUN_00bc2670(*(float *)((int)this + 0x24) / param_1);
  }
  return;
}
#undef _DAT_0156cfc8

// FUN_00bc2900 @ 0x00bc2900 (SporeApp(V2).c:1247118) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00bc2900_ghidra(undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x60);
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
#define auStack_5c GHIDRA_FARR(undefined1, [36], 0x5c)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_36 = 0;
  local_38 = 0;
  local_28 = 0x3f800000;
  FUN_0041cb40(local_24,&DAT_0168aa8c);
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
  uStack_30 = puVar1[1];
  uStack_34 = *puVar1;
  uStack_2c = puVar1[2];
  local_38 = local_38 | 4;
  local_36 = local_36 + 1;
  pfVar2 = (float *)(**(code **)(*param_2 + 0x30))((void *)(param_2));
  puVar1 = FUN_0059c190(auStack_5c,pfVar2);
  puVar4 = local_24;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  local_38 = local_38 | 2;
  local_36 = local_36 + 1;
  FUN_0040efa0((int)&local_38);
  *param_1 = uStack_34;
  param_1[1] = uStack_30;
  param_1[2] = uStack_2c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_5c
#undef local_38
#undef local_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef local_28
#undef local_24

// FUN_00bc29c0 @ 0x00bc29c0 (SporeApp(V2).c:1247163) [ci_lift, frame]
#undef DAT_0156cfd4
#define DAT_0156cfd4 (*(undefined4 *)GIMG(0x156cfd4))
float10 FUN_00bc29c0_ghidra(float *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  undefined *puVar2;
  float *pfVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  uVar1 = FUN_00c708f0((int)param_2);
  if ((char)uVar1 == '\0') {
    pfVar3 = (float *)FUN_00c70930((int)param_2);
  }
  else {
    pfVar3 = &DAT_0156cfd4;
  }
  FUN_00bc2900(local_c,param_2);
  FUN_00bc2570(local_c,param_1,pfVar3);
  fVar4 = (float10)ghidra_CIfmod();
  fVar5 = (float)fVar4;
  if (fVar4 <= (float10)DAT_0156cfd0) {
    if (fVar5 < -DAT_0156cfd0) {
      fVar5 = DAT_0168aa88 + fVar5;
    }
  }
  else {
    fVar5 = fVar5 - DAT_0168aa88;
  }
  fVar5 = fVar5 / DAT_0168aa88 + 0.5;
  fVar7 = pfVar3[2] * DAT_0156cfdc;
  fVar6 = pfVar3[1] * DAT_0156cfd8;
  fVar8 = *pfVar3 * DAT_0156cfd4;
  uVar1 = FUN_00c708f0((int)param_2);
  if (((char)uVar1 == '\0') && (0.0 <= fVar6 + fVar7 + fVar8)) {
    fVar4 = FUN_00c70980((int)param_2);
    puVar2 = FUN_00c708a0((int)param_2);
    if ((float)fVar4 <= *(float *)(puVar2 + 0x20)) {
      return (float10)fVar5;
    }
  }
  return (float10)(1.0 - fVar5);
}
#undef local_c
#undef DAT_0156cfd4
#define DAT_0156cfd4 (*(float *)GIMG(0x156cfd4))

// FUN_00bc2b30 @ 0x00bc2b30 (SporeApp(V2).c:1247212)
float10 FUN_00bc2b30(int param_1, float *param_2)
{
  int *piVar1;
  float10 fVar2;
  
  piVar1 = (int *)FUN_01021260();
  if (piVar1 != (int *)0x0) {
    fVar2 = FUN_00bc29c0(param_2,piVar1);
    return fVar2 * (float10)*(float *)(param_1 + 0x24);
  }
  return (float10)0;
}

// FUN_00bc2b60 @ 0x00bc2b60 (SporeApp(V2).c:1247228)
float10 FUN_00bc2b60(float *param_1)
{
  int *piVar1;
  float10 fVar2;
  
  piVar1 = (int *)FUN_01021260();
  if (piVar1 != (int *)0x0) {
    fVar2 = FUN_00bc29c0(param_1,piVar1);
    return fVar2;
  }
  return (float10)0;
}

// FUN_00bc2b80 @ 0x00bc2b80 (SporeApp(V2).c:1247244)
undefined4 FUN_00bc2b80(void *this, float *param_1)
{
  int *piVar1;
  float10 fVar2;
  float fVar3;
  
  piVar1 = (int *)FUN_01021260();
  if (piVar1 == (int *)0x0) {
    fVar3 = 0.0;
  }
  else {
    fVar2 = FUN_00bc29c0(param_1,piVar1);
    fVar3 = (float)(fVar2 * (float10)*(float *)((int)this + 0x24));
  }
  if (DAT_0156cfb8 <= fVar3) {
    if (fVar3 < DAT_0156cfbc) {
      return 1;
    }
    if (fVar3 < DAT_0156cfc0) {
      return 2;
    }
    if (fVar3 < DAT_0156cfc4) {
      return 3;
    }
  }
  return 0;
}

// FUN_00bc2c00 @ 0x00bc2c00 (SporeApp(V2).c:1247275) [frame]
uint FUN_00bc2c00(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  uVar2 = FUN_01021080();
  if (uVar2 == 0) {
    piVar3 = (int *)FUN_01021260();
    uVar2 = 0;
    if (piVar3 != (int *)0x0) {
      puVar4 = (undefined4 *)FUN_00bc2900(local_c,piVar3);
      *param_1 = *puVar4;
      param_1[1] = puVar4[1];
      uVar1 = puVar4[2];
      param_1[2] = uVar1;
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}
#undef local_c

// FUN_00bc2c50 @ 0x00bc2c50 (SporeApp(V2).c:1247302) [code_label, frame, vcall_this]
#undef DAT_0156cfd4
#define DAT_0156cfd4 (*(undefined4 *)GIMG(0x156cfd4))
undefined4 FUN_00bc2c50(double param_1_, float *param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  float param_1 = (float)param_1_;
  extern uint LAB_00bc2d45();
  undefined4 uVar1;
  undefined *puVar2;
  float *pfVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (*param_2 * *param_2 + param_2[1] * param_2[1] < 1.5258789e-05) {
    return 1;
  }
  uVar1 = FUN_00bc2520(param_3);
  if ((char)uVar1 != '\0') {
    return 2;
  }
  uVar1 = FUN_00c708f0((int)param_3);
  if ((char)uVar1 == '\0') {
    pfVar3 = (float *)FUN_00c70930((int)param_3);
  }
  else {
    pfVar3 = &DAT_0156cfd4;
  }
  fVar6 = pfVar3[1] * DAT_0156cfd8;
  fVar7 = *pfVar3 * DAT_0156cfd4;
  fVar8 = DAT_0156cfdc * pfVar3[2];
  uVar1 = FUN_00c708f0((int)param_3);
  if (((char)uVar1 == '\0') && (0.0 <= fVar6 + fVar7 + fVar8)) {
    fVar4 = FUN_00c70980((int)param_3);
    puVar2 = FUN_00c708a0((int)param_3);
    if ((float)fVar4 <= *(float *)(puVar2 + 0x20)) goto LAB_00bc2d45;
  }
  param_1 = 1.0 - param_1;
LAB_00bc2d45: ;
  fVar6 = (param_1 - 0.5) * DAT_0168aa88;
  FUN_00bc2900(&local_30,param_3);
  fVar4 = (float10)FUN_00bc2570(&local_30,param_2,pfVar3);
  fVar4 = ((float10)fVar6 - fVar4) * (float10)0.5;
  pfVar9 = &local_30;
  fVar5 = (float10)fsin(fVar4);
  local_28 = (float)fVar5;
  fVar4 = (float10)fcos(fVar4);
  local_30 = *pfVar3 * local_28;
  local_2c = pfVar3[1] * local_28;
  local_28 = local_28 * pfVar3[2];
  local_24 = (float)fVar4;
  pfVar3 = (float *)(**(code **)(*param_3 + 0x30))((void *)(param_3));
  pfVar3 = (float *)FUN_007dcb00(afStack_10,pfVar3,pfVar9);
  local_30 = *pfVar3;
  local_2c = pfVar3[1];
  local_28 = pfVar3[2];
  local_24 = pfVar3[3];
  fVar6 = 1.0 / SQRT(local_30 * local_30 +
                     local_2c * local_2c + local_28 * local_28 + local_24 * local_24);
  local_30 = fVar6 * local_30;
  local_2c = local_2c * fVar6;
  local_28 = local_28 * fVar6;
  local_24 = local_24 * fVar6;
  fStack_20 = local_30;
  fStack_1c = local_2c;
  fStack_18 = local_28;
  fStack_14 = local_24;
  (**(code **)(*param_3 + 0x3c))((void *)(param_3), &fStack_20);
  FUN_01021740(param_3);
  return 0;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_10
#undef DAT_0156cfd4
#define DAT_0156cfd4 (*(float *)GIMG(0x156cfd4))

// FUN_00bc2ea0 @ 0x00bc2ea0 (SporeApp(V2).c:1247384)
#undef DAT_0168aa6c
#define DAT_0168aa6c (*(undefined4 * *)GIMG(0x168aa6c))
undefined4 * FUN_00bc2ea0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_0146673c;
  *(undefined ***)((int)this + 8) = &PTR_FUN_01466718;
  DAT_0168aa6c = 0;
  iVar1 = *(int *)((int)this + 0x10);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)((int)this + 8) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
#undef DAT_0168aa6c
#define DAT_0168aa6c (*(undefined4 *)GIMG(0x168aa6c))

// FUN_00bc2f00 @ 0x00bc2f00 (SporeApp(V2).c:1247406)
void FUN_00bc2f00(void *this, double param_1_, float *param_2)
{
  float param_1 = (float)param_1_;
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_01021080();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_01021260();
    if (piVar2 != (int *)0x0) {
      if (*(float *)((int)this + 0x24) <= 0.0) {
        param_1 = param_1 * 1.1574074e-05;
      }
      else {
        param_1 = param_1 / *(float *)((int)this + 0x24);
      }
      FUN_00bc2c50(param_1,param_2,piVar2);
    }
  }
  return;
}

// FUN_00bc2f70 @ 0x00bc2f70 (SporeApp(V2).c:1247430)
void FUN_00bc2f70(void *this, int param_1, float *param_2)
{
  int iVar1;
  int *piVar2;
  float fVar3;
  
  fVar3 = DAT_0156cfb8;
  if (param_1 == 0) {
    iVar1 = FUN_01021080();
    if (iVar1 == 0) {
      piVar2 = (int *)FUN_01021260();
      if (piVar2 != (int *)0x0) {
        if (*(float *)((int)this + 0x24) <= 0.0) {
          fVar3 = fVar3 * 1.1574074e-05;
        }
        else {
          fVar3 = fVar3 / *(float *)((int)this + 0x24);
        }
        FUN_00bc2c50(fVar3,param_2,piVar2);
        return;
      }
    }
  }
  else {
    if (param_1 == 1) {
      FUN_00bc2f00(this,DAT_0156cfbc,param_2);
      return;
    }
    if (param_1 == 2) {
      FUN_00bc2f00(this,DAT_0156cfc0,param_2);
      return;
    }
    if (param_1 == 3) {
      FUN_00bc2f00(this,DAT_0156cfc4,param_2);
    }
  }
  return;
}

// FUN_00bc3040 @ 0x00bc3040 (SporeApp(V2).c:1247472)
#undef DAT_0168aa6c
#define DAT_0168aa6c (*(undefined4 * *)GIMG(0x168aa6c))
undefined4 * FUN_00bc3040(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00b5b6c0(param_1);
  *param_1 = &PTR_FUN_0146673c;
  param_1[2] = &PTR_FUN_01466718;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(4,"Simulator",0);
  *puVar1 = 0x44b40000;
  param_1[4] = puVar1;
  param_1[6] = puVar1 + 1;
  param_1[5] = puVar1 + 1;
  param_1[9] = 0x47a8c000;
  DAT_0168aa6c = param_1;
  return param_1;
}
#undef DAT_0168aa6c
#define DAT_0168aa6c (*(undefined4 *)GIMG(0x168aa6c))

// FUN_00bc30b0 @ 0x00bc30b0 (SporeApp(V2).c:1247495) [ci_lift, unknown_ret]
#undef DAT_0168aa6c
#define DAT_0168aa6c (*(undefined4 * *)GIMG(0x168aa6c))
undefined4 FUN_00bc30b0_ghidra(void)
{
  undefined4 *puVar1;
  
  if (DAT_0168aa6c == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"Simulator",0);
    if (puVar1 != (undefined4 *)0x0) {
      DAT_0168aa6c = FUN_00bc3040(puVar1);
      return GHIDRA_UNKNOWN_RET;
    }
    DAT_0168aa6c = (undefined4 *)0x0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0168aa6c
#define DAT_0168aa6c (*(undefined4 *)GIMG(0x168aa6c))

// FUN_00bc30f0 @ 0x00bc30f0 (SporeApp(V2).c:1247513) [ci_lift, vcall_unknown_this]
void FUN_00bc30f0_ghidra(int param_1)
{
  undefined8 uVar1;
  
  if (*(char *)(param_1 + 0x18) == '\0') {
    uVar1 = (**(code **)(param_1 + 0x1c))();
    *(undefined8 *)(param_1 + 0x10) = uVar1;
    *(undefined1 *)(param_1 + 0x18) = 1;
  }
  return;
}

// FUN_00bc3110 @ 0x00bc3110 (SporeApp(V2).c:1247528) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_00bc3110_ghidra(int param_1)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    uVar4 = (**(code **)(param_1 + 0x1c))();
    uVar3 = (uint)uVar4 - *(uint *)(param_1 + 0x10);
    *(undefined1 *)(param_1 + 0x18) = 0;
    puVar1 = (uint *)(param_1 + 8);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar3;
    *(int *)(param_1 + 0xc) =
         *(int *)(param_1 + 0xc) +
         (((int)((ulonglong)uVar4 >> 0x20) - *(int *)(param_1 + 0x14)) -
         (uint)((uint)uVar4 < *(uint *)(param_1 + 0x10))) + (uint)CARRY4(uVar2,uVar3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bc3130 @ 0x00bc3130 (SporeApp(V2).c:1247553) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_00bc3130_ghidra(int param_1)
{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(param_1 + 0x1c))();
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x18) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bc3150 @ 0x00bc3150 (SporeApp(V2).c:1247568)
void FUN_00bc3150(void *this, uint param_1, int param_2)
{
  uint *puVar1;
  uint uVar2;
  
  if (*(char *)((int)this + 0x18) != '\0') {
    puVar1 = (uint *)((int)this + 0x10);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + param_1;
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + param_2 + (uint)CARRY4(uVar2,param_1);
  }
  return;
}

// FUN_00bc3170 @ 0x00bc3170 (SporeApp(V2).c:1247585) [ci_lift, unknown_ret]
undefined4 FUN_00bc3170_ghidra(int param_1)
{
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bc3190 @ 0x00bc3190 (SporeApp(V2).c:1247598) [ci_lift, vcall_unknown_this]
longlong FUN_00bc3190_ghidra(int param_1)
{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    lVar1 = (**(code **)(param_1 + 0x1c))();
    return lVar1 + CONCAT44((*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x14)) -
                            (uint)(*(uint *)(param_1 + 8) < *(uint *)(param_1 + 0x10)),
                            *(uint *)(param_1 + 8) - *(uint *)(param_1 + 0x10));
  }
  return *(longlong *)(param_1 + 8);
}

// FUN_00bc31c0 @ 0x00bc31c0 (SporeApp(V2).c:1247614)
void FUN_00bc31c0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x18) = 0;
  *(undefined ***)this = &PTR_FUN_01465d4c;
  *(undefined4 *)((int)this + 0x1c) = param_1;
  return;
}

// FUN_00bc31f0 @ 0x00bc31f0 (SporeApp(V2).c:1247630) [ci_lift, frame, reloc_const]
void FUN_00bc31f0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x156cfe0)),0x1a80d26);
  FUN_00692900(local_a14,param_1);
  return;
}
#undef local_a14

// FUN_00bc3230 @ 0x00bc3230 (SporeApp(V2).c:1247642) [ci_lift, frame, reloc_const]
void FUN_00bc3230_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x156cfe0)),0x1a80d26);
  FUN_00693e10(local_a14,param_1);
  return;
}
#undef local_a14

// SP_cSPTribeCameraController_AsInterface @ 0x00bc32a0 (SporeApp(V2).c:1247654) [ci_lift, code_label, frame, vcall_this]
undefined1 FUN_00bc32a0_ghidra(int *param_1, LPCWSTR param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00bc33a7();
  extern uint LAB_00bc33df();
  extern uint LAB_00bc33fa();
  extern uint LAB_00bc340b();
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
  FUN_00694f40(&local_50);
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
  LAB_00bc33a3: ;
      if (cVar3 == '\0') goto LAB_00bc33a7;
  LAB_00bc33df: ;
      cVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), local_30[0]);
      if (cVar3 == '\0') goto LAB_00bc33a7;
      bVar6 = true;
    }
    else {
      cVar3 = (**(code **)*param_1)((void *)(param_1), local_20);
      if (DAT_015d8b50 == '\0') {
        if (cVar3 != '\0') goto LAB_00bc33df;
      }
      else if (cVar3 != '\0') {
        cVar3 = (**(code **)(*param_1 + 8))((void *)(param_1), &DAT_013f36bc,param_4);
        goto LAB_00bc33a3;
      }
  LAB_00bc33a7: ;
      bVar6 = false;
    }
    if (local_20 == local_1c) {
      if (!bVar6) goto LAB_00bc340b;
  LAB_00bc33fa: ;
      cVar3 = (**(code **)(*param_1 + 4))((void *)(param_1), param_4);
      if (cVar3 == '\0') goto LAB_00bc340b;
      uVar5 = 1;
    }
    else {
      param_4 = local_20;
      if (bVar6) goto LAB_00bc33fa;
  LAB_00bc340b: ;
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

// FUN_00bc34c0 @ 0x00bc34c0 (SporeApp(V2).c:1247753)
undefined4 * FUN_00bc34c0(void *this, undefined4 *param_1)
{
  FUN_00b12890(this,param_1);
  *(undefined ***)this = &PTR_FUN_014667e8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0145cf68;
  *(undefined ***)((int)this + 8) = &PTR_LAB_014667e4;
  *(undefined4 *)((int)this + 0x3b4) = 0;
  *(undefined1 *)((int)this + 0x18) = 0;
  *(undefined1 *)((int)this + 0x19) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  FUN_00f4f5a0((void *)((int)this + 0x3c),DAT_0156d200,DAT_0156d204,DAT_0156d208);
  FUN_00f4fe50((void *)((int)this + 0x90),DAT_0156d20c,DAT_0156d210,DAT_0156d214,DAT_0156d218);
  *(undefined4 *)((int)this + 0x114) = 0x3f800000;
  *(undefined4 *)((int)this + 0x110) = 0x3f800000;
  *(undefined4 *)((int)this + 0x10c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x108) = 0x3f800000;
  *(undefined1 *)((int)this + 0xfc) = 0;
  *(undefined1 *)((int)this + 0xfd) = 0;
  *(undefined4 *)((int)this + 0x104) = 0;
  *(undefined4 *)((int)this + 0x100) = 0;
  *(undefined4 *)((int)this + 0x118) = 0;
  *(undefined4 *)((int)this + 0x11c) = 0;
  *(undefined1 *)((int)this + 0x120) = 0;
  *(undefined1 *)((int)this + 0x121) = 0;
  *(undefined4 *)((int)this + 0x128) = 0;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x138) = 0x3e860a92;
  *(undefined4 *)((int)this + 0x134) = 0x3e860a92;
  *(undefined4 *)((int)this + 0x130) = 0x3e860a92;
  *(undefined4 *)((int)this + 300) = 0x3e860a92;
  *(undefined4 *)((int)this + 0x13c) = 0;
  *(undefined4 *)((int)this + 0x140) = 0;
  *(undefined4 *)((int)this + 0x394) = 0;
  *(undefined1 *)((int)this + 0x398) = 0;
  *(undefined4 *)((int)this + 0x39c) = DAT_0168aab4;
  *(undefined4 *)((int)this + 0x3a0) = DAT_0168aab8;
  *(undefined4 *)((int)this + 0x3a4) = DAT_0168aabc;
  *(undefined4 *)((int)this + 0x3a8) = DAT_0168aab4;
  *(undefined4 *)((int)this + 0x3ac) = DAT_0168aab8;
  *(undefined4 *)((int)this + 0x3b0) = DAT_0168aabc;
  return this;
}

// FUN_00bc36b0 @ 0x00bc36b0 (SporeApp(V2).c:1247806)
undefined4 * FUN_00bc36b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b11600(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00bc3c20 @ 0x00bc3c20 (SporeApp(V2).c:1247818) [frame]
float * FUN_00bc3c20(float *param_1, int param_2, float *param_3, double param_4_)
{
  GHIDRA_FRAME(0x18);
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  void *this;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float *pfVar10;
  char cVar11;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
  
  fVar1 = *(float *)(param_2 + 8);
  fVar2 = *(float *)(param_2 + 4);
  fVar3 = *(float *)(param_2 + 0xc);
  fVar4 = 1.0 / SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1 + 1e-08);
  local_c = *(float *)(param_2 + 0x10);
  fVar5 = 1.0 / SQRT(local_c * local_c + *(float *)(param_2 + 0x14) * *(float *)(param_2 + 0x14) +
                     *(float *)(param_2 + 0x18) * *(float *)(param_2 + 0x18) + 1e-08);
  local_c = local_c * fVar5;
  fVar6 = *(float *)(param_2 + 0x18) * fVar5;
  fVar5 = *(float *)(param_2 + 0x14) * fVar5;
  if (*(char *)(param_2 + 0x7bd) != '\0') {
    param_4 = 1.0;
  }
  fVar8 = *param_3 * param_4;
  fVar7 = param_3[1] * param_4;
  cVar11 = '\0';
  pfVar10 = &local_18;
  local_18 = (fVar5 * fVar4 * fVar3 - fVar6 * fVar1 * fVar4) * fVar8 + fVar2 + local_c * fVar7;
  local_14 = (fVar6 * fVar4 * fVar2 - fVar4 * fVar3 * local_c) * fVar8 + fVar1 + fVar5 * fVar7;
  local_10 = (local_c * fVar1 * fVar4 - fVar5 * fVar4 * fVar2) * fVar8 + fVar3 + fVar6 * fVar7;
  pfVar9 = param_1;
  this = (void *)FUN_00b3d350();
  FUN_00b82970(this,pfVar9,pfVar10,cVar11);
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00bc3db0 @ 0x00bc3db0 (SporeApp(V2).c:1247866)
undefined4 FUN_00bc3db0(void *this, int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x1c);
  while( true ) {
    if (puVar1 == (undefined4 *)((int)this + 0x1c)) {
      return 0;
    }
    if (puVar1[2] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  if (*(char *)((int)puVar1 + 0x7dd) != '\0') {
    return 0;
  }
  return puVar1[0x1f9];
}

// FUN_00bc3df0 @ 0x00bc3df0 (SporeApp(V2).c:1247887)
undefined4 FUN_00bc3df0(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined3 uVar2;
  
  puVar1 = *(undefined4 **)((int)this + 0x1c);
  while( true ) {
    uVar2 = (undefined3)((uint)puVar1 >> 8);
    if (puVar1 == (undefined4 *)((int)this + 0x1c)) {
      return CONCAT31(uVar2,1);
    }
    if (puVar1[2] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return CONCAT31(uVar2,*(undefined1 *)((int)puVar1 + 0x7dd));
}

// FUN_00bc3e20 @ 0x00bc3e20 (SporeApp(V2).c:1247907) [ramvar]
void FUN_00bc3e20(void *this, int param_1, undefined4 param_2)
{
  extern undefined4 uRam000007d0;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x1c);
  while( true ) {
    if (puVar1 == (undefined4 *)((int)this + 0x1c)) {
      uRam000007d0 = param_2;
      return;
    }
    if (puVar1[2] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  puVar1[0x1f6] = param_2;
  return;
}

// FUN_00bc3e60 @ 0x00bc3e60 (SporeApp(V2).c:1247927)
undefined4 * FUN_00bc3e60(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 4,"Simulator",0);
  }
  FUN_007f1890(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_00bc3ec0 @ 0x00bc3ec0 (SporeApp(V2).c:1247944)
int FUN_00bc3ec0(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *param_1;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x26;
    param_3 = param_3 + 0x98;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00bc3f10 @ 0x00bc3f10 (SporeApp(V2).c:1247965)
void FUN_00bc3f10(int *param_1, int *param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x26) {
    iVar1 = *param_1;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00bc3f50 @ 0x00bc3f50 (SporeApp(V2).c:1247981)
int * FUN_00bc3f50(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  piVar4 = param_1;
  if (param_1 != this) {
    puVar5 = (undefined4 *)*param_1;
    puVar1 = *(undefined4 **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar7 = (int)puVar2 - (int)puVar5 >> 4;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar1 >> 4) < uVar7) {
      puVar5 = FUN_00bc3e60(uVar7,puVar5,puVar2);
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(undefined4 **)((int)this + 4) = puVar5 + uVar7 * 4;
      *(undefined4 **)this = puVar5;
      *(undefined4 **)((int)this + 8) = puVar5 + uVar7 * 4;
      return this;
    }
    uVar6 = *(int *)((int)this + 4) - (int)puVar1 >> 4;
    if (uVar6 < uVar7) {
      sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar5,puVar5 + uVar6 * 4,puVar1);
      FUN_007f1890(&param_1,(undefined4 *)
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this >> 4) * 0x10 +
                            *piVar4),(undefined4 *)piVar4[1],*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = uVar7 * 0x10 + *(int *)this;
      return this;
    }
    sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar5,puVar2,puVar1);
    *(uint *)((int)this + 4) = uVar7 * 0x10 + *(int *)this;
  }
  return this;
}

// FUN_00bc4030 @ 0x00bc4030 (SporeApp(V2).c:1248026)
void FUN_00bc4030(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_3 = *param_1;
    param_3 = param_3 + 1;
  }
  return;
}

// FUN_00bc4060 @ 0x00bc4060 (SporeApp(V2).c:1248038)
void * FUN_00bc4060(int *param_1, int *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x26;
    param_3 = (void *)((int)param_3 + -0x98);
    FUN_00bc3f50(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00bc40a0 @ 0x00bc40a0 (SporeApp(V2).c:1248054) [frame]
void FUN_00bc40a0(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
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
        FUN_00512050(&local_4,puVar4 + uVar2 * -3,puVar4,puVar4);
        puVar3 = param_1;
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0xc;
        FUN_00abced0((int)param_1,(int)(puVar4 + uVar2 * -3),puVar4);
        FUN_00b84c80(param_2,param_3,puVar3);
        return;
      }
      local_4 = param_2 + uVar7 * 3;
      FUN_00512050(&param_3,local_4,param_3,puVar4);
      puVar3 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar2 - uVar7) * 0xc;
      FUN_00512050(&param_1,param_1,puVar4,*(undefined4 **)((int)this + 4));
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
    FUN_00512050(&param_2,param_2,param_3,puVar5);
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

// FUN_00bc4280 @ 0x00bc4280 (SporeApp(V2).c:1248120)
void FUN_00bc4280(int param_1, int param_2, int *param_3)
{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = param_1 + 0x18;
    do {
      if (iVar1 != 0x18) {
        *(undefined4 *)(iVar1 + -4) = 0;
        *(int *)(iVar1 + -0x18) = iVar1;
        *(int *)(iVar1 + -0x14) = iVar1;
        *(int *)(iVar1 + -0x10) = iVar1 + 0x80;
        FUN_00bc3f50((int *)(iVar1 + -0x18),param_3);
      }
      param_2 = param_2 + -1;
      iVar1 = iVar1 + 0x98;
    } while (param_2 != 0);
  }
  return;
}

// FUN_00bc42d0 @ 0x00bc42d0 (SporeApp(V2).c:1248144)
void * FUN_00bc42d0(int *param_1, int *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00bc3f50(param_3,param_1);
    param_1 = param_1 + 0x26;
    param_3 = (void *)((int)param_3 + 0x98);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00bc4310 @ 0x00bc4310 (SporeApp(V2).c:1248160)
int * FUN_00bc4310(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  
  if (param_1 != param_2) {
    piVar1 = param_3 + 6;
    do {
      if (param_3 != (int *)0x0) {
        piVar1[-1] = 0;
        *param_3 = (int)piVar1;
        piVar1[-5] = (int)piVar1;
        piVar1[-4] = (int)(piVar1 + 0x20);
        FUN_00bc3f50(param_3,param_1);
      }
      param_1 = param_1 + 0x26;
      param_3 = param_3 + 0x26;
      piVar1 = piVar1 + 0x26;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00bc4370 @ 0x00bc4370 (SporeApp(V2).c:1248186)
int * FUN_00bc4370(int *param_1, int *param_2, int *param_3, int param_4)
{
  int *this;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x26) {
    this = (int *)*param_1;
    if (this != (int *)0x0) {
      *this = (int)(this + 6);
      this[1] = (int)(this + 6);
      this[5] = 0;
      this[2] = (int)(this + 0x26);
      FUN_00bc3f50(this,param_2);
    }
    *param_1 = *param_1 + 0x98;
  }
  return param_1;
}

// FUN_00bc43d0 @ 0x00bc43d0 (SporeApp(V2).c:1248208)
void FUN_00bc43d0(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  uint uVar1;
  int iVar2;
  void *_Dst;
  void *pvVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *_Src;
  size_t sVar6;
  
  if (param_2 != param_3) {
    iVar2 = *(int *)((int)this + 4);
    uVar5 = (int)param_3 - (int)param_2 >> 2;
    if (uVar5 <= (uint)(*(int *)((int)this + 8) - iVar2 >> 2)) {
      puVar4 = *(undefined4 **)((int)this + 4);
      uVar1 = iVar2 - (int)param_1 >> 2;
      if (uVar1 <= uVar5) {
        FUN_00bc4030(param_2 + uVar1,param_3,puVar4);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar5 - uVar1) * 4;
        memcpy(*(void **)((int)this + 4),param_1,(int)puVar4 - (int)param_1);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar1 * 4;
        FUN_00c16090((int)param_2,(int)(param_2 + uVar1),param_1 + uVar1);
        return;
      }
      _Src = puVar4 + -uVar5;
      memcpy(puVar4,_Src,(int)puVar4 - (int)_Src);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 4;
      memmove(puVar4 + -((int)_Src - (int)param_1 >> 2),param_1,(int)_Src - (int)param_1);
      FUN_00bc4030(param_2,param_3,param_1);
      return;
    }
    iVar2 = iVar2 - *(int *)this >> 2;
    uVar1 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar1 = 1;
    }
    uVar5 = iVar2 + uVar5;
    if (uVar5 < uVar1) {
      uVar5 = uVar1;
    }
    if (uVar5 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)DoAllocateBuckets_e68c90(uVar5 * 4,"Simulator",0);
    }
    sVar6 = (int)param_1 - (int)*(void **)this;
    pvVar3 = memcpy(_Dst,*(void **)this,sVar6);
    puVar4 = (undefined4 *)((int)pvVar3 + ((int)sVar6 >> 2) * 4);
    do {
      *puVar4 = *param_2;
      param_2 = param_2 + 1;
      puVar4 = puVar4 + 1;
    } while (param_2 != param_3);
    sVar6 = *(int *)((int)this + 4) - (int)param_1;
    pvVar3 = memcpy(puVar4,param_1,sVar6);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)((int)this + 4) = (void *)((int)pvVar3 + ((int)sVar6 >> 2) * 4);
    *(void **)this = _Dst;
    *(void **)((int)this + 8) = (void *)((int)_Dst + uVar5 * 4);
  }
  return;
}

// FUN_00bc4590 @ 0x00bc4590 (SporeApp(V2).c:1248279)
void FUN_00bc4590(void *param_1, void *param_2, int *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x98)) {
    FUN_00bc3f50(param_1,param_3);
  }
  return;
}

// FUN_00bc45c0 @ 0x00bc45c0 (SporeApp(V2).c:1248290) [frame]
void FUN_00bc45c0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar3 = (int)puVar1 - *(int *)this >> 4;
  if (uVar3 < param_1) {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_00bcacf0(this,puVar1,param_1 - uVar3,&local_10);
    return;
  }
  puVar2 = (undefined4 *)(param_1 * 0x10 + *(int *)this);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar1,puVar1,puVar2);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar1 - (int)puVar2 >> 4) * -0x10;
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00bc4630 @ 0x00bc4630 (SporeApp(V2).c:1248319) [ci_lift, unknown_ret]
undefined4 FUN_00bc4630_ghidra(int param_1)
{
  undefined1 *puVar1;
  
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(int *)(param_1 + 8) = param_1 + 0x20;
  *(int *)(param_1 + 0xc) = param_1 + 0x20;
  *(int *)(param_1 + 0x10) = param_1 + 0x40;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(int *)(param_1 + 0x40) = param_1 + 0x58;
  *(int *)(param_1 + 0x44) = param_1 + 0x58;
  *(int *)(param_1 + 0x48) = param_1 + 0x158;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  *(int *)(param_1 + 0x158) = param_1 + 0x170;
  *(int *)(param_1 + 0x15c) = param_1 + 0x170;
  *(int *)(param_1 + 0x160) = param_1 + 0x1f0;
  *(undefined4 *)(param_1 + 0x204) = 0;
  *(int *)(param_1 + 0x1f0) = param_1 + 0x208;
  *(int *)(param_1 + 500) = param_1 + 0x208;
  *(int *)(param_1 + 0x1f8) = param_1 + 0x228;
  *(undefined4 *)(param_1 + 0x23c) = 0;
  *(int *)(param_1 + 0x228) = param_1 + 0x240;
  *(int *)(param_1 + 0x22c) = param_1 + 0x240;
  *(int *)(param_1 + 0x230) = param_1 + 600;
  *(int *)(param_1 + 600) = param_1 + 0x270;
  *(int *)(param_1 + 0x25c) = param_1 + 0x270;
  *(undefined4 *)(param_1 + 0x26c) = 0;
  *(int *)(param_1 + 0x260) = param_1 + 0x280;
  *(int *)(param_1 + 0x280) = param_1 + 0x298;
  *(int *)(param_1 + 0x284) = param_1 + 0x298;
  *(int *)(param_1 + 0x288) = param_1 + 0x758;
  puVar1 = (undefined1 *)(param_1 + 0x76c);
  *(undefined4 *)(param_1 + 0x294) = 0;
  *(undefined1 **)(param_1 + 0x768) = puVar1;
  *(int *)(param_1 + 0x760) = param_1 + 0x78c;
  *(undefined1 **)(param_1 + 0x75c) = puVar1;
  *(undefined1 **)(param_1 + 0x758) = puVar1;
  *puVar1 = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bc4730 @ 0x00bc4730 (SporeApp(V2).c:1248363)
void FUN_00bc4730(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x758);
  if (((1 < *(int *)(param_1 + 0x760) - iVar1) && (iVar1 != 0)) &&
     (iVar1 != *(int *)(param_1 + 0x768))) {
    FUN_00f47380(iVar1);
  }
  FUN_00bc3f10(*(int **)(param_1 + 0x280),*(int **)(param_1 + 0x284));
  iVar1 = *(int *)(param_1 + 0x280);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 600);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x228);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x1f0);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x158);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x40);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00bc4820 @ 0x00bc4820 (SporeApp(V2).c:1248407)
int FUN_00bc4820(int param_1)
{
  FUN_00bc4630(param_1 + 0x20);
  *(int *)(param_1 + 0x7e0) = param_1 + 0x7f8;
  *(int *)(param_1 + 0x7e4) = param_1 + 0x7f8;
  *(int *)(param_1 + 0x7e8) = param_1 + 0x878;
  *(undefined4 *)(param_1 + 0x7f4) = 0;
  *(int *)(param_1 + 0x878) = param_1 + 0x890;
  *(int *)(param_1 + 0x87c) = param_1 + 0x890;
  *(int *)(param_1 + 0x880) = param_1 + 0x8d0;
  *(undefined4 *)(param_1 + 0x88c) = 0;
  *(int *)(param_1 + 0x8d4) = param_1 + 0x8ec;
  *(int *)(param_1 + 0x8d8) = param_1 + 0x8ec;
  *(int *)(param_1 + 0x8dc) = param_1 + 0x92c;
  *(undefined4 *)(param_1 + 0x8e8) = 0;
  *(int *)(param_1 + 0x92c) = param_1 + 0x944;
  *(int *)(param_1 + 0x930) = param_1 + 0x944;
  *(int *)(param_1 + 0x934) = param_1 + 0x954;
  *(undefined4 *)(param_1 + 0x940) = 0;
  return param_1;
}

// FUN_00bc48c0 @ 0x00bc48c0 (SporeApp(V2).c:1248432)
int FUN_00bc48c0(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00bc4730(param_1);
    param_1 = param_1 + 0x7b4;
    param_3 = param_3 + 0x7b4;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00bc4900 @ 0x00bc4900 (SporeApp(V2).c:1248448) [ci_lift, frame, vcall_this, vcall_this_var, vcall_unknown_this]
uint FUN_00bc4900_ghidra(void *this, int *param_1, int *param_2, int param_3_)
{
  GHIDRA_FRAME(0x48);
  char param_3 = (char)param_3_;
  int *piVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int *this_00;
  float *pfVar4;
  void *pvVar5;
  undefined4 uVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float *pfVar10;
  float *pfVar11;
  char cVar12;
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
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  this_00 = param_2;
  puVar2 = *(undefined4 **)((int)this + 0x1c);
  do {
    if (puVar2 == (undefined4 *)((int)this + 0x1c)) {
      return (uint)puVar2 & 0xffffff00;
    }
    if ((int *)puVar2[2] == param_1) {
      if ((*(char *)((int)puVar2 + 0x7dd) == '\0') && (puVar2[0x1f9] != 0)) {
        iVar7 = (int)(puVar2[0x1fb] - puVar2[0x1fa]) >> 2;
        param_1 = param_2;
        if (param_2 != (int *)0x0) {
          (**(code **)*param_2)((void *)(param_2));
        }
        FUN_00e1c7f0(puVar2 + 0x1fa,(int *)&param_1);
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 4))((void *)(param_1));
        }
        fStack_44 = *(float *)(puVar2[0x1a] + iVar7 * 8);
        piVar1 = this_00 + 0x30;
        fStack_40 = *(float *)(puVar2[0x1a] + iVar7 * 8 + 4);
        fVar8 = (float10)(**(code **)(this_00[0x30] + 0x74))((void *)(this_00 + 0x30));
        pfVar4 = FUN_00bc3c20(&fStack_20,(int)(puVar2 + 2),&fStack_44,(float)fVar8);
        fStack_2c = *pfVar4;
        fStack_28 = pfVar4[1];
        fStack_24 = pfVar4[2];
        param_1 = *(int **)(puVar2[0x60] + iVar7 * 4);
        if (puVar2[10] == 1) {
          fStack_38 = (float)puVar2[6];
          fStack_34 = (float)puVar2[7];
          fStack_30 = (float)puVar2[8];
        }
        else {
          cVar12 = '\0';
          pfVar4 = (float *)(puVar2 + 3);
          pfVar10 = &fStack_20;
          pvVar5 = (void *)FUN_00b3d350();
          pfVar4 = FUN_00b82970(pvVar5,pfVar10,pfVar4,cVar12);
          fStack_44 = *pfVar4 - fStack_2c;
          fStack_40 = pfVar4[1] - fStack_28;
          fStack_3c = pfVar4[2] - fStack_24;
          pfVar4 = FUN_00449c20(afStack_10,&fStack_44);
          fStack_38 = *pfVar4;
          fStack_34 = pfVar4[1];
          fStack_30 = pfVar4[2];
        }
        if (ghidra_p2f((void *)(param_1)) != 0.0) {
          pfVar4 = FUN_00449c20(afStack_10,&fStack_2c);
          fVar8 = (float10)ghidra_p2f((void *)(param_1));
          fVar9 = (float10)fsin(fVar8 * (float10)0.5);
          param_1 = (int *)ghidra_f2p((float)fVar9);
          fStack_20 = *pfVar4 * ghidra_p2f((void *)(param_1));
          fVar8 = (float10)fcos(fVar8 * (float10)0.5);
          fStack_1c = pfVar4[1] * ghidra_p2f((void *)(param_1));
          fStack_18 = pfVar4[2] * ghidra_p2f((void *)(param_1));
          fStack_14 = (float)fVar8;
          pfVar4 = (float *)FUN_0059aed0(afStack_10,&fStack_38,&fStack_20);
          fStack_38 = *pfVar4;
          fStack_34 = pfVar4[1];
          fStack_30 = pfVar4[2];
        }
        if (*(char *)(iVar7 + puVar2[0x86]) == '\x01') {
          (**(code **)(*this_00 + 0xe4))((void *)(this_00), (int)this + 0x68);
          FUN_00c0d950(this_00,1);
        }
        if (param_3 != '\0') {
          iVar7 = *piVar1;
          pfVar4 = &fStack_38;
          pfVar10 = &fStack_2c;
          pfVar11 = afStack_10;
          pvVar5 = (void *)FUN_00b3d350();
          pfVar4 = FUN_00b7f250(pvVar5,pfVar11,pfVar10,pfVar4);
          (**(code **)(iVar7 + 0x44))(&fStack_2c,pfVar4);
          pcVar3 = *(code **)(*piVar1 + 0xec);
          this_00[0xac] = 0;
          uVar6 = (*pcVar3)((void *)(piVar1));
          puVar2[0x1f9] = puVar2[0x1f9] + -1;
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
        fVar8 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
        uVar6 = FUN_00c1c5c0(this_00,2,&fStack_2c,&fStack_38,0x3dcccccd,(float)fVar8);
        puVar2[0x1f9] = puVar2[0x1f9] + -1;
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
      return (uint)puVar2 & 0xffffff00;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}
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
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_10

// FUN_00bc4bf0 @ 0x00bc4bf0 (SporeApp(V2).c:1248571) [vcall_this]
void FUN_00bc4bf0(int param_1)
{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  iVar6 = 0;
  if (0 < (int)(*(int *)(param_1 + 0x8d8) - *(int *)(param_1 + 0x8d4) & 0xfffffffcU)) {
    do {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x8d4) + iVar6 * 4);
      piVar4 = (int *)EA_Audio_GetSystemAT();
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x38))((void *)(piVar4), 0x347536b);
        (**(code **)(*piVar4 + 0x40))((void *)(piVar4), 0x3475385,uVar1);
        (**(code **)(*piVar4 + 0x40))((void *)(piVar4), 0x34753a0,0);
        (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x8d8) - *(int *)(param_1 + 0x8d4) >> 2);
  }
  iVar6 = 0;
  if (0 < (int)(*(int *)(param_1 + 0x930) - *(int *)(param_1 + 0x92c) & 0xfffffffcU)) {
    do {
      piVar4 = *(int **)(*(int *)(param_1 + 0x92c) + iVar6 * 4);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 1);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x930) - *(int *)(param_1 + 0x92c) >> 2);
  }
  piVar4 = *(int **)(param_1 + 0x92c);
  piVar2 = *(int **)(param_1 + 0x930);
  piVar5 = FUN_0042f530(piVar2,piVar2,piVar4);
  piVar3 = *(int **)(param_1 + 0x930);
  for (; piVar5 < piVar3; piVar5 = piVar5 + 1) {
    if ((int *)*piVar5 != (int *)0x0) {
      (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
    }
  }
  *(int *)(param_1 + 0x930) = *(int *)(param_1 + 0x930) + ((int)piVar2 - (int)piVar4 >> 2) * -4;
  *(undefined1 *)(param_1 + 0x7d5) = 1;
  piVar4 = *(int **)(param_1 + 0x7e0);
  piVar2 = *(int **)(param_1 + 0x7e4);
  piVar5 = FUN_006782c0(piVar2,piVar2,piVar4);
  piVar3 = *(int **)(param_1 + 0x7e4);
  for (; piVar5 < piVar3; piVar5 = piVar5 + 1) {
    if ((int *)*piVar5 != (int *)0x0) {
      (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
    }
  }
  *(int *)(param_1 + 0x7e4) = *(int *)(param_1 + 0x7e4) + ((int)piVar2 - (int)piVar4 >> 2) * -4;
  return;
}

// FUN_00bc4d60 @ 0x00bc4d60 (SporeApp(V2).c:1248631)
void FUN_00bc4d60(int param_1)
{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(param_1 + 0x1c); puVar1 != (undefined4 *)(param_1 + 0x1c);
      puVar1 = (undefined4 *)*puVar1) {
    FUN_00bc4bf0((int)(puVar1 + 2));
  }
  return;
}

// FUN_00bc4d90 @ 0x00bc4d90 (SporeApp(V2).c:1248645)
int FUN_00bc4d90(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x98,"Simulator",0);
  }
  FUN_00bc4370(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00bc4df0 @ 0x00bc4df0 (SporeApp(V2).c:1248662) [frame]
void FUN_00bc4df0(void *this, int *param_1, uint param_2, int *param_3)
{
  GHIDRA_FRAME(0xa8);
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
#define local_a4 GHIDRA_FVAR(int *, 0xa4)
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FVAR(uint, 0x9c)
#define local_98 GHIDRA_FVAR(undefined1 *, 0x98)
#define local_94 GHIDRA_FVAR(undefined1 *, 0x94)
#define local_80 GHIDRA_FARR(undefined1, [128], 0x80)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x98) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x98;
    uVar3 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    local_9c = iVar1 + param_2;
    if (local_9c < uVar3) {
      local_9c = uVar3;
    }
    if (local_9c == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)DoAllocateBuckets_e68c90(local_9c * 0x98,"Simulator",0);
    }
    local_a4 = *(int **)this;
    local_a0 = FUN_00bc4310(local_a4,param_1,piVar2);
    FUN_00bc3ec0(local_a4,param_1,(int)piVar2);
    FUN_00bc4280((int)local_a0,param_2,param_3);
    piVar4 = local_a0 + param_2 * 0x26;
    local_a4 = *(int **)((int)this + 4);
    local_a0 = FUN_00bc4310(param_1,local_a4,piVar4);
    FUN_00bc3ec0(param_1,local_a4,(int)piVar4);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(int **)((int)this + 4) = local_a0;
    *(int **)this = piVar2;
    *(int **)((int)this + 8) = piVar2 + local_9c * 0x26;
  }
  else if (param_2 != 0) {
    local_98 = local_80;
    local_94 = local_98;
    FUN_00bc3f50(&local_98,param_3);
    piVar2 = *(int **)((int)this + 4);
    uVar3 = (*(int *)((int)this + 4) - (int)param_1) / 0x98;
    if (param_2 < uVar3) {
      FUN_00bc4370((int *)&local_a4,piVar2 + param_2 * -0x26,piVar2,(int)piVar2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 0x98;
      FUN_00bc4060(param_1,piVar2 + param_2 * -0x26,piVar2);
      FUN_00bc4590(param_1,param_1 + param_2 * 0x26,(int *)&local_98);
    }
    else {
      FUN_00bc4280((int)piVar2,param_2 - uVar3,(int *)&local_98);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - uVar3) * 0x98;
      FUN_00bc4370((int *)&local_a4,param_1,piVar2,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x98;
      FUN_00bc4590(param_1,piVar2,(int *)&local_98);
    }
    if ((local_98 != (undefined1 *)0x0) && (*(int *)(local_98 + -4) != 0)) {
      FUN_00f47380((int)local_98);
      return;
    }
  }
  return;
}
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_80

// FUN_00bc5040 @ 0x00bc5040 (SporeApp(V2).c:1248737)
void FUN_00bc5040(void *this, int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x1c);
  while( true ) {
    if (puVar1 == (undefined4 *)((int)this + 0x1c)) {
      return;
    }
    if (puVar1[2] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  FUN_00bc4bf0((int)(puVar1 + 2));
  return;
}

// FUN_00bc5070 @ 0x00bc5070 (SporeApp(V2).c:1248756)
int * FUN_00bc5070(void *this, int *param_1)
{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  piVar7 = param_1;
  if (param_1 != this) {
    piVar1 = (int *)*param_1;
    uVar4 = (param_1[1] - (int)piVar1) / 0x98;
    pvVar2 = *(void **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)pvVar2) / 0x98) < uVar4) {
      iVar6 = FUN_00bc4d90(uVar4,piVar1,(int *)param_1[1]);
      FUN_00bc3f10(*(int **)this,*(int **)((int)this + 4));
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(uint *)((int)this + 4) = uVar4 * 0x98 + iVar6;
      *(int *)this = iVar6;
      *(uint *)((int)this + 8) = uVar4 * 0x98 + iVar6;
      return this;
    }
    uVar5 = (*(int *)((int)this + 4) - (int)pvVar2) / 0x98;
    if (uVar5 < uVar4) {
      FUN_00bc42d0(piVar1,piVar1 + uVar5 * 0x26,pvVar2);
      param_1 = (int *)piVar7[1];
      FUN_00bc4370((int *)&param_1,
                   (int *)(((*(int *)((int)this + 4) - *(int *)this) / 0x98) * 0x98 + *piVar7),
                   param_1,*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = uVar4 * 0x98 + *(int *)this;
      return this;
    }
    piVar7 = FUN_00bc42d0(piVar1,(int *)param_1[1],pvVar2);
    FUN_00bc3f10(piVar7,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = uVar4 * 0x98 + *(int *)this;
  }
  return this;
}

// FUN_00bc51c0 @ 0x00bc51c0 (SporeApp(V2).c:1248803)
void FUN_00bc51c0(int param_1)
{
  uint uVar1;
  int *piVar2;
  
  do {
    if (*(int *)(param_1 + 0x18) != 0) {
      piVar2 = *(int **)(param_1 + 0x18);
      *(int *)(param_1 + 0x18) = *piVar2;
      goto LAB_00bc51df;
    }
    uVar1 = FUN_00926650((void *)(param_1 + 8),(int *)0x0,0);
  } while ((char)uVar1 != '\0');
  piVar2 = (int *)0x0;
LAB_00bc51df: ;
  if (piVar2 + 2 != (int *)0x0) {
    FUN_00bc4820((int)(piVar2 + 2));
  }
  *piVar2 = param_1;
  piVar2[1] = *(int *)(param_1 + 4);
  **(undefined4 **)(param_1 + 4) = piVar2;
  *(int **)(param_1 + 4) = piVar2;
  return;
}

// FUN_00bc5210 @ 0x00bc5210 (SporeApp(V2).c:1248831)
void FUN_00bc5210(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[1];
  for (uVar2 = *param_1; uVar2 < uVar1; uVar2 = uVar2 + 0x7b4) {
    FUN_00bc4730(uVar2);
  }
  uVar2 = *param_1;
  if ((uVar2 != 0) && (*(int *)(uVar2 - 4) != 0)) {
    FUN_00f47380(uVar2);
  }
  return;
}

// FUN_00bc5250 @ 0x00bc5250 (SporeApp(V2).c:1248850)
void * FUN_00bc5250(void *this, void *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00bc42d0(param_2,*(int **)((int)this + 4),param_1);
  FUN_00bc3f10(piVar1,*(int **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x6bca1af3) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 6) - (iVar2 >> 0x1f)) * 0x98;
  return param_1;
}

// rw_audio_core_HELPER_ReorderForS16PolySynth @ 0x00bc52a0 (SporeApp(V2).c:1248865)
void rw_audio_core_HELPER_ReorderForS16PolySynth(void *this, int param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  piVar2 = *(int **)((int)this + 0x1c);
  if (piVar2 != (int *)((int)this + 0x1c)) {
    while (piVar2[2] != param_1) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)((int)this + 0x1c)) {
        return;
      }
    }
    piVar3 = (int *)piVar2[0x1fa];
    piVar1 = (int *)piVar2[0x1fb];
    bVar4 = piVar3 == piVar1;
    if (!bVar4) {
      do {
        if (*piVar3 == param_2) break;
        piVar3 = piVar3 + 1;
      } while (piVar3 != piVar1);
      bVar4 = piVar3 == piVar1;
    }
    if (!bVar4) {
      piVar2[0x1f9] = piVar2[0x1f9] + 1;
      FUN_00bc5040(this,param_1);
    }
  }
  return;
}

// FUN_00bc5300 @ 0x00bc5300 (SporeApp(V2).c:1248901)
void FUN_00bc5300(int param_1)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 8);
  for (uVar3 = *(uint *)(param_1 + 4); uVar3 < uVar1; uVar3 = uVar3 + 0x7b4) {
    FUN_00bc4730(uVar3);
  }
  iVar2 = *(int *)(param_1 + 4);
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_00bc5340 @ 0x00bc5340 (SporeApp(V2).c:1248921) [frame]
void FUN_00bc5340(void *this, uint param_1)
{
  GHIDRA_FRAME(0x98);
  int iVar1;
  int *piVar2;
#define local_98 GHIDRA_FVAR(undefined1 *, 0x98)
#define local_94 GHIDRA_FVAR(undefined1 *, 0x94)
#define local_80 GHIDRA_FARR(undefined1, [128], 0x80)
  
  iVar1 = *(int *)this;
  piVar2 = *(int **)((int)this + 4);
  if ((uint)(((int)piVar2 - iVar1) / 0x98) < param_1) {
    local_98 = local_80;
    local_94 = local_98;
    FUN_00bc4df0(this,piVar2,param_1 - ((int)piVar2 - iVar1) / 0x98,(int *)&local_98);
    if ((local_98 != (undefined1 *)0x0) && (*(int *)(local_98 + -4) != 0)) {
      FUN_00f47380((int)local_98);
      return;
    }
  }
  else {
    FUN_00bc5250(this,(void *)(param_1 * 0x98 + iVar1),piVar2);
  }
  return;
}
#undef local_98
#undef local_94
#undef local_80

// FUN_00bc53f0 @ 0x00bc53f0 (SporeApp(V2).c:1248949) [vcall_this]
void FUN_00bc53f0(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  puVar4 = (undefined4 *)*param_1;
  while (puVar4 != param_1) {
    piVar1 = (int *)puVar4[0x24e];
    puVar2 = (undefined4 *)*puVar4;
    for (piVar5 = (int *)puVar4[0x24d]; piVar5 < piVar1; piVar5 = piVar5 + 1) {
      if ((int *)*piVar5 != (int *)0x0) {
        (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
      }
    }
    iVar3 = puVar4[0x24d];
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = puVar4[0x237];
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = puVar4[0x220];
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    piVar1 = (int *)puVar4[0x1fb];
    for (piVar5 = (int *)puVar4[0x1fa]; piVar5 < piVar1; piVar5 = piVar5 + 1) {
      if ((int *)*piVar5 != (int *)0x0) {
        (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
      }
    }
    iVar3 = puVar4[0x1fa];
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    FUN_00bc4730((int)(puVar4 + 10));
    *puVar4 = param_1[6];
    param_1[6] = puVar4;
    puVar4 = puVar2;
  }
  return;
}

// FUN_00bc54f0 @ 0x00bc54f0 (SporeApp(V2).c:1248999)
undefined4 * FUN_00bc54f0(void *this, undefined4 *param_1)
{
  undefined1 *puVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = (int)this + 0x20;
  *(int *)((int)this + 0xc) = (int)this + 0x20;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(int *)((int)this + 0x10) = (int)this + 0x40;
  FUN_0050d4e0((int *)((int)this + 8),param_1 + 2);
  *(int *)((int)this + 0x40) = (int)this + 0x58;
  *(int *)((int)this + 0x44) = (int)this + 0x58;
  *(int *)((int)this + 0x48) = (int)this + 0x158;
  *(undefined4 *)((int)this + 0x54) = 0;
  FUN_00473b00((int *)((int)this + 0x40),param_1 + 0x10);
  *(int *)((int)this + 0x158) = (int)this + 0x170;
  *(int *)((int)this + 0x15c) = (int)this + 0x170;
  *(undefined4 *)((int)this + 0x16c) = 0;
  *(int *)((int)this + 0x160) = (int)this + 0x1f0;
  FUN_0050d4e0((int *)((int)this + 0x158),param_1 + 0x56);
  *(int *)((int)this + 0x1f0) = (int)this + 0x208;
  *(int *)((int)this + 500) = (int)this + 0x208;
  *(int *)((int)this + 0x1f8) = (int)this + 0x228;
  *(undefined4 *)((int)this + 0x204) = 0;
  FUN_00420e30((int *)((int)this + 0x1f0),param_1 + 0x7c);
  *(int *)((int)this + 0x228) = (int)this + 0x240;
  *(int *)((int)this + 0x22c) = (int)this + 0x240;
  *(undefined4 *)((int)this + 0x23c) = 0;
  *(int *)((int)this + 0x230) = (int)this + 600;
  FUN_006609a0((int *)((int)this + 0x228),param_1 + 0x8a);
  *(int *)((int)this + 600) = (int)this + 0x270;
  *(int *)((int)this + 0x25c) = (int)this + 0x270;
  *(int *)((int)this + 0x260) = (int)this + 0x280;
  *(undefined4 *)((int)this + 0x26c) = 0;
  FUN_00473b00((int *)((int)this + 600),param_1 + 0x96);
  *(int *)((int)this + 0x280) = (int)this + 0x298;
  *(int *)((int)this + 0x284) = (int)this + 0x298;
  *(undefined4 *)((int)this + 0x294) = 0;
  *(int *)((int)this + 0x288) = (int)this + 0x758;
  FUN_00bc5070((int *)((int)this + 0x280),param_1 + 0xa0);
  puVar1 = (undefined1 *)((int)this + 0x76c);
  *(undefined1 **)((int)this + 0x768) = puVar1;
  *(undefined1 **)((int)this + 0x75c) = puVar1;
  *(undefined4 *)((int)this + 0x758) = puVar1;
  *(int *)((int)this + 0x760) = (int)this + 0x78c;
  *puVar1 = 0;
  FUN_0045f430((undefined4 *)((int)this + 0x758),(undefined1 *)param_1[0x1d6],
               (undefined1 *)param_1[0x1d7]);
  *(undefined4 *)((int)this + 0x78c) = param_1[0x1e3];
  *(undefined4 *)((int)this + 0x790) = param_1[0x1e4];
  *(undefined4 *)((int)this + 0x794) = param_1[0x1e5];
  *(undefined4 *)((int)this + 0x798) = param_1[0x1e6];
  *(undefined1 *)((int)this + 0x79c) = *(undefined1 *)(param_1 + 0x1e7);
  *(undefined1 *)((int)this + 0x79d) = *(undefined1 *)((int)param_1 + 0x79d);
  *(undefined4 *)((int)this + 0x7a0) = param_1[0x1e8];
  *(undefined4 *)((int)this + 0x7a4) = param_1[0x1e9];
  *(undefined4 *)((int)this + 0x7a8) = param_1[0x1ea];
  *(undefined4 *)((int)this + 0x7ac) = param_1[0x1eb];
  *(undefined4 *)((int)this + 0x7b0) = param_1[0x1ec];
  return this;
}

// FUN_00bc56b0 @ 0x00bc56b0 (SporeApp(V2).c:1249065)
int * FUN_00bc56b0(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x1ed) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00bc54f0((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x7b4;
  }
  return param_1;
}

// FUN_00bc56f0 @ 0x00bc56f0 (SporeApp(V2).c:1249080)
void * FUN_00bc56f0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00bc54f0(param_3,param_1);
    }
    param_1 = param_1 + 0x1ed;
    param_3 = (void *)((int)param_3 + 0x7b4);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00bc5730 @ 0x00bc5730 (SporeApp(V2).c:1249126) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00bc5730_ghidra(undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x180);
  undefined4 stack0xfffffe78;
  undefined4 stack0xfffffe7c;
  int *piVar1;
  undefined1 *_Dst;
  int iVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  undefined *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  char *pcVar9;
  uint uVar10;
  undefined4 unaff_EBX;
  undefined4 *puVar11;
  uint unaff_ESI;
  undefined4 *puVar12;
  undefined4 uVar13;
  void *pvVar14;
  int *unaff_EDI;
  int iVar15;
  undefined4 *unaff_retaddr;
#define local_180 GHIDRA_FVAR(undefined4 *, 0x180)
#define puStack_17c GHIDRA_FVAR(undefined4 *, 0x17c)
#define apcStack_178 GHIDRA_FARR(char *, [2], 0x178)
#define iStack_170 GHIDRA_FVAR(int, 0x170)
#define piStack_168 GHIDRA_FVAR(int *, 0x168)
#define cStack_161 GHIDRA_FVAR(char, 0x161)
#define uStack_160 GHIDRA_FVAR(uint, 0x160)
#define puStack_15c GHIDRA_FVAR(undefined4 *, 0x15c)
#define puStack_158 GHIDRA_FVAR(undefined4 *, 0x158)
#define iStack_154 GHIDRA_FVAR(int, 0x154)
#define aiStack_150 GHIDRA_FARR(int, [2], 0x150)
#define puStack_148 GHIDRA_FVAR(undefined *, 0x148)
#define puStack_144 GHIDRA_FVAR(undefined *, 0x144)
#define puStack_140 GHIDRA_FVAR(undefined2 *, 0x140)
#define iStack_138 GHIDRA_FVAR(int, 0x138)
#define iStack_134 GHIDRA_FVAR(int, 0x134)
#define auStack_130 GHIDRA_FARR(undefined1, [4], 0x130)
#define puStack_12c GHIDRA_FVAR(undefined4 *, 0x12c)
#define iStack_128 GHIDRA_FVAR(int, 0x128)
#define puStack_124 GHIDRA_FVAR(undefined *, 0x124)
#define puStack_120 GHIDRA_FVAR(undefined *, 0x120)
#define puStack_11c GHIDRA_FVAR(undefined2 *, 0x11c)
#define auStack_114 GHIDRA_FARR(undefined4, [2], 0x114)
#define auStack_10c GHIDRA_FARR(undefined4, [67], 0x10c)
  
  piVar5 = (int *)PropertyManager();
  local_180 = (undefined4 *)0x0;
  puVar6 = (undefined *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5), param_1,param_2,&local_180);
  if ((char)puVar6 != '\0') {
    puVar11 = (undefined4 *)0x0;
    puStack_148 = &_Src_01667bac;
    puStack_144 = &_Src_01667bac;
    puStack_140 = &DAT_01667bae;
    puVar12 = (undefined4 *)&DAT_00000001;
    iVar15 = 0xc;
    do {
      cVar4 = (**(code **)(*unaff_EDI + 0x1c))((void *)(unaff_EDI), (undefined1 *)((int)puVar12 + 0x486668f));
      if (cVar4 != '\0') {
        puVar11 = puVar12;
      }
      puVar12 = (undefined4 *)((int)puVar12 + 1);
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
    if (0 < (int)puVar11) {
      uVar13 = 0;
      if (((unaff_EDI != (int *)0x0) &&
          (cVar4 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x48665c7,&puStack_15c), cVar4 != '\0')) &&
         (*(short *)((int)puStack_15c + 0x12) == 10)) {
        puVar12 = puStack_15c;
        if ((*(byte *)(puStack_15c + 4) & 0x30) != 0) {
          puVar12 = (undefined4 *)*puStack_15c;
        }
        uVar13 = *puVar12;
      }
      *unaff_retaddr = uVar13;
      uVar13 = FUN_006a1400(unaff_EDI,0x4ab07c9,&puStack_148,unaff_EBX,param_1);
      if ((char)uVar13 != '\0') {
        puVar12 = ConvertToString8(apcStack_178,&puStack_148);
        pcVar9 = (char *)*puVar12;
        do {
          pcVar7 = pcVar9;
          pcVar9 = pcVar7 + 1;
        } while (*pcVar7 != '\0');
        FUN_00836910(unaff_retaddr + 0x1d6,(char *)*puVar12,pcVar7);
        if ((1 < iStack_170 - (int)apcStack_178[0]) && (apcStack_178[0] != (char *)0x0)) {
          FUN_00f47380((int)apcStack_178[0]);
        }
      }
      FUN_00bc5340(unaff_retaddr + 0xa0,(uint)puVar11);
      if (0 < (int)puVar11) {
        piVar5 = (int *)0x48666a0;
        piStack_168 = (int *)0x0;
        puStack_15c = puVar11;
        do {
          pvVar14 = (void *)(unaff_retaddr[0xa0] + (int)piStack_168);
          aiStack_150[1] = 0;
          unaff_ESI = 0;
          uVar13 = FUN_006a0840(unaff_EDI,piVar5 + -4,(int)&stack0xfffffe78,aiStack_150 + 1,
                                unaff_EBX);
          if ((char)uVar13 != '\0') {
            FUN_00bc45c0(pvVar14,0);
            FUN_006a0840(unaff_EDI,piVar5,(int)&stack0xfffffe7c,auStack_130,unaff_EBX);
            FUN_006a0840(unaff_EDI,piVar5 + 4,(int)&stack0xfffffe7c,auStack_114,unaff_EBX);
            FUN_006a0840(unaff_EDI,piVar5 + 8,(int)&stack0xfffffe7c,apcStack_178,unaff_EBX);
          }
          piStack_168 = (int *)((int)piStack_168 + 0x98);
          piVar5 = (int *)((int)piVar5 + 1);
          puStack_15c = (undefined4 *)((int)puStack_15c + -1);
        } while (puStack_15c != (undefined4 *)0x0);
      }
      uVar13 = FUN_006a0840(unaff_EDI,(int *)0x4877bf5,(int)&local_180,&puStack_12c,unaff_EBX);
      if ((char)uVar13 == '\0') {
        piVar5 = unaff_retaddr + 2;
        unaff_retaddr[1] = puVar11;
        puVar12 = (undefined4 *)unaff_retaddr[3];
        puVar8 = (undefined4 *)((int)puVar12 - *piVar5 >> 2);
        local_180 = puVar11;
        if (puVar8 < puVar11) {
          apcStack_178[0] = (char *)0x0;
          FUN_004cea40(piVar5,puVar12,(int)puVar11 - (int)puVar8,apcStack_178);
        }
        else {
          pvVar14 = (void *)(*piVar5 + (int)puVar11 * 4);
          memcpy(pvVar14,puVar12,0);
          unaff_retaddr[3] = unaff_retaddr[3] + ((int)puVar12 - (int)pvVar14 >> 2) * -4;
        }
        iVar15 = 0;
        if (0 < (int)local_180) {
          do {
            *(int *)(*piVar5 + iVar15 * 4) = iVar15;
            iVar15 = iVar15 + 1;
          } while (iVar15 < (int)local_180);
        }
      }
      else {
        unaff_retaddr[1] = local_180;
        FUN_00bc43d0(unaff_retaddr + 2,(undefined4 *)unaff_retaddr[2],puStack_12c,
                     puStack_12c + (int)local_180);
      }
      puVar11 = (undefined4 *)unaff_retaddr[0x11];
      piVar5 = unaff_retaddr + 0x10;
      puVar12 = (undefined4 *)((int)puVar11 - unaff_retaddr[0x10] >> 3);
      piStack_168 = piVar5;
      if (puVar12 < local_180) {
        FUN_00479830(piVar5,puVar11,(int)local_180 - (int)puVar12,apcStack_178);
      }
      else {
        unaff_retaddr[0x11] =
             unaff_retaddr[0x11] +
             ((int)puVar11 - (unaff_retaddr[0x10] + (int)local_180 * 8) >> 3) * -8;
      }
      uVar13 = FUN_006a0920(unaff_EDI,(int *)0x4879d5a,(int)&puStack_17c,&iStack_128,unaff_EBX);
      if ((char)uVar13 != '\0') {
        if ((int)local_180 < (int)puStack_17c) {
          puStack_17c = local_180;
        }
        iVar15 = 0;
        if (0 < (int)puStack_17c) {
          do {
            iVar2 = *piVar5;
            *(undefined4 *)(iVar2 + iVar15 * 8) = *(undefined4 *)(iStack_128 + iVar15 * 8);
            *(undefined4 *)(iVar2 + 4 + iVar15 * 8) = *(undefined4 *)(iStack_128 + 4 + iVar15 * 8);
            iVar15 = iVar15 + 1;
          } while (iVar15 < (int)puStack_17c);
        }
        for (; iVar15 < (int)local_180; iVar15 = iVar15 + 1) {
          puVar11 = (undefined4 *)(*piVar5 + iVar15 * 8);
          *puVar11 = 0;
          puVar11[1] = 0;
        }
      }
      puVar11 = (undefined4 *)unaff_retaddr[0x57];
      piVar1 = unaff_retaddr + 0x56;
      puVar12 = (undefined4 *)((int)puVar11 - unaff_retaddr[0x56] >> 2);
      if (puVar12 < local_180) {
        apcStack_178[0] = (char *)0x0;
        FUN_004b0a10(piVar1,puVar11,(int)local_180 - (int)puVar12,apcStack_178);
      }
      else {
        pvVar14 = (void *)(unaff_retaddr[0x56] + (int)local_180 * 4);
        memcpy(pvVar14,puVar11,0);
        unaff_retaddr[0x57] = unaff_retaddr[0x57] + ((int)puVar11 - (int)pvVar14 >> 2) * -4;
        piVar5 = piStack_168;
      }
      uVar13 = FUN_006a08b0(unaff_EDI,(int *)0x49a2146,(int)&puStack_17c,&iStack_138,unaff_EBX);
      fVar3 = DAT_0168ab34;
      if ((char)uVar13 != '\0') {
        if ((int)local_180 < (int)puStack_17c) {
          puStack_17c = local_180;
        }
        iVar15 = 0;
        if (0 < (int)puStack_17c) {
          do {
            *(float *)(*piVar1 + iVar15 * 4) =
                 *(float *)(iStack_138 + iVar15 * 4) * fVar3 * 0.0027777778;
            iVar15 = iVar15 + 1;
          } while (iVar15 < (int)puStack_17c);
        }
        for (; iVar15 < (int)local_180; iVar15 = iVar15 + 1) {
          *(undefined4 *)(*piVar1 + iVar15 * 4) = 0;
        }
      }
      pvVar14 = (void *)unaff_retaddr[0x7d];
      iVar15 = unaff_retaddr[0x7c];
      piVar1 = unaff_retaddr + 0x7c;
      if ((undefined4 *)((int)pvVar14 - iVar15) < local_180) {
        cStack_161 = '\0';
        FUN_005151b0(piVar1,pvVar14,(uint)((iVar15 - (int)pvVar14) + (int)local_180),&cStack_161);
      }
      else {
        _Dst = (undefined1 *)(iVar15 + (int)local_180);
        memcpy(_Dst,pvVar14,0);
        unaff_retaddr[0x7d] = _Dst + (unaff_retaddr[0x7d] - (int)pvVar14);
        piVar5 = piStack_168;
      }
      iVar15 = 0;
      uVar13 = FUN_006a0760(unaff_EDI,(int *)0x611b46c,(int)&puStack_17c,&iStack_134,unaff_EBX);
      if ((char)uVar13 != '\0') {
        if ((int)local_180 < (int)puStack_17c) {
          puStack_17c = local_180;
        }
        if (0 < (int)puStack_17c) {
          do {
            *(undefined1 *)(iVar15 + *piVar1) = *(undefined1 *)(iStack_134 + iVar15);
            iVar15 = iVar15 + 1;
          } while (iVar15 < (int)puStack_17c);
        }
      }
      for (; iVar15 < (int)local_180; iVar15 = iVar15 + 1) {
        *(undefined1 *)(iVar15 + *piVar1) = 0;
      }
      if (((unaff_EDI == (int *)0x0) ||
          (cVar4 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x48a40a6,apcStack_178), cVar4 == '\0')) ||
         (*(short *)(apcStack_178[0] + 0x12) != 0xd)) {
        unaff_retaddr[0x1e3] = 0;
      }
      else {
        pcVar9 = apcStack_178[0];
        if ((apcStack_178[0][0x10] & 0x30U) != 0) {
          pcVar9 = *(char **)apcStack_178[0];
        }
        unaff_retaddr[0x1e3] = *(undefined4 *)pcVar9;
      }
      if (((unaff_EDI == (int *)0x0) ||
          (cVar4 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x48a40a7,apcStack_178), cVar4 == '\0')) ||
         (*(short *)(apcStack_178[0] + 0x12) != 0xd)) {
        unaff_retaddr[0x1e4] = 0x42c80000;
      }
      else {
        pcVar9 = apcStack_178[0];
        if ((apcStack_178[0][0x10] & 0x30U) != 0) {
          pcVar9 = *(char **)apcStack_178[0];
        }
        unaff_retaddr[0x1e4] = *(undefined4 *)pcVar9;
      }
      if (((unaff_EDI == (int *)0x0) ||
          (cVar4 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x49a3514,apcStack_178), cVar4 == '\0')) ||
         (*(short *)(apcStack_178[0] + 0x12) != 10)) {
        unaff_retaddr[0x1e5] = 0;
      }
      else {
        pcVar9 = apcStack_178[0];
        if ((apcStack_178[0][0x10] & 0x30U) != 0) {
          pcVar9 = *(char **)apcStack_178[0];
        }
        unaff_retaddr[0x1e5] = *(undefined4 *)pcVar9;
      }
      if (((unaff_EDI == (int *)0x0) ||
          (cVar4 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x4f38120,apcStack_178), cVar4 == '\0')) ||
         (*(short *)(apcStack_178[0] + 0x12) != 10)) {
        unaff_retaddr[0x1e6] = 0;
      }
      else {
        pcVar9 = apcStack_178[0];
        if ((apcStack_178[0][0x10] & 0x30U) != 0) {
          pcVar9 = *(char **)apcStack_178[0];
        }
        unaff_retaddr[0x1e6] = *(undefined4 *)pcVar9;
      }
      if (((unaff_EDI == (int *)0x0) ||
          (cVar4 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x4f38139,apcStack_178), cVar4 == '\0')) ||
         (*(short *)(apcStack_178[0] + 0x12) != 10)) {
        unaff_retaddr[0x1e8] = 0;
      }
      else {
        pcVar9 = apcStack_178[0];
        if ((apcStack_178[0][0x10] & 0x30U) != 0) {
          pcVar9 = *(char **)apcStack_178[0];
        }
        unaff_retaddr[0x1e8] = *(undefined4 *)pcVar9;
      }
      if (((unaff_EDI == (int *)0x0) ||
          (cVar4 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x5107c07,apcStack_178), cVar4 == '\0')) ||
         (*(short *)(apcStack_178[0] + 0x12) != 1)) {
        *(undefined1 *)(unaff_retaddr + 0x1e7) = 0;
      }
      else {
        pcVar9 = apcStack_178[0];
        if ((apcStack_178[0][0x10] & 0x30U) != 0) {
          pcVar9 = *(char **)apcStack_178[0];
        }
        *(char *)(unaff_retaddr + 0x1e7) = *pcVar9;
      }
      if (((unaff_EDI == (int *)0x0) ||
          (cVar4 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x564cc3e,apcStack_178), cVar4 == '\0')) ||
         (*(short *)(apcStack_178[0] + 0x12) != 10)) {
        unaff_retaddr[0x1e9] = 0xffffffff;
      }
      else {
        pcVar9 = apcStack_178[0];
        if ((apcStack_178[0][0x10] & 0x30U) != 0) {
          pcVar9 = *(char **)apcStack_178[0];
        }
        unaff_retaddr[0x1e9] = *(undefined4 *)pcVar9;
      }
      if (((unaff_EDI == (int *)0x0) ||
          (cVar4 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x564e207,apcStack_178), cVar4 == '\0')) ||
         (*(short *)(apcStack_178[0] + 0x12) != 10)) {
        unaff_retaddr[0x1ea] = 0;
      }
      else {
        pcVar9 = apcStack_178[0];
        if ((apcStack_178[0][0x10] & 0x30U) != 0) {
          pcVar9 = *(char **)apcStack_178[0];
        }
        unaff_retaddr[0x1ea] = *(undefined4 *)pcVar9;
      }
      if (((unaff_EDI == (int *)0x0) ||
          (cVar4 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x5b05121,apcStack_178), cVar4 == '\0')) ||
         (*(short *)(apcStack_178[0] + 0x12) != 1)) {
        *(undefined1 *)((int)unaff_retaddr + 0x79d) = 0;
      }
      else {
        pcVar9 = apcStack_178[0];
        if ((apcStack_178[0][0x10] & 0x30U) != 0) {
          pcVar9 = *(char **)apcStack_178[0];
        }
        *(char *)((int)unaff_retaddr + 0x79d) = *pcVar9;
      }
      unaff_retaddr[0x1ec] = 0;
      puStack_124 = &_Src_01667bac;
      puStack_120 = &_Src_01667bac;
      puStack_11c = &DAT_01667bae;
      uVar13 = FUN_006a1400(unaff_EDI,0x57fb0b6,&puStack_124,unaff_EBX,param_1);
      if ((char)uVar13 != '\0') {
        ConvertToString8(apcStack_178,&puStack_124);
        pcVar9 = apcStack_178[0];
        do {
          cVar4 = *pcVar9;
          pcVar9[(int)auStack_10c - (int)apcStack_178[0]] = cVar4;
          pcVar9 = pcVar9 + 1;
        } while (cVar4 != '\0');
        unaff_retaddr[0x1ec] = auStack_10c[0];
        if ((1 < iStack_170 - (int)apcStack_178[0]) && (apcStack_178[0] != (char *)0x0)) {
          FUN_00f47380((int)apcStack_178[0]);
        }
      }
      unaff_retaddr[0x1eb] = 0;
      aiStack_150[0] = 0;
      iStack_154 = 0;
      uVar13 = FUN_006a0840(unaff_EDI,(int *)0x56cd5ea,(int)aiStack_150,&iStack_154,unaff_EBX);
      if (((char)uVar13 != '\0') && (iVar15 = 0, 0 < aiStack_150[0])) {
        do {
          iVar2 = iVar15 * 4;
          iVar15 = iVar15 + 1;
          unaff_retaddr[0x1eb] =
               unaff_retaddr[0x1eb] | 1 << ((byte)*(undefined4 *)(iStack_154 + iVar2) & 0x1f);
        } while (iVar15 < aiStack_150[0]);
      }
      uVar13 = FUN_006a0ae0(unaff_EDI,(int *)0x508d625,(int)&uStack_160,&puStack_158,unaff_EBX);
      if ((char)uVar13 != '\0') {
        iVar15 = (int)((ulonglong)
                       ((longlong)(int)(unaff_retaddr[0x8b] - unaff_retaddr[0x8a]) * -0x2aaaaaab) >>
                      0x20);
        unaff_retaddr[0x8b] = unaff_retaddr[0x8b] + ((iVar15 >> 1) - (iVar15 >> 0x1f)) * 0xc;
        FUN_00bc40a0(unaff_retaddr + 0x8a,(undefined4 *)unaff_retaddr[0x8a],puStack_158,
                     puStack_158 + uStack_160 * 3);
        puVar11 = (undefined4 *)unaff_retaddr[0x97];
        uVar10 = (int)puVar11 - unaff_retaddr[0x96] >> 3;
        if (uVar10 < uStack_160) {
          FUN_00479830(unaff_retaddr + 0x96,puVar11,uStack_160 - uVar10,auStack_114);
        }
        else {
          unaff_retaddr[0x97] =
               unaff_retaddr[0x97] +
               ((int)((int)puVar11 - (unaff_retaddr[0x96] + uStack_160 * 8)) >> 3) * -8;
        }
        uVar13 = FUN_006a0920(unaff_EDI,(int *)0x508d626,(int)&stack0xfffffe78,apcStack_178,
                              unaff_EBX);
        if ((char)uVar13 != '\0') {
          if ((int)uStack_160 < (int)unaff_ESI) {
            unaff_ESI = uStack_160;
          }
          iVar15 = 0;
          if (0 < (int)unaff_ESI) {
            do {
              iVar2 = unaff_retaddr[0x96];
              *(undefined4 *)(iVar2 + iVar15 * 8) = *(undefined4 *)(apcStack_178[0] + iVar15 * 8);
              *(undefined4 *)(iVar2 + 4 + iVar15 * 8) =
                   *(undefined4 *)(apcStack_178[0] + iVar15 * 8 + 4);
              iVar15 = iVar15 + 1;
            } while (iVar15 < (int)unaff_ESI);
          }
          for (; iVar15 < (int)uStack_160; iVar15 = iVar15 + 1) {
            puVar11 = (undefined4 *)(*piVar5 + iVar15 * 8);
            *puVar11 = 0;
            puVar11[1] = 0;
          }
        }
      }
      if ((2 < (int)((int)puStack_11c - (int)puStack_124 & 0xfffffffeU)) &&
         (puStack_124 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_124);
      }
      puVar6 = puStack_148;
      if ((2 < (int)((int)puStack_140 - (int)puStack_148 & 0xfffffffeU)) &&
         (puStack_148 != (undefined *)0x0)) {
        puVar6 = (undefined *)FUN_00f47380((int)puStack_148);
      }
      if (unaff_EDI != (int *)0x0) {
        puVar6 = (undefined *)(**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
      }
      return CONCAT31((int3)((uint)puVar6 >> 8),1);
    }
    puVar6 = puStack_148;
    if ((2 < (int)((int)puStack_140 - (int)puStack_148 & 0xfffffffeU)) &&
       (puStack_148 != (undefined *)0x0)) {
      puVar6 = (undefined *)FUN_00f47380((int)puStack_148);
    }
  }
  if (unaff_EDI != (int *)0x0) {
    puVar6 = (undefined *)(**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return (uint)puVar6 & 0xffffff00;
}
#undef local_180
#undef puStack_17c
#undef apcStack_178
#undef iStack_170
#undef piStack_168
#undef cStack_161
#undef uStack_160
#undef puStack_15c
#undef puStack_158
#undef iStack_154
#undef aiStack_150
#undef puStack_148
#undef puStack_144
#undef puStack_140
#undef iStack_138
#undef iStack_134
#undef auStack_130
#undef puStack_12c
#undef iStack_128
#undef puStack_124
#undef puStack_120
#undef puStack_11c
#undef auStack_114
#undef auStack_10c

// FUN_00bc6360 @ 0x00bc6360 (SporeApp(V2).c:1249567)
undefined4 * FUN_00bc6360(void *this, undefined4 *param_1)
{
  undefined4 *this_00;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  FUN_0050d4e0((void *)((int)this + 8),param_1 + 2);
  FUN_00473b00((void *)((int)this + 0x40),param_1 + 0x10);
  FUN_0050d4e0((void *)((int)this + 0x158),param_1 + 0x56);
  FUN_00420e30((void *)((int)this + 0x1f0),param_1 + 0x7c);
  FUN_006609a0((void *)((int)this + 0x228),param_1 + 0x8a);
  FUN_00473b00((void *)((int)this + 600),param_1 + 0x96);
  FUN_00bc5070((void *)((int)this + 0x280),param_1 + 0xa0);
  this_00 = (undefined4 *)((int)this + 0x758);
  if (this_00 != param_1 + 0x1d6) {
    if ((undefined1 *)*this_00 != *(undefined1 **)((int)this + 0x75c)) {
      *(undefined1 *)*this_00 = 0;
      *(undefined4 *)((int)this + 0x75c) = *this_00;
    }
    FUN_0045f430(this_00,(undefined1 *)param_1[0x1d6],(undefined1 *)param_1[0x1d7]);
  }
  *(undefined4 *)((int)this + 0x78c) = param_1[0x1e3];
  *(undefined4 *)((int)this + 0x790) = param_1[0x1e4];
  *(undefined4 *)((int)this + 0x794) = param_1[0x1e5];
  *(undefined4 *)((int)this + 0x798) = param_1[0x1e6];
  *(undefined1 *)((int)this + 0x79c) = *(undefined1 *)(param_1 + 0x1e7);
  *(undefined1 *)((int)this + 0x79d) = *(undefined1 *)((int)param_1 + 0x79d);
  *(undefined4 *)((int)this + 0x7a0) = param_1[0x1e8];
  *(undefined4 *)((int)this + 0x7a4) = param_1[0x1e9];
  *(undefined4 *)((int)this + 0x7a8) = param_1[0x1ea];
  *(undefined4 *)((int)this + 0x7ac) = param_1[0x1eb];
  *(undefined4 *)((int)this + 0x7b0) = param_1[0x1ec];
  return this;
}

// FUN_00bc6540 @ 0x00bc6540 (SporeApp(V2).c:1249635)
void FUN_00bc6540(void *param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (void *)0x0) {
      FUN_00bc54f0(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x7b4);
  }
  return;
}

// FUN_00bc6570 @ 0x00bc6570 (SporeApp(V2).c:1249649)
void * FUN_00bc6570(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00bc6360(param_3,param_1);
    param_1 = param_1 + 0x1ed;
    param_3 = (void *)((int)param_3 + 0x7b4);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00bc65b0 @ 0x00bc65b0 (SporeApp(V2).c:1249665)
void * FUN_00bc65b0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x1ed;
    param_3 = (void *)((int)param_3 + -0x7b4);
    FUN_00bc6360(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00bc65f0 @ 0x00bc65f0 (SporeApp(V2).c:1249681)
undefined4 FUN_00bc65f0(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  FUN_00bc51c0((int)this + 0x1c);
  puVar3 = param_1;
  iVar1 = *(int *)((int)this + 0x20);
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)((int)this + 0x44);
  *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 1;
  FUN_00bc6360((void *)(iVar1 + 0x28),param_1);
  *(undefined4 *)(iVar1 + 0x24) = 0;
  uVar2 = puVar3[1];
  *(uint *)(iVar1 + 0x7e4) = uVar2;
  param_1 = (undefined4 *)0x0;
  FUN_004b2030((void *)(iVar1 + 0x880),uVar2,&param_1);
  *(undefined4 *)(iVar1 + 0xc) = *param_2;
  *(undefined4 *)(iVar1 + 0x10) = param_2[1];
  *(undefined4 *)(iVar1 + 0x14) = param_2[2];
  *(undefined4 *)(iVar1 + 0x18) = *param_3;
  *(undefined4 *)(iVar1 + 0x1c) = param_3[1];
  *(undefined4 *)(iVar1 + 0x20) = param_3[2];
  *(undefined1 *)(iVar1 + 0x7dc) = 0;
  *(undefined1 *)(iVar1 + 0x7dd) = 0;
  *(undefined4 *)(iVar1 + 0x7e0) = 0;
  return *(undefined4 *)(iVar1 + 8);
}

// FUN_00bc6e20 @ 0x00bc6e20 (SporeApp(V2).c:1249714)
int * FUN_00bc6e20(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_1;
  iVar1 = (param_1[1] - *param_1) / 0x7b4;
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = DoAllocateBuckets_e68c90(iVar1 * 0x7b4,"Simulator",0);
  }
  *(int *)this = iVar3;
  *(int *)((int)this + 4) = iVar3;
  *(int *)((int)this + 8) = iVar1 * 0x7b4 + iVar3;
  FUN_00bc56b0((int *)&param_1,(undefined4 *)*piVar2,(undefined4 *)piVar2[1],iVar3);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00bc6eb0 @ 0x00bc6eb0 (SporeApp(V2).c:1249739)
void FUN_00bc6eb0(int param_1, uint param_2)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint local_4;
  
  local_4 = 0;
  if (param_2 != 0) {
    do {
      iVar4 = *(int *)(param_1 + local_4 * 4);
      while (iVar4 != 0) {
        uVar1 = *(uint *)(iVar4 + 8);
        iVar2 = *(int *)(iVar4 + 0x18);
        for (uVar5 = *(uint *)(iVar4 + 4); uVar5 < uVar1; uVar5 = uVar5 + 0x7b4) {
          FUN_00bc4730(uVar5);
        }
        iVar3 = *(int *)(iVar4 + 4);
        if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
          FUN_00f47380(iVar3);
        }
        FUN_00f47380(iVar4);
        iVar4 = iVar2;
      }
      *(undefined4 *)(param_1 + local_4 * 4) = 0;
      local_4 = local_4 + 1;
    } while (local_4 < param_2);
  }
  return;
}

// FUN_00bc6f40 @ 0x00bc6f40 (SporeApp(V2).c:1249775)
void FUN_00bc6f40(void *param_1, void *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x7b4)) {
    FUN_00bc6360(param_1,param_3);
  }
  return;
}

// FUN_00bc6f90 @ 0x00bc6f90 (SporeApp(V2).c:1249786) [frame]
void FUN_00bc6f90(void *this, undefined4 *param_1, uint *param_2)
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
      puVar5 = (uint *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        FUN_00bc6e20(puVar5 + 1,(int *)(param_2 + 1));
      }
      puVar5[6] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_00de1270(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[6] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[6];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00bc7080 @ 0x00bc7080 (SporeApp(V2).c:1249837)
void FUN_00bc7080(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01466890;
  param_1[1] = &PTR_LAB_01466888;
  FUN_00bc6eb0(param_1[0x13],param_1[0x14]);
  param_1[0x15] = 0;
  if (1 < (uint)param_1[0x14]) {
    FUN_00f47380(param_1[0x13]);
  }
  FUN_00bc53f0(param_1 + 7);
  FUN_00926640((int)(param_1 + 9));
  FUN_00b5b9a0(param_1);
  return;
}

// FUN_00bc7110 @ 0x00bc7110 (SporeApp(V2).c:1249855)
void * FUN_00bc7110(void *this, void *param_1, undefined4 *param_2)
{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  
  pvVar2 = FUN_00bc6570(param_2,*(undefined4 **)((int)this + 4),param_1);
  pvVar1 = *(void **)((int)this + 4);
  for (; pvVar2 < pvVar1; pvVar2 = (void *)((int)pvVar2 + 0x7b4)) {
    FUN_00bc4730((int)pvVar2);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x42776e9b) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 9) - (iVar3 >> 0x1f)) * 0x7b4;
  return param_1;
}

// FUN_00bc7170 @ 0x00bc7170 (SporeApp(V2).c:1249874) [frame]
void FUN_00bc7170(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x7c0);
  int iVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 *puVar5;
#define local_7c0 GHIDRA_FVAR(undefined4 *, 0x7c0)
#define local_7bc GHIDRA_FVAR(void *, 0x7bc)
#define local_7b8 GHIDRA_FVAR(uint, 0x7b8)
#define local_7b4 GHIDRA_FARR(undefined4, [493], 0x7b4)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x7b4) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x7b4;
    uVar3 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    local_7b8 = iVar1 + param_2;
    if (local_7b8 < uVar3) {
      local_7b8 = uVar3;
    }
    if (local_7b8 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = (void *)DoAllocateBuckets_e68c90(local_7b8 * 0x7b4,"Simulator",0);
    }
    local_7c0 = *(undefined4 **)this;
    local_7bc = FUN_00bc56f0(local_7c0,param_1,pvVar2);
    FUN_00bc48c0((int)local_7c0,(int)param_1,(int)pvVar2);
    FUN_00bc6540(local_7bc,param_2,param_3);
    pvVar4 = (void *)(param_2 * 0x7b4 + (int)local_7bc);
    local_7c0 = *(undefined4 **)((int)this + 4);
    local_7bc = FUN_00bc56f0(param_1,local_7c0,pvVar4);
    FUN_00bc48c0((int)param_1,(int)local_7c0,(int)pvVar4);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = pvVar2;
    *(void **)((int)this + 4) = local_7bc;
    *(void **)((int)this + 8) = (void *)(local_7b8 * 0x7b4 + (int)pvVar2);
  }
  else if (param_2 != 0) {
    FUN_00bc54f0(local_7b4,param_3);
    puVar5 = *(undefined4 **)((int)this + 4);
    uVar3 = (*(int *)((int)this + 4) - (int)param_1) / 0x7b4;
    if (param_2 < uVar3) {
      FUN_00bc56b0((int *)&local_7c0,puVar5 + param_2 * -0x1ed,puVar5,(int)puVar5);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 0x7b4;
      FUN_00bc65b0(param_1,puVar5 + param_2 * -0x1ed,puVar5);
      puVar5 = param_1 + param_2 * 0x1ed;
    }
    else {
      FUN_00bc6540(puVar5,param_2 - uVar3,local_7b4);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - uVar3) * 0x7b4;
      FUN_00bc56b0((int *)&local_7c0,param_1,puVar5,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x7b4;
    }
    FUN_00bc6f40(param_1,puVar5,local_7b4);
    FUN_00bc4730((int)local_7b4);
    return;
  }
  return;
}
#undef local_7c0
#undef local_7bc
#undef local_7b8
#undef local_7b4

// FUN_00bc7380 @ 0x00bc7380 (SporeApp(V2).c:1249944) [frame, reloc_const, reloc_const_func]
undefined4 * FUN_00bc7380(undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  FUN_00b5b960(param_1);
  *param_1 = &PTR_FUN_01466890;
  param_1[1] = &PTR_LAB_01466888;
  FUN_00926720(local_20,0x95c,4,0x20,(int *)0x0,-1,((int)SP_cRegistry_GetCacheType),((int)FUN_00f47410),((int)GIMG(0x1466904)));
  puVar1 = param_1 + 7;
  puVar3 = local_20;
  puVar4 = param_1 + 9;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *puVar1 = puVar1;
  param_1[8] = puVar1;
  FUN_00926640((int)local_20);
  param_1[0x11] = 0;
  param_1[0x16] = 0x3f800000;
  param_1[0x17] = 0x40000000;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x14] = 1;
  param_1[0x13] = &DAT_0154df28;
  return param_1;
}
#undef local_20

// FUN_00bc7420 @ 0x00bc7420 (SporeApp(V2).c:1249980)
undefined4 * FUN_00bc7420(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00bc7080(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00bc7440 @ 0x00bc7440 (SporeApp(V2).c:1249992) [frame]
int FUN_00bc7440(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x38);
#define local_38 GHIDRA_FARR(int, [3], 0x38)
#define local_2c GHIDRA_FARR(uint, [5], 0x2c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  FUN_00aea1b0(this,local_38,param_1);
  if (local_38[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_18 = *param_1;
    local_2c[0] = 0;
    local_2c[1] = 0;
    local_2c[2] = 0;
    FUN_00bc6e20(local_14,(int *)local_2c);
    FUN_00bc6f90(this,local_38,&local_18);
    FUN_00bc5300((int)&local_18);
    FUN_00bc5210(local_2c);
  }
  return local_38[0] + 4;
}
#undef local_38
#undef local_2c
#undef local_18
#undef local_14

// FUN_00bc74d0 @ 0x00bc74d0 (SporeApp(V2).c:1250016) [frame]
void FUN_00bc74d0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x7b8);
  undefined4 *puVar1;
#define local_7b4 GHIDRA_FARR(undefined1, [1972], 0x7b4)
  
  if ((uint)(((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x7b4) < param_1) {
    puVar1 = (undefined4 *)FUN_00bc4630((int)local_7b4);
    FUN_00bc7170(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x7b4,puVar1);
    FUN_00bc4730((int)local_7b4);
    return;
  }
  FUN_00bc7110(this,(void *)(param_1 * 0x7b4 + *(int *)this),*(undefined4 **)((int)this + 4));
  return;
}
#undef local_7b4

// FUN_00bc7570 @ 0x00bc7570 (SporeApp(V2).c:1250035) [ci_lift, frame, regvars, vcall_this]
void FUN_00bc7570_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int unaff_EBP;
  int unaff_ESI;
  uint uVar2;
  int iVar3;
  void *unaff_retaddr;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  piVar1 = (int *)PropertyManager();
  iVar3 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  (**(code **)(*piVar1 + 0x48))((void *)(piVar1), param_1,&local_14);
  uVar2 = unaff_EBP - unaff_ESI >> 2;
  FUN_00bc74d0(unaff_retaddr,uVar2);
  if (0 < (int)uVar2) {
    do {
      FUN_00bc5730(*(undefined4 *)(unaff_ESI + iVar3 * 4),param_1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)uVar2);
  }
  if ((unaff_ESI != 0) && (*(int *)(unaff_ESI + -4) != 0)) {
    FUN_00f47380(unaff_ESI);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00bc7610 @ 0x00bc7610 (SporeApp(V2).c:1250070) [ci_lift, frame]
undefined4 * FUN_00bc7610_ghidra(void *this, uint param_1, int param_2_)
{
  GHIDRA_FRAME(0x8);
  char param_2 = (char)param_2_;
  undefined4 *this_00;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_00aea1b0((void *)((int)this + 0x48),local_8,&param_1);
  if ((param_2 == '\0') &&
     (local_8[0] != *(int *)(*(int *)((int)this + 0x4c) + *(int *)((int)this + 0x50) * 4))) {
    return (undefined4 *)(local_8[0] + 4);
  }
  this_00 = (undefined4 *)FUN_00bc7440((void *)((int)this + 0x48),&param_1);
  FUN_00bc7110(this_00,(void *)*this_00,(undefined4 *)this_00[1]);
  FUN_00bc7570(param_1);
  return this_00;
}
#undef local_8

// FUN_00bc7680 @ 0x00bc7680 (SporeApp(V2).c:1250089)
int FUN_00bc7680(void *this, int param_1)
{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = (uint *)(*(int *)this + param_1 * 0x3c);
  uVar1 = *puVar2;
  do {
    if ((uVar1 >> 0x1e & 1) != 0) {
      return 0x3fffffff;
    }
    uVar1 = puVar2[0xf];
    puVar2 = puVar2 + 0xf;
    param_1 = param_1 + 1;
  } while ((int)uVar1 < 0);
  return param_1;
}

// FUN_00bc76d0 @ 0x00bc76d0 (SporeApp(V2).c:1250110) [vcall_this]
undefined4 * FUN_00bc76d0(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  piVar1 = (int *)param_1[8];
  piVar2 = *(int **)((int)this + 0x20);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x20) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar1 = (int *)param_1[9];
  piVar2 = *(int **)((int)this + 0x24);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x24) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  return this;
}

// FUN_00bc7780 @ 0x00bc7780 (SporeApp(V2).c:1250155) [ci_lift, vcall_this, vcall_unknown_this]
int FUN_00bc7780_ghidra(int *param_1, int *param_2, int param_3)
{
  int *piVar1;
  
  if (param_1 != param_2) {
    piVar1 = param_1 + 9;
    do {
      if (-1 < *param_1) {
        if ((int *)piVar1[1] != (int *)0x0) {
          (**(code **)(*(int *)piVar1[1] + 4))();
        }
        if ((int *)*piVar1 != (int *)0x0) {
          (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
        }
      }
      param_1 = param_1 + 0xf;
      piVar1 = piVar1 + 0xf;
      param_3 = param_3 + 0x3c;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00bc77e0 @ 0x00bc77e0 (SporeApp(V2).c:1250182) [ci_lift, vcall_unknown_this]
void FUN_00bc77e0_ghidra(void *this, int param_1)
{
  uint *puVar1;
  int iVar2;
  
  puVar1 = (uint *)(*(int *)this + param_1 * 0x3c);
  if ((int *)puVar1[10] != (int *)0x0) {
    (**(code **)(*(int *)puVar1[10] + 4))();
  }
  if ((int *)puVar1[9] != (int *)0x0) {
    (**(code **)(*(int *)puVar1[9] + 4))();
  }
  *puVar1 = *puVar1 & 0xc0000000 | *(uint *)((int)this + 0x18) & 0x3fffffff | 0x80000000;
  *(int *)((int)this + 0x18) = param_1;
  if (*(int *)((int)this + 0x14) == param_1) {
    iVar2 = FUN_00bc7680(this,param_1);
    *(int *)((int)this + 0x14) = iVar2;
  }
  return;
}

// FUN_00bc7850 @ 0x00bc7850 (SporeApp(V2).c:1250206) [vcall_this]
undefined4 * FUN_00bc7850(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  puVar1 = (undefined4 *)param_1[8];
  *(undefined4 **)((int)this + 0x20) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  puVar1 = (undefined4 *)param_1[9];
  *(undefined4 **)((int)this + 0x24) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  return this;
}

// FUN_00bc78d0 @ 0x00bc78d0 (SporeApp(V2).c:1250238) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00bc78d0_ghidra(int *param_1, int *param_2)
{
  int *piVar1;
  
  if (param_1 < param_2) {
    piVar1 = param_1 + 9;
    do {
      if (-1 < *param_1) {
        if ((int *)piVar1[1] != (int *)0x0) {
          (**(code **)(*(int *)piVar1[1] + 4))();
        }
        if ((int *)*piVar1 != (int *)0x0) {
          (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
        }
      }
      param_1 = param_1 + 0xf;
      piVar1 = piVar1 + 0xf;
    } while (param_1 < param_2);
  }
  return;
}

// FUN_00bc7920 @ 0x00bc7920 (SporeApp(V2).c:1250263) [vcall_this]
int * FUN_00bc7920(void *this, int *param_1)
{
  void *this_00;
  
  if ((*param_1 < 0) && (-1 < *(int *)this)) {
    if (*(int **)((int)this + 0x28) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x28) + 4))((void *)(*(int *)((int)this + 0x28)));
    }
    if (*(int **)((int)this + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x24) + 4))((void *)(*(int *)((int)this + 0x24)));
      *(int *)this = *param_1;
      return this;
    }
  }
  else if (-1 < *param_1) {
    this_00 = (void *)((int)this + 4);
    if (*(int *)this < 0) {
      if (this_00 != (void *)0x0) {
        FUN_00bc7850(this_00,param_1 + 1);
        *(int *)this = *param_1;
        return this;
      }
    }
    else {
      FUN_00bc76d0(this_00,param_1 + 1);
    }
  }
  *(int *)this = *param_1;
  return this;
}

// FUN_00bc79a0 @ 0x00bc79a0 (SporeApp(V2).c:1250297)
int * FUN_00bc79a0(int *param_1, int *param_2, int *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (((param_3 != (int *)0x0) && (*param_3 = *param_1, -1 < *param_1)) &&
       (param_3 != (int *)0xfffffffc)) {
      FUN_00bc7850(param_3 + 1,param_1 + 1);
    }
    param_1 = param_1 + 0xf;
    param_3 = param_3 + 0xf;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00bc79f0 @ 0x00bc79f0 (SporeApp(V2).c:1250316)
void * FUN_00bc79f0(int *param_1, int *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00bc7920(param_3,param_1);
    param_1 = param_1 + 0xf;
    param_3 = (void *)((int)param_3 + 0x3c);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00bc7a30 @ 0x00bc7a30 (SporeApp(V2).c:1250332)
void * FUN_00bc7a30(int *param_1, int *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0xf;
    param_3 = (void *)((int)param_3 + -0x3c);
    FUN_00bc7920(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00bc7a70 @ 0x00bc7a70 (SporeApp(V2).c:1250348) [ci_lift, unknown_ret]
undefined4 FUN_00bc7a70_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  uint *puVar1;
  
  FUN_00bc77e0(this,((int)param_2 - *(int *)this) / 0x3c);
  do {
    puVar1 = param_2 + 0xf;
    if ((*param_2 >> 0x1e & 1) != 0) break;
    param_2 = puVar1;
  } while ((int)*puVar1 < 0);
  *param_1 = puVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bc7ac0 @ 0x00bc7ac0 (SporeApp(V2).c:1250365) [frame]
void FUN_00bc7ac0(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  float fVar4;
  undefined4 *puVar5;
  uint *puVar6;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (param_1 != 0) {
    fVar4 = (float)param_1;
    if (param_1 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    piVar1 = *(int **)this;
    if ((uint)piVar1[5] < 0x3fffffff) {
      puVar6 = (uint *)(*piVar1 + piVar1[5] * 0x3c);
    }
    else {
      puVar6 = (uint *)piVar1[1];
    }
    puVar2 = (uint *)piVar1[1];
    local_4 = this;
joined_r0x00bc7b0f: ;
    if (puVar2 != puVar6) {
      if (0.0 <= (float)puVar6[4]) {
        puVar6[4] = (uint)((float)puVar6[4] - fVar4 * 0.001);
        do {
          uVar3 = *puVar6;
          puVar6 = puVar6 + 0xf;
          if ((uVar3 >> 0x1e & 1) != 0) break;
        } while ((int)*puVar6 < 0);
      }
      else {
        FUN_00702da0((void *)(*(int *)this + 0x1c),puVar6[2]);
        puVar5 = (undefined4 *)FUN_00bc7a70(*(void **)this,&local_4,puVar6);
        puVar6 = (uint *)*puVar5;
      }
      goto joined_r0x00bc7b0f;
    }
  }
  return;
}
#undef local_4

// FUN_00bc7b70 @ 0x00bc7b70 (SporeApp(V2).c:1250413)
void FUN_00bc7b70(void *this, uint param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x3c) < param_1) {
    if (param_1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)DoAllocateBuckets_e68c90(param_1 * 0x3c,"Simulator",0);
    }
    piVar1 = *(int **)this;
    piVar2 = *(int **)((int)this + 4);
    FUN_00bc79a0(piVar1,piVar2,piVar4);
    FUN_00bc7780(piVar1,piVar2,(int)piVar4);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    iVar3 = *(int *)this;
    *(int **)this = piVar4;
    *(int **)((int)this + 4) = piVar4 + ((*(int *)((int)this + 4) - iVar3) / 0x3c) * 0xf;
    *(int **)((int)this + 8) = piVar4 + param_1 * 0xf;
  }
  return;
}

// FUN_00bc7c40 @ 0x00bc7c40 (SporeApp(V2).c:1250445)
void * FUN_00bc7c40(void *this, void *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00bc79f0(param_2,*(int **)((int)this + 4),param_1);
  FUN_00bc78d0(piVar1,*(int **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x77777777) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 5) - (iVar2 >> 0x1f)) * 0x3c;
  return param_1;
}

// FUN_00bc7ca0 @ 0x00bc7ca0 (SporeApp(V2).c:1250461)
void FUN_00bc7ca0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 0xf;
    }
    if (((piVar1 != (int *)0x0) && (*piVar1 = piVar1[-0xf], -1 < piVar1[-0xf])) &&
       (piVar1 + 1 != (int *)0x0)) {
      FUN_00bc7850(piVar1 + 1,piVar1 + -0xe);
    }
    FUN_00bc7a30(param_1,(int *)((int)*(void **)((int)this + 4) + -0x3c),*(void **)((int)this + 4));
    FUN_00bc7920(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x3c;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x3c;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_00bc7d75;
    }
  }
  local_8 = (int *)DoAllocateBuckets_e68c90(local_4 * 0x3c,"Simulator",0);
LAB_00bc7d75: ;
  piVar1 = *(int **)this;
  piVar2 = FUN_00bc79a0(piVar1,param_1,local_8);
  FUN_00bc7780(piVar1,param_1,(int)local_8);
  if (piVar2 != (int *)0x0) {
    *piVar2 = *param_2;
    if ((-1 < *param_2) && (piVar2 + 1 != (int *)0x0)) {
      FUN_00bc7850(piVar2 + 1,param_2 + 1);
    }
  }
  piVar1 = *(int **)((int)this + 4);
  piVar3 = FUN_00bc79a0(param_1,piVar1,piVar2 + 0xf);
  FUN_00bc7780(param_1,piVar1,(int)(piVar2 + 0xf));
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(int **)((int)this + 4) = piVar3;
  *(int **)this = local_8;
  *(int **)((int)this + 8) = local_8 + local_4 * 0xf;
  return;
}

// FUN_00bc7e20 @ 0x00bc7e20 (SporeApp(V2).c:1250520) [frame, vcall_this]
void FUN_00bc7e20(void *param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
#define local_3c GHIDRA_FARR(int, [9], 0x3c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
  
  piVar1 = *(int **)((int)param_1 + 4);
  if (piVar1 < *(int **)((int)param_1 + 8)) {
    *(int **)((int)param_1 + 4) = piVar1 + 0xf;
    if (piVar1 != (int *)0x0) {
      *piVar1 = -0x80000000;
      return;
    }
  }
  else {
    local_3c[0] = -0x80000000;
    FUN_00bc7ca0(param_1,piVar1,local_3c);
    if (-1 < local_3c[0]) {
      if (local_14 != (int *)0x0) {
        (**(code **)(*local_14 + 4))((void *)(local_14));
      }
      if (local_18 != (int *)0x0) {
        (**(code **)(*local_18 + 4))((void *)(local_18));
      }
    }
  }
  return;
}
#undef local_3c
#undef local_18
#undef local_14

// FUN_00bc7e80 @ 0x00bc7e80 (SporeApp(V2).c:1250553) [frame, vcall_this]
uint FUN_00bc7e80(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x38);
  void *pvVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
#define local_38 GHIDRA_FARR(undefined4, [8], 0x38)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
  
  uVar4 = *(uint *)((int)this + 0x18);
  if (uVar4 == 0x3fffffff) {
    FUN_00bc7850(local_38,param_1);
    uVar4 = (*(int *)((int)this + 4) - *(int *)this) / 0x3c;
    FUN_00bc7e20(this);
    if (uVar4 != 0) {
      puVar3 = (uint *)(*(int *)this + -0x3c + uVar4 * 0x3c);
      *puVar3 = *puVar3 & 0xbfffffff;
    }
    iVar2 = uVar4 * 0x3c;
    *(uint *)(*(int *)this + iVar2) = *(uint *)(*(int *)this + iVar2) | 0x40000000;
    *(uint *)(*(int *)this + iVar2) = *(uint *)(*(int *)this + iVar2) & 0x7fffffff;
    pvVar1 = (void *)(iVar2 + 4 + *(int *)this);
    if (pvVar1 != (void *)0x0) {
      FUN_00bc7850(pvVar1,local_38);
    }
    if (local_14 != (int *)0x0) {
      (**(code **)(*local_14 + 4))((void *)(local_14));
    }
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 4))((void *)(local_18));
    }
  }
  else {
    iVar2 = uVar4 * 0x3c;
    puVar3 = (uint *)(*(int *)this + iVar2);
    *(uint *)((int)this + 0x18) = *(uint *)(*(int *)this + iVar2) & 0x3fffffff;
    *puVar3 = *puVar3 & 0x7fffffff;
    pvVar1 = (void *)(iVar2 + 4 + *(int *)this);
    if (pvVar1 != (void *)0x0) {
      FUN_00bc7850(pvVar1,param_1);
    }
  }
  if (uVar4 < *(uint *)((int)this + 0x14)) {
    *(uint *)((int)this + 0x14) = uVar4;
  }
  return uVar4;
}
#undef local_38
#undef local_18
#undef local_14

// FUN_00bc7f80 @ 0x00bc7f80 (SporeApp(V2).c:1250605)
undefined4 * FUN_00bc7f80(undefined4 *param_1)
{
  undefined4 *this;
  
  this = (undefined4 *)DoAllocateBuckets_e68c90(0xa0,"Simulator/cWorldEventsData",0);
  if (this != (undefined4 *)0x0) {
    *this = 0;
    this[1] = 0;
    this[2] = 0;
    this[5] = 0x3fffffff;
    this[6] = 0x3fffffff;
    FUN_00bc7b70(this,0x32);
    FUN_00703ce0(this + 7);
    *param_1 = this;
    return param_1;
  }
  *param_1 = 0;
  return param_1;
}

// FUN_00bc8000 @ 0x00bc8000 (SporeApp(V2).c:1250628) [ci_lift, unknown_ret]
undefined4 FUN_00bc8000_ghidra(void)
{
  undefined4 *puVar1;
  
  if (DAT_0168ab6c == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(4,"Simulator/cWorldEventManager",0);
    if (puVar1 != (undefined4 *)0x0) {
      DAT_0168ab6c = FUN_00bc7f80(puVar1);
      return GHIDRA_UNKNOWN_RET;
    }
    DAT_0168ab6c = (undefined4 *)0x0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bc8040 @ 0x00bc8040 (SporeApp(V2).c:1250646)
void FUN_00bc8040(int *param_1)
{
  undefined4 *this;
  int iVar1;
  
  this = (undefined4 *)*param_1;
  FUN_00bc7c40(this,(void *)*this,(int *)this[1]);
  this[5] = 0x3fffffff;
  this[6] = 0x3fffffff;
  iVar1 = *param_1;
  if (*(int *)(iVar1 + 0x40) != *(int *)(iVar1 + 0x44)) {
    FUN_00704060((undefined4 *)(iVar1 + 0x1c));
    return;
  }
  return;
}

// FUN_00bc8080 @ 0x00bc8080 (SporeApp(V2).c:1250666) [frame]
void FUN_00bc8080(void *this, float *param_1, double param_2_, undefined4 *param_3, int param_4)
{
  GHIDRA_FRAME(0x420);
  float param_2 = (float)param_2_;
  void *_Src;
  void *_Dst;
  int *piVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_41c GHIDRA_FVAR(int, 0x41c)
#define local_418 GHIDRA_FVAR(undefined4 *, 0x418)
#define local_414 GHIDRA_FVAR(undefined4 *, 0x414)
#define local_400 GHIDRA_FARR(undefined4, [256], 0x400)
  
  local_41c = 0;
  local_418 = local_400;
  local_414 = local_418;
  FUN_00b97280(&local_418,local_418,0x100,&local_41c);
  uVar2 = FUN_00702760((void *)(*(int *)this + 0x1c),param_2,param_1,0x100,(int)local_418);
  FUN_00b98ea0(&local_418,uVar2);
  _Src = (void *)param_3[1];
  _Dst = (void *)*param_3;
  memcpy(_Dst,_Src,0);
  param_3[1] = param_3[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  FUN_00d01790(param_3,uVar2);
  iVar3 = 0;
  if (0 < (int)uVar2) {
    do {
      local_41c = local_418[iVar3];
      if (((param_4 == -1) || (param_4 == *(int *)(local_41c + 8))) &&
         (fVar6 = param_1[2] - *(float *)(local_41c + 0x1c),
         fVar4 = *param_1 - *(float *)(local_41c + 0x14),
         fVar5 = param_1[1] - *(float *)(local_41c + 0x18),
         fVar7 = *(float *)(local_41c + 0x10) + param_2,
         fVar6 * fVar6 + fVar4 * fVar4 + fVar5 * fVar5 < fVar7 * fVar7)) {
        piVar1 = (int *)param_3[1];
        if (piVar1 < (int *)param_3[2]) {
          param_3[1] = piVar1 + 1;
          if (piVar1 != (int *)0x0) {
            *piVar1 = local_41c;
          }
        }
        else {
          FUN_00b96600(param_3,piVar1,&local_41c);
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)uVar2);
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

// FUN_00bc8200 @ 0x00bc8200 (SporeApp(V2).c:1250727) [frame]
void FUN_00bc8200(int *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 *this;
  float *pfVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
#define local_38 GHIDRA_FARR(float, [4], 0x38)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  this = (undefined4 *)*param_1;
  FUN_00bc7c40(this,(void *)*this,(int *)this[1]);
  this[5] = 0x3fffffff;
  this[6] = 0x3fffffff;
  iVar2 = *param_1;
  if (*(int *)(iVar2 + 0x40) != *(int *)(iVar2 + 0x44)) {
    FUN_00704060((undefined4 *)(iVar2 + 0x1c));
  }
  local_c = DAT_0168ab70 + 650.0;
  local_8 = DAT_0168ab74 + 650.0;
  local_18 = DAT_0168ab70 - 650.0;
  local_14 = DAT_0168ab74 - 650.0;
  local_4 = DAT_0168ab78 + 650.0;
  local_10 = DAT_0168ab78 - 650.0;
  local_38[2] = local_4 - local_10;
  local_38[0] = local_c - local_18;
  local_38[1] = local_8 - local_14;
  pfVar1 = local_38 + 1;
  if (local_8 - local_14 <= local_c - local_18) {
    pfVar1 = local_38;
  }
  if (*pfVar1 <= local_38[2] && local_38[2] != *pfVar1) {
    pfVar1 = local_38 + 2;
  }
  local_38[0] = *pfVar1 * 2.0;
  local_28 = local_38[0] * 9.999999;
  local_38[0] = local_38[0] * 0.01;
  iVar2 = (int)ROUND(local_38[0]);
  if ((float)iVar2 < local_38[0]) {
    iVar2 = iVar2 + 1;
  }
  iVar4 = 0;
  for (; iVar2 != 0; iVar2 = iVar2 >> 1) {
    iVar4 = iVar4 + 1;
  }
  iVar2 = (int)ROUND(local_28);
  if ((float)iVar2 < local_28) {
    iVar2 = iVar2 + 1;
  }
  iVar5 = 0;
  for (; iVar2 != 0; iVar2 = iVar2 >> 1) {
    iVar5 = iVar5 + 1;
  }
  fVar6 = 0.0;
  if (0 < iVar4 + -1) {
    fVar6 = (float)(iVar4 + -1);
  }
  fVar3 = 9.80909e-45;
  if (iVar5 + -1 < 7) {
    fVar3 = (float)(iVar5 + -1);
  }
  if ((int)fVar3 < (int)fVar6) {
    fVar3 = fVar6;
  }
  FUN_00704260((void *)(*param_1 + 0x1c),&local_18,*pfVar1,fVar6,fVar3);
  return;
}
#undef local_38
#undef local_28
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// thunk_FUN_00bc8200 @ 0x? (SporeApp(V2).c:1250806) [frame]
void thunk_FUN_00bc8200(int *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 *this;
  float *pfVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
#define afStack_38 GHIDRA_FARR(float, [4], 0x38)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  this = (undefined4 *)*param_1;
  FUN_00bc7c40(this,(void *)*this,(int *)this[1]);
  this[5] = 0x3fffffff;
  this[6] = 0x3fffffff;
  iVar2 = *param_1;
  if (*(int *)(iVar2 + 0x40) != *(int *)(iVar2 + 0x44)) {
    FUN_00704060((undefined4 *)(iVar2 + 0x1c));
  }
  fStack_c = DAT_0168ab70 + 650.0;
  fStack_8 = DAT_0168ab74 + 650.0;
  fStack_18 = DAT_0168ab70 - 650.0;
  fStack_14 = DAT_0168ab74 - 650.0;
  fStack_4 = DAT_0168ab78 + 650.0;
  fStack_10 = DAT_0168ab78 - 650.0;
  afStack_38[2] = fStack_4 - fStack_10;
  afStack_38[0] = fStack_c - fStack_18;
  afStack_38[1] = fStack_8 - fStack_14;
  pfVar1 = afStack_38 + 1;
  if (fStack_8 - fStack_14 <= fStack_c - fStack_18) {
    pfVar1 = afStack_38;
  }
  if (*pfVar1 <= afStack_38[2] && afStack_38[2] != *pfVar1) {
    pfVar1 = afStack_38 + 2;
  }
  afStack_38[0] = *pfVar1 * 2.0;
  fStack_28 = afStack_38[0] * 9.999999;
  afStack_38[0] = afStack_38[0] * 0.01;
  iVar2 = (int)ROUND(afStack_38[0]);
  if ((float)iVar2 < afStack_38[0]) {
    iVar2 = iVar2 + 1;
  }
  iVar4 = 0;
  for (; iVar2 != 0; iVar2 = iVar2 >> 1) {
    iVar4 = iVar4 + 1;
  }
  iVar2 = (int)ROUND(fStack_28);
  if ((float)iVar2 < fStack_28) {
    iVar2 = iVar2 + 1;
  }
  iVar5 = 0;
  for (; iVar2 != 0; iVar2 = iVar2 >> 1) {
    iVar5 = iVar5 + 1;
  }
  fVar6 = 0.0;
  if (0 < iVar4 + -1) {
    fVar6 = (float)(iVar4 + -1);
  }
  fVar3 = 9.80909e-45;
  if (iVar5 + -1 < 7) {
    fVar3 = (float)(iVar5 + -1);
  }
  if ((int)fVar3 < (int)fVar6) {
    fVar3 = fVar6;
  }
  FUN_00704260((void *)(*param_1 + 0x1c),&fStack_18,*pfVar1,fVar6,fVar3);
  return;
}
#undef afStack_38
#undef fStack_28
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00bc8550 @ 0x00bc8550 (SporeApp(V2).c:1250957)
void FUN_00bc8550(void *param_1)
{
  memset(param_1,0xff,0x418);
  return;
}

// FUN_00bc8570 @ 0x00bc8570 (SporeApp(V2).c:1250966) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_00bc8570_ghidra(int param_1_, int param_2, int param_3, undefined4 param_4, undefined8 param_5)
{
  char param_1 = (char)param_1_;
  if (param_1 != '\0') {
    if (*(code **)(param_2 + 0xc) != (code *)0x0) {
      (**(code **)(param_2 + 0xc))
                (param_4,param_5,*(undefined4 *)(param_3 + 0x41),*(undefined4 *)(param_3 + 0x4d),
                 param_2);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bc85b0 @ 0x00bc85b0 (SporeApp(V2).c:1250982) [code_label]
void FUN_00bc85b0(undefined4 param_1, undefined8 param_2, undefined4 param_3, int param_4, void *param_5)
{
  extern uint LAB_00bc8667();
  code *pcVar1;
  bool bVar2;
  int iVar3;
  
  bVar2 = false;
  do {
    iVar3 = *(int *)(param_4 + 4);
    if (iVar3 == 0) {
      if ((*(int *)(param_4 + 0x70) != 0) &&
         (pcVar1 = *(code **)(*(int *)(param_4 + 0x70) + 0xc), pcVar1 != (code *)0x0)) {
        iVar3 = *(int *)((int)param_5 + 4);
        if (iVar3 == -1) {
          iVar3 = *(int *)(param_4 + 0x74);
        }
        (*pcVar1)(param_1,param_2,param_3,iVar3,(int)param_5 + 0x2c);
      }
LAB_00bc8667: ;
      bVar2 = true;
    }
    else if (iVar3 == 1) {
      if ((*(int *)(param_4 + 0x70) != 0) &&
         (pcVar1 = *(code **)(*(int *)(param_4 + 0x70) + 0xc), pcVar1 != (code *)0x0)) {
        iVar3 = *(int *)((int)param_5 + 4);
        if (iVar3 == -1) {
          iVar3 = *(int *)(param_4 + 0x74);
        }
        (*pcVar1)(param_1,param_2,param_3,iVar3,(int)param_5 + 0x2c);
      }
      if (*(uint *)(param_4 + 0x7c) <= *(uint *)((int)param_5 + 8)) goto LAB_00bc8667;
      param_4 = *(uint *)((int)param_5 + 8) * 0x88 + *(int *)(param_4 + 0x80);
    }
    else if (iVar3 == 2) goto LAB_00bc8667;
    memset(param_5,0xff,0x2c);
    param_5 = (void *)((int)param_5 + 0xac);
    if (bVar2) {
      return;
    }
  } while( true );
}

// FUN_00bc8690 @ 0x00bc8690 (SporeApp(V2).c:1251028) [ci_lift, regvars]
void FUN_00bc8690_ghidra(void *param_1)
{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint unaff_EBX;
  int unaff_EDI;
  ulonglong uVar4;
  
  uVar2 = 0;
  if (unaff_EBX != 0) {
    do {
      *(char *)(uVar2 + unaff_EDI) = (char)uVar2;
      uVar2 = uVar2 + 1;
    } while (uVar2 < unaff_EBX);
  }
  uVar2 = 0;
  if (unaff_EBX != 1) {
    do {
      uVar4 = FUN_009362b0(param_1,unaff_EBX - uVar2);
      iVar3 = (int)uVar4 + uVar2;
      uVar1 = *(undefined1 *)(iVar3 + unaff_EDI);
      *(undefined1 *)(iVar3 + unaff_EDI) = *(undefined1 *)(uVar2 + unaff_EDI);
      *(undefined1 *)(uVar2 + unaff_EDI) = uVar1;
      uVar2 = uVar2 + 1;
    } while (uVar2 < unaff_EBX - 1);
  }
  return;
}

// FUN_00bc8750 @ 0x00bc8750 (SporeApp(V2).c:1251085)
uint FUN_00bc8750(void *this, uint param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)((int)this + 8) & param_1;
  if (((uVar1 == *(uint *)this) &&
      ((*(uint *)((int)this + 0xc) & param_2) == *(uint *)((int)this + 4))) &&
     ((uVar2 = uVar1, *(char *)((int)this + 0x10) == '\0' ||
      (uVar2 = *(uint *)((int)this + 0x18) & param_1 | *(uint *)((int)this + 0x1c) & param_2,
      uVar1 = 0, uVar2 != 0)))) {
    uVar1 = uVar2;
    if (*(char *)((int)this + 0x20) != '\0') {
      uVar1 = *(uint *)((int)this + 0x28) & param_1;
      if ((uVar1 == *(uint *)((int)this + 0x28)) &&
         ((*(uint *)((int)this + 0x2c) & param_2) == *(uint *)((int)this + 0x2c)))
      return uVar1 & 0xffffff00;
    }
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

// FUN_00bc87b0 @ 0x00bc87b0 (SporeApp(V2).c:1251112) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_00bc87b0_ghidra(int param_1_, undefined4 param_2, int param_3, undefined4 param_4, undefined8 param_5)
{
  char param_1 = (char)param_1_;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_3 + 0x55);
  if ((iVar1 != 0) && (*(code **)(iVar1 + 0xc) != (code *)0x0)) {
    (**(code **)(iVar1 + 0xc))
              (param_4,param_5,*(undefined4 *)(param_3 + 0x41),*(undefined4 *)(param_3 + 0x51),iVar1
              );
  }
  *(undefined4 *)(param_3 + 0x55) = 0;
  if (param_1 != '\0') {
    uVar2 = *(undefined4 *)(param_3 + 0x51);
    *(undefined4 *)(param_3 + 0x51) = *(undefined4 *)(param_3 + 0x4d);
    *(undefined4 *)(param_3 + 0x4d) = uVar2;
    *(undefined4 *)(param_3 + 0x55) = param_2;
    return GHIDRA_UNKNOWN_RET;
  }
  *(undefined4 *)(param_3 + 0x55) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bc8810 @ 0x00bc8810 (SporeApp(V2).c:1251139) [frame]
int FUN_00bc8810(void *this, int param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  int iVar3;
  void **ppvVar4;
  uint *puVar5;
  uint uVar6;
  void *pvVar7;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  iVar1 = param_1;
  if ((*(float *)(param_1 + 0x1c) != 0.0) && (*(int *)(param_1 + 0x24) == -1)) {
    *(int *)(param_1 + 0x20) = *param_2;
    *param_2 = *param_2 + 1;
  }
  iVar3 = 1;
  if ((*(int *)(param_1 + 4) == 1) && (*(int *)(param_1 + 0x80) != 0)) {
    pvVar7 = (void *)0x0;
    uVar6 = 0;
    param_1 = 0;
    if (*(int *)(iVar1 + 0x7c) != 0) {
      iVar3 = 0;
      local_4 = this;
      do {
        iVar2 = param_1;
        pvVar7 = (void *)(*(int *)(iVar1 + 0x80) + iVar3);
        local_4 = (void *)FUN_00bc8810(pvVar7,(int)pvVar7,param_2,param_3);
        ppvVar4 = &local_4;
        if ((int)local_4 <= iVar2) {
          ppvVar4 = (void **)&param_1;
        }
        pvVar7 = *ppvVar4;
        uVar6 = uVar6 + 1;
        iVar3 = iVar3 + 0x88;
        param_1 = (int)pvVar7;
      } while (uVar6 < *(uint *)(iVar1 + 0x7c));
    }
    iVar3 = (int)pvVar7 + 1;
    if ((*(int *)(iVar1 + 0x78) == 3) || (*(int *)(iVar1 + 0x78) == 4)) {
      puVar5 = (uint *)(iVar1 + 0x7c);
      if (*(uint *)(iVar1 + 0x7c) <= *param_3) {
        puVar5 = param_3;
      }
      *param_3 = *puVar5;
    }
  }
  if (*(int *)(iVar1 + 0x24) == -1) {
    *(int *)(iVar1 + 0x24) = *param_2;
  }
  return iVar3;
}
#undef local_4

// FUN_00bc88e0 @ 0x00bc88e0 (SporeApp(V2).c:1251195)
bool FUN_00bc88e0(undefined4 *param_1, undefined4 param_2, double param_3, int param_4)
{
  int iVar1;
  uint uVar2;
  
  if (*(char *)(param_1 + 6) != '\0') {
    return true;
  }
  if (param_1[8] != -1) {
    iVar1 = *(int *)(param_4 + 0x3d);
    if (iVar1 == 0) {
      return false;
    }
    *(undefined4 *)(param_1[8] * 0x10 + iVar1) = *param_1;
    if (param_3 < *(double *)(param_1[8] * 0x10 + 8 + iVar1)) {
      return false;
    }
    *(double *)(param_1[8] * 0x10 + 8 + iVar1) = param_3 + (double)(float)param_1[7];
  }
  uVar2 = *(uint *)(param_4 + 0x41);
  if ((((param_1[0xb] & uVar2) == param_1[10]) &&
      ((*(char *)(param_1 + 0xc) == '\0' || ((param_1[0xd] & uVar2) != 0)))) &&
     ((*(char *)(param_1 + 0xe) == '\0' || ((param_1[0xf] & uVar2) != param_1[0xf])))) {
    uVar2 = FUN_00bc8750(param_1 + 0x10,**(uint **)(param_4 + 0x45),(*(uint **)(param_4 + 0x45))[1])
    ;
    return (char)uVar2 != '\0';
  }
  return false;
}

// FUN_00bc8a00 @ 0x00bc8a00 (SporeApp(V2).c:1251256) [ci_lift, code_label, frame, regvars]
uint FUN_00bc8a00_ghidra(int param_1, undefined4 *param_2, undefined4 param_3, double param_4)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_00bc8b70();
  extern uint LAB_00bc8bcd();
  extern uint LAB_00bc8d88();
  int iVar1;
  uint in_EAX;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  float10 fVar6;
  ulonglong uVar7;
  char cVar8;
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
  
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
LAB_00bc8a4f: ;
    return in_EAX & 0xffffff00;
  }
  local_5c = *(uint *)((int)param_2 + 0xd);
  local_64 = *(uint *)(param_1 + 0x7c);
  local_44 = *(undefined4 **)((int)param_2 + 0x29);
  local_54 = *(uint *)((int)param_2 + 0x15);
  iVar1 = *(int *)(param_1 + 4);
  uVar4 = 0xffffffff;
  in_EAX = 0;
  if (iVar1 == 0) goto LAB_00bc8a4f;
  if (iVar1 != 1) {
    in_EAX = 0;
    if (iVar1 != 2) goto switchD_00bc8a72_default;
    goto LAB_00bc8a4f;
  }
  in_EAX = *(uint *)(param_1 + 0x80);
  if ((in_EAX == 0) || (local_64 == 0)) goto LAB_00bc8a4f;
  iVar1 = *(int *)(param_1 + 0x78);
  switch(iVar1) {
  case 0: ;
    local_4c = 0xffffffff;
    puVar3 = &local_64;
    if (local_5c <= local_64) {
      puVar3 = &local_5c;
    }
    local_48 = (undefined4 *)*puVar3;
    local_60 = 0;
    if (local_44 != (undefined4 *)0x0) {
      local_60 = (int)((int)local_44 - in_EAX) / 0x88 + 1;
    }
    if (local_60 < local_48) {
      local_50 = local_60 * 0x88;
      do {
        puVar5 = (undefined4 *)(*(int *)(param_1 + 0x80) + local_50);
        local_58 = local_58 & 0xffffff00;
        fVar6 = FUN_00bc8970(puVar5,1,local_60,param_3,param_4,param_2,&local_58);
        uVar2 = local_60;
        local_44 = (undefined4 *)ghidra_f2p((float)fVar6);
        cVar8 = (char)local_58;
        if (fVar6 <= (float10)0) {
LAB_00bc8b70: ;
          FUN_00bc8570(cVar8,(int)puVar5,(int)param_2,param_3,param_4);
        }
        else {
          if (1.0 <= ghidra_p2f((void *)(local_44))) {
            FUN_00bc87b0(cVar8,puVar5,(int)param_2,param_3,param_4);
            uVar4 = uVar2;
            if (uVar2 != 0xffffffff) goto switchD_00bc8a72_default;
            break;
          }
          if (local_4c != 0xffffffff) goto LAB_00bc8b70;
          local_4c = local_60;
          FUN_00bc87b0(cVar8,puVar5,(int)param_2,param_3,param_4);
        }
        local_50 = local_50 + 0x88;
        local_60 = local_60 + 1;
      } while (local_60 < local_48);
    }
    if ((local_5c != 0xffffffff) || (uVar2 = local_4c, local_4c == 0xffffffff))
    goto switchD_00bc8a72_default;
    break;
  case 1: ;
  case 2: ;
    uVar4 = local_5c;
    if (local_5c < local_64) goto switchD_00bc8a72_default;
    uVar4 = *(uint *)((int)param_2 + 9);
    local_48 = (undefined4 *)0x0;
    do {
      uVar4 = uVar4 + 1;
      if (local_64 <= uVar4) {
        uVar2 = local_64;
        if (*(int *)(param_1 + 0x78) != 2) goto LAB_00bc8bcd;
        uVar4 = 0;
      }
      puVar5 = (undefined4 *)(uVar4 * 0x88 + *(int *)(param_1 + 0x80));
      local_4c = local_4c & 0xffffff00;
      fVar6 = FUN_00bc8970(puVar5,1,uVar4,param_3,param_4,param_2,&local_4c);
      if ((float10)0 < fVar6) goto LAB_00bc8d88;
      FUN_00bc8570((char)local_4c,(int)puVar5,(int)param_2,param_3,param_4);
      local_48 = (undefined4 *)((int)local_48 + 1);
    } while (local_48 < local_64);
    goto LAB_00bc8e72;
  case 3: ;
  case 4: ;
    uVar4 = local_5c;
    if (local_5c < local_64) goto switchD_00bc8a72_default;
    puVar3 = &local_64;
    if (0xf < local_64) {
      puVar3 = &DAT_01466958;
    }
    uVar4 = *puVar3;
    local_50 = uVar4;
    if (*(int *)((int)param_2 + 9) == -1) {
      FUN_00bc8690(*(void **)((int)param_2 + 0x49));
    }
    local_48 = (undefined4 *)0x0;
    do {
      local_54 = local_54 + 1;
      if (uVar4 <= local_54) {
        uVar4 = local_64;
        if (*(int *)(param_1 + 0x78) != 4) goto switchD_00bc8a72_default;
        FUN_00bc8690(*(void **)((int)param_2 + 0x49));
        local_54 = 0;
      }
      uVar4 = (uint)*(byte *)((int)param_2 + local_54 + 0x19);
      puVar5 = (undefined4 *)(uVar4 * 0x88 + *(int *)(param_1 + 0x80));
      local_4c = local_4c & 0xffffff00;
      fVar6 = FUN_00bc8970(puVar5,1,uVar4,param_3,param_4,param_2,&local_4c);
      if ((float10)0 < fVar6) goto LAB_00bc8d88;
      FUN_00bc8570((char)local_4c,(int)puVar5,(int)param_2,param_3,param_4);
      local_48 = (undefined4 *)((int)local_48 + 1);
      uVar4 = local_50;
    } while (local_48 < local_64);
LAB_00bc8e72: ;
    uVar4 = 0xffffffff;
    goto switchD_00bc8a72_default;
  case 5: ;
  case 6: ;
    uVar4 = local_5c;
    if (local_5c < local_64) goto switchD_00bc8a72_default;
    if ((local_64 <= *(uint *)((int)param_2 + 9)) || (uVar2 = local_64, iVar1 != 5)) {
      local_48 = (undefined4 *)0x0;
      do {
        uVar7 = FUN_009362b0(*(void **)((int)param_2 + 0x49),local_64);
        uVar4 = (uint)uVar7;
        puVar5 = (undefined4 *)(uVar4 * 0x88 + *(int *)(param_1 + 0x80));
        if (puVar5 != local_44) {
          local_4c = local_4c & 0xffffff00;
          fVar6 = FUN_00bc8970(puVar5,1,uVar4,param_3,param_4,param_2,&local_4c);
          if ((float10)0 < fVar6) {
            FUN_00bc87b0((char)local_4c,puVar5,(int)param_2,param_3,param_4);
            goto switchD_00bc8a72_default;
          }
          FUN_00bc8570((char)local_4c,(int)puVar5,(int)param_2,param_3,param_4);
        }
        local_48 = (undefined4 *)((int)local_48 + 1);
      } while (local_48 < local_64);
      goto LAB_00bc8e72;
    }
    break;
  case 7: ;
  case 8: ;
    local_48 = (undefined4 *)0x0;
    if (((local_5c == 0xffffffff) || (iVar1 == 8)) && (local_58 = 0, local_64 != 0)) {
      local_50 = 0;
      do {
        puVar5 = (undefined4 *)(*(int *)(param_1 + 0x80) + local_50);
        local_4c = local_4c & 0xffffff00;
        fVar6 = FUN_00bc8970(puVar5,1,local_58,param_3,param_4,param_2,&local_4c);
        uVar2 = local_58;
        local_44 = (undefined4 *)ghidra_f2p((float)fVar6);
        if (fVar6 <= (float10)ghidra_p2f((void *)(local_48))) {
          FUN_00bc8570((char)local_4c,(int)puVar5,(int)param_2,param_3,param_4);
        }
        else {
          local_48 = local_44;
          FUN_00bc87b0((char)local_4c,puVar5,(int)param_2,param_3,param_4);
          uVar4 = uVar2;
        }
        local_50 = local_50 + 0x88;
        local_58 = local_58 + 1;
      } while (local_58 < local_64);
    }
  default: ;
    goto switchD_00bc8a72_default;
  }
LAB_00bc8bcd: ;
  uVar4 = uVar2;
switchD_00bc8a72_default: ;
  *(uint *)((int)param_2 + 0x11) = uVar4;
  *(uint *)((int)param_2 + 0x15) = local_54;
  return (uint)(uVar4 < local_64);
LAB_00bc8d88: ;
  FUN_00bc87b0((char)local_4c,puVar5,(int)param_2,param_3,param_4);
  goto switchD_00bc8a72_default;
}
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44

// FUN_00bc8fa0 @ 0x00bc8fa0 (SporeApp(V2).c:1251461) [frame]
undefined4 FUN_00bc8fa0(int param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  local_8[1] = 0;
  local_8[0] = 0;
  uVar1 = FUN_00bc8810(local_8 + 1,param_1,(int *)(local_8 + 1),local_8);
  if ((uVar1 < 7) && (local_8[0] < 0x11)) {
    return 1;
  }
  return 0;
}
#undef local_8

// FUN_00bc96a0 @ 0x00bc96a0 (SporeApp(V2).c:1251724) [global_type_by_use]
#undef DAT_0168b550
#define DAT_0168b550 (*(code * *)GIMG(0x168b550))
uint * FUN_00bc96a0(void *this, uint param_1, uint param_2)
{
  uint uVar1;
  
  if ((*(uint *)((int)this + 0x1c0) & param_1) == 0 && (*(uint *)((int)this + 0x1c4) & param_2) == 0
     ) {
    return (uint *)0x0;
  }
  uVar1 = 0;
  do {
    if ((*(uint *)this & param_1) != 0 || (*(uint *)((int)this + 4) & param_2) != 0) {
      if (DAT_0168b550 != (code *)0x0) {
        (*DAT_0168b550)(this);
      }
      return this;
    }
    uVar1 = uVar1 + 1;
    this = (void *)((int)this + 0x38);
  } while (uVar1 < 8);
  return (uint *)0x0;
}
#undef DAT_0168b550
#define DAT_0168b550 (*(undefined * *)GIMG(0x168b550))

// FUN_00bc9700 @ 0x00bc9700 (SporeApp(V2).c:1251749) [global_type_by_use, vcall_this]
#undef DAT_0168b54c
#define DAT_0168b54c (*(code * *)GIMG(0x168b54c))
void FUN_00bc9700(void *this, uint *param_1, uint param_2, uint param_3, uint param_4, int *param_5)
{
  int *piVar1;
  
  *(uint *)((int)this + 0x1c0) = *(uint *)((int)this + 0x1c0) | param_2;
  *(uint *)((int)this + 0x1c4) = *(uint *)((int)this + 0x1c4) | param_3;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  piVar1 = (int *)param_1[0xb];
  if (param_5 != piVar1) {
    if (param_5 != (int *)0x0) {
      (**(code **)*param_5)((void *)(param_5));
    }
    param_1[0xb] = (uint)param_5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (DAT_0168b54c != (code *)0x0) {
    (*DAT_0168b54c)(param_1);
  }
  return;
}
#undef DAT_0168b54c
#define DAT_0168b54c (*(undefined * *)GIMG(0x168b54c))

// FUN_00bc9770 @ 0x00bc9770 (SporeApp(V2).c:1251778) [vcall_this]
void FUN_00bc9770(void *this, uint *param_1)
{
  uint uVar1;
  int *piVar2;
  
  uVar1 = param_1[1];
  *(uint *)((int)this + 0x1c0) = *(uint *)((int)this + 0x1c0) & ~*param_1;
  *(uint *)((int)this + 0x1c4) = *(uint *)((int)this + 0x1c4) & ~uVar1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar2 = (int *)param_1[0xb];
  if (piVar2 != (int *)0x0) {
    param_1[0xb] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  return;
}

// FUN_00bc97b0 @ 0x00bc97b0 (SporeApp(V2).c:1251800) [vcall_this]
void FUN_00bc97b0(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  piVar2 = (int *)(param_1 + 0x2c);
  iVar3 = 8;
  do {
    piVar2[-0xb] = 0;
    piVar2[-10] = 0;
    piVar2[-9] = 0;
    piVar1 = (int *)*piVar2;
    if (piVar1 != (int *)0x0) {
      *piVar2 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar2 = piVar2 + 0xe;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

// FUN_00bc97f0 @ 0x00bc97f0 (SporeApp(V2).c:1251828) [code_label, global_type_by_use, vcall_this]
#undef DAT_0168b54c
#define DAT_0168b54c (*(code * *)GIMG(0x168b54c))
uint * FUN_00bc97f0(void *this, uint param_1, uint param_2, uint param_3, int *param_4)
{
  extern uint LAB_00bc9837();
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  float fVar5;
  float fVar6;
  
  fVar5 = 3.4028235e+38;
  uVar3 = 0xffffffff;
  uVar2 = 0;
  puVar4 = this;
  do {
    if (*puVar4 == 0 && puVar4[1] == 0) {
      fVar6 = 0.0;
LAB_00bc9837: ;
      uVar3 = uVar2;
      fVar5 = fVar6;
    }
    else {
      if ((*puVar4 == param_1) && (puVar4[1] == param_2)) {
        FUN_00bc9700(this,puVar4,param_1,param_2,param_3,param_4);
        return puVar4;
      }
      fVar6 = (float)puVar4[2];
      if (fVar6 < fVar5) goto LAB_00bc9837;
    }
    uVar2 = uVar2 + 1;
    puVar4 = puVar4 + 0xe;
    if (7 < uVar2) {
      puVar4 = (uint *)((int)this + uVar3 * 0x38);
      uVar2 = puVar4[1];
      *(uint *)((int)this + 0x1c0) =
           *(uint *)((int)this + 0x1c0) & ~*(uint *)((int)this + uVar3 * 0x38);
      *(uint *)((int)this + 0x1c0) = *(uint *)((int)this + 0x1c0) | param_1;
      *(uint *)((int)this + 0x1c4) = *(uint *)((int)this + 0x1c4) & ~uVar2;
      *(uint *)((int)this + 0x1c4) = *(uint *)((int)this + 0x1c4) | param_2;
      *puVar4 = param_1;
      puVar4[1] = param_2;
      puVar4[2] = param_3;
      piVar1 = (int *)puVar4[0xb];
      if (param_4 != piVar1) {
        if (param_4 != (int *)0x0) {
          (**(code **)*param_4)((void *)(param_4));
        }
        puVar4[0xb] = (uint)param_4;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      if (DAT_0168b54c != (code *)0x0) {
        (*DAT_0168b54c)(puVar4);
      }
      return puVar4;
    }
  } while( true );
}
#undef DAT_0168b54c
#define DAT_0168b54c (*(undefined * *)GIMG(0x168b54c))

// FUN_00bc98f0 @ 0x00bc98f0 (SporeApp(V2).c:1251890) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00bc98f0_ghidra(void *this, uint param_1, uint param_2)
{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int local_4;
  
  if ((param_1 & *(uint *)((int)this + 0x1c0)) != 0 || (param_2 & *(uint *)((int)this + 0x1c4)) != 0
     ) {
    piVar3 = (int *)((int)this + 0x2c);
    local_4 = 8;
    do {
      uVar1 = piVar3[-10];
      if ((piVar3[-0xb] & param_1) != 0 || (uVar1 & param_2) != 0) {
        *(uint *)((int)this + 0x1c0) = *(uint *)((int)this + 0x1c0) & ~piVar3[-0xb];
        *(uint *)((int)this + 0x1c4) = *(uint *)((int)this + 0x1c4) & ~uVar1;
        piVar3[-0xb] = 0;
        piVar3[-10] = 0;
        piVar3[-9] = 0;
        piVar2 = (int *)*piVar3;
        if (piVar2 != (int *)0x0) {
          *piVar3 = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      piVar3 = piVar3 + 0xe;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bc9980 @ 0x00bc9980 (SporeApp(V2).c:1251925) [vcall_this]
int FUN_00bc9980(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = (int *)((int)this + 0x2c);
  iVar4 = 8;
  do {
    uVar2 = piVar5[-0xb];
    if ((uVar2 != 0 || piVar5[-10] != 0) &&
       (fVar1 = (float)piVar5[-9], piVar5[-9] = (int)(fVar1 - param_1), fVar1 - param_1 <= 0.0)) {
      *(uint *)((int)this + 0x1c4) = *(uint *)((int)this + 0x1c4) & ~piVar5[-10];
      *(uint *)((int)this + 0x1c0) = *(uint *)((int)this + 0x1c0) & ~uVar2;
      piVar5[-0xb] = 0;
      piVar5[-10] = 0;
      piVar5[-9] = 0;
      piVar3 = (int *)*piVar5;
      if (piVar3 != (int *)0x0) {
        *piVar5 = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar5 = piVar5 + 0xe;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return (int)this + 0x1c0;
}

// FUN_00bc9a00 @ 0x00bc9a00 (SporeApp(V2).c:1251959) [regvars]
uint FUN_00bc9a00(void *this, uint param_1)
{
  uint in_EAX;
  uint *puVar1;
  
  if ((*(uint *)this & param_1) != 0) {
    in_EAX = 0;
    puVar1 = (uint *)((int)this + 4);
    do {
      if ((*puVar1 & param_1) != 0) {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
      in_EAX = in_EAX + 1;
      puVar1 = puVar1 + 7;
    } while (in_EAX < 8);
  }
  return in_EAX & 0xffffff00;
}

// FUN_00bc9a30 @ 0x00bc9a30 (SporeApp(V2).c:1251981)
void FUN_00bc9a30(void *this, int param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + param_1 * 4 + 0x220) = param_2;
  return;
}

// FUN_00bc9a50 @ 0x00bc9a50 (SporeApp(V2).c:1251990)
int FUN_00bc9a50(void *this, uint param_1)
{
  void *pvVar1;
  
  pvVar1 = (void *)((int)this + (param_1 >> 0x10) * 0x44);
  if ((*(short *)((int)pvVar1 + 0x20) != (short)param_1) || (*(int *)((int)pvVar1 + 0x24) == -1)) {
    pvVar1 = (void *)0x0;
  }
  return (int)pvVar1;
}

// FUN_00bc9a80 @ 0x00bc9a80 (SporeApp(V2).c:1252004) [ci_lift, frame, reloc_const]
void FUN_00bc9a80_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x156d500)),0x1a80d26);
  FUN_00692900(local_a14,param_1);
  return;
}
#undef local_a14

// FUN_00bc9ac0 @ 0x00bc9ac0 (SporeApp(V2).c:1252016) [ci_lift, frame, reloc_const, ret_tailcall, unknown_ret]
undefined4 FUN_00bc9ac0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x156d500)),0x1a80d26);
  return (undefined4)FUN_00693e10(local_a14,param_1);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_a14

// FUN_00bc9b00 @ 0x00bc9b00 (SporeApp(V2).c:1252028)
undefined4 FUN_00bc9b00(void)
{
  return DAT_0168b56c;
}

// SP_FIGHT_memory_block_GetPrimaryAgent @ 0x00bc9b10 (SporeApp(V2).c:1252036)
undefined4 SP_FIGHT_memory_block_GetPrimaryAgent(int param_1)
{
  return *(undefined4 *)(param_1 + (*(int *)(param_1 + 0x14) + 3) * 0xc);
}

// SP_cGroupData_SetPrimaryAgent @ 0x00bc9b20 (SporeApp(V2).c:1252044)
uint SP_cGroupData_SetPrimaryAgent(void *this, int param_1)
{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (*(int *)((int)this + 0x18) != 0) {
    piVar2 = (int *)((int)this + 0x24);
    do {
      if (*piVar2 == param_1) {
        *(uint *)((int)this + 0x14) = uVar1;
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 3;
    } while (uVar1 < *(uint *)((int)this + 0x18));
  }
  return uVar1 & 0xffffff00;
}

// FUN_00bc9b50 @ 0x00bc9b50 (SporeApp(V2).c:1252067)
undefined4 FUN_00bc9b50(int param_1)
{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x18) >> 8),
                  *(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x10));
}

// FUN_00bc9b60 @ 0x00bc9b60 (SporeApp(V2).c:1252076)
void FUN_00bc9b60(int param_1)
{
  *(undefined1 *)(param_1 + 0x1c) = 1;
  return;
}

// FUN_00bc9b70 @ 0x00bc9b70 (SporeApp(V2).c:1252085)
int FUN_00bc9b70(void *this, int param_1)
{
  return (int)this + param_1 * 4 + 0x1a4;
}

// FUN_00bc9b80 @ 0x00bc9b80 (SporeApp(V2).c:1252093)
void FUN_00bc9b80(void *this, int param_1, undefined4 *param_2)
{
  *(undefined4 *)((int)this + param_1 * 4 + 0x1a4) = *param_2;
  *(undefined4 *)((int)this + param_1 * 4 + 0x1a8) = param_2[1];
  *(undefined4 *)((int)this + param_1 * 4 + 0x1ac) = param_2[2];
  return;
}

// FUN_00bc9bb0 @ 0x00bc9bb0 (SporeApp(V2).c:1252104)
float10 FUN_00bc9bb0(int param_1, int param_2)
{
  return (float10)*(float *)(param_1 + 0x1a4 + param_2 * 4);
}

// FUN_00bc9bc0 @ 0x00bc9bc0 (SporeApp(V2).c:1252112)
void FUN_00bc9bc0(void *this, int param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + param_1 * 4 + 0x1a4) = param_2;
  return;
}

// FUN_00bc9be0 @ 0x00bc9be0 (SporeApp(V2).c:1252121)
undefined4 FUN_00bc9be0(void *this, int param_1)
{
  return *(undefined4 *)((int)this + param_1 * 4 + 0x1a4);
}

// FUN_00bc9bf0 @ 0x00bc9bf0 (SporeApp(V2).c:1252129)
void FUN_00bc9bf0(void *this, int param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + param_1 * 4 + 0x1a4) = param_2;
  return;
}

// FUN_00bc9c10 @ 0x00bc9c10 (SporeApp(V2).c:1252138) [ci_lift, unknown_ret]
undefined4 FUN_00bc9c10_ghidra(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x38] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bc9c90 @ 0x00bc9c90 (SporeApp(V2).c:1252171) [vcall_this]
void FUN_00bc9c90(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 7;
  iVar2 = param_1 + 0xfc;
  do {
    piVar1 = (int *)(iVar2 + -0x1c);
    iVar2 = iVar2 + -0x1c;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  return;
}

// FUN_00bc9cc0 @ 0x00bc9cc0 (SporeApp(V2).c:1252193) [vcall_this]
void FUN_00bc9cc0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  
  if (*(int *)this != 0) {
    *(undefined4 *)this = 0;
    iVar4 = 8;
    piVar2 = this;
    do {
      piVar5 = piVar2 + 7;
      if (piVar2[1] != 0) {
        fVar1 = (float)piVar2[2];
        piVar2[2] = (int)(fVar1 - param_1);
        if ((fVar1 - param_1 < 0.0) ||
           (((int *)*piVar5 != (int *)0x0 &&
            (cVar3 = (**(code **)(*(int *)*piVar5 + 0x2c))((void *)(*piVar5)), cVar3 != '\0')))) {
          piVar2[1] = 0;
          piVar2 = (int *)*piVar5;
          if (piVar2 != (int *)0x0) {
            *piVar5 = 0;
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
        else {
          *(uint *)this = *(uint *)this | piVar2[1];
        }
      }
      iVar4 = iVar4 + -1;
      piVar2 = piVar5;
    } while (iVar4 != 0);
  }
  return;
}
