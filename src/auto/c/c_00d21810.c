/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d21810 @ 0x00d21810 (SporeApp(V2).c:1473625) [ci_lift, frame, vcall_this]
#undef DAT_0169de80
#undef DAT_0169de81
#define DAT_0169de80 (*(undefined1 *)GIMG(0x169de80))
#define DAT_0169de81 (*(undefined1 *)GIMG(0x169de81))
float10 FUN_00d21810_ghidra(int param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x40);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  void *this;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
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
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  if (DAT_0169de80 == '\0') {
    if (DAT_0169de81 == '\0') {
      fVar6 = FUN_00d20700(param_1,param_2,param_3);
    }
    else {
      fVar6 = FUN_00d20620(param_1,param_3);
    }
    param_3 = (float)fVar6;
  }
  else {
    param_3 = param_2;
  }
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00b1fdb0(iVar3);
  if (iVar3 != 0) {
    iVar4 = FUN_00b3d350();
    if (iVar4 != 0) {
      pfVar5 = (float *)(**(code **)(*(int *)(iVar3 + 0xc0) + 0x2c))((void *)(iVar3 + 0xc0));
      fStack_28 = *pfVar5;
      fStack_38 = *(float *)(param_1 + 0x50);
      fStack_24 = pfVar5[1];
      fStack_3c = *(float *)(param_1 + 0x4c);
      fStack_40 = *(float *)(param_1 + 0x48);
      fStack_20 = pfVar5[2];
      pfVar5 = &fStack_40;
      pfVar10 = &fStack_34;
      fVar8 = SQRT(fStack_20 * fStack_20 + fStack_24 * fStack_24 + fStack_28 * fStack_28);
      fVar1 = 1.0 / SQRT(fStack_40 * fStack_40 + fStack_3c * fStack_3c + fStack_38 * fStack_38 +
                         1e-08);
      fStack_1c = fVar1 * fStack_40 * fVar8;
      fStack_18 = fStack_3c * fVar1 * fVar8;
      fStack_14 = fStack_38 * fVar1 * fVar8;
      this = (void *)FUN_00b3d350();
      FUN_00b81630(this,pfVar10,pfVar5);
      fVar7 = fStack_1c - fStack_28;
      fStack_14 = fStack_14 - fStack_20;
      fStack_18 = fStack_18 - fStack_24;
      fVar1 = 1.0 / SQRT(fStack_18 * fStack_18 + fStack_14 * fStack_14 + fVar7 * fVar7 + 1e-08);
      fStack_18 = fStack_18 * fVar1;
      fStack_14 = fStack_14 * fVar1;
      fVar9 = fStack_34 - fStack_28;
      fStack_8 = fStack_2c - fStack_20;
      fStack_c = fStack_30 - fStack_24;
      fVar2 = 1.0 / SQRT(fStack_c * fStack_c + fStack_8 * fStack_8 + fVar9 * fVar9 + 1e-08);
      fStack_10 = fVar2 * fVar9 * fVar1 * fVar7 + fStack_8 * fVar2 * fStack_14 +
                  fStack_c * fVar2 * fStack_18;
      if (fStack_10 <= -1.0) {
        fStack_10 = -1.0;
      }
      if (1.0 <= fStack_10) {
        fStack_10 = 1.0;
      }
      fVar6 = (float10)ghidra_CIacos();
      *(float *)(param_1 + 0x1e4) = (float)fVar6;
      if (fVar8 <= SQRT(fStack_30 * fStack_30 + fStack_2c * fStack_2c + fStack_34 * fStack_34)) {
        fVar8 = 1.0;
      }
      else {
        fVar8 = -1.0;
      }
      *(float *)(param_1 + 0x1e4) = (float)fVar6 * fVar8;
      param_3 = (float)fVar6 * fVar8 + param_3;
    }
  }
  return (float10)param_3;
}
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
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef DAT_0169de80
#undef DAT_0169de81
#define DAT_0169de80 (*(char *)GIMG(0x169de80))
#define DAT_0169de81 (*(char *)GIMG(0x169de81))

// FUN_00d21b10 @ 0x00d21b10 (SporeApp(V2).c:1473724) [ci_lift]
void FUN_00d21b10_ghidra(void *this, undefined4 param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float *pfVar1;
  float fVar2;
  
  fVar2 = param_2;
  *(undefined4 *)((int)this + 0x180) = param_1;
  *(undefined4 *)((int)this + 0x18c) = param_1;
  param_2 = *(float *)((int)this + 0x208);
  if (fVar2 <= param_2) {
    fVar2 = param_2;
  }
  if (*(float *)((int)this + 0x20c) <= fVar2) {
    fVar2 = *(float *)((int)this + 0x20c);
  }
  *(float *)((int)this + 0x184) = fVar2;
  *(float *)((int)this + 400) = fVar2;
  param_1 = 0x3dcccccd;
  pfVar1 = &param_3;
  if (param_3 <= 0.1) {
    pfVar1 = (float *)&param_1;
  }
  fVar2 = *pfVar1;
  *(float *)((int)this + 0x188) = fVar2;
  *(float *)((int)this + 0x194) = fVar2;
  *(undefined1 *)((int)this + 0x298) = 1;
  return;
}

// FUN_00d21bc0 @ 0x00d21bc0 (SporeApp(V2).c:1473756) [ci_lift, unknown_ret]
undefined4 FUN_00d21bc0_ghidra(void *this, undefined4 param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float *pfVar1;
  float fVar2;
  
  fVar2 = param_2;
  *(undefined4 *)((int)this + 0x180) = param_1;
  param_2 = *(float *)((int)this + 0x208);
  if (fVar2 <= param_2) {
    fVar2 = param_2;
  }
  if (*(float *)((int)this + 0x20c) <= fVar2) {
    fVar2 = *(float *)((int)this + 0x20c);
  }
  *(float *)((int)this + 0x184) = fVar2;
  param_1 = 0x3dcccccd;
  pfVar1 = &param_3;
  if (param_3 <= 0.1) {
    pfVar1 = (float *)&param_1;
  }
  *(float *)((int)this + 0x188) = *pfVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d21c50 @ 0x00d21c50 (SporeApp(V2).c:1473783)
float * FUN_00d21c50(void *this, float *param_1)
{
  void *this_00;
  
  this_00 = (void *)FUN_00b3d350();
  if (this_00 != (void *)0x0) {
    FUN_00b815a0(this_00,param_1,(float *)((int)this + 0x1c8));
    return param_1;
  }
  *param_1 = *(float *)((int)this + 0x1c8);
  param_1[1] = *(float *)((int)this + 0x1cc);
  param_1[2] = *(float *)((int)this + 0x1d0);
  return param_1;
}

// FUN_00d21ca0 @ 0x00d21ca0 (SporeApp(V2).c:1473801)
undefined4 FUN_00d21ca0(float *param_1, float *param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  float fVar1;
  
  fVar1 = *param_1 - *param_2;
  if (fVar1 < 0.0) {
    fVar1 = -fVar1;
  }
  if (fVar1 <= param_3) {
    fVar1 = param_1[1] - param_2[1];
    if (fVar1 < 0.0) {
      fVar1 = -fVar1;
    }
    if (fVar1 <= param_3) {
      fVar1 = param_1[2] - param_2[2];
      if (fVar1 < 0.0) {
        fVar1 = -fVar1;
      }
      if (fVar1 <= param_3) {
        return 1;
      }
    }
  }
  return 0;
}

// FUN_00d21d10 @ 0x00d21d10 (SporeApp(V2).c:1473830) [frame]
undefined4 * FUN_00d21d10(undefined4 *param_1, float *param_2, float *param_3, double param_4_)
{
  GHIDRA_FRAME(0x20);
  float param_4 = (float)param_4_;
  undefined4 *puVar1;
  float10 fVar2;
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar2 = (float10)fsin((float10)param_4 * (float10)0.5);
  local_8 = (float)fVar2;
  fVar2 = (float10)fcos((float10)param_4 * (float10)0.5);
  local_10 = *param_3 * local_8;
  local_c = param_3[1] * local_8;
  local_8 = param_3[2] * local_8;
  local_4 = (float)fVar2;
  puVar1 = (undefined4 *)FUN_0059aed0(local_1c,param_2,&local_10);
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
  param_1[2] = puVar1[2];
  return param_1;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d21d90 @ 0x00d21d90 (SporeApp(V2).c:1473857) [ci_lift, frame, vcall_this]
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#define DAT_0169deb0 (*(float *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(float *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(float *)GIMG(0x169deb8))
void FUN_00d21d90_ghidra(int param_1)
{
  GHIDRA_FRAME(0x88);
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  void *this;
  undefined4 *puVar8;
  float *pfVar9;
  float *pfVar10;
  float10 fVar11;
  float fVar12;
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
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define afStack_50 GHIDRA_FARR(float, [4], 0x50)
#define auStack_40 GHIDRA_FARR(undefined4, [3], 0x40)
#define auStack_34 GHIDRA_FARR(undefined4, [3], 0x34)
#define afStack_28 GHIDRA_FARR(float, [10], 0x28)
  
  iVar6 = FUN_00b3d300();
  iVar6 = FUN_00b1fdb0(iVar6);
  piVar7 = (int *)FUN_0067dd10();
  this = (void *)(**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  if ((iVar6 != 0) && (this != (void *)0x0)) {
    piVar7 = (int *)(iVar6 + 0xc0);
    puVar8 = (undefined4 *)(**(code **)(*(int *)(iVar6 + 0xc0) + 0x5c))((void *)(iVar6 + 0xc0), &fStack_68);
    *(undefined4 *)(param_1 + 0xb8) = *puVar8;
    *(undefined4 *)(param_1 + 0xbc) = puVar8[1];
    *(undefined4 *)(param_1 + 0xc0) = puVar8[2];
    pfVar9 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
    fStack_88 = *pfVar9;
    fStack_80 = 1.0 / SQRT(fStack_88 * fStack_88 + pfVar9[1] * pfVar9[1] + pfVar9[2] * pfVar9[2] +
                           1e-08);
    fStack_88 = fStack_88 * fStack_80;
    fStack_84 = fStack_80 * pfVar9[1];
    fStack_80 = fStack_80 * pfVar9[2];
    *(float *)(param_1 + 0xc4) = fStack_88;
    *(float *)(param_1 + 200) = fStack_84;
    *(float *)(param_1 + 0xcc) = fStack_80;
    iVar6 = (**(code **)(*piVar7 + 0x68))((void *)(piVar7));
    fStack_80 = *(float *)(iVar6 + 0x14);
    fStack_88 = fStack_80 * *(float *)(param_1 + 0xc4);
    fStack_84 = *(float *)(param_1 + 200) * fStack_80;
    fStack_80 = *(float *)(param_1 + 0xcc) * fStack_80;
    pfVar9 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
    fVar12 = pfVar9[1];
    fVar1 = pfVar9[2];
    *(float *)(param_1 + 0xa0) = *pfVar9 + fStack_88;
    *(float *)(param_1 + 0xa4) = fVar12 + fStack_84;
    *(float *)(param_1 + 0xa8) = fVar1 + fStack_80;
    uVar2 = *(undefined4 *)(param_1 + 0xa0);
    uVar3 = *(undefined4 *)(param_1 + 0xa4);
    uVar4 = *(undefined4 *)(param_1 + 0xa8);
    *(undefined4 *)(param_1 + 0x114) = uVar2;
    *(undefined4 *)(param_1 + 0x118) = uVar3;
    *(undefined4 *)(param_1 + 0x1ac) = uVar2;
    *(undefined4 *)(param_1 + 0x1c8) = uVar2;
    *(undefined4 *)(param_1 + 0x1b0) = uVar3;
    *(undefined4 *)(param_1 + 0x1cc) = uVar3;
    *(undefined4 *)(param_1 + 0x11c) = uVar4;
    *(undefined4 *)(param_1 + 0x1b4) = uVar4;
    *(undefined4 *)(param_1 + 0x1d0) = uVar4;
    if (*(char *)(param_1 + 0x11) == '\0') {
      FUN_007c3d30(this,&fStack_5c,&fStack_78,auStack_34,auStack_40);
      SP_cViewer_GetCameraRotationInfo(this,afStack_28);
      pfVar9 = (float *)(param_1 + 0x48);
      *pfVar9 = fStack_5c;
      *(float *)(param_1 + 0x13c) = fStack_5c;
      *(undefined4 *)(param_1 + 0x4c) = uStack_58;
      *(undefined4 *)(param_1 + 0x140) = uStack_58;
      *(undefined4 *)(param_1 + 0x50) = uStack_54;
      *(undefined4 *)(param_1 + 0x144) = uStack_54;
      pfVar10 = FUN_0046d660(afStack_50,afStack_28);
      *(float *)(param_1 + 0x60) = *pfVar10;
      *(float *)(param_1 + 100) = pfVar10[1];
      *(float *)(param_1 + 0x68) = pfVar10[2];
      *(float *)(param_1 + 0x6c) = pfVar10[3];
      *(float *)(param_1 + 0x154) = *pfVar10;
      *(float *)(param_1 + 0x158) = pfVar10[1];
      *(float *)(param_1 + 0x15c) = pfVar10[2];
      *(float *)(param_1 + 0x160) = pfVar10[3];
      *(float *)(param_1 + 0x1b8) = *pfVar10;
      *(float *)(param_1 + 0x1bc) = pfVar10[1];
      *(float *)(param_1 + 0x1c0) = pfVar10[2];
      *(float *)(param_1 + 0x1c4) = pfVar10[3];
      *(float *)(param_1 + 0x1d4) = *pfVar10;
      *(float *)(param_1 + 0x1d8) = pfVar10[1];
      *(float *)(param_1 + 0x1dc) = pfVar10[2];
      *(float *)(param_1 + 0x1e0) = pfVar10[3];
      fVar12 = *(float *)(param_1 + 0x114) - *pfVar9;
      fStack_7c = *(float *)(param_1 + 0x210);
      fVar1 = *(float *)(param_1 + 0x118) - *(float *)(param_1 + 0x4c);
      fVar5 = *(float *)(param_1 + 0x11c) - *(float *)(param_1 + 0x50);
      afStack_50[0] = SQRT(fVar1 * fVar1 + fVar5 * fVar5 + fVar12 * fVar12);
      if (afStack_50[0] <= fStack_7c) {
        afStack_50[0] = fStack_7c;
      }
      if (*(float *)(param_1 + 0x214) <= afStack_50[0]) {
        afStack_50[0] = *(float *)(param_1 + 0x214);
      }
      pfVar9 = FUN_00449c20(&fStack_6c,pfVar9);
      fVar12 = pfVar9[2] * fStack_70 + pfVar9[1] * fStack_74 + *pfVar9 * fStack_78;
      fStack_6c = fStack_78 - *pfVar9 * fVar12;
      fStack_68 = fStack_74 - pfVar9[1] * fVar12;
      fStack_64 = fStack_70 - pfVar9[2] * fVar12;
      FUN_00449c20(&fStack_88,&fStack_6c);
      fStack_7c = 1.0;
      fStack_6c = fStack_80 * fStack_70 + fStack_84 * fStack_74 + fStack_78 * fStack_88;
      if (fStack_6c <= -1.0) {
        fStack_6c = -1.0;
      }
      if (1.0 <= fStack_6c) {
        fStack_6c = 1.0;
      }
      *(float *)(param_1 + 0x38) = fStack_88;
      *(undefined4 *)(param_1 + 0x174) = 0;
      *(undefined4 *)(param_1 + 0xf8) = 0;
      *(float *)(param_1 + 0x3c) = fStack_84;
      *(float *)(param_1 + 0x40) = fStack_80;
      *(float *)(param_1 + 0x17c) = afStack_50[0];
      *(float *)(param_1 + 0x100) = afStack_50[0];
      *(float *)(param_1 + 0x188) = afStack_50[0];
      *(float *)(param_1 + 0x194) = afStack_50[0];
      fVar12 = afStack_50[0];
      fVar11 = (float10)ghidra_CIacos();
      fVar11 = FUN_00d20700(param_1,(float)fVar11,fVar12);
      *(float *)(param_1 + 0x178) = (float)fVar11;
      *(float *)(param_1 + 0xfc) = (float)fVar11;
    }
    *(undefined1 *)(param_1 + 0x298) = 1;
    *(undefined4 *)(param_1 + 0x14) = DAT_0169dea8;
    *(undefined4 *)(param_1 + 0x18) = DAT_0169deac;
    *(undefined4 *)(param_1 + 0x54) = DAT_0169deb0;
    *(undefined4 *)(param_1 + 0x58) = DAT_0169deb4;
    *(undefined4 *)(param_1 + 0x5c) = DAT_0169deb8;
    *(undefined4 *)(param_1 + 0x148) = DAT_0169deb0;
    *(undefined4 *)(param_1 + 0x14c) = DAT_0169deb4;
    *(undefined4 *)(param_1 + 0x150) = DAT_0169deb8;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = DAT_0169deb0;
    *(undefined4 *)(param_1 + 0x2c) = DAT_0169deb4;
    *(undefined4 *)(param_1 + 0x30) = DAT_0169deb8;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined1 *)(param_1 + 0x104) = 0;
    *(undefined1 *)(param_1 + 0x105) = 0;
    *(undefined4 *)(param_1 + 0x130) = 0;
    *(undefined4 *)(param_1 + 300) = 0;
    *(undefined4 *)(param_1 + 0x138) = 0;
    *(undefined4 *)(param_1 + 0x134) = 0;
    *(float *)(param_1 + 0x108) = *(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0xb8);
    *(float *)(param_1 + 0x10c) = *(float *)(param_1 + 0xa4) - *(float *)(param_1 + 0xbc);
    *(float *)(param_1 + 0x110) = *(float *)(param_1 + 0xa8) - *(float *)(param_1 + 0xc0);
    *(undefined4 *)(param_1 + 0x1e4) = 0;
  }
  *(undefined1 *)(param_1 + 0x11) = 0;
  return;
}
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
#undef fStack_5c
#undef uStack_58
#undef uStack_54
#undef afStack_50
#undef auStack_40
#undef auStack_34
#undef afStack_28
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#define DAT_0169deb0 (*(undefined4 *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(undefined4 *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(undefined4 *)GIMG(0x169deb8))

// FUN_00d22300 @ 0x00d22300 (SporeApp(V2).c:1474035) [ci_lift, frame, vcall_this]
#undef DAT_015827a4
#undef DAT_0169de85
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#undef _DAT_015827a8
#undef _DAT_015827b4
#undef _DAT_015827e0
#undef _DAT_0169df04
#undef _DAT_0169df08
#undef _DAT_0169df0c
#define DAT_015827a4 (*(undefined4 *)GIMG(0x15827a4))
#define DAT_0169de85 (*(undefined1 *)GIMG(0x169de85))
#define DAT_0169deb0 (*(float *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(float *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(float *)GIMG(0x169deb8))
#define _DAT_015827a8 (*(undefined4 *)GIMG(0x15827a8))
#define _DAT_015827b4 (*(undefined4 *)GIMG(0x15827b4))
#define _DAT_015827e0 (*(undefined4 *)GIMG(0x15827e0))
#define _DAT_0169df04 (*(undefined4 *)GIMG(0x169df04))
#define _DAT_0169df08 (*(undefined4 *)GIMG(0x169df08))
#define _DAT_0169df0c (*(undefined4 *)GIMG(0x169df0c))
void FUN_00d22300_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x78);
  float param_1 = (float)param_1_;
  char cVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  undefined4 uVar7;
  undefined *puVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define afStack_2c GHIDRA_FARR(float, [3], 0x2c)
#define afStack_20 GHIDRA_FARR(float, [7], 0x20)
  
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00b1fdb0(iVar2);
  cVar1 = FUN_00805180();
  if (cVar1 == '\0') {
    return;
  }
  if (iVar2 == 0) {
    return;
  }
  iVar2 = iVar2 + 0xc0;
  fStack_74 = 0.0;
  fStack_5c = DAT_0169deb0;
  fStack_58 = DAT_0169deb4;
  fStack_54 = DAT_0169deb8;
  fStack_50 = DAT_0169deb0;
  fStack_4c = DAT_0169deb4;
  fStack_48 = DAT_0169deb8;
  pfVar3 = (float *)FUN_00c421f0(iVar2);
  fStack_44 = *pfVar3;
  fStack_40 = pfVar3[1];
  fStack_3c = pfVar3[2];
  if (((fStack_44 != _DAT_0169df04) || (fStack_40 != _DAT_0169df08)) || (fStack_3c != _DAT_0169df0c)
     ) {
    DAT_0169de85 = '\0';
    _DAT_0169df04 = fStack_44;
    _DAT_0169df08 = fStack_40;
    _DAT_0169df0c = fStack_3c;
  }
  if ((1.0 < ABS(*(float *)((int)this + 0x134))) || (*(float *)((int)this + 0x2b8) <= 2.0)) {
    iVar6 = FUN_00c41ec0(iVar2);
    if ((((*(int *)(iVar6 + 0x5c) == 0) ||
         ((*(int *)((int)this + 0x1ec) == 1 || (*(int *)((int)this + 0x1f0) == 1)))) ||
        (iVar6 = FUN_00b3d380(), (*(byte *)(iVar6 + 0x48) & 1) != 0)) ||
       (((DAT_0169de85 != '\0' ||
         (fStack_44 * fStack_44 + fStack_3c * fStack_3c + fStack_40 * fStack_40 <= 0.0)) ||
        (fVar9 = FUN_004885d0((float *)((int)this + 0xac)),
        fVar9 <= (float10)_DAT_015827b4 * (float10)_DAT_015827b4)))) goto LAB_00d22b06;
    fStack_38 = *(float *)((int)this + 0x114) - *(float *)((int)this + 0x48);
    fStack_34 = *(float *)((int)this + 0x118) - *(float *)((int)this + 0x4c);
    fStack_30 = *(float *)((int)this + 0x11c) - *(float *)((int)this + 0x50);
    pfVar3 = (float *)((int)this + 0x114);
    pfVar5 = FUN_00449c20(afStack_20,&fStack_38);
    fStack_5c = *pfVar5;
    fStack_58 = pfVar5[1];
    fStack_54 = pfVar5[2];
    pfVar5 = FUN_00449c20(afStack_20,pfVar3);
    fVar11 = pfVar5[2] * fStack_54 + pfVar5[1] * fStack_58 + *pfVar5 * fStack_5c;
    fStack_38 = fStack_5c - *pfVar5 * fVar11;
    fStack_34 = fStack_58 - pfVar5[1] * fVar11;
    fStack_30 = fStack_54 - pfVar5[2] * fVar11;
    pfVar5 = FUN_00449c20(afStack_2c,&fStack_38);
    fStack_5c = *pfVar5;
    fStack_58 = pfVar5[1];
    fStack_54 = pfVar5[2];
    fStack_38 = fStack_44 - *pfVar3;
    fStack_34 = fStack_40 - *(float *)((int)this + 0x118);
    fStack_30 = fStack_3c - *(float *)((int)this + 0x11c);
    pfVar5 = FUN_00449c20(afStack_20,&fStack_38);
    fStack_50 = *pfVar5;
    fStack_4c = pfVar5[1];
    fStack_48 = pfVar5[2];
    pfVar5 = FUN_00449c20(afStack_20,pfVar3);
    fVar11 = fStack_4c * pfVar5[1] + fStack_48 * pfVar5[2] + fStack_50 * *pfVar5;
    fStack_38 = fStack_50 - fVar11 * *pfVar5;
    fStack_34 = fStack_4c - fVar11 * pfVar5[1];
    fStack_30 = fStack_48 - fVar11 * pfVar5[2];
    pfVar5 = FUN_00449c20(afStack_2c,&fStack_38);
    fStack_50 = *pfVar5;
    fStack_4c = pfVar5[1];
    fVar11 = *(float *)((int)this + 0x118) - fStack_40;
    fStack_48 = pfVar5[2];
    fVar12 = *(float *)((int)this + 0x11c) - fStack_3c;
    fStack_64 = 1.0;
    fStack_68 = -1.0;
    fVar11 = SQRT(fVar11 * fVar11 + fVar12 * fVar12 + (*pfVar3 - fStack_44) * (*pfVar3 - fStack_44))
    ;
    afStack_20[0] = fStack_4c * fStack_58 + fStack_48 * fStack_54 + fStack_50 * fStack_5c;
    if (afStack_20[0] <= -1.0) {
      afStack_20[0] = -1.0;
    }
    if (1.0 <= afStack_20[0]) {
      afStack_20[0] = 1.0;
    }
    fVar9 = (float10)ghidra_CIacos();
    fStack_64 = (float)fVar9;
    if ((((float10)DAT_01582870 < fVar9) || (fStack_64 < DAT_01582874)) ||
       ((uVar7 = FUN_00d21ca0(&fStack_5c,&fStack_50,1.5258789e-05), (char)uVar7 != '\0' ||
        (fVar11 <= 1.5258789e-05)))) goto LAB_00d22b06;
  }
  else {
    piVar4 = (int *)FUN_00b3d240();
    (**(code **)(*piVar4 + 0x38))((void *)(piVar4), &fStack_44,1,DAT_0169deb0,DAT_0169deb4,DAT_0169deb8);
    if (fStack_44 * fStack_44 + fStack_40 * fStack_40 + fStack_3c * fStack_3c <= 0.0)
    goto LAB_00d22b06;
    fStack_38 = *(float *)((int)this + 0x114) - *(float *)((int)this + 0x48);
    fStack_34 = *(float *)((int)this + 0x118) - *(float *)((int)this + 0x4c);
    fStack_30 = *(float *)((int)this + 0x11c) - *(float *)((int)this + 0x50);
    pfVar3 = (float *)((int)this + 0x114);
    pfVar5 = FUN_00449c20(afStack_2c,&fStack_38);
    fStack_5c = *pfVar5;
    fStack_58 = pfVar5[1];
    fStack_54 = pfVar5[2];
    pfVar5 = FUN_00449c20(afStack_2c,(float *)((int)this + 0x48));
    fVar11 = pfVar5[2] * fStack_54 + pfVar5[1] * fStack_58 + *pfVar5 * fStack_5c;
    fStack_38 = fStack_5c - *pfVar5 * fVar11;
    fStack_34 = fStack_58 - pfVar5[1] * fVar11;
    fStack_30 = fStack_54 - pfVar5[2] * fVar11;
    pfVar5 = FUN_00449c20(afStack_20,&fStack_38);
    fStack_5c = *pfVar5;
    fStack_58 = pfVar5[1];
    fStack_54 = pfVar5[2];
    fStack_38 = fStack_44 - *pfVar3;
    fStack_34 = fStack_40 - *(float *)((int)this + 0x118);
    fStack_30 = fStack_3c - *(float *)((int)this + 0x11c);
    pfVar5 = FUN_00449c20(afStack_20,&fStack_38);
    fStack_50 = *pfVar5;
    fStack_4c = pfVar5[1];
    fStack_48 = pfVar5[2];
    pfVar5 = FUN_00449c20(afStack_20,pfVar3);
    fVar11 = pfVar5[1] * fStack_4c + pfVar5[2] * fStack_48 + *pfVar5 * fStack_50;
    fStack_38 = fStack_50 - *pfVar5 * fVar11;
    fStack_34 = fStack_4c - pfVar5[1] * fVar11;
    fStack_30 = fStack_48 - pfVar5[2] * fVar11;
    pfVar5 = FUN_00449c20(afStack_2c,&fStack_38);
    fStack_50 = *pfVar5;
    fStack_4c = pfVar5[1];
    fVar11 = *(float *)((int)this + 0x118) - fStack_40;
    fStack_48 = pfVar5[2];
    fVar12 = *(float *)((int)this + 0x11c) - fStack_3c;
    fStack_68 = 1.0;
    fStack_64 = -1.0;
    fVar11 = SQRT(fVar12 * fVar12 + fVar11 * fVar11 + (*pfVar3 - fStack_44) * (*pfVar3 - fStack_44))
    ;
    afStack_20[0] = fStack_4c * fStack_58 + fStack_48 * fStack_54 + fStack_50 * fStack_5c;
    if (afStack_20[0] <= -1.0) {
      afStack_20[0] = -1.0;
    }
    if (1.0 <= afStack_20[0]) {
      afStack_20[0] = 1.0;
    }
    fVar9 = (float10)ghidra_CIacos();
    fStack_64 = (float)fVar9;
    if (((fVar11 <= 1.5258789e-05) || (DAT_01582870 < fStack_64)) ||
       ((fStack_64 < DAT_01582874 || (iVar6 = FUN_00c41ec0(iVar2), *(int *)(iVar6 + 0x5c) == 0))))
    goto LAB_00d22b06;
  }
  pfVar3 = &fStack_64;
  fStack_68 = fVar11 / _DAT_015827a8;
  fStack_64 = 1.0;
  if (fVar11 / _DAT_015827a8 <= 1.0) {
    pfVar3 = &fStack_68;
  }
  fStack_74 = *pfVar3;
LAB_00d22b06: ;
  if ((ABS(fStack_74) <= 1.5258789e-05) || (*(char *)((int)this + 0x314) != '\0')) {
    DAT_0169de8c = 0.0;
  }
  else {
    fStack_64 = DAT_015827a4 * param_1;
    fStack_68 = 1.0;
    pfVar3 = &fStack_64;
    if (1.0 <= DAT_015827a4 * param_1) {
      pfVar3 = &fStack_68;
    }
    fVar12 = DAT_015827dc + DAT_0169de8c;
    fVar11 = *pfVar3 * fStack_74;
    if (*pfVar3 * fStack_74 <= DAT_0169de8c - _DAT_015827e0) {
      fVar11 = DAT_0169de8c - _DAT_015827e0;
    }
    DAT_0169de8c = fVar11;
    if (fVar12 <= fVar11) {
      DAT_0169de8c = fVar12;
    }
    fStack_60 = 1.0;
    fStack_64 = 0.0;
    afStack_20[0] = DAT_0169de8c;
    if (DAT_0169de8c <= 0.0) {
      afStack_20[0] = 0.0;
    }
    if (1.0 <= afStack_20[0]) {
      afStack_20[0] = 1.0;
    }
    pfVar3 = (float *)FUN_00b0fd00(&fStack_44,&fStack_5c,&fStack_50,afStack_20[0]);
    FUN_00449c20(&fStack_38,pfVar3);
    fStack_60 = 1.0;
    fStack_64 = -1.0;
    afStack_20[0] = fStack_38 * fStack_5c + fStack_34 * fStack_58 + fStack_30 * fStack_54;
    if (afStack_20[0] <= -1.0) {
      afStack_20[0] = -1.0;
    }
    if (1.0 <= afStack_20[0]) {
      afStack_20[0] = 1.0;
    }
    fVar9 = (float10)ghidra_CIacos();
    fStack_60 = (float)fVar9;
    pfVar3 = FUN_00449c20(afStack_20,(float *)((int)this + 0x48));
    fStack_38 = fStack_58 * pfVar3[2] - fStack_54 * pfVar3[1];
    fStack_34 = fStack_54 * *pfVar3 - fStack_5c * pfVar3[2];
    fStack_30 = fStack_5c * pfVar3[1] - fStack_58 * *pfVar3;
    FUN_00449c20(&fStack_44,&fStack_38);
    if (0.0 <= fStack_3c * fStack_48 + fStack_40 * fStack_4c + fStack_44 * fStack_50) {
      fVar11 = -1.0;
    }
    else {
      fVar11 = 1.0;
    }
    fStack_64 = -DAT_015827ac;
    afStack_20[0] = fVar11 * fStack_60;
    if (fVar11 * fStack_60 <= fStack_64) {
      afStack_20[0] = fStack_64;
    }
    if (DAT_015827ac <= afStack_20[0]) {
      afStack_20[0] = DAT_015827ac;
    }
    *(float *)((int)this + 0x174) = afStack_20[0] + *(float *)((int)this + 0x174);
  }
  if ((DAT_0169de85 == '\0') && (iVar6 = FUN_00b3d380(), (*(byte *)(iVar6 + 0x48) & 1) == 0)) {
    if ((((*(char *)((int)this + 0x314) == '\0') && (*(int *)((int)this + 0x1ec) != 2)) &&
        (fVar9 = FUN_004885d0((float *)((int)this + 0xac)),
        (float10)_DAT_015827b4 * (float10)_DAT_015827b4 < fVar9)) &&
       ((2.0 < *(float *)((int)this + 0x2b8) ||
        (iVar2 = FUN_00c41ec0(iVar2), *(int *)(iVar2 + 0x5c) != 0)))) {
      *(undefined1 *)((int)this + 0x23c) = 1;
    }
  }
  else {
    *(undefined1 *)((int)this + 0x23c) = 0;
  }
  if ((*(char *)((int)this + 0x23c) != '\0') &&
     (puVar8 = (undefined *)FUN_00b5b800(), puVar8 != &DAT_01654c10)) {
    fVar11 = (*(float *)((int)this + 0x214) - *(float *)((int)this + 0x100)) /
             *(float *)((int)this + 0x214);
    if (fVar11 <= 0.0) {
      fVar11 = 0.0;
    }
    if (1.0 <= fVar11) {
      fVar11 = 1.0;
    }
    fVar12 = (*(float *)((int)this + 0x24c) - *(float *)((int)this + 0x244)) * fVar11 +
             *(float *)((int)this + 0x244);
    fVar13 = (*(float *)((int)this + 0x248) - *(float *)((int)this + 0x240)) * fVar11 +
             *(float *)((int)this + 0x240);
    fVar11 = *(float *)((int)this + 0x178);
    if (*(float *)((int)this + 0x178) <= fVar13) {
      fVar11 = fVar13;
    }
    if (fVar12 <= fVar11) {
      fVar11 = fVar12;
    }
    fVar10 = (float10)1.4426950408889634 *
             ((float10)param_1 / (float10)*(float *)((int)this + 0x250)) * (float10)-0.30103;
    fVar9 = ROUND(fVar10);
    fVar10 = (float10)f2xm1(fVar10 - fVar9);
    fVar9 = (float10)fscale((float10)1 + fVar10,fVar9);
    *(float *)((int)this + 0x178) =
         (float)(((float10)fVar11 - (float10)*(float *)((int)this + 0x178)) * ((float10)1 - fVar9) +
                (float10)*(float *)((int)this + 0x178));
  }
  return;
}
#undef fStack_74
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef afStack_2c
#undef afStack_20
#undef DAT_015827a4
#undef DAT_0169de85
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#undef _DAT_015827a8
#undef _DAT_015827b4
#undef _DAT_015827e0
#undef _DAT_0169df04
#undef _DAT_0169df08
#undef _DAT_0169df0c
#define DAT_015827a4 (*(float *)GIMG(0x15827a4))
#define DAT_0169de85 (*(char *)GIMG(0x169de85))
#define DAT_0169deb0 (*(undefined4 *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(undefined4 *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(undefined4 *)GIMG(0x169deb8))

// FUN_00d22f30 @ 0x00d22f30 (SporeApp(V2).c:1474333) [frame]
#undef DAT_01582784
#undef DAT_01582785
#undef DAT_01582788
#undef DAT_0158278c
#undef DAT_01582790
#undef DAT_01582794
#undef DAT_01582798
#undef DAT_0158279c
#undef DAT_015827a0
#define DAT_01582784 (*(undefined1 *)GIMG(0x1582784))
#define DAT_01582785 (*(undefined1 *)GIMG(0x1582785))
#define DAT_01582788 (*(undefined4 *)GIMG(0x1582788))
#define DAT_0158278c (*(undefined4 *)GIMG(0x158278c))
#define DAT_01582790 (*(undefined4 *)GIMG(0x1582790))
#define DAT_01582794 (*(undefined4 *)GIMG(0x1582794))
#define DAT_01582798 (*(undefined4 *)GIMG(0x1582798))
#define DAT_0158279c (*(undefined4 *)GIMG(0x158279c))
#define DAT_015827a0 (*(undefined4 *)GIMG(0x15827a0))
void FUN_00d22f30(int param_1)
{
  GHIDRA_FRAME(0x38);
  float *pfVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FARR(float, [11], 0x30)
  
  if (DAT_01582784 == '\0') {
    *(undefined4 *)(param_1 + 0x34) = 0;
    return;
  }
  pfVar1 = &local_34;
  local_34 = SQRT(*(float *)(param_1 + 0x54) * *(float *)(param_1 + 0x54) +
                  *(float *)(param_1 + 0x58) * *(float *)(param_1 + 0x58) +
                  *(float *)(param_1 + 0x5c) * *(float *)(param_1 + 0x5c));
  local_30[0] = SQRT(*(float *)(param_1 + 0xac) * *(float *)(param_1 + 0xac) +
                     *(float *)(param_1 + 0xb0) * *(float *)(param_1 + 0xb0) +
                     *(float *)(param_1 + 0xb4) * *(float *)(param_1 + 0xb4));
  if (local_30[0] <= local_34) {
    pfVar1 = local_30;
  }
  fVar8 = *pfVar1;
  if (*pfVar1 <= DAT_01582788) {
    fVar8 = DAT_01582788;
  }
  if (DAT_0158278c <= fVar8) {
    fVar8 = DAT_0158278c;
  }
  fVar2 = (float10)*(float *)(param_1 + 0x20);
  fVar3 = (float10)*(float *)(param_1 + 0x1c);
  fVar8 = (fVar8 - DAT_01582788) / (DAT_0158278c - DAT_01582788);
  fVar8 = (3.0 - fVar8 * 2.0) * fVar8 * fVar8;
  fVar9 = (DAT_01582794 - DAT_01582790) * fVar8 + DAT_01582790;
  fVar12 = (DAT_0158279c - DAT_01582798) * fVar8 + DAT_01582798;
  fVar4 = (float10)fcos(fVar2 * (float10)(fVar9 * 1.9) + (float10)1.0);
  fVar5 = (float10)fVar12;
  fVar6 = (float10)fVar9;
  fVar7 = (float10)fcos(fVar2 * fVar6);
  fVar8 = (float)(fVar7 * fVar3 * fVar5 * fVar6 +
                 fVar4 * fVar3 * (float10)(fVar9 * 1.9) * fVar5 * (float10)0.5);
  fVar4 = (float10)fcos(fVar2 * (float10)(fVar9 * 1.3) + (float10)0.3);
  fVar2 = (float10)fcos(fVar2 * (float10)(fVar9 * 2.1) + (float10)1.2);
  fVar9 = (float)(fVar2 * fVar3 * (float10)(fVar9 * 2.1) * fVar5 * (float10)0.35 +
                 fVar4 * fVar3 * (float10)(fVar9 * 1.3) * fVar5 * (float10)(float)0x3f333333);
  *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x8c) * fVar8;
  *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x88) * fVar8;
  *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x90) * fVar8;
  fVar13 = *(float *)(param_1 + 0x84) * fVar9 + *(float *)(param_1 + 0x30);
  fVar10 = fVar9 * *(float *)(param_1 + 0x7c) + *(float *)(param_1 + 0x28);
  *(float *)(param_1 + 0x28) = fVar10;
  *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x80) * fVar9 + *(float *)(param_1 + 0x2c);
  *(float *)(param_1 + 0x30) = fVar13;
  fVar8 = *(float *)(param_1 + 0x2c);
  fVar9 = fVar12 * 2.0;
  fVar11 = fVar10 * fVar10 + fVar8 * fVar8 + fVar13 * fVar13;
  if (fVar9 * fVar9 < fVar11) {
    fVar9 = fVar9 / SQRT(fVar11);
    *(float *)(param_1 + 0x28) = fVar10 * fVar9;
    *(float *)(param_1 + 0x2c) = fVar8 * fVar9;
    *(float *)(param_1 + 0x30) = fVar9 * fVar13;
  }
  fVar12 = DAT_015827a0 * fVar12;
  fVar2 = (float10)fcos((float10)*(float *)(param_1 + 0x20) * fVar6 * (float10)1.7 + (float10)0.8);
  fVar2 = fVar2 * fVar6 * (float10)1.7 * (float10)fVar12 * (float10)*(float *)(param_1 + 0x1c) +
          (float10)*(float *)(param_1 + 0x34);
  fVar8 = (float)fVar2;
  *(float *)(param_1 + 0x34) = (float)fVar2;
  if (fVar8 <= -fVar12) {
    fVar8 = -fVar12;
  }
  if (fVar12 <= fVar8) {
    fVar8 = fVar12;
  }
  *(float *)(param_1 + 0x34) = fVar8;
  if (DAT_01582785 != '\0') {
    *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x48);
    *(float *)(param_1 + 0x4c) = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x4c);
    *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x50);
    return;
  }
  *(float *)(param_1 + 0x13c) = *(float *)(param_1 + 0x13c) + *(float *)(param_1 + 0x28);
  *(float *)(param_1 + 0x140) = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x140);
  *(float *)(param_1 + 0x144) = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x144);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x140);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x144);
  return;
}
#undef local_34
#undef local_30
#undef DAT_01582784
#undef DAT_01582785
#undef DAT_01582788
#undef DAT_0158278c
#undef DAT_01582790
#undef DAT_01582794
#undef DAT_01582798
#undef DAT_0158279c
#undef DAT_015827a0
#define DAT_01582784 (*(char *)GIMG(0x1582784))
#define DAT_01582785 (*(char *)GIMG(0x1582785))
#define DAT_01582788 (*(float *)GIMG(0x1582788))
#define DAT_0158278c (*(float *)GIMG(0x158278c))
#define DAT_01582790 (*(float *)GIMG(0x1582790))
#define DAT_01582794 (*(float *)GIMG(0x1582794))
#define DAT_01582798 (*(float *)GIMG(0x1582798))
#define DAT_0158279c (*(float *)GIMG(0x158279c))
#define DAT_015827a0 (*(float *)GIMG(0x15827a0))

// FUN_00d23320 @ 0x00d23320 (SporeApp(V2).c:1474436) [frame]
#undef DAT_015827f0
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#undef DAT_0169df44
#undef DAT_0169df50
#define DAT_015827f0 (*(undefined4 *)GIMG(0x15827f0))
#define DAT_0169deb0 (*(float *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(float *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(float *)GIMG(0x169deb8))
#define DAT_0169df44 (*(undefined4 *)GIMG(0x169df44))
#define DAT_0169df50 (*(undefined4 *)GIMG(0x169df50))
void FUN_00d23320(int param_1)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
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
  
  iVar4 = FUN_00b3d350();
  if ((iVar4 != 0) && (*(int *)(iVar4 + 0x24) != 0)) {
    fVar8 = DAT_0169deb0;
    fVar9 = DAT_0169deb4;
    fVar10 = DAT_0169deb8;
    if ((*(byte *)(param_1 + 0x260) & 2) != 0) {
      fVar8 = *(float *)(param_1 + 0x28c) * DAT_0169deb8 +
              *(float *)(param_1 + 0x280) * DAT_0169deb4 +
              *(float *)(param_1 + 0x274) * DAT_0169deb0;
      fVar9 = *(float *)(param_1 + 0x290) * DAT_0169deb8 +
              *(float *)(param_1 + 0x284) * DAT_0169deb4 +
              *(float *)(param_1 + 0x278) * DAT_0169deb0;
      fVar10 = *(float *)(param_1 + 0x294) * DAT_0169deb8 +
               *(float *)(param_1 + 0x288) * DAT_0169deb4 +
               *(float *)(param_1 + 0x27c) * DAT_0169deb0;
    }
    fVar1 = *(float *)(param_1 + 0x270);
    local_30 = *(float *)(param_1 + 0x264) + fVar1 * fVar8;
    local_2c = *(float *)(param_1 + 0x268) + fVar1 * fVar9;
    local_28 = *(float *)(param_1 + 0x26c) + fVar1 * fVar10;
    local_34 = *(float *)(param_1 + 0x25c);
    fVar8 = DAT_0169df4c;
    fVar9 = DAT_0169df44;
    fVar10 = DAT_0169df48;
    if ((*(byte *)(param_1 + 0x260) & 2) != 0) {
      fVar9 = *(float *)(param_1 + 0x28c) * DAT_0169df4c +
              *(float *)(param_1 + 0x280) * DAT_0169df48 +
              *(float *)(param_1 + 0x274) * DAT_0169df44;
      fVar10 = *(float *)(param_1 + 0x290) * DAT_0169df4c +
               *(float *)(param_1 + 0x284) * DAT_0169df48 +
               *(float *)(param_1 + 0x278) * DAT_0169df44;
      fVar8 = *(float *)(param_1 + 0x294) * DAT_0169df4c +
              *(float *)(param_1 + 0x288) * DAT_0169df48 +
              *(float *)(param_1 + 0x27c) * DAT_0169df44;
    }
    fVar1 = *(float *)(param_1 + 0x270);
    fVar11 = DAT_0169df50;
    fVar12 = DAT_0169df54;
    fVar13 = DAT_0169df58;
    if ((*(byte *)(param_1 + 0x260) & 2) != 0) {
      fVar11 = *(float *)(param_1 + 0x28c) * DAT_0169df58 +
               *(float *)(param_1 + 0x280) * DAT_0169df54 +
               *(float *)(param_1 + 0x274) * DAT_0169df50;
      fVar12 = *(float *)(param_1 + 0x290) * DAT_0169df58 +
               *(float *)(param_1 + 0x284) * DAT_0169df54 +
               *(float *)(param_1 + 0x278) * DAT_0169df50;
      local_44 = *(float *)(param_1 + 0x294) * DAT_0169df58 +
                 *(float *)(param_1 + 0x288) * DAT_0169df54;
      fVar13 = local_44 + *(float *)(param_1 + 0x27c) * DAT_0169df50;
    }
    fVar2 = *(float *)(param_1 + 0x270);
    fVar7 = (float10)fptan((float10)*(float *)(param_1 + 600));
    fVar3 = *(float *)(param_1 + 0x220);
    local_20 = fVar1 * fVar10 * fVar3 + local_2c;
    local_1c = fVar1 * fVar8 * fVar3 + local_28;
    local_24 = fVar1 * fVar9 * fVar3 + local_30;
    local_38 = (float)(fVar7 * (float10)*(float *)(param_1 + 0x220));
    local_8 = fVar12 * fVar2 * local_38;
    local_4 = fVar13 * fVar2 * local_38;
    local_c = fVar11 * fVar2 * local_38;
    local_18 = local_c + local_24;
    local_14 = local_8 + local_20;
    local_8 = local_20 - local_8;
    local_10 = local_4 + local_1c;
    local_c = local_24 - local_c;
    local_4 = local_1c - local_4;
    fVar7 = FUN_00b7ef70(iVar4,&local_30);
    local_38 = (float)fVar7;
    fVar7 = FUN_00b7ef70(iVar4,&local_24);
    local_44 = (float)fVar7;
    fVar7 = FUN_00b7e390(iVar4);
    fVar8 = (float)fVar7;
    if ((float10)local_44 < fVar7) {
      local_44 = fVar8;
    }
    fVar7 = FUN_00b7ef70(iVar4,&local_18);
    local_3c = (float)fVar7;
    if (fVar7 < (float10)fVar8) {
      local_3c = fVar8;
    }
    fVar7 = FUN_00b7ef70(iVar4,&local_c);
    local_40 = (float)fVar7;
    if (fVar7 < (float10)fVar8) {
      local_40 = fVar8;
    }
    pfVar6 = &local_40;
    if (local_40 <= local_3c) {
      pfVar6 = &local_3c;
    }
    pfVar5 = &local_44;
    if (local_44 <= local_38) {
      pfVar5 = &local_38;
    }
    if (*pfVar5 <= *pfVar6 && *pfVar6 != *pfVar5) {
      pfVar5 = pfVar6;
    }
    fVar7 = (float10)fptan((float10)local_34);
    fVar7 = fVar7 * (float10)*(float *)(param_1 + 0x220) + (float10)*pfVar5 + (float10)DAT_015827f0;
    local_34 = (float)fVar7;
    if ((float10)local_28 * (float10)local_28 +
        (float10)local_2c * (float10)local_2c + (float10)local_30 * (float10)local_30 <
        fVar7 * fVar7) {
      pfVar6 = FUN_00449c20(&local_c,&local_30);
      fVar8 = *pfVar6;
      fVar9 = pfVar6[1];
      fVar10 = pfVar6[2];
      *(ushort *)(param_1 + 0x260) = *(ushort *)(param_1 + 0x260) | 4;
      *(float *)(param_1 + 0x264) = fVar8 * local_34;
      *(short *)(param_1 + 0x262) = *(short *)(param_1 + 0x262) + 1;
      *(float *)(param_1 + 0x268) = fVar9 * local_34;
      *(float *)(param_1 + 0x26c) = fVar10 * local_34;
    }
  }
  return;
}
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
#undef DAT_015827f0
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#undef DAT_0169df44
#undef DAT_0169df50
#define DAT_015827f0 (*(float *)GIMG(0x15827f0))
#define DAT_0169deb0 (*(undefined4 *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(undefined4 *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(undefined4 *)GIMG(0x169deb8))
#define DAT_0169df44 (*(float *)GIMG(0x169df44))
#define DAT_0169df50 (*(float *)GIMG(0x169df50))

// FUN_00d23840 @ 0x00d23840 (SporeApp(V2).c:1474588) [ci_lift, frame, regvars]
#undef DAT_0169df44
#define DAT_0169df44 (*(undefined4 *)GIMG(0x169df44))
void FUN_00d23840_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  void *extraout_ECX;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  pfVar3 = (float *)((int)param_1 + 0x168);
  if (*(char *)((int)param_1 + 0x164) == '\0') {
    pfVar3 = (float *)((int)param_1 + 0x13c);
  }
  local_18 = *pfVar3;
  local_14 = pfVar3[1];
  pfVar1 = (float *)((int)param_1 + 0x154);
  local_10 = pfVar3[2];
  pfVar3 = (float *)FUN_0059aed0(local_c,(float *)&DAT_0169df44,pfVar1);
  fVar4 = (float10)*(float *)((int)param_1 + 0x114) - (float10)*(float *)((int)param_1 + 0x13c);
  fVar5 = (float10)*(float *)((int)param_1 + 0x118) - (float10)*(float *)((int)param_1 + 0x140);
  fVar6 = (float10)*(float *)((int)param_1 + 0x11c) - (float10)*(float *)((int)param_1 + 0x144);
  fVar4 = SQRT(fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4);
  fVar2 = (float)fVar4;
  local_18 = *pfVar3 * fVar2 + local_18;
  local_14 = pfVar3[1] * fVar2 + local_14;
  local_10 = pfVar3[2] * fVar2 + local_10;
  if (*(float *)((int)param_1 + 0x44) <= 0.0) {
    fVar4 = (float10)FUN_00d20880(param_1,&local_18,pfVar1);
    param_1 = extraout_ECX;
  }
  else {
    *(undefined4 *)((int)param_1 + 0x1ac) = *(undefined4 *)((int)param_1 + 0x114);
    *(float *)((int)param_1 + 0x1b8) = *pfVar1;
    *(undefined4 *)((int)param_1 + 0x1b0) = *(undefined4 *)((int)param_1 + 0x118);
    *(undefined4 *)((int)param_1 + 0x1b4) = *(undefined4 *)((int)param_1 + 0x11c);
    *(undefined4 *)((int)param_1 + 0x1bc) = *(undefined4 *)((int)param_1 + 0x158);
    *(undefined4 *)((int)param_1 + 0x1c0) = *(undefined4 *)((int)param_1 + 0x15c);
    *(undefined4 *)((int)param_1 + 0x1c4) = *(undefined4 *)((int)param_1 + 0x160);
  }
  FUN_00d21bc0(param_1,0,0.0,(float)fVar4);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_0169df44
#define DAT_0169df44 (*(float *)GIMG(0x169df44))

// FUN_00d239a0 @ 0x00d239a0 (SporeApp(V2).c:1474639) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0169df44
#undef DAT_016c7aa4
#define DAT_0169df44 (*(undefined4 *)GIMG(0x169df44))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00d239a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_00d23a00();
  float *pfVar1;
  float fVar2;
  void *this;
  char cVar3;
  float *pfVar4;
  int iVar5;
  undefined *puVar6;
  int iVar7;
  float *pfVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float *unaff_EBX;
  float *unaff_ESI;
  float unaff_EDI;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define pfStack_6c GHIDRA_FVAR(float *, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define auStack_44 GHIDRA_FARR(undefined1, [4], 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define auStack_34 GHIDRA_FARR(undefined1, [4], 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define afStack_24 GHIDRA_FARR(float, [8], 0x24)
  
  pfVar4 = (float *)FUN_00b3d250();
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00b1fdb0(iVar5);
  cVar3 = '\0';
  puVar6 = (undefined *)FUN_00b5b800();
  if (puVar6 == &DAT_01654c05) {
    cVar3 = '\x01';
  }
  else {
    iVar7 = FUN_00d38840();
    if (*(int *)(iVar7 + 100) == 0) {
      iVar7 = *(int *)(DAT_016c7aa4 + 0x68);
      if (iVar7 == 0) goto LAB_00d23a00;
    }
    else {
      iVar7 = FUN_00d38840();
      iVar7 = *(int *)(iVar7 + 100);
    }
    cVar3 = *(char *)(iVar7 + 0x54);
  }
LAB_00d23a00: ;
  if ((((iVar5 != 0) && (*(char *)(iVar5 + 0xb5e) == '\0')) && (pfVar4 != (float *)0x0)) &&
     (cVar3 != '\0')) {
    pfVar1 = (float *)(param_1 + 0x60);
    pfVar8 = (float *)FUN_0059aed0(&local_50,(float *)&DAT_0169df44,pfVar1);
    local_5c = *pfVar8;
    local_58 = pfVar8[1];
    local_54 = pfVar8[2];
    pfVar8 = FUN_00449c20(&local_50,(float *)(param_1 + 0x48));
    fVar12 = local_58 * pfVar8[1] + local_54 * pfVar8[2] + local_5c * *pfVar8;
    local_50 = local_5c - fVar12 * *pfVar8;
    local_4c = local_58 - fVar12 * pfVar8[1];
    local_48 = local_54 - fVar12 * pfVar8[2];
    FUN_00449c20(&local_5c,&local_50);
    fVar12 = 2.8026e-45;
    cVar3 = (**(code **)((int)*pfVar4 + 0x18))();
    if (cVar3 == '\0') {
      unaff_EBX = FUN_00449c20(afStack_24,(float *)(param_1 + 0x114));
      pfVar8 = (float *)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x5c))((void *)(iVar5 + 0xc0), auStack_34);
      fVar13 = *unaff_ESI * *pfVar8 + unaff_ESI[1] * pfVar8[1] + unaff_ESI[2] * pfVar8[2];
      local_58 = *pfVar8 - fVar13 * *unaff_ESI;
      local_54 = pfVar8[1] - fVar13 * unaff_ESI[1];
      local_50 = pfVar8[2] - fVar13 * unaff_ESI[2];
      pfVar8 = FUN_00449c20(&local_48,&local_58);
      local_58 = *pfVar8;
      local_54 = pfVar8[1];
      local_50 = pfVar8[2];
    }
    else {
      pfVar8 = (float *)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x5c))((void *)(iVar5 + 0xc0), auStack_44);
      local_58 = -*pfVar8;
      local_54 = -pfVar8[1];
      local_50 = -pfVar8[2];
      pfVar8 = FUN_00449c20(&fStack_38,(float *)(param_1 + 0x114));
      fVar13 = local_54 * pfVar8[1] + local_50 * pfVar8[2] + local_58 * *pfVar8;
      local_58 = local_58 - fVar13 * *pfVar8;
      local_54 = local_54 - fVar13 * pfVar8[1];
      local_50 = local_50 - fVar13 * pfVar8[2];
      pfVar8 = FUN_00449c20(&fStack_28,&local_58);
      local_58 = *pfVar8;
      local_54 = pfVar8[1];
      local_50 = pfVar8[2];
    }
    puVar9 = FUN_00d2e340();
    puVar9[6] = local_58;
    puVar9[7] = local_54;
    puVar9[8] = local_50;
    puVar9 = FUN_00d2e340();
    fVar13 = (float)puVar9[7];
    fVar14 = (float)puVar9[8] * local_5c;
    fVar2 = (float)puVar9[6];
    cVar3 = (**(code **)((int)*unaff_EBX + 0x18))(2);
    if (cVar3 != '\0') {
      unaff_EDI = unaff_EDI * -1.0;
    }
    if (0.99 <= unaff_EDI) {
      pfVar4 = FUN_00449c20(&fStack_2c,(float *)(param_1 + 0x114));
      pfVar8 = (float *)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x5c))((void *)(iVar5 + 0xc0), &fStack_3c);
      if (0.0 < (*pfVar4 * pfVar8[2] - *pfVar8 * pfVar4[2]) * fStack_68 +
                (*pfVar8 * pfVar4[1] - *pfVar4 * pfVar8[1]) * ghidra_p2f((void *)(pfVar1)) +
                (pfVar4[2] * pfVar8[1] - pfVar4[1] * pfVar8[2]) * ghidra_p2f((void *)(pfStack_6c))) {
        unaff_EDI = unaff_EDI * -1.0;
      }
      *(float **)(param_1 + 0x38) = pfStack_6c;
      *(float *)(param_1 + 0x3c) = fStack_68;
      *(float *)(param_1 + 0x174) = unaff_EDI;
      *(float *)(param_1 + 0xf8) = unaff_EDI;
      *(float **)(param_1 + 0x40) = pfVar1;
      *(undefined1 *)(param_1 + 0x2b2) = 0;
      *(undefined4 *)(param_1 + 0x1ec) = 1;
    }
    else {
      if (unaff_EDI <= -1.0) {
        unaff_EDI = -1.0;
      }
      fStack_2c = unaff_EDI;
      if (1.0 <= unaff_EDI) {
        fStack_2c = 1.0;
      }
      fVar11 = (float10)ghidra_CIacos();
      fStack_3c = (float)ABS(fVar11);
      if ((float)ABS(fVar11) <= -1.553343) {
        fStack_3c = -1.553343;
      }
      if (1.553343 <= fStack_3c) {
        fStack_3c = 1.553343;
      }
      pfVar4 = (float *)FUN_0059aed0(&fStack_2c,(float *)&DAT_0169df44,pfVar4);
      local_5c = pfVar4[1] * pfStack_6c[2] - pfVar4[2] * pfStack_6c[1];
      local_58 = pfVar4[2] * *pfStack_6c - *pfVar4 * pfStack_6c[2];
      local_54 = *pfVar4 * pfStack_6c[1] - pfVar4[1] * *pfStack_6c;
      FUN_00d2e340();
      cVar3 = (**(code **)(*(int *)ghidra_f2p((fVar13 * (float)(param_1 + 0x48) + fVar14 +
                                   fVar2 * ghidra_p2f((void *)(pfVar1)))) + 0x18))(2);
      if (cVar3 != '\0') {
        fVar12 = fVar12 * -1.0;
      }
      pfVar4 = (float *)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x2c))((void *)(iVar5 + 0xc0));
      pfVar4 = FUN_00449c20(&fStack_30,pfVar4);
      pfVar4 = (float *)SetQuaternionFromAxisAngle(&local_50,pfVar4,fVar12);
      FUN_00c64ad0(&fStack_40,pfVar4);
      pfVar4 = &fStack_40;
      puVar9 = FUN_00d2e340();
      puVar9 = (undefined4 *)FUN_0059aed0(&fStack_30,(float *)(puVar9 + 6),pfVar4);
      puVar10 = FUN_00d2e340();
      puVar10[6] = *puVar9;
      puVar10[7] = puVar9[1];
      puVar10[8] = puVar9[2];
      puVar9 = FUN_00d2e340();
      pfVar4 = FUN_00449c20(&fStack_30,(float *)(puVar9 + 6));
      fVar12 = *pfVar4;
      fVar13 = pfVar4[1];
      fVar2 = pfVar4[2];
      puVar9 = FUN_00d2e340();
      puVar9[6] = fVar12;
      puVar9[7] = fVar13;
      puVar9[8] = fVar2;
      puVar9 = FUN_00d2e340();
      *(undefined1 *)((int)puVar9 + 0x11) = 1;
      puVar9 = FUN_00d2e340();
      *(undefined1 *)((int)puVar9 + 0xf) = 1;
      iVar5 = FUN_00d38840();
      this = *(void **)(iVar5 + 100);
      if ((this != (void *)0x0) && (*(char *)((int)this + 0x54) != '\0')) {
        FUN_00d31a70(this,'\0','\x01');
        return;
      }
    }
  }
  return;
}
#undef pfStack_6c
#undef fStack_68
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef auStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef auStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef afStack_24
#undef DAT_0169df44
#undef DAT_016c7aa4
#define DAT_0169df44 (*(float *)GIMG(0x169df44))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00d24070 @ 0x00d24070 (SporeApp(V2).c:1474832) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_015827f4
#undef DAT_015827f8
#undef DAT_016c7aa4
#define DAT_015827f4 (*(undefined4 *)GIMG(0x15827f4))
#define DAT_015827f8 (*(undefined4 *)GIMG(0x15827f8))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00d24070_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00d240c9();
  float fVar1;
  float fVar2;
  void *this;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  int iVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  float unaff_EBP;
  float10 fVar12;
  float fVar13;
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define afStack_24 GHIDRA_FARR(float, [3], 0x24)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define afStack_14 GHIDRA_FARR(float, [5], 0x14)
  
  iVar4 = FUN_00b3d250();
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00b1fdb0(iVar5);
  cVar3 = '\0';
  puVar6 = (undefined *)FUN_00b5b800();
  if (puVar6 == &DAT_01654c05) {
    cVar3 = '\x01';
  }
  else {
    iVar7 = FUN_00d38840();
    if (*(int *)(iVar7 + 100) == 0) {
      iVar7 = *(int *)(DAT_016c7aa4 + 0x68);
      if (iVar7 == 0) goto LAB_00d240c9;
    }
    else {
      iVar7 = FUN_00d38840();
      iVar7 = *(int *)(iVar7 + 100);
    }
    cVar3 = *(char *)(iVar7 + 0x54);
  }
LAB_00d240c9: ;
  if ((((iVar5 != 0) && (*(char *)(iVar5 + 0xb5e) == '\0')) && (iVar4 != 0)) && (cVar3 != '\0')) {
    (**(code **)(*(int *)(iVar5 + 0xc0) + 0x5c))((void *)(iVar5 + 0xc0), &local_3c);
    fStack_4c = *(float *)(param_1 + 0x70);
    fStack_48 = *(float *)(param_1 + 0x74);
    fStack_44 = *(float *)(param_1 + 0x78);
    pfVar8 = FUN_00449c20(&fStack_34,(float *)(param_1 + 0x48));
    fVar13 = pfVar8[1] * fStack_48 + pfVar8[2] * fStack_44 + *pfVar8 * fStack_4c;
    fStack_34 = fStack_4c - *pfVar8 * fVar13;
    fStack_30 = fStack_48 - pfVar8[1] * fVar13;
    fStack_2c = fStack_44 - pfVar8[2] * fVar13;
    FUN_00449c20(&fStack_4c,&fStack_34);
    pfVar8 = FUN_00449c20(afStack_24,(float *)(param_1 + 0x114));
    fVar13 = pfVar8[2] * fStack_38 + pfVar8[1] * local_3c + *pfVar8 * fStack_40;
    fStack_34 = fStack_40 - *pfVar8 * fVar13;
    fStack_30 = local_3c - pfVar8[1] * fVar13;
    fStack_2c = fStack_38 - pfVar8[2] * fVar13;
    pfVar8 = FUN_00449c20(afStack_14,&fStack_34);
    fVar13 = *pfVar8;
    fStack_30 = pfVar8[1];
    fStack_2c = pfVar8[2];
    puVar9 = FUN_00d2e340();
    puVar9[6] = fVar13;
    puVar9[7] = fStack_30;
    puVar9[8] = fStack_2c;
    puVar9 = FUN_00d2e340();
    if (0.99 < (float)puVar9[7] * fStack_48 + (float)puVar9[8] * fStack_44 +
               fStack_4c * (float)puVar9[6]) {
      puVar9 = FUN_00d2e340();
      afStack_14[0] =
           (float)puVar9[6] * fStack_4c +
           (float)puVar9[8] * fStack_44 + (float)puVar9[7] * fStack_48;
      if (afStack_14[0] <= -1.0) {
        afStack_14[0] = -1.0;
      }
      if (1.0 <= afStack_14[0]) {
        afStack_14[0] = 1.0;
      }
      fVar12 = (float10)ghidra_CIacos();
      fVar13 = (float)fVar12;
      pfVar8 = FUN_00449c20(afStack_14,(float *)(param_1 + 0x114));
      if (0.0 < (pfVar8[2] * local_3c - pfVar8[1] * fStack_38) * fStack_4c +
                (*pfVar8 * fStack_38 - pfVar8[2] * fStack_40) * fStack_48 +
                (pfVar8[1] * fStack_40 - *pfVar8 * local_3c) * fStack_44) {
        fVar13 = fVar13 * -1.0;
      }
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0xb8);
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0xbc);
      *(float *)(param_1 + 0x174) = fVar13;
      *(float *)(param_1 + 0xf8) = fVar13;
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0xc0);
      *(undefined1 *)(param_1 + 0x2b4) = 0;
      *(undefined4 *)(param_1 + 0x1ec) = 1;
      return;
    }
    piVar10 = (int *)FUN_00b3d250();
    cVar3 = (**(code **)(*piVar10 + 0x18))((void *)(piVar10), 3);
    if (cVar3 == '\0') {
      piVar10 = (int *)FUN_00b3d250();
      cVar3 = (**(code **)(*piVar10 + 0x18))((void *)(piVar10), 4);
      if (cVar3 != '\0') {
        puVar6 = (undefined *)FUN_00b5b800();
        fVar13 = DAT_015827f8;
        if (puVar6 != &DAT_01654c05) {
          fVar13 = DAT_015827f4;
        }
        unaff_EBP = fVar13 * -0.017453292;
      }
    }
    else {
      puVar6 = (undefined *)FUN_00b5b800();
      if (puVar6 == &DAT_01654c05) {
        unaff_EBP = DAT_015827f8 * 0.017453292;
      }
      else {
        unaff_EBP = DAT_015827f4 * 0.017453292;
      }
    }
    if (1.5258789e-05 < ABS(unaff_EBP)) {
      pfVar8 = (float *)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x2c))((void *)(iVar5 + 0xc0));
      pfVar8 = FUN_00449c20(&fStack_18,pfVar8);
      pfVar8 = (float *)SetQuaternionFromAxisAngle(&fStack_38,pfVar8,unaff_EBP);
      FUN_00c64ad0(&fStack_28,pfVar8);
      pfVar8 = &fStack_28;
      puVar9 = FUN_00d2e340();
      puVar9 = (undefined4 *)FUN_0059aed0(&fStack_18,(float *)(puVar9 + 6),pfVar8);
      puVar11 = FUN_00d2e340();
      puVar11[6] = *puVar9;
      puVar11[7] = puVar9[1];
      puVar11[8] = puVar9[2];
      puVar9 = FUN_00d2e340();
      pfVar8 = FUN_00449c20(&fStack_18,(float *)(puVar9 + 6));
      fVar13 = *pfVar8;
      fVar1 = pfVar8[1];
      fVar2 = pfVar8[2];
      puVar9 = FUN_00d2e340();
      puVar9[6] = fVar13;
      puVar9[7] = fVar1;
      puVar9[8] = fVar2;
      puVar9 = FUN_00d2e340();
      *(undefined1 *)((int)puVar9 + 0x11) = 1;
      puVar9 = FUN_00d2e340();
      *(undefined1 *)((int)puVar9 + 0xf) = 1;
      iVar4 = FUN_00d38840();
      this = *(void **)(iVar4 + 100);
      if ((this != (void *)0x0) && (*(char *)((int)this + 0x54) != '\0')) {
        FUN_00d31a70(this,'\0','\x01');
        return;
      }
    }
  }
  return;
}
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef local_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef afStack_24
#undef fStack_18
#undef afStack_14
#undef DAT_015827f4
#undef DAT_015827f8
#undef DAT_016c7aa4
#define DAT_015827f4 (*(float *)GIMG(0x15827f4))
#define DAT_015827f8 (*(float *)GIMG(0x15827f8))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00d24550 @ 0x00d24550 (SporeApp(V2).c:1475000) [ci_lift, code_label, frame]
#undef DAT_0169df44
#define DAT_0169df44 (*(undefined4 *)GIMG(0x169df44))
void FUN_00d24550_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00d2458d();
  char cVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  float fVar6;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  uVar2 = FUN_008d2fb0(0x3ea);
  if ((char)uVar2 == '\0') {
    uVar2 = FUN_008d2fb0(0x3e9);
    if ((char)uVar2 == '\0') goto LAB_00d2458d;
  }
  *(undefined4 *)(param_1 + 0x1ec) = 0;
  *(undefined4 *)(param_1 + 0x1f0) = 0;
LAB_00d2458d: ;
  if ((*(int *)(param_1 + 0x1ec) != 0) || (*(int *)(param_1 + 0x1f0) != 1)) {
    if ((*(int *)(param_1 + 0x1ec) == 1) && (*(int *)(param_1 + 0x1f0) == 0)) {
      cVar1 = FUN_00d20970();
      iVar3 = FUN_00b3d300();
      iVar3 = FUN_00b1fdb0(iVar3);
      if ((iVar3 != 0) && (cVar1 != '\0')) {
        pfVar4 = (float *)FUN_0059aed0(&local_10,(float *)&DAT_0169df44,(float *)(param_1 + 0x60));
        local_1c = *pfVar4;
        local_18 = pfVar4[1];
        local_14 = pfVar4[2];
        pfVar4 = FUN_00449c20(&local_10,(float *)(param_1 + 0x48));
        fVar6 = pfVar4[1] * local_18 + pfVar4[2] * local_14 + *pfVar4 * local_1c;
        local_10 = local_1c - *pfVar4 * fVar6;
        local_c = local_18 - pfVar4[1] * fVar6;
        local_8 = local_14 - pfVar4[2] * fVar6;
        FUN_00449c20(&local_1c,&local_10);
        local_10 = *(float *)(param_1 + 0x38) * local_1c +
                   *(float *)(param_1 + 0x3c) * local_18 + *(float *)(param_1 + 0x40) * local_14;
        if (local_10 <= -1.0) {
          local_10 = -1.0;
        }
        if (1.0 <= local_10) {
          local_10 = 1.0;
        }
        fVar5 = (float10)ghidra_CIacos();
        fVar6 = (float)fVar5;
        pfVar4 = FUN_00449c20(&local_10,(float *)(param_1 + 0x114));
        if (0.0 < (*(float *)(param_1 + 0x38) * pfVar4[1] - *pfVar4 * *(float *)(param_1 + 0x3c)) *
                  local_14 +
                  (*pfVar4 * *(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x38) * pfVar4[2]) *
                  local_18 +
                  (pfVar4[2] * *(float *)(param_1 + 0x3c) - pfVar4[1] * *(float *)(param_1 + 0x40))
                  * local_1c) {
          fVar6 = fVar6 * -1.0;
        }
        *(float *)(param_1 + 0x174) = fVar6;
        *(float *)(param_1 + 0xf8) = fVar6;
        *(undefined4 *)(param_1 + 0x1ec) = 0;
      }
    }
    return;
  }
  cVar1 = FUN_00d20970();
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00b1fdb0(iVar3);
  if ((iVar3 != 0) && (cVar1 != '\0')) {
    if (*(char *)(param_1 + 500) != '\0') {
      FUN_00d239a0(param_1);
      return;
    }
    FUN_00d24070(param_1);
    return;
  }
  *(undefined4 *)(param_1 + 0x1ec) = 1;
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_0169df44
#define DAT_0169df44 (*(float *)GIMG(0x169df44))

// FUN_00d247f0 @ 0x00d247f0 (SporeApp(V2).c:1475085) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0158275d
#undef DAT_0158275e
#undef DAT_0158275f
#undef DAT_0158276c
#undef DAT_01582770
#undef DAT_01582774
#undef DAT_01582778
#undef DAT_0158277c
#undef DAT_01582780
#undef DAT_01582784
#undef DAT_01582785
#undef DAT_01582788
#undef DAT_0158278c
#undef DAT_01582790
#undef DAT_01582794
#undef DAT_01582798
#undef DAT_0158279c
#undef DAT_015827a0
#undef DAT_015827a4
#undef DAT_015827b0
#undef DAT_015827bc
#undef DAT_015827c4
#undef DAT_015827cc
#undef DAT_015827d0
#undef DAT_015827d4
#undef DAT_015827f0
#undef DAT_015827f4
#undef DAT_015827f8
#undef DAT_0169de80
#undef DAT_0169de81
#undef DAT_0169de84
#undef DAT_0169de90
#undef DAT_0169de94
#undef _DAT_01582760
#undef _DAT_01582764
#undef _DAT_01582768
#undef _DAT_015827a8
#undef _DAT_015827b4
#undef _DAT_015827b8
#undef _DAT_015827c0
#undef _DAT_015827c8
#undef _DAT_015827d8
#undef _DAT_015827fc
#define DAT_0158275d (*(char *)GIMG(0x158275d))
#define DAT_0158275e (*(undefined1 *)GIMG(0x158275e))
#define DAT_0158275f (*(undefined1 *)GIMG(0x158275f))
#define DAT_0158276c (*(undefined4 *)GIMG(0x158276c))
#define DAT_01582770 (*(undefined4 *)GIMG(0x1582770))
#define DAT_01582774 (*(undefined4 *)GIMG(0x1582774))
#define DAT_01582778 (*(undefined4 *)GIMG(0x1582778))
#define DAT_0158277c (*(undefined4 *)GIMG(0x158277c))
#define DAT_01582780 (*(undefined4 *)GIMG(0x1582780))
#define DAT_01582784 (*(undefined1 *)GIMG(0x1582784))
#define DAT_01582785 (*(undefined1 *)GIMG(0x1582785))
#define DAT_01582788 (*(undefined4 *)GIMG(0x1582788))
#define DAT_0158278c (*(undefined4 *)GIMG(0x158278c))
#define DAT_01582790 (*(undefined4 *)GIMG(0x1582790))
#define DAT_01582794 (*(undefined4 *)GIMG(0x1582794))
#define DAT_01582798 (*(undefined4 *)GIMG(0x1582798))
#define DAT_0158279c (*(undefined4 *)GIMG(0x158279c))
#define DAT_015827a0 (*(undefined4 *)GIMG(0x15827a0))
#define DAT_015827a4 (*(undefined4 *)GIMG(0x15827a4))
#define DAT_015827b0 (*(float *)GIMG(0x15827b0))
#define DAT_015827bc (*(float *)GIMG(0x15827bc))
#define DAT_015827c4 (*(undefined4 *)GIMG(0x15827c4))
#define DAT_015827cc (*(undefined4 *)GIMG(0x15827cc))
#define DAT_015827d0 (*(undefined4 *)GIMG(0x15827d0))
#define DAT_015827d4 (*(undefined4 *)GIMG(0x15827d4))
#define DAT_015827f0 (*(undefined4 *)GIMG(0x15827f0))
#define DAT_015827f4 (*(undefined4 *)GIMG(0x15827f4))
#define DAT_015827f8 (*(undefined4 *)GIMG(0x15827f8))
#define DAT_0169de80 (*(undefined1 *)GIMG(0x169de80))
#define DAT_0169de81 (*(undefined1 *)GIMG(0x169de81))
#define DAT_0169de84 (*(char *)GIMG(0x169de84))
#define DAT_0169de90 (*(float *)GIMG(0x169de90))
#define DAT_0169de94 (*(float *)GIMG(0x169de94))
#define _DAT_01582760 (*(undefined4 *)GIMG(0x1582760))
#define _DAT_01582764 (*(undefined4 *)GIMG(0x1582764))
#define _DAT_01582768 (*(undefined4 *)GIMG(0x1582768))
#define _DAT_015827a8 (*(undefined4 *)GIMG(0x15827a8))
#define _DAT_015827b4 (*(undefined4 *)GIMG(0x15827b4))
#define _DAT_015827b8 (*(undefined4 *)GIMG(0x15827b8))
#define _DAT_015827c0 (*(undefined4 *)GIMG(0x15827c0))
#define _DAT_015827c8 (*(undefined4 *)GIMG(0x15827c8))
#define _DAT_015827d8 (*(undefined4 *)GIMG(0x15827d8))
#define _DAT_015827fc (*(undefined4 *)GIMG(0x15827fc))
void FUN_00d247f0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined *puVar4;
  uint *puVar5;
  float *pfVar6;
  void *this;
  undefined4 *unaff_EBP;
  int *unaff_ESI;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FARR(undefined4 *, [2], 0x10)
#define puStack_8 GHIDRA_FVAR(undefined *, 0x8)
  
  if (((*(int **)(param_1 + 0x308) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)(param_1 + 0x308) + 0x24))((void *)(*(int *)(param_1 + 0x308)), 0x1102b20,local_10), cVar1 != '\0')
      ) && (*(short *)((int)local_10[0] + 0x12) == 0xd)) {
    puVar2 = FUN_0041ea70(local_10[0]);
    *(undefined4 *)(param_1 + 0x220) = *puVar2;
  }
  if (((*(int **)(param_1 + 0x308) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)(param_1 + 0x308) + 0x24))((void *)(*(int *)(param_1 + 0x308)), 0x1102b2f,local_10), cVar1 != '\0')
      ) && (*(short *)((int)local_10[0] + 0x12) == 0xd)) {
    puVar2 = FUN_0041ea70(local_10[0]);
    *(undefined4 *)(param_1 + 0x224) = *puVar2;
  }
  piVar3 = (int *)PropertyManager();
  piStack_14 = (int *)0x0;
  uVar7 = 0xd03a25cf;
  uVar8 = 0xad56080c;
  puVar4 = (undefined *)FUN_00b5b800();
  piVar9 = piStack_14;
  if (puVar4 == &DAT_01654c10) {
    uVar7 = 0x70ec1123;
    uVar8 = 0x408a0100;
    puStack_8 = &DAT_00b1b104;
  }
  if (piStack_14 != (int *)0x0) {
    piStack_14 = (int *)0x0;
    (**(code **)(*piVar9 + 4))((void *)(piVar9));
  }
  cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uVar7,uVar8,&piStack_14);
  if (cVar1 != '\0') {
    if (unaff_ESI != (int *)0x0) {
      cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xb060e649,&stack0xffffffe4);
      if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 9)) {
        puVar5 = FUN_0041e990(unaff_EBP);
        if (*puVar5 < 3) {
          *(uint *)(param_1 + 0x1ec) = *puVar5;
        }
      }
      if (unaff_ESI != (int *)0x0) {
        cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xb03ee61d,&stack0xffffffe4);
        if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
          puVar2 = FUN_0041ea70(unaff_EBP);
          *(undefined4 *)(param_1 + 0x218) = *puVar2;
        }
        if (unaff_ESI != (int *)0x0) {
          cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x503ee62b,&stack0xffffffe4);
          if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
            pfVar6 = (float *)FUN_0041ea70(unaff_EBP);
            *(float *)(param_1 + 0x21c) = *pfVar6 * 0.017453292;
          }
          if (unaff_ESI != (int *)0x0) {
            cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x303eb34d,&stack0xffffffe4);
            if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
              puVar2 = FUN_0041ea70(unaff_EBP);
              *(undefined4 *)(param_1 + 0x210) = *puVar2;
            }
            if (unaff_ESI != (int *)0x0) {
              cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x703eb357,&stack0xffffffe4);
              if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                puVar2 = FUN_0041ea70(unaff_EBP);
                *(undefined4 *)(param_1 + 0x214) = *puVar2;
              }
              if (unaff_ESI != (int *)0x0) {
                cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xd0723c18,&stack0xffffffe4);
                if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 1)) {
                  puVar2 = FUN_0041e920(unaff_EBP);
                  DAT_0169de80 = *(undefined1 *)puVar2;
                }
                if (unaff_ESI != (int *)0x0) {
                  cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x30723c1d,&stack0xffffffe4);
                  if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 1)) {
                    puVar2 = FUN_0041e920(unaff_EBP);
                    DAT_0169de81 = *(undefined1 *)puVar2;
                  }
                  if (unaff_ESI != (int *)0x0) {
                    cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x50723c22,&stack0xffffffe4);
                    if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                      pfVar6 = (float *)FUN_0041ea70(unaff_EBP);
                      DAT_01582850 = *pfVar6 * 0.017453292;
                    }
                    if (unaff_ESI != (int *)0x0) {
                      cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xf0723c26,&stack0xffffffe4);
                      if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                        pfVar6 = (float *)FUN_0041ea70(unaff_EBP);
                        DAT_01582854 = *pfVar6 * 0.017453292;
                      }
                      if (unaff_ESI != (int *)0x0) {
                        cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x70723c2c,&stack0xffffffe4);
                        if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                          pfVar6 = (float *)FUN_0041ea70(unaff_EBP);
                          DAT_01582858 = *pfVar6 * 0.017453292;
                        }
                        if (unaff_ESI != (int *)0x0) {
                          cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x70723c32,&stack0xffffffe4);
                          if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                            pfVar6 = (float *)FUN_0041ea70(unaff_EBP);
                            DAT_0158285c = *pfVar6 * 0.017453292;
                          }
                          if (unaff_ESI != (int *)0x0) {
                            cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x90723c38,&stack0xffffffe4);
                            if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                              pfVar6 = (float *)FUN_0041ea70(unaff_EBP);
                              DAT_01582860 = *pfVar6 * 0.017453292;
                            }
                            if (unaff_ESI != (int *)0x0) {
                              cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xb0723c3c,&stack0xffffffe4);
                              if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                pfVar6 = (float *)FUN_0041ea70(unaff_EBP);
                                DAT_01582864 = *pfVar6 * 0.017453292;
                              }
                              if (unaff_ESI != (int *)0x0) {
                                cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x7b68967,&stack0xffffffe4)
                                ;
                                if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                  pfVar6 = (float *)FUN_0041ea70(unaff_EBP);
                                  *(float *)(param_1 + 0x208) = *pfVar6 * 0.017453292;
                                }
                                if (unaff_ESI != (int *)0x0) {
                                  cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                    ((void *)(unaff_ESI), 0x7b68979,&stack0xffffffe4);
                                  if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd))
                                  {
                                    pfVar6 = (float *)FUN_0041ea70(unaff_EBP);
                                    *(float *)(param_1 + 0x20c) = *pfVar6 * 0.017453292;
                                  }
                                  if (unaff_ESI != (int *)0x0) {
                                    cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                      ((void *)(unaff_ESI), 0x19bdd9c,&stack0xffffffe4);
                                    if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 1))
                                    {
                                      puVar2 = FUN_0041e920(unaff_EBP);
                                      DAT_0169de82 = *(undefined1 *)puVar2;
                                    }
                                    if (unaff_ESI != (int *)0x0) {
                                      cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                        ((void *)(unaff_ESI), 0x19d778a,&stack0xffffffe4);
                                      if ((cVar1 != '\0') &&
                                         (*(short *)((int)unaff_EBP + 0x12) == 1)) {
                                        puVar2 = FUN_0041e920(unaff_EBP);
                                        DAT_0158275c = *(undefined1 *)puVar2;
                                      }
                                      if (unaff_ESI != (int *)0x0) {
                                        cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                          ((void *)(unaff_ESI), 0xf06d1e9b,&stack0xffffffe4);
                                        if ((cVar1 != '\0') &&
                                           (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                          pfVar6 = (float *)FUN_0041ea70(unaff_EBP);
                                          *(float *)(param_1 + 0x1f8) = *pfVar6 * 0.0034906585;
                                        }
                                        if (unaff_ESI != (int *)0x0) {
                                          cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                            ((void *)(unaff_ESI), 0x306d1e9e,&stack0xffffffe4);
                                          if ((cVar1 != '\0') &&
                                             (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                            pfVar6 = (float *)FUN_0041ea70(unaff_EBP);
                                            *(float *)(param_1 + 0x1fc) = *pfVar6 * 0.0034906585;
                                          }
                                          if (((unaff_ESI != (int *)0x0) &&
                                              (cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                 ((void *)(unaff_ESI), 0x506d1ea0,&stack0xffffffe4),
                                              cVar1 != '\0')) &&
                                             (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                            puVar2 = FUN_0041ea70(unaff_EBP);
                                            *(undefined4 *)(param_1 + 0x200) = *puVar2;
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
    pfVar6 = (float *)(param_1 + 0x240);
    uVar10 = 0xedb1e6ec;
    piVar9 = unaff_ESI;
    FUN_006a10c0(unaff_ESI,0xedb1e6ec,pfVar6,uVar7,uVar8);
    *pfVar6 = *pfVar6 * 0.017453292;
    pfVar6 = (float *)(param_1 + 0x248);
    *(float *)(param_1 + 0x244) = *(float *)(param_1 + 0x244) * 0.017453292;
    FUN_006a10c0(unaff_ESI,0x50c6e997,pfVar6,piVar9,uVar10);
    *pfVar6 = *pfVar6 * 0.017453292;
    *(float *)(param_1 + 0x24c) = *(float *)(param_1 + 0x24c) * 0.017453292;
    if (unaff_ESI != (int *)0x0) {
      cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x22fb568c,&stack0xffffffe4);
      if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
        puVar2 = FUN_0041ea70(unaff_EBP);
        *(undefined4 *)(param_1 + 0x250) = *puVar2;
      }
      if (unaff_ESI != (int *)0x0) {
        cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x14f8c017,&stack0xffffffe4);
        if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
          puVar2 = FUN_0041ea70(unaff_EBP);
          _DAT_015827b4 = *puVar2;
        }
        if (unaff_ESI != (int *)0x0) {
          cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xeec1bc52,&stack0xffffffe4);
          if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
            puVar2 = FUN_0041ea70(unaff_EBP);
            DAT_015827a4 = *puVar2;
          }
          if (((unaff_ESI != (int *)0x0) &&
              (cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x47a9c597,&stack0xffffffe4), cVar1 != '\0')
              ) && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
            pfVar6 = (float *)FUN_0041ea70(unaff_EBP);
            DAT_01582870 = *pfVar6;
          }
        }
      }
    }
    DAT_01582870 = DAT_01582870 * 0.017453292;
    if (((unaff_ESI != (int *)0x0) &&
        (cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x8c78383d,&stack0xffffffe4), cVar1 != '\0')) &&
       (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
      pfVar6 = (float *)FUN_0041ea70(unaff_EBP);
      DAT_01582874 = *pfVar6;
    }
    DAT_01582874 = DAT_01582874 * 0.017453292;
    if (unaff_ESI != (int *)0x0) {
      cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xc8624936,&stack0xffffffe4);
      if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
        puVar2 = FUN_0041ea70(unaff_EBP);
        _DAT_015827a8 = *puVar2;
      }
      if (unaff_ESI != (int *)0x0) {
        cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x3dbe5f51,&stack0xffffffe4);
        if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
          puVar2 = FUN_0041ea70(unaff_EBP);
          DAT_015827b0 = *puVar2;
        }
        if (unaff_ESI != (int *)0x0) {
          cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x126ecc27,&stack0xffffffe4);
          if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
            puVar2 = FUN_0041ea70(unaff_EBP);
            _DAT_015827b8 = *puVar2;
          }
          if (unaff_ESI != (int *)0x0) {
            cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xe815bc27,&stack0xffffffe4);
            if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
              puVar2 = FUN_0041ea70(unaff_EBP);
              DAT_015827bc = *puVar2;
            }
            if (unaff_ESI != (int *)0x0) {
              cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xb5f3ddd9,&stack0xffffffe4);
              if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                puVar2 = FUN_0041ea70(unaff_EBP);
                _DAT_015827c0 = *puVar2;
              }
              if (unaff_ESI != (int *)0x0) {
                cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x61197290,&stack0xffffffe4);
                if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                  puVar2 = FUN_0041ea70(unaff_EBP);
                  DAT_015827c4 = *puVar2;
                }
                if (unaff_ESI != (int *)0x0) {
                  cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xbc7c9cee,&stack0xffffffe4);
                  if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                    puVar2 = FUN_0041ea70(unaff_EBP);
                    _DAT_015827c8 = *puVar2;
                  }
                  if (unaff_ESI != (int *)0x0) {
                    cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x60ea71bd,&stack0xffffffe4);
                    if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                      puVar2 = FUN_0041ea70(unaff_EBP);
                      DAT_015827cc = *puVar2;
                    }
                    if (unaff_ESI != (int *)0x0) {
                      cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x8a1a6bc7,&stack0xffffffe4);
                      if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                        puVar2 = FUN_0041ea70(unaff_EBP);
                        DAT_015827d0 = *puVar2;
                      }
                      if (unaff_ESI != (int *)0x0) {
                        cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x29ce91,&stack0xffffffe4);
                        if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                          puVar2 = FUN_0041ea70(unaff_EBP);
                          DAT_015827d4 = *puVar2;
                        }
                        if (unaff_ESI != (int *)0x0) {
                          cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x8d98b7f8,&stack0xffffffe4);
                          if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                            puVar2 = FUN_0041ea70(unaff_EBP);
                            _DAT_015827d8 = *puVar2;
                          }
                          if (unaff_ESI != (int *)0x0) {
                            cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xff6e121b,&stack0xffffffe4);
                            if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                              puVar2 = FUN_0041ea70(unaff_EBP);
                              DAT_0169de90 = *puVar2;
                            }
                            if (unaff_ESI != (int *)0x0) {
                              cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xca517888,&stack0xffffffe4);
                              if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                puVar2 = FUN_0041ea70(unaff_EBP);
                                DAT_0169de94 = *puVar2;
                              }
                              if (unaff_ESI != (int *)0x0) {
                                cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                  ((void *)(unaff_ESI), 0x7be527ed,&stack0xffffffe4);
                                if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                  puVar2 = FUN_0041ea70(unaff_EBP);
                                  DAT_0169de98 = *puVar2;
                                }
                                if (unaff_ESI != (int *)0x0) {
                                  cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                    ((void *)(unaff_ESI), 0x1a57b85,&stack0xffffffe4);
                                  if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd))
                                  {
                                    puVar2 = FUN_0041ea70(unaff_EBP);
                                    _DAT_01582760 = *puVar2;
                                  }
                                  if (unaff_ESI != (int *)0x0) {
                                    cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                      ((void *)(unaff_ESI), 0x1a57b91,&stack0xffffffe4);
                                    if ((cVar1 != '\0') &&
                                       (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                      puVar2 = FUN_0041ea70(unaff_EBP);
                                      _DAT_01582764 = *puVar2;
                                    }
                                    if (unaff_ESI != (int *)0x0) {
                                      cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                        ((void *)(unaff_ESI), 0x1a57b9b,&stack0xffffffe4);
                                      if ((cVar1 != '\0') &&
                                         (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                        puVar2 = FUN_0041ea70(unaff_EBP);
                                        _DAT_01582768 = *puVar2;
                                      }
                                      if (unaff_ESI != (int *)0x0) {
                                        cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                          ((void *)(unaff_ESI), 0x2797fff,&stack0xffffffe4);
                                        if ((cVar1 != '\0') &&
                                           (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                          puVar2 = FUN_0041ea70(unaff_EBP);
                                          *(undefined4 *)(param_1 + 0x254) = *puVar2;
                                        }
                                        if (unaff_ESI != (int *)0x0) {
                                          cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                            ((void *)(unaff_ESI), 0xd03ee49b,&stack0xffffffe4);
                                          if ((cVar1 != '\0') &&
                                             (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                            puVar2 = FUN_0041ea70(unaff_EBP);
                                            *(undefined4 *)(param_1 + 0x228) = *puVar2;
                                          }
                                          if (unaff_ESI != (int *)0x0) {
                                            cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                              ((void *)(unaff_ESI), 0x703ee4a1,&stack0xffffffe4);
                                            if ((cVar1 != '\0') &&
                                               (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                              puVar2 = FUN_0041ea70(unaff_EBP);
                                              *(undefined4 *)(param_1 + 0x22c) = *puVar2;
                                            }
                                            if (unaff_ESI != (int *)0x0) {
                                              cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                ((void *)(unaff_ESI), 0x503ee4a2,&stack0xffffffe4);
                                              if ((cVar1 != '\0') &&
                                                 (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                                puVar2 = FUN_0041ea70(unaff_EBP);
                                                *(undefined4 *)(param_1 + 0x230) = *puVar2;
                                              }
                                              if (unaff_ESI != (int *)0x0) {
                                                cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                  ((void *)(unaff_ESI), 0x303ee4a4,&stack0xffffffe4);
                                                if ((cVar1 != '\0') &&
                                                   (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                                  puVar2 = FUN_0041ea70(unaff_EBP);
                                                  *(undefined4 *)(param_1 + 0x234) = *puVar2;
                                                }
                                                if (unaff_ESI != (int *)0x0) {
                                                  cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                    ((void *)(unaff_ESI), 0xf03ee4a8,&stack0xffffffe4);
                                                  if ((cVar1 != '\0') &&
                                                     (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                                    puVar2 = FUN_0041ea70(unaff_EBP);
                                                    *(undefined4 *)(param_1 + 0x238) = *puVar2;
                                                  }
                                                  if (unaff_ESI != (int *)0x0) {
                                                    cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                      ((void *)(unaff_ESI), 0x50652350,&stack0xffffffe4);
                                                    if ((cVar1 != '\0') &&
                                                       (*(short *)((int)unaff_EBP + 0x12) == 1)) {
                                                      puVar2 = FUN_0041e920(unaff_EBP);
                                                      DAT_0158275e = *(undefined1 *)puVar2;
                                                    }
                                                    if (unaff_ESI != (int *)0x0) {
                                                      cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                        ((void *)(unaff_ESI), 0x50692031,&stack0xffffffe4
                                                                        );
                                                      if ((cVar1 != '\0') &&
                                                         (*(short *)((int)unaff_EBP + 0x12) == 1)) {
                                                        puVar2 = FUN_0041e920(unaff_EBP);
                                                        DAT_0158275f = *(undefined1 *)puVar2;
                                                      }
                                                      if (unaff_ESI != (int *)0x0) {
                                                        cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                          ((void *)(unaff_ESI), 0x90652352,
                                                                           &stack0xffffffe4);
                                                        if ((cVar1 != '\0') &&
                                                           (*(short *)((int)unaff_EBP + 0x12) == 0xd
                                                           )) {
                                                          puVar2 = FUN_0041ea70(unaff_EBP);
                                                          DAT_0158276c = *puVar2;
                                                        }
                                                        if (unaff_ESI != (int *)0x0) {
                                                          cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                            ((void *)(unaff_ESI), 0x70652353,
                                                                             &stack0xffffffe4);
                                                          if ((cVar1 != '\0') &&
                                                             (*(short *)((int)unaff_EBP + 0x12) ==
                                                              0xd)) {
                                                            puVar2 = FUN_0041ea70(unaff_EBP);
                                                            DAT_01582770 = *puVar2;
                                                          }
                                                          if (unaff_ESI != (int *)0x0) {
                                                            cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                              ((void *)(unaff_ESI), 0x10652354,
                                                                               &stack0xffffffe4);
                                                            if ((cVar1 != '\0') &&
                                                               (*(short *)((int)unaff_EBP + 0x12) ==
                                                                0xd)) {
                                                              puVar2 = FUN_0041ea70(unaff_EBP);
                                                              DAT_01582774 = *puVar2;
                                                            }
                                                            if (unaff_ESI != (int *)0x0) {
                                                              cVar1 = (**(code **)(*unaff_ESI + 0x24
                                                                                  ))(0xf0652355,
                                                                                     &
                                                  stack0xffffffe4);
                                                  if ((cVar1 != '\0') &&
                                                     (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                                    puVar2 = FUN_0041ea70(unaff_EBP);
                                                    DAT_01582778 = *puVar2;
                                                  }
                                                  if (unaff_ESI != (int *)0x0) {
                                                    cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                      ((void *)(unaff_ESI), 0xf0652356,&stack0xffffffe4);
                                                    if ((cVar1 != '\0') &&
                                                       (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                                      puVar2 = FUN_0041ea70(unaff_EBP);
                                                      DAT_0158277c = *puVar2;
                                                    }
                                                    if (unaff_ESI != (int *)0x0) {
                                                      cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                        ((void *)(unaff_ESI), 0x3065235a,&stack0xffffffe4
                                                                        );
                                                      if ((cVar1 != '\0') &&
                                                         (*(short *)((int)unaff_EBP + 0x12) == 0xd))
                                                      {
                                                        puVar2 = FUN_0041ea70(unaff_EBP);
                                                        DAT_01582780 = *puVar2;
                                                      }
                                                      if (unaff_ESI != (int *)0x0) {
                                                        cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                          ((void *)(unaff_ESI), 0x706913e6,
                                                                           &stack0xffffffe4);
                                                        if ((cVar1 != '\0') &&
                                                           (*(short *)((int)unaff_EBP + 0x12) == 1))
                                                        {
                                                          puVar2 = FUN_0041e920(unaff_EBP);
                                                          DAT_01582784 = *(undefined1 *)puVar2;
                                                        }
                                                        if (unaff_ESI != (int *)0x0) {
                                                          cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                            ((void *)(unaff_ESI), 0x50692288,
                                                                             &stack0xffffffe4);
                                                          if ((cVar1 != '\0') &&
                                                             (*(short *)((int)unaff_EBP + 0x12) == 1
                                                             )) {
                                                            puVar2 = FUN_0041e920(unaff_EBP);
                                                            DAT_01582785 = *(undefined1 *)puVar2;
                                                          }
                                                          if (unaff_ESI != (int *)0x0) {
                                                            cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                              ((void *)(unaff_ESI), 0xf06913e7,
                                                                               &stack0xffffffe4);
                                                            if ((cVar1 != '\0') &&
                                                               (*(short *)((int)unaff_EBP + 0x12) ==
                                                                0xd)) {
                                                              puVar2 = FUN_0041ea70(unaff_EBP);
                                                              DAT_01582788 = *puVar2;
                                                            }
                                                            if (unaff_ESI != (int *)0x0) {
                                                              cVar1 = (**(code **)(*unaff_ESI + 0x24
                                                                                  ))(0x706913e8,
                                                                                     &
                                                  stack0xffffffe4);
                                                  if ((cVar1 != '\0') &&
                                                     (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                                    puVar2 = FUN_0041ea70(unaff_EBP);
                                                    DAT_0158278c = *puVar2;
                                                  }
                                                  if (unaff_ESI != (int *)0x0) {
                                                    cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                      ((void *)(unaff_ESI), 0xd06913ea,&stack0xffffffe4);
                                                    if ((cVar1 != '\0') &&
                                                       (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                                      puVar2 = FUN_0041ea70(unaff_EBP);
                                                      DAT_01582790 = *puVar2;
                                                    }
                                                    if (unaff_ESI != (int *)0x0) {
                                                      cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                        ((void *)(unaff_ESI), 0xd06913ea,&stack0xffffffe4
                                                                        );
                                                      if ((cVar1 != '\0') &&
                                                         (*(short *)((int)unaff_EBP + 0x12) == 0xd))
                                                      {
                                                        puVar2 = FUN_0041ea70(unaff_EBP);
                                                        DAT_01582794 = *puVar2;
                                                      }
                                                      if (unaff_ESI != (int *)0x0) {
                                                        cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                          ((void *)(unaff_ESI), 0x106913eb,
                                                                           &stack0xffffffe4);
                                                        if ((cVar1 != '\0') &&
                                                           (*(short *)((int)unaff_EBP + 0x12) == 0xd
                                                           )) {
                                                          puVar2 = FUN_0041ea70(unaff_EBP);
                                                          DAT_01582798 = *puVar2;
                                                        }
                                                        if (unaff_ESI != (int *)0x0) {
                                                          cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                            ((void *)(unaff_ESI), 0x506913ed,
                                                                             &stack0xffffffe4);
                                                          if ((cVar1 != '\0') &&
                                                             (*(short *)((int)unaff_EBP + 0x12) ==
                                                              0xd)) {
                                                            puVar2 = FUN_0041ea70(unaff_EBP);
                                                            DAT_0158279c = *puVar2;
                                                          }
                                                          if (unaff_ESI != (int *)0x0) {
                                                            cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                              ((void *)(unaff_ESI), 0xf0692887,
                                                                               &stack0xffffffe4);
                                                            if ((cVar1 != '\0') &&
                                                               (*(short *)((int)unaff_EBP + 0x12) ==
                                                                0xd)) {
                                                              puVar2 = FUN_0041ea70(unaff_EBP);
                                                              DAT_015827a0 = *puVar2;
                                                            }
                                                            if (unaff_ESI != (int *)0x0) {
                                                              cVar1 = (**(code **)(*unaff_ESI + 0x24
                                                                                  ))(0x582c3384,
                                                                                     &
                                                  stack0xffffffe4);
                                                  if ((cVar1 != '\0') &&
                                                     (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                                    puVar2 = FUN_0041ea70(unaff_EBP);
                                                    DAT_015827f0 = *puVar2;
                                                  }
                                                  if (unaff_ESI != (int *)0x0) {
                                                    cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                      ((void *)(unaff_ESI), 0x1c71aad,&stack0xffffffe4);
                                                    if ((cVar1 != '\0') &&
                                                       (*(short *)((int)unaff_EBP + 0x12) == 1)) {
                                                      puVar2 = FUN_0041e920(unaff_EBP);
                                                      DAT_01582786 = *(undefined1 *)puVar2;
                                                    }
                                                    if (unaff_ESI != (int *)0x0) {
                                                      cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                        ((void *)(unaff_ESI), 0xb057d114,&stack0xffffffe4
                                                                        );
                                                      if ((cVar1 != '\0') &&
                                                         (*(short *)((int)unaff_EBP + 0x12) == 1)) {
                                                        puVar2 = FUN_0041e920(unaff_EBP);
                                                        DAT_0169de83 = *(undefined1 *)puVar2;
                                                      }
                                                      if (((unaff_ESI != (int *)0x0) &&
                                                          (cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                             ((void *)(unaff_ESI), 0x306536a3,
                                                                              &stack0xffffffe4),
                                                          cVar1 != '\0')) &&
                                                         (*(short *)((int)unaff_EBP + 0x12) == 1)) {
                                                        puVar2 = FUN_0041e920(unaff_EBP);
                                                        DAT_0169de84 = *(undefined1 *)puVar2;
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
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  cVar1 = '\x01';
  puVar4 = (undefined *)FUN_00b5b800();
  this = (void *)FUN_00b3d320();
  piVar3 = (int *)FUN_00b1daf0(this,puVar4,cVar1);
  piVar9 = unaff_ESI;
  if (piVar3 != unaff_ESI) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    piVar9 = piVar3;
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
  }
  if (piVar9 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar9 + 0x24))((void *)(piVar9), 0x2648458,&stack0xffffffe4);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(unaff_EBP);
      DAT_015827f4 = *puVar2;
    }
    if (piVar9 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar9 + 0x24))((void *)(piVar9), 0x3d03d69,&stack0xffffffe4);
      if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
        puVar2 = FUN_0041ea70(unaff_EBP);
        DAT_015827f8 = *puVar2;
      }
      if (((piVar9 != (int *)0x0) &&
          (cVar1 = (**(code **)(*piVar9 + 0x24))((void *)(piVar9), 0x556a736a,&stack0xffffffe4), cVar1 != '\0')) &&
         (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
        puVar2 = FUN_0041ea70(unaff_EBP);
        _DAT_015827fc = *puVar2;
      }
    }
  }
  puVar4 = (undefined *)FUN_00b5b800();
  DAT_0158275d = puVar4 == &DAT_01654c01;
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 4))((void *)(piVar9));
  }
  return;
}
#undef piStack_14
#undef local_10
#undef puStack_8
#undef DAT_0158275d
#undef DAT_0158275e
#undef DAT_0158275f
#undef DAT_0158276c
#undef DAT_01582770
#undef DAT_01582774
#undef DAT_01582778
#undef DAT_0158277c
#undef DAT_01582780
#undef DAT_01582784
#undef DAT_01582785
#undef DAT_01582788
#undef DAT_0158278c
#undef DAT_01582790
#undef DAT_01582794
#undef DAT_01582798
#undef DAT_0158279c
#undef DAT_015827a0
#undef DAT_015827a4
#undef DAT_015827b0
#undef DAT_015827bc
#undef DAT_015827c4
#undef DAT_015827cc
#undef DAT_015827d0
#undef DAT_015827d4
#undef DAT_015827f0
#undef DAT_015827f4
#undef DAT_015827f8
#undef DAT_0169de80
#undef DAT_0169de81
#undef DAT_0169de84
#undef DAT_0169de90
#undef DAT_0169de94
#undef _DAT_01582760
#undef _DAT_01582764
#undef _DAT_01582768
#undef _DAT_015827a8
#undef _DAT_015827b4
#undef _DAT_015827b8
#undef _DAT_015827c0
#undef _DAT_015827c8
#undef _DAT_015827d8
#undef _DAT_015827fc
#define DAT_0158275d (*(undefined1 *)GIMG(0x158275d))
#define DAT_0158275e (*(char *)GIMG(0x158275e))
#define DAT_0158275f (*(char *)GIMG(0x158275f))
#define DAT_0158276c (*(float *)GIMG(0x158276c))
#define DAT_01582770 (*(float *)GIMG(0x1582770))
#define DAT_01582774 (*(float *)GIMG(0x1582774))
#define DAT_01582778 (*(float *)GIMG(0x1582778))
#define DAT_0158277c (*(float *)GIMG(0x158277c))
#define DAT_01582780 (*(float *)GIMG(0x1582780))
#define DAT_01582784 (*(char *)GIMG(0x1582784))
#define DAT_01582785 (*(char *)GIMG(0x1582785))
#define DAT_01582788 (*(float *)GIMG(0x1582788))
#define DAT_0158278c (*(float *)GIMG(0x158278c))
#define DAT_01582790 (*(float *)GIMG(0x1582790))
#define DAT_01582794 (*(float *)GIMG(0x1582794))
#define DAT_01582798 (*(float *)GIMG(0x1582798))
#define DAT_0158279c (*(float *)GIMG(0x158279c))
#define DAT_015827a0 (*(float *)GIMG(0x15827a0))
#define DAT_015827a4 (*(float *)GIMG(0x15827a4))
#define DAT_015827b0 (*(undefined4 *)GIMG(0x15827b0))
#define DAT_015827bc (*(undefined4 *)GIMG(0x15827bc))
#define DAT_015827c4 (*(float *)GIMG(0x15827c4))
#define DAT_015827cc (*(float *)GIMG(0x15827cc))
#define DAT_015827d0 (*(float *)GIMG(0x15827d0))
#define DAT_015827d4 (*(float *)GIMG(0x15827d4))
#define DAT_015827f0 (*(float *)GIMG(0x15827f0))
#define DAT_015827f4 (*(float *)GIMG(0x15827f4))
#define DAT_015827f8 (*(float *)GIMG(0x15827f8))
#define DAT_0169de80 (*(char *)GIMG(0x169de80))
#define DAT_0169de81 (*(char *)GIMG(0x169de81))
#define DAT_0169de84 (*(undefined1 *)GIMG(0x169de84))
#define DAT_0169de90 (*(undefined4 *)GIMG(0x169de90))
#define DAT_0169de94 (*(undefined4 *)GIMG(0x169de94))

// FUN_00d25ac0 @ 0x00d25ac0 (SporeApp(V2).c:1475777) [ci_lift, frame, vcall_this]
uint FUN_00d25ac0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x40);
  uint uVar1;
  int *piVar2;
  float fVar3;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
  
  local_28 = *(float *)((int)this + 0x2e8);
  local_24 = *(float *)((int)this + 0x2ec);
  uVar1 = SP_cLocalInputState_OnMouseMove((void *)((int)this + 700),param_1,param_2);
  if (*(char *)((int)this + 0x314) != '\0') {
    *(float *)((int)this + 0x14) =
         ABS(*(float *)((int)this + 0x2e8) - local_28) + *(float *)((int)this + 0x14);
    *(float *)((int)this + 0x18) =
         ABS(*(float *)((int)this + 0x2ec) - local_24) + *(float *)((int)this + 0x18);
  }
  if ((*(char *)((int)this + 0x10) != '\0') && (*(char *)((int)this + 0x314) != '\0')) {
    FUN_008d2f30(&local_2c,&local_30);
    local_28 = -((float)(local_2c - *(int *)((int)this + 0x30c)) * *(float *)((int)this + 0x1f8));
    local_24 = (float)(local_30 - *(int *)((int)this + 0x310)) * *(float *)((int)this + 0x1fc);
    piVar2 = (int *)FUN_008d3110();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2), 2,0);
    uVar1 = (**(code **)(*piVar2 + 0x18))
                      ((void *)(piVar2), *(undefined4 *)((int)this + 0x30c),*(undefined4 *)((int)this + 0x310),0);
    if (*(int *)((int)this + 0x1ec) == 2) {
      fVar3 = *(float *)((int)this + 0x184) + fStack_38;
      uVar1 = FUN_00d21bc0(this,*(float *)((int)this + 0x180) + fStack_3c,fVar3,
                           *(float *)((int)this + 0x188));
      *(float *)((int)this + 0x184) = fVar3;
      return uVar1 & 0xffffff00;
    }
    *(float *)((int)this + 0x174) = *(float *)((int)this + 0x174) + fStack_3c;
    fVar3 = *(float *)((int)this + 0x178) + fStack_38;
    if (fVar3 <= *(float *)((int)this + 0x208)) {
      fVar3 = *(float *)((int)this + 0x208);
    }
    if (*(float *)((int)this + 0x20c) <= fVar3) {
      fVar3 = *(float *)((int)this + 0x20c);
    }
    *(float *)((int)this + 0x178) = fVar3;
  }
  return uVar1 & 0xffffff00;
}
#undef fStack_3c
#undef fStack_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00d25ca0 @ 0x00d25ca0 (SporeApp(V2).c:1475829)
#undef DAT_0169de94
#define DAT_0169de94 (*(float *)GIMG(0x169de94))
void FUN_00d25ca0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  
  FUN_00d21d90((int)this);
  DAT_01582786 = DAT_0169defc;
  *(undefined4 *)((int)this + 0xf8) = 0;
  *(undefined4 *)((int)this + 0x174) = 0;
  *(undefined4 *)((int)this + 0xec) = 0;
  *(float *)((int)this + 0x48) = *(float *)((int)this + 0xa0) - *(float *)((int)this + 0xb8);
  *(float *)((int)this + 0x4c) = *(float *)((int)this + 0xa4) - *(float *)((int)this + 0xbc);
  *(float *)((int)this + 0x50) = *(float *)((int)this + 0xa8) - *(float *)((int)this + 0xc0);
  *(undefined4 *)((int)this + 0x13c) = *(undefined4 *)((int)this + 0x48);
  *(undefined4 *)((int)this + 0x140) = *(undefined4 *)((int)this + 0x4c);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0xb8);
  *(undefined4 *)((int)this + 0x144) = *(undefined4 *)((int)this + 0x50);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0xbc);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)((int)this + 0x1d4);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0xc0);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x1d8);
  *(undefined4 *)((int)this + 0x68) = *(undefined4 *)((int)this + 0x1dc);
  *(undefined4 *)((int)this + 0x154) = *(undefined4 *)((int)this + 0x1d4);
  *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)((int)this + 0x1e0);
  *(undefined4 *)((int)this + 0x158) = *(undefined4 *)((int)this + 0x1d8);
  *(undefined4 *)((int)this + 0x15c) = *(undefined4 *)((int)this + 0x1dc);
  *(float *)((int)this + 0xfc) = param_1 * 0.017453292;
  *(float *)((int)this + 0x178) = param_1 * 0.017453292;
  *(undefined4 *)((int)this + 0x160) = *(undefined4 *)((int)this + 0x1e0);
  fVar1 = DAT_0169de94 * 0.017453292;
  *(float *)((int)this + 0xf8) = fVar1;
  *(float *)((int)this + 0x174) = fVar1;
  *(undefined4 *)((int)this + 0x100) = DAT_0169de98;
  *(undefined4 *)((int)this + 0x17c) = *(undefined4 *)((int)this + 0x100);
  return;
}
#undef DAT_0169de94
#define DAT_0169de94 (*(undefined4 *)GIMG(0x169de94))

// FUN_00d25e00 @ 0x00d25e00 (SporeApp(V2).c:1475868)
void FUN_00d25e00(void *param_1)
{
  FUN_00d25ca0(param_1,*(float *)((int)param_1 + 0xfc));
  return;
}

// FUN_00d25e10 @ 0x00d25e10 (SporeApp(V2).c:1475877) [vcall_this]
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#define DAT_0169deb0 (*(float *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(float *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(float *)GIMG(0x169deb8))
void FUN_00d25e10(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar8 = DAT_0169deb0;
  fVar9 = DAT_0169deb4;
  fVar10 = DAT_0169deb8;
  if ((*(byte *)(param_1 + 0x260) & 2) != 0) {
    fVar8 = *(float *)(param_1 + 0x28c) * DAT_0169deb8 + *(float *)(param_1 + 0x280) * DAT_0169deb4
            + *(float *)(param_1 + 0x274) * DAT_0169deb0;
    fVar9 = *(float *)(param_1 + 0x290) * DAT_0169deb8 + *(float *)(param_1 + 0x284) * DAT_0169deb4
            + *(float *)(param_1 + 0x278) * DAT_0169deb0;
    fVar10 = *(float *)(param_1 + 0x294) * DAT_0169deb8 + *(float *)(param_1 + 0x288) * DAT_0169deb4
             + *(float *)(param_1 + 0x27c) * DAT_0169deb0;
  }
  fVar1 = *(float *)(param_1 + 0x270);
  fVar2 = *(float *)(param_1 + 0x264);
  fVar3 = *(float *)(param_1 + 0x268);
  fVar4 = *(float *)(param_1 + 0x26c);
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00b1fdb0(iVar5);
  if ((iVar5 != 0) && (*(char *)(iVar5 + 0x135) != '\0')) {
    fVar2 = (fVar2 + fVar1 * fVar8) - *(float *)(param_1 + 0xa0);
    fVar9 = (fVar3 + fVar1 * fVar9) - *(float *)(param_1 + 0xa4);
    fVar10 = (fVar4 + fVar1 * fVar10) - *(float *)(param_1 + 0xa8);
    fVar6 = (float10)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x74))((void *)(iVar5 + 0xc0));
    fVar8 = *(float *)(param_1 + 0x210);
    fVar7 = (float10)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x74))((void *)(iVar5 + 0xc0));
    fVar8 = (float)((float10)(float)((float10)SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar2 * fVar2)
                                    - fVar6) / ((float10)fVar8 - fVar7));
    if (fVar8 <= 0.0) {
      fVar8 = 0.0;
    }
    if (1.0 <= fVar8) {
      fVar8 = 1.0;
    }
    if (0.99607843 < fVar8) {
      fVar8 = 1.0;
    }
    *(float *)(*(int *)(iVar5 + 0xb54) + 0x80) = fVar8;
    if (fVar8 < 1.0) {
      *(uint *)(iVar5 + 0xb58) = *(uint *)(iVar5 + 0xb58) | 0x800;
      return;
    }
    *(uint *)(iVar5 + 0xb58) = *(uint *)(iVar5 + 0xb58) & 0xfffff7ff;
  }
  return;
}
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#define DAT_0169deb0 (*(undefined4 *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(undefined4 *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(undefined4 *)GIMG(0x169deb8))

// FUN_00d26030 @ 0x00d26030 (SporeApp(V2).c:1475938) [frame]
#undef DAT_015827f0
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#undef DAT_0169df44
#undef DAT_0169df50
#define DAT_015827f0 (*(undefined4 *)GIMG(0x15827f0))
#define DAT_0169deb0 (*(float *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(float *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(float *)GIMG(0x169deb8))
#define DAT_0169df44 (*(undefined4 *)GIMG(0x169df44))
#define DAT_0169df50 (*(undefined4 *)GIMG(0x169df50))
void FUN_00d26030(int param_1)
{
  GHIDRA_FRAME(0x60);
  void *this;
  float *pfVar1;
  float *pfVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
#define local_5c GHIDRA_FVAR(float, 0x5c)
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
  
  this = (void *)FUN_00b3d350();
  if ((this != (void *)0x0) && (*(int *)((int)this + 0x24) != 0)) {
    local_4c = *(float *)(param_1 + 0x25c);
    fVar3 = (float10)fptan((float10)*(float *)(param_1 + 600));
    local_2c = *(float *)(param_1 + 0x10c);
    local_30 = *(float *)(param_1 + 0x108);
    local_28 = *(float *)(param_1 + 0x110);
    fVar4 = *(float *)(param_1 + 0x220);
    local_20 = fVar4 * DAT_0169df48 + local_2c;
    local_24 = fVar4 * DAT_0169df44 + local_30;
    local_1c = fVar4 * DAT_0169df4c + local_28;
    local_50 = (float)(fVar3 * (float10)*(float *)(param_1 + 0x220));
    local_14 = DAT_0169df54 * local_50 + local_20;
    local_18 = DAT_0169df50 * local_50 + local_24;
    local_10 = DAT_0169df58 * local_50 + local_1c;
    local_c = local_24 - DAT_0169df50 * local_50;
    local_8 = local_20 - DAT_0169df54 * local_50;
    local_4 = local_1c - DAT_0169df58 * local_50;
    fVar3 = FUN_00b7ef70((int)this,&local_30);
    local_50 = (float)fVar3;
    fVar3 = FUN_00b7ef70((int)this,&local_24);
    local_5c = (float)fVar3;
    fVar3 = FUN_00b7e390((int)this);
    fVar4 = (float)fVar3;
    if ((float10)local_5c < fVar3) {
      local_5c = fVar4;
    }
    fVar3 = FUN_00b7ef70((int)this,&local_18);
    local_54 = (float)fVar3;
    if (fVar3 < (float10)fVar4) {
      local_54 = fVar4;
    }
    fVar3 = FUN_00b7ef70((int)this,&local_c);
    local_58 = (float)fVar3;
    if (fVar3 < (float10)fVar4) {
      local_58 = fVar4;
    }
    pfVar2 = &local_58;
    if (local_58 <= local_54) {
      pfVar2 = &local_54;
    }
    pfVar1 = &local_5c;
    if (local_5c <= local_50) {
      pfVar1 = &local_50;
    }
    if (*pfVar1 <= *pfVar2 && *pfVar2 != *pfVar1) {
      pfVar1 = pfVar2;
    }
    fVar3 = (float10)fptan((float10)local_4c);
    local_44 = local_2c - *(float *)(param_1 + 0x118);
    local_40 = local_28 - *(float *)(param_1 + 0x11c);
    pfVar2 = (float *)(param_1 + 0x114);
    local_48 = local_30 - *pfVar2;
    local_50 = local_2c * local_2c + local_28 * local_28 + local_30 * local_30;
    local_4c = (float)(fVar3 * (float10)*(float *)(param_1 + 0x220) + (float10)*pfVar1 +
                      (float10)DAT_015827f0);
    FUN_00b82060(this,&local_3c,pfVar2,&local_48);
    if ((((local_50 < local_4c * local_4c) || (local_3c != DAT_0169deb0)) ||
        (local_38 != DAT_0169deb4)) || (local_34 != DAT_0169deb8)) {
      fVar5 = local_34 - *(float *)(param_1 + 0x11c);
      fVar4 = local_38 - *(float *)(param_1 + 0x118);
      if (((local_3c - *pfVar2) * (local_3c - *pfVar2) + fVar5 * fVar5 + fVar4 * fVar4 <
           local_48 * local_48 + local_40 * local_40 + local_44 * local_44) &&
         ((fVar3 = FUN_00b82e80((int)this,&local_3c,&local_48), (float10)0.3 < fVar3 ||
          (*(char *)(param_1 + 0x19c) != '\0')))) {
        *(float *)(param_1 + 0x108) = local_3c;
        *(float *)(param_1 + 0x10c) = local_38;
        *(float *)(param_1 + 0x110) = local_34;
        *(undefined1 *)(param_1 + 0x19c) = 1;
        return;
      }
      *(undefined1 *)(param_1 + 0x19c) = 0;
    }
  }
  return;
}
#undef local_5c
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
#undef DAT_015827f0
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#undef DAT_0169df44
#undef DAT_0169df50
#define DAT_015827f0 (*(float *)GIMG(0x15827f0))
#define DAT_0169deb0 (*(undefined4 *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(undefined4 *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(undefined4 *)GIMG(0x169deb8))
#define DAT_0169df44 (*(float *)GIMG(0x169df44))
#define DAT_0169df50 (*(float *)GIMG(0x169df50))

// FUN_00d263d0 @ 0x00d263d0 (SporeApp(V2).c:1476050) [frame]
#undef DAT_0169de90
#undef DAT_0169de94
#define DAT_0169de90 (*(float *)GIMG(0x169de90))
#define DAT_0169de94 (*(float *)GIMG(0x169de94))
void FUN_00d263d0(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  void *pvVar1;
  int iVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 uVar7;
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  *(int *)((int)this + 0x1ec) = param_1;
  if (param_1 == 2) {
    pfVar6 = (float *)((int)this + 0x1d4);
    pfVar4 = local_10;
    DAT_0169defc = DAT_01582786;
    DAT_01582786 = 0;
    pfVar5 = (float *)((int)this + 0x1c8);
    pvVar1 = (void *)FUN_00b3d350();
    FUN_00b7f1f0(pvVar1,pfVar4,pfVar5,pfVar6);
    FUN_00d20880(this,(float *)((int)this + 0x1c8),local_10);
  }
  else {
    uVar7 = 1;
    pvVar1 = (void *)FUN_0067cab0();
    FUN_00801930(pvVar1,uVar7);
    FUN_00d21d90((int)this);
    DAT_01582786 = DAT_0169defc;
    *(undefined4 *)((int)this + 0xf8) = 0;
    *(undefined4 *)((int)this + 0x174) = 0;
    *(undefined4 *)((int)this + 0xec) = 0;
    *(float *)((int)this + 0x48) = *(float *)((int)this + 0xa0) - *(float *)((int)this + 0xb8);
    *(float *)((int)this + 0x4c) = *(float *)((int)this + 0xa4) - *(float *)((int)this + 0xbc);
    *(float *)((int)this + 0x50) = *(float *)((int)this + 0xa8) - *(float *)((int)this + 0xc0);
    *(undefined4 *)((int)this + 0x13c) = *(undefined4 *)((int)this + 0x48);
    *(undefined4 *)((int)this + 0x140) = *(undefined4 *)((int)this + 0x4c);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0xb8);
    *(undefined4 *)((int)this + 0x144) = *(undefined4 *)((int)this + 0x50);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0xbc);
    *(undefined4 *)((int)this + 0x60) = *(undefined4 *)((int)this + 0x1d4);
    *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0xc0);
    *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x1d8);
    *(undefined4 *)((int)this + 0x68) = *(undefined4 *)((int)this + 0x1dc);
    *(undefined4 *)((int)this + 0x154) = *(undefined4 *)((int)this + 0x1d4);
    *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)((int)this + 0x1e0);
    *(undefined4 *)((int)this + 0x158) = *(undefined4 *)((int)this + 0x1d8);
    *(undefined4 *)((int)this + 0x15c) = *(undefined4 *)((int)this + 0x1dc);
    *(undefined4 *)((int)this + 0x160) = *(undefined4 *)((int)this + 0x1e0);
    fVar3 = DAT_0169de90 * 0.017453292;
    *(float *)((int)this + 0xfc) = fVar3;
    *(float *)((int)this + 0x178) = fVar3;
    fVar3 = DAT_0169de94 * 0.017453292;
    *(float *)((int)this + 0xf8) = fVar3;
    *(float *)((int)this + 0x174) = fVar3;
    *(undefined4 *)((int)this + 0x100) = DAT_0169de98;
    *(undefined4 *)((int)this + 0x17c) = *(undefined4 *)((int)this + 0x100);
  }
  iVar2 = FUN_00d38840();
  iVar2 = *(int *)(iVar2 + 100);
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0x54) != '\0')) {
    *(bool *)(iVar2 + 0xc0) = *(int *)((int)this + 0x1ec) != 2;
  }
  return;
}
#undef local_10
#undef DAT_0169de90
#undef DAT_0169de94
#define DAT_0169de90 (*(undefined4 *)GIMG(0x169de90))
#define DAT_0169de94 (*(undefined4 *)GIMG(0x169de94))

// FUN_00d265c0 @ 0x00d265c0 (SporeApp(V2).c:1476118) [ci_lift, frame]
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#define DAT_0169deb0 (*(float *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(float *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(float *)GIMG(0x169deb8))
void FUN_00d265c0_ghidra(ushort *param_1, int param_2, double param_3_)
{
  GHIDRA_FRAME(0x70);
  float param_3 = (float)param_3_;
#define local_70 GHIDRA_FVAR(ushort, 0x70)
#define local_6e GHIDRA_FVAR(undefined2, 0x6e)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FARR(undefined4, [9], 0x5c)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_6c = DAT_0169deb0;
  local_68 = DAT_0169deb4;
  local_6e = 0;
  local_64 = DAT_0169deb8;
  local_70 = 0;
  local_60 = 0x3f800000;
  FUN_0041cb40(local_5c,&DAT_0169df20);
  if (param_2 == 0) {
    FUN_005a2d90(&local_70,-param_3);
  }
  else {
    FUN_004099b0(&local_70);
  }
  local_34 = local_6c;
  local_30 = local_68;
  local_2c = local_64;
  local_38 = local_70;
  local_36 = local_6e;
  local_28 = local_60;
  FUN_0041cb40(local_24,local_5c);
  FUN_0040ccb0(&local_38,param_1);
  FUN_00537dc0(param_1,&local_38);
  return;
}
#undef local_70
#undef local_6e
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#define DAT_0169deb0 (*(undefined4 *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(undefined4 *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(undefined4 *)GIMG(0x169deb8))

// FUN_00d266c0 @ 0x00d266c0 (SporeApp(V2).c:1476163) [frame]
void FUN_00d266c0(ushort *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x60);
#define local_5c GHIDRA_FARR(undefined4, [9], 0x5c)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  FUN_0041cb40(local_5c,&DAT_0169df20);
  local_34 = *param_2;
  local_30 = param_2[1];
  local_2c = param_2[2];
  local_38 = 4;
  local_36 = 1;
  local_28 = 0x3f800000;
  FUN_0041cb40(local_24,local_5c);
  FUN_0040ccb0(&local_38,param_1);
  FUN_00537dc0(param_1,&local_38);
  return;
}
#undef local_5c
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00d26790 @ 0x00d26790 (SporeApp(V2).c:1476192) [frame, vcall_this]
#undef _DAT_01582810
#define _DAT_01582810 (*(undefined4 *)GIMG(0x1582810))
void FUN_00d26790(int param_1)
{
  GHIDRA_FRAME(0x80);
  float fVar1;
  int *piVar2;
  float *pfVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if ((*(uint *)(param_1 + 700) >> 0x12 & 1) == 0) {
    local_80 = *(float *)(param_1 + 0x210);
  }
  else {
    local_80 = *(float *)(param_1 + 0x220);
  }
  pfVar3 = (float *)(param_1 + 0x17c);
  if (*(float *)(param_1 + 0x17c) <= local_80) {
    pfVar3 = &local_80;
  }
  fVar6 = *pfVar3;
  *(float *)(param_1 + 0x17c) = fVar6;
  local_7c = *(float *)(param_1 + 0x100);
  fVar5 = (float10)1.4426950408889634 *
          ((float10)*(float *)(param_1 + 0x1c) / (float10)*(float *)(param_1 + 0x238)) *
          (float10)-0.30103;
  fVar4 = ROUND(fVar5);
  fVar5 = (float10)f2xm1(fVar5 - fVar4);
  fVar4 = (float10)fscale((float10)1 + fVar5,fVar4);
  fVar5 = (float10)fVar6;
  local_80 = (float)(((float10)1 - fVar4) * (fVar5 - (float10)local_7c) + (float10)local_7c);
  if ((float10)1.5258789e-05 < ABS((float10)local_7c - fVar5)) {
    local_68 = local_7c;
    piVar2 = (int *)SP_MessageServer();
    if (piVar2 != (int *)0x0) {
      local_30 = *(undefined4 *)(param_1 + 0x214);
      local_10 = 0;
      LOCK();
      local_3c = 0;
      UNLOCK();
      local_40 = &PTR_FUN_013eb844;
      local_8 = 0;
      local_38 = local_80;
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x60e4e46e,&local_40,0);
      FUN_00421cf0(&local_40);
    }
  }
  *(float *)(param_1 + 0x100) = local_80;
  local_7c = *(float *)(param_1 + 0x114);
  local_68 = *(float *)(param_1 + 0x118);
  fStack_5c = *(float *)(param_1 + 0x11c);
  fStack_60 = 1.0 / SQRT(fStack_5c * fStack_5c + local_68 * local_68 + local_7c * local_7c + 1e-08);
  fStack_64 = local_7c * fStack_60;
  fStack_5c = fStack_5c * fStack_60;
  fStack_60 = local_68 * fStack_60;
  *(float *)(param_1 + 0xf8) = *(float *)(param_1 + 0x174);
  fVar4 = (float10)(*(float *)(param_1 + 0x174) * 0.5);
  fVar5 = (float10)fsin(fVar4);
  fStack_70 = (float)fVar5;
  fVar4 = (float10)fcos(fVar4);
  local_78 = fStack_70 * fStack_64;
  fStack_74 = fStack_60 * fStack_70;
  fStack_70 = fStack_5c * fStack_70;
  fStack_6c = (float)fVar4;
  fStack_4c = fStack_64;
  fStack_48 = fStack_60;
  fStack_44 = fStack_5c;
  pfVar3 = (float *)FUN_0059aed0(&fStack_58,(float *)(param_1 + 0x38),&local_78);
  fVar6 = *pfVar3 * fStack_64 + pfVar3[2] * fStack_5c + pfVar3[1] * fStack_60;
  fStack_58 = fStack_64 * fVar6;
  fStack_54 = fStack_60 * fVar6;
  local_78 = *pfVar3 - fStack_58;
  fStack_74 = pfVar3[1] - fStack_54;
  fStack_70 = pfVar3[2] - fStack_5c * fVar6;
  fVar6 = 1.0 / SQRT(fStack_74 * fStack_74 + fStack_70 * fStack_70 + local_78 * local_78 + 1e-08);
  local_78 = fVar6 * local_78;
  fStack_70 = fStack_70 * fVar6;
  fStack_74 = fStack_74 * fVar6;
  if (*(char *)(param_1 + 0x104) != '\0') {
    pfVar3 = (float *)FUN_00d21d10(&fStack_58,&local_78,&fStack_4c,_DAT_01582810);
    local_78 = *pfVar3;
    fStack_74 = pfVar3[1];
    fStack_70 = pfVar3[2];
  }
  fVar4 = (float10)*(float *)(param_1 + 0x178);
  *(float *)(param_1 + 0xfc) = *(float *)(param_1 + 0x178);
  fVar5 = (float10)fsin(fVar4);
  fVar6 = (float)(fVar5 * (float10)local_80);
  fVar4 = (float10)fcos(fVar4);
  fVar1 = (float)(fVar4 * (float10)local_80);
  *(float *)(param_1 + 0x108) = (*(float *)(param_1 + 0x114) - local_78 * fVar1) + fStack_64 * fVar6
  ;
  *(float *)(param_1 + 0x10c) =
       (*(float *)(param_1 + 0x118) - fStack_74 * fVar1) + fStack_60 * fVar6;
  *(float *)(param_1 + 0x110) =
       (*(float *)(param_1 + 0x11c) - fStack_70 * fVar1) + fStack_5c * fVar6;
  return;
}
#undef local_80
#undef local_7c
#undef local_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef local_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_10
#undef local_8
#undef _DAT_01582810

// FUN_00d26c90 @ 0x00d26c90 (SporeApp(V2).c:1476314) [ci_lift, frame, unknown_ret]
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#undef DAT_0169df44
#define DAT_0169deb0 (*(float *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(float *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(float *)GIMG(0x169deb8))
#define DAT_0169df44 (*(undefined4 *)GIMG(0x169df44))
undefined4 FUN_00d26c90_ghidra(int param_1)
{
  GHIDRA_FRAME(0xb8);
  int iVar1;
  ushort *puVar2;
  undefined4 *puVar3;
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(ushort, 0xa8)
#define local_a6 GHIDRA_FVAR(short, 0xa6)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FARR(undefined4, [9], 0x94)
#define local_70 GHIDRA_FARR(ushort, [2], 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FARR(undefined1, [36], 0x5c)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_6c = DAT_0169deb0;
  local_68 = DAT_0169deb4;
  local_70[1] = 0;
  local_64 = DAT_0169deb8;
  local_70[0] = 0;
  local_60 = 0x3f800000;
  FUN_0041cb40(local_5c,&DAT_0169df20);
  local_ac = -*(float *)(param_1 + 0x194);
  local_b4 = DAT_0169df44 * local_ac;
  local_b0 = DAT_0169df48 * local_ac;
  local_ac = DAT_0169df4c * local_ac;
  FUN_00d266c0(local_70,&local_b4);
  FUN_00d265c0(local_70,0,*(float *)(param_1 + 400));
  FUN_00d265c0(local_70,1,*(float *)(param_1 + 0x18c));
  if (*(float *)(param_1 + 0x1e0) <= 1.0 && *(float *)(param_1 + 0x1e0) != 1.0) {
    local_a4 = DAT_0169deb0;
    local_a6 = 0;
    local_a0 = DAT_0169deb4;
    local_a8 = 0;
    local_9c = DAT_0169deb8;
    local_98 = 0x3f800000;
    FUN_0041cb40(local_94,&DAT_0169df20);
    FUN_0059c190(&local_38,(float *)(param_1 + 0x1d4));
    puVar2 = &local_38;
    puVar3 = local_94;
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *(undefined4 *)puVar2;
      puVar2 = puVar2 + 2;
      puVar3 = puVar3 + 1;
    }
    local_a6 = local_a6 + 1;
    local_34 = local_a4;
    local_30 = local_a0;
    local_a8 = local_a8 | 2;
    local_2c = local_9c;
    local_28 = local_98;
    local_38 = local_a8;
    local_36 = local_a6;
    FUN_0041cb40(local_24,local_94);
    FUN_0040ccb0(&local_38,local_70);
    FUN_00537dc0(local_70,&local_38);
  }
  FUN_00d266c0(local_70,(undefined4 *)(param_1 + 0x1c8));
  FUN_00537dc0((void *)(param_1 + 0x260),local_70);
  *(undefined1 *)(param_1 + 0x298) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a6
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#undef DAT_0169df44
#define DAT_0169deb0 (*(undefined4 *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(undefined4 *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(undefined4 *)GIMG(0x169deb8))
#define DAT_0169df44 (*(float *)GIMG(0x169df44))

// FUN_00d270a0 @ 0x00d270a0 (SporeApp(V2).c:1476454)
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#define DAT_0169deb0 (*(float *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(float *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(float *)GIMG(0x169deb8))
void FUN_00d270a0(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  byte bVar8;
  float fVar9;
  float fVar10;
  
  if (*(char *)((int)this + 0x298) != '\0') {
    FUN_00d26c90((int)this);
  }
  fVar10 = DAT_0169deb8;
  fVar9 = DAT_0169deb4;
  fVar7 = DAT_0169deb0;
  bVar8 = *(byte *)((int)this + 0x260);
  *param_1 = DAT_0169deb0;
  param_1[1] = fVar9;
  param_1[2] = fVar10;
  if ((bVar8 & 2) != 0) {
    fVar1 = *(float *)((int)this + 0x284);
    fVar2 = *(float *)((int)this + 0x290);
    fVar3 = *(float *)((int)this + 0x278);
    fVar4 = *(float *)((int)this + 0x294);
    fVar5 = *(float *)((int)this + 0x288);
    fVar6 = *(float *)((int)this + 0x27c);
    *param_1 = *(float *)((int)this + 0x28c) * fVar10 + *(float *)((int)this + 0x280) * fVar9 +
               *(float *)((int)this + 0x274) * fVar7;
    param_1[1] = fVar2 * fVar10 + fVar1 * fVar9 + fVar3 * fVar7;
    param_1[2] = fVar4 * fVar10 + fVar5 * fVar9 + fVar6 * fVar7;
  }
  fVar7 = *(float *)((int)this + 0x270);
  *param_1 = fVar7 * *param_1 + *(float *)((int)this + 0x264);
  param_1[1] = fVar7 * param_1[1] + *(float *)((int)this + 0x268);
  param_1[2] = param_1[2] * fVar7 + *(float *)((int)this + 0x26c);
  return;
}
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#define DAT_0169deb0 (*(undefined4 *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(undefined4 *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(undefined4 *)GIMG(0x169deb8))

// FUN_00d271d0 @ 0x00d271d0 (SporeApp(V2).c:1476499)
#undef DAT_0169df44
#define DAT_0169df44 (*(undefined4 *)GIMG(0x169df44))
void FUN_00d271d0(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  byte bVar8;
  float fVar9;
  float fVar10;
  
  if (*(char *)((int)this + 0x298) != '\0') {
    FUN_00d26c90((int)this);
  }
  fVar10 = DAT_0169df4c;
  fVar9 = DAT_0169df48;
  fVar7 = DAT_0169df44;
  bVar8 = *(byte *)((int)this + 0x260);
  *param_1 = DAT_0169df44;
  param_1[1] = fVar9;
  param_1[2] = fVar10;
  if ((bVar8 & 2) != 0) {
    fVar1 = *(float *)((int)this + 0x284);
    fVar2 = *(float *)((int)this + 0x290);
    fVar3 = *(float *)((int)this + 0x278);
    fVar4 = *(float *)((int)this + 0x294);
    fVar5 = *(float *)((int)this + 0x288);
    fVar6 = *(float *)((int)this + 0x27c);
    *param_1 = *(float *)((int)this + 0x28c) * fVar10 + *(float *)((int)this + 0x280) * fVar9 +
               *(float *)((int)this + 0x274) * fVar7;
    param_1[1] = fVar2 * fVar10 + fVar1 * fVar9 + fVar3 * fVar7;
    param_1[2] = fVar4 * fVar10 + fVar5 * fVar9 + fVar6 * fVar7;
  }
  fVar7 = *(float *)((int)this + 0x270);
  *param_1 = fVar7 * *param_1;
  param_1[1] = fVar7 * param_1[1];
  param_1[2] = param_1[2] * fVar7;
  return;
}
#undef DAT_0169df44
#define DAT_0169df44 (*(float *)GIMG(0x169df44))

// FUN_00d272e0 @ 0x00d272e0 (SporeApp(V2).c:1476544)
void FUN_00d272e0(void *param_1)
{
  if (*(int *)((int)param_1 + 0x1ec) == 2) {
    FUN_00d263d0(param_1,0);
    return;
  }
  FUN_00d263d0(param_1,2);
  return;
}

// FUN_00d27300 @ 0x00d27300 (SporeApp(V2).c:1476559) [frame, vcall_this]
#undef DAT_015827bc
#undef DAT_0169df44
#undef DAT_0169df50
#undef _DAT_015827b8
#undef _DAT_015827c0
#undef _DAT_015827fc
#define DAT_015827bc (*(float *)GIMG(0x15827bc))
#define DAT_0169df44 (*(undefined4 *)GIMG(0x169df44))
#define DAT_0169df50 (*(undefined4 *)GIMG(0x169df50))
#define _DAT_015827b8 (*(undefined4 *)GIMG(0x15827b8))
#define _DAT_015827c0 (*(undefined4 *)GIMG(0x15827c0))
#define _DAT_015827fc (*(undefined4 *)GIMG(0x15827fc))
void FUN_00d27300(void *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  float *pfVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define auStack_1c GHIDRA_FARR(undefined1, [4], 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  pfVar5 = (float *)((int)param_1 + 0x60);
  puVar3 = (undefined4 *)FUN_0059aed0(&local_18,(float *)&DAT_0169df44,pfVar5);
  *(undefined4 *)((int)param_1 + 0x70) = *puVar3;
  *(undefined4 *)((int)param_1 + 0x74) = puVar3[1];
  *(undefined4 *)((int)param_1 + 0x78) = puVar3[2];
  puVar3 = (undefined4 *)FUN_0059aed0(&local_18,(float *)&DAT_0169df50,pfVar5);
  *(undefined4 *)((int)param_1 + 0x7c) = *puVar3;
  *(undefined4 *)((int)param_1 + 0x80) = puVar3[1];
  *(undefined4 *)((int)param_1 + 0x84) = puVar3[2];
  puVar3 = (undefined4 *)FUN_0059aed0(&local_18,(float *)&DAT_0169df5c,pfVar5);
  *(undefined4 *)((int)param_1 + 0x88) = *puVar3;
  *(undefined4 *)((int)param_1 + 0x8c) = puVar3[1];
  *(undefined4 *)((int)param_1 + 0x90) = puVar3[2];
  fVar10 = *(float *)((int)param_1 + 0x48);
  fVar9 = 1.0 / SQRT(fVar10 * fVar10 +
                     *(float *)((int)param_1 + 0x4c) * *(float *)((int)param_1 + 0x4c) +
                     *(float *)((int)param_1 + 0x50) * *(float *)((int)param_1 + 0x50) + 1e-08);
  *(float *)((int)param_1 + 0x94) = fVar10 * fVar9;
  *(float *)((int)param_1 + 0x98) = fVar9 * *(float *)((int)param_1 + 0x4c);
  *(float *)((int)param_1 + 0x9c) = fVar9 * *(float *)((int)param_1 + 0x50);
  iVar4 = FUN_00b3d300();
  iVar4 = FUN_00b1fdb0(iVar4);
  if (iVar4 != 0) {
    piVar1 = (int *)(iVar4 + 0xc0);
    pfVar5 = (float *)(**(code **)(*(int *)(iVar4 + 0xc0) + 0x2c))((void *)(iVar4 + 0xc0));
    fVar10 = *pfVar5;
    fVar9 = pfVar5[1];
    fVar11 = pfVar5[2];
    fVar8 = 1.0 / SQRT(fVar10 * fVar10 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2] + 1e-08);
    *(float *)((int)param_1 + 0xc4) = fVar10 * fVar8;
    *(float *)((int)param_1 + 200) = fVar9 * fVar8;
    *(float *)((int)param_1 + 0xcc) = fVar11 * fVar8;
    FUN_00d270a0(param_1,&local_18);
    FUN_00d271d0(param_1,&local_18);
    bVar2 = FUN_00c0b770(iVar4);
    fVar10 = DAT_015827bc;
    if (bVar2) {
      fVar10 = 1.0;
    }
    iVar4 = (**(code **)(*piVar1 + 0x68))((void *)(piVar1));
    fVar7 = *(float *)(iVar4 + 0x14) * _DAT_015827fc;
    fVar9 = *(float *)((int)param_1 + 0xc4);
    fVar11 = *(float *)((int)param_1 + 200);
    fVar8 = *(float *)((int)param_1 + 0xcc);
    pfVar5 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    local_18 = *pfVar5 + fVar9 * fVar7;
    fVar9 = *(float *)((int)param_1 + 0xc4);
    fStack_14 = pfVar5[1] + fVar11 * fVar7;
    fStack_10 = pfVar5[2] + fVar8 * fVar7;
    fVar7 = fVar7 * fVar10 + _DAT_015827b8;
    fVar10 = *(float *)((int)param_1 + 200);
    fVar11 = *(float *)((int)param_1 + 0xcc);
    pfVar5 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    fVar8 = *(float *)((int)param_1 + 0x100) / *(float *)((int)param_1 + 0x210) - _DAT_015827c0;
    fVar9 = *pfVar5 + fVar9 * fVar7;
    fVar10 = pfVar5[1] + fVar10 * fVar7;
    fVar11 = pfVar5[2] + fVar11 * fVar7;
    if (fVar8 <= 0.0) {
      fVar8 = 0.0;
    }
    if (1.0 <= fVar8) {
      fVar8 = 1.0;
    }
    local_18 = (local_18 - fVar9) * fVar8 + fVar9;
    fStack_14 = (fStack_14 - fVar10) * fVar8 + fVar10;
    fStack_10 = (fStack_10 - fVar11) * fVar8 + fVar11;
    *(float *)((int)param_1 + 0xa0) = local_18;
    *(float *)((int)param_1 + 0xa4) = fStack_14;
    *(float *)((int)param_1 + 0xa8) = fStack_10;
    iVar4 = (**(code **)(*piVar1 + 0x68))((void *)(piVar1));
    fVar10 = *(float *)(iVar4 + 0x14);
    fVar9 = *(float *)(iVar4 + 8);
    iVar4 = FUN_00b3d350();
    fVar6 = FUN_00b7e390(iVar4);
    fVar11 = (float)fVar6;
    pfVar5 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    fVar8 = *pfVar5 * *pfVar5 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2];
    if (fVar11 * fVar11 <= fVar8) {
      fVar11 = 0.0;
    }
    else {
      fVar11 = fVar11 - SQRT(fVar8);
    }
    *(bool *)((int)param_1 + 0xe8) = fVar10 - fVar9 < fVar11;
    puVar3 = (undefined4 *)FUN_00d20610((int)piVar1);
    *(undefined4 *)((int)param_1 + 0xac) = *puVar3;
    *(undefined4 *)((int)param_1 + 0xb0) = puVar3[1];
    *(undefined4 *)((int)param_1 + 0xb4) = puVar3[2];
    puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x5c))((void *)(piVar1), &local_18);
    *(undefined4 *)((int)param_1 + 0xb8) = *puVar3;
    *(undefined4 *)((int)param_1 + 0xbc) = puVar3[1];
    *(undefined4 *)((int)param_1 + 0xc0) = puVar3[2];
    puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x6c))((void *)(piVar1), auStack_1c);
    *(undefined4 *)((int)param_1 + 0xdc) = puVar3[3];
    *(undefined4 *)((int)param_1 + 0xe0) = puVar3[4];
    *(undefined4 *)((int)param_1 + 0xe4) = puVar3[5];
    *(undefined4 *)((int)param_1 + 0xd0) = *puVar3;
    *(undefined4 *)((int)param_1 + 0xd4) = puVar3[1];
    *(undefined4 *)((int)param_1 + 0xd8) = puVar3[2];
    fVar10 = *(float *)((int)param_1 + 0x44) - *(float *)((int)param_1 + 0x1c);
    *(float *)((int)param_1 + 0x44) = fVar10;
    if (fVar10 < 0.0) {
      *(undefined4 *)((int)param_1 + 0x44) = 0;
    }
    DAT_0169de88 = DAT_0169de88 - *(float *)((int)param_1 + 0x1c);
    if (DAT_0169de88 < 0.0) {
      DAT_0169de88 = 0.0;
    }
  }
  return;
}
#undef auStack_1c
#undef local_18
#undef fStack_14
#undef fStack_10
#undef DAT_015827bc
#undef DAT_0169df44
#undef DAT_0169df50
#undef _DAT_015827b8
#undef _DAT_015827c0
#undef _DAT_015827fc
#define DAT_015827bc (*(undefined4 *)GIMG(0x15827bc))
#define DAT_0169df44 (*(float *)GIMG(0x169df44))
#define DAT_0169df50 (*(float *)GIMG(0x169df50))

// FUN_00d27810 @ 0x00d27810 (SporeApp(V2).c:1476694) [ci_lift, frame]
#undef _DAT_0169df1c
#define _DAT_0169df1c (*(undefined4 *)GIMG(0x169df1c))
void FUN_00d27810_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x48);
  char param_1 = (char)param_1_;
  undefined *puVar1;
  float *pfVar2;
  float10 fVar3;
  float fVar4;
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FARR(float, [3], 0x3c)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define afStack_20 GHIDRA_FARR(float, [4], 0x20)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  fVar4 = *(float *)((int)this + 0x1c) * _DAT_0169df1c;
  FUN_00d21d10(local_3c,(float *)((int)this + 0x94),(float *)((int)this + 0x70),
               *(float *)((int)this + 0x34));
  puVar1 = (undefined *)FUN_00b5b800();
  if ((*(char *)((int)this + 0x164) == '\0') ||
     (pfVar2 = (float *)((int)this + 0x168), puVar1 != &DAT_01654c05)) {
    pfVar2 = (float *)((int)this + 0x13c);
  }
  local_2c = *(float *)((int)this + 0x118) - pfVar2[1];
  local_28 = *(float *)((int)this + 0x11c) - pfVar2[2];
  local_48 = *(float *)((int)this + 0x114) - *pfVar2;
  local_44 = 1.0 / SQRT(local_48 * local_48 + local_2c * local_2c + local_28 * local_28 + 1e-08);
  local_40 = local_28 * local_44;
  local_48 = local_44 * local_48;
  local_44 = local_2c * local_44;
  local_30 = *(float *)((int)this + 0x78) * local_40 + *(float *)((int)this + 0x74) * local_44 +
             local_48 * *(float *)((int)this + 0x70);
  if (local_30 <= -1.0) {
    local_30 = -1.0;
  }
  if (1.0 <= local_30) {
    local_30 = 1.0;
  }
  fVar3 = (float10)ghidra_CIacos();
  if (((*(char *)((int)this + 0x105) == '\0') && (param_1 != '\0')) && ((float10)fVar4 < ABS(fVar3))
     ) {
    FUN_0069b600(afStack_20,&local_48,local_3c);
    local_30 = fVar4 / (float)fVar3;
    if (local_30 <= 0.0) {
      local_30 = 0.0;
    }
    if (1.0 <= local_30) {
      local_30 = 1.0;
    }
    pfVar2 = FUN_005b26f0(afStack_10,(float *)((int)this + 0x60),afStack_20,local_30);
    *(float *)((int)this + 0x154) = *pfVar2;
    *(float *)((int)this + 0x158) = pfVar2[1];
    *(float *)((int)this + 0x15c) = pfVar2[2];
    *(float *)((int)this + 0x160) = pfVar2[3];
    return;
  }
  pfVar2 = FUN_0069b600(afStack_10,&local_48,local_3c);
  *(float *)((int)this + 0x154) = *pfVar2;
  *(float *)((int)this + 0x158) = pfVar2[1];
  *(float *)((int)this + 0x15c) = pfVar2[2];
  *(float *)((int)this + 0x160) = pfVar2[3];
  return;
}
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_30
#undef local_2c
#undef local_28
#undef afStack_20
#undef afStack_10
#undef _DAT_0169df1c

// FUN_00d27a70 @ 0x00d27a70 (SporeApp(V2).c:1476762) [frame, vcall_this]
#undef DAT_0158275d
#define DAT_0158275d (*(char *)GIMG(0x158275d))
void FUN_00d27a70(void *this, int param_1_)
{
  GHIDRA_FRAME(0x480);
  char param_1 = (char)param_1_;
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  int *piVar7;
  int iVar8;
  void *pvVar9;
  undefined4 uVar10;
  float10 fVar11;
  float fVar12;
  float *pfVar13;
  float *pfVar14;
  undefined1 **ppuVar15;
  uint uVar16;
  char cVar17;
#define local_47c GHIDRA_FVAR(float, 0x47c)
#define local_478 GHIDRA_FVAR(float, 0x478)
#define local_474 GHIDRA_FVAR(float, 0x474)
#define local_470 GHIDRA_FVAR(float, 0x470)
#define local_46c GHIDRA_FVAR(float, 0x46c)
#define local_468 GHIDRA_FVAR(float, 0x468)
#define local_464 GHIDRA_FVAR(float, 0x464)
#define local_460 GHIDRA_FVAR(float, 0x460)
#define local_45c GHIDRA_FVAR(float, 0x45c)
#define uStack_458 GHIDRA_FVAR(undefined4, 0x458)
#define uStack_454 GHIDRA_FVAR(undefined1, 0x454)
#define uStack_453 GHIDRA_FVAR(undefined1, 0x453)
#define local_44c GHIDRA_FVAR(float, 0x44c)
#define local_448 GHIDRA_FVAR(float, 0x448)
#define local_444 GHIDRA_FVAR(float, 0x444)
#define local_43c GHIDRA_FVAR(float, 0x43c)
#define fStack_438 GHIDRA_FVAR(float, 0x438)
#define fStack_434 GHIDRA_FVAR(float, 0x434)
#define fStack_430 GHIDRA_FVAR(float, 0x430)
#define fStack_42c GHIDRA_FVAR(float, 0x42c)
#define local_428 GHIDRA_FVAR(undefined1 *, 0x428)
#define local_424 GHIDRA_FVAR(undefined1 *, 0x424)
#define local_420 GHIDRA_FVAR(undefined1 *, 0x420)
#define local_414 GHIDRA_FVAR(undefined4, 0x414)
#define local_410 GHIDRA_FARR(undefined1, [1024], 0x410)
#define local_10 GHIDRA_FARR(undefined1, [12], 0x10)
  
  if (*(char *)((int)this + 0x2b0) == '\0') {
    if (1.5258789e-05 < ABS(*(float *)((int)this + 0xec))) {
      local_464 = *(float *)((int)this + 0x114);
      local_478 = *(float *)((int)this + 0x118);
      local_43c = *(float *)((int)this + 0x11c);
      local_45c = 1.0 / SQRT(local_43c * local_43c + local_478 * local_478 + local_464 * local_464 +
                             1e-08);
      local_464 = local_464 * local_45c;
      local_460 = local_478 * local_45c;
      local_45c = local_43c * local_45c;
      local_468 = *(float *)((int)this + 0x11c) - *(float *)((int)this + 0x144);
      local_46c = *(float *)((int)this + 0x118) - *(float *)((int)this + 0x140);
      local_470 = *(float *)((int)this + 0x114) - *(float *)((int)this + 0x13c);
      FUN_00d21d10(&local_44c,&local_470,&local_464,*(float *)((int)this + 0xec));
      *(float *)((int)this + 0x13c) = *(float *)((int)this + 0x114) - local_44c;
      *(float *)((int)this + 0x140) = *(float *)((int)this + 0x118) - local_448;
      *(float *)((int)this + 0x144) = *(float *)((int)this + 0x11c) - local_444;
    }
    if ((1.5258789e-05 < ABS(*(float *)((int)this + 0xf0))) &&
       (fVar6 = *(float *)((int)this + 0xf0) + *(float *)((int)this + 0xfc),
       fVar12 = *(float *)((int)this + 0x114) - *(float *)((int)this + 0x13c),
       fVar3 = *(float *)((int)this + 0x118) - *(float *)((int)this + 0x140),
       fVar4 = *(float *)((int)this + 0x11c) - *(float *)((int)this + 0x144),
       fVar11 = FUN_00d21810((int)this,fVar6,SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar12 * fVar12)),
       ABS((float10)fVar6 - fVar11) < (float10)1.5258789e-05)) {
      fVar12 = *(float *)((int)this + 0x140);
      fVar3 = *(float *)((int)this + 0x144);
      fVar4 = *(float *)((int)this + 0x13c);
      local_460 = *(float *)((int)this + 0x118) - fVar12;
      local_45c = *(float *)((int)this + 0x11c) - fVar3;
      local_464 = *(float *)((int)this + 0x114) - fVar4;
      local_44c = local_460 * fVar3 - local_45c * fVar12;
      local_448 = local_45c * fVar4 - fVar3 * local_464;
      local_444 = fVar12 * local_464 - local_460 * fVar4;
      FUN_00449c20(&local_470,&local_44c);
      FUN_00d21d10(&local_44c,&local_464,&local_470,-*(float *)((int)this + 0xf0));
      *(float *)((int)this + 0x13c) = *(float *)((int)this + 0x114) - local_44c;
      *(float *)((int)this + 0x140) = *(float *)((int)this + 0x118) - local_448;
      *(float *)((int)this + 0x144) = *(float *)((int)this + 0x11c) - local_444;
    }
    if ((param_1 != '\0') && (1.5258789e-05 < ABS(*(float *)((int)this + 0xf4)))) {
      fVar3 = *(float *)((int)this + 0x114) - *(float *)((int)this + 0x13c);
      fVar6 = *(float *)((int)this + 0x118) - *(float *)((int)this + 0x140);
      fVar4 = *(float *)((int)this + 0x11c) - *(float *)((int)this + 0x144);
      fVar12 = SQRT(fVar6 * fVar6 + fVar4 * fVar4 + fVar3 * fVar3);
      if (1.5258789e-05 < fVar12) {
        fVar12 = (*(float *)((int)this + 0xf4) + fVar12) / fVar12;
        *(float *)((int)this + 0x13c) = *(float *)((int)this + 0x114) - fVar3 * fVar12;
        *(float *)((int)this + 0x140) = *(float *)((int)this + 0x118) - fVar6 * fVar12;
        *(float *)((int)this + 0x144) = *(float *)((int)this + 0x11c) - fVar4 * fVar12;
        return;
      }
    }
  }
  else {
    local_470 = *(float *)((int)this + 0x108) - *(float *)((int)this + 0xa0);
    local_468 = *(float *)((int)this + 0x110) - *(float *)((int)this + 0xa8);
    local_46c = *(float *)((int)this + 0x10c) - *(float *)((int)this + 0xa4);
    pfVar1 = (float *)((int)this + 0x108);
    pfVar2 = (float *)((int)this + 0xa0);
    fVar12 = local_470 * local_470 + local_468 * local_468 + local_46c * local_46c;
    local_414 = 0;
    local_47c = SQRT(fVar12);
    local_474 = 1.0 / SQRT(fVar12 + 1e-08);
    local_470 = local_474 * local_470;
    local_46c = local_46c * local_474;
    local_468 = local_468 * local_474;
    local_428 = local_410;
    local_420 = local_10;
    local_464 = local_470;
    local_460 = local_46c;
    local_45c = local_468;
    local_424 = local_428;
    if (DAT_0158275d == '\0') {
      ppuVar15 = &local_428;
      uVar16 = 0x18;
      fVar12 = 1.0;
      pfVar14 = pfVar1;
      pvVar9 = (void *)FUN_00b3d3c0();
      FUN_00b7a1d0(pvVar9,pfVar14,fVar12,uVar16,ppuVar15);
    }
    else {
      piVar7 = (int *)SP_ModelManager();
      piVar7 = (int *)(**(code **)(*piVar7 + 0x1c))((void *)(piVar7), 0x3fbae24);
      local_468 = 0.0;
      local_464 = 0.0;
      local_460 = 0.0;
      local_45c = 0.0;
      uStack_458 = 0;
      uStack_453 = 0;
      uStack_454 = 4;
      iVar8 = (**(code **)(*piVar7 + 0x28))((void *)(piVar7), pfVar2,pfVar1,&local_478,&local_468);
      if ((iVar8 == 0) || (local_474 <= 1.5258789e-05)) {
        pfVar14 = &local_44c;
        pfVar13 = pfVar1;
        pvVar9 = (void *)FUN_00b3d350();
        FUN_00b815a0(pvVar9,pfVar14,pfVar13);
        cVar17 = '\0';
        ppuVar15 = &local_428;
        pfVar14 = &local_44c;
        fVar12 = 1.0;
        pfVar13 = pfVar2;
        pvVar9 = (void *)FUN_00b3d3c0();
        FUN_00b7a4a0(pvVar9,pfVar13,pfVar14,fVar12,(int *)ppuVar15,cVar17);
      }
      else {
        fVar12 = local_474 * local_47c - 1.0;
        *pfVar1 = *pfVar2 + local_470 * fVar12;
        *(float *)((int)this + 0x10c) = *(float *)((int)this + 0xa4) + local_46c * fVar12;
        *(float *)((int)this + 0x110) = *(float *)((int)this + 0xa8) + local_468 * fVar12;
      }
    }
    iVar8 = (int)local_424 - (int)local_428 >> 2;
    if (iVar8 < 1) {
      DAT_0169de9c = *(undefined4 *)((int)this + 0xf8);
      DAT_0169dea4 = *(undefined4 *)((int)this + 0xfc);
      DAT_0169dea0 = *(undefined4 *)((int)this + 0x100);
    }
    else if (DAT_0158275d == '\0') {
      *pfVar1 = *(float *)((int)this + 0x13c);
      *(undefined4 *)((int)this + 0x10c) = *(undefined4 *)((int)this + 0x140);
      *(undefined4 *)((int)this + 0x110) = *(undefined4 *)((int)this + 0x144);
      *(undefined4 *)((int)this + 0x174) = DAT_0169de9c;
      *(undefined4 *)((int)this + 0xf8) = DAT_0169de9c;
      *(undefined4 *)((int)this + 0x178) = DAT_0169dea4;
      *(undefined4 *)((int)this + 0xfc) = DAT_0169dea4;
      *(undefined4 *)((int)this + 0x17c) = DAT_0169dea0;
      *(undefined4 *)((int)this + 0x100) = DAT_0169dea0;
    }
    else {
      local_474 = 0.0;
      if (0 < iVar8) {
        do {
          iVar5 = *(int *)(local_428 + (int)local_474 * 4);
          if ((1 << ((byte)*(undefined4 *)(iVar5 + 0x88) & 0x1f) & 8U) != 0) {
            fStack_438 = *(float *)(iVar5 + 0x38);
            fStack_434 = *(float *)(iVar5 + 0x3c);
            fStack_430 = *(float *)(iVar5 + 0x40);
            local_43c = 1.0 / SQRT(fStack_430 * fStack_430 +
                                   fStack_434 * fStack_434 + fStack_438 * fStack_438 + 1e-08);
            local_464 = fStack_438 * local_43c;
            local_460 = fStack_434 * local_43c;
            local_45c = fStack_430 * local_43c;
            uVar10 = FUN_00698fa0(pfVar2,&local_470,(float *)(iVar5 + 0x38),&local_464,
                                  *(float *)(iVar5 + 0x44),*(float *)(iVar5 + 0x4c),&local_478,
                                  &fStack_42c);
            if ((((char)uVar10 != '\0') && (0.0 < local_478)) && (local_478 < local_47c)) {
              local_47c = local_478;
            }
          }
          local_474 = (float)((int)local_474 + 1);
        } while ((int)local_474 < iVar8);
      }
      iVar8 = FUN_00b3d300();
      iVar8 = FUN_00b1fdb0(iVar8);
      if (iVar8 != 0) {
        local_44c = local_47c;
        fVar11 = (float10)(**(code **)(*(int *)(iVar8 + 0xc0) + 0x74))((void *)(iVar8 + 0xc0));
        local_478 = (float)fVar11;
        if (local_44c <= local_478) {
          local_44c = local_478;
        }
        if (*(float *)((int)this + 0x17c) <= local_44c) {
          local_44c = *(float *)((int)this + 0x17c);
        }
        *pfVar1 = local_44c * local_470 + *pfVar2;
        *(float *)((int)this + 0x10c) = *(float *)((int)this + 0xa4) + local_46c * local_44c;
        *(float *)((int)this + 0x110) = *(float *)((int)this + 0xa8) + local_468 * local_44c;
      }
    }
    *(float *)((int)this + 0x48) = *pfVar1;
    *(float *)((int)this + 0x13c) = *pfVar1;
    *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x10c);
    *(undefined4 *)((int)this + 0x140) = *(undefined4 *)((int)this + 0x10c);
    *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x110);
    *(undefined4 *)((int)this + 0x144) = *(undefined4 *)((int)this + 0x110);
    if ((local_428 != (undefined1 *)0x0) && (*(int *)(local_428 + -4) != 0)) {
      FUN_00f47380((int)local_428);
      return;
    }
  }
  return;
}
#undef local_47c
#undef local_478
#undef local_474
#undef local_470
#undef local_46c
#undef local_468
#undef local_464
#undef local_460
#undef local_45c
#undef uStack_458
#undef uStack_454
#undef uStack_453
#undef local_44c
#undef local_448
#undef local_444
#undef local_43c
#undef fStack_438
#undef fStack_434
#undef fStack_430
#undef fStack_42c
#undef local_428
#undef local_424
#undef local_420
#undef local_414
#undef local_410
#undef local_10
#undef DAT_0158275d
#define DAT_0158275d (*(undefined1 *)GIMG(0x158275d))

// FUN_00d28300 @ 0x00d28300 (SporeApp(V2).c:1476997) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef _DAT_0169df5c
#undef _DAT_0169df60
#undef _DAT_0169df64
#define DAT_0169deb0 (*(float *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(float *)GIMG(0x169deb4))
#define _DAT_0169df5c (*(undefined4 *)GIMG(0x169df5c))
#define _DAT_0169df60 (*(undefined4 *)GIMG(0x169df60))
#define _DAT_0169df64 (*(undefined4 *)GIMG(0x169df64))
void FUN_00d28300_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffa0;
  undefined4 stack0xffffffb0;
  char cVar1;
  void *this_00;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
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
#define afStack_14 GHIDRA_FARR(float, [5], 0x14)
  
  *(undefined4 *)((int)this + 0x1c) = param_1;
  this_00 = (void *)FUN_00b3d350();
  if ((this_00 != (void *)0x0) && (cVar1 = FUN_00805180(), cVar1 != '\0')) {
    piVar2 = (int *)FUN_00b3d250();
    cVar1 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    if (cVar1 != '\0') {
      piVar2 = (int *)FUN_00b3d240();
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2), &fStack_24,1,DAT_0169deb0,DAT_0169deb4);
      if (0.0 < fStack_20 * fStack_20 + fStack_1c * fStack_1c + fStack_24 * fStack_24) {
        fStack_3c = fStack_20 - *(float *)((int)this + 0x1cc);
        fStack_40 = fStack_24 - *(float *)((int)this + 0x1c8);
        fStack_38 = fStack_1c - *(float *)((int)this + 0x1d0);
        fStack_44 = *(float *)((int)this + 0x254) * *(float *)((int)this + 0x194);
        fStack_30 = fStack_40;
        fStack_2c = fStack_3c;
        fStack_28 = fStack_38;
        pfVar3 = FUN_00449c20(afStack_14,&fStack_40);
        fVar7 = *pfVar3 * fStack_44;
        fVar9 = pfVar3[2] * fStack_44;
        fVar8 = pfVar3[1] * fStack_44;
        fStack_40 = fStack_30;
        fStack_3c = fStack_2c;
        fStack_38 = fStack_28;
        if (fVar7 * fVar7 + fVar9 * fVar9 + fVar8 * fVar8 <
            fStack_30 * fStack_30 + fStack_28 * fStack_28 + fStack_2c * fStack_2c) {
          fStack_40 = fVar7;
          fStack_3c = fVar8;
          fStack_38 = fVar9;
        }
        fStack_38 = *(float *)((int)this + 0x1d0) + fStack_38;
        fStack_3c = *(float *)((int)this + 0x1cc) + fStack_3c;
        fStack_40 = *(float *)((int)this + 0x1c8) + fStack_40;
        pfVar3 = FUN_00b82b40(this_00,afStack_14,&fStack_40,'\0');
        *(float *)((int)this + 0x1ac) = *pfVar3;
        *(float *)((int)this + 0x1b0) = pfVar3[1];
        *(float *)((int)this + 0x1b4) = pfVar3[2];
        pfVar3 = FUN_00b7f1f0(this_00,afStack_14,&fStack_40,(float *)((int)this + 0x1b8));
        *(float *)((int)this + 0x1b8) = *pfVar3;
        *(float *)((int)this + 0x1bc) = pfVar3[1];
        *(float *)((int)this + 0x1c0) = pfVar3[2];
        *(float *)((int)this + 0x1c4) = pfVar3[3];
      }
    }
    piVar2 = (int *)FUN_00b3d250();
    if (piVar2 != (int *)0x0) {
      fStack_44 = 0.0;
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      fVar7 = 2.38221e-44;
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      fVar10 = 1.4013e-45;
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      fVar9 = 2.8026e-45;
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      fVar8 = 4.2039e-45;
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 4);
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x12);
      cVar1 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x13);
      if (cVar1 != '\0') {
        fVar7 = fStack_20 * 3.0 + fVar7;
      }
      fStack_20 = fVar7 + *(float *)((int)this + 0x188);
      pfVar3 = (float *)((int)this + 0x210);
      if (*(float *)((int)this + 0x210) <= fStack_20) {
        pfVar3 = &fStack_20;
      }
      fVar7 = *pfVar3;
      *(float *)((int)this + 0x188) = fVar7;
      *(float *)((int)this + 0x194) = fVar7;
      *(float *)((int)this + 0x180) = fVar9 * 0.017453292 + *(float *)((int)this + 0x180);
      fStack_34 = *(float *)((int)this + 0x184);
      if (*(float *)((int)this + 0x184) <= *(float *)((int)this + 0x208)) {
        fStack_34 = *(float *)((int)this + 0x208);
      }
      if (*(float *)((int)this + 0x20c) <= fStack_34) {
        fStack_34 = *(float *)((int)this + 0x20c);
      }
      *(float *)((int)this + 0x184) = fStack_34;
      if ((fVar10 != 0.0) || (fVar8 != 0.0)) {
        fVar5 = (float10)*(float *)((int)this + 0x18c) * (float10)0.5;
        fVar6 = (float10)fsin(fVar5);
        fStack_20 = (float)fVar6;
        fVar5 = (float10)fcos(fVar5);
        fStack_40 = fStack_20 * _DAT_0169df60;
        fStack_44 = fStack_20 * _DAT_0169df5c;
        fStack_3c = fStack_20 * _DAT_0169df64;
        fStack_38 = (float)fVar5;
        pfVar3 = (float *)FUN_007dcb00(&fStack_44,(float *)((int)this + 0x1d4),
                                       (float *)&stack0xffffffa0);
        FUN_0059aed0(&fStack_34,(float *)&stack0xffffffb0,pfVar3);
        fStack_20 = *(float *)((int)this + 0x254) * *(float *)((int)this + 0x194);
        pfVar4 = FUN_00449c20(&fStack_34,(float *)&stack0xffffffb0);
        fVar7 = pfVar4[1];
        fVar8 = pfVar4[2];
        pfVar3 = (float *)((int)this + 0x1ac);
        *pfVar3 = *(float *)((int)this + 0x1c8) - *pfVar4 * fStack_20;
        *(float *)((int)this + 0x1b0) = *(float *)((int)this + 0x1cc) - fVar7 * fStack_20;
        *(float *)((int)this + 0x1b4) = *(float *)((int)this + 0x1d0) - fVar8 * fStack_20;
        pfVar4 = FUN_00b82b40(this_00,&fStack_34,pfVar3,'\0');
        *pfVar3 = *pfVar4;
        *(float *)((int)this + 0x1b0) = pfVar4[1];
        *(float *)((int)this + 0x1b4) = pfVar4[2];
        pfVar3 = FUN_00b7f1f0(this_00,&fStack_34,pfVar3,(float *)((int)this + 0x1b8));
        *(float *)((int)this + 0x1b8) = *pfVar3;
        *(float *)((int)this + 0x1bc) = pfVar3[1];
        *(float *)((int)this + 0x1c0) = pfVar3[2];
        *(float *)((int)this + 0x1c4) = pfVar3[3];
      }
    }
  }
  return;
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
#undef afStack_14
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef _DAT_0169df5c
#undef _DAT_0169df60
#undef _DAT_0169df64
#define DAT_0169deb0 (*(undefined4 *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(undefined4 *)GIMG(0x169deb4))

// FUN_00d28900 @ 0x00d28900 (SporeApp(V2).c:1477141) [frame, vcall_this]
#undef _DAT_01582878
#define _DAT_01582878 (*(undefined4 *)GIMG(0x1582878))
void FUN_00d28900(int param_1)
{
  GHIDRA_FRAME(0x138);
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float *pfVar8;
  float fVar9;
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define uStack_124 GHIDRA_FVAR(undefined4, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define uStack_100 GHIDRA_FVAR(undefined4, 0x100)
#define uStack_fc GHIDRA_FVAR(undefined4, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define uStack_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define iStack_d4 GHIDRA_FVAR(int, 0xd4)
#define puStack_44 GHIDRA_FVAR(undefined1 *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined1 *, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined1 *, 0x3c)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define auStack_2c GHIDRA_FARR(undefined1, [32], 0x2c)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  piVar4 = (int *)FUN_0067dd10();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
  pvVar5 = (void *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
  FUN_00b16dc0(&fStack_11c,pvVar5);
  fStack_130 = *(float *)(param_1 + 0x114) - *(float *)(param_1 + 0x13c);
  fStack_128 = *(float *)(param_1 + 0x11c) - *(float *)(param_1 + 0x144);
  fStack_12c = *(float *)(param_1 + 0x118) - *(float *)(param_1 + 0x140);
  fStack_11c = *(float *)(param_1 + 0x13c);
  fStack_118 = *(float *)(param_1 + 0x140);
  fStack_114 = *(float *)(param_1 + 0x144);
  cVar3 = *(char *)(param_1 + 0x164);
  *(undefined1 *)(param_1 + 0x164) = 0;
  fStack_134 = 1.0 / SQRT(fStack_12c * fStack_12c +
                          fStack_128 * fStack_128 + fStack_130 * fStack_130 + 1e-08);
  fStack_130 = fStack_134 * fStack_130;
  uStack_104 = *(undefined4 *)(param_1 + 0x88);
  fStack_12c = fStack_12c * fStack_134;
  fStack_128 = fStack_128 * fStack_134;
  uStack_f8 = *(undefined4 *)(param_1 + 0x7c);
  uStack_100 = *(undefined4 *)(param_1 + 0x8c);
  uStack_fc = *(undefined4 *)(param_1 + 0x90);
  uStack_e0 = *(undefined4 *)(param_1 + 0x114);
  uStack_f4 = *(undefined4 *)(param_1 + 0x80);
  uStack_f0 = *(undefined4 *)(param_1 + 0x84);
  uStack_dc = *(undefined4 *)(param_1 + 0x118);
  uStack_d8 = *(undefined4 *)(param_1 + 0x11c);
  fStack_110 = fStack_130;
  fStack_10c = fStack_12c;
  fStack_108 = fStack_128;
  uVar6 = FUN_00b17c10(&fStack_11c,(int *)0x0);
  if ((char)uVar6 != '\0') {
    *(undefined1 *)(param_1 + 0x164) = 1;
  }
  if (*(char *)(param_1 + 0x164) == '\0') {
    uVar6 = FUN_00b17810(&fStack_11c,(float *)0x0);
    if ((char)uVar6 != '\0') {
      *(undefined1 *)(param_1 + 0x164) = 1;
    }
  }
  fStack_120 = SQRT(*(float *)(param_1 + 0x13c) * *(float *)(param_1 + 0x13c) +
                    *(float *)(param_1 + 0x140) * *(float *)(param_1 + 0x140) +
                    *(float *)(param_1 + 0x144) * *(float *)(param_1 + 0x144));
  fStack_134 = SQRT(*(float *)(param_1 + 0x168) * *(float *)(param_1 + 0x168) +
                    *(float *)(param_1 + 0x16c) * *(float *)(param_1 + 0x16c) +
                    *(float *)(param_1 + 0x170) * *(float *)(param_1 + 0x170));
  if (*(char *)(param_1 + 0x164) == '\0') {
    if (1.5258789e-05 < fStack_134 - fStack_120) {
      *(undefined1 *)(param_1 + 0x164) = 1;
      fVar1 = *(float *)(param_1 + 0x13c);
      fStack_134 = fStack_134 - *(float *)(param_1 + 0x1c) * _DAT_01582878;
      pfVar8 = &fStack_134;
      fVar9 = 1.0 / SQRT(fVar1 * fVar1 + *(float *)(param_1 + 0x140) * *(float *)(param_1 + 0x140) +
                         *(float *)(param_1 + 0x144) * *(float *)(param_1 + 0x144) + 1e-08);
      fStack_12c = fVar9 * *(float *)(param_1 + 0x140);
      fStack_128 = fVar9 * *(float *)(param_1 + 0x144);
      if (fStack_134 <= fStack_120) {
        pfVar8 = &fStack_120;
      }
      fVar2 = *pfVar8;
      *(float *)(param_1 + 0x168) = fVar9 * fVar1 * fVar2;
      *(float *)(param_1 + 0x16c) = fStack_12c * fVar2;
      *(float *)(param_1 + 0x170) = fStack_128 * fVar2;
      if (cVar3 != '\0') {
        *(undefined1 *)(param_1 + 0x164) = 1;
      }
    }
  }
  else {
    if (cVar3 != '\0') {
      fVar1 = *(float *)(param_1 + 0x13c);
      pfVar8 = &fStack_134;
      fVar9 = 1.0 / SQRT(fVar1 * fVar1 + *(float *)(param_1 + 0x140) * *(float *)(param_1 + 0x140) +
                         *(float *)(param_1 + 0x144) * *(float *)(param_1 + 0x144) + 1e-08);
      fStack_12c = *(float *)(param_1 + 0x140) * fVar9;
      fStack_128 = fVar9 * *(float *)(param_1 + 0x144);
      if (fStack_134 <= fStack_120) {
        pfVar8 = &fStack_120;
      }
      fStack_114 = *pfVar8;
      fStack_11c = fVar9 * fVar1 * fStack_114;
      fStack_118 = fStack_12c * fStack_114;
      fStack_114 = fStack_128 * fStack_114;
      FUN_00b17790(&fStack_11c,'\x01');
    }
    puStack_44 = auStack_2c;
    puStack_3c = auStack_c;
    uStack_30 = 0;
    puStack_40 = puStack_44;
    uVar6 = FUN_00b17c10(&fStack_11c,(int *)&puStack_44);
    if ((char)uVar6 != '\0') {
      FUN_00b16450(&fStack_11c,(int *)&puStack_44);
      FUN_00b17790(&fStack_11c,'\x01');
    }
    uStack_124 = 0;
    uVar7 = FUN_00b17810(&fStack_11c,&fStack_130);
    if ((char)uVar7 != '\0') {
      FUN_00b16e50(&fStack_11c,&fStack_130);
    }
    if (((char)uVar6 != '\0') || ((char)uVar7 != '\0')) {
      fVar9 = *(float *)(param_1 + 0x1c) * _DAT_01582878;
      fVar1 = 1.0 / SQRT(fStack_118 * fStack_118 + fStack_114 * fStack_114 + fStack_11c * fStack_11c
                         + 1e-08);
      fStack_11c = fVar1 * fStack_11c * fVar9 + fStack_11c;
      fStack_118 = fStack_118 * fVar1 * fVar9 + fStack_118;
      fStack_114 = fStack_114 * fVar1 * fVar9 + fStack_114;
    }
    *(float *)(param_1 + 0x168) = fStack_11c;
    *(float *)(param_1 + 0x16c) = fStack_118;
    *(float *)(param_1 + 0x170) = fStack_114;
    FUN_00ad92d0((int *)&puStack_44);
  }
  if ((iStack_d4 != 0) && (*(int *)(iStack_d4 + -4) != 0)) {
    FUN_00f47380(iStack_d4);
  }
  return;
}
#undef fStack_134
#undef fStack_130
#undef fStack_12c
#undef fStack_128
#undef uStack_124
#undef fStack_120
#undef fStack_11c
#undef fStack_118
#undef fStack_114
#undef fStack_110
#undef fStack_10c
#undef fStack_108
#undef uStack_104
#undef uStack_100
#undef uStack_fc
#undef uStack_f8
#undef uStack_f4
#undef uStack_f0
#undef uStack_e0
#undef uStack_dc
#undef uStack_d8
#undef iStack_d4
#undef puStack_44
#undef puStack_40
#undef puStack_3c
#undef uStack_30
#undef auStack_2c
#undef auStack_c
#undef _DAT_01582878

// FUN_00d28e10 @ 0x00d28e10 (SporeApp(V2).c:1477301) [frame]
void FUN_00d28e10(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  for (; param_1 != param_2; param_1 = eastl_RBTreeIncrement(param_1)) {
    FUN_00cbae70(this,local_8,(uint *)(param_1 + 4));
  }
  return;
}
#undef local_8

// FUN_00d28e60 @ 0x00d28e60 (SporeApp(V2).c:1477314) [vcall_this]
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#define DAT_0169deb0 (*(float *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(float *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(float *)GIMG(0x169deb8))
undefined4 * FUN_00d28e60(void *this, undefined4 *param_1)
{
  int iVar1;
  
  *(undefined ***)((int)this + 4) = &PTR_FUN_013eb384;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_0147a3a0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0147a390;
  *(undefined ***)((int)this + 8) = &PTR_LAB_0147a380;
  *(undefined1 *)((int)this + 0x10) = 1;
  *(undefined1 *)((int)this + 0x11) = 0;
  *(undefined4 *)((int)this + 0x14) = DAT_0169dea8;
  *(undefined4 *)((int)this + 0x18) = DAT_0169deac;
  *(undefined4 *)((int)this + 0xd0) = 0x7f7fffff;
  *(undefined4 *)((int)this + 0xd4) = 0x7f7fffff;
  *(undefined4 *)((int)this + 0xd8) = 0x7f7fffff;
  *(undefined4 *)((int)this + 0xdc) = 0xff7fffff;
  *(undefined4 *)((int)this + 0xe0) = 0xff7fffff;
  *(undefined4 *)((int)this + 0xe4) = 0xff7fffff;
  *(undefined4 *)((int)this + 0x1f8) = 0x3c8efa35;
  *(undefined4 *)((int)this + 0x1fc) = 0x3b8efa35;
  *(undefined4 *)((int)this + 0x200) = 0x3a83126f;
  *(undefined4 *)((int)this + 0x208) = DAT_01582868;
  *(undefined4 *)((int)this + 0x20c) = DAT_0158286c;
  *(undefined4 *)((int)this + 0x224) = 0x461c4000;
  *(undefined4 *)((int)this + 0x214) = 0x41c80000;
  *(undefined4 *)((int)this + 0x228) = 0x3f000000;
  *(undefined4 *)((int)this + 0x22c) = 0x3f000000;
  *(undefined4 *)((int)this + 0x230) = 0x3f000000;
  *(undefined4 *)((int)this + 0x21c) = 0x3ec90fdb;
  *(undefined4 *)((int)this + 0x1e8) = 0;
  *(undefined4 *)((int)this + 0x1ec) = 0;
  *(undefined4 *)((int)this + 0x1f0) = 0;
  *(undefined1 *)((int)this + 500) = 0;
  *(undefined4 *)((int)this + 0x204) = 0x41f00000;
  *(undefined4 *)((int)this + 0x210) = 0x40a00000;
  *(undefined4 *)((int)this + 0x218) = 0x41200000;
  *(undefined4 *)((int)this + 0x220) = 0x3f800000;
  *(undefined4 *)((int)this + 0x234) = 0x3f800000;
  *(undefined4 *)((int)this + 0x238) = 0x3f800000;
  *(undefined1 *)((int)this + 0x23c) = 0;
  *(undefined4 *)((int)this + 0x240) = 0xc0a00000;
  *(undefined4 *)((int)this + 0x244) = 0x41200000;
  *(undefined4 *)((int)this + 0x248) = 0;
  *(undefined4 *)((int)this + 0x24c) = 0x40a00000;
  *(undefined4 *)((int)this + 0x250) = 0x3c23d70a;
  *(undefined4 *)((int)this + 0x254) = 0x3dcccccd;
  *(undefined4 *)((int)this + 600) = 0x41f00000;
  *(undefined4 *)((int)this + 0x25c) = 0x41f00000;
  *(undefined2 *)((int)this + 0x262) = 0;
  *(undefined2 *)((int)this + 0x260) = 0;
  *(undefined4 *)((int)this + 0x264) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0x268) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0x26c) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0x270) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x274),&DAT_0169df20);
  *(undefined1 *)((int)this + 0x298) = 1;
  *(undefined1 *)((int)this + 0x299) = 0;
  *(undefined4 *)((int)this + 0x29c) = 0;
  *(undefined4 *)((int)this + 0x2a0) = 0;
  *(undefined4 *)((int)this + 0x2a4) = 0;
  *(undefined4 *)((int)this + 0x2a8) = 0;
  *(undefined4 *)((int)this + 0x2ac) = 0;
  *(undefined1 *)((int)this + 0x2b0) = 1;
  *(undefined1 *)((int)this + 0x2b1) = 0;
  *(undefined1 *)((int)this + 0x2b2) = 0;
  *(undefined1 *)((int)this + 0x2b3) = 0;
  *(undefined1 *)((int)this + 0x2b4) = 0;
  *(undefined4 *)((int)this + 0x2b8) = 0;
  FUN_00697960((void *)((int)this + 700));
  *(undefined1 *)((int)this + 0x304) = 0;
  *(undefined4 **)((int)this + 0x308) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(undefined1 *)((int)this + 0x314) = 0;
  *(undefined1 *)((int)this + 0x315) = 0;
  *(undefined4 *)((int)this + 800) = 0;
  *(undefined4 *)((int)this + 0x324) = 0;
  *(undefined4 *)((int)this + 0x328) = 0;
  *(undefined4 *)((int)this + 0x324) = 0;
  *(undefined1 *)((int)this + 0x328) = 0;
  *(undefined4 *)((int)this + 0x32c) = 0;
  iVar1 = (int)this + 0x31c;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 800) = iVar1;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0x2c) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0x30) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0x3c) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0x40) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0x4c) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0x50) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0x54) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0x58) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0x5c) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0x60) = DAT_01582838;
  *(undefined4 *)((int)this + 100) = DAT_0158283c;
  *(undefined4 *)((int)this + 0x68) = DAT_01582840;
  *(undefined4 *)((int)this + 0x6c) = DAT_01582844;
  *(undefined4 *)((int)this + 0x70) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0x74) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0x78) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0x7c) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0x80) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0x84) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0x88) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0x8c) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0x90) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0x94) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0x98) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0x9c) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0xa0) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0xa4) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0xa8) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0xac) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0xb0) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0xb4) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0xb8) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0xbc) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0xc0) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0xc4) = DAT_0169deb0;
  *(undefined4 *)((int)this + 200) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0xcc) = DAT_0169deb8;
  *(undefined1 *)((int)this + 0xe8) = 0;
  *(undefined1 *)((int)this + 0xe9) = 0;
  *(undefined4 *)((int)this + 0xec) = 0;
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined4 *)((int)this + 0xf8) = 0;
  *(undefined4 *)((int)this + 0xfc) = 0;
  *(undefined4 *)((int)this + 0x100) = *(undefined4 *)((int)this + 0x210);
  *(undefined1 *)((int)this + 0x104) = 0;
  *(undefined1 *)((int)this + 0x105) = 0;
  *(undefined4 *)((int)this + 0x108) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0x10c) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0x110) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0x114) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0x118) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0x11c) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0x120) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0x124) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0x128) = DAT_0169deb8;
  *(undefined4 *)((int)this + 300) = 0;
  *(undefined4 *)((int)this + 0x130) = 0;
  *(undefined4 *)((int)this + 0x134) = 0;
  *(undefined4 *)((int)this + 0x138) = 0;
  *(undefined4 *)((int)this + 0x13c) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0x140) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0x144) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0x148) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0x14c) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0x150) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0x154) = DAT_01582838;
  *(undefined4 *)((int)this + 0x158) = DAT_0158283c;
  *(undefined4 *)((int)this + 0x15c) = DAT_01582840;
  *(undefined4 *)((int)this + 0x160) = DAT_01582844;
  *(undefined1 *)((int)this + 0x164) = 0;
  *(undefined4 *)((int)this + 0x168) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0x16c) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0x170) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0x174) = 0;
  *(undefined4 *)((int)this + 0x178) = 0;
  *(undefined4 *)((int)this + 0x17c) = 0;
  *(undefined4 *)((int)this + 0x180) = 0;
  *(undefined1 *)((int)this + 0x19c) = 0;
  *(undefined1 *)((int)this + 0x19d) = 0;
  *(undefined4 *)((int)this + 0x184) = 0;
  *(undefined4 *)((int)this + 0x188) = 0;
  *(undefined4 *)((int)this + 0x18c) = 0;
  *(undefined4 *)((int)this + 400) = 0;
  *(undefined4 *)((int)this + 0x194) = *(undefined4 *)((int)this + 0x210);
  *(undefined4 *)((int)this + 0x198) = 0;
  *(undefined4 *)((int)this + 0x1a0) = 0;
  *(undefined4 *)((int)this + 0x1a4) = 0;
  *(undefined4 *)((int)this + 0x1a8) = 0;
  *(undefined4 *)((int)this + 0x1e4) = 0;
  return this;
}
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#define DAT_0169deb0 (*(undefined4 *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(undefined4 *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(undefined4 *)GIMG(0x169deb8))

// FUN_00d29570 @ 0x00d29570 (SporeApp(V2).c:1477505) [ci_lift, vcall_unknown_this]
void FUN_00d29570_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  FUN_00cbae20((undefined4 *)param_1[0xc9]);
  if ((int *)param_1[0xc2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc2] + 4))();
  }
  piVar1 = (int *)param_1[0xa7];
  if (piVar1 != (int *)0x0) {
    param_1[0xa7] = 0;
    FUN_00571db0(piVar1,param_1[0xa8],param_1[0xa9],param_1[0xaa],param_1[0xab]);
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00d295f0 @ 0x00d295f0 (SporeApp(V2).c:1477527)
undefined4 * FUN_00d295f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d29570(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d29610 @ 0x00d29610 (SporeApp(V2).c:1477539) [ci_lift, frame, vcall_this]
bool FUN_00d29610_ghidra(void *param_1, void *param_2)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
#define local_34 GHIDRA_FVAR(int, 0x34)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define auStack_24 GHIDRA_FARR(undefined4, [2], 0x24)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  FUN_00b17790(param_1,'\0');
  piVar5 = (int *)FUN_00b3d240();
  local_1c = (int *)0x0;
  local_18 = (int *)0x0;
  local_14 = 0;
  local_34 = 0x60;
  do {
    cVar4 = (**(code **)(*piVar5 + 0x4c))
                      ((void *)(piVar5), param_1,*(int *)((int)param_1 + 0x48) + local_34,&local_1c,4);
    if ((cVar4 != '\0') && (piVar6 = local_1c, local_1c != local_18)) {
      do {
        piVar1 = (int *)*piVar6;
        cVar4 = FUN_00d20e70(piVar1);
        piVar3 = local_18;
        if (cVar4 != '\0') {
          piVar2 = local_1c;
          if (param_2 == (void *)0x0) {
            for (; piVar2 < piVar3; piVar2 = piVar2 + 1) {
              if ((int *)*piVar2 != (int *)0x0) {
                (**(code **)(*(int *)*piVar2 + 0xc0))((void *)(*piVar2));
              }
            }
            if ((local_1c != (int *)0x0) && (local_1c[-1] != 0)) {
              FUN_00f47380((int)local_1c);
            }
            return true;
          }
          piStack_28 = piVar1;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
          }
          FUN_00cbae70(param_2,auStack_24,(uint *)&piStack_28);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
          }
        }
        piVar6 = piVar6 + 1;
      } while (piVar6 != local_18);
    }
    piVar6 = local_18;
    local_34 = local_34 + -0xc;
  } while (-1 < local_34);
  piVar5 = local_1c;
  if (param_2 == (void *)0x0) {
    bVar7 = false;
  }
  else {
    bVar7 = *(int *)((int)param_2 + 0x14) != 0;
  }
  for (; piVar5 < piVar6; piVar5 = piVar5 + 1) {
    if ((int *)*piVar5 != (int *)0x0) {
      (**(code **)(*(int *)*piVar5 + 0xc0))((void *)(*piVar5));
    }
  }
  if ((local_1c != (int *)0x0) && (local_1c[-1] != 0)) {
    FUN_00f47380((int)local_1c);
  }
  return bVar7;
}
#undef local_34
#undef piStack_28
#undef auStack_24
#undef local_1c
#undef local_18
#undef local_14

// FUN_00d29780 @ 0x00d29780 (SporeApp(V2).c:1477618) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_00d29780_ghidra(undefined4 param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffa8;
  undefined4 stack0xffffffb4;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  float fVar8;
  char cVar9;
  int iVar10;
  float *pfVar11;
  int *piVar12;
  undefined4 uVar13;
  float10 fVar14;
  float fVar15;
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  iVar10 = FUN_00b3d300();
  iVar10 = FUN_00b1fdb0(iVar10);
  piVar12 = (int *)(iVar10 + 0xc0);
  pfVar11 = (float *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
  fVar1 = *pfVar11;
  fVar8 = 1.0 / SQRT(fVar1 * fVar1 + pfVar11[1] * pfVar11[1] + pfVar11[2] * pfVar11[2] + 1e-08);
  fVar2 = pfVar11[1];
  fVar3 = pfVar11[2];
  iVar10 = (**(code **)(*piVar12 + 0x68))((void *)(piVar12));
  fVar4 = *(float *)(iVar10 + 0x14);
  fVar15 = *(float *)(iVar10 + 8);
  fVar14 = (float10)(**(code **)(*piVar12 + 0x74))((void *)(piVar12));
  fVar6 = (float)fVar14;
  fVar5 = *param_2;
  fVar15 = (fVar4 - fVar15) * (float)0x3f333333;
  fVar4 = param_2[1];
  piStack_24 = (int *)ghidra_f2p((param_2[2] * fVar6));
  pfVar11 = (float *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
  piStack_20 = (int *)ghidra_f2p(((*pfVar11 + fVar1 * fVar8 * fVar15) - fVar5 * fVar6));
  fStack_1c = (pfVar11[1] + fVar2 * fVar8 * fVar15) - fVar4 * fVar6;
  fStack_18 = (pfVar11[2] + fVar3 * fVar8 * fVar15) - ghidra_p2f((void *)(piStack_24));
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  piVar12 = (int *)FUN_00b3d240();
  (**(code **)(*piVar12 + 0x4c))((void *)(piVar12), param_1,&piStack_20,&uStack_14,4);
  piVar12 = piStack_24;
  if (piStack_24 != piStack_20) {
    do {
      piVar7 = (int *)*piVar12;
      cVar9 = FUN_00d20e70(piVar7);
      if (cVar9 != '\0') {
        if (pvStack_4 == (void *)0x0) {
          uVar13 = FUN_00ad92d0((int *)&piStack_24);
          return CONCAT31((int3)((uint)uVar13 >> 8),1);
        }
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 0xbc))((void *)(piVar7));
        }
        uStack_8 = uStack_8 & 0xffffff00;
        FUN_00cbae70(pvStack_4,(undefined4 *)&stack0xffffffa8,(uint *)&stack0xffffffb4);
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 0xc0))((void *)(piVar7));
        }
      }
      piVar12 = piVar12 + 1;
    } while (piVar12 != piStack_20);
  }
  piVar7 = piStack_20;
  piVar12 = piStack_24;
  if (pvStack_4 == (void *)0x0) {
    uStack_8 = (uint)GHIDRA_PART(uint3, uStack_8, 1) << 8;
  }
  else {
    uStack_8 = CONCAT31(GHIDRA_PART(uint3, uStack_8, 1),*(int *)((int)pvStack_4 + 0x14) != 0);
  }
  for (; piVar12 < piVar7; piVar12 = piVar12 + 1) {
    if ((int *)*piVar12 != (int *)0x0) {
      (**(code **)(*(int *)*piVar12 + 0xc0))((void *)(*piVar12));
    }
  }
  if ((piStack_24 != (int *)0x0) && (piStack_24[-1] != 0)) {
    piStack_24 = (int *)FUN_00f47380((int)piStack_24);
  }
  return CONCAT31((int3)((uint)piStack_24 >> 8),(undefined1)uStack_8);
}
#undef piStack_24
#undef piStack_20
#undef fStack_1c
#undef fStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef pvStack_4

// FUN_00d299f0 @ 0x00d299f0 (SporeApp(V2).c:1477715) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_00d299f0_ghidra(undefined4 param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffa4;
  undefined4 stack0xffffffac;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  float fVar8;
  char cVar9;
  int iVar10;
  float *pfVar11;
  int *piVar12;
  char *pcVar13;
  undefined4 uVar14;
  float10 fVar15;
  float fVar16;
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define pcStack_8 GHIDRA_FVAR(char *, 0x8)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  iVar10 = FUN_00b3d300();
  iVar10 = FUN_00b1fdb0(iVar10);
  piVar12 = (int *)(iVar10 + 0xc0);
  pfVar11 = (float *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
  fVar1 = *pfVar11;
  fVar8 = 1.0 / SQRT(fVar1 * fVar1 + pfVar11[1] * pfVar11[1] + pfVar11[2] * pfVar11[2] + 1e-08);
  fVar2 = pfVar11[1];
  fVar3 = pfVar11[2];
  iVar10 = (**(code **)(*piVar12 + 0x68))((void *)(piVar12));
  fVar4 = *(float *)(iVar10 + 0x14);
  fVar16 = *(float *)(iVar10 + 8);
  fVar15 = (float10)(**(code **)(*piVar12 + 0x74))((void *)(piVar12));
  fVar6 = (float)fVar15;
  fVar5 = *param_2;
  fVar16 = (fVar4 - fVar16) * (float)0x3f333333;
  fVar4 = param_2[1];
  piStack_24 = (int *)ghidra_f2p((param_2[2] * fVar6));
  pfVar11 = (float *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
  piStack_20 = (int *)ghidra_f2p(((*pfVar11 + fVar1 * fVar8 * fVar16) - fVar5 * fVar6));
  fStack_1c = (pfVar11[1] + fVar2 * fVar8 * fVar16) - fVar4 * fVar6;
  fStack_18 = (pfVar11[2] + fVar3 * fVar8 * fVar16) - ghidra_p2f((void *)(piStack_24));
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  piVar12 = (int *)FUN_00b3d240();
  (**(code **)(*piVar12 + 0x4c))((void *)(piVar12), param_1,&piStack_20,&uStack_14,4);
  piVar12 = piStack_24;
  if (piStack_24 != piStack_20) {
    do {
      piVar7 = (int *)*piVar12;
      iVar10 = (**(code **)(*piVar7 + 0xac))((void *)(piVar7));
      if ((((iVar10 != 0) && (*(int **)(iVar10 + 0x90) != (int *)0x0)) &&
          (cVar9 = (**(code **)(**(int **)(iVar10 + 0x90) + 0x24))((void *)(*(int *)(iVar10 + 0x90)), 0x7c75761,&pcStack_8),
          cVar9 != '\0')) && (*(short *)(pcStack_8 + 0x12) == 1)) {
        pcVar13 = pcStack_8;
        if ((pcStack_8[0x10] & 0x30U) != 0) {
          pcVar13 = *(char **)pcStack_8;
        }
        if (*pcVar13 != '\0') {
          if (pvStack_4 == (void *)0x0) {
            uVar14 = FUN_00ad92d0((int *)&piStack_24);
            return CONCAT31((int3)((uint)uVar14 >> 8),1);
          }
          (**(code **)(*piVar7 + 0xbc))((void *)(piVar7));
          FUN_00cbae70(pvStack_4,(undefined4 *)&stack0xffffffac,(uint *)&stack0xffffffa4);
          (**(code **)(*piVar7 + 0xc0))((void *)(piVar7));
        }
      }
      piVar12 = piVar12 + 1;
    } while (piVar12 != piStack_20);
  }
  piVar7 = piStack_20;
  piVar12 = piStack_24;
  if (pvStack_4 == (void *)0x0) {
    pcStack_8 = (char *)((uint)GHIDRA_PART(uint3, pcStack_8, 1) << 8);
  }
  else {
    pcStack_8 = (char *)CONCAT31(GHIDRA_PART(uint3, pcStack_8, 1),*(int *)((int)pvStack_4 + 0x14) != 0);
  }
  for (; piVar12 < piVar7; piVar12 = piVar12 + 1) {
    if ((int *)*piVar12 != (int *)0x0) {
      (**(code **)(*(int *)*piVar12 + 0xc0))((void *)(*piVar12));
    }
  }
  if ((piStack_24 != (int *)0x0) && (piStack_24[-1] != 0)) {
    piStack_24 = (int *)FUN_00f47380((int)piStack_24);
  }
  return CONCAT31((int3)((uint)piStack_24 >> 8),GHIDRA_PART(uchar, pcStack_8, 0));
}
#undef piStack_24
#undef piStack_20
#undef fStack_1c
#undef fStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef pcStack_8
#undef pvStack_4

// FUN_00d29ca0 @ 0x00d29ca0 (SporeApp(V2).c:1477818) [ci_lift, code_label, frame, vcall_this, vcall_this_arr, vcall_unknown_this]
#undef DAT_0169df44
#define DAT_0169df44 (*(undefined4 *)GIMG(0x169df44))
void FUN_00d29ca0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x120);
  extern uint LAB_00d2a1f1();
  extern uint LAB_00d2a423();
  extern uint LAB_00d2a4d3();
  int ******ppppppiVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  int *piVar8;
  void *pvVar9;
  float *pfVar10;
  int *******pppppppiVar11;
  int *******pppppppiVar12;
  int *******pppppppiVar13;
  int *piVar14;
  float *pfVar15;
  float10 fVar16;
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
  int *******pppppppiStack_f0;
  int *******pppppppiStack_ec;
  int *******pppppppiStack_e8;
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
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
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define iStack_90 GHIDRA_FVAR(int, 0x90)
  
  iVar5 = FUN_00b3d300();
  local_fc = (float)FUN_00b1fdb0(iVar5);
  if (local_fc == 0.0) {
    return;
  }
  pfVar6 = (float *)FUN_0059aed0(&local_11c,(float *)&DAT_0169df44,(float *)(param_1 + 0x154));
  local_108 = *pfVar6;
  local_104 = pfVar6[1];
  local_100 = pfVar6[2];
  pfVar6 = (float *)(param_1 + 0x13c);
  uVar7 = FUN_00d29780(pfVar6,&local_108);
  fVar3 = local_100;
  if ((char)uVar7 == '\0') {
    piVar8 = (int *)FUN_0067dd10();
    piVar8 = (int *)(**(code **)(*piVar8 + 0x50))((void *)(piVar8));
    pvVar9 = (void *)(**(code **)(*piVar8 + 0x1c))((void *)(piVar8));
    FUN_00b16dc0(&fStack_d8,pvVar9);
    local_10c = *pfVar6;
    fStack_98 = *(float *)(param_1 + 0x140);
    fStack_f8 = *(float *)(param_1 + 0x144);
    fStack_d8 = *pfVar6;
    fStack_d4 = *(float *)(param_1 + 0x140);
    fStack_d0 = *(float *)(param_1 + 0x144);
    fStack_cc = local_108;
    fStack_c8 = local_104;
    fStack_c4 = fVar3;
    fStack_c0 = 1.0 / SQRT(fStack_f8 * fStack_f8 + fStack_98 * fStack_98 + local_10c * local_10c +
                           1e-08);
    fStack_b8 = fStack_f8 * fStack_c0;
    fStack_bc = fStack_98 * fStack_c0;
    fStack_c0 = local_10c * fStack_c0;
    local_11c = fStack_b8 * local_104 - fStack_bc * local_100;
    fStack_118 = local_100 * fStack_c0 - fStack_b8 * local_108;
    fStack_114 = fStack_bc * local_108 - local_104 * fStack_c0;
    fStack_98 = fStack_98 + local_104;
    fStack_9c = local_10c + local_108;
    fVar2 = 1.0 / SQRT(fStack_118 * fStack_118 + fStack_114 * fStack_114 + local_11c * local_11c +
                       1e-08);
    local_11c = fVar2 * local_11c;
    fStack_114 = fStack_114 * fVar2;
    fStack_94 = local_100 + fStack_f8;
    fStack_118 = fStack_118 * fVar2;
    fStack_b4 = local_11c;
    fStack_b0 = fStack_118;
    fStack_ac = fStack_114;
    bVar4 = FUN_00d29610(&fStack_d8,(void *)0x0);
    if ((iStack_90 != 0) && (*(int *)(iStack_90 + -4) != 0)) {
      FUN_00f47380(iStack_90);
    }
  }
  else {
    bVar4 = true;
  }
  pfVar15 = (float *)(param_1 + 0x168);
  if (*(char *)(param_1 + 0x164) == '\0') {
    pfVar15 = pfVar6;
  }
  if (bVar4 == false) {
    local_11c = *(float *)(param_1 + 0x1c) + DAT_0169df6c;
    if (local_11c <= 0.0) {
      local_11c = 0.0;
    }
    if (1.0 <= local_11c) {
      local_11c = 1.0;
    }
  }
  else {
    if (DAT_0169df6c <= 0.0) goto LAB_00d2a1f1;
    uVar7 = FUN_00d29780(pfVar15,&local_108);
    if ((char)uVar7 == '\0') {
      piVar8 = (int *)FUN_0067dd10();
      piVar8 = (int *)(**(code **)(*piVar8 + 0x50))((void *)(piVar8));
      pvVar9 = (void *)(**(code **)(*piVar8 + 0x1c))((void *)(piVar8));
      FUN_00b16dc0(&fStack_d8,pvVar9);
      fStack_9c = *pfVar15;
      fStack_f8 = pfVar15[1];
      local_10c = pfVar15[2];
      fStack_d8 = *pfVar15;
      fStack_d4 = pfVar15[1];
      fStack_d0 = pfVar15[2];
      fStack_cc = local_108;
      fStack_c8 = local_104;
      fStack_c4 = fVar3;
      fStack_c0 = 1.0 / SQRT(local_10c * local_10c + fStack_f8 * fStack_f8 + fStack_9c * fStack_9c +
                             1e-08);
      fStack_b8 = local_10c * fStack_c0;
      fStack_bc = fStack_f8 * fStack_c0;
      fStack_c0 = fStack_9c * fStack_c0;
      local_11c = fStack_b8 * local_104 - fStack_bc * local_100;
      fStack_118 = local_100 * fStack_c0 - fStack_b8 * local_108;
      fStack_114 = fStack_bc * local_108 - local_104 * fStack_c0;
      fStack_98 = local_104 + fStack_f8;
      fStack_9c = fStack_9c + local_108;
      fVar3 = 1.0 / SQRT(fStack_118 * fStack_118 + fStack_114 * fStack_114 + local_11c * local_11c +
                         1e-08);
      local_11c = fVar3 * local_11c;
      fStack_114 = fStack_114 * fVar3;
      fStack_94 = local_100 + local_10c;
      fStack_118 = fStack_118 * fVar3;
      fStack_b4 = local_11c;
      fStack_b0 = fStack_118;
      fStack_ac = fStack_114;
      bVar4 = FUN_00d29610(&fStack_d8,(void *)0x0);
      if ((iStack_90 != 0) && (*(int *)(iStack_90 + -4) != 0)) {
        FUN_00f47380(iStack_90);
      }
      if (!bVar4) goto LAB_00d2a1f1;
    }
    local_11c = DAT_0169df6c - *(float *)(param_1 + 0x1c) * 3.0;
    if (local_11c <= 0.0) {
      local_11c = 0.0;
    }
    if (1.0 <= local_11c) {
      local_11c = 1.0;
    }
  }
  local_10c = 0.0;
  DAT_0169df6c = local_11c;
LAB_00d2a1f1: ;
  fVar3 = DAT_0169df6c;
  *(bool *)(param_1 + 0x164) = DAT_0169df6c < 1.0;
  if (fVar3 < 1.0) {
    piVar8 = (int *)((int)local_fc + 0xc0);
    iVar5 = (**(code **)(*(int *)((int)local_fc + 0xc0) + 0x68))((void *)((int)local_fc + 0xc0));
    fStack_114 = (*(float *)(iVar5 + 0x14) - *(float *)(iVar5 + 8)) * (float)0x3f333333;
    local_11c = *(float *)(param_1 + 0xc4) * fStack_114;
    fStack_118 = *(float *)(param_1 + 200) * fStack_114;
    fStack_114 = *(float *)(param_1 + 0xcc) * fStack_114;
    pfVar10 = (float *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
    local_11c = (*pfVar6 - (*pfVar10 + local_11c)) * DAT_0169df6c + *pfVar10 + local_11c;
    fStack_118 = (*(float *)(param_1 + 0x140) - (pfVar10[1] + fStack_118)) * DAT_0169df6c +
                 pfVar10[1] + fStack_118;
    fStack_114 = (*(float *)(param_1 + 0x144) - (pfVar10[2] + fStack_114)) * DAT_0169df6c +
                 pfVar10[2] + fStack_114;
    *(float *)(param_1 + 0x168) = local_11c;
    *(float *)(param_1 + 0x16c) = fStack_118;
    *(float *)(param_1 + 0x170) = fStack_114;
  }
  pppppppiStack_f0 = (int *******)&pppppppiStack_f0;
  pppppppiStack_e8 = (int *******)0x0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  pppppppiStack_ec = pppppppiStack_f0;
  uVar7 = FUN_00d299f0(pfVar15,&local_108);
  if (((char)uVar7 != '\0') &&
     (pppppppiVar11 = pppppppiStack_ec, (int ********)pppppppiStack_ec != &pppppppiStack_f0)) {
    do {
      iVar5 = (*(code *)(*pppppppiVar11[4])[0x2b])((void *)(pppppppiVar11[4]));
      if (iVar5 != 0) {
        *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) | 2;
        local_fc = *(float *)(iVar5 + 0x58);
        fVar16 = (float10)ghidra_CIpow();
        *(float *)(iVar5 + 0x58) =
             (float)(((float10)1 - fVar16) * ((float10)0.1 - (float10)local_fc) + (float10)local_fc)
        ;
      }
      pppppppiVar11 = (int *******)eastl_RBTreeIncrement((int *)pppppppiVar11);
    } while ((int ********)pppppppiVar11 != &pppppppiStack_f0);
  }
  piVar8 = *(int **)(param_1 + 800);
  if (*(int **)(param_1 + 800) != (int *)(param_1 + 0x31c)) {
    do {
      ppppppiVar1 = (int ******)piVar8[4];
      iVar5 = (*(code *)(*ppppppiVar1)[0x2b])((void *)(ppppppiVar1));
      if (iVar5 == 0) {
LAB_00d2a4d3: ;
        piVar14 = eastl_RBTreeIncrement(piVar8);
      }
      else {
        (*(code *)(*ppppppiVar1)[0x2f])((void *)(ppppppiVar1));
        pppppppiVar11 = (int *******)&pppppppiStack_f0;
        pppppppiVar12 = pppppppiStack_e8;
        if (pppppppiStack_e8 == (int *******)0x0) {
LAB_00d2a423: ;
          pppppppiVar11 = (int *******)&pppppppiStack_f0;
        }
        else {
          do {
            if (pppppppiVar12[4] < ppppppiVar1) {
              pppppppiVar13 = (int *******)*pppppppiVar12;
            }
            else {
              pppppppiVar13 = (int *******)pppppppiVar12[1];
              pppppppiVar11 = pppppppiVar12;
            }
            pppppppiVar12 = pppppppiVar13;
          } while (pppppppiVar13 != (int *******)0x0);
          if (((int ********)pppppppiVar11 == &pppppppiStack_f0) || (ppppppiVar1 < pppppppiVar11[4])
             ) goto LAB_00d2a423;
        }
        (*(code *)(*ppppppiVar1)[0x30])((void *)(ppppppiVar1));
        if ((int ********)pppppppiVar11 != &pppppppiStack_f0) goto LAB_00d2a4d3;
        local_fc = *(float *)(iVar5 + 0x58);
        fVar16 = (float10)ghidra_CIpow();
        fVar16 = ((float10)1 - fVar16) * ((float10)1.1 - (float10)local_fc) + (float10)local_fc;
        *(float *)(iVar5 + 0x58) = (float)fVar16;
        if (fVar16 < (float10)1) goto LAB_00d2a4d3;
        *(undefined4 *)(iVar5 + 0x58) = 0x3f800000;
        *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 0xfffffffd;
        *(int *)(param_1 + 0x32c) = *(int *)(param_1 + 0x32c) + -1;
        piVar14 = eastl_RBTreeIncrement(piVar8);
        RBTreeErase(piVar8,(int *)(param_1 + 0x31c));
        if ((int *)piVar8[4] != (int *)0x0) {
          (**(code **)(*(int *)piVar8[4] + 0xc0))();
        }
        FUN_00f47380((int)piVar8);
      }
      piVar8 = piVar14;
    } while (piVar14 != (int *)(param_1 + 0x31c));
  }
  FUN_00d28e10((void *)(param_1 + 0x318),(int *)pppppppiStack_ec,(int *)&pppppppiStack_f0);
  FUN_00cbae20(pppppppiStack_e8);
  return;
}
#undef local_11c
#undef fStack_118
#undef fStack_114
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef fStack_f8
#undef uStack_e4
#undef uStack_e0
#undef fStack_d8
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
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef iStack_90
#undef DAT_0169df44
#define DAT_0169df44 (*(float *)GIMG(0x169df44))

// FUN_00d2a520 @ 0x00d2a520 (SporeApp(V2).c:1478085) [ci_lift, frame]
#undef DAT_0169de84
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#define DAT_0169de84 (*(char *)GIMG(0x169de84))
#define DAT_0169deb0 (*(float *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(float *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(float *)GIMG(0x169deb8))
void FUN_00d2a520_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x48);
#define local_48 GHIDRA_FVAR(undefined *, 0x48)
#define local_44 GHIDRA_FVAR(undefined *, 0x44)
#define local_40 GHIDRA_FVAR(undefined *, 0x40)
#define local_38 GHIDRA_FARR(ushort, [2], 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  if ((DAT_0169de84 != '\0') && (param_1 != (void *)0x0)) {
    local_34 = DAT_0169deb0;
    local_30 = DAT_0169deb4;
    local_38[1] = 0;
    local_2c = DAT_0169deb8;
    local_38[0] = 0;
    local_28 = 0x3f800000;
    FUN_0041cb40(local_24,&DAT_0169df20);
    FUN_007c40f0(param_1,local_38);
    local_48 = &_Src_01667bac;
    local_44 = &_Src_01667bac;
    local_40 = &DAT_01667bad;
    FUN_00472fe0(&local_48,"creatureCamera \n    translation(%+f, %+f, %+f) \n");
    if ((1 < (int)local_40 - (int)local_48) && (local_48 != (undefined *)0x0)) {
      FUN_00f47380((int)local_48);
    }
  }
  return;
}
#undef local_48
#undef local_44
#undef local_40
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_0169de84
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#define DAT_0169de84 (*(undefined1 *)GIMG(0x169de84))
#define DAT_0169deb0 (*(undefined4 *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(undefined4 *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(undefined4 *)GIMG(0x169deb8))

// FUN_00d2a630 @ 0x00d2a630 (SporeApp(V2).c:1478120) [ci_lift, frame, regvars]
#undef DAT_015827b0
#define DAT_015827b0 (*(float *)GIMG(0x15827b0))
void FUN_00d2a630_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  undefined *puVar6;
  int extraout_ECX;
  void *this_00;
  float fVar7;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  *(float *)((int)this + 0x1c) = param_1;
  FUN_00d27300(this);
  FUN_00d22300(this,param_1);
  FUN_00d24550((int)this);
  FUN_00d209b0((int)this);
  if (*(int *)((int)this + 0x1ec) == 0) {
    fVar1 = *(float *)((int)this + 0x114);
    fVar2 = *(float *)((int)this + 0x118);
    local_14 = *(float *)((int)this + 0x11c);
    fVar3 = 1.0 / SQRT(local_14 * local_14 + fVar2 * fVar2 + fVar1 * fVar1 + 1e-08);
    fVar7 = local_14 * fVar3 * *(float *)((int)this + 0x40) +
            fVar2 * fVar3 * *(float *)((int)this + 0x3c) +
            fVar1 * fVar3 * *(float *)((int)this + 0x38);
    local_10 = *(float *)((int)this + 0x38) - fVar1 * fVar3 * fVar7;
    local_8 = *(float *)((int)this + 0x40) - local_14 * fVar3 * fVar7;
    local_c = *(float *)((int)this + 0x3c) - fVar2 * fVar3 * fVar7;
    param_1 = 1.0 / SQRT(local_c * local_c + local_8 * local_8 + local_10 * local_10 + 1e-08);
    local_10 = param_1 * local_10;
    local_c = local_c * param_1;
    local_8 = local_8 * param_1;
    *(float *)((int)this + 0x38) = local_10;
    *(float *)((int)this + 0x3c) = local_c;
    *(float *)((int)this + 0x40) = local_8;
  }
  else if (*(int *)((int)this + 0x1ec) == 1) {
    local_14 = 1.0;
    pfVar4 = &param_1;
    if (1.0 <= DAT_015827b0 * param_1) {
      pfVar4 = &local_14;
    }
    local_14 = 0.0;
    param_1 = 1.0;
    local_10 = *pfVar4;
    if (*pfVar4 <= 0.0) {
      local_10 = 0.0;
    }
    if (1.0 <= local_10) {
      local_10 = 1.0;
    }
    FUN_00b0fd00(&local_10,(float *)((int)this + 0x38),(float *)((int)this + 0xb8),local_10);
    param_1 = 1.0 / SQRT(local_c * local_c + local_8 * local_8 + local_10 * local_10 + 1e-08);
    local_10 = param_1 * local_10;
    local_c = local_c * param_1;
    local_8 = local_8 * param_1;
    *(float *)((int)this + 0x38) = local_10;
    *(float *)((int)this + 0x3c) = local_c;
    *(float *)((int)this + 0x40) = local_8;
  }
  FUN_00d26790((int)this);
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00b1fdb0(iVar5);
  if (iVar5 != 0) {
    FUN_00d20f00((int)this);
  }
  FUN_00d26030((int)this);
  FUN_00d27a70(this,'\x01');
  puVar6 = (undefined *)FUN_00b5b800();
  if (puVar6 == &DAT_01654c05) {
    FUN_00d28900((int)this);
  }
  else {
    puVar6 = (undefined *)FUN_00b5b800();
    if (puVar6 == &DAT_01654c10) {
      FUN_00d29ca0((int)this);
    }
    else {
      *(undefined1 *)((int)this + 0x164) = 0;
    }
  }
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)((int)this + 0x13c);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x140);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x144);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 0x148);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x14c);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)((int)this + 0x150);
  FUN_00d20c70((int)this);
  FUN_00d22f30(extraout_ECX);
  FUN_00d27810(this_00,'\0');
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)((int)this + 0x154);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x158);
  *(undefined4 *)((int)this + 0x68) = *(undefined4 *)((int)this + 0x15c);
  *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)((int)this + 0x160);
  *(float *)((int)this + 0x20) = *(float *)((int)this + 0x20) + *(float *)((int)this + 0x1c);
  FUN_00d23840(this);
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015827b0
#define DAT_015827b0 (*(undefined4 *)GIMG(0x15827b0))

// FUN_00d2a980 @ 0x00d2a980 (SporeApp(V2).c:1478228) [vcall_this]
#undef DAT_0169de85
#undef _DAT_015827ec
#undef _DAT_0169df74
#define DAT_0169de85 (*(undefined1 *)GIMG(0x169de85))
#define _DAT_015827ec (*(undefined4 *)GIMG(0x15827ec))
#define _DAT_0169df74 (*(undefined4 *)GIMG(0x169df74))
void FUN_00d2a980(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_20;
  
  if (*(char *)((int)this + 0x315) == '\0') {
    fVar11 = 0.0;
  }
  else {
    fVar11 = param_1 + *(float *)((int)this + 0x2b8);
  }
  *(float *)((int)this + 0x2b8) = fVar11;
  switch(*(undefined4 *)((int)this + 0x1e8)) {
  case 1: ;
    *(float *)((int)this + 0x174) = *(float *)((int)this + 0x174) - DAT_0158280c * param_1;
    goto LAB_00d2a9ea;
  case 2: ;
    *(float *)((int)this + 0x174) = DAT_0158280c * param_1 + *(float *)((int)this + 0x174);
LAB_00d2a9ea: ;
    DAT_0169de85 = 1;
    break;
  case 3: ;
    if ((_DAT_0169df74 & 1) == 0) {
      _DAT_0169df74 = _DAT_0169df74 | 1;
      DAT_0169df70 = DAT_0158280c;
    }
    fVar11 = *(float *)((int)this + 0x174);
    fVar5 = FUN_005b4f20();
    fVar7 = DAT_0169df70 * param_1;
    fVar8 = (float)fVar5;
    if ((float)fVar5 <= -fVar7) {
      fVar8 = -fVar7;
    }
    if (fVar7 <= fVar8) {
      fVar8 = fVar7;
    }
    if (ABS(fVar8) <= 1.5258789e-05) {
      fVar11 = 0.0;
    }
    else {
      fVar11 = fVar8 + fVar11;
    }
    *(float *)((int)this + 0x174) = fVar11;
    fVar7 = *(float *)((int)this + 0x114) - *(float *)((int)this + 0x48);
    fVar11 = *(float *)((int)this + 0x178);
    fVar9 = *(float *)((int)this + 0x118) - *(float *)((int)this + 0x4c);
    fVar2 = *(float *)((int)this + 0x11c) - *(float *)((int)this + 0x50);
    fVar10 = param_1;
    fVar5 = FUN_00d20620((int)this,SQRT(fVar2 * fVar2 + fVar9 * fVar9 + fVar7 * fVar7));
    fVar9 = (float)fVar5 - fVar11;
    fVar10 = *(float *)((int)this + 0x20c) * fVar10;
    fVar7 = -(ABS(*(float *)((int)this + 0x208)) * param_1);
    if (fVar9 <= fVar7) {
      fVar9 = fVar7;
    }
    if (fVar10 <= fVar9) {
      fVar9 = fVar10;
    }
    if (ABS(fVar9) <= 1.5258789e-05) {
      *(float *)((int)this + 0x178) = (float)fVar5;
    }
    else {
      *(float *)((int)this + 0x178) = fVar9 + fVar11;
    }
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0xb8);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0xbc);
    *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0xc0);
    if (ABS(fVar9) <= 1.5258789e-05 && ABS(fVar8) <= 1.5258789e-05) {
      *(undefined4 *)((int)this + 0x1e8) = 0;
    }
    break;
  case 4: ;
    *(float *)((int)this + 0x17c) = (1.0 - param_1) * *(float *)((int)this + 0x17c);
    break;
  case 5: ;
    *(float *)((int)this + 0x17c) = (param_1 + 1.0) * *(float *)((int)this + 0x17c);
    break;
  case 6: ;
    DAT_0169de85 = 1;
    fVar11 = *(float *)((int)this + 0x20c);
    fVar6 = (float10)1.4426950408889634 *
            ((float10)param_1 / (float10)_DAT_015827ec) * (float10)-0.30103;
    fVar5 = ROUND(fVar6);
    fVar6 = (float10)f2xm1(fVar6 - fVar5);
    fVar5 = (float10)fscale((float10)1 + fVar6,fVar5);
    fVar8 = (float)(((float10)fVar11 - (float10)*(float *)((int)this + 0x178)) *
                    ((float10)1 - fVar5) + (float10)*(float *)((int)this + 0x178));
    if (fVar8 <= *(float *)((int)this + 0x208)) {
      fVar8 = *(float *)((int)this + 0x208);
    }
    if (fVar11 <= fVar8) {
      fVar8 = fVar11;
    }
    *(float *)((int)this + 0x178) = fVar8;
    break;
  case 7: ;
    DAT_0169de85 = 1;
    fVar11 = *(float *)((int)this + 0x208);
    fVar6 = (float10)1.4426950408889634 *
            ((float10)param_1 / (float10)_DAT_015827ec) * (float10)-0.30103;
    fVar5 = ROUND(fVar6);
    fVar6 = (float10)f2xm1(fVar6 - fVar5);
    fVar5 = (float10)fscale((float10)1 + fVar6,fVar5);
    fVar8 = (float)(((float10)fVar11 - (float10)*(float *)((int)this + 0x178)) *
                    ((float10)1 - fVar5) + (float10)*(float *)((int)this + 0x178));
    if (fVar8 <= fVar11) {
      fVar8 = fVar11;
    }
    if (*(float *)((int)this + 0x20c) <= fVar8) {
      fVar8 = *(float *)((int)this + 0x20c);
    }
    *(float *)((int)this + 0x178) = fVar8;
  }
  if (((*(uint *)((int)this + 700) >> 0x12 & 1) == 0) ||
     ((*(uint *)((int)this + 700) >> 0x11 & 1) == 0)) {
    local_20 = *(float *)((int)this + 0x17c);
    if (*(float *)((int)this + 0x17c) <= *(float *)((int)this + 0x210)) {
      local_20 = *(float *)((int)this + 0x210);
    }
    if (*(float *)((int)this + 0x214) <= local_20) {
      local_20 = *(float *)((int)this + 0x214);
    }
  }
  else {
    local_20 = *(float *)((int)this + 0x17c);
    if (*(float *)((int)this + 0x17c) <= *(float *)((int)this + 0x220)) {
      local_20 = *(float *)((int)this + 0x220);
    }
    if (1500.0 <= local_20) {
      local_20 = 1500.0;
    }
  }
  *(float *)((int)this + 0x17c) = local_20;
  *(bool *)((int)this + 0x105) = *(char *)((int)this + 0x104) != *(char *)((int)this + 0x299);
  *(char *)((int)this + 0x104) = *(char *)((int)this + 0x299);
  piVar4 = (int *)FUN_00b3d250();
  if (piVar4 != (int *)0x0) {
    if (*(char *)((int)this + 0x2b1) != '\0') {
      cVar3 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 1);
      if (((cVar3 != '\0') || (cVar3 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 2), cVar3 != '\0')) &&
         (*(char *)((int)this + 0x315) == '\0')) {
        *(undefined1 *)((int)this + 0x2b4) = 0;
        *(undefined1 *)((int)this + 0x2b1) = 0;
      }
      *(undefined1 *)((int)this + 0x2b2) = 1;
    }
    *(undefined1 *)((int)this + 0x2b3) = 1;
    *(undefined1 *)((int)this + 0x2b4) = 1;
    if (*(char *)((int)this + 0x314) != '\0') {
      DAT_0169de85 = 1;
    }
  }
  iVar1 = *(int *)((int)this + 0x1ec);
  if (-1 < iVar1) {
    if (iVar1 < 2) {
      FUN_00d2a630(this,param_1);
    }
    else if (iVar1 == 2) {
      FUN_00d28300(this,param_1);
      return;
    }
  }
  return;
}
#undef DAT_0169de85
#undef _DAT_015827ec
#undef _DAT_0169df74
#define DAT_0169de85 (*(char *)GIMG(0x169de85))

// FUN_00d2aec0 @ 0x00d2aec0 (SporeApp(V2).c:1478406) [ci_lift, code_label, frame, vcall_this]
void FUN_00d2aec0_ghidra(void *this, int param_1, void *param_2)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_00d2b360();
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined *puVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float fVar18;
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define afStack_40 GHIDRA_FARR(float, [4], 0x40)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
  
  uVar6 = FUN_00809970();
  if ((char)uVar6 != '\0') {
    puVar7 = (undefined *)FUN_00b5b800();
    if (puVar7 != &DAT_01654c01) {
      return;
    }
    iVar8 = FUN_00d38840();
    bVar5 = FUN_00d38880(iVar8);
    if (!bVar5) {
      return;
    }
  }
  fVar18 = (float)param_1;
  if (param_1 < 0) {
    fVar18 = fVar18 + 4.2949673e+09;
  }
  fVar12 = FUN_007c40a0((int)param_2);
  fVar13 = GetAspectRatio((int)param_2);
  *(float *)((int)this + 600) = (float)(fVar13 * (float10)(float)fVar12 * (float10)0.017453292);
  fVar12 = FUN_007c40a0((int)param_2);
  *(float *)((int)this + 0x25c) = (float)(fVar12 * (float10)0.017453292);
  FUN_00d2a980(this,fVar18 * 0.001);
  iVar8 = FUN_00b3d350();
  fVar13 = (float10)(fVar18 * 0.001);
  pfVar11 = (float *)((int)this + 0x18c);
  pfVar9 = (float *)((int)this + 0x180);
  fVar14 = (float10)-0.30103;
  fVar15 = (float10)1.4426950408889634 * (fVar13 / (float10)*(float *)((int)this + 0x228)) * fVar14;
  fVar12 = ROUND(fVar15);
  fVar15 = (float10)f2xm1(fVar15 - fVar12);
  fVar15 = (float10)fscale((float10)1 + fVar15,fVar12);
  fVar12 = (float10)1;
  fVar18 = (float)(fVar12 - fVar15);
  fVar16 = (float10)1.4426950408889634 * (fVar13 / (float10)*(float *)((int)this + 0x22c)) * fVar14;
  fVar15 = ROUND(fVar16);
  fVar16 = (float10)f2xm1(fVar16 - fVar15);
  fVar15 = (float10)fscale((float10)1 + fVar16,fVar15);
  fVar2 = *pfVar9;
  fVar17 = (float10)1.4426950408889634 * (fVar13 / (float10)*(float *)((int)this + 0x230)) * fVar14;
  fVar16 = ROUND(fVar17);
  fVar17 = (float10)f2xm1(fVar17 - fVar16);
  fVar16 = (float10)fscale((float10)1 + fVar17,fVar16);
  fVar16 = ((float10)fVar2 - (float10)*pfVar11) * (fVar12 - fVar16) + (float10)*pfVar11;
  fVar3 = (float)fVar16;
  *pfVar11 = (float)fVar16;
  fVar17 = (float10)1.4426950408889634 * (fVar13 / (float10)*(float *)((int)this + 0x234)) * fVar14;
  fVar16 = ROUND(fVar17);
  fVar17 = (float10)f2xm1(fVar17 - fVar16);
  fVar16 = (float10)fscale((float10)1 + fVar17,fVar16);
  fVar16 = ((float10)*(float *)((int)this + 0x184) - (float10)*(float *)((int)this + 400)) *
           (fVar12 - fVar16) + (float10)*(float *)((int)this + 400);
  *(float *)((int)this + 400) = (float)fVar16;
  *(float *)((int)this + 0x198) = (float)fVar16;
  fVar14 = (float10)1.4426950408889634 * (fVar13 / (float10)*(float *)((int)this + 0x238)) * fVar14;
  fVar13 = ROUND(fVar14);
  fVar14 = (float10)f2xm1(fVar14 - fVar13);
  fVar13 = (float10)fscale((float10)1 + fVar14,fVar13);
  *(float *)((int)this + 0x194) =
       (float)(((float10)*(float *)((int)this + 0x188) - (float10)*(float *)((int)this + 0x194)) *
               (fVar12 - fVar13) + (float10)*(float *)((int)this + 0x194));
  fVar4 = DAT_0169df68;
  pfVar10 = pfVar9;
  if (*pfVar11 < *pfVar9 || *pfVar11 == *pfVar9) {
    pfVar10 = pfVar11;
  }
  pfVar1 = (float *)((int)this + 0xf8);
  if (*(float *)((int)this + 0xf8) <= *pfVar10 && *pfVar10 != *(float *)((int)this + 0xf8)) {
    pfVar10 = pfVar1;
  }
  if (*pfVar10 <= DAT_0169df68) {
    pfVar10 = pfVar9;
    if (*pfVar9 < *pfVar11 || *pfVar9 == *pfVar11) {
      pfVar10 = pfVar11;
    }
    if (*pfVar10 <= *pfVar1 && *pfVar1 != *pfVar10) {
      pfVar10 = pfVar1;
    }
    if (*pfVar10 <= -DAT_0169df68 && -DAT_0169df68 != *pfVar10) {
      *pfVar11 = fVar3 + DAT_0169df68;
      *pfVar9 = fVar2 + fVar4;
      *pfVar1 = fVar4 + *pfVar1;
    }
  }
  else {
    *pfVar11 = fVar3 - DAT_0169df68;
    *pfVar9 = fVar2 - fVar4;
    *pfVar1 = *pfVar1 - fVar4;
  }
  if (!((iVar8 == 0) || (*(int **)(iVar8 + 0x24) == (int *)0x0))) {
    fVar2 = *(float *)((int)this + 0x26c);
    fVar3 = *(float *)((int)this + 0x268);
    fVar4 = *(float *)((int)this + 0x264);
    iVar8 = (**(code **)(**(int **)(iVar8 + 0x24) + 0xc))((void *)(*(int *)(iVar8 + 0x24)));
    FUN_006f32e0(*(int **)((int)this + 0x308),
                 SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2) -
                 (*(float *)(iVar8 + 0x3c) * *(float *)(iVar8 + 0x38) + *(float *)(iVar8 + 0x34)));
    pfVar11 = (float *)((int)this + 0x1c8);
    if ((*(float *)((int)this + 0x1c8) * *(float *)((int)this + 0x1c8) +
         *(float *)((int)this + 0x1cc) * *(float *)((int)this + 0x1cc) +
         *(float *)((int)this + 0x1d0) * *(float *)((int)this + 0x1d0) <= 1.5258789e-05) ||
       (*(float *)((int)this + 0x1ac) * *(float *)((int)this + 0x1ac) +
        *(float *)((int)this + 0x1b0) * *(float *)((int)this + 0x1b0) +
        *(float *)((int)this + 0x1b4) * *(float *)((int)this + 0x1b4) <= 1.5258789e-05)) {
  LAB_00d2b360: ;
      *pfVar11 = *(float *)((int)this + 0x1ac);
      *(undefined4 *)((int)this + 0x1cc) = *(undefined4 *)((int)this + 0x1b0);
      *(undefined4 *)((int)this + 0x1d0) = *(undefined4 *)((int)this + 0x1b4);
    }
    else {
      FUN_00449c20(&fStack_58,pfVar11);
      FUN_00449c20(afStack_40,(float *)((int)this + 0x1ac));
      uVar6 = FUN_00d21ca0(&fStack_58,afStack_40,1.5258789e-05);
      if ((char)uVar6 != '\0') goto LAB_00d2b360;
      fStack_20 = fVar18;
      if (fVar18 <= 0.0) {
        fStack_20 = 0.0;
      }
      if (1.0 <= fStack_20) {
        fStack_20 = 1.0;
      }
      fStack_4c = fStack_58;
      fStack_48 = fStack_54;
      fStack_44 = fStack_50;
      pfVar9 = (float *)FUN_00b0fd00(&fStack_30,&fStack_4c,afStack_40,fStack_20);
      fStack_58 = *pfVar9;
      fStack_54 = pfVar9[1];
      fStack_50 = pfVar9[2];
      fVar13 = FUN_0040ae50();
      fVar14 = FUN_0040ae50();
      fVar18 = (float)((fVar14 - (float10)(float)fVar13) * (float10)fVar18 + (float10)(float)fVar13);
      *pfVar11 = fStack_58 * fVar18;
      *(float *)((int)this + 0x1cc) = fStack_54 * fVar18;
      *(float *)((int)this + 0x1d0) = fStack_50 * fVar18;
    }
    pfVar9 = (float *)((int)this + 0x1ac);
    fVar18 = *(float *)((int)this + 0x1cc) - *(float *)((int)this + 0x1b0);
    fVar2 = *(float *)((int)this + 0x1d0) - *(float *)((int)this + 0x1b4);
    if (*(float *)((int)this + 0x204) <
        SQRT(fVar2 * fVar2 + fVar18 * fVar18 + (*pfVar11 - *pfVar9) * (*pfVar11 - *pfVar9))) {
      fStack_4c = *pfVar11 - *pfVar9;
      fStack_48 = *(float *)((int)this + 0x1cc) - *(float *)((int)this + 0x1b0);
      fStack_44 = *(float *)((int)this + 0x1d0) - *(float *)((int)this + 0x1b4);
      pfVar10 = FUN_00449c20(&fStack_30,&fStack_4c);
      fVar18 = *(float *)((int)this + 0x204);
      fVar2 = pfVar10[1];
      fVar3 = pfVar10[2];
      *pfVar11 = fVar18 * *pfVar10 + *pfVar9;
      *(float *)((int)this + 0x1cc) = *(float *)((int)this + 0x1b0) + fVar2 * fVar18;
      *(float *)((int)this + 0x1d0) = *(float *)((int)this + 0x1b4) + fVar3 * fVar18;
    }
    fVar18 = *(float *)((int)this + 0x1d4) - *(float *)((int)this + 0x1b8);
    if (fVar18 < 0.0) {
      fVar18 = -fVar18;
    }
    if (fVar18 <= 1.5258789e-05) {
      fVar18 = *(float *)((int)this + 0x1d8) - *(float *)((int)this + 0x1bc);
      if (fVar18 < 0.0) {
        fVar18 = -fVar18;
      }
      if (fVar18 <= 1.5258789e-05) {
        fVar18 = *(float *)((int)this + 0x1dc) - *(float *)((int)this + 0x1c0);
        if (fVar18 < 0.0) {
          fVar18 = -fVar18;
        }
        if (fVar18 <= 1.5258789e-05) {
          fVar18 = *(float *)((int)this + 0x1e0) - *(float *)((int)this + 0x1c4);
          if (fVar18 < 0.0) {
            fVar18 = -fVar18;
          }
          if (fVar18 <= 1.5258789e-05) {
            *(float *)((int)this + 0x1d4) = *(float *)((int)this + 0x1b8);
            *(undefined4 *)((int)this + 0x1d8) = *(undefined4 *)((int)this + 0x1bc);
            *(undefined4 *)((int)this + 0x1dc) = *(undefined4 *)((int)this + 0x1c0);
            *(undefined4 *)((int)this + 0x1e0) = *(undefined4 *)((int)this + 0x1c4);
            goto LAB_00d2b581;
          }
        }
      }
    }
    fStack_20 = (float)(fVar12 - fVar15);
    if ((float)(fVar12 - fVar15) <= 0.0) {
      fStack_20 = 0.0;
    }
    if (1.0 <= fStack_20) {
      fStack_20 = 1.0;
    }
    fStack_30 = *(float *)((int)this + 0x1d4);
    uStack_2c = *(undefined4 *)((int)this + 0x1d8);
    uStack_28 = *(undefined4 *)((int)this + 0x1dc);
    uStack_24 = *(undefined4 *)((int)this + 0x1e0);
    pfVar11 = FUN_005b26f0(afStack_40,&fStack_30,(float *)((int)this + 0x1b8),fStack_20);
    *(float *)((int)this + 0x1d4) = *pfVar11;
    *(float *)((int)this + 0x1d8) = pfVar11[1];
    *(float *)((int)this + 0x1dc) = pfVar11[2];
    *(float *)((int)this + 0x1e0) = pfVar11[3];
  }
LAB_00d2b581: ;
  FUN_00d26c90((int)this);
  FUN_00d23320((int)this);
  puVar7 = (undefined *)FUN_00b5b800();
  if (puVar7 == &DAT_01654c01) {
    FUN_00d25e10((int)this);
  }
  FUN_007c4d00(param_2,(void *)((int)this + 0x260));
  FUN_007c4ba0(param_2,*(undefined4 *)((int)this + 0x220));
  FUN_007c4bc0(param_2,*(undefined4 *)((int)this + 0x224));
  FUN_00d2a520(param_2);
  return;
}
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef afStack_40
#undef fStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef fStack_20

// FUN_00d2b5f0 @ 0x00d2b5f0 (SporeApp(V2).c:1478651)
void FUN_00d2b5f0(void)
{
  char cVar1;
  void *this;
  int iVar2;
  
  this = (void *)FUN_00675250();
  FUN_00676710(this,0x8f5e1285);
  cVar1 = FUN_006766f0(this,0x6e36e67f);
  if (cVar1 != '\0') {
    FUN_00676710(this,0x6e36e67f);
  }
  cVar1 = FUN_006766f0(this,0xba577381);
  if (cVar1 != '\0') {
    FUN_00676710(this,0xba577381);
  }
  cVar1 = FUN_006766f0(this,0x94f5e078);
  if (cVar1 != '\0') {
    FUN_00676710(this,0x94f5e078);
  }
  cVar1 = FUN_006766f0(this,0x838a3cf4);
  if (cVar1 != '\0') {
    FUN_00676710(this,0x838a3cf4);
  }
  FUN_00676e90(this,0x8baf77de,1);
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00f67d90(iVar2);
  iVar2 = FUN_00c75420(iVar2);
  if (iVar2 == 2) {
    FUN_00676710(this,0x24545cdf);
  }
  return;
}

// FUN_00d2b6b0 @ 0x00d2b6b0 (SporeApp(V2).c:1478688)
void FUN_00d2b6b0(int *param_1)
{
  float10 fVar1;
  char cVar2;
  
  cVar2 = '\0';
  fVar1 = FUN_00bfc490(param_1 + 0x16a);
  FUN_00b69930(param_1,(float)fVar1,cVar2);
  return;
}

// FUN_00d2b6e0 @ 0x00d2b6e0 (SporeApp(V2).c:1478702) [vcall_this]
#undef DAT_0169e294
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
void FUN_00d2b6e0(void *this, int param_1, undefined4 param_2)
{
  int *piVar1;
  
  if (((*(void **)((int)this + 0x58) != (void *)0x0) &&
      (piVar1 = FUN_00e012b0(*(void **)((int)this + 0x58),param_1), piVar1 != (int *)0x0)) &&
     ((**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_2), param_1 == 0x6455b55)) {
    *(char *)(DAT_0169e294 + 0xdc) = (char)param_2;
  }
  return;
}
#undef DAT_0169e294
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d2b720 @ 0x00d2b720 (SporeApp(V2).c:1478717) [vcall_this, vcall_this_var]
#undef DAT_01687a00
#undef DAT_01687a0c
#undef DAT_01687a10
#define DAT_01687a00 (*(undefined4 *)GIMG(0x1687a00))
#define DAT_01687a0c (*(undefined4 *)GIMG(0x1687a0c))
#define DAT_01687a10 (*(undefined4 *)GIMG(0x1687a10))
void FUN_00d2b720(void *this, int param_1)
{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  
  if (*(char *)(param_1 + 0xb5e) == '\0') {
    iVar3 = FUN_00b3d4d0();
    if (((*(int *)(iVar3 + 0x2c) != 1) && (*(int *)(iVar3 + 0x2c) != 2)) &&
       (uVar4 = FUN_00809970(), (char)uVar4 == '\0')) {
      fVar5 = FUN_00bfc490((int *)(param_1 + 0x5a8));
      if (fVar5 * (float10)DAT_01687a00 < (float10)DAT_01687a10) {
        cVar2 = (**(code **)(**(int **)((int)this + 0x188) + 0x10))((void *)(*(int *)((int)this + 0x188)));
        if (cVar2 != '\0') {
          (**(code **)(**(int **)((int)this + 0x188) + 0xc))((void *)(*(int *)((int)this + 0x188)), 0);
        }
        cVar2 = (**(code **)(**(int **)((int)this + 0x18c) + 0x10))((void *)(*(int *)((int)this + 0x18c)));
        if (cVar2 != '\0') {
          return;
        }
                    // WARNING: Could not recover jumptable at 0x00d2b7c5. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(**(int **)((int)this + 0x18c) + 8))((void *)(*(int *)((int)this + 0x18c)));
        return;
      }
      fVar5 = FUN_00bfc490((int *)(param_1 + 0x5a8));
      pcVar1 = *(code **)(**(int **)((int)this + 0x188) + 0x10);
      if ((float10)DAT_01687a0c <= fVar5 * (float10)DAT_01687a00) {
        cVar2 = (*pcVar1)((void *)(*(int *)((int)this + 0x188)));
        if (cVar2 != '\0') {
          (**(code **)(**(int **)((int)this + 0x188) + 0xc))((void *)(*(int *)((int)this + 0x188)), 0);
        }
        cVar2 = (**(code **)(**(int **)((int)this + 0x18c) + 0x10))((void *)(*(int *)((int)this + 0x18c)));
        if (cVar2 == '\0') {
          return;
        }
                    // WARNING: Could not recover jumptable at 0x00d2b867. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(**(int **)((int)this + 0x18c) + 0xc))((void *)(*(int *)((int)this + 0x18c)));
        return;
      }
      cVar2 = (*pcVar1)((void *)(*(int *)((int)this + 0x188)));
      if (cVar2 == '\0') {
        (**(code **)(**(int **)((int)this + 0x188) + 8))((void *)(*(int *)((int)this + 0x188)), 0);
      }
      cVar2 = (**(code **)(**(int **)((int)this + 0x18c) + 0x10))((void *)(*(int *)((int)this + 0x18c)));
      if (cVar2 == '\0') {
        return;
      }
                    // WARNING: Could not recover jumptable at 0x00d2b82a. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(int **)((int)this + 0x18c) + 0xc))((void *)(*(int *)((int)this + 0x18c)));
      return;
    }
  }
  cVar2 = (**(code **)(**(int **)((int)this + 0x188) + 0x10))((void *)(*(int *)((int)this + 0x188)));
  if (cVar2 != '\0') {
    (**(code **)(**(int **)((int)this + 0x188) + 0xc))((void *)(*(int *)((int)this + 0x188)), 0);
  }
  cVar2 = (**(code **)(**(int **)((int)this + 0x18c) + 0x10))((void *)(*(int *)((int)this + 0x18c)));
  if (cVar2 == '\0') {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00d2b8af. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)((int)this + 0x18c) + 0xc))((void *)(*(int *)((int)this + 0x18c)));
  return;
}
#undef DAT_01687a00
#undef DAT_01687a0c
#undef DAT_01687a10
#define DAT_01687a00 (*(float *)GIMG(0x1687a00))
#define DAT_01687a0c (*(float *)GIMG(0x1687a0c))
#define DAT_01687a10 (*(float *)GIMG(0x1687a10))

// FUN_00d2b8f0 @ 0x00d2b8f0 (SporeApp(V2).c:1478791) [vcall_this]
void FUN_00d2b8f0(void *this, int *param_1)
{
  int iVar1;
  
  if (*(void **)((int)this + 0x5c) != (void *)0x0) {
    iVar1 = FUN_00e24c90(*(void **)((int)this + 0x5c),param_1);
    if (iVar1 != 0) {
      (**(code **)(**(int **)((int)this + 0x5c) + 0xa8))((void *)(*(int *)((int)this + 0x5c)), iVar1,1);
      if ((*(int *)(*(int *)((int)this + 0x5c) + 0xa8) - *(int *)(*(int *)((int)this + 0x5c) + 0xa4)
          & 0xfffffff8U) == 0) {
                    // WARNING: Could not recover jumptable at 0x00d2b948. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(**(int **)((int)this + 0x5c) + 0xc0))((void *)(*(int *)((int)this + 0x5c)), 0);
        return;
      }
    }
  }
  return;
}

// FUN_00d2b950 @ 0x00d2b950 (SporeApp(V2).c:1478814) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00d2b950_ghidra(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint *this;
  float10 fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  if (*(int *)(param_1 + 0x5c) != 0) {
    iVar3 = FUN_00b3d300();
    puVar4 = (undefined4 *)FUN_00b1f9c0(iVar3);
    puVar1 = (undefined4 *)puVar4[1];
    for (puVar4 = (undefined4 *)*puVar4; puVar4 != puVar1; puVar4 = puVar4 + 1) {
      piVar6 = (int *)*puVar4;
      piVar5 = (int *)FUN_00e24c90(*(void **)(param_1 + 0x5c),piVar6);
      if (piVar5 != (int *)0x0) {
        iVar3 = *piVar5;
        uVar10 = 1;
        uVar9 = 1;
        fVar8 = FUN_00bfc490(piVar6 + 0x16a);
        (**(code **)(iVar3 + 0x80))(0x3d99162,(float)(fVar8 * (float10)100.0),uVar9,uVar10);
      }
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x5c) + 0xa8);
    iVar2 = *(int *)(*(int *)(param_1 + 0x5c) + 0xa4);
    piVar6 = FUN_00d539d0();
    uVar7 = FUN_00d52e10((int)piVar6);
    if ((uint)(iVar3 - iVar2 >> 3) < uVar7) {
      piVar6 = (int *)FUN_009512c0();
      this = FUN_009512d0(0x14c,4,"UI/PosseItemGhostShell",piVar6);
      if (this == (uint *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = FUN_00e25ad0(this,(undefined4 *)&DAT_015a5538);
      }
      (**(code **)(**(int **)(param_1 + 0x5c) + 0xa4))((void *)(*(int *)(param_1 + 0x5c)), puVar4);
      (**(code **)(**(int **)(param_1 + 0x5c) + 0xc0))((void *)(*(int *)(param_1 + 0x5c)), 1);
    }
  }
  return;
}

// FUN_00d2ba50 @ 0x00d2ba50 (SporeApp(V2).c:1478866)
undefined4 FUN_00d2ba50(int param_1)
{
  return *(undefined4 *)(param_1 + 0x60);
}

// FUN_00d2ba60 @ 0x00d2ba60 (SporeApp(V2).c:1478874)
undefined1 * FUN_00d2ba60(undefined1 *param_1)
{
  *param_1 = 1;
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_00b63890((undefined4 *)(param_1 + 0x38));
  FUN_00b63890((undefined4 *)(param_1 + 0x58));
  return param_1;
}

// FUN_00d2ba90 @ 0x00d2ba90 (SporeApp(V2).c:1478886) [vcall_this]
void FUN_00d2ba90(int param_1)
{
  FUN_00b638b0((undefined4 *)(param_1 + 0x58));
  FUN_00b638b0((undefined4 *)(param_1 + 0x38));
  if (*(int **)(param_1 + 4) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00d2bab0. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 4) + 8))((void *)(*(int *)(param_1 + 4)));
    return;
  }
  return;
}

// SP_cCreatureTimerBar_Init @ 0x00d2bac0 (SporeApp(V2).c:1478902) [frame, vcall_this]
void SP_cCreatureTimerBar_Init(int param_1)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  float fVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  float *pfVar6;
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [2], 0x10)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  if (*(int *)(param_1 + 4) == 0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)cSPUILayout_cSPUILayout(puVar4);
    }
    piVar3 = *(int **)(param_1 + 4);
    if (piVar5 != piVar3) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      *(int **)(param_1 + 4) = piVar5;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
    }
    cSPUILayout_Init_fb5740(*(void **)(param_1 + 4),L"CreatureTimerBar",0x40464100,'\x01',0x5b598fa);
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),0x33a11d87,'\x01');
    pfVar6 = (float *)(**(code **)(*piVar5 + 0x34))((void *)(piVar5));
    fVar1 = pfVar6[2];
    fVar2 = *pfVar6;
    GetMainWindowArea(afStack_10);
    fStack_20 = (fStack_8 - afStack_10[0]) * 0.5 - (fVar1 - fVar2) * 0.5;
    fStack_1c = pfVar6[1];
    fStack_18 = fStack_20 + (fVar1 - fVar2);
    fStack_14 = pfVar6[3];
    (**(code **)(*piVar5 + 0x60))((void *)(piVar5), &fStack_20);
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),-0x6c70092f,'\x01');
    puVar4 = (undefined4 *)(**(code **)(*piVar5 + 0x34))((void *)(piVar5));
    *(undefined4 *)(param_1 + 8) = *puVar4;
    *(undefined4 *)(param_1 + 0xc) = puVar4[1];
    *(undefined4 *)(param_1 + 0x10) = puVar4[2];
    *(undefined4 *)(param_1 + 0x14) = puVar4[3];
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),-0x6c70092e,'\x01');
    puVar4 = (undefined4 *)(**(code **)(*piVar5 + 0x34))((void *)(piVar5));
    *(undefined4 *)(param_1 + 0x18) = *puVar4;
    *(undefined4 *)(param_1 + 0x1c) = puVar4[1];
    *(undefined4 *)(param_1 + 0x20) = puVar4[2];
    *(undefined4 *)(param_1 + 0x24) = puVar4[3];
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),-0x6c70092d,'\x01');
    puVar4 = (undefined4 *)(**(code **)(*piVar5 + 0x34))((void *)(piVar5));
    *(undefined4 *)(param_1 + 0x28) = *puVar4;
    *(undefined4 *)(param_1 + 0x2c) = puVar4[1];
    *(undefined4 *)(param_1 + 0x30) = puVar4[2];
    *(undefined4 *)(param_1 + 0x34) = puVar4[3];
  }
  return;
}
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_10
#undef fStack_8

// FUN_00d2bc60 @ 0x00d2bc60 (SporeApp(V2).c:1478971) [vcall_this]
void FUN_00d2bc60(int param_1)
{
  int *piVar1;
  
  if (*(void **)(param_1 + 4) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 4),'\x01');
  }
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0;
                    // WARNING: Could not recover jumptable at 0x00d2bc85. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00d2bc90 @ 0x00d2bc90 (SporeApp(V2).c:1478992) [vcall_this]
void FUN_00d2bc90(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  
  *(char *)this = param_1;
  if (param_1 == '\0') {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x738ff863,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x738ff864,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x738ff865,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  return;
}

// FUN_00d2bd00 @ 0x00d2bd00 (SporeApp(V2).c:1479011) [ci_lift, regvars, stackref, vcall_this]
void FUN_00d2bd00_ghidra(void *this, undefined4 param_1, int param_2)
{
  undefined4 stack0xffffffd8;
  char cVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  
  if ((*(char *)this == '\0') ||
     ((cVar1 = FUN_00c0c120(param_2), cVar1 == '\0' &&
      (cVar1 = FUN_00feba90((int)this + 0x38), cVar1 == '\0')))) {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x738ff863,'\x01');
    uVar4 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    if ((uVar4 & 1) != 0) {
      FUN_00bc30f0((int)this + 0x38);
      return;
    }
  }
  else {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x738ff863,'\x01');
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),-0x6c70092f,'\x01');
    (**(code **)(*piVar3 + 0x60))((void *)(piVar3), &stack0xffffffd8);
    iVar5 = (int)this + 0x38;
    cVar1 = FUN_00feba90(iVar5);
    if (cVar1 == '\0') {
      return;
    }
    cVar1 = FUN_00c0c120(param_2);
    if (cVar1 != '\0') {
      FUN_00bc3170(iVar5);
      return;
    }
    lVar6 = FUN_00bc3190(iVar5);
    if (((int)((ulonglong)lVar6 >> 0x20) == 0) && ((uint)lVar6 < 0x7d1)) {
      return;
    }
    FUN_00bc3170(iVar5);
  }
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
  return;
}

// FUN_00d2beb0 @ 0x00d2beb0 (SporeApp(V2).c:1479058) [vcall_this]
void FUN_00d2beb0(void *this, undefined4 param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x738ff863,'\x01');
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x70))((void *)(piVar1), *puVar2,param_1);
  return;
}

// FUN_00d2bef0 @ 0x00d2bef0 (SporeApp(V2).c:1479072)
void FUN_00d2bef0(void *this, int param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1 + uVar3 * 4);
      while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar2[5];
        if (puVar2 != *(undefined4 **)((int)this + 0x30)) {
          if ((puVar2 < *(undefined4 **)((int)this + 0x24)) ||
             (*(undefined4 **)((int)this + 0x28) <= puVar2)) {
            FUN_00f47380((int)puVar2);
          }
          else {
            *puVar2 = *(undefined4 *)((int)this + 0x1c);
            *(undefined4 **)((int)this + 0x1c) = puVar2;
          }
        }
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00d2bf60 @ 0x00d2bf60 (SporeApp(V2).c:1479105)
void FUN_00d2bf60(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = FUN_00c765a0(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar1[5];
        puVar1[5] = puVar4[uVar2 % param_1];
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

// FUN_00d2c000 @ 0x00d2c000 (SporeApp(V2).c:1479148) [ci_lift, frame, vcall_this]
void FUN_00d2c000_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(float, [2], 0xc)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar3 = FUN_00b3d300();
  local_10 = FUN_00b1fdb0(iVar3);
  local_c[0] = *(float *)(*(int *)(local_10 + 0xb20) + 0x504);
  local_4 = *(undefined4 *)(*(int *)(local_10 + 0xb20) + 0x50c);
  local_c[1] = 2.3010222e-10;
  piVar4 = FUN_00e012b0(*(void **)(param_1 + 0x58),0x3d99151);
  FUN_00807bb0(piVar4,local_c,0xffffffff);
  if (*(int *)(param_1 + 0x5c) != 0) {
    iVar3 = FUN_00b3d300();
    piVar4 = (int *)FUN_00b1f9c0(iVar3);
    puVar6 = (undefined4 *)*piVar4;
    local_14 = (undefined4 *)piVar4[1];
    if (puVar6 != local_14) {
      do {
        piVar4 = (int *)*puVar6;
        cVar1 = (**(code **)(*piVar4 + 0xd0))((void *)(piVar4));
        if ((cVar1 != '\0') &&
           (piVar5 = (int *)FUN_00e24c90(*(void **)(param_1 + 0x5c),piVar4), piVar5 != (int *)0x0))
        {
          local_c[0] = *(float *)(piVar4[0x2c8] + 0x504);
          local_4 = *(undefined4 *)(piVar4[0x2c8] + 0x50c);
          local_c[1] = 2.3010222e-10;
          piStack_18 = (int *)0x0;
          FUN_00806230(local_c,(int *)&piStack_18,'\0',-ghidra_nanf,-ghidra_nanf);
          if ((piStack_18 != (int *)0x0) &&
             ((**(code **)(*piVar5 + 0x94))((void *)(piVar5), piStack_18,0), piStack_18 != (int *)0x0)) {
            (**(code **)(*piStack_18 + 4))((void *)(piStack_18));
          }
        }
        puVar6 = puVar6 + 1;
      } while (puVar6 != local_14);
    }
  }
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00b1fdb0(iVar3);
  bVar2 = FUN_00c0b780(iVar3);
  if (bVar2) {
    bVar2 = FUN_00c0b7a0(iVar3);
    uVar7 = (uint)!bVar2;
  }
  else {
    bVar2 = FUN_00c0b7a0(iVar3);
    uVar7 = (-(uint)bVar2 & 3) - 1;
  }
  piVar4 = FUN_00e012b0(*(void **)(param_1 + 0x58),0x578f7f8);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x105a93d);
    if (piVar4 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xeeee8218);
      goto LAB_00d2c1aa;
    }
  }
  piVar5 = (int *)0x0;
LAB_00d2c1aa: ;
  if (uVar7 == 0xffffffff) {
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
  }
  else {
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4), uVar7);
  }
  FUN_00d49450();
  if ((char)local_4 == '\0') {
    bVar2 = FUN_00c0b7a0((int)piStack_18);
    FUN_00d2e4a0((uint)!bVar2,'\0');
  }
  return;
}
#undef piStack_18
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_00d2c200 @ 0x00d2c200 (SporeApp(V2).c:1479238) [vcall_this]
void FUN_00d2c200(void *this, undefined4 param_1)
{
  int *piVar1;
  void *this_00;
  char cVar2;
  undefined4 uVar3;
  
  if (*(void **)((int)this + 0x58) != (void *)0x0) {
    FUN_00e01350(*(void **)((int)this + 0x58),param_1);
  }
  piVar1 = *(int **)((int)this + 0x5c);
  cVar2 = (char)param_1;
  if (piVar1 != (int *)0x0) {
    if ((cVar2 == '\0') || (piVar1[0x2a] - piVar1[0x29] >> 3 == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1), uVar3);
  }
  this_00 = (void *)FUN_00b3d3e0();
  if (this_00 != (void *)0x0) {
    FUN_00dd8da0(this_00,cVar2);
  }
  if (cVar2 == '\0') {
    FUN_00b6c280();
  }
  FUN_00d2bc90((void *)((int)this + 0xa8),cVar2);
  *(char *)((int)this + 0x55) = cVar2;
  return;
}

// FUN_00d2c280 @ 0x00d2c280 (SporeApp(V2).c:1479274) [frame]
#undef DAT_0169e294
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
void FUN_00d2c280(void)
{
  GHIDRA_FRAME(0x8);
  void *this;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00ac8f00(&local_8,*(int **)(DAT_0169e294 + 0xb4),0xff259ba2,0,0xc2c80000);
  this = (void *)FUN_00b3d3e0();
  SetViewOffset(this,local_8,local_4);
  return;
}
#undef local_8
#undef local_4
#undef DAT_0169e294
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d2c2e0 @ 0x00d2c2e0 (SporeApp(V2).c:1479289) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00d2c2e0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xffffffec;
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint *this_00;
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  if ((*(void **)((int)this + 0x5c) != (void *)0x0) &&
     (iVar2 = FUN_00e24c90(*(void **)((int)this + 0x5c),param_1), iVar2 == 0)) {
    FUN_00d2b8f0(this,(int *)0x0);
    piVar3 = (int *)FUN_009512c0();
    this_00 = FUN_009512d0(0x14c,4,"UI/PosseItem",piVar3);
    if (this_00 == (uint *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_00e25a60(this_00,param_1,(undefined4 *)&DAT_015a552c);
    }
    (**(code **)(**(int **)((int)this + 0x5c) + 0xa4))((void *)(*(int *)((int)this + 0x5c)), piVar3);
    (**(code **)(**(int **)((int)this + 0x5c) + 0xc0))((void *)(*(int *)((int)this + 0x5c)), 1);
    piVar1 = *(int **)(param_1[0x2c8] + 0x50c);
    iStack_4 = 0;
    FUN_00806230((float *)&stack0xffffffec,&iStack_4,'\0',-ghidra_nanf,-ghidra_nanf);
    if ((iStack_4 != 0) && ((**(code **)(*piVar3 + 0x94))((void *)(piVar3), iStack_4,0), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}
#undef iStack_4

// FUN_00d2c3e0 @ 0x00d2c3e0 (SporeApp(V2).c:1479323) [ci_lift, regvars]
void * FUN_00d2c3e0_ghidra(void *this, uint param_1)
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
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0xc0,0x18,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0xc0;
  *(undefined4 *)((int)this + 0x2c) = 0x18;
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
  puVar2 = FUN_00c765a0(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00d2c490 @ 0x00d2c490 (SporeApp(V2).c:1479358) [frame]
void FUN_00d2c490(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar6 = (param_1 >> 5) + 1;
  local_8 = (param_1 >> 5) + 3;
  local_4 = 8;
  puVar4 = &local_8;
  if (local_8 < 9) {
    puVar4 = &local_4;
  }
  uVar3 = *puVar4;
  *(uint *)((int)this + 4) = uVar3;
  iVar5 = DoAllocateBuckets_e68c90(uVar3 * 4,"Simulator",0);
  piVar1 = (int *)(iVar5 + ((uint)(*(int *)((int)this + 4) - iVar6) >> 1) * 4);
  piVar2 = piVar1 + iVar6;
  *(int *)this = iVar5;
  for (piVar7 = piVar1; piVar7 < piVar2; piVar7 = piVar7 + 1) {
    iVar6 = DoAllocateBuckets_e68c90(0x100,"Simulator",0);
    *piVar7 = iVar6;
  }
  *(int **)((int)this + 0x14) = piVar1;
  iVar6 = *piVar1;
  *(int *)((int)this + 0xc) = iVar6;
  *(int *)((int)this + 0x10) = iVar6 + 0x100;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  *(int **)((int)this + 0x24) = piVar2 + -1;
  iVar6 = piVar2[-1];
  *(int *)((int)this + 0x1c) = iVar6;
  *(int *)((int)this + 0x20) = iVar6 + 0x100;
  *(uint *)((int)this + 0x18) = *(int *)((int)this + 0x1c) + (param_1 & 0x1f) * 8;
  return;
}
#undef local_8
#undef local_4

// FUN_00d2c940 @ 0x00d2c940 (SporeApp(V2).c:1479403)
void FUN_00d2c940(int *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = param_1[2];
  iVar1 = param_1[4];
  iVar3 = param_1[5];
  while (iVar2 != param_1[6]) {
    iVar2 = iVar2 + 8;
    if (iVar2 == iVar1) {
      iVar2 = *(int *)(iVar3 + 4);
      iVar3 = iVar3 + 4;
      iVar1 = iVar2 + 0x100;
    }
  }
  if (*param_1 != 0) {
    iVar1 = param_1[9];
    for (piVar4 = (int *)param_1[5]; piVar4 < (int *)(iVar1 + 4); piVar4 = piVar4 + 1) {
      if (*piVar4 != 0) {
        FUN_00f47380(*piVar4);
      }
    }
    if (*param_1 != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_00d2c9b0 @ 0x00d2c9b0 (SporeApp(V2).c:1479438)
void FUN_00d2c9b0(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 8) + 8;
  if (iVar1 == *(int *)(param_1 + 0x10)) {
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_00f47380(*(int *)(param_1 + 0xc));
    }
    piVar2 = (int *)(*(int *)(param_1 + 0x14) + 4);
    *(int **)(param_1 + 0x14) = piVar2;
    iVar1 = *piVar2;
    *(int *)(param_1 + 0xc) = iVar1;
    *(int *)(param_1 + 0x10) = iVar1 + 0x100;
    iVar1 = *(int *)(param_1 + 0xc);
  }
  *(int *)(param_1 + 8) = iVar1;
  return;
}

// FUN_00d2c9f0 @ 0x00d2c9f0 (SporeApp(V2).c:1479462) [ci_lift, vcall_unknown_this]
int * FUN_00d2c9f0_ghidra(void *this, int *param_1, undefined4 *param_2, int *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = param_2[2];
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  puVar2 = (undefined4 *)*param_3;
  if (puVar2 == param_2) {
    *param_3 = puVar2[2];
  }
  else {
    for (puVar3 = (undefined4 *)puVar2[2]; puVar3 != param_2; puVar3 = (undefined4 *)puVar3[2]) {
      puVar2 = puVar3;
    }
    puVar2[2] = puVar3[2];
  }
  if ((int *)param_2[1] != (int *)0x0) {
    (**(code **)(*(int *)param_2[1] + 4))();
  }
  if (param_2 != *(undefined4 **)((int)this + 0x30)) {
    if ((*(undefined4 **)((int)this + 0x24) <= param_2) &&
       (param_2 < *(undefined4 **)((int)this + 0x28))) {
      *param_2 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = param_2;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      return param_1;
    }
    FUN_00f47380((int)param_2);
  }
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_00d2ca90 @ 0x00d2ca90 (SporeApp(V2).c:1479506)
void FUN_00d2ca90(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  
  uVar1 = param_1[1];
  uVar2 = *param_1;
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    FUN_01044f80(this,1,1);
  }
  uVar5 = DoAllocateBuckets_e68c90(0x100,"Simulator",0);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar5;
  puVar3 = *(undefined4 **)((int)this + 0x18);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = uVar2;
    puVar3[1] = uVar1;
  }
  piVar6 = (int *)(*(int *)((int)this + 0x24) + 4);
  *(int **)((int)this + 0x24) = piVar6;
  iVar4 = *piVar6;
  *(int *)((int)this + 0x1c) = iVar4;
  *(int *)((int)this + 0x20) = iVar4 + 0x100;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  return;
}

// FUN_00d2cb10 @ 0x00d2cb10 (SporeApp(V2).c:1479541) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
#undef _DAT_0169dfec
#define _DAT_0169dfec (*(undefined4 *)GIMG(0x169dfec))
void FUN_00d2cb10_ghidra(void *param_1)
{
  undefined4 stack0xffffffe0;
  undefined4 stack0xffffffe4;
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  void *pvVar8;
  int *piVar9;
  uint uVar10;
  
  FUN_00d2c280();
  piVar3 = (int *)FUN_009512c0();
  puVar4 = FUN_009512d0(0x20c,4,"UI/Posse",piVar3);
  if (puVar4 == (uint *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00e25710(puVar4);
  }
  *(int **)((int)param_1 + 0x5c) = piVar3;
  cVar2 = (**(code **)(*piVar3 + 0x80))((void *)(piVar3), L"PosseBar",0x40464100);
  if (cVar2 == '\0') {
    *(undefined4 *)((int)param_1 + 0x5c) = 0;
  }
  else {
    SP_cString_cString_df0910(&stack0xffffffe4,0xad56080c,-0x6c83da17);
    iVar6 = **(int **)((int)param_1 + 0x5c);
    uVar5 = SP_cString_c_str((int)&stack0xffffffe4);
    (**(code **)(iVar6 + 0xb8))(uVar5);
    (**(code **)(**(int **)((int)param_1 + 0x5c) + 0x90))((void *)(*(int *)((int)param_1 + 0x5c)), 0,0x437a0000,0,0);
    (**(code **)(**(int **)((int)param_1 + 0x5c) + 0xc0))((void *)(*(int *)((int)param_1 + 0x5c)), 0);
    iVar6 = FUN_00b3d300();
    puVar7 = (undefined4 *)FUN_00b1f9c0(iVar6);
    puVar1 = (undefined4 *)puVar7[1];
    for (puVar7 = (undefined4 *)*puVar7; puVar7 != puVar1; puVar7 = puVar7 + 1) {
      piVar3 = (int *)*puVar7;
      iVar6 = FUN_00c04590((int)piVar3);
      if ((iVar6 == 0) || (iVar6 = FUN_00c04590((int)piVar3), *(char *)(iVar6 + 0x192) == '\0')) {
        FUN_00d2c2e0(param_1,piVar3);
      }
    }
    SP_cString_cString((int *)&stack0xffffffe4);
  }
  puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x68,"Simulator",0);
  if (puVar7 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00e03ab0(puVar7);
  }
  *(int **)((int)param_1 + 0x58) = piVar3;
  (**(code **)(*piVar3 + 8))((void *)(piVar3), &DAT_015829a0);
  uVar10 = 0;
  do {
    piVar3 = FUN_00e012b0(*(void **)((int)param_1 + 0x58),*(int *)(&stack0xffffffe0 + uVar10 * 4));
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x104))((void *)(piVar3), (int)param_1 + 0x38);
    }
    uVar10 = uVar10 + 1;
  } while (uVar10 < 5);
  FUN_00d49b60((int)param_1 + 0x38);
  if ((*(int *)((int)param_1 + 0x124) == 0) &&
     (piVar3 = (int *)rw_movie_BufferedWriter_GetBuffer(*(int *)((int)param_1 + 0x58)), piVar3 != (int *)0x0)) {
    pvVar8 = (void *)DoAllocateBuckets_e68c90(0x38,"Simulator",0);
    if (pvVar8 == (void *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      puVar7 = FUN_00e28a10(pvVar8,piVar3,(undefined4 *)&DAT_0147a4a0);
    }
    puVar1 = *(undefined4 **)((int)param_1 + 0x124);
    if (puVar7 != puVar1) {
      if (puVar7 != (undefined4 *)0x0) {
        puVar7[1] = puVar7[1] + 1;
      }
      *(undefined4 **)((int)param_1 + 0x124) = puVar7;
      if ((puVar1 != (undefined4 *)0x0) &&
         (iVar6 = puVar1[1], puVar1[1] = iVar6 + -1, iVar6 + -1 == 0)) {
        puVar1[1] = 1;
        (**(code **)*puVar1)((void *)(puVar1), 1);
      }
    }
    FUN_00e29c80(*(void **)((int)param_1 + 0x124));
  }
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3), (int)param_1 + 0x3c,0x14051500);
  FUN_00d2bef0(&DAT_0169dfe0,DAT_0169dfe4,DAT_0169dfe8);
  _DAT_0169dfec = 0;
  FUN_00d2c000((int)param_1);
  piVar3 = (int *)FUN_009512c0();
  puVar4 = FUN_009512d0(0x200,4,"cUISocialRainbow",piVar3);
  if (puVar4 == (uint *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00e330c0(puVar4);
  }
  piVar9 = *(int **)((int)param_1 + 0x60);
  if (piVar3 != piVar9) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)param_1 + 0x60) = piVar3;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
  }
  FUN_00e32de0(*(int **)((int)param_1 + 0x60));
  FUN_00e31a10(*(void **)((int)param_1 + 0x60),0);
  SP_cCreatureTimerBar_Init((int)param_1 + 0xa8);
  pvVar8 = (void *)FUN_00b3d3e0();
  if (pvVar8 != (void *)0x0) {
    FUN_00dd8da0(pvVar8,'\x01');
  }
  piVar9 = (int *)FUN_0067ddd0();
  piVar3 = *(int **)((int)param_1 + 0x188);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x188) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0x36099acf,0,(undefined4 *)((int)param_1 + 0x188));
  piVar9 = (int *)FUN_0067ddd0();
  piVar3 = *(int **)((int)param_1 + 0x18c);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x18c) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0xaaa2ac3c,0,(undefined4 *)((int)param_1 + 0x18c));
  FUN_00a24480((void *)((int)param_1 + 400),*(int *)((int)param_1 + 0x194),
               *(uint *)((int)param_1 + 0x198));
  *(undefined4 *)((int)param_1 + 0x19c) = 0;
  return;
}
#undef _DAT_0169dfec

// FUN_00d2cea0 @ 0x00d2cea0 (SporeApp(V2).c:1479683) [ci_lift, regvars, stackref, vcall_this]
#undef _DAT_0169dfec
#define _DAT_0169dfec (*(undefined4 *)GIMG(0x169dfec))
void FUN_00d2cea0_ghidra(int param_1)
{
  undefined4 stack0xffffffec;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5c) + 0x88))((void *)(*(int *)(param_1 + 0x5c)));
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  if (*(int **)(param_1 + 0x58) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x58) + 0xc))((void *)(*(int *)(param_1 + 0x58)));
    if (*(undefined4 **)(param_1 + 0x58) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x58))((void *)(*(int *)(param_1 + 0x58)), 1);
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  if (*(int *)(param_1 + 0x124) != 0) {
    FUN_00e28a80(*(int *)(param_1 + 0x124));
    puVar3 = *(undefined4 **)(param_1 + 0x124);
    if (puVar3 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x124) = 0;
      iVar1 = puVar3[1];
      puVar3[1] = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        puVar3[1] = 1;
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1 + 0x3c,0x14051500,0xffffd8f1);
  FUN_00d2bef0(&DAT_0169dfe0,DAT_0169dfe4,DAT_0169dfe8);
  _DAT_0169dfec = 0;
  if (*(int *)(param_1 + 0x60) != 0) {
    FUN_00e33a00(*(int *)(param_1 + 0x60));
    piVar2 = *(int **)(param_1 + 0x60);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x60) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(void **)(param_1 + 0xac) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0xac),'\x01');
  }
  piVar2 = *(int **)(param_1 + 0xac);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xac) = 0;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  if (*(int **)(param_1 + 0x188) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x188) + 0xc))((void *)(*(int *)(param_1 + 0x188)), 1);
    piVar2 = *(int **)(param_1 + 0x188);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x188) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x18c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18c) + 0xc))((void *)(*(int *)(param_1 + 0x18c)), 1);
    piVar2 = *(int **)(param_1 + 0x18c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x48) + 0xc))((void *)(*(int *)(param_1 + 0x48)), 1);
    piVar2 = *(int **)(param_1 + 0x48);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = *(int **)(param_1 + 0x4c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x4c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x194);
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined1 *)(param_1 + 0x54) = 1;
  puVar3 = (undefined4 *)*piVar2;
  if (puVar3 == (undefined4 *)0x0) {
    piVar2 = piVar2 + 1;
    iVar1 = *piVar2;
    while (iVar1 == 0) {
      piVar2 = piVar2 + 1;
      iVar1 = *piVar2;
    }
    puVar3 = (undefined4 *)*piVar2;
  }
  if (puVar3 != *(undefined4 **)(*(int *)(param_1 + 0x194) + *(int *)(param_1 + 0x198) * 4)) {
    do {
      iVar1 = puVar3[1];
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0xb54) != 0)) {
        *(undefined4 *)(*(int *)(iVar1 + 0xb54) + 0x80) = 0x3f800000;
        *(uint *)(iVar1 + 0xb58) = *(uint *)(iVar1 + 0xb58) & 0xfffff7ff;
      }
      piVar2 = FUN_00d2c9f0((void *)(param_1 + 400),(int *)&stack0xffffffec,puVar3,piVar2);
      puVar3 = (undefined4 *)*piVar2;
      piVar2 = (int *)piVar2[1];
    } while (puVar3 != *(undefined4 **)(*(int *)(param_1 + 0x194) + *(int *)(param_1 + 0x198) * 4));
  }
  return;
}
#undef _DAT_0169dfec

// SP_cSPCreatureAnimal_AvatarUpdate @ 0x00d2d0b0 (SporeApp(V2).c:1479795) [ci_lift, frame, reloc_const, vcall_this]
#undef _DAT_01582e48
#undef _DAT_01582e4c
#undef _DAT_01582e50
#define _DAT_01582e48 (*(undefined4 *)GIMG(0x1582e48))
#define _DAT_01582e4c (*(undefined4 *)GIMG(0x1582e4c))
#define _DAT_01582e50 (*(undefined4 *)GIMG(0x1582e50))
void FUN_00d2d0b0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x80);
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  void *this;
  undefined *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  float10 fVar7;
  longlong lVar8;
  undefined4 uVar9;
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define piStack_68 GHIDRA_FVAR(int *, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define awStack_50 GHIDRA_FARR(wchar_t, [40], 0x50)
  
  if (*param_1 == 0) {
    if (param_1[3] != param_1[7]) {
      iVar1 = FUN_0067caf0();
      uVar2 = FUN_00678ed0(iVar1);
      if ((char)uVar2 != '\0') {
        FUN_00bc3130((int)(param_1 + 0xc));
        local_70 = *(undefined4 *)param_1[3];
        local_6c = ((undefined4 *)param_1[3])[1];
        FUN_00d2c9b0((int)(param_1 + 1));
        *param_1 = 1;
        iVar1 = FUN_00b3d300();
        piVar3 = (int *)FUN_00b1fdb0(iVar1);
        this = (void *)FUN_00d38840();
        puVar4 = (undefined *)FUN_00b5b800();
        if (puVar4 != &DAT_01654c10) {
          FUN_00d3cdc0(0x533535d8);
          iVar1 = (**(code **)(*piVar3 + 0xd8))((void *)(piVar3));
          fVar7 = FUN_00d2e410(iVar1);
          fStack_78 = (float)fVar7;
          fVar7 = FUN_00d2e380(-1);
          fStack_74 = (float)fVar7;
          if (((float10)0 < fVar7) && (fStack_74 <= fStack_78)) {
            iVar1 = (**(code **)(*piVar3 + 0xd8))((void *)(piVar3));
            if (iVar1 < 4) {
              uStack_64 = 0;
              uStack_60 = 0;
              piStack_68 = piVar3;
              FUN_00d39360(this,0x53f0369,(int *)&piStack_68);
            }
          }
        }
        FUN_00c17350(piVar3,0x2c4c076,0);
        piVar3 = FUN_00c1d460(piVar3,0xd7be955c);
        puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
        if (puVar5 == (undefined4 *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)FUN_0057a6d0(puVar5);
          if (piVar6 != (int *)0x0) {
            (**(code **)*piVar6)((void *)(piVar6));
          }
        }
        fStack_7c = 1.38266e-41;
        FUN_008822e0((double)CONCAT44(local_6c,local_70),awStack_50,0x28,((int)GIMG(0x13ec5a0)),(int *)&fStack_7c
                    );
        FUN_005c3d90(piVar6 + 3,awStack_50);
        (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 8,piVar6);
        fStack_7c = (float)CONCAT44(fStack_74,fStack_78);
        if ((float)CONCAT44(fStack_74,fStack_78) <= _DAT_01582e50) {
          if (fStack_7c <= _DAT_01582e4c) {
            if (fStack_7c <= _DAT_01582e48) {
              uVar2 = FUN_00435e90();
              uVar9 = 0x5098efbe;
            }
            else {
              uVar2 = FUN_00435e90();
              uVar9 = 0x5098efbd;
            }
          }
          else {
            uVar2 = FUN_00435e90();
            uVar9 = 0x5098efbc;
          }
        }
        else {
          uVar2 = FUN_00435e90();
          uVar9 = 0x5098efbb;
        }
        FUN_00435ed0(uVar9,uVar2);
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
    }
  }
  else if (*param_1 == 1) {
    lVar8 = FUN_00bc3190((int)(param_1 + 0xc));
    if (((int)((ulonglong)lVar8 >> 0x20) != 0) || (1000 < (uint)lVar8)) {
      FUN_00bc3110((int)(param_1 + 0xc));
      *param_1 = 0;
      return;
    }
  }
  return;
}
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef local_70
#undef local_6c
#undef piStack_68
#undef uStack_64
#undef uStack_60
#undef awStack_50
#undef _DAT_01582e48
#undef _DAT_01582e4c
#undef _DAT_01582e50

// FUN_00d2d300 @ 0x00d2d300 (SporeApp(V2).c:1479907) [ci_lift, frame]
void * FUN_00d2d300_ghidra(void *param_1)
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
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x58,0xc0,0x18,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x118;
  local_8 = 0x18;
  local_10 = (int)param_1 + 0x58;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00d2c3e0(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00d2bf60(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d2d3d0 @ 0x00d2d3d0 (SporeApp(V2).c:1479941) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00d2d3d0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0147a500;
  param_1[0xe] = &PTR_FUN_0147a4e4;
  param_1[0xf] = &PTR_LAB_0147a4d4;
  param_1[0x10] = &PTR_LAB_0147a4c4;
  FUN_00a24480(param_1 + 100,param_1[0x65],param_1[0x66]);
  puVar1 = (undefined4 *)param_1[0x65];
  param_1[0x67] = 0;
  if ((1 < (uint)param_1[0x66]) && (puVar1 != (undefined4 *)param_1[0x70])) {
    if ((puVar1 < (undefined4 *)param_1[0x6d]) || ((undefined4 *)param_1[0x6e] <= puVar1)) {
      FUN_00f47380((int)puVar1);
    }
    else {
      *puVar1 = param_1[0x6b];
      param_1[0x6b] = puVar1;
    }
  }
  if ((int *)param_1[99] != (int *)0x0) {
    (**(code **)(*(int *)param_1[99] + 4))();
  }
  if ((int *)param_1[0x62] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x62] + 4))();
  }
  FUN_00b638b0(param_1 + 0x56);
  FUN_00d2c940(param_1 + 0x4b);
  puVar1 = (undefined4 *)param_1[0x49];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  if ((int *)param_1[0x48] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x48] + 4))();
  }
  FUN_00b638b0(param_1 + 0x40);
  FUN_00b638b0(param_1 + 0x38);
  if ((int *)param_1[0x2b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2b] + 8))();
  }
  FUN_00b638b0(param_1 + 0x22);
  FUN_00b638b0(param_1 + 0x1a);
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))();
  }
  param_1[0x10] = &PTR_FUN_013ec458;
  param_1[0xf] = &PTR_FUN_013eb394;
  param_1[0xe] = &PTR_purecall_013eb938;
  FUN_00af1430(param_1);
  return;
}

// FUN_00d2d560 @ 0x00d2d560 (SporeApp(V2).c:1480005) [frame]
void FUN_00d2d560(void *this, double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  int *piVar1;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = (int)ROUND(param_1);
  local_4 = local_8 >> 0x1f;
  if ((-1 < local_4) && ((local_8 < 0 || (local_8 != 0)))) {
    piVar1 = *(int **)((int)this + 0x1c);
    if (piVar1 + 2 == *(int **)((int)this + 0x24)) {
      FUN_00d2ca90((void *)((int)this + 4),&local_8);
    }
    else {
      *(int **)((int)this + 0x1c) = piVar1 + 2;
      if (piVar1 != (int *)0x0) {
        *piVar1 = local_8;
        piVar1[1] = local_4;
        return;
      }
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00d2d5c0 @ 0x00d2d5c0 (SporeApp(V2).c:1480033) [ci_lift, frame]
void * FUN_00d2d5c0_ghidra(void *param_1)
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
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x7c,0xc0,0xc,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x13c;
  local_8 = 0xc;
  local_10 = (int)param_1 + 0x7c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00b5d6b0(param_1,uVar1);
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

// FUN_00d2d690 @ 0x00d2d690 (SporeApp(V2).c:1480067) [ci_lift]
undefined4 * FUN_00d2d690_ghidra(undefined4 *param_1)
{
  FUN_00af14b0(param_1);
  param_1[0xe] = &PTR_purecall_01442690;
  param_1[0xf] = &PTR_FUN_013eb384;
  param_1[0x10] = &PTR_FUN_013ec458;
  param_1[0x11] = 0;
  *param_1 = &PTR_FUN_0147a500;
  param_1[0xe] = &PTR_FUN_0147a4e4;
  param_1[0xf] = &PTR_LAB_0147a4d4;
  param_1[0x10] = &PTR_LAB_0147a4c4;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined1 *)((int)param_1 + 0x55) = 1;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  FUN_00b63890(param_1 + 0x1a);
  FUN_00b63890(param_1 + 0x22);
  *(undefined1 *)(param_1 + 0x2a) = 1;
  param_1[0x2b] = 0;
  FUN_00b63890(param_1 + 0x38);
  FUN_00b63890(param_1 + 0x40);
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  FUN_00d2c490(param_1 + 0x4b,0);
  FUN_00b63890(param_1 + 0x56);
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  *(undefined1 *)(param_1 + 0x61) = 1;
  param_1[0x62] = 0;
  param_1[99] = 0;
  FUN_00d2d5c0(param_1 + 100);
  return param_1;
}

// FUN_00d2d7b0 @ 0x00d2d7b0 (SporeApp(V2).c:1480118)
undefined4 * FUN_00d2d7b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d2d3d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d2d7d0 @ 0x00d2d7d0 (SporeApp(V2).c:1480130) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00d2d7d0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x218);
  extern uint LAB_00d9a9c0();
  int iVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  float *pfVar9;
  uint **ppuVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  uint *puVar15;
  undefined4 *puVar16;
  float10 fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
#define puStack_214 GHIDRA_FVAR(uint *, 0x214)
#define piStack_210 GHIDRA_FVAR(int *, 0x210)
#define fStack_20c GHIDRA_FVAR(float, 0x20c)
#define fStack_208 GHIDRA_FVAR(float, 0x208)
#define fStack_204 GHIDRA_FVAR(float, 0x204)
#define puStack_200 GHIDRA_FVAR(uint *, 0x200)
#define piStack_1fc GHIDRA_FVAR(int *, 0x1fc)
#define afStack_1f8 GHIDRA_FARR(float, [4], 0x1f8)
#define piStack_1e8 GHIDRA_FVAR(int *, 0x1e8)
#define piStack_1e4 GHIDRA_FVAR(int *, 0x1e4)
#define ppuStack_1e0 GHIDRA_FVAR(uint **, 0x1e0)
#define uStack_1d4 GHIDRA_FVAR(undefined4, 0x1d4)
#define aiStack_1d0 GHIDRA_FARR(int, [8], 0x1d0)
#define apuStack_1b0 GHIDRA_FARR(uint *, [2], 0x1b0)
#define local_1a8 GHIDRA_FARR(undefined1, [4], 0x1a8)
#define piStack_1a4 GHIDRA_FVAR(int *, 0x1a4)
#define uStack_1a0 GHIDRA_FVAR(uint, 0x1a0)
#define uStack_19c GHIDRA_FVAR(undefined4, 0x19c)
#define iStack_18c GHIDRA_FVAR(int, 0x18c)
#define piStack_184 GHIDRA_FVAR(int *, 0x184)
#define piStack_180 GHIDRA_FVAR(int *, 0x180)
#define piStack_178 GHIDRA_FVAR(int *, 0x178)
#define auStack_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  FUN_00d2d5c0(local_1a8);
  piVar4 = (int *)FUN_0067dd10();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
  pvVar5 = (void *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
  uVar13 = 0;
  if (pvVar5 != (void *)0x0) {
    fStack_20c = DAT_0169df7c;
    fStack_208 = DAT_0169df80;
    fStack_204 = DAT_0169df84;
    FUN_007c3d30(pvVar5,&fStack_20c,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
    piStack_1e8 = aiStack_1d0;
    ppuStack_1e0 = apuStack_1b0;
    uStack_1d4 = 0;
    piStack_1e4 = piStack_1e8;
    piVar4 = (int *)FUN_00b3d240();
    iVar1 = *piVar4;
    iVar6 = FUN_00b3d300();
    uVar7 = FUN_00b1fdb0(iVar6);
    cVar3 = (**(code **)(iVar1 + 0x48))
                      (&fStack_20c,DAT_01582884 * 3.0,&piStack_1e8,0,&LAB_00d9a9c0,uVar7);
    piVar4 = piStack_1e8;
    piVar8 = piStack_1e8;
    piVar14 = piStack_1e4;
    if ((cVar3 != '\0') && (uVar12 = (int)piStack_1e4 - (int)piStack_1e8 >> 2, uVar12 != 0)) {
      do {
        if (((int *)piVar4[uVar13] != (int *)0x0) &&
           ((piVar8 = (int *)(**(code **)(*(int *)piVar4[uVar13] + 0xb8))(0xd0036e08),
            piVar4 = piStack_1e8, piVar8 != (int *)0x0 && (piVar8[0x2d5] != 0)))) {
          fVar17 = (float10)(**(code **)(piVar8[0x30] + 0x74))((void *)(piVar8 + 0x30));
          puStack_214 = (uint *)ghidra_f2p((float)fVar17);
          pfVar9 = (float *)(**(code **)(piVar8[0x30] + 0x6c))((void *)(piVar8 + 0x30), auStack_18);
          fVar20 = fStack_20c - (*pfVar9 + pfVar9[3]) * 0.5;
          fVar18 = fStack_208 - (pfVar9[4] + pfVar9[1]) * 0.5;
          fVar19 = fStack_204 - (pfVar9[5] + pfVar9[2]) * 0.5;
          fVar18 = (fVar19 * fVar19 + fVar18 * fVar18 + fVar20 * fVar20) -
                   ghidra_p2f((void *)(puStack_214)) * ghidra_p2f((void *)(puStack_214));
          afStack_1f8[0] = 0.0;
          if (0.0 <= fVar18) {
            afStack_1f8[0] = fVar18;
          }
          piVar4 = piStack_1e8;
          if (afStack_1f8[0] <= DAT_01582884 * DAT_01582884) {
            fVar17 = (float10)ghidra_CIpow();
            *(float *)(piVar8[0x2d5] + 0x80) =
                 (float)(((float10)1 - fVar17) * (float10)0.1 +
                        (float10)*(float *)(piVar8[0x2d5] + 0x80) * fVar17);
            puStack_214 = (uint *)piVar8[9];
            piVar8[0x2d6] = piVar8[0x2d6] | 0x800;
            pvVar5 = (void *)FUN_00b76460(local_1a8,(uint *)&puStack_214);
            FUN_00b5f950(pvVar5,piVar8);
            piVar4 = piStack_1e8;
          }
        }
        uVar13 = uVar13 + 1;
        piVar8 = piVar4;
        piVar14 = piStack_1e4;
      } while (uVar13 < uVar12);
    }
    for (; piVar2 = piStack_1e4, piVar4 < piStack_1e4; piVar4 = piVar4 + 1) {
      piStack_1e4 = piVar14;
      if ((int *)*piVar4 != (int *)0x0) {
        (**(code **)(*(int *)*piVar4 + 0xc0))((void *)(*piVar4));
      }
      piVar8 = piStack_1e8;
      piVar14 = piStack_1e4;
      piStack_1e4 = piVar2;
    }
    piStack_1e4 = piVar14;
    if ((piVar8 != (int *)0x0) && (piVar8[-1] != 0)) {
      FUN_00f47380((int)piVar8);
    }
  }
  piVar8 = *(int **)((int)param_1 + 4);
  puVar15 = (uint *)*piVar8;
  piVar4 = piVar8;
  if (puVar15 == (uint *)0x0) {
    piVar4 = piVar8 + 1;
    iVar1 = piVar8[1];
    while (iVar1 == 0) {
      piVar4 = piVar4 + 1;
      iVar1 = *piVar4;
    }
    puVar15 = (uint *)*piVar4;
  }
  piVar14 = piStack_1a4;
  if (puVar15 != (uint *)piVar8[*(int *)((int)param_1 + 8)]) {
    do {
      apuStack_1b0[0] = (uint *)piVar14[uStack_1a0];
      uVar13 = *puVar15 % uStack_1a0;
      for (puVar11 = (uint *)piVar14[uVar13]; puVar11 != (uint *)0x0; puVar11 = (uint *)puVar11[2])
      {
        if (*puVar15 == *puVar11) {
          puStack_214 = puVar11;
          piStack_210 = piVar14 + uVar13;
          ppuVar10 = &puStack_214;
          goto LAB_00d2dafd;
        }
      }
      puStack_200 = (uint *)piVar14[uStack_1a0];
      ppuVar10 = &puStack_200;
      piStack_1fc = piVar14 + uStack_1a0;
LAB_00d2dafd: ;
      if (*ppuVar10 == (uint *)piVar14[uStack_1a0]) {
        uVar13 = puVar15[1];
        if ((uVar13 == 0) || (iVar1 = *(int *)(uVar13 + 0xb54), iVar1 == 0)) {
          pfVar9 = &fStack_20c;
        }
        else {
          fVar17 = (float10)ghidra_CIpow();
          *(float *)(iVar1 + 0x80) =
               (float)(((float10)1 - fVar17) + (float10)*(float *)(iVar1 + 0x80) * fVar17);
          *(uint *)(uVar13 + 0xb58) = *(uint *)(uVar13 + 0xb58) | 0x800;
          piVar14 = piStack_1a4;
          if ((float10)0.01 <=
              ABS((float10)*(float *)(*(int *)(uVar13 + 0xb54) + 0x80) - (float10)1))
          goto LAB_00d2dbe4;
          *(undefined4 *)(*(int *)(uVar13 + 0xb54) + 0x80) = 0x3f800000;
          *(uint *)(uVar13 + 0xb58) = *(uint *)(uVar13 + 0xb58) & 0xfffff7ff;
          pfVar9 = afStack_1f8;
        }
        puVar11 = (uint *)FUN_00d2c9f0(param_1,(int *)pfVar9,puVar15,piVar4);
        puVar15 = (uint *)*puVar11;
        piVar4 = (int *)puVar11[1];
        piVar14 = piStack_1a4;
      }
      else {
LAB_00d2dbe4: ;
        for (puVar15 = (uint *)puVar15[2]; puVar15 == (uint *)0x0; puVar15 = (uint *)*puVar15) {
          puVar15 = (uint *)(piVar4 + 1);
          piVar4 = piVar4 + 1;
        }
      }
    } while (puVar15 != *(uint **)(*(int *)((int)param_1 + 4) + *(int *)((int)param_1 + 8) * 4));
  }
  puVar16 = (undefined4 *)*piVar14;
  piVar4 = piVar14;
  if (puVar16 == (undefined4 *)0x0) {
    piVar4 = piVar14 + 1;
    iVar1 = piVar14[1];
    while (iVar1 == 0) {
      piVar4 = piVar4 + 1;
      iVar1 = *piVar4;
    }
    puVar16 = (undefined4 *)*piVar4;
  }
  if (puVar16 != (undefined4 *)piVar14[uStack_1a0]) {
    do {
      puStack_214 = (uint *)*puVar16;
      piVar8 = (int *)puVar16[1];
      puStack_214 = (uint *)FUN_00b76460(param_1,(uint *)&puStack_214);
      piVar14 = (int *)*puStack_214;
      if (piVar8 != piVar14) {
        if (piVar8 != (int *)0x0) {
          (**(code **)*piVar8)((void *)(piVar8));
        }
        *puStack_214 = (uint)piVar8;
        if (piVar14 != (int *)0x0) {
          (**(code **)(*piVar14 + 4))((void *)(piVar14));
        }
      }
      puVar16 = (undefined4 *)puVar16[2];
      while (puVar16 == (undefined4 *)0x0) {
        piVar8 = piVar4 + 1;
        piVar4 = piVar4 + 1;
        puVar16 = (undefined4 *)*piVar8;
      }
      piVar14 = piStack_1a4;
    } while (puVar16 != (undefined4 *)piStack_1a4[uStack_1a0]);
  }
  FUN_00a24480(local_1a8,(int)piVar14,uStack_1a0);
  uStack_19c = 0;
  if ((1 < uStack_1a0) && (piStack_1a4 != piStack_178)) {
    if ((piStack_184 <= piStack_1a4) && (piStack_1a4 < piStack_180)) {
      *piStack_1a4 = iStack_18c;
      return;
    }
    FUN_00f47380((int)piStack_1a4);
  }
  return;
}
#undef puStack_214
#undef piStack_210
#undef fStack_20c
#undef fStack_208
#undef fStack_204
#undef puStack_200
#undef piStack_1fc
#undef afStack_1f8
#undef piStack_1e8
#undef piStack_1e4
#undef ppuStack_1e0
#undef uStack_1d4
#undef aiStack_1d0
#undef apuStack_1b0
#undef local_1a8
#undef piStack_1a4
#undef uStack_1a0
#undef uStack_19c
#undef iStack_18c
#undef piStack_184
#undef piStack_180
#undef piStack_178
#undef auStack_18

// FUN_00d2dd20 @ 0x00d2dd20 (SporeApp(V2).c:1480360) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_01687a0c
#define DAT_01687a0c (*(undefined4 *)GIMG(0x1687a0c))
void FUN_00d2dd20_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x98);
  extern uint LAB_00d2e01d();
  extern uint LAB_00d2e0a1();
  extern uint LAB_00d2e0ef();
  extern uint LAB_00d2e1c8();
  extern uint LAB_00d2e1f5();
  code *pcVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  void *pvVar9;
  int *piVar10;
  int *piVar11;
  float *pfVar12;
  float10 fVar13;
  int iVar14;
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(ushort, 0x74)
#define sStack_72 GHIDRA_FVAR(short, 0x72)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define afStack_60 GHIDRA_FARR(float, [11], 0x60)
#define afStack_34 GHIDRA_FARR(float, [3], 0x34)
#define afStack_28 GHIDRA_FARR(float, [10], 0x28)
  
  iVar6 = FUN_00b3d300();
  piVar7 = (int *)FUN_00b1fdb0(iVar6);
  FUN_00d2b720(this,(int)piVar7);
  local_90 = (float)param_2;
  if (param_2 < 0) {
    local_90 = local_90 + 4.2949673e+09;
  }
  local_90 = local_90 * 0.0001;
  FUN_00d2d7d0((void *)((int)this + 400));
  if (*(char *)((int)this + 0x55) == '\0') {
    return;
  }
  FUN_00c04590((int)piVar7);
  FUN_00d4a930();
  if (*(int *)((int)this + 0x124) != 0) {
    iVar6 = FUN_00b3d300();
    iVar6 = FUN_00f67d90(iVar6);
    pfVar12 = (float *)(iVar6 + 0x10f4);
    pfVar8 = (float *)(iVar6 + 0x10f0);
    if (*pfVar12 <= *(float *)(iVar6 + 0x10f0) && *(float *)(iVar6 + 0x10f0) != *pfVar12) {
      pfVar8 = pfVar12;
    }
    local_90 = *pfVar8 / *pfVar12;
    fVar13 = FUN_00d2e350();
    local_8c = (float)fVar13;
    iVar6 = (int)ROUND(local_8c);
    if (local_8c < (float)iVar6) {
      iVar6 = iVar6 + -1;
    }
    FUN_00e29da0(*(void **)((int)this + 0x124),local_90,iVar6);
  }
  fVar13 = FUN_00bfc490(piVar7 + 0x16a);
  local_90 = (float)fVar13;
  FUN_00e012d0(*(void **)((int)this + 0x58),0x18ac46e);
  cVar5 = '\x01';
  iVar6 = 0x685a85e;
  pvVar9 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)((int)this + 0x58));
  piVar10 = cSPUILayout_FindWindowByID(pvVar9,iVar6,cVar5);
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 0x7c))((void *)(piVar10), 2,local_90 * 100.0 < DAT_01687a0c);
  }
  FUN_00c0b9c0((int)piVar7);
  FUN_00e012d0(*(void **)((int)this + 0x58),0x18ac464);
  cVar5 = '\x01';
  iVar6 = 0x685a85f;
  pvVar9 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)((int)this + 0x58));
  piVar10 = cSPUILayout_FindWindowByID(pvVar9,iVar6,cVar5);
  if (piVar10 != (int *)0x0) {
    fVar13 = FUN_00c0b9c0((int)piVar7);
    (**(code **)(*piVar10 + 0x7c))((void *)(piVar10), 2,fVar13 < (float10)DAT_01687a0c);
  }
  local_8c = (float)piVar7[0x178];
  iVar6 = (int)ROUND(local_8c);
  if ((float)iVar6 < local_8c) {
    iVar6 = iVar6 + 1;
  }
  cVar5 = '\x01';
  iVar14 = 0x4d039a8;
  pvVar9 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)((int)this + 0x58));
  piVar10 = cSPUILayout_FindWindowByID(pvVar9,iVar14,cVar5);
  if (piVar10 != (int *)0x0) {
    FUN_00881ae0(iVar6,iVar6 >> 0x1f,(wchar_t *)&fStack_70,0x20);
    (**(code **)(*piVar10 + 0x80))((void *)(piVar10), &fStack_70);
  }
  FUN_00d2b950((int)this);
  if (*(char *)((int)this + 0x55) != '\0') {
    iVar6 = FUN_00c0ee70((int)piVar7);
    if ((iVar6 == 0) ||
       ((piVar10 = FUN_00c0ee90((int)piVar7), piVar10 != (int *)0x0 &&
        (((((uint)piVar10[0x2d6] >> 4 & 1) != 0 || (*(char *)((int)piVar10 + 0xb5e) != '\0')) ||
         ((piVar10[0x2c8] == piVar7[0x2c8] && (bVar4 = FUN_00c0b770((int)piVar7), !bVar4)))))))) {
      piVar10 = (int *)0x0;
    }
    FUN_00d2bd00((void *)((int)this + 0xa8),param_2,(int)piVar7);
    SP_cSPCreatureAnimal_AvatarUpdate((int *)((int)this + 0x128));
    piVar11 = (int *)FUN_00b3d240();
    piVar11 = (int *)(**(code **)(*piVar11 + 0x34))((void *)(piVar11));
    if (piVar11 == (int *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = (int *)(**(code **)(*piVar11 + 0xc))((void *)(piVar11), 0xd0036e08);
    }
    if (piVar10 == (int *)0x0) {
LAB_00d2e003: ;
      if (((piVar11 == (int *)0x0) || (piVar11 == piVar7)) ||
         (*(char *)((int)piVar11 + 0xb5e) != '\0')) goto LAB_00d2e01d;
    }
    else if (piVar10 != piVar11) {
      cVar5 = (**(code **)(piVar10[0x30] + 0x48))((void *)(piVar10 + 0x30));
      if ((cVar5 != '\0') && (iVar6 = FUN_00d2e490(), iVar6 == 1)) {
        FUN_00d2b6b0(piVar10);
      }
      goto LAB_00d2e003;
    }
    FUN_00b69990(piVar11);
  }
LAB_00d2e01d: ;
  piVar10 = FUN_00c0ee90((int)piVar7);
  piVar10 = BuildingTarget(piVar10);
  iVar6 = FUN_00c0c1b0((int)piVar7);
  if (piVar10 == (int *)0x0) {
    uStack_94 = CONCAT13(1,(undefined3)uStack_94);
  }
  else {
    uStack_94 = CONCAT13(*(undefined1 *)((int)piVar10 + 0x137),(undefined3)uStack_94);
  }
  piVar7 = *(int **)((int)this + 0x4c);
  if (((piVar10 == piVar7) && (iVar6 == *(int *)((int)this + 0x50))) &&
     (GHIDRA_PART(uchar, uStack_94, 3) == *(char *)((int)this + 0x54))) goto LAB_00d2e1f5;
  if (piVar7 != (int *)0x0) {
    FUN_00c17350(piVar7,0x5418c78,0);
  }
  if (piVar10 != (int *)0x0) {
    fVar13 = (float10)(**(code **)(piVar10[0x30] + 0x74))((void *)(piVar10 + 0x30));
    local_90 = (float)fVar13;
    if ((float10)DAT_01582ff0 < fVar13) {
      bVar4 = false;
      bVar3 = false;
      if (DAT_01582ff4 < local_90) goto LAB_00d2e0a1;
      bVar2 = 1;
    }
    else {
      bVar3 = true;
LAB_00d2e0a1: ;
      bVar4 = bVar3;
      bVar2 = 0;
    }
    if (GHIDRA_PART(uchar, uStack_94, 3) == '\0') {
      if (iVar6 == 1) {
        if (!bVar4) {
          iVar14 = (-(uint)bVar2 & 0x879b0692) + 0xae79fece;
          goto LAB_00d2e16f;
        }
        iVar14 = -0x49623e96;
      }
      else {
        if (iVar6 == 2) goto LAB_00d2e0ef;
        if (!bVar4) {
          iVar14 = (-(uint)bVar2 & 0x60e181dc) + 0x8fbc1ed7;
          goto LAB_00d2e16f;
        }
        iVar14 = 0x4ccc8e63;
      }
    }
    else if (iVar6 == 1) {
      if (!bVar4) {
        iVar14 = (-(uint)bVar2 & 0xd8ed2874) + 0x7d2bf7a3;
        goto LAB_00d2e16f;
      }
      iVar14 = -0x5dce25d1;
    }
    else if (iVar6 == 2) {
LAB_00d2e0ef: ;
      if (!bVar4) {
        iVar14 = (-(uint)bVar2 & 0x22551592) + 0x2f2e0a4e;
        goto LAB_00d2e16f;
      }
      iVar14 = 0x3751ccea;
    }
    else if (bVar4) {
      iVar14 = -0x4b6f1d14;
    }
    else {
      iVar14 = (-(uint)bVar2 & 0x2917cb66) + 0x59861ae4;
LAB_00d2e16f: ;
      if (iVar14 == 0) goto LAB_00d2e1c8;
    }
    FUN_00c1d400(piVar10,iVar14);
    piVar7 = (int *)FUN_00c14e70((int)piVar10);
    if (piVar7 != (int *)0x0) {
      FUN_00434040((undefined2 *)&fStack_70);
      (**(code **)(*piVar7 + 0x20))((void *)(piVar7), &fStack_70);
      sStack_72 = sStack_72 + 1;
      uStack_64 = uStack_94;
      (**(code **)(*piVar7 + 0x18))((void *)(piVar7), &uStack_74);
    }
  }
LAB_00d2e1c8: ;
  piVar7 = *(int **)((int)this + 0x4c);
  if (piVar10 != piVar7) {
    if (piVar10 != (int *)0x0) {
      (**(code **)*piVar10)((void *)(piVar10));
    }
    *(int **)((int)this + 0x4c) = piVar10;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  *(int *)((int)this + 0x50) = iVar6;
  *(char *)((int)this + 0x54) = GHIDRA_PART(uchar, uStack_94, 3);
LAB_00d2e1f5: ;
  if ((*(int *)((int)this + 0x4c) != 0) &&
     (piVar7 = (int *)FUN_00c14e70((int)piVar10), piVar7 != (int *)0x0)) {
    FUN_00434040((undefined2 *)&fStack_70);
    (**(code **)(*piVar7 + 0x20))((void *)(piVar7), &fStack_70);
    fStack_80 = fStack_70;
    pfVar12 = &fStack_80;
    pfVar8 = afStack_34;
    uStack_7c = uStack_6c;
    uStack_78 = uStack_68;
    pvVar9 = (void *)FUN_00b3d350();
    FUN_00b7e3b0(pvVar9,pfVar8,pfVar12);
    FUN_006985b0(&local_90,afStack_34);
    FUN_0069b440(afStack_28,&local_90,afStack_34);
    pcVar1 = *(code **)(*piVar7 + 0x18);
    pfVar12 = afStack_28;
    pfVar8 = afStack_60;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar8 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      pfVar8 = pfVar8 + 1;
    }
    uStack_74 = uStack_74 | 2;
    sStack_72 = sStack_72 + 1;
    (*pcVar1)(&uStack_74);
  }
  pfnAPC_010829f0();
  return;
}
#undef uStack_94
#undef local_90
#undef local_8c
#undef fStack_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef sStack_72
#undef fStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef afStack_60
#undef afStack_34
#undef afStack_28
#undef DAT_01687a0c
#define DAT_01687a0c (*(float *)GIMG(0x1687a0c))

// FUN_00d2e2e0 @ 0x00d2e2e0 (SporeApp(V2).c:1480616)
void FUN_00d2e2e0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  FUN_00d2d560((void *)((int)this + 0x128),param_1);
  return;
}

// FUN_00d2e300 @ 0x00d2e300 (SporeApp(V2).c:1480625) [ci_lift, frame, reloc_const]
void FUN_00d2e300_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x15829b8)),0x1a80d26);
  FUN_00692900(local_a14,param_1);
  return;
}
#undef local_a14

// FUN_00d2e340 @ 0x00d2e340 (SporeApp(V2).c:1480637)
undefined4 * FUN_00d2e340(void)
{
  return &_Dst_0169e370;
}

// FUN_00d2e350 @ 0x00d2e350 (SporeApp(V2).c:1480645)
#undef DAT_0169e398
#define DAT_0169e398 (*(undefined4 *)GIMG(0x169e398))
float10 FUN_00d2e350(void)
{
  return (float10)DAT_0169e398;
}
#undef DAT_0169e398
#define DAT_0169e398 (*(float *)GIMG(0x169e398))

// FUN_00d2e360 @ 0x00d2e360 (SporeApp(V2).c:1480653)
float10 FUN_00d2e360(void)
{
  int iVar1;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  return (float10)*(float *)(iVar1 + 0x10f0);
}

// FUN_00d2e380 @ 0x00d2e380 (SporeApp(V2).c:1480665) [vcall_this]
float10 FUN_00d2e380(int param_1)
{
  int iVar1;
  int *piVar2;
  float local_4;
  
  local_4 = 0.0;
  if (param_1 == -1) {
    iVar1 = FUN_00b3d300();
    piVar2 = (int *)FUN_00b1fdb0(iVar1);
    param_1 = (**(code **)(*piVar2 + 0xd8))((void *)(piVar2));
  }
  switch(param_1) {
  case 0: ;
    return (float10)DAT_01582e38;
  case 1: ;
    return (float10)DAT_01582e3c;
  case 2: ;
    return (float10)DAT_01582e40;
  case 3: ;
    local_4 = DAT_01582e44;
  }
  return (float10)local_4;
}

// FUN_00d2e410 @ 0x00d2e410 (SporeApp(V2).c:1480693) [code_label]
float10 FUN_00d2e410(int param_1)
{
  extern uint LAB_00d2e47a();
  int iVar1;
  float fVar2;
  float local_4;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  local_4 = *(float *)(iVar1 + 0x10f0);
  if (param_1 == 1) {
    local_4 = local_4 - DAT_01582e38;
LAB_00d2e47a: ;
    return (float10)local_4;
  }
  fVar2 = DAT_01582e3c;
  if (param_1 != 2) {
    if (param_1 != 3) goto LAB_00d2e47a;
    fVar2 = DAT_01582e40 + DAT_01582e3c;
  }
  return (float10)(local_4 - (fVar2 + DAT_01582e38));
}

// FUN_00d2e480 @ 0x00d2e480 (SporeApp(V2).c:1480718)
#undef DAT_0169e398
#define DAT_0169e398 (*(undefined4 *)GIMG(0x169e398))
void FUN_00d2e480(undefined4 param_1)
{
  DAT_0169e398 = param_1;
  return;
}
#undef DAT_0169e398
#define DAT_0169e398 (*(float *)GIMG(0x169e398))

// FUN_00d2e490 @ 0x00d2e490 (SporeApp(V2).c:1480727)
undefined4 FUN_00d2e490(void)
{
  return DAT_0169e394;
}

// FUN_00d2e4a0 @ 0x00d2e4a0 (SporeApp(V2).c:1480735) [ci_lift, ret_tailcall, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_0169e394
#define DAT_0169e394 (*(int *)GIMG(0x169e394))
undefined4 FUN_00d2e4a0_ghidra(int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  void *this;
  undefined *puVar5;
  undefined4 uVar6;
  uint *puVar7;
  
  iVar1 = DAT_0169e394;
  DAT_0169e394 = param_1;
  if (iVar1 != param_1) {
    iVar1 = FUN_00b3d300();
    piVar2 = (int *)FUN_00b1fdb0(iVar1);
    FUN_00bc97f0((void *)(piVar2[0x2d3] + 8),0x100000,0,0x7f7fffff,(int *)0x0);
    uVar3 = (uint)*(byte *)(piVar2 + 0x2d7);
    iVar1 = *piVar2;
    uVar6 = 0;
    uVar4 = FUN_00c0ee60((int)piVar2);
    (**(code **)(iVar1 + 0x84))(uVar4,uVar3,uVar6);
    piVar2 = FUN_00c0ee90((int)piVar2);
    if (piVar2 != (int *)0x0) {
      puVar7 = (uint *)(piVar2 + 0x2ca);
      iVar1 = DAT_0169e394;
      this = (void *)FUN_00b3d4c0();
      FUN_00ba4350(this,puVar7,iVar1);
    }
    puVar5 = (undefined *)FUN_00b5b800();
    if (puVar5 == &DAT_01654c01) {
      piVar2 = (int *)FUN_00d37cb0();
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0);
    }
  }
  if (param_2 != '\0') {
    if (param_1 == 0) {
      return (undefined4)FUN_005ca880();
    }
    FUN_005ca880();
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0169e394
#define DAT_0169e394 (*(undefined4 *)GIMG(0x169e394))

// FUN_00d2e580 @ 0x00d2e580 (SporeApp(V2).c:1480785) [vcall_this]
#undef DAT_0169e3b4
#undef DAT_0169e3b8
#undef DAT_0169e3bc
#undef _DAT_0169e378
#define DAT_0169e3b4 (*(float *)GIMG(0x169e3b4))
#define DAT_0169e3b8 (*(float *)GIMG(0x169e3b8))
#define DAT_0169e3bc (*(float *)GIMG(0x169e3bc))
#define _DAT_0169e378 (*(undefined4 *)GIMG(0x169e378))
void FUN_00d2e580(void)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  int iVar6;
  void *pvVar7;
  undefined *puVar8;
  float *pfVar9;
  uint uVar10;
  
  iVar6 = FUN_00b3d300();
  iVar6 = FUN_00b1fdb0(iVar6);
  switch(*(undefined4 *)(*(int *)(iVar6 + 0xb20) + 0x61c)) {
  case 1: ;
    _DAT_0169e378 = DAT_01582fc4;
    break;
  case 2: ;
    _DAT_0169e378 = DAT_01582fc8;
    break;
  case 3: ;
    _DAT_0169e378 = DAT_01582fcc;
    break;
  case 4: ;
    _DAT_0169e378 = DAT_01582fd0;
    break;
  case 5: ;
    _DAT_0169e378 = DAT_01582fd4;
    break;
  default: ;
    _DAT_0169e378 = 0;
  }
  if (((DAT_0169e3b4 != DAT_0169e13c) || (DAT_0169e3b8 != DAT_0169e140)) ||
     (DAT_0169e3bc != DAT_0169e144)) {
    uVar10 = 0x4913ee1;
    pvVar7 = (void *)FUN_00675250();
    bVar5 = FUN_00675e80(pvVar7,uVar10);
    if ((!bVar5) && (puVar8 = (undefined *)FUN_00b5b800(), puVar8 != &DAT_01654c10)) {
      pfVar9 = (float *)(**(code **)(*(int *)(iVar6 + 0xc0) + 0x2c))((void *)(iVar6 + 0xc0));
      fVar2 = DAT_0169e3b4 - *pfVar9;
      uVar10 = 0x4913ee1;
      fVar3 = DAT_0169e3b8 - pfVar9[1];
      fVar4 = DAT_0169e3bc - pfVar9[2];
      pvVar7 = (void *)FUN_00675250();
      uVar10 = FUN_006766e0(pvVar7,uVar10);
      fVar1 = (float)(int)uVar10;
      if ((int)uVar10 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      if (fVar1 <= SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar2 * fVar2)) {
        uVar10 = 0x4913ee1;
        pvVar7 = (void *)FUN_00675250();
        FUN_00676710(pvVar7,uVar10);
      }
    }
  }
  DAT_0169e3b4 = DAT_0169e13c;
  DAT_0169e3b8 = DAT_0169e140;
  DAT_0169e3bc = DAT_0169e144;
  return;
}
#undef DAT_0169e3b4
#undef DAT_0169e3b8
#undef DAT_0169e3bc
#undef _DAT_0169e378
#define DAT_0169e3b4 (*(undefined4 *)GIMG(0x169e3b4))
#define DAT_0169e3b8 (*(undefined4 *)GIMG(0x169e3b8))
#define DAT_0169e3bc (*(undefined4 *)GIMG(0x169e3bc))

// FUN_00d2e720 @ 0x00d2e720 (SporeApp(V2).c:1480854) [ci_lift, frame, regvars]
#undef _DAT_0169e374
#define _DAT_0169e374 (*(undefined4 *)GIMG(0x169e374))
int FUN_00d2e720_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  void **ppvVar6;
  undefined4 unaff_ESI;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  _DAT_0169e374 = 1.0;
  pvVar3 = (void *)FUN_00401090();
  iVar4 = FUN_004df420(pvVar3);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = FUN_00b3d300();
    FUN_00b1fdb0(iVar5);
    local_4 = *(float *)(iVar4 + 0x55c);
    local_c = (void *)0x0;
    iVar5 = FUN_00d38840();
    iVar5 = FUN_006a0920(*(int **)(iVar5 + 0xb4),(int *)0xb561b9eb,(int)&local_c,&local_8,unaff_ESI)
    ;
    if (((char)iVar5 != '\0') && (iVar5 = 0, local_c != (void *)0x0)) {
      ppvVar6 = &_Dst_0169e370;
      if ((int)local_c <= (int)_Dst_0169e370) {
        ppvVar6 = &local_c;
      }
      pvVar3 = *ppvVar6;
      fVar1 = *(float *)(local_8 + (int)pvVar3 * 8);
      fVar2 = *(float *)(local_8 + 4 + (int)pvVar3 * 8);
      iVar5 = local_8 + (int)pvVar3 * 8;
      if (local_4 < fVar1) {
        _DAT_0169e374 = fVar1 / local_4;
        return iVar5;
      }
      if (fVar2 < local_4) {
        _DAT_0169e374 = fVar2 / local_4;
      }
    }
  }
  return iVar5;
}
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_0169e374

// FUN_00d2e800 @ 0x00d2e800 (SporeApp(V2).c:1480905) [ci_lift]
#undef _DAT_0169e374
#define _DAT_0169e374 (*(undefined4 *)GIMG(0x169e374))
float10 FUN_00d2e800_ghidra(int param_1)
{
  if ((param_1 != 0) && ((*(uint *)(param_1 + 0xb58) >> 9 & 1) != 0)) {
    FUN_00d2e720();
  }
  return (float10)_DAT_0169e374;
}
#undef _DAT_0169e374

// FUN_00d2e830 @ 0x00d2e830 (SporeApp(V2).c:1480916) [float_local]
int FUN_00d2e830(void)
{
  float fVar1;
  float10 fVar2;
  int iVar3;
  float10 fVar4;
  float local_8;
  
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00f67d90(iVar3);
  fVar1 = *(float *)(iVar3 + 0x10f0);
  local_8 = 0.0;
  iVar3 = 0;
  do {
    fVar4 = FUN_00d2e380(iVar3);
    fVar2 = (float10)local_8;
    local_8 = (float)(fVar4 + fVar2);
    if ((float10)fVar1 < fVar4 + fVar2) {
      return iVar3;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 4);
  return 4;
}

// FUN_00d2e8a0 @ 0x00d2e8a0 (SporeApp(V2).c:1480944) [ci_lift, frame, unknown_ret]
#undef DAT_0169e398
#define DAT_0169e398 (*(undefined4 *)GIMG(0x169e398))
undefined4 FUN_00d2e8a0_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x20);
  float param_1 = (float)param_1_;
  float *pfVar1;
  int iVar2;
  undefined *puVar3;
  void *this;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FARR(int, [2], 0x18)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  pfVar1 = &local_1c;
  if (param_1 != 0.0) {
    local_1c = DAT_0169e398 + param_1;
    if (DAT_01582e54 <= DAT_0169e398 + param_1) {
      pfVar1 = &DAT_01582e54;
    }
    DAT_0169e398 = *pfVar1;
    iVar2 = FUN_00b3d300();
    iVar2 = FUN_00f67d90(iVar2);
    *(float *)(iVar2 + 0x10f0) = *(float *)(iVar2 + 0x10f0) + param_1;
    puVar3 = (undefined *)FUN_00b5b800();
    if ((puVar3 != &DAT_01654c10) && (this = (void *)FUN_00d38840(), this != (void *)0x0)) {
      FUN_00d2e2e0(*(void **)((int)this + 0x68),param_1);
      iVar2 = FUN_00b3d300();
      local_18[0] = FUN_00b1fdb0(iVar2);
      local_18[1] = 0;
      local_10 = param_1;
      FUN_00d39360(this,0x45ab96e,local_18);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1c
#undef local_18
#undef local_10
#undef DAT_0169e398
#define DAT_0169e398 (*(float *)GIMG(0x169e398))

// FUN_00d2e980 @ 0x00d2e980 (SporeApp(V2).c:1480982)
#undef DAT_0169e394
#undef _DAT_0169e3a8
#undef _DAT_0169e3ac
#define DAT_0169e394 (*(int *)GIMG(0x169e394))
#define _DAT_0169e3a8 (*(undefined4 *)GIMG(0x169e3a8))
#define _DAT_0169e3ac (*(undefined4 *)GIMG(0x169e3ac))
void FUN_00d2e980(void)
{
  memset(&_Dst_0169e370,0,0x50);
  _DAT_0169e3a8 = _DAT_0169e3a8 | 0x40000000;
  _DAT_0169e3ac = _DAT_0169e3ac | 0x20;
  DAT_0169e394 = 1;
  return;
}
#undef DAT_0169e394
#undef _DAT_0169e3a8
#undef _DAT_0169e3ac
#define DAT_0169e394 (*(undefined4 *)GIMG(0x169e394))

// FUN_00d2e9b0 @ 0x00d2e9b0 (SporeApp(V2).c:1481002) [ci_lift, frame, reloc_const]
#undef DAT_0169e394
#undef _DAT_0169e3a8
#undef _DAT_0169e3ac
#define DAT_0169e394 (*(int *)GIMG(0x169e394))
#define _DAT_0169e3a8 (*(undefined4 *)GIMG(0x169e3a8))
#define _DAT_0169e3ac (*(undefined4 *)GIMG(0x169e3ac))
uint FUN_00d2e9b0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  uint uVar1;
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  memset(&_Dst_0169e370,0,0x50);
  _DAT_0169e3a8 = _DAT_0169e3a8 | 0x40000000;
  _DAT_0169e3ac = _DAT_0169e3ac | 0x20;
  DAT_0169e394 = 1;
  FUN_00692f90(local_a14,this,((int)GIMG(0x15829b8)),0x1a80d26);
  uVar1 = FUN_00693e10(local_a14,param_1);
  return uVar1 & 0xff;
}
#undef local_a14
#undef DAT_0169e394
#undef _DAT_0169e3a8
#undef _DAT_0169e3ac
#define DAT_0169e394 (*(undefined4 *)GIMG(0x169e394))

// FUN_00d2eab0 @ 0x00d2eab0 (SporeApp(V2).c:1481022) [vcall_this]
uint FUN_00d2eab0(void)
{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  
  piVar1 = (int *)FUN_00b3d250();
  uVar2 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 5);
  if ((char)uVar2 != '\0') {
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  uVar3 = FUN_008d2fb0(0x3ea);
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  uVar3 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 3);
  return uVar3;
}

// FUN_00d2eaf0 @ 0x00d2eaf0 (SporeApp(V2).c:1481044) [vcall_this]
uint FUN_00d2eaf0(void)
{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  
  piVar1 = (int *)FUN_00b3d250();
  uVar2 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 6);
  if ((char)uVar2 != '\0') {
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  uVar3 = FUN_008d2fb0(0x3ea);
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  uVar3 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 4);
  return uVar3;
}

// FUN_00d2eb70 @ 0x00d2eb70 (SporeApp(V2).c:1481066) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00d2eb70_ghidra(void)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00b3d250();
  iVar2 = (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
  if (iVar2 != 2) {
    FUN_00dd17f0('\x01');
    piVar1 = (int *)FUN_00b3d250();
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 2);
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_00dd1840('\x01');
  piVar1 = (int *)FUN_00b3d250();
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d2ebc0 @ 0x00d2ebc0 (SporeApp(V2).c:1481088) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00d2ebc0_ghidra(void)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00b3d250();
  iVar2 = (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
  if (iVar2 != 3) {
    FUN_00e099d0('\0');
    piVar1 = (int *)FUN_00b3d250();
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 3);
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_00e09a50('\0');
  piVar1 = (int *)FUN_00b3d250();
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d2ec10 @ 0x00d2ec10 (SporeApp(V2).c:1481110) [vcall_this]
undefined4 FUN_00d2ec10(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x3a25119);
    return uVar1;
  }
  return 0;
}

// FUN_00d2ec30 @ 0x00d2ec30 (SporeApp(V2).c:1481124) [vcall_this]
undefined4 FUN_00d2ec30(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x2c9cc8e);
    return uVar1;
  }
  return 0;
}

// FUN_00d2ec50 @ 0x00d2ec50 (SporeApp(V2).c:1481138) [frame, vcall_this]
void FUN_00d2ec50(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  float *pfVar2;
  void *this;
  float10 fVar3;
  float fVar4;
  char cVar5;
  float *pfVar6;
#define local_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if ((*(uint *)(param_1 + 0x110) & 0x1000) != 0) {
    cVar5 = '\x01';
    pfVar2 = param_2;
    iVar1 = FUN_00b3d350();
    fVar3 = FUN_00b7e430(iVar1,pfVar2,cVar5);
    if ((float10)0 < fVar3) {
      pfVar2 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
      local_c = *pfVar2;
      fStack_4 = 1.0 / SQRT(local_c * local_c + pfVar2[1] * pfVar2[1] + pfVar2[2] * pfVar2[2] +
                            1e-08);
      local_c = local_c * fStack_4;
      fStack_8 = fStack_4 * pfVar2[1];
      fStack_4 = fStack_4 * pfVar2[2];
      pfVar2 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
      fVar4 = (param_2[1] - pfVar2[1]) * fStack_8 + (param_2[2] - pfVar2[2]) * fStack_4 +
              (*param_2 - *pfVar2) * local_c;
      *param_2 = *param_2 - local_c * fVar4;
      param_2[1] = param_2[1] - fStack_8 * fVar4;
      param_2[2] = param_2[2] - fStack_4 * fVar4;
      return;
    }
  }
  pfVar2 = &local_c;
  pfVar6 = param_2;
  this = (void *)FUN_00b3d350();
  pfVar2 = (float *)FUN_00b81630(this,pfVar2,pfVar6);
  *param_2 = *pfVar2;
  param_2[1] = pfVar2[1];
  param_2[2] = pfVar2[2];
  return;
}
#undef local_c
#undef fStack_8
#undef fStack_4

// FUN_00d2ede0 @ 0x00d2ede0 (SporeApp(V2).c:1481186) [regvars, vcall_this]
uint FUN_00d2ede0(int *param_1)
{
  uint in_EAX;
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x3a25119);
    in_EAX = 0;
    if ((iVar1 != 0) && ((in_EAX = *(uint *)(iVar1 + 0x134), in_EAX == 0xd || (in_EAX == 10)))) {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00d2ee70 @ 0x00d2ee70 (SporeApp(V2).c:1481204) [ci_lift, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_00d2ee70_ghidra(float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint uVar2;
  float *pfVar3;
  int *piVar4;
  void *this;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *unaff_retaddr;
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00b1fdb0(iVar1);
  uVar2 = FUN_008d2fb0(0x3ea);
  if ((char)uVar2 == '\0') {
    uVar2 = FUN_008d2fb0(0x3e9);
    if ((char)uVar2 != '\0') {
      pfVar3 = (float *)(**(code **)(*(int *)(iVar1 + 0xc0) + 0x2c))((void *)(iVar1 + 0xc0));
      fVar6 = *pfVar3;
      fVar9 = 1.0 / SQRT(fVar6 * fVar6 + pfVar3[1] * pfVar3[1] + pfVar3[2] * pfVar3[2] + 1e-08);
      fVar6 = fVar9 * fVar6;
      fVar7 = fVar9 * pfVar3[1];
      pfVar3 = (float *)(**(code **)(*(int *)(iVar1 + 0xc0) + 0x5c))((void *)(iVar1 + 0xc0), auStack_c);
      *unaff_retaddr = *pfVar3;
      unaff_retaddr[1] = pfVar3[1];
      unaff_retaddr[2] = pfVar3[2];
      fVar5 = fVar6 * unaff_retaddr[1] + fVar7 * unaff_retaddr[2] + fVar9 * *unaff_retaddr;
      fVar11 = *unaff_retaddr - fVar9 * fVar5;
      fVar10 = unaff_retaddr[1] - fVar6 * fVar5;
      fVar8 = unaff_retaddr[2] - fVar7 * fVar5;
      fVar5 = 1.0 / SQRT(fVar11 * fVar11 + fVar10 * fVar10 + fVar8 * fVar8 + 1e-08);
      *unaff_retaddr = fVar5 * fVar11;
      unaff_retaddr[1] = fVar10 * fVar5;
      unaff_retaddr[2] = fVar8 * fVar5;
      fVar5 = unaff_retaddr[1];
      fVar8 = unaff_retaddr[2];
      fVar10 = *unaff_retaddr;
      *param_1 = fVar7 * fVar5 - fVar6 * fVar8;
      param_1[1] = fVar9 * fVar8 - fVar7 * fVar10;
      param_1[2] = fVar6 * fVar10 - fVar9 * fVar5;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  piVar4 = (int *)FUN_0067dd10();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
  this = (void *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
  FUN_007c3d30(this,(undefined4 *)0x0,param_1,(undefined4 *)0x0,param_2);
  pfVar3 = (float *)(**(code **)(*(int *)(iVar1 + 0xc0) + 0x2c))((void *)(iVar1 + 0xc0));
  fVar6 = *pfVar3;
  fVar5 = 1.0 / SQRT(fVar6 * fVar6 + pfVar3[1] * pfVar3[1] + pfVar3[2] * pfVar3[2] + 1e-08);
  fVar6 = fVar5 * fVar6;
  fVar10 = fVar5 * pfVar3[1];
  fVar5 = fVar5 * pfVar3[2];
  fVar8 = fVar10 * param_1[1] + fVar6 * *param_1 + param_1[2] * fVar5;
  fVar11 = *param_1 - fVar6 * fVar8;
  fVar9 = param_1[1] - fVar10 * fVar8;
  fVar7 = param_1[2] - fVar5 * fVar8;
  fVar8 = 1.0 / SQRT(fVar9 * fVar9 + fVar7 * fVar7 + fVar11 * fVar11 + 1e-08);
  *param_1 = fVar8 * fVar11;
  param_1[1] = fVar9 * fVar8;
  param_1[2] = fVar7 * fVar8;
  fVar8 = fVar10 * param_2[1] + *param_2 * fVar6 + param_2[2] * fVar5;
  fVar7 = *param_2 - fVar6 * fVar8;
  fVar9 = param_2[2] - fVar5 * fVar8;
  fVar5 = param_2[1] - fVar10 * fVar8;
  fVar6 = 1.0 / SQRT(fVar5 * fVar5 + fVar9 * fVar9 + fVar7 * fVar7 + 1e-08);
  *param_2 = fVar6 * fVar7;
  param_2[1] = fVar5 * fVar6;
  param_2[2] = fVar9 * fVar6;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_c

// FUN_00d2f2a0 @ 0x00d2f2a0 (SporeApp(V2).c:1481287) [ci_lift, frame, regvars, vcall_this]
#undef DAT_01582bb4
#undef _DAT_01582bc0
#undef _DAT_01582bc4
#define DAT_01582bb4 (*(undefined4 *)GIMG(0x1582bb4))
#define _DAT_01582bc0 (*(undefined4 *)GIMG(0x1582bc0))
#define _DAT_01582bc4 (*(undefined4 *)GIMG(0x1582bc4))
float10 FUN_00d2f2a0_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  int in_EAX;
  float *pfVar1;
  int *piVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar2 = (int *)(in_EAX + 0xc0);
  pfVar1 = (float *)FUN_00d20610((int)piVar2);
  local_4 = SQRT(*pfVar1 * *pfVar1 + pfVar1[1] * pfVar1[1] + pfVar1[2] * pfVar1[2]);
  fVar3 = (float10)(**(code **)(*piVar2 + 0xcc))((void *)(piVar2));
  fStack_c = (float)fVar3;
  fVar3 = (float10)(**(code **)(*piVar2 + 200))((void *)(piVar2));
  fStack_8 = (float)fVar3;
  pfVar1 = &fStack_c;
  if ((float10)fStack_c <= fVar3) {
    pfVar1 = &fStack_8;
  }
  if (ABS((float10)*pfVar1) * (float10)_DAT_01582bc0 < (float10)local_4) {
    return (float10)DAT_01582bb4;
  }
  fVar4 = (float10)_DAT_01582bc4 / (float10)DAT_01582bb4;
  fVar5 = (float10)1.4426950408889634 * ABS((float10)*pfVar1) * (float10)_DAT_01582bc0;
  fVar3 = ROUND(fVar5);
  fVar5 = (float10)f2xm1(fVar5 - fVar3);
  fVar3 = (float10)fscale((float10)1 + fVar5,fVar3);
  fVar6 = ((float10)1 - fVar4) / (fVar3 - (float10)1);
  fVar5 = (float10)1.4426950408889634 * (float10)local_4;
  fVar3 = ROUND(fVar5);
  fVar5 = (float10)f2xm1(fVar5 - fVar3);
  fVar3 = (float10)fscale((float10)1 + fVar5,fVar3);
  return (float10)DAT_01582bb4 * (fVar3 * fVar6 + (fVar4 - fVar6));
}
#undef fStack_c
#undef fStack_8
#undef local_4
#undef DAT_01582bb4
#undef _DAT_01582bc0
#undef _DAT_01582bc4
#define DAT_01582bb4 (*(float *)GIMG(0x1582bb4))

// SP_TargetSortCompare_TargetSortCompare @ 0x00d2f380 (SporeApp(V2).c:1481330)
void SP_TargetSortCompare_TargetSortCompare(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 param_3)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = *param_2;
  *(undefined4 *)((int)this + 0x10) = param_2[1];
  *(undefined4 *)((int)this + 0x14) = param_2[2];
  *(undefined4 *)((int)this + 0x18) = param_3;
  return;
}

// FUN_00d2f3c0 @ 0x00d2f3c0 (SporeApp(V2).c:1481347) [ci_lift, frame, vcall_this]
#undef _DAT_01582d14
#define _DAT_01582d14 (*(undefined4 *)GIMG(0x1582d14))
bool FUN_00d2f3c0_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  int **ppiVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar1 = param_1;
  pfVar3 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  piVar2 = param_2;
  fStack_18 = *pfVar3 - *(float *)this;
  fStack_14 = pfVar3[1] - *(float *)((int)this + 4);
  fStack_10 = pfVar3[2] - *(float *)((int)this + 8);
  pfVar3 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
  fStack_c = *pfVar3 - *(float *)this;
  fStack_8 = pfVar3[1] - *(float *)((int)this + 4);
  fStack_4 = pfVar3[2] - *(float *)((int)this + 8);
  param_1 = (int *)ghidra_f2p(SQRT(fStack_18 * fStack_18 + fStack_14 * fStack_14 + fStack_10 * fStack_10));
  param_2 = (int *)ghidra_f2p(SQRT(fStack_4 * fStack_4 + fStack_8 * fStack_8 + fStack_c * fStack_c));
  if (ghidra_p2f((void *)(param_1)) == 0.0) {
    param_1 = (int *)0x3a83126f;
  }
  if (ghidra_p2f((void *)(param_2)) == 0.0) {
    param_2 = (int *)0x3a83126f;
  }
  fVar6 = 1.0 / ghidra_p2f((void *)(param_1));
  fVar7 = 1.0 / ghidra_p2f((void *)(param_2));
  fStack_20 = (*(float *)((int)this + 0x14) * fStack_10 * fVar6 +
               *(float *)((int)this + 0x10) * fVar6 * fStack_14 +
              *(float *)((int)this + 0xc) * fVar6 * fStack_18) * DAT_01582d18;
  fStack_1c = (*(float *)((int)this + 0x14) * fStack_4 * fVar7 +
               *(float *)((int)this + 0x10) * fStack_8 * fVar7 +
              fVar7 * fStack_c * *(float *)((int)this + 0xc)) * DAT_01582d18;
  piStack_28 = (int *)0x0;
  fVar5 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
  ppiVar4 = &piStack_28;
  piStack_24 = (int *)ghidra_f2p((float)((float10)ghidra_p2f((void *)(param_1)) - fVar5));
  if ((float10)0 <= (float10)ghidra_p2f((void *)(param_1)) - fVar5) {
    ppiVar4 = &piStack_24;
  }
  fVar6 = (1.0 - ghidra_p2f((void *)(*ppiVar4)) / *(float *)((int)this + 0x18)) * _DAT_01582d14;
  piStack_24 = (int *)0x0;
  fVar5 = (float10)(**(code **)(*piVar2 + 0x74))((void *)(piVar2));
  ppiVar4 = &piStack_24;
  if ((float10)0 <= (float10)ghidra_p2f((void *)(param_2)) - fVar5) {
    ppiVar4 = &param_2;
  }
  fStack_20 = fStack_20 + fVar6;
  fStack_1c = (1.0 - ghidra_p2f((void *)(*ppiVar4)) / *(float *)((int)this + 0x18)) * _DAT_01582d14 + fStack_1c;
  fVar6 = fStack_1c - fStack_20;
  if ((fVar6 < 1.5258789e-05) && (-1.5258789e-05 < fVar6)) {
    return piVar1 < piVar2;
  }
  if (fStack_1c < fStack_20) {
    return true;
  }
  return false;
}
#undef piStack_28
#undef piStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef _DAT_01582d14

// FUN_00d2f630 @ 0x00d2f630 (SporeApp(V2).c:1481422) [ci_lift, regvars, stackref, vcall_this]
void FUN_00d2f630_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0x0000000c;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  
  piVar5 = param_1;
  if (param_1 != param_2) {
    while (piVar5 = piVar5 + 1, piVar5 != param_2) {
      piVar1 = (int *)*piVar5;
      piVar4 = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      while ((piVar4 != param_1 &&
             (bVar6 = FUN_00d2f3c0(&stack0x0000000c,piVar1,(int *)piVar4[-1]), bVar6))) {
        piVar2 = (int *)piVar4[-1];
        piVar3 = (int *)*piVar4;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
          }
          *piVar4 = (int)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
          }
        }
        piVar4 = piVar4 + -1;
      }
      piVar2 = (int *)*piVar4;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
        }
        *piVar4 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
        }
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_00d2f710 @ 0x00d2f710 (SporeApp(V2).c:1481475) [ci_lift, regvars, stackref, vcall_this]
void FUN_00d2f710_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0x0000000c;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
    }
    bVar4 = FUN_00d2f3c0(&stack0x0000000c,piVar1,(int *)param_1[-1]);
    piVar5 = param_1;
    piVar6 = param_1;
    if (bVar4) {
      do {
        piVar6 = piVar5 + -1;
        piVar2 = (int *)*piVar6;
        piVar3 = (int *)*piVar5;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
          }
          *piVar5 = (int)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
          }
        }
        bVar4 = FUN_00d2f3c0(&stack0x0000000c,piVar1,(int *)piVar5[-2]);
        piVar5 = piVar6;
      } while (bVar4);
    }
    piVar5 = (int *)*piVar6;
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      *piVar6 = (int)piVar1;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0xc0))((void *)(piVar5));
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00d2f800 @ 0x00d2f800 (SporeApp(V2).c:1481530) [ci_lift, regvars, stackref]
undefined4 * FUN_00d2f800_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 stack0x00000010;
  bool bVar1;
  
  bVar1 = FUN_00d2f3c0(&stack0x00000010,(int *)*param_1,(int *)*param_2);
  if (bVar1) {
    bVar1 = FUN_00d2f3c0(&stack0x00000010,(int *)*param_2,(int *)*param_3);
    if (!bVar1) {
      bVar1 = FUN_00d2f3c0(&stack0x00000010,(int *)*param_1,(int *)*param_3);
      if (!bVar1) {
        return param_1;
      }
      return param_3;
    }
  }
  else {
    bVar1 = FUN_00d2f3c0(&stack0x00000010,(int *)*param_1,(int *)*param_3);
    if (bVar1) {
      return param_1;
    }
    bVar1 = FUN_00d2f3c0(&stack0x00000010,(int *)*param_2,(int *)*param_3);
    if (bVar1) {
      return param_3;
    }
  }
  return param_2;
}

// FUN_00d2f880 @ 0x00d2f880 (SporeApp(V2).c:1481561) [ci_lift, regvars, stackref, vcall_this]
void FUN_00d2f880_ghidra(int param_1, int param_2, int param_3, int *param_4)
{
  undefined4 stack0x00000014;
  int *piVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  while (iVar3 = param_3, param_2 < iVar3) {
    param_3 = iVar3 + -1 >> 1;
    bVar4 = FUN_00d2f3c0(&stack0x00000014,*(int **)(param_1 + param_3 * 4),param_4);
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
                    // WARNING: Could not recover jumptable at 0x00d2f937. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_4 + 0xc0))((void *)(param_4));
    return;
  }
  return;
}

// FUN_00d2f940 @ 0x00d2f940 (SporeApp(V2).c:1481606) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00d2f940_ghidra(int param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0xf8);
  uint uVar1;
  bool bVar2;
  ushort uVar3;
  uint3 uVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  void *this;
  int *piVar9;
  int iVar10;
  float *pfVar11;
#define uStack_f4 GHIDRA_FVAR(int *, 0xf4)
#define local_f0 GHIDRA_FVAR(int *, 0xf0)
#define cStack_e9 GHIDRA_FVAR(char, 0xe9)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define uStack_dc GHIDRA_FVAR(ushort, 0xdc)
#define sStack_da GHIDRA_FVAR(short, 0xda)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define afStack_c8 GHIDRA_FARR(float, [9], 0xc8)
#define afStack_a4 GHIDRA_FARR(float, [6], 0xa4)
#define uStack_8c GHIDRA_FVAR(ushort, 0x8c)
#define sStack_8a GHIDRA_FVAR(short, 0x8a)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define afStack_78 GHIDRA_FARR(float, [9], 0x78)
#define afStack_54 GHIDRA_FARR(float, [9], 0x54)
#define auStack_30 GHIDRA_FARR(undefined1, [24], 0x30)
#define auStack_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  uVar3 = (ushort)uStack_f4;
  iVar6 = FUN_00d38840();
  if (*(int *)(iVar6 + 0x68) == 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  iVar6 = FUN_00d38840();
  local_f0 = *(int **)(*(int *)(iVar6 + 0x68) + 0x48);
  if ((((local_f0 != (int *)0x0) && ((**(code **)*local_f0)((void *)(local_f0)), local_f0 != (int *)0x0)) &&
      ((**(code **)(*local_f0 + 0xc))((void *)(local_f0), 1), piVar7 = local_f0, local_f0 != (int *)0x0)) &&
     (local_f0 = (int *)0x0, piVar7 != (int *)0x0)) {
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  if ((param_3 == (int *)0x0) || (cVar5 = (**(code **)(*param_3 + 0x2c))((void *)(param_3)), cVar5 != '\0'))
  goto LAB_00d2ff63;
  iVar10 = 0;
  FUN_00409930(&uStack_dc);
  bVar2 = false;
  uStack_f4 = (int *)(uint)(ushort)uStack_f4;
  cStack_e9 = '\0';
  iVar6 = (**(code **)(*param_3 + 0x20))((void *)(param_3));
  if (iVar6 < 0x2c9cc92) {
    if (iVar6 == 0x2c9cc91) {
      piVar7 = FUN_00ac80d0(param_3,0x2c9cc91);
      GHIDRA_PART(uint3, uStack_f4, 0) = CONCAT12((piVar7[0x21] & 0x1000U) == 0x1000,uVar3);
      uVar4 = (uint3)uStack_f4;
      uStack_f4 = (int *)(uint)(uint3)uStack_f4;
      pfVar8 = (float *)(**(code **)(piVar7[0xd] + 0x6c))((void *)(piVar7 + 0xd), auStack_18);
      uStack_dc = uStack_dc | 4;
      sStack_da = sStack_da + 1;
      fStack_e8 = (pfVar8[3] + *pfVar8) * 0.5;
      fStack_e4 = (pfVar8[4] + pfVar8[1]) * 0.5;
      fStack_e0 = (pfVar8[5] + pfVar8[2]) * 0.5;
      iVar6 = piVar7[0x5b];
      fStack_d8 = fStack_e8;
      fStack_d4 = fStack_e4;
      fStack_d0 = fStack_e0;
      if (((iVar6 == 0) || (iVar6 == 1)) || (iVar6 == 3)) {
        iVar10 = 0x742deb5b;
      }
      else {
        bVar2 = true;
        iVar10 = 0x4ae30884;
        uStack_f4 = (int *)CONCAT13(1,uVar4);
      }
    }
    else if (iVar6 == 0x18eb45e) {
      piVar7 = FUN_00ac80d0(param_3,0x18eb45e);
      if (((param_1 != 8) || (param_2 != 0)) && ((param_1 != 0x40000 || (param_2 != 0)))) {
        if (local_f0 == (int *)0x0) {
          return GHIDRA_UNKNOWN_RET;
        }
        (**(code **)(*local_f0 + 4))((void *)(local_f0));
        return GHIDRA_UNKNOWN_RET;
      }
      iVar10 = 0x4ae30884;
      FUN_00c897e0(piVar7 + 0x30,&uStack_dc);
    }
    else if (iVar6 == 0x2a034cd) {
      piVar7 = FUN_00ac80d0(param_3,0x2a034cd);
      bVar2 = true;
      GHIDRA_PART(uint3, uStack_f4, 0) = CONCAT12((piVar7[0x21] & 0x1000U) == 0x1000,uVar3);
      uStack_f4 = (int *)CONCAT13(1,(uint3)uStack_f4);
      iVar10 = 0x4ae30884;
      pfVar8 = (float *)(**(code **)(piVar7[0xd] + 0x6c))((void *)(piVar7 + 0xd), auStack_30);
      uStack_dc = uStack_dc | 4;
      sStack_da = sStack_da + 1;
      fStack_e8 = (*pfVar8 + pfVar8[3]) * 0.5;
      fStack_e4 = (pfVar8[4] + pfVar8[1]) * 0.5;
      fStack_e0 = (pfVar8[5] + pfVar8[2]) * 0.5;
      fStack_d8 = fStack_e8;
      fStack_d4 = fStack_e4;
      fStack_d0 = fStack_e0;
    }
    else {
      if (iVar6 != 0x2a8fb3f) goto LAB_00d2ff63;
      piVar7 = FUN_00ac80d0(param_3,0x2a8fb3f);
      iVar10 = 0x4ae30884;
      pfVar8 = (float *)(**(code **)(piVar7[0xd] + 0x6c))((void *)(piVar7 + 0xd), afStack_a4);
      uStack_dc = uStack_dc | 4;
      sStack_da = sStack_da + 1;
      fStack_e8 = (*pfVar8 + pfVar8[3]) * 0.5;
      fStack_e4 = (pfVar8[4] + pfVar8[1]) * 0.5;
      fStack_e0 = (pfVar8[5] + pfVar8[2]) * 0.5;
      bVar2 = true;
      cStack_e9 = '\x01';
      fStack_d8 = fStack_e8;
      fStack_d4 = fStack_e4;
      fStack_d0 = fStack_e0;
    }
  }
  else {
    if (iVar6 != 0x3a2511e) {
      if (iVar6 != 0x52aa6122) goto LAB_00d2ff63;
      piVar7 = FUN_00ac80d0(param_3,0x52aa6122);
      FUN_00c897e0(piVar7 + 0xd,&uStack_dc);
      iVar10 = 0x4ae30884;
      goto LAB_00d2fda7;
    }
    piVar7 = FUN_00ac80d0(param_3,0x3a2511e);
    switch(piVar7[0x44]) {
    case 1: ;
      uVar1 = piVar7[0x21];
      break;
    case 2: ;
    case 6: ;
      goto switchD_00d2fce9_caseD_2;
    case 3: ;
      uVar1 = piVar7[0x21];
      break;
    default: ;
      goto switchD_00d2fce9_caseD_4;
    }
    GHIDRA_PART(uint3, uStack_f4, 0) = CONCAT12((uVar1 & 0x1000) == 0x1000,uVar3);
    uStack_f4 = (int *)(uint)(uint3)uStack_f4;
switchD_00d2fce9_caseD_2: ;
    iVar10 = 0x4ae30884;
switchD_00d2fce9_caseD_4: ;
    bVar2 = true;
    uStack_f4 = (int *)CONCAT13(1,(uint3)uStack_f4);
    pfVar8 = (float *)(**(code **)(piVar7[0xd] + 0x6c))((void *)(piVar7 + 0xd), afStack_54);
    uStack_dc = uStack_dc | 4;
    sStack_da = sStack_da + 1;
    fStack_e8 = (*pfVar8 + pfVar8[3]) * 0.5;
    fStack_e4 = (pfVar8[4] + pfVar8[1]) * 0.5;
    fStack_e0 = (pfVar8[5] + pfVar8[2]) * 0.5;
    fStack_d8 = fStack_e8;
    fStack_d4 = fStack_e4;
    fStack_d0 = fStack_e0;
    if (iVar10 == 0) goto LAB_00d2ff63;
  }
LAB_00d2fda7: ;
  this = (void *)FUN_00b3d350();
  if (GHIDRA_PART(uchar, uStack_f4, 3) == '\0') {
    if (cStack_e9 != '\0') {
      pfVar8 = FUN_00b82970(this,afStack_a4,&fStack_d8,'\0');
      goto LAB_00d2fde4;
    }
  }
  else {
    pfVar8 = FUN_00b82b40(this,afStack_a4,&fStack_d8,'\0');
LAB_00d2fde4: ;
    FUN_00571d40(&uStack_dc,pfVar8);
  }
  if (GHIDRA_PART(uchar, uStack_f4, 2) == '\0') {
    if (bVar2) {
      FUN_00b7e3b0(this,&fStack_e8,&fStack_d8);
      FUN_006985b0(afStack_a4,&fStack_e8);
      FUN_0069b440(afStack_54,afStack_a4,&fStack_e8);
      goto LAB_00d2fe6d;
    }
  }
  else {
    FUN_00449c20(&fStack_e8,&fStack_d8);
    FUN_006985b0(afStack_a4,&fStack_e8);
    FUN_0069b440(afStack_54,afStack_a4,&fStack_e8);
LAB_00d2fe6d: ;
    pfVar8 = afStack_54;
    pfVar11 = afStack_c8;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar11 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar11 = pfVar11 + 1;
    }
    uStack_dc = uStack_dc | 2;
    sStack_da = sStack_da + 1;
  }
  FUN_00434040(&uStack_8c);
  pfVar8 = afStack_c8;
  pfVar11 = afStack_78;
  for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar11 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar11 = pfVar11 + 1;
  }
  fStack_88 = fStack_d8;
  fStack_84 = fStack_d4;
  uStack_8c = uStack_8c | 6;
  sStack_8a = sStack_8a + 3;
  fStack_80 = fStack_d0;
  uStack_7c = 0x3f800000;
  piVar9 = (int *)FUN_0067ddd0();
  piVar7 = local_f0;
  if (local_f0 != (int *)0x0) {
    local_f0 = (int *)0x0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  cVar5 = (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), iVar10,0,&local_f0);
  if (cVar5 != '\0') {
    (**(code **)(*local_f0 + 0x18))((void *)(local_f0), &uStack_8c);
    (**(code **)(*uStack_f4 + 8))((void *)(uStack_f4), 0);
    iVar6 = FUN_00d38840();
    FUN_00ac9480((void *)(*(int *)(iVar6 + 0x68) + 0x48),(int *)&local_f0);
  }
LAB_00d2ff63: ;
  if (local_f0 != (int *)0x0) {
    (**(code **)(*local_f0 + 4))((void *)(local_f0));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_f4
#undef local_f0
#undef cStack_e9
#undef fStack_e8
#undef fStack_e4
#undef fStack_e0
#undef uStack_dc
#undef sStack_da
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef afStack_c8
#undef afStack_a4
#undef uStack_8c
#undef sStack_8a
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef uStack_7c
#undef afStack_78
#undef afStack_54
#undef auStack_30
#undef auStack_18

// FUN_00d2ffa0 @ 0x00d2ffa0 (SporeApp(V2).c:1481847) [vcall_this]
int FUN_00d2ffa0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 4))((void *)(*(int *)((int)this + 4)));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return (int)this;
}

// FUN_00d2ffd0 @ 0x00d2ffd0 (SporeApp(V2).c:1481861) [ci_lift, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
byte FUN_00d2ffd0_ghidra(int *param_1, undefined1 *param_2)
{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int *this;
  undefined *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  uint *puVar12;
  void *pvVar13;
  undefined4 uVar14;
  uint uVar15;
  float10 fVar16;
  
  *param_2 = 1;
  iVar4 = FUN_00b3d300();
  this = (int *)FUN_00b1fdb0(iVar4);
  piVar9 = param_1;
  puVar5 = (undefined *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  if ((int)puVar5 < 0x2a8fb40) {
    if (puVar5 == (undefined *)0x2a8fb3f) {
LAB_00d30581: ;
      piVar7 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x1186577);
      if ((piVar7[0x14] & 0x100U) != 0) {
        uVar15 = FUN_00c0f8f0(this,(int)piVar7);
        return -(uVar15 != 0xffffffff) & 0x18;
      }
      puVar5 = (undefined *)FUN_00b5b800();
      if ((puVar5 == &DAT_01654c10) && (bVar1 = FUN_00f0a690((char *)piVar9), bVar1)) {
        return 0x12;
      }
      if ((char)piVar7[0x1c] != '\0') {
        puVar5 = (undefined *)FUN_00b5b800();
        cVar3 = FUN_00c13c60(this,piVar7,'\0',puVar5 != &DAT_01654c10);
        if (cVar3 != '\0') {
          uVar15 = FUN_00c0f620((int)this);
          if ((uVar15 == 0xffffffff) && (uVar15 = FUN_00c0f780((int)this), uVar15 != 0xffffffff)) {
            piVar9 = (int *)FUN_00c0f8a0(this,uVar15);
            iVar4 = FUN_00d2ec30(piVar9);
            if (iVar4 == 0) {
              return 0x16;
            }
          }
          return 0x19;
        }
        iVar4 = FUN_00c0c3c0(piVar7);
        if ((iVar4 != 0) && (*(int *)(iVar4 + 0x110) == 2)) {
          return 0x1a;
        }
      }
      goto LAB_00d3005a;
    }
    if (0x18eb45e < (int)puVar5) {
      if (puVar5 == (undefined *)0x18ebadc) {
        return 0x1b;
      }
      if (puVar5 == (undefined *)0x2a034cd) {
        piVar9 = FUN_00ac80d0(piVar9,0x2a034cd);
        if (((((piVar9[0x7d] != 0) && (iVar4 = *(int *)(piVar9[0x7d] + 0xa4), iVar4 != 0)) &&
             (iVar4 != this[0x2c8])) &&
            ((iVar4 = FUN_00d2e490(), iVar4 == 1 && (iVar4 = piVar9[0x7a], iVar4 != 4)))) &&
           ((iVar4 != 5 && (iVar4 != 3)))) {
          piVar7 = (int *)0x0;
          puVar12 = (uint *)(*(int *)(piVar9[0x7d] + 0xa4) + 0x504);
          piVar9 = (int *)0x0;
          pvVar13 = (void *)FUN_00b3d4c0();
          iVar4 = FUN_00ba3f90(pvVar13,puVar12,piVar9,piVar7);
          if (iVar4 != 6) {
            return 0x15;
          }
        }
        uVar15 = FUN_00c0f780((int)this);
        if (uVar15 != 0xffffffff) {
          piVar9 = (int *)FUN_00c0f8a0(this,uVar15);
          iVar4 = FUN_00d2ec30(piVar9);
          if (iVar4 == 0) {
            return 0x16;
          }
        }
      }
      goto LAB_00d3005a;
    }
    if (puVar5 == (undefined *)0x18eb45e) {
      piVar7 = FUN_00ac80d0(piVar9,0x18eb45e);
      piVar8 = (int *)FUN_00c0ee70((int)this);
      iVar6 = piVar7[0x2c8];
      iVar4 = this[0x2c8];
      if (this == piVar7) {
        puVar5 = (undefined *)FUN_00b5b800();
        if (puVar5 == &DAT_01654c10) {
          return 0x1c;
        }
        uVar15 = FUN_00c0f780((int)this);
        if (uVar15 == 0xffffffff) {
          return 0;
        }
        piVar9 = (int *)FUN_00c0f8a0(this,uVar15);
        piVar9 = (int *)FUN_00ae66d0(piVar9);
        if (piVar9 == (int *)0x0) {
          return 0;
        }
        iVar4 = (**(code **)(*piVar9 + 0x20))((void *)(piVar9));
        if ((iVar4 != 0x2a8fb3f) && (iVar4 != 0x3a2511e)) {
          return 0;
        }
        return 6;
      }
      bVar1 = false;
      iVar10 = FUN_00c04750((int)piVar7);
      if ((iVar10 != 0) && (iVar10 = FUN_00c04750((int)piVar7), *(char *)(iVar10 + 2) != '\0')) {
        bVar1 = true;
      }
      puVar5 = (undefined *)FUN_00b5b800();
      cVar3 = puVar5 == &DAT_01654c10;
      param_2 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),cVar3);
      if (((bool)cVar3) && ((*(char *)((int)piVar7 + 0xb5e) == '\0' || (bVar1)))) {
        bVar1 = FUN_00f0a690((char *)piVar9);
        if (bVar1) {
          return 0x12;
        }
        cVar3 = (char)param_2;
      }
      if (*(char *)((int)piVar7 + 0xb5e) != '\0') {
        if ((DAT_01582df6 != '\0') && (uVar15 = FUN_00c0f780((int)this), uVar15 != 0xffffffff)) {
          piVar9 = (int *)FUN_00c0f8a0(this,uVar15);
          iVar10 = FUN_00d2ec30(piVar9);
          if (iVar10 == 0) {
            return 0x16;
          }
        }
        if (iVar6 == iVar4) {
          return 0;
        }
        fVar16 = FUN_00c0bb10((int)piVar7);
        if (fVar16 <= (float10)0) {
          return 0;
        }
        puVar5 = (undefined *)FUN_00b5b800();
        if (puVar5 == &DAT_01654c10) {
          return 0;
        }
        return 8;
      }
      param_1 = (int *)((uint)param_1 & 0xffffff00);
      if (cVar3 == '\0') {
        uVar15 = FUN_00c0f780((int)this);
      }
      else {
        uVar15 = FUN_00f1a320(*(void **)(DAT_016c7aa4 + 0x78),this,(int)piVar9,
                              (undefined1 *)&param_1);
      }
      if (uVar15 != 0xffffffff) {
        iVar10 = FUN_00d2e490();
        if ((iVar10 == 0) || ((char)param_1 != '\0')) {
          bVar1 = FUN_00c0b770((int)piVar7);
          if ((bVar1) && (*(int *)(this[0x2d3] + 0x1d8) != 0x39f6486)) {
            piVar11 = (int *)FUN_00c0f8a0(this,uVar15);
            cVar3 = FUN_00c13c60(piVar7,piVar11,'\x01',(char)param_2 == '\0');
            if (cVar3 != '\0') {
              if ((char)param_2 == '\0') {
                return 0xc;
              }
              cVar3 = FUN_00f1a440(*(void **)(DAT_016c7aa4 + 0x78),uVar15,piVar9);
              if (cVar3 != '\0') {
                return 0xc;
              }
            }
          }
        }
        else if ((((char)param_2 == '\0') ||
                 (cVar3 = FUN_00f1a640(*(void **)(DAT_016c7aa4 + 0x78),uVar15), cVar3 != '\0')) &&
                ((piVar9 = (int *)FUN_00c0f8a0(this,uVar15), ((uint)piVar7[0x2d6] >> 8 & 1) == 0 ||
                 (uVar15 = FUN_00d2ede0(piVar9), (char)uVar15 == '\0')))) {
          return 0xd;
        }
      }
      if (((uint)piVar7[0x2d6] >> 4 & 1) != 0) {
        return 9;
      }
      if (piVar7 != piVar8) {
        return 7;
      }
      if (((uint)piVar7[0x2d6] >> 8 & 1) != 0) {
        return 10;
      }
      iVar10 = FUN_00d2e490();
      if (iVar10 != 0) {
        iVar10 = FUN_00d38840();
        cVar3 = FUN_0064f350(*(int **)(iVar10 + 0xb4),0x39b674a2,0);
        if ((cVar3 != '\0') && (cVar3 = FUN_00c13c60(this,piVar7 + 0x30,'\0','\x01'), cVar3 != '\0')
           ) {
          return 0x19;
        }
        return (iVar6 == iVar4) - 1U & 0x11;
      }
      if (*(int *)(piVar7[0x2d3] + 0x1d8) == 0x39f6486) {
        return 0xb;
      }
      piVar9 = piVar7;
      puVar12 = (uint *)FUN_00c0bc00((int)piVar7);
      pvVar13 = (void *)FUN_00b3d4c0();
      iVar4 = FUN_00ba3f90(pvVar13,puVar12,piVar9,this);
      if (((iVar4 != 5) ||
          (uVar15 = FUN_00bca0c0((void *)piVar7[0x2d2],2,1,0,0), uVar15 != 0xffffffff)) &&
         ((puVar5 = (undefined *)FUN_00b5b800(), puVar5 != &DAT_01654c10 ||
          (uVar14 = FUN_00c0c0e0((int)piVar7), (char)uVar14 == '\0')))) {
        iVar4 = FUN_00c0e6a0(piVar7);
        if ((iVar4 == 0) && (cVar3 = (**(code **)(*piVar7 + 0xd4))((void *)(piVar7)), cVar3 != '\0')) {
          return 0x10;
        }
        return 0xf;
      }
      return 0xe;
    }
    if (puVar5 != &DAT_018c6de8) {
      if (puVar5 != &DAT_018c88e4) goto LAB_00d3005a;
      iVar4 = FUN_00bd8460(piVar9);
      puVar5 = (undefined *)FUN_00b5b800();
      if ((puVar5 == &DAT_01654c10) && (bVar1 = FUN_00f0a690((char *)piVar9), bVar1)) {
        return 0x12;
      }
      if (*(int *)(iVar4 + 0x38) != 0xf) goto LAB_00d3005a;
      goto LAB_00d306c2;
    }
    puVar5 = (undefined *)FUN_00b5b800();
    bVar1 = puVar5 == &DAT_01654c10;
    if ((bVar1) && (bVar2 = FUN_00f0a690((char *)piVar9), bVar2)) {
      return 0x12;
    }
    param_1 = (int *)((uint)param_1 & 0xffffff00);
    if (bVar1) {
      uVar15 = FUN_00f1a320(*(void **)(DAT_016c7aa4 + 0x78),this,(int)piVar9,(undefined1 *)&param_1)
      ;
    }
    else {
      uVar15 = FUN_00c0f780((int)this);
    }
  }
  else {
    if (0x70703b3 < (int)puVar5) {
      if (puVar5 == (undefined *)0x52aa6122) {
        iVar4 = (**(code **)(*piVar9 + 0x20))((void *)(piVar9));
        uVar15 = ~-(uint)(iVar4 != 0x52aa6122) & (uint)piVar9;
        iVar4 = FUN_00c6aa30(uVar15);
        if (iVar4 == this[0x2c8]) {
          cVar3 = (**(code **)(*(int *)(uVar15 + 0x34) + 0x58))((void *)(uVar15 + 0x34));
          if (cVar3 == '\0') {
            iVar4 = FUN_00b3d300();
            iVar4 = FUN_00f67d90(iVar4);
            uVar14 = FUN_00c773d0(iVar4);
            if ((char)uVar14 == '\0') {
              return 0x14;
            }
          }
          uVar15 = FUN_00c0f780((int)this);
          if (uVar15 != 0xffffffff) {
            piVar9 = (int *)FUN_00c0f8a0(this,uVar15);
            iVar4 = FUN_00d2ec30(piVar9);
            if (iVar4 == 0) {
              return 0x13;
            }
          }
        }
      }
      goto LAB_00d3005a;
    }
    if (puVar5 != (undefined *)0x70703b3) {
      if (puVar5 == (undefined *)0x2c9cc91) {
        piVar9 = FUN_00ac80d0(piVar9,0x2c9cc91);
        if (((char)piVar9[0x29] != '\0') && (piVar9[0x5b] != 4)) {
          if ((piVar9[0x5b] == 0) && (uVar15 = FUN_00c0f780((int)this), uVar15 != 0xffffffff)) {
            piVar9 = (int *)FUN_00c0f8a0(this,uVar15);
            iVar4 = FUN_00d2ec30(piVar9);
            if (iVar4 == 0) {
              return 0x16;
            }
          }
          return 0x17;
        }
        goto LAB_00d3005a;
      }
      if (puVar5 != (undefined *)0x3a2511e) goto LAB_00d3005a;
      goto LAB_00d30581;
    }
LAB_00d306c2: ;
    puVar5 = (undefined *)FUN_00b5b800();
    bVar1 = puVar5 == &DAT_01654c10;
    if ((bVar1) && (bVar2 = FUN_00f0a690((char *)piVar9), bVar2)) {
      return 0x12;
    }
    param_1 = (int *)((uint)param_1 & 0xffffff00);
    if (bVar1) {
      uVar15 = FUN_00f1a320(*(void **)(DAT_016c7aa4 + 0x78),this,(int)piVar9,(undefined1 *)&param_1)
      ;
    }
    else {
      uVar15 = FUN_00c0f780((int)this);
    }
  }
  if (uVar15 == 0xffffffff) {
    iVar4 = FUN_00ae6740(piVar9);
    cVar3 = FUN_00bfc480(iVar4);
    if (cVar3 == '\0') {
      iVar6 = FUN_00c0ee60((int)this);
      if (iVar6 != iVar4) {
        return 7;
      }
      iVar4 = FUN_00d2e490();
      return (-(iVar4 != 0) & 3U) + 0xe;
    }
  }
  else {
    iVar4 = FUN_00d2e490();
    if ((iVar4 == 0) || ((char)param_1 != '\0')) {
      if ((*(int *)(this[0x2d3] + 0x1d8) != 0x39f6486) &&
         ((!bVar1 ||
          (cVar3 = FUN_00f1a440(*(void **)(DAT_016c7aa4 + 0x78),uVar15,piVar9), cVar3 != '\0')))) {
        return 0xc;
      }
    }
    else if ((!bVar1) ||
            (cVar3 = FUN_00f1a640(*(void **)(DAT_016c7aa4 + 0x78),uVar15), cVar3 != '\0')) {
      return 0xd;
    }
  }
LAB_00d3005a: ;
  *param_2 = 0;
  return 0;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00d30830 @ 0x00d30830 (SporeApp(V2).c:1482200) [frame, vcall_this]
byte FUN_00d30830(int *param_1)
{
  GHIDRA_FRAME(0x8);
  bool bVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar3 = FUN_00b3d4d0();
  if ((*(int *)(iVar3 + 0x2c) == 1) || (*(int *)(iVar3 + 0x2c) == 2)) {
    return 1;
  }
  iVar3 = FUN_00b3d230();
  bVar1 = FUN_00b5ca60(iVar3);
  if (bVar1) {
    return 0;
  }
  piVar4 = (int *)FUN_00b3d250();
  iVar3 = (**(code **)(*piVar4 + 0x34))((void *)(piVar4));
  if (iVar3 != 2) {
    piVar4 = (int *)FUN_00b3d250();
    iVar3 = (**(code **)(*piVar4 + 0x34))((void *)(piVar4));
    if (iVar3 == 3) {
      if (((param_1 != (int *)0x0) &&
          (piVar4 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x17f243b), piVar4 != (int *)0x0)) &&
         (bVar1 = FUN_00e09ad0(piVar4), bVar1)) {
        return 5;
      }
      return 4;
    }
    iVar3 = FUN_00d51660();
    if ((*(uint *)(iVar3 + 0x6c) >> 4 & 1) != 0) {
      return 0;
    }
    FUN_00b3d250();
    piVar4 = (int *)FUN_0067dd10();
    piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
    piVar4 = (int *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    iVar3 = FUN_00b60a50(piVar4);
    if (iVar3 != 0) {
      if (*(char *)(iVar3 + 0x315) != '\0') {
        return 0;
      }
      if (*(char *)(iVar3 + 0x314) != '\0') {
        return 0;
      }
    }
    iVar3 = FUN_00b3d300();
    iVar3 = FUN_00b1fdb0(iVar3);
    if (*(char *)(iVar3 + 0xb5e) != '\0') {
      return 0;
    }
    piVar4 = (int *)FUN_00c9f060(param_1);
    if (piVar4 != (int *)0x0) {
      uStack_4 = uStack_4 & 0xffffff;
      bVar2 = FUN_00d2ffd0(piVar4,(undefined1 *)((int)&uStack_4 + 3));
      if (GHIDRA_PART(uchar, uStack_4, 3) != '\0') {
        return bVar2;
      }
    }
    return 0x1c;
  }
  if (((param_1 != (int *)0x0) &&
      (piVar4 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x17f243b), piVar4 != (int *)0x0)) &&
     (bVar1 = FUN_00dd18b0(piVar4), bVar1)) {
    return 3;
  }
  return 2;
}
#undef uStack_4

// FUN_00d30990 @ 0x00d30990
/* GHIDRA-STUB: body failed to compile as C: request for member 'field_0x8db3' in something not a structure or union @@ puStack_18 = (undefined4 *)&Rsrc_Icon_b_409.field_0x8db3; */
void FUN_00d30990_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00d30990_ghidra");
}
#if 0
  char cVar1;
  undefined4 *puVar2;
  int *unaff_EDI;
  undefined4 *puStack_b0;
  undefined4 **ppuStack_ac;
  undefined4 *puStack_a8;
  undefined4 **ppuStack_a4;
  undefined4 *puStack_a0;
  undefined4 **ppuStack_9c;
  undefined4 *puStack_98;
  undefined4 **ppuStack_94;
  undefined4 *puStack_90;
  undefined4 **ppuStack_8c;
  undefined4 *puStack_88;
  undefined4 **ppuStack_84;
  undefined4 *puStack_80;
  undefined4 **ppuStack_7c;
  undefined4 *puStack_78;
  undefined4 **ppuStack_74;
  undefined4 *puStack_70;
  undefined4 **ppuStack_6c;
  undefined4 *puStack_68;
  undefined4 **ppuStack_64;
  undefined4 *puStack_60;
  undefined4 **ppuStack_5c;
  undefined4 *puStack_58;
  undefined4 **ppuStack_54;
  undefined4 *puStack_50;
  undefined4 **ppuStack_4c;
  undefined4 *puStack_48;
  undefined4 **ppuStack_44;
  undefined4 *puStack_40;
  undefined4 **ppuStack_3c;
  undefined4 *puStack_38;
  undefined4 **ppuStack_34;
  undefined4 *puStack_30;
  undefined4 **ppuStack_2c;
  undefined4 *puStack_28;
  undefined4 **ppuStack_24;
  undefined4 *puStack_20;
  undefined4 **ppuStack_1c;
  undefined4 *puStack_18;
  undefined4 **ppuStack_14;
  undefined4 *puStack_10;
  undefined4 *local_8 [2];
  
  puStack_10 = local_8;
  local_8[0] = (undefined4 *)0x0;
  ppuStack_14 = (undefined4 **)0xd309a8;
  cVar1 = (**(code **)(*param_1 + 0x18))();
  if (cVar1 != '\0') {
    if (unaff_EDI == (int *)0x0) {
      return;
    }
    ppuStack_14 = local_8;
    puStack_18 = (undefined4 *)&Rsrc_Icon_b_409.field_0x8db3;
    ppuStack_1c = (undefined4 **)0xd309cd;
    cVar1 = (**(code **)(*unaff_EDI + 0x24))();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_10 + 0x12) == 0xd)) {
      ppuStack_1c = (undefined4 **)0xd309e5;
      puVar2 = FUN_0041ea70(puStack_10);
      _DAT_01582ba0 = *puVar2;
    }
    if (ppuStack_14 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_1c = &puStack_10;
    puStack_20 = (undefined4 *)&Rsrc_Icon_b_409.field_0x8dbd;
    ppuStack_24 = (undefined4 **)0xd30a0e;
    cVar1 = (*(code *)(*ppuStack_14)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_18 + 0x12) == 0xd)) {
      ppuStack_24 = (undefined4 **)0xd30a21;
      puVar2 = FUN_0041ea70(puStack_18);
      _DAT_01582ba4 = *puVar2;
    }
    if (ppuStack_1c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_24 = &puStack_18;
    puStack_28 = (undefined4 *)0x1a28c84;
    ppuStack_2c = (undefined4 **)0xd30a4a;
    cVar1 = (*(code *)(*ppuStack_1c)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_20 + 0x12) == 1)) {
      ppuStack_2c = (undefined4 **)0xd30a5e;
      puVar2 = FUN_0041e920(puStack_20);
      DAT_0169e170 = *(undefined1 *)puVar2;
    }
    if (ppuStack_24 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_2c = &puStack_20;
    puStack_30 = (undefined4 *)0x24ca4c9;
    ppuStack_34 = (undefined4 **)0xd30a82;
    cVar1 = (*(code *)(*ppuStack_24)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_28 + 0x12) == 0xd)) {
      ppuStack_34 = (undefined4 **)0xd30a95;
      puVar2 = FUN_0041ea70(puStack_28);
      DAT_01582ba8 = *puVar2;
    }
    if (ppuStack_2c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_34 = &puStack_28;
    puStack_38 = (undefined4 *)0x2648458;
    ppuStack_3c = (undefined4 **)0xd30abe;
    cVar1 = (*(code *)(*ppuStack_2c)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
      ppuStack_3c = (undefined4 **)0xd30ad1;
      puVar2 = FUN_0041ea70(puStack_30);
      DAT_01582bb4 = *puVar2;
    }
    if (ppuStack_34 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_3c = &puStack_30;
    puStack_40 = (undefined4 *)0x3d03d69;
    ppuStack_44 = (undefined4 **)0xd30afa;
    cVar1 = (*(code *)(*ppuStack_34)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_38 + 0x12) == 0xd)) {
      ppuStack_44 = (undefined4 **)0xd30b0d;
      puVar2 = FUN_0041ea70(puStack_38);
      DAT_01582bb8 = *puVar2;
    }
    if (ppuStack_3c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_44 = &puStack_38;
    puStack_48 = (undefined4 *)0x48657b6;
    ppuStack_4c = (undefined4 **)0xd30b36;
    cVar1 = (*(code *)(*ppuStack_3c)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_40 + 0x12) == 0xd)) {
      ppuStack_4c = (undefined4 **)0xd30b49;
      puVar2 = FUN_0041ea70(puStack_40);
      _DAT_01582bc0 = *puVar2;
    }
    if (ppuStack_44 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_4c = &puStack_40;
    puStack_50 = (undefined4 *)0x368ba8f2;
    ppuStack_54 = (undefined4 **)0xd30b72;
    cVar1 = (*(code *)(*ppuStack_44)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_48 + 0x12) == 0xd)) {
      ppuStack_54 = (undefined4 **)0xd30b85;
      puVar2 = FUN_0041ea70(puStack_48);
      _DAT_01582bc4 = *puVar2;
    }
    if (ppuStack_4c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_54 = &puStack_48;
    puStack_58 = (undefined4 *)0x275b79a;
    ppuStack_5c = (undefined4 **)0xd30bae;
    cVar1 = (*(code *)(*ppuStack_4c)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_50 + 0x12) == 0xd)) {
      ppuStack_5c = (undefined4 **)0xd30bc1;
      puVar2 = FUN_0041ea70(puStack_50);
      _DAT_01582bac = *puVar2;
    }
    if (ppuStack_54 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_5c = &puStack_50;
    puStack_60 = (undefined4 *)0x275b79f;
    ppuStack_64 = (undefined4 **)0xd30bea;
    cVar1 = (*(code *)(*ppuStack_54)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_58 + 0x12) == 0xd)) {
      ppuStack_64 = (undefined4 **)0xd30bfd;
      puVar2 = FUN_0041ea70(puStack_58);
      _DAT_01582bb0 = *puVar2;
    }
    if (ppuStack_5c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_64 = &puStack_58;
    puStack_68 = (undefined4 *)0x35ebc26;
    ppuStack_6c = (undefined4 **)0xd30c26;
    cVar1 = (*(code *)(*ppuStack_5c)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_60 + 0x12) == 0xd)) {
      ppuStack_6c = (undefined4 **)0xd30c39;
      puVar2 = FUN_0041ea70(puStack_60);
      DAT_01582bbc = *puVar2;
    }
    if (ppuStack_64 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_6c = &puStack_60;
    puStack_70 = (undefined4 *)0xb895359e;
    ppuStack_74 = (undefined4 **)0xd30c62;
    cVar1 = (*(code *)(*ppuStack_64)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_68 + 0x12) == 10)) {
      ppuStack_74 = (undefined4 **)0xd30c76;
      puVar2 = FUN_0041ea00(puStack_68);
      DAT_01582bc8 = *puVar2;
    }
    if (ppuStack_6c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_74 = &puStack_68;
    puStack_78 = (undefined4 *)0x8a6f491;
    ppuStack_7c = (undefined4 **)0xd30c9a;
    cVar1 = (*(code *)(*ppuStack_6c)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_70 + 0x12) == 10)) {
      ppuStack_7c = (undefined4 **)0xd30cae;
      puVar2 = FUN_0041ea00(puStack_70);
      DAT_01582bcc = *puVar2;
    }
    if (ppuStack_74 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_7c = &puStack_70;
    puStack_80 = (undefined4 *)0xca16adda;
    ppuStack_84 = (undefined4 **)0xd30cd2;
    cVar1 = (*(code *)(*ppuStack_74)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_78 + 0x12) == 0xd)) {
      ppuStack_84 = (undefined4 **)0xd30ce5;
      puVar2 = FUN_0041ea70(puStack_78);
      DAT_01582bd0 = *puVar2;
    }
    if (ppuStack_7c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_84 = &puStack_78;
    puStack_88 = (undefined4 *)0x38623218;
    ppuStack_8c = (undefined4 **)0xd30d0e;
    cVar1 = (*(code *)(*ppuStack_7c)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_80 + 0x12) == 0xd)) {
      ppuStack_8c = (undefined4 **)0xd30d21;
      puVar2 = FUN_0041ea70(puStack_80);
      _DAT_01582bd4 = *puVar2;
    }
    if (ppuStack_84 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_8c = &puStack_80;
    puStack_90 = (undefined4 *)0x7a7e1c91;
    ppuStack_94 = (undefined4 **)0xd30d4a;
    cVar1 = (*(code *)(*ppuStack_84)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_88 + 0x12) == 0xd)) {
      ppuStack_94 = (undefined4 **)0xd30d5d;
      puVar2 = FUN_0041ea70(puStack_88);
      _DAT_01582bd8 = *puVar2;
    }
    if (ppuStack_8c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_94 = &puStack_88;
    puStack_98 = (undefined4 *)0xc661855e;
    ppuStack_9c = (undefined4 **)0xd30d86;
    cVar1 = (*(code *)(*ppuStack_8c)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_90 + 0x12) == 0xd)) {
      ppuStack_9c = (undefined4 **)0xd30d99;
      puVar2 = FUN_0041ea70(puStack_90);
      DAT_01582bdc = *puVar2;
    }
    if (ppuStack_94 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_9c = &puStack_90;
    puStack_a0 = (undefined4 *)0x5c40bbb4;
    ppuStack_a4 = (undefined4 **)0xd30dc2;
    cVar1 = (*(code *)(*ppuStack_94)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_98 + 0x12) == 0xd)) {
      ppuStack_a4 = (undefined4 **)0xd30dd5;
      puVar2 = FUN_0041ea70(puStack_98);
      DAT_01582be0 = *puVar2;
    }
    if (ppuStack_9c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_a4 = &puStack_98;
    puStack_a8 = (undefined4 *)0xa117ef5b;
    ppuStack_ac = (undefined4 **)0xd30dfe;
    cVar1 = (*(code *)(*ppuStack_9c)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_a0 + 0x12) == 0xd)) {
      ppuStack_ac = (undefined4 **)0xd30e11;
      puVar2 = FUN_0041ea70(puStack_a0);
      DAT_01582be4 = *puVar2;
    }
    if (ppuStack_a4 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_ac = &puStack_a0;
    puStack_b0 = (undefined4 *)0xce9f3f71;
    cVar1 = (*(code *)(*ppuStack_a4)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_a8 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(puStack_a8);
      DAT_01582be8 = *puVar2;
    }
    if (ppuStack_ac == (undefined4 **)0x0) {
      return;
    }
    cVar1 = (*(code *)(*ppuStack_ac)[9])(0x90bd714c);
    if ((cVar1 != '\0') && (*(short *)((int)puStack_b0 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(puStack_b0);
      _DAT_01582bf0 = *puVar2;
    }
    if (&stack0x00000000 == (undefined1 *)0xa8) {
      return;
    }
    cVar1 = (*(code *)puStack_a8[9])(0xcd1e526d,&puStack_b0);
    if ((cVar1 != '\0') && (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
      ppuStack_14 = (undefined4 **)0xd30ebd;
      puVar2 = FUN_0041ea70(local_8[0]);
      DAT_01582bec = *puVar2;
    }
  }
  if (unaff_EDI != (int *)0x0) {
    ppuStack_14 = (undefined4 **)0xd30ed8;
    (**(code **)(*unaff_EDI + 4))();
  }
  return;
#endif

// FUN_00d30ee0 @ 0x00d30ee0 (SporeApp(V2).c:1482595) [ci_lift, frame, regvars, stackref]
#undef DAT_01582bcc
#define DAT_01582bcc (*(uint *)GIMG(0x1582bcc))
undefined4 FUN_00d30ee0_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  longlong lVar5;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = param_1;
  sym_1_find_5c3d00((void *)(param_1 + 0x6c),(int *)&local_4,(uint *)&stack0x00000004);
  if (local_4 == param_1 + 0x70) {
    return local_4 & 0xffffff00;
  }
  iVar1 = *(int *)(local_4 + 0x14);
  cVar2 = FUN_00feba90(iVar1);
  if (cVar2 != '\0') {
    lVar5 = FUN_00bc3190(iVar1);
    if (((int)((ulonglong)lVar5 >> 0x20) == 0) && ((uint)lVar5 <= DAT_01582bcc)) {
      uVar3 = FUN_00bc3130(iVar1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  uVar4 = FUN_00bc3130(iVar1);
  return uVar4 & 0xffffff00;
}
#undef local_4
#undef DAT_01582bcc
#define DAT_01582bcc (*(undefined4 *)GIMG(0x1582bcc))

// FUN_00d30f60 @ 0x00d30f60 (SporeApp(V2).c:1482625) [code_label, regvars, vcall_this]
undefined4 FUN_00d30f60(int *param_1)
{
  byte bVar1;
  int *in_EAX;
  int iVar2;
  int *piVar3;
  undefined3 extraout_var;
  
  piVar3 = param_1;
  if (param_1 != (int *)0x0) {
    iVar2 = FUN_00b3d300();
    iVar2 = FUN_00b1fdb0(iVar2);
    in_EAX = (int *)FUN_00c0ee60(iVar2);
    if (in_EAX != piVar3) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
      param_1 = (int *)((uint)param_1 & 0xffffff00);
      bVar1 = FUN_00d2ffd0(piVar3,(undefined1 *)&param_1);
      in_EAX = (int *)CONCAT31(extraout_var,bVar1);
      if (((char)param_1 == '\0') || (in_EAX != (int *)&DAT_00000007)) return (uint)in_EAX & 0xffffff00;
    }
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00d30fb0 @ 0x00d30fb0 (SporeApp(V2).c:1482654) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00d30fb0_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x78);
  undefined4 stack0xffffff7c;
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  void *this_00;
  float *pfVar5;
  int iVar6;
  undefined4 *unaff_EDI;
  float *pfVar7;
  float10 fVar8;
#define afStack_78 GHIDRA_FARR(float, [4], 0x78)
#define afStack_68 GHIDRA_FARR(float, [9], 0x68)
#define uStack_44 GHIDRA_FVAR(ushort, 0x44)
#define sStack_42 GHIDRA_FVAR(short, 0x42)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define afStack_30 GHIDRA_FARR(float, [12], 0x30)
  
  *(float *)((int)this + 0xe4) = *param_1;
  *(float *)((int)this + 0xe8) = param_1[1];
  piVar1 = (int *)((int)this + 0xe0);
  *(float *)((int)this + 0xec) = param_1[2];
  if ((int *)*piVar1 != (int *)0x0) {
    (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), 1);
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar4 = (int *)FUN_0067ddd0();
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x384e54a4,0,piVar1);
  if (cVar3 != '\0') {
    this_00 = (void *)FUN_00b3d350();
    fStack_40 = (float)DAT_0169e214;
    fStack_3c = (float)DAT_0169e218;
    uStack_44 = 0;
    fStack_38 = (float)DAT_0169e21c;
    sStack_42 = 0;
    uStack_34 = 0x3f800000;
    FUN_0041cb40(afStack_30,(undefined4 *)&DAT_0169e1f0);
    fStack_3c = param_1[1];
    fStack_40 = *param_1;
    fStack_38 = param_1[2];
    uStack_44 = uStack_44 | 4;
    sStack_42 = sStack_42 + 1;
    fVar8 = FUN_00b7e430((int)this_00,param_1,'\x01');
    if (fVar8 <= (float10)1.5258789e-05) {
      FUN_00b7e3b0(this_00,(float *)&stack0xffffff7c,param_1);
      FUN_006985b0(afStack_78,(float *)&stack0xffffff7c);
      FUN_0069b440(afStack_68,afStack_78,(float *)&stack0xffffff7c);
      pfVar5 = afStack_68;
      pfVar7 = afStack_30;
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *pfVar7 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        pfVar7 = pfVar7 + 1;
      }
      uStack_44 = uStack_44 | 2;
    }
    else {
      pfVar5 = (float *)FUN_00b7f190(this_00,afStack_78,param_1);
      FUN_0059c190(afStack_68,pfVar5);
      pfVar5 = afStack_68;
      pfVar7 = afStack_30;
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *pfVar7 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        pfVar7 = pfVar7 + 1;
      }
      uStack_44 = uStack_44 | 2;
      sStack_42 = sStack_42 + 1;
      pfVar5 = (float *)FUN_00b81630(this_00,afStack_78,param_1);
      fStack_40 = *pfVar5;
      fStack_3c = pfVar5[1];
      fStack_38 = pfVar5[2];
      uStack_44 = uStack_44 | 4;
    }
    sStack_42 = sStack_42 + 1;
    (**(code **)(*(int *)*unaff_EDI + 0x18))((void *)(*unaff_EDI), &uStack_44);
    (**(code **)(*(int *)*unaff_EDI + 8))((void *)(*unaff_EDI), 0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef afStack_78
#undef afStack_68
#undef uStack_44
#undef sStack_42
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef uStack_34
#undef afStack_30

// FUN_00d311b0 @ 0x00d311b0 (SporeApp(V2).c:1482751) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
uint FUN_00d311b0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_00d312ac();
  extern uint LAB_00d31765();
  int *piVar1;
  code *pcVar2;
  float fVar3;
  uint3 uVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  undefined3 extraout_var;
  void *pvVar8;
  int *piVar9;
  int *piVar10;
  undefined3 extraout_var_00;
  int iVar11;
  uint uVar12;
  uint3 extraout_var_01;
  float *pfVar13;
  undefined4 *puVar14;
  float *pfVar15;
  undefined4 uVar16;
  uint uVar17;
  float10 fVar18;
  undefined *puVar19;
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define piStack_60 GHIDRA_FVAR(int *, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define uStack_40 GHIDRA_FVAR(ushort, 0x40)
#define sStack_3e GHIDRA_FVAR(short, 0x3e)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define afStack_28 GHIDRA_FARR(float, [10], 0x28)
  
  uVar4 = (uint3)uStack_68;
  if ((*(char *)((int)this + 200) != '\0') && (*(char *)((int)this + 0xc9) != '\0')) {
    iVar7 = FUN_00b3d410();
    cVar5 = FUN_00e36e00(iVar7);
    uVar12 = CONCAT31(extraout_var,cVar5);
    if (cVar5 == '\0') goto LAB_00d31765;
    puVar19 = &DAT_01654c02;
    *(undefined1 *)((int)this + 0xc9) = 0;
    pvVar8 = (void *)FUN_00b3d320();
    FUN_00b1e410(pvVar8,puVar19);
  }
  piVar9 = (int *)FUN_00b3d240();
  piVar9 = (int *)(**(code **)(*piVar9 + 0x30))((void *)(piVar9));
  piStack_60 = piVar9;
  if (piVar9 == (int *)0x0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x17f243b);
  }
  uStack_68 = (void *)(uint)(uint3)uStack_68;
  uVar17 = 0x1002;
  bVar6 = FUN_00d30830(piVar9);
  switch(CONCAT31(extraout_var_00,bVar6)) {
  case 2: ;
  case 4: ;
    uVar17 = 0x5ecbdffd;
    break;
  case 3: ;
    uVar17 = 0xf212a38b;
    break;
  case 5: ;
    uVar17 = 0xf6879190;
    break;
  case 7: ;
    uVar17 = 0xf36a0c84;
    puVar19 = (undefined *)FUN_00b5b800();
    if (puVar19 == &DAT_01654c10) {
      iVar7 = FUN_00ac8960(piVar10);
      if (iVar7 == 0) {
        iVar7 = FUN_00f3f950(*(void **)(DAT_016c7aa4 + 0x74),(int)piVar10);
        if (iVar7 != 0) {
          iVar7 = *(int *)(iVar7 + 0x4a8);
          if (iVar7 != 2) goto LAB_00d312ac;
          uVar17 = 0x7e849be;
        }
      }
      else {
        iVar11 = FUN_00c04790(iVar7);
        if (iVar11 == 2) {
          uVar17 = 0x7e849be;
        }
        else {
          iVar7 = FUN_00c04790(iVar7);
LAB_00d312ac: ;
          if (iVar7 != 1) {
            uVar17 = 0x7e849c5;
          }
        }
      }
    }
    break;
  case 8: ;
    uVar17 = 0x514ab7b7;
    break;
  case 9: ;
    uVar17 = 0x314ab7b1;
    break;
  case 10: ;
  case 0xf: ;
    uVar17 = 0x71664d85;
    break;
  case 0xb: ;
  case 0x19: ;
    uVar17 = 0x3b360dc;
    break;
  case 0xc: ;
    uVar17 = 0x3b360e2;
    uStack_68 = (void *)CONCAT13(1,uVar4);
    break;
  case 0xd: ;
  case 0x16: ;
    uVar17 = 0x3b360e4;
    uStack_68 = (void *)CONCAT13(1,uVar4);
    break;
  case 0xe: ;
    uVar17 = 0xf4f6c345;
    break;
  case 0x10: ;
    uVar17 = 0x755c4eb5;
    break;
  case 0x11: ;
  case 0x15: ;
    uVar17 = 0xb14ab7b9;
    break;
  case 0x12: ;
    cVar5 = FUN_00f1b360(*(void **)(DAT_016c7aa4 + 0x78),(char *)piVar10);
    uVar17 = (-(uint)(cVar5 != '\0') & 0x62a9d1) + 0x7a2a419;
    break;
  case 0x13: ;
  case 0x18: ;
    uVar17 = 0x3b360df;
    break;
  case 0x14: ;
    uVar17 = 0x7542cdb5;
    break;
  case 0x17: ;
    uVar17 = 0xb14ab7b6;
    break;
  case 0x1a: ;
    uVar17 = 0x342d221f;
  }
  pvVar8 = (void *)FUN_0067cab0();
  uVar12 = cSPUICursorManager_GetLocalCursor((int)pvVar8);
  if (uVar17 != uVar12) {
    FUN_00801bb0(pvVar8,uVar17);
    uVar12 = (uint)extraout_var_01 << 8;
  }
  GHIDRA_PART(uint3, uStack_68, 0) = CONCAT12(1,(undefined2)uStack_68);
  if (piVar10 == (int *)0x0) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = (int *)(**(code **)(*piVar10 + 0xc))((void *)(piVar10), 0x1186577);
    uVar12 = 0;
    if (piVar9 != (int *)0x0) {
      uVar12 = CONCAT31((int3)((uint)piVar9 >> 8),*(undefined1 *)((int)piVar9 + 0x77));
      GHIDRA_PART(uint3, uStack_68, 0) = CONCAT12(*(undefined1 *)((int)piVar9 + 0x77),(undefined2)uStack_68);
    }
  }
  if (((*(uint *)((int)this + 0xbc) == uVar17) && (piVar10 == *(int **)((int)this + 0xb8))) &&
     (GHIDRA_PART(uchar, uStack_68, 2) == *(char *)((int)this + 0xc0))) {
    *(undefined4 *)((int)this + 0xc4) = 0x3dcccccd;
  }
  else {
    fVar3 = (float)param_1;
    if (param_1 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar3 = *(float *)((int)this + 0xc4) - fVar3 * 0.001;
    *(float *)((int)this + 0xc4) = fVar3;
    if ((fVar3 < 1.5258789e-05) ||
       (uVar12 = CONCAT31((int3)(uVar12 >> 8),GHIDRA_PART(uchar, uStack_68, 2)),
       GHIDRA_PART(uchar, uStack_68, 2) != *(char *)((int)this + 0xc0))) {
      *(uint *)((int)this + 0xbc) = uVar17;
      piVar1 = *(int **)((int)this + 0xb8);
      if (piVar10 != piVar1) {
        if (piVar10 != (int *)0x0) {
          uVar12 = (**(code **)*piVar10)((void *)(piVar10));
        }
        *(int **)((int)this + 0xb8) = piVar10;
        if (piVar1 != (int *)0x0) {
          uVar12 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      *(char *)((int)this + 0xc0) = GHIDRA_PART(uchar, uStack_68, 2);
      if (*(int **)((int)this + 0xb4) != (int *)0x0) {
        uVar12 = (**(code **)(**(int **)((int)this + 0xb4) + 0xc))((void *)(*(int *)((int)this + 0xb4)), 0);
        piVar10 = *(int **)((int)this + 0xb4);
        if (piVar10 != (int *)0x0) {
          *(undefined4 *)((int)this + 0xb4) = 0;
          uVar12 = (**(code **)(*piVar10 + 4))((void *)(piVar10));
        }
      }
      if (((GHIDRA_PART(uchar, uStack_68, 3) != '\0') && (piStack_60 != (int *)0x0)) && (piVar9 != (int *)0x0)) {
        FUN_00434040((undefined2 *)&uStack_38);
        if (*(char *)((int)piVar9 + 0x77) == '\0') {
          uVar16 = 0x5ebfd37c;
          pfVar15 = (float *)(**(code **)(*piVar9 + 0x6c))((void *)(piVar9), &fStack_5c);
          piStack_60 = (int *)ghidra_f2p(((pfVar15[3] + *pfVar15) * 0.5));
          fStack_5c = (pfVar15[4] + pfVar15[1]) * 0.5;
          fStack_58 = (pfVar15[5] + pfVar15[2]) * 0.5;
          uStack_3c = (float)(CONCAT22(GHIDRA_PART(ushort, uStack_3c, 2) + 1,SUB42(uStack_3c,0)) | 4);
          uStack_38 = piStack_60;
          fStack_34 = fStack_5c;
          fStack_30 = fStack_58;
          fVar18 = (float10)(**(code **)(*piVar9 + 0x74))((void *)(piVar9));
        }
        else {
          uVar16 = 0x8e37991d;
          pfVar15 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
          fStack_34 = *pfVar15;
          fStack_30 = pfVar15[1];
          fStack_2c = pfVar15[2];
          GHIDRA_PART(ushort, uStack_38, 0) = (ushort)uStack_38 | 4;
          GHIDRA_PART(ushort, uStack_38, 2) = GHIDRA_PART(ushort, uStack_38, 2) + 1;
          pfVar15 = (float *)(**(code **)(*piVar9 + 0x30))((void *)(piVar9));
          pfVar13 = FUN_004a9b40(&fStack_5c,pfVar15);
          pcVar2 = *(code **)(*piVar9 + 0x74);
          pfVar15 = afStack_28;
          for (iVar7 = 9; pfVar15 = pfVar15 + 1, iVar7 != 0; iVar7 = iVar7 + -1) {
            *pfVar15 = *pfVar13;
            pfVar13 = pfVar13 + 1;
          }
          uStack_38 = (int *)(CONCAT22(GHIDRA_PART(ushort, uStack_38, 2) + 1,(ushort)uStack_38) | 2);
          fVar18 = (float10)(*pcVar2)();
        }
        uStack_38 = (int *)CONCAT22(GHIDRA_PART(ushort, uStack_38, 2) + 1,(ushort)uStack_38);
        afStack_28[0] = (float)fVar18;
        piVar9 = (int *)FUN_0067ddd0();
        iVar7 = *piVar9;
        piVar10 = (int *)((int)this + 0xb4);
        piVar9 = FUN_00a16f40(piVar10);
        uVar12 = (**(code **)(iVar7 + 0x2c))(uVar16,0,piVar9);
        if ((char)uVar12 != '\0') {
          (**(code **)(*(int *)*piVar10 + 0x18))((void *)(*piVar10), &uStack_38);
          uVar12 = (**(code **)(*(int *)*piVar10 + 8))((void *)(*piVar10), 0);
        }
      }
    }
  }
  if (((*(int *)((int)this + 0xb4) != 0) && (*(int *)((int)this + 0xb8) != 0)) &&
     (*(int **)((int)this + 0xb8) != (int *)0x0)) {
    piVar9 = (int *)(**(code **)(**(int **)((int)this + 0xb8) + 0xc))((void *)(*(int *)((int)this + 0xb8)), 0x1186577);
    uVar12 = 0;
    if (piVar9 != (int *)0x0) {
      FUN_00434040((undefined2 *)&uStack_3c);
      if (*(char *)((int)piVar9 + 0x77) == '\0') {
        pfVar15 = (float *)(**(code **)(*piVar9 + 0x6c))((void *)(piVar9), &piStack_60);
        uStack_40 = uStack_40 | 4;
        uStack_3c = (pfVar15[3] + *pfVar15) * 0.5;
        piStack_60 = (int *)ghidra_f2p(((pfVar15[4] + pfVar15[1]) * 0.5));
        fStack_5c = (pfVar15[5] + pfVar15[2]) * 0.5;
        sStack_3e = sStack_3e + 1;
        uStack_38 = piStack_60;
        fStack_34 = fStack_5c;
        fVar18 = (float10)(**(code **)(*piVar9 + 0x74))((void *)(piVar9));
        uStack_3c = (float)CONCAT22(GHIDRA_PART(ushort, uStack_3c, 2) + 1,(ushort)uStack_3c);
        uStack_68 = this;
      }
      else {
        puVar14 = (undefined4 *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
        uStack_38 = (int *)*puVar14;
        fStack_34 = (float)puVar14[1];
        fStack_30 = (float)puVar14[2];
        GHIDRA_PART(ushort, uStack_3c, 0) = SUB42(uStack_3c,0) | 4;
        GHIDRA_PART(ushort, uStack_3c, 2) = GHIDRA_PART(ushort, uStack_3c, 2) + 1;
        pfVar15 = (float *)(**(code **)(*piVar9 + 0x30))((void *)(piVar9));
        pfVar15 = FUN_004a9b40((float *)&piStack_60,pfVar15);
        pcVar2 = *(code **)(*piVar9 + 0x74);
        pfVar13 = afStack_28;
        for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar13 = *pfVar15;
          pfVar15 = pfVar15 + 1;
          pfVar13 = pfVar13 + 1;
        }
        GHIDRA_PART(ushort, uStack_3c, 0) = (ushort)uStack_3c | 2;
        GHIDRA_PART(ushort, uStack_3c, 2) = GHIDRA_PART(ushort, uStack_3c, 2) + 1;
        fVar18 = (float10)(*pcVar2)();
        uStack_3c = (float)CONCAT22(GHIDRA_PART(ushort, uStack_3c, 2) + 1,(ushort)uStack_3c);
      }
      fStack_2c = (float)fVar18;
      uVar12 = (**(code **)(**(int **)((int)uStack_68 + 0xb4) + 0x18))((void *)(*(int *)((int)uStack_68 + 0xb4)), &uStack_3c);
    }
  }
LAB_00d31765: ;
  return uVar12 & 0xffffff00;
}
#undef uStack_68
#undef piStack_60
#undef fStack_5c
#undef fStack_58
#undef uStack_40
#undef sStack_3e
#undef uStack_3c
#undef uStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef afStack_28
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00d317e0 @ 0x00d317e0 (SporeApp(V2).c:1483050) [regvars]
uint FUN_00d317e0(int *param_1)
{
  byte bVar1;
  undefined *puVar2;
  undefined3 extraout_var;
  
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 != &DAT_01654c10) {
    bVar1 = FUN_00d30830(param_1);
    puVar2 = (undefined *)(CONCAT31(extraout_var,bVar1) + -3);
    switch(CONCAT31(extraout_var,bVar1)) {
    case 3: ;
    case 5: ;
    case 7: ;
    case 8: ;
    case 9: ;
    case 10: ;
    case 0xb: ;
    case 0xc: ;
    case 0xd: ;
    case 0xe: ;
    case 0xf: ;
    case 0x10: ;
    case 0x11: ;
    case 0x12: ;
    case 0x13: ;
    case 0x14: ;
    case 0x15: ;
    case 0x16: ;
    case 0x17: ;
    case 0x18: ;
    case 0x19: ;
    case 0x1a: ;
    case 0x1b: ;
      return CONCAT31((int3)((uint)puVar2 >> 8),1);
    }
  }
  return (uint)puVar2 & 0xffffff00;
}

// FUN_00d31a70 @ 0x00d31a70 (SporeApp(V2).c:1483201) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_01582ba8
#undef DAT_01582bc8
#undef DAT_0169e17c
#undef DAT_0169e180
#undef DAT_0169e184
#undef DAT_0169e37c
#undef _DAT_01582bac
#undef _DAT_01582bb0
#define DAT_01582ba8 (*(float *)GIMG(0x1582ba8))
#define DAT_01582bc8 (*(uint *)GIMG(0x1582bc8))
#define DAT_0169e17c (*(undefined4 *)GIMG(0x169e17c))
#define DAT_0169e180 (*(undefined4 *)GIMG(0x169e180))
#define DAT_0169e184 (*(undefined4 *)GIMG(0x169e184))
#define DAT_0169e37c (*(char *)GIMG(0x169e37c))
#define _DAT_01582bac (*(undefined4 *)GIMG(0x1582bac))
#define _DAT_01582bb0 (*(undefined4 *)GIMG(0x1582bb0))
uint FUN_00d31a70_ghidra(void *this, int param_1_, int param_2_)
{
  GHIDRA_FRAME(0xe8);
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  extern uint LAB_00d32218();
  extern uint LAB_00d3226e();
  char cVar1;
  int iVar2;
  void *this_00;
  uint uVar3;
  int *piVar4;
  float *pfVar5;
  int *piVar6;
  void *this_01;
  undefined4 uVar7;
  float *pfVar8;
  float10 extraout_ST0;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  longlong lVar13;
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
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
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(void *, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined1, 0x80)
#define uStack_7f GHIDRA_FVAR(undefined1, 0x7f)
#define iStack_78 GHIDRA_FVAR(int, 0x78)
#define auStack_74 GHIDRA_FARR(undefined4, [29], 0x74)
  
  local_9c = this;
  iVar2 = FUN_00b3d300();
  this_00 = (void *)FUN_00b1fdb0(iVar2);
  uVar3 = FUN_00d2ee70(&local_a8,&local_98);
  fVar11 = 0.0;
  if ((*(char *)((int)this_00 + 0xb5e) != '\0') || (*(char *)((int)this + 0xc0) == '\0'))
  goto LAB_00d3231b;
  local_e4 = DAT_0169e17c;
  local_e0 = DAT_0169e180;
  local_dc = DAT_0169e184;
  uStack_d8 = (float)(CONCAT22(0x100,(ushort)uStack_d8) & 0xffff00ff);
  if (param_1 == '\0') {
    pfVar5 = (float *)(**(code **)(*(int *)((int)this_00 + 0xc0) + 0x2c))((void *)((int)this_00 + 0xc0));
    local_e4 = *pfVar5;
    local_e0 = pfVar5[1];
    local_dc = pfVar5[2];
    piVar4 = (int *)FUN_00b3d250();
    uVar3 = FUN_00d2eab0();
    if ((((char)uVar3 == '\0') && (uVar3 = FUN_00d2eaf0(), (char)uVar3 == '\0')) &&
       ((cVar1 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 2), cVar1 == '\0' ||
        (cVar1 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 1), cVar1 != '\0')))) {
      GHIDRA_PART(ushort, uStack_d8, 0) = (ushort)(byte)uStack_d8;
    }
    else {
      GHIDRA_PART(ushort, uStack_d8, 0) = CONCAT11(1,(byte)uStack_d8);
    }
    uVar3 = FUN_00d2eab0();
    if ((char)uVar3 != '\0') {
      local_e4 = local_e4 - local_98 * 2.5;
      local_e0 = local_e0 - fStack_94 * 2.5;
      local_dc = local_dc - fStack_90 * 2.5;
    }
    uVar3 = FUN_00d2eaf0();
    if ((char)uVar3 != '\0') {
      local_e4 = local_98 * 2.5 + local_e4;
      local_e0 = fStack_94 * 2.5 + local_e0;
      local_dc = fStack_90 * 2.5 + local_dc;
    }
    piVar4 = (int *)FUN_00b3d250();
    cVar1 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 2);
    if (cVar1 != '\0') {
      local_e4 = local_e4 - local_a8 * 2.5;
      local_e0 = local_e0 - fStack_a4 * 2.5;
    }
    piVar4 = (int *)FUN_00b3d250();
    uVar3 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 1);
    if (((char)uVar3 != '\0') || (DAT_0169e37c != '\0')) {
      local_e4 = local_a8 * 2.5 + local_e4;
      local_e0 = fStack_a4 * 2.5 + local_e0;
      local_dc = fStack_a0 * 2.5 + local_dc;
    }
  }
  else {
    piVar4 = (int *)FUN_00b3d240();
    pfVar5 = (float *)(**(code **)(*piVar4 + 0x3c))((void *)(piVar4), &local_d4,1);
    fVar11 = *pfVar5;
    fVar12 = pfVar5[1];
    local_e4 = pfVar5[2];
    piVar4 = (int *)FUN_00b3d240();
    piVar4 = (int *)(**(code **)(*piVar4 + 0x30))((void *)(piVar4));
    if (((piVar4 != (int *)0x0) &&
        (piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x17f243b), piVar4 != (int *)0x0)) &&
       (iVar2 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4)), iVar2 == 0x52aa6122)) {
      piVar4 = FUN_00ac80d0(piVar4,0x52aa6122);
      piVar6 = (int *)(**(code **)(piVar4[0xd] + 0xb0))((void *)(piVar4 + 0xd));
      iVar2 = (**(code **)(piVar4[0xd] + 0xac))((void *)(piVar4 + 0xd));
      if ((piVar6 != (int *)0x0) && (iVar2 != 0)) {
        fStack_cc = 0.0;
        piVar4 = (int *)FUN_0067dd10();
        piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
        this_01 = (void *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
        FUN_007c46f0(this_01,&fStack_c8,&fStack_bc);
        local_dc = fStack_bc - fStack_c8;
        uStack_d8 = fStack_b8 - fStack_c4;
        local_d4 = fStack_b4 - fStack_c0;
        fStack_d0 = SQRT(local_d4 * local_d4 + uStack_d8 * uStack_d8 + local_dc * local_dc);
        if (1000.0 < fStack_d0) {
          fVar10 = 1000.0 / fStack_d0;
          fStack_bc = local_dc * fVar10 + fStack_c8;
          fStack_b8 = uStack_d8 * fVar10 + fStack_c4;
          fStack_b4 = local_d4 * fVar10 + fStack_c0;
        }
        fStack_94 = 0.0;
        fStack_90 = 0.0;
        uStack_8c = 0;
        uStack_88 = 0;
        uStack_84 = 0;
        uStack_80 = 3;
        uStack_7f = 1;
        cVar1 = (**(code **)(*piVar6 + 0x44))((void *)(piVar6), &fStack_c8,&fStack_bc,iVar2,&fStack_cc,&fStack_94);
        if (cVar1 != '\0') {
          fVar11 = (fStack_bc - fStack_c8) * fStack_cc + fStack_c8;
          fVar12 = (fStack_b8 - fStack_c4) * fStack_cc + fStack_c4;
          local_e4 = (fStack_b4 - fStack_c0) * fStack_cc + fStack_c0;
          local_e0 = (float)((uint)local_e0 & 0xffffff);
        }
      }
    }
    pfVar5 = (float *)(**(code **)(*(int *)((int)this_00 + 0xc0) + 0x2c))((void *)((int)this_00 + 0xc0));
    fStack_d0 = SQRT((local_e4 - pfVar5[2]) * (local_e4 - pfVar5[2]) +
                     (fVar12 - pfVar5[1]) * (fVar12 - pfVar5[1]) +
                     (fVar11 - *pfVar5) * (fVar11 - *pfVar5));
    uVar3 = (**(code **)(*(int *)((int)this_00 + 0xc0) + 0x74))((void *)((int)this_00 + 0xc0));
    if ((float10)fStack_c8 < extraout_ST0 * (float10)0.5) {
      return uVar3 & 0xffffff00;
    }
  }
  piVar4 = (int *)((int)this_00 + 0xc0);
  if (((local_e4 != DAT_0169e17c) || (local_e0 != DAT_0169e180)) ||
     (uVar3 = (uint)CONCAT21((short)(uVar3 >> 0x10),
                             (local_dc == DAT_0169e184) << 6 |
                             (NAN(local_dc) || NAN(DAT_0169e184)) << 2 | 2U |
                             local_dc < DAT_0169e184) << 8, local_dc != DAT_0169e184)) {
    pfVar5 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
    fStack_cc = pfVar5[2];
    fStack_d0 = pfVar5[1];
    local_d4 = *pfVar5;
    fStack_b8 = local_dc - fStack_cc;
    fStack_bc = local_e0 - fStack_d0;
    fStack_c0 = local_e4 - local_d4;
    fStack_c4 = SQRT(fStack_c0 * fStack_c0 + fStack_bc * fStack_bc + fStack_b8 * fStack_b8);
    fStack_b4 = fStack_c0;
    fStack_b0 = fStack_bc;
    fStack_ac = fStack_b8;
    if (fStack_c4 <= DAT_01582ba8) {
      fVar9 = (float10)(**(code **)(*piVar4 + 0x74))((void *)(piVar4));
      fStack_c8 = (float)fVar9;
      pfVar5 = &DAT_01582bd0;
      if (fVar9 <= (float10)DAT_01582bd0) {
        pfVar5 = &fStack_c8;
      }
      if (fStack_c4 < *pfVar5) {
        iVar2 = *piVar4;
        uVar7 = FUN_00ac9850(auStack_74);
        (**(code **)(iVar2 + 0xdc))(uVar7);
        FUN_007a41a0(&iStack_78);
        uVar3 = *(uint *)(*(int *)((int)this_00 + 0xb4c) + 0x1c8) & 0x10801;
        if (uVar3 == 0) {
          FUN_00c03190(this_00,0x100000,0,0x7f7fffff,0,0,(int *)0x0,'\0');
          uVar3 = FUN_00d2f940(0x100000,0,(int *)0x0);
        }
        return CONCAT31((int3)(uVar3 >> 8),1);
      }
      lVar13 = FUN_00bc3190((int)local_9c + 0xa0);
      if (((int)((ulonglong)lVar13 >> 0x20) != 0) || (DAT_01582bc8 < (uint)lVar13)) {
        fVar9 = (float10)(**(code **)(*piVar4 + 0x74))((void *)(piVar4));
        fStack_c8 = (float)fVar9;
        pfVar5 = &fStack_c4;
        if ((float10)fStack_c4 <= fVar9) {
          pfVar5 = &fStack_c8;
        }
        pfVar8 = FUN_00449c20(&fStack_c0,&fStack_b4);
        fVar11 = *pfVar5;
        local_e4 = *pfVar8 * fVar11 + local_d4;
        local_e0 = pfVar8[1] * fVar11 + fStack_d0;
        local_dc = pfVar8[2] * fVar11 + fStack_cc;
      }
    }
    else {
      fVar11 = DAT_01582ba8 / fStack_c4;
      local_e4 = fStack_c0 * fVar11 + local_d4;
      local_e0 = fStack_bc * fVar11 + fStack_d0;
      local_dc = fStack_b8 * fVar11 + fStack_cc;
      local_d4 = local_e4;
      fStack_d0 = local_e0;
      fStack_cc = local_dc;
    }
    if (GHIDRA_PART(uchar, uStack_d8, 3) != '\0') {
      FUN_00d2ec50((int)this_00,&local_e4);
    }
    if ((DAT_0169e37c == '\0') || (param_1 != '\0')) {
      cVar1 = '\0';
      if (param_1 == '\0') goto LAB_00d32218;
LAB_00d3226e: ;
      FUN_00449c20(&local_d4,&fStack_b4);
      FUN_00c1c5c0(this_00,2,&local_e4,&local_d4,_DAT_01582bac,_DAT_01582bb0);
    }
    else {
      cVar1 = '\x01';
LAB_00d32218: ;
      if (GHIDRA_PART(uchar, uStack_d8, 1) == '\0') goto LAB_00d3226e;
      local_d4 = local_a8;
      fStack_d0 = fStack_a4;
      fStack_cc = fStack_a0;
      FUN_00c1c080(this_00,2,&local_e4,&local_d4,_DAT_01582bac,_DAT_01582bb0);
    }
    uVar3 = *(uint *)(*(int *)((int)this_00 + 0xb4c) + 0x1c8) & 0x10801;
    if (uVar3 == 0) {
      FUN_00c03190(this_00,0x100000,0,0x7f7fffff,1,0,(int *)0x0,'\0');
      uVar3 = FUN_00d2f940(0x100000,0,(int *)0x0);
    }
    GHIDRA_PART(uint3, uStack_d8, 0) = CONCAT12(1,(ushort)uStack_d8);
    DAT_0169e37c = cVar1;
  }
  fVar11 = uStack_d8;
  if (((param_1 != '\0') && (GHIDRA_PART(uchar, uStack_d8, 2) != '\0')) && (param_2 != '\0')) {
    uVar3 = FUN_00d30fb0(local_9c,&local_e4);
    fVar11 = uStack_d8;
  }
LAB_00d3231b: ;
  uStack_d8 = fVar11;
  return CONCAT31((int3)(uVar3 >> 8),GHIDRA_PART(uchar, uStack_d8, 2));
}
#undef local_e4
#undef local_e0
#undef local_dc
#undef uStack_d8
#undef local_d4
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
#undef local_a8
#undef fStack_a4
#undef fStack_a0
#undef local_9c
#undef local_98
#undef fStack_94
#undef fStack_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7f
#undef iStack_78
#undef auStack_74
#undef DAT_01582ba8
#undef DAT_01582bc8
#undef DAT_0169e17c
#undef DAT_0169e180
#undef DAT_0169e184
#undef DAT_0169e37c
#undef _DAT_01582bac
#undef _DAT_01582bb0
#define DAT_01582ba8 (*(undefined4 *)GIMG(0x1582ba8))
#define DAT_01582bc8 (*(undefined4 *)GIMG(0x1582bc8))
#define DAT_0169e17c (*(float *)GIMG(0x169e17c))
#define DAT_0169e180 (*(float *)GIMG(0x169e180))
#define DAT_0169e184 (*(float *)GIMG(0x169e184))
#define DAT_0169e37c (*(undefined1 *)GIMG(0x169e37c))

// FUN_00d32330 @ 0x00d32330 (SporeApp(V2).c:1483458) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_01582ba8
#undef DAT_01582bb4
#undef DAT_01582bb8
#undef DAT_01582bbc
#undef DAT_0169e37c
#undef DAT_0169e37d
#undef DAT_0169e37f
#undef DAT_0169e380
#undef DAT_0169e381
#undef DAT_0169e388
#undef _DAT_01582bac
#undef _DAT_01582bb0
#define DAT_01582ba8 (*(float *)GIMG(0x1582ba8))
#define DAT_01582bb4 (*(undefined4 *)GIMG(0x1582bb4))
#define DAT_01582bb8 (*(float *)GIMG(0x1582bb8))
#define DAT_01582bbc (*(float *)GIMG(0x1582bbc))
#define DAT_0169e37c (*(char *)GIMG(0x169e37c))
#define DAT_0169e37d (*(undefined1 *)GIMG(0x169e37d))
#define DAT_0169e37f (*(undefined1 *)GIMG(0x169e37f))
#define DAT_0169e380 (*(undefined1 *)GIMG(0x169e380))
#define DAT_0169e381 (*(undefined1 *)GIMG(0x169e381))
#define DAT_0169e388 (*(float *)GIMG(0x169e388))
#define _DAT_01582bac (*(undefined4 *)GIMG(0x1582bac))
#define _DAT_01582bb0 (*(undefined4 *)GIMG(0x1582bb0))
undefined4 FUN_00d32330_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x140);
  float param_1 = (float)param_1_;
  extern uint LAB_00d3269c();
  extern uint LAB_00d32767();
  extern uint LAB_00d328c3();
  undefined4 stack0xfffffeb8;
  undefined4 stack0xfffffebc;
  undefined4 stack0xfffffec0;
  float fVar1;
  float fVar2;
  bool bVar3;
  void *this;
  char cVar4;
  int iVar5;
  int *this_00;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  float *pfVar9;
  undefined *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define pvStack_134 GHIDRA_FVAR(void *, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define iStack_118 GHIDRA_FVAR(int, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define iStack_108 GHIDRA_FVAR(int, 0x108)
#define afStack_104 GHIDRA_FARR(float, [2], 0x104)
#define afStack_fc GHIDRA_FARR(float, [2], 0xfc)
#define iStack_f4 GHIDRA_FVAR(int, 0xf4)
#define auStack_f0 GHIDRA_FARR(undefined1, [112], 0xf0)
#define aiStack_80 GHIDRA_FARR(int, [32], 0x80)
  
  local_130 = param_1;
  iVar5 = FUN_00b3d300();
  this_00 = (int *)FUN_00b1fdb0(iVar5);
  FUN_00d38840();
  piVar6 = (int *)FUN_00b3d250();
  if (this_00 == (int *)0x0) {
    return GHIDRA_UNKNOWN_RET;
  }
  if (*(char *)((int)this_00 + 0xb5e) != '\0') {
    return GHIDRA_UNKNOWN_RET;
  }
  if (*(char *)((int)param_1 + 0xc0) == '\0') {
    return GHIDRA_UNKNOWN_RET;
  }
  piVar7 = (int *)SP_Renderer();
  piVar7 = (int *)(**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
  fStack_10c = (float)piVar7[2];
  afStack_fc[0] = (float)(*piVar7 / 2);
  fVar16 = fStack_10c;
  if ((int)afStack_fc[0] < (int)fStack_10c) {
    fVar16 = (float)(*piVar7 - (int)fStack_10c);
  }
  fStack_12c = (float)(int)fVar16 * 0.5;
  if ((DAT_0169e22c == '\0') && ((char)piVar7[4] == '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  piVar7 = (int *)FUN_0067dd30();
  iVar5 = (**(code **)(*piVar7 + 0x30))((void *)(piVar7), 0x636ec26);
  if (((((iVar5 == 0) || (!bVar3)) || (1.0 < local_130)) ||
      ((local_130 < 0.0 || (cVar4 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 0x16), cVar4 != '\0')))) ||
     (cVar4 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 0x20), cVar4 != '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  FUN_00d2ee70(&fStack_11c,&fStack_10c);
  cVar4 = FUN_00805180();
  this = pvStack_134;
  if (((cVar4 == '\0') || (*(char *)((int)pvStack_134 + 0xc1) == '\0')) ||
     ((((cVar4 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 1), cVar4 == '\0' &&
        (((cVar4 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 2), cVar4 == '\0' &&
          (cVar4 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 3), cVar4 == '\0')) &&
         (cVar4 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 4), cVar4 == '\0')))) &&
       (((cVar4 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 5), cVar4 == '\0' &&
         (cVar4 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 6), cVar4 == '\0')) && (!bVar3)))) &&
      (DAT_0169e37c == '\0')))) {
    if ((DAT_0169e381 == '\x01') && (DAT_0169e37d == '\0')) {
      piVar6 = this_00 + 0x30;
      pfVar9 = (float *)(**(code **)(this_00[0x30] + 0x2c))((void *)(this_00 + 0x30));
      fVar16 = *pfVar9;
      fVar1 = pfVar9[1];
      fVar2 = pfVar9[2];
      pfVar9 = (float *)FUN_00d20610((int)piVar6);
      pfVar9 = FUN_00449c20(afStack_fc,pfVar9);
      fVar14 = *pfVar9 * DAT_01582bbc;
      fVar15 = pfVar9[1] * DAT_01582bbc;
      fVar17 = pfVar9[2] * DAT_01582bbc;
      FUN_00d2ec50((int)this_00,(float *)&stack0xfffffec0);
      pfVar9 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
      fStack_12c = (fVar14 + fVar16) - *pfVar9;
      fStack_124 = (fVar17 + fVar2) - pfVar9[2];
      fStack_128 = (fVar15 + fVar1) - pfVar9[1];
      fStack_110 = SQRT(fStack_128 * fStack_128 + fStack_124 * fStack_124 + fStack_12c * fStack_12c)
      ;
      if (DAT_01582ba8 < fStack_110) {
        fVar16 = DAT_01582ba8 / fStack_110;
        fStack_12c = fStack_12c * fVar16 + *pfVar9;
        fStack_128 = fStack_128 * fVar16 + pfVar9[1];
        fStack_124 = fStack_124 * fVar16 + pfVar9[2];
        FUN_00d2ec50((int)this_00,(float *)&stack0xfffffec0);
      }
      pfVar9 = afStack_fc;
      uVar12 = _DAT_01582bac;
      puVar11 = (undefined4 *)(**(code **)(*piVar6 + 0x5c))((void *)(piVar6), pfVar9,_DAT_01582bac,_DAT_01582bb0);
      FUN_00ad2a50(auStack_f0,(undefined4 *)&stack0xfffffebc,puVar11,pfVar9,uVar12);
      cVar4 = DAT_0169e37c;
      (**(code **)(*piVar6 + 0xdc))((void *)(piVar6), auStack_f0);
      if ((*(uint *)(this_00[0x2d3] + 0x1c8) & 0x10801) == 0) {
        FUN_00c03190(this_00,0x100000,0,0x7f7fffff,1,0,(int *)0x0,'\0');
        FUN_00d2f940(0x100000,0,(int *)0x0);
      }
      DAT_0169e37c = cVar4;
      if ((*(char *)((int)this_00 + 0x137) == '\0') && ((this_00[0x44] & 0x1000U) == 0)) {
        iVar5 = *piVar6;
        uVar12 = FUN_00ac9850(aiStack_80);
        (**(code **)(iVar5 + 0xdc))(uVar12);
        FUN_007a41a0(aiStack_80);
      }
      FUN_007a41a0(&iStack_f4);
    }
    DAT_0169e37d = DAT_0169e37c;
    DAT_0169e381 = 0;
    DAT_0169e388 = DAT_0169e388 * 0.4;
    DAT_0169e38c = DAT_0169e38c * 0.4;
    DAT_0169e390 = DAT_0169e390 * 0.4;
    return GHIDRA_UNKNOWN_RET;
  }
  *(undefined1 *)(this_00 + 0x2d7) = 0;
  iVar5 = FUN_00c0ee70((int)this_00);
  if (iVar5 != 0) {
    FUN_00c0ee70((int)this_00);
  }
  DAT_0169e37f = '\0';
  DAT_0169e380 = '\0';
  cVar4 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 1);
  fVar16 = 0.0;
  if (cVar4 != '\0') {
    DAT_0169e380 = '\x01';
    DAT_0169e37c = '\0';
    unaff_ESI = fStack_120;
    fVar16 = fStack_11c;
  }
  cVar4 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 2);
  if (cVar4 != '\0') {
    unaff_EDI = -fStack_124 + unaff_EDI;
    unaff_ESI = -fStack_120 + unaff_ESI;
    fVar16 = -fStack_11c + fVar16;
    DAT_0169e380 = '\x01';
    DAT_0169e37c = '\0';
  }
  uVar8 = FUN_00d2eab0();
  if ((char)uVar8 != '\0') {
    unaff_EDI = -fStack_114 + unaff_EDI;
    unaff_ESI = -fStack_110 + unaff_ESI;
    fVar16 = -fStack_10c + fVar16;
    DAT_0169e380 = '\x01';
  }
  uVar8 = FUN_00d2eaf0();
  if ((char)uVar8 != '\0') {
    unaff_ESI = fStack_110 + unaff_ESI;
    unaff_EDI = fStack_114 + unaff_EDI;
    fVar16 = fStack_10c + fVar16;
    DAT_0169e380 = '\x01';
  }
  if (DAT_0169e37c == '\0') {
    if (DAT_0169e380 != '\0') goto LAB_00d3269c;
LAB_00d32767: ;
    DAT_0169e380 = '\0';
    DAT_0169e388 = fStack_124;
    DAT_0169e38c = fStack_120;
  }
  else {
    unaff_EDI = unaff_EDI + fStack_124;
    unaff_ESI = fStack_120 + unaff_ESI;
    fVar16 = fStack_11c + fVar16;
    DAT_0169e380 = '\x01';
LAB_00d3269c: ;
    if (unaff_ESI * unaff_ESI + fVar16 * fVar16 + unaff_EDI * unaff_EDI <= 1e-06) goto LAB_00d32767;
    FUN_00436ce0((float *)&pvStack_134,(float *)&stack0xfffffeb8);
    pfVar9 = FUN_00436ce0((float *)&pvStack_134,(float *)&stack0xfffffeb8);
    DAT_0169e388 = *pfVar9;
    DAT_0169e38c = pfVar9[1];
    fStack_11c = pfVar9[2];
  }
  fStack_13c = 0.0;
  fStack_138 = DAT_01582bb4;
  DAT_0169e390 = fStack_11c;
  puVar10 = (undefined *)FUN_00b5b800();
  if (puVar10 == &DAT_01654c05) {
    fStack_138 = DAT_01582bb8;
  }
  else if (puVar10 == &DAT_01654c10) {
    fVar13 = FUN_00d2f2a0();
    fStack_138 = (float)fVar13;
  }
  uVar8 = FUN_008d2fb0(0x3ea);
  if ((char)uVar8 == '\0') {
    piVar6 = (int *)FUN_00b3d250();
    cVar4 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 3);
    if (cVar4 != '\0') {
      fStack_13c = fStack_138 * 0.017453292;
      DAT_0169e37f = '\x01';
    }
  }
  uVar8 = FUN_008d2fb0(0x3ea);
  if ((char)uVar8 == '\0') {
    piVar6 = (int *)FUN_00b3d250();
    cVar4 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 4);
    if (cVar4 != '\0') {
      fStack_13c = fStack_13c - fStack_138 * 0.017453292;
      DAT_0169e37f = '\x01';
    }
  }
  if (bVar3) {
    if (iStack_108 < iStack_118) {
      fVar16 = -1.0;
    }
    else {
      fVar16 = 1.0;
    }
    if (fStack_138 * fVar16 != 0.0) {
      fStack_13c = fStack_138 * fVar16 * 0.017453292 + fStack_13c;
      DAT_0169e37f = '\x01';
    }
  }
  uVar8 = FUN_00d2eab0();
  if ((char)uVar8 == '\0') {
    uVar8 = FUN_00d2eaf0();
    bVar3 = false;
    if ((char)uVar8 == '\0') goto LAB_00d328c3;
  }
  bVar3 = true;
LAB_00d328c3: ;
  if ((DAT_0169e37f == '\0') || (bVar3)) {
    pfVar9 = (float *)(**(code **)(this_00[0x30] + 0x2c))((void *)(this_00 + 0x30));
    FUN_00436ce0((float *)&pvStack_134,pfVar9);
    fVar16 = fStack_12c * DAT_0169e390 + local_130 * DAT_0169e38c +
             ghidra_p2f((void *)(pvStack_134)) * DAT_0169e388;
    pvStack_134 = (void *)ghidra_f2p((DAT_0169e388 - ghidra_p2f((void *)(pvStack_134)) * fVar16));
    local_130 = DAT_0169e38c - local_130 * fVar16;
    fStack_12c = DAT_0169e390 - fStack_12c * fVar16;
    pfVar9 = FUN_00436ce0(afStack_104,(float *)&pvStack_134);
    DAT_0169e388 = *pfVar9;
    DAT_0169e38c = pfVar9[1];
    DAT_0169e390 = pfVar9[2];
    DAT_0169e37f = '\0';
  }
  else {
    pfVar9 = (float *)(**(code **)(this_00[0x30] + 0x2c))((void *)(this_00 + 0x30));
    FUN_00436ce0((float *)&pvStack_134,pfVar9);
    pfVar9 = FUN_00436ce0(afStack_104,(float *)&stack0xfffffeb8);
    DAT_0169e388 = *pfVar9;
    DAT_0169e38c = pfVar9[1];
    DAT_0169e390 = pfVar9[2];
    pfVar9 = (float *)SetQuaternionFromAxisAngle(afStack_104,(float *)&pvStack_134,fStack_13c);
    FUN_00799320((float *)&pvStack_134,pfVar9);
    pfVar9 = (float *)FUN_0059aed0(afStack_104,&DAT_0169e388,(float *)&pvStack_134);
    DAT_0169e388 = *pfVar9;
    DAT_0169e38c = pfVar9[1];
    DAT_0169e390 = pfVar9[2];
  }
  pfVar9 = FUN_00436ce0(afStack_104,&DAT_0169e388);
  DAT_0169e388 = *pfVar9;
  DAT_0169e38c = pfVar9[1];
  DAT_0169e390 = pfVar9[2];
  DAT_0169e381 = 1;
  FUN_00d31a70(this,'\0','\x01');
  iVar5 = FUN_00c0ee70((int)this_00);
  if ((iVar5 != 0) && (iVar5 = FUN_00c0ee70((int)this_00), *(char *)(iVar5 + 0xb5e) != '\0')) {
    (**(code **)(*this_00 + 0x84))((void *)(this_00), 0,0,0);
  }
  DAT_0169e37d = DAT_0169e37c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_13c
#undef fStack_138
#undef pvStack_134
#undef local_130
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef fStack_120
#undef fStack_11c
#undef iStack_118
#undef fStack_114
#undef fStack_110
#undef fStack_10c
#undef iStack_108
#undef afStack_104
#undef afStack_fc
#undef iStack_f4
#undef auStack_f0
#undef aiStack_80
#undef DAT_01582ba8
#undef DAT_01582bb4
#undef DAT_01582bb8
#undef DAT_01582bbc
#undef DAT_0169e37c
#undef DAT_0169e37d
#undef DAT_0169e37f
#undef DAT_0169e380
#undef DAT_0169e381
#undef DAT_0169e388
#undef _DAT_01582bac
#undef _DAT_01582bb0
#define DAT_01582ba8 (*(undefined4 *)GIMG(0x1582ba8))
#define DAT_01582bb4 (*(float *)GIMG(0x1582bb4))
#define DAT_01582bb8 (*(undefined4 *)GIMG(0x1582bb8))
#define DAT_01582bbc (*(undefined4 *)GIMG(0x1582bbc))
#define DAT_0169e37c (*(undefined1 *)GIMG(0x169e37c))
#define DAT_0169e37d (*(char *)GIMG(0x169e37d))
#define DAT_0169e37f (*(char *)GIMG(0x169e37f))
#define DAT_0169e380 (*(char *)GIMG(0x169e380))
#define DAT_0169e381 (*(char *)GIMG(0x169e381))
#define DAT_0169e388 (*(undefined4 *)GIMG(0x169e388))

// FUN_00d32df0 @ 0x00d32df0 (SporeApp(V2).c:1483753) [ci_lift, code_label, vcall_this]
#undef DAT_0169e170
#undef DAT_0169e37c
#undef DAT_0169e37d
#undef DAT_0169e37f
#undef DAT_0169e380
#undef DAT_0169e381
#define DAT_0169e170 (*(char *)GIMG(0x169e170))
#define DAT_0169e37c (*(char *)GIMG(0x169e37c))
#define DAT_0169e37d (*(undefined1 *)GIMG(0x169e37d))
#define DAT_0169e37f (*(undefined1 *)GIMG(0x169e37f))
#define DAT_0169e380 (*(undefined1 *)GIMG(0x169e380))
#define DAT_0169e381 (*(undefined1 *)GIMG(0x169e381))
void FUN_00d32df0_ghidra(void *this, int *param_1)
{
  extern uint LAB_00d32f69();
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (*(char *)((int)this + 0x54) == '\0') {
    DAT_0169e37d = 0;
    DAT_0169e37c = 0;
    DAT_0169e37e = 0;
    DAT_0169e381 = 0;
    DAT_0169e37f = 0;
    DAT_0169e380 = 0;
  }
  else {
    iVar2 = FUN_00b3d300();
    iVar2 = FUN_00b1fdb0(iVar2);
    if (iVar2 != 0) {
      cVar1 = (**(code **)(*param_1 + 0x18))((void *)(param_1), 0x16);
      if (cVar1 == '\0') {
        DAT_0169e37e = 0;
      }
    }
    piVar3 = (int *)FUN_00b3d250();
    iVar4 = (**(code **)(*piVar3 + 0x34))((void *)(piVar3));
    piVar3 = (int *)FUN_0067dd10();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
    piVar3 = (int *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    if (piVar3 == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x2a7ecd2);
    }
    if (((iVar4 == 0) || ((iVar5 != 0 && (*(char *)(iVar5 + 0x314) != '\0')))) &&
       (DAT_0169e170 != '\0')) {
      FUN_00d32330(ghidra_p2f((void *)(this)));
    }
    cVar1 = FUN_00feba90((int)this + 0xa0);
    if (cVar1 != '\0') {
      FUN_00d31a70(this,'\x01','\0');
      if (DAT_0169e170 != '\0') {
        FUN_00d32330(ghidra_p2f((void *)(this)));
      }
    }
    if (*(int *)((int)this + 0xe0) != 0) {
      piVar3 = (int *)FUN_00c41ec0(iVar2 + 0xc0);
      if (piVar3[0x17] != 0) {
        pfVar6 = (float *)FUN_00c423c0(piVar3);
        fVar8 = pfVar6[1] - *(float *)((int)this + 0xe8);
        fVar9 = pfVar6[2] - *(float *)((int)this + 0xec);
        fVar7 = *pfVar6 - *(float *)((int)this + 0xe4);
        if (fVar8 * fVar8 + fVar9 * fVar9 + fVar7 * fVar7 <= 1.0) goto LAB_00d32f69;
      }
      (**(code **)(**(int **)((int)this + 0xe0) + 0xc))((void *)(*(int *)((int)this + 0xe0)), 1);
      piVar3 = *(int **)((int)this + 0xe0);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)((int)this + 0xe0) = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
  }
LAB_00d32f69: ;
  if (*(char *)((int)this + 0xc1) == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x18))((void *)(param_1), 0x16);
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*param_1 + 0x18))((void *)(param_1), 1);
      if (cVar1 == '\0') {
        cVar1 = (**(code **)(*param_1 + 0x18))((void *)(param_1), 2);
        if (cVar1 == '\0') {
          *(undefined1 *)((int)this + 0xc1) = 1;
        }
      }
    }
  }
  return;
}
#undef DAT_0169e170
#undef DAT_0169e37c
#undef DAT_0169e37d
#undef DAT_0169e37f
#undef DAT_0169e380
#undef DAT_0169e381
#define DAT_0169e170 (*(undefined1 *)GIMG(0x169e170))
#define DAT_0169e37c (*(undefined1 *)GIMG(0x169e37c))
#define DAT_0169e37d (*(char *)GIMG(0x169e37d))
#define DAT_0169e37f (*(char *)GIMG(0x169e37f))
#define DAT_0169e380 (*(char *)GIMG(0x169e380))
#define DAT_0169e381 (*(char *)GIMG(0x169e381))

// FUN_00d32fb0 @ 0x00d32fb0 (SporeApp(V2).c:1483840) [ci_lift]
void FUN_00d32fb0_ghidra(void *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_00b3d250();
  if (piVar1 != (int *)0x0) {
    FUN_00d32df0(param_1,piVar1);
  }
  return;
}

// FUN_00d32fd0 @ 0x00d32fd0 (SporeApp(V2).c:1483854) [ci_lift, frame, regvars, ret_tailcall, stackref, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00d32fd0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffd0;
  byte bVar1;
  bool bVar2;
  char cVar3;
  int3 extraout_var;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined *puVar7;
  uint *puVar8;
  void *pvVar9;
  float *pfVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  float *pfVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
#define afStack_24 GHIDRA_FARR(float, [3], 0x24)
#define afStack_18 GHIDRA_FARR(float, [6], 0x18)
  
  bVar1 = FUN_00d30830(param_1);
  iVar11 = CONCAT31(extraout_var,bVar1);
  if (-1 < extraout_var) {
    if (iVar11 < 3) {
      return GHIDRA_UNKNOWN_RET;
    }
    if (iVar11 == 4) {
      return GHIDRA_UNKNOWN_RET;
    }
  }
  iVar4 = FUN_00b3d300();
  piVar5 = (int *)FUN_00b1fdb0(iVar4);
  if (param_1 == (int *)0x0) {
    piVar13 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x17f243b);
    piVar13 = piVar6;
    if ((piVar6 != (int *)0x0) && (iVar4 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6)), iVar4 == 0x18eb45e)) {
      piVar12 = piVar6;
      FUN_00b3d4c0();
      FUN_00ba4f30(piVar12);
      goto LAB_00d33045;
    }
  }
  piVar6 = (int *)0x0;
LAB_00d33045: ;
  puVar7 = (undefined *)FUN_00b5b800();
  if ((puVar7 == &DAT_01654c10) && (piVar13 != (int *)0x0)) {
    iVar4 = FUN_00b3d380();
    uVar14 = *(uint *)(iVar4 + 0x48);
    bVar2 = FUN_00f0a690((char *)piVar13);
    if ((bVar2) && ((uVar14 & 1) == 0)) {
      FUN_00f0a750(piVar13);
      return GHIDRA_UNKNOWN_RET;
    }
  }
  switch(iVar11) {
  case 6: ;
    (**(code **)(*piVar5 + 0x84))((void *)(piVar5), 0,0,0);
    FUN_00c03190(piVar5,0,0x40000,0x7f7fffff,1,0,(int *)0x0,'\0');
    return (undefined4)FUN_00d2f940(0,0x40000,(int *)0x0);
  case 7: ;
    iVar11 = *piVar5;
    uVar18 = 0;
    uVar17 = 0;
    uVar16 = FUN_00ae6740(piVar13);
    (**(code **)(iVar11 + 0x84))(uVar16,uVar17,uVar18);
    puVar7 = (undefined *)FUN_00b5b800();
    if (puVar7 != &DAT_01654c10) {
      uVar14 = 0x533535db;
      FUN_00d38840();
      FUN_00d3cdc0(uVar14);
    }
    return (undefined4)FUN_00bc97f0((void *)(piVar5[0x2d3] + 8),0x100000,0,0x7f7fffff,(int *)0x0);
  case 8: ;
    iVar11 = *piVar5;
    uVar18 = 0;
    uVar17 = 1;
    uVar16 = FUN_00ae6740(piVar13);
    (**(code **)(iVar11 + 0x84))(uVar16,uVar17,uVar18);
    FUN_00c03190(piVar5,0x40000,0,0x7f7fffff,0,0,piVar13,'\0');
    return (undefined4)FUN_00d2f940(0x40000,0,piVar13);
  case 9: ;
    if (piVar6 == (int *)0x0) {
      piVar13 = (int *)0x0;
    }
    else {
      piVar13 = piVar6 + 0x16a;
    }
    (**(code **)(*piVar5 + 0x84))((void *)(piVar5), piVar13,0,0);
    FUN_00c03190(piVar5,8,0,0x7f7fffff,0,0,piVar6,'\0');
    FUN_00d2f940(8,0,piVar6);
    return (undefined4)FUN_00bc97f0((void *)(piVar6[0x2d3] + 8),8,0,0x40a00000,piVar5);
  case 10: ;
    if (*(int *)(piVar5[0x2d3] + 0x1d8) == 0x13fefca7) {
      return (undefined4)FUN_00bc97f0((void *)(piVar5[0x2d3] + 8),0,0x40000000,0x7f7fffff,piVar13);
    }
    FUN_00c03190(piVar5,0,0x40000000,0x7f7fffff,0,0,piVar13,'\0');
    return (undefined4)FUN_00d2f940(0,0x40000000,piVar13);
  case 0xb: ;
    iVar11 = FUN_00c03190(piVar5,0,0x40000,0x41f00000,7,0,piVar6,'\0');
    if (iVar11 != 0) {
      uVar14 = FUN_00c0f780((int)piVar6);
      *(uint *)(iVar11 + 0x10) = uVar14;
    }
    return (undefined4)FUN_00d2f940(0,0x40000,piVar6);
  case 0xc: ;
    piVar12 = (int *)0x0;
    puVar7 = (undefined *)FUN_00b5b800();
    if (puVar7 == &DAT_01654c10) {
      uVar14 = FUN_00f1a320(*(void **)(DAT_016c7aa4 + 0x78),piVar5,(int)piVar13,(undefined1 *)0x0);
    }
    else {
      uVar14 = FUN_00c0f780((int)piVar5);
    }
    if (uVar14 != 0xffffffff) {
      piVar12 = (int *)FUN_00c0f8a0(piVar5,uVar14);
    }
    iVar11 = FUN_00c03190(piVar5,0,0x40000,0x7f7fffff,6,(uint)piVar12,piVar13,'\0');
    if (iVar11 != 0) {
      *(uint *)(iVar11 + 0x10) = uVar14;
    }
    FUN_00d2f940(0,0x40000,piVar13);
    if (piVar6 != (int *)0x0) {
      if (((uint)piVar6[0x2d6] >> 8 & 1) == 0) {
        puVar8 = FUN_00bc97f0((void *)(piVar6[0x2d3] + 8),0,0x40000,0x41f00000,piVar5);
        piVar5 = (int *)FUN_00c0c360(piVar12);
        FUN_00bc97f0((void *)(piVar6[0x2d3] + 8),0,0x8000,0x7f7fffff,piVar5);
      }
      else {
        puVar8 = (uint *)FUN_00c0bf10(piVar6,0,0x40000,0x20030030,0x40040000,0x7f7fffff,0x100000,0,0
                                      ,0,piVar5,'\0');
      }
      if (puVar8 != (uint *)0x0) {
        puVar8[3] = 7;
        puVar8[4] = uVar14;
        return GHIDRA_UNKNOWN_RET;
      }
      return GHIDRA_UNKNOWN_RET;
    }
    return GHIDRA_UNKNOWN_RET;
  case 0xd: ;
    iVar11 = *piVar5;
    uVar18 = 0;
    uVar17 = 1;
    uVar16 = FUN_00ae6740(piVar13);
    (**(code **)(iVar11 + 0x84))(uVar16,uVar17,uVar18);
    uVar14 = 3;
    break;
  default: ;
    return GHIDRA_UNKNOWN_RET;
  case 0xf: ;
    piVar6 = (int *)FUN_00c0dac0(piVar5);
    puVar7 = (undefined *)FUN_00b5b800();
    if ((puVar7 == &DAT_01654c10) && ((int *)piVar5[0x39d] != (int *)0xffffffff)) {
      piVar6 = (int *)piVar5[0x39d];
    }
    FUN_00d49920(piVar6);
    return (undefined4)FUN_00d2f940(0x10000,0,piVar13);
  case 0x10: ;
    FUN_00c03190(piVar5,0x10000,0,0x7f7fffff,0,0,piVar13,'\0');
    return (undefined4)FUN_00d2f940(0x10000,0,piVar13);
  case 0x11: ;
    piVar6 = (int *)FUN_00c0db10(piVar5);
    puVar7 = (undefined *)FUN_00b5b800();
    if ((puVar7 == &DAT_01654c10) && ((int *)piVar5[0x39c] != (int *)0xffffffff)) {
      piVar6 = (int *)piVar5[0x39c];
    }
    FUN_00d49920(piVar6);
    return (undefined4)FUN_00d2f940(0x10,0,piVar13);
  case 0x13: ;
    (**(code **)(*piVar5 + 0x84))((void *)(piVar5), 0,0,0);
    FUN_00c03190(piVar5,0,0x8000,0x7f7fffff,0,0,piVar13,'\0');
    return (undefined4)FUN_00d2f940(0,0x8000,piVar13);
  case 0x14: ;
    piVar5 = (int *)FUN_00b1fc00(piVar13);
    if (piVar5 != (int *)0x0) {
      FUN_00b5f950(&DAT_01582d10,piVar5);
      return (undefined4)FUN_00809db0(&PTR_PTR_01582d0c,(undefined4 *)&DAT_01582d00);
    }
    return GHIDRA_UNKNOWN_RET;
  case 0x15: ;
    FUN_00c03190(piVar5,0x80,0,0x7f7fffff,0,0,piVar13,'\x01');
    return (undefined4)FUN_00d2f940(0x80,0,piVar13);
  case 0x16: ;
    (**(code **)(*piVar5 + 0x84))((void *)(piVar5), 0,0,0);
    uVar14 = 3;
    break;
  case 0x17: ;
    (**(code **)(*piVar5 + 0x84))((void *)(piVar5), 0,0,0);
    piVar13 = FUN_00ac80d0(piVar13,0x2c9cc91);
    if (piVar13[0x5b] == 0) {
      piVar6 = (int *)FUN_00b058a0((int)piVar13);
      if ((piVar6 != (int *)0x0) &&
         (iVar11 = FUN_00c03190(piVar5,0x20,0,0x7f7fffff,0,0,piVar6,'\0'), iVar11 != 0)) {
        *(int *)(iVar11 + 0x10) = piVar13[0x59];
        *(undefined1 *)(piVar5 + 0x2d7) = 0;
        return (undefined4)FUN_00d2f940(0x20,0,piVar13);
      }
    }
    else {
      FUN_00c03190(piVar5,0x20,0,0x7f7fffff,0,0,piVar13,'\0');
    }
    *(undefined1 *)(piVar5 + 0x2d7) = 0;
    return (undefined4)FUN_00d2f940(0x20,0,piVar13);
  case 0x18: ;
    (**(code **)(*piVar5 + 0x84))((void *)(piVar5), 0,0,0);
    uVar14 = 2;
    break;
  case 0x19: ;
    (**(code **)(*piVar5 + 0x84))((void *)(piVar5), 0,0,0);
    uVar14 = 4;
    break;
  case 0x1a: ;
    (**(code **)(*piVar5 + 0x84))((void *)(piVar5), 0,0,0);
    uVar14 = 5;
    break;
  case 0x1b: ;
    piVar13 = FUN_00ac80d0(piVar13,0x18ebadc);
    pvVar9 = (void *)FUN_01021260();
    cVar3 = FUN_00c74400(pvVar9,(uint *)(piVar13 + 0x1e0));
    if (cVar3 == '\0') {
      FUN_00c74470(pvVar9,(uint *)(piVar13 + 0x1e0));
    }
    (**(code **)(*piVar5 + 0x84))((void *)(piVar5), 0,0,0);
    (**(code **)(piVar5[0x30] + 0x2c))((void *)(piVar5 + 0x30));
    pfVar10 = (float *)(**(code **)(piVar13[0xd] + 0x2c))((void *)(piVar13 + 0xd));
    pfVar15 = afStack_18;
    pvVar9 = (void *)FUN_00b3d350();
    FUN_00b81630(pvVar9,pfVar15,pfVar10);
    FUN_00449c20(afStack_24,(float *)&stack0xffffffd0);
    uVar17 = 0x40000000;
    pfVar15 = afStack_24;
    uVar16 = 0x3f800000;
    pfVar10 = (float *)(**(code **)(piVar5[0x30] + 0x2c))((void *)(piVar5 + 0x30));
    return (undefined4)FUN_00c1c5c0(piVar5,2,pfVar10,pfVar15,uVar16,uVar17);
  case 0x1c: ;
    *(undefined1 *)(piVar5 + 0x2d7) = 0;
    if (*(char *)((int)this + 0x106) != '\0') {
      cVar3 = FUN_00feba90((int)this + 0xa0);
      if (cVar3 == '\0') {
        FUN_00bc30f0((int)this + 0xa0);
        *(undefined1 *)((int)this + 0xc1) = 0;
        piVar5 = (int *)FUN_0067dd10();
        piVar5 = (int *)(**(code **)(*piVar5 + 0x50))((void *)(piVar5));
        piVar5 = (int *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        iVar11 = FUN_00b60a50(piVar5);
        if (iVar11 != 0) {
          *(undefined1 *)(iVar11 + 0x315) = 1;
        }
      }
    }
    FUN_00d31a70(this,'\x01','\x01');
    DAT_0169e37e = *(undefined1 *)((int)this + 0x106);
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_00c03190(piVar5,0,0x40000,0x7f7fffff,uVar14,0,piVar13,'\0');
  return (undefined4)FUN_00d2f940(0,0x40000,piVar13);
  return GHIDRA_UNKNOWN_RET;
}
#undef afStack_24
#undef afStack_18
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00d338a0 @ 0x00d338a0 (SporeApp(V2).c:1484139) [ci_lift, regvars, stackref, vcall_this]
int * FUN_00d338a0_ghidra(int *param_1, int *param_2, int *param_3)
{
  undefined4 stack0x00000010;
  int *piVar1;
  bool bVar2;
  
  while( true ) {
    while( true ) {
      bVar2 = FUN_00d2f3c0(&stack0x00000010,(int *)*param_1,param_3);
      if (!bVar2) break;
      param_1 = param_1 + 1;
    }
    piVar1 = param_2 + -1;
    param_2 = param_2 + -1;
    bVar2 = FUN_00d2f3c0(&stack0x00000010,param_3,(int *)*piVar1);
    if (bVar2) {
      do {
        piVar1 = param_2 + -1;
        param_2 = param_2 + -1;
        bVar2 = FUN_00d2f3c0(&stack0x00000010,param_3,(int *)*piVar1);
      } while (bVar2);
    }
    if (param_2 <= param_1) break;
    FUN_010216a0(param_1,param_2);
    param_1 = param_1 + 1;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 0xc0))((void *)(param_3));
  }
  return param_1;
}

// FUN_00d33c30 @ 0x00d33c30 (SporeApp(V2).c:1484291) [frame]
void FUN_00d33c30(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_10 GHIDRA_FARR(uint, [2], 0x10)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = (undefined4 *)0x0;
  }
  else {
    local_4 = FUN_00b63890(puVar1);
  }
  local_10[0] = local_10[0] & 0xffffff00;
  local_8 = 0x16;
  FUN_00ba8420((void *)(param_1 + 0x6c),local_10,&local_8);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = (undefined4 *)0x0;
  }
  else {
    local_4 = FUN_00b63890(puVar1);
  }
  local_10[0] = local_10[0] & 0xffffff00;
  local_8 = 0x18;
  FUN_00ba8420((void *)(param_1 + 0x6c),local_10,&local_8);
  return;
}
#undef local_10
#undef local_8
#undef local_4

// FUN_00d33ec0 @ 0x00d33ec0 (SporeApp(V2).c:1484370) [frame, vcall_this]
void FUN_00d33ec0(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined *puVar1;
  int *piVar2;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  if (param_1 == 0) {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    puVar1 = (undefined *)FUN_00b5b800();
    if (puVar1 != &DAT_01654c10) {
      local_20 = 0x23a6ccd;
      local_1c = 0;
      local_18 = 100;
      FUN_00cd92b0(&local_14,&local_20);
      local_20 = 0x23a7919;
      local_1c = 0;
      local_18 = 100;
      FUN_00cd92b0(&local_14,&local_20);
      local_20 = 0x2a0349a;
      local_1c = 0;
      local_18 = 100;
      FUN_00cd92b0(&local_14,&local_20);
      local_20 = 0x2c9cc8e;
      local_1c = 0;
      local_18 = 100;
      FUN_00cd92b0(&local_14,&local_20);
      local_20 = 0x2a8fe3c;
      local_1c = 0;
      local_18 = 100;
      FUN_00cd92b0(&local_14,&local_20);
      local_20 = 0x3a25119;
      local_1c = 0;
      local_18 = 100;
      FUN_00cd92b0(&local_14,&local_20);
      local_20 = 0x23a79d8;
      local_1c = 0;
      local_18 = 100;
      FUN_00cd92b0(&local_14,&local_20);
      local_20 = 0x2785dd8;
      local_1c = 0;
      local_18 = 100;
      FUN_00cd92b0(&local_14,&local_20);
      local_20 = 0x23a6cc8;
      local_1c = 0;
      local_18 = 100;
      FUN_00cd92b0(&local_14,&local_20);
      local_20 = 0x40ce1b1;
      local_1c = 0;
      local_18 = 100;
      FUN_00cd92b0(&local_14,&local_20);
      local_20 = 0x1b92b27;
      local_1c = 0;
      local_18 = 100;
      FUN_00cd92b0(&local_14,&local_20);
      local_20 = 0xb033b403;
      local_1c = 0;
      local_18 = 100;
      FUN_00cd92b0(&local_14,&local_20);
    }
  }
  else {
    if (param_1 != 1) {
      return;
    }
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_20 = 0x23a6cc8;
    local_1c = 0;
    local_18 = 100;
    FUN_00b535d0(&local_14,(undefined4 *)0x0,&local_20);
  }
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

// FUN_00d34230 @ 0x00d34230 (SporeApp(V2).c:1484489) [vcall_this]
void FUN_00d34230(int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = *(int **)(param_1 + 0x58);
  piVar1 = *(int **)(param_1 + 0x5c);
  while (piVar2 != piVar1) {
    puVar3 = (undefined4 *)*piVar2;
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = (int *)puVar3[0x19];
      if (piVar1 != (int *)0x0) {
        puVar3[0x19] = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      puVar3[1] = puVar3[1] & 0xfffffffe;
      (**(code **)(*(int *)*puVar3 + 0x16c))((void *)(*puVar3), puVar3,0);
    }
    if (piVar2 + 1 < *(int **)(param_1 + 0x5c)) {
      FUN_005f4e10(piVar2 + 1,*(int **)(param_1 + 0x5c),piVar2);
    }
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -4;
    puVar3 = (undefined4 *)**(int **)(param_1 + 0x5c);
    if (puVar3 != (undefined4 *)0x0) {
      if ((int)puVar3[0x10] < 2) {
        (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
      }
      else {
        puVar3[0x10] = puVar3[0x10] + -1;
      }
    }
    piVar1 = *(int **)(param_1 + 0x5c);
  }
  return;
}

// FUN_00d342d0 @ 0x00d342d0 (SporeApp(V2).c:1484531) [ci_lift, code_label, frame, vcall_this]
#undef DAT_01582bdc
#undef DAT_01582be0
#undef DAT_01582be4
#undef DAT_01582be8
#undef DAT_01582bec
#undef DAT_0169e17c
#undef DAT_0169e180
#undef DAT_0169e184
#undef _DAT_01582bd8
#undef _DAT_01582bf0
#undef _DAT_01582bf4
#define DAT_01582bdc (*(float *)GIMG(0x1582bdc))
#define DAT_01582be0 (*(float *)GIMG(0x1582be0))
#define DAT_01582be4 (*(float *)GIMG(0x1582be4))
#define DAT_01582be8 (*(float *)GIMG(0x1582be8))
#define DAT_01582bec (*(float *)GIMG(0x1582bec))
#define DAT_0169e17c (*(undefined4 *)GIMG(0x169e17c))
#define DAT_0169e180 (*(undefined4 *)GIMG(0x169e180))
#define DAT_0169e184 (*(undefined4 *)GIMG(0x169e184))
#define _DAT_01582bd8 (*(undefined4 *)GIMG(0x1582bd8))
#define _DAT_01582bf0 (*(undefined4 *)GIMG(0x1582bf0))
#define _DAT_01582bf4 (*(undefined4 *)GIMG(0x1582bf4))
void FUN_00d342d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x510);
  extern uint LAB_00d34615();
  extern uint LAB_00d9a9c0();
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int *piVar4;
  char cVar5;
  bool bVar6;
  undefined *puVar7;
  float *pfVar8;
  int iVar9;
  int *piVar10;
  void *this;
  undefined4 *puVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  float fVar16;
  float fVar17;
  float fVar18;
#define local_50c GHIDRA_FVAR(int *, 0x50c)
#define piStack_508 GHIDRA_FVAR(int *, 0x508)
#define iStack_504 GHIDRA_FVAR(int, 0x504)
#define fStack_500 GHIDRA_FVAR(float, 0x500)
#define fStack_4fc GHIDRA_FVAR(float, 0x4fc)
#define fStack_4f8 GHIDRA_FVAR(float, 0x4f8)
#define fStack_4f4 GHIDRA_FVAR(float, 0x4f4)
#define fStack_4f0 GHIDRA_FVAR(float, 0x4f0)
#define fStack_4ec GHIDRA_FVAR(float, 0x4ec)
#define uStack_4e8 GHIDRA_FVAR(uint, 0x4e8)
#define local_4e1 GHIDRA_FVAR(char, 0x4e1)
#define fStack_4e0 GHIDRA_FVAR(float, 0x4e0)
#define local_4dc GHIDRA_FVAR(float, 0x4dc)
#define local_4d8 GHIDRA_FVAR(float, 0x4d8)
#define local_4d4 GHIDRA_FVAR(float, 0x4d4)
#define local_4d0 GHIDRA_FVAR(int, 0x4d0)
#define fStack_4cc GHIDRA_FVAR(float, 0x4cc)
#define fStack_4c8 GHIDRA_FVAR(float, 0x4c8)
#define fStack_4c4 GHIDRA_FVAR(float, 0x4c4)
#define fStack_4c0 GHIDRA_FVAR(float, 0x4c0)
#define fStack_4bc GHIDRA_FVAR(float, 0x4bc)
#define fStack_4b8 GHIDRA_FVAR(float, 0x4b8)
#define fStack_4b4 GHIDRA_FVAR(float, 0x4b4)
#define iStack_4b0 GHIDRA_FVAR(int, 0x4b0)
#define piStack_4ac GHIDRA_FVAR(int *, 0x4ac)
#define fStack_4a8 GHIDRA_FVAR(float, 0x4a8)
#define fStack_4a4 GHIDRA_FVAR(float, 0x4a4)
#define fStack_4a0 GHIDRA_FVAR(float, 0x4a0)
#define fStack_49c GHIDRA_FVAR(float, 0x49c)
#define fStack_498 GHIDRA_FVAR(float, 0x498)
#define fStack_494 GHIDRA_FVAR(float, 0x494)
#define pfStack_490 GHIDRA_FVAR(float *, 0x490)
#define fStack_48c GHIDRA_FVAR(float, 0x48c)
#define fStack_488 GHIDRA_FVAR(float, 0x488)
#define fStack_484 GHIDRA_FVAR(float, 0x484)
#define fStack_480 GHIDRA_FVAR(float, 0x480)
#define uStack_47c GHIDRA_FVAR(uint, 0x47c)
#define fStack_478 GHIDRA_FVAR(float, 0x478)
#define fStack_474 GHIDRA_FVAR(float, 0x474)
#define fStack_470 GHIDRA_FVAR(float, 0x470)
#define auStack_46c GHIDRA_FARR(undefined1, [4], 0x46c)
#define fStack_468 GHIDRA_FVAR(float, 0x468)
#define fStack_464 GHIDRA_FVAR(float, 0x464)
#define fStack_460 GHIDRA_FVAR(float, 0x460)
#define fStack_45c GHIDRA_FVAR(float, 0x45c)
#define fStack_458 GHIDRA_FVAR(float, 0x458)
#define piStack_454 GHIDRA_FVAR(int *, 0x454)
#define piStack_450 GHIDRA_FVAR(int *, 0x450)
#define puStack_44c GHIDRA_FVAR(undefined1 *, 0x44c)
#define uStack_440 GHIDRA_FVAR(undefined4, 0x440)
#define aiStack_43c GHIDRA_FARR(int, [128], 0x43c)
#define auStack_23c GHIDRA_FARR(undefined1, [36], 0x23c)
#define piStack_218 GHIDRA_FVAR(int *, 0x218)
#define piStack_214 GHIDRA_FVAR(int *, 0x214)
#define aiStack_200 GHIDRA_FARR(int, [128], 0x200)
  
  piVar13 = (int *)(*(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58) >> 2);
  local_50c = (int *)0x0;
  local_4d0 = param_1;
  if (piVar13 != (int *)0x0) {
    do {
      iVar9 = *(int *)(*(int *)(param_1 + 0x58) + (int)local_50c * 4);
      if (iVar9 != 0) {
        *(float *)(iVar9 + 0x70) = DAT_0169e17c;
        *(float *)(iVar9 + 0x74) = DAT_0169e180;
        *(float *)(iVar9 + 0x78) = DAT_0169e184;
        *(float *)(iVar9 + 0x7c) = DAT_0169e17c;
        *(float *)(iVar9 + 0x80) = DAT_0169e180;
        *(float *)(iVar9 + 0x84) = DAT_0169e184;
        *(undefined4 *)(iVar9 + 0x6c) = 0;
        *(undefined4 *)(iVar9 + 0x60) = 0;
        puVar14 = &DAT_0169e1cc;
        puVar11 = (undefined4 *)(iVar9 + 0x1c);
        for (iVar12 = 9; iVar12 != 0; iVar12 = iVar12 + -1) {
          *puVar11 = *puVar14;
          puVar14 = puVar14 + 1;
          puVar11 = puVar11 + 1;
        }
        *(undefined4 *)(iVar9 + 0x18) = 0x3f800000;
        *(float *)(iVar9 + 0xc) = DAT_0169e17c;
        *(float *)(iVar9 + 0x10) = DAT_0169e180;
        *(float *)(iVar9 + 0x14) = DAT_0169e184;
        *(undefined2 *)(iVar9 + 8) = 0;
        *(undefined2 *)(iVar9 + 10) = 0;
        piVar10 = *(int **)(iVar9 + 100);
        if (piVar10 != (int *)0x0) {
          *(undefined4 *)(iVar9 + 100) = 0;
          (**(code **)(*piVar10 + 4))((void *)(piVar10));
          param_1 = local_4d0;
        }
        *(uint *)(iVar9 + 4) = *(uint *)(iVar9 + 4) & 0xfffffffe;
      }
      local_50c = (int *)((int)local_50c + 1);
    } while (local_50c < piVar13);
  }
  puVar7 = (undefined *)FUN_00b5b800();
  local_4e1 = puVar7 == &DAT_01654c10;
  local_4dc = DAT_0169e17c;
  local_4d8 = DAT_0169e180;
  local_4d4 = DAT_0169e184;
  if ((bool)local_4e1) {
    piVar13 = (int *)FUN_00b3d240();
    piVar13 = (int *)(**(code **)(*piVar13 + 0x30))((void *)(piVar13));
    if ((piVar13 == (int *)0x0) ||
       (piVar13 = (int *)(**(code **)(*piVar13 + 0xc))((void *)(piVar13), 0x1186577), piVar13 == (int *)0x0)) {
      piVar13 = (int *)FUN_00b3d240();
      pfVar8 = (float *)(**(code **)(*piVar13 + 0x3c))((void *)(piVar13), auStack_46c,1);
    }
    else {
      pfVar8 = (float *)(**(code **)(*piVar13 + 0x2c))((void *)(piVar13));
    }
  }
  else {
    piVar13 = (int *)FUN_00b3d240();
    pfVar8 = (float *)(**(code **)(*piVar13 + 0x3c))((void *)(piVar13), auStack_46c,1);
  }
  local_4dc = *pfVar8;
  local_4d8 = pfVar8[1];
  local_4d4 = pfVar8[2];
  piStack_454 = aiStack_43c;
  puStack_44c = auStack_23c;
  uStack_440 = 0;
  piStack_450 = piStack_454;
  iVar9 = FUN_00b3d300();
  uStack_4e8 = FUN_00b1fdb0(iVar9);
  if (uStack_4e8 != 0) {
    piStack_218 = aiStack_200;
    piStack_214 = piStack_218;
    piVar13 = (int *)FUN_00b3d240();
    cVar5 = (**(code **)(*piVar13 + 0x48))
                      ((void *)(piVar13), &local_4dc,0x41a00000,&piStack_218,0,&LAB_00d9a9c0,uStack_4e8);
    piVar13 = piStack_218;
    piVar10 = piStack_214;
    if (cVar5 != '\0') {
      if (piStack_218 != piStack_214) {
        do {
          if (((int *)*piVar13 != (int *)0x0) &&
             (piVar10 = (int *)(**(code **)(*(int *)*piVar13 + 0xb8))((void *)(*piVar13), 0x17f243b),
             piVar10 != (int *)0x0)) {
            iVar9 = (**(code **)(*piVar10 + 0x20))((void *)(piVar10));
            if (iVar9 == 0x18eb45e) {
              if (*(char *)((int)piVar10 + 0x135) != '\0') {
                cVar5 = (**(code **)(piVar10[0x30] + 0x48))((void *)(piVar10 + 0x30));
                if (((cVar5 != '\0') &&
                    (cVar5 = (**(code **)(piVar10[0x30] + 0x58))((void *)(piVar10 + 0x30)), cVar5 == '\0')) &&
                   (*(char *)((int)piVar10 + 0xb5e) == '\0')) {
                  FUN_00ad72e0(&local_50c,piVar10 + 0x30);
                  FUN_00afc470(&piStack_454,(int *)&local_50c);
                  piVar10 = local_50c;
LAB_00d3463f: ;
                  if (piVar10 != (int *)0x0) {
                    (**(code **)(*piVar10 + 0xc0))((void *)(piVar10));
                  }
                }
              }
            }
            else {
              iVar9 = (**(code **)(*piVar10 + 0x20))((void *)(piVar10));
              if (iVar9 == 0x2c9cc91) {
                bVar6 = FUN_00c0b7a0(uStack_4e8);
                if (bVar6) {
                  if (piVar10[0x5b] != 2) {
                    bVar6 = piVar10[0x5b] == 1;
                    goto LAB_00d34613;
                  }
LAB_00d34615: ;
                  piStack_508 = piVar10 + 0xd;
                  if (piStack_508 != (int *)0x0) {
                    (**(code **)(*piStack_508 + 0xbc))((void *)(piStack_508));
                  }
                  FUN_00afc470(&piStack_454,(int *)&piStack_508);
                  piVar10 = piStack_508;
                  goto LAB_00d3463f;
                }
              }
              else {
                iVar9 = (**(code **)(*piVar10 + 0x20))((void *)(piVar10));
                if (iVar9 == 0x3a2511e) {
                  bVar6 = piVar10[0x44] == 2;
LAB_00d34613: ;
                  if (bVar6) goto LAB_00d34615;
                }
              }
            }
          }
          piVar13 = piVar13 + 1;
        } while (piVar13 != piStack_214);
      }
      FUN_00c7dac0(piStack_454,piStack_450,local_4dc,local_4d8,local_4d4);
      piVar13 = piStack_218;
      piVar10 = piStack_214;
    }
    for (; piVar4 = piStack_214, piVar13 < piStack_214; piVar13 = piVar13 + 1) {
      piStack_214 = piVar10;
      if ((int *)*piVar13 != (int *)0x0) {
        (**(code **)(*(int *)*piVar13 + 0xc0))((void *)(*piVar13));
      }
      piVar10 = piStack_214;
      piStack_214 = piVar4;
    }
    piStack_214 = piVar10;
    if ((piStack_218 != (int *)0x0) && (piStack_218[-1] != 0)) {
      FUN_00f47380((int)piStack_218);
    }
  }
  if (piStack_454 == piStack_450) {
    if (piStack_454 == (int *)0x0) {
      return;
    }
    iVar9 = piStack_454[-1];
  }
  else {
    piVar13 = (int *)FUN_0067dd10();
    piVar13 = (int *)(**(code **)(*piVar13 + 0x50))((void *)(piVar13));
    this = (void *)(**(code **)(*piVar13 + 0x1c))((void *)(piVar13));
    fStack_4c0 = DAT_0169e17c;
    fStack_4bc = DAT_0169e180;
    fStack_4b8 = DAT_0169e184;
    fStack_460 = DAT_0169e17c;
    fStack_45c = DAT_0169e180;
    fStack_458 = DAT_0169e184;
    if (this != (void *)0x0) {
      FUN_007c3d30(this,&fStack_4c0,&fStack_460,(undefined4 *)0x0,(undefined4 *)0x0);
    }
    pfStack_490 = (float *)(**(code **)(*(int *)(uStack_4e8 + 0xc0) + 0x2c))((void *)(uStack_4e8 + 0xc0));
    fVar17 = *pfStack_490;
    fStack_4c8 = fStack_4bc - pfStack_490[1];
    fStack_4c4 = fStack_4b8 - pfStack_490[2];
    fStack_480 = 1.0 / SQRT(fVar17 * fVar17 + pfStack_490[1] * pfStack_490[1] +
                            pfStack_490[2] * pfStack_490[2] + 1e-08);
    fStack_488 = fVar17 * fStack_480;
    fStack_484 = pfStack_490[1] * fStack_480;
    fStack_480 = pfStack_490[2] * fStack_480;
    fVar16 = fStack_4c4 * fStack_480 + fStack_4c8 * fStack_484 + (fStack_4c0 - fVar17) * fStack_488;
    fStack_4cc = (fStack_4c0 - fVar17) - fVar16 * fStack_488;
    fStack_4c4 = fStack_4c4 - fVar16 * fStack_480;
    fStack_4c8 = fStack_4c8 - fVar16 * fStack_484;
    fStack_4a0 = 1.0 / SQRT(fStack_4c8 * fStack_4c8 +
                            fStack_4c4 * fStack_4c4 + fStack_4cc * fStack_4cc + 1e-08);
    fStack_4a8 = fStack_4a0 * fStack_4cc;
    piStack_4ac = (int *)((int)piStack_450 - (int)piStack_454 >> 2);
    uStack_47c = *(int *)(local_4d0 + 0x5c) - *(int *)(local_4d0 + 0x58) >> 2;
    fStack_4a4 = fStack_4a0 * fStack_4c8;
    fStack_4a0 = fStack_4a0 * fStack_4c4;
    iStack_4b0 = 0;
    iStack_504 = 0;
    local_50c = (int *)0x0;
    uStack_4e8 = 0;
    piVar13 = piStack_454;
    piVar10 = piStack_450;
    if (piStack_4ac != (int *)0x0) {
      do {
        piVar13 = piStack_454;
        piVar10 = piStack_450;
        if (uStack_47c <= uStack_4e8) break;
        piVar13 = (int *)piStack_454[(int)local_50c];
        local_50c = (int *)((int)local_50c + 1);
        if ((piVar13 != (int *)0x0) &&
           (piVar10 = (int *)(**(code **)(*piVar13 + 0xb8))((void *)(piVar13), 0x17f243b), piVar10 != (int *)0x0)) {
          iVar9 = (**(code **)(*piVar10 + 0x20))((void *)(piVar10));
          if (iVar9 == 0x18eb45e) {
            fStack_4b4 = 0.0;
            piStack_508 = (int *)0x0;
            pfVar8 = (float *)(**(code **)(piVar10[0x30] + 0x2c))((void *)(piVar10 + 0x30));
            fStack_4cc = fStack_4c0 - *pfVar8;
            fStack_4c8 = fStack_4bc - pfVar8[1];
            fStack_4c4 = fStack_4b8 - pfVar8[2];
            fStack_478 = *pfVar8 - *pfStack_490;
            fStack_474 = pfVar8[1] - pfStack_490[1];
            fStack_470 = pfVar8[2] - pfStack_490[2];
            fStack_48c = SQRT(fStack_4cc * fStack_4cc +
                              fStack_4c8 * fStack_4c8 + fStack_4c4 * fStack_4c4);
            if ((local_4e1 == '\0') ||
               (_DAT_01582bf4 <=
                SQRT(fStack_478 * fStack_478 + fStack_474 * fStack_474 + fStack_470 * fStack_470)))
            {
              fVar17 = fStack_478 * fStack_488 + fStack_470 * fStack_480 + fStack_474 * fStack_484;
              fStack_494 = fStack_470 - fVar17 * fStack_480;
              fStack_49c = fStack_478 - fVar17 * fStack_488;
              fStack_498 = fStack_474 - fVar17 * fStack_484;
              fStack_4e0 = 1.0 / SQRT(fStack_49c * fStack_49c +
                                      fStack_498 * fStack_498 + fStack_494 * fStack_494 + 1e-08);
              if (fStack_4e0 * fStack_494 * fStack_4a0 + fStack_4e0 * fStack_498 * fStack_4a4 +
                  fStack_4e0 * fStack_49c * fStack_4a8 < DAT_01582bec) {
                pfVar8 = (float *)FUN_00d20610((int)(piVar10 + 0x30));
                fVar17 = SQRT(*pfVar8 * *pfVar8 + pfVar8[1] * pfVar8[1] + pfVar8[2] * pfVar8[2]);
                if (DAT_01582be4 < fVar17) {
                  fStack_4b4 = (fVar17 - DAT_01582be4) / (DAT_01582be8 - DAT_01582be4);
                }
                if (DAT_01582bdc < fStack_48c) {
                  piStack_508 = (int *)ghidra_f2p(((fStack_48c - DAT_01582bdc) / (DAT_01582be0 - DAT_01582be4)))
                  ;
                }
                fStack_4e0 = (ghidra_p2f((void *)(piStack_508)) + fStack_4b4) * 0.5 * (_DAT_01582bd8 - 1.0) + 1.0;
                pfVar8 = (float *)(**(code **)(piVar10[0x30] + 0x68))((void *)(piVar10 + 0x30));
                fVar17 = pfVar8[3];
                fVar16 = pfVar8[4];
                fVar1 = pfVar8[5];
                fVar2 = *pfVar8;
                fStack_468 = pfVar8[1];
                fStack_464 = pfVar8[2];
                fVar18 = fStack_4e0;
                if (_DAT_01582bf0 <=
                    SQRT((fVar16 - fStack_468) * (fVar16 - fStack_468) +
                         (fVar1 - fStack_464) * (fVar1 - fStack_464) +
                         (fVar17 - fVar2) * (fVar17 - fVar2)) * fStack_4e0) {
                  fVar18 = 1.0;
                }
                fStack_4f4 = (fVar2 + fVar17) * 0.5;
                fStack_4f0 = (fVar16 + fStack_468) * 0.5;
                fStack_4ec = (fVar1 + fStack_464) * 0.5;
                fStack_468 = fStack_468 - fStack_4f0;
                fStack_464 = fStack_464 - fStack_4ec;
                fStack_500 = fVar18 * (fVar2 - fStack_4f4) + fStack_4f4;
                fStack_4fc = fVar18 * fStack_468 + fStack_4f0;
                fStack_4f8 = fVar18 * fStack_464 + fStack_4ec;
                fStack_4f4 = fVar18 * (fVar17 - fStack_4f4) + fStack_4f4;
                fStack_4f0 = fVar18 * (fVar16 - fStack_4f0) + fStack_4f0;
                fStack_4ec = fVar18 * (fVar1 - fStack_4ec) + fStack_4ec;
                if (1.0 <= fVar18) goto LAB_00d34e20;
              }
            }
          }
          else {
            iVar9 = (**(code **)(*piVar10 + 0x20))((void *)(piVar10));
            if (iVar9 == 0x2c9cc91) {
              iVar9 = iStack_4b0 + 1;
              bVar6 = iStack_4b0 < 3;
              iStack_4b0 = iVar9;
              if (bVar6) {
                fStack_4f4 = DAT_01582cf4;
                fStack_4f0 = DAT_01582cf8;
                fStack_4ec = DAT_01582cfc;
                fStack_500 = DAT_01582ce8;
                fStack_4fc = DAT_01582cec;
                fStack_4f8 = DAT_01582cf0;
LAB_00d34e20: ;
                puVar14 = *(undefined4 **)(*(int *)(local_4d0 + 0x58) + uStack_4e8 * 4);
                uStack_4e8 = uStack_4e8 + 1;
                if (puVar14 != (undefined4 *)0x0) {
                  puVar14[0x1f] = fStack_4f4;
                  puVar14[0x20] = fStack_4f0;
                  puVar14[0x21] = fStack_4ec;
                  puVar14[0x1c] = fStack_500;
                  puVar14[0x1d] = fStack_4fc;
                  puVar14[0x1e] = fStack_4f8;
                  puVar14[0x1b] =
                       SQRT((fStack_4ec - fStack_4f8) * (fStack_4ec - fStack_4f8) +
                            (fStack_4f0 - fStack_4fc) * (fStack_4f0 - fStack_4fc) +
                            (fStack_4f4 - fStack_500) * (fStack_4f4 - fStack_500));
                  puVar11 = (undefined4 *)(**(code **)(*piVar13 + 0x2c))((void *)(piVar13));
                  puVar14[3] = *puVar11;
                  puVar14[4] = puVar11[1];
                  uVar3 = puVar11[2];
                  *(ushort *)(puVar14 + 2) = *(ushort *)(puVar14 + 2) | 4;
                  *(short *)((int)puVar14 + 10) = *(short *)((int)puVar14 + 10) + 1;
                  puVar14[5] = uVar3;
                  pfVar8 = (float *)(**(code **)(*piVar13 + 0x30))((void *)(piVar13));
                  puVar11 = FUN_0059c190(auStack_23c,pfVar8);
                  puVar15 = puVar14 + 7;
                  for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
                    *puVar15 = *puVar11;
                    puVar11 = puVar11 + 1;
                    puVar15 = puVar15 + 1;
                  }
                  *(ushort *)(puVar14 + 2) = *(ushort *)(puVar14 + 2) | 2;
                  *(short *)((int)puVar14 + 10) = *(short *)((int)puVar14 + 10) + 1;
                  piVar13 = (int *)puVar14[0x19];
                  if (piVar10 != piVar13) {
                    (**(code **)*piVar10)((void *)(piVar10));
                    puVar14[0x19] = piVar10;
                    if (piVar13 != (int *)0x0) {
                      (**(code **)(*piVar13 + 4))((void *)(piVar13));
                    }
                  }
                  puVar14[0x18] = 0x2e72cae;
                  puVar14[1] = puVar14[1] | 1;
                  (**(code **)(*(int *)*puVar14 + 0x16c))((void *)(*puVar14), puVar14,1);
                }
              }
            }
            else {
              iVar9 = (**(code **)(*piVar10 + 0x20))((void *)(piVar10));
              if ((iVar9 == 0x3a2511e) &&
                 (iVar9 = iStack_504 + 1, bVar6 = iStack_504 < 3, iStack_504 = iVar9, bVar6)) {
                pfVar8 = (float *)(**(code **)(*piVar13 + 0x68))((void *)(piVar13));
                fStack_4f4 = pfVar8[3];
                fStack_4f0 = pfVar8[4];
                fStack_4ec = pfVar8[5];
                fStack_500 = *pfVar8;
                fStack_4fc = pfVar8[1];
                fStack_4f8 = pfVar8[2];
                goto LAB_00d34e20;
              }
            }
          }
        }
        piVar13 = piStack_454;
        piVar10 = piStack_450;
      } while (local_50c < piStack_4ac);
    }
    for (; piVar4 = piStack_450, piVar13 < piStack_450; piVar13 = piVar13 + 1) {
      piStack_450 = piVar10;
      if ((int *)*piVar13 != (int *)0x0) {
        (**(code **)(*(int *)*piVar13 + 0xc0))((void *)(*piVar13));
      }
      piVar10 = piStack_450;
      piStack_450 = piVar4;
    }
    if (piStack_454 == (int *)0x0) {
      return;
    }
    iVar9 = piStack_454[-1];
    piStack_450 = piVar10;
  }
  if (iVar9 != 0) {
    FUN_00f47380((int)piStack_454);
  }
  return;
}
#undef local_50c
#undef piStack_508
#undef iStack_504
#undef fStack_500
#undef fStack_4fc
#undef fStack_4f8
#undef fStack_4f4
#undef fStack_4f0
#undef fStack_4ec
#undef uStack_4e8
#undef local_4e1
#undef fStack_4e0
#undef local_4dc
#undef local_4d8
#undef local_4d4
#undef local_4d0
#undef fStack_4cc
#undef fStack_4c8
#undef fStack_4c4
#undef fStack_4c0
#undef fStack_4bc
#undef fStack_4b8
#undef fStack_4b4
#undef iStack_4b0
#undef piStack_4ac
#undef fStack_4a8
#undef fStack_4a4
#undef fStack_4a0
#undef fStack_49c
#undef fStack_498
#undef fStack_494
#undef pfStack_490
#undef fStack_48c
#undef fStack_488
#undef fStack_484
#undef fStack_480
#undef uStack_47c
#undef fStack_478
#undef fStack_474
#undef fStack_470
#undef auStack_46c
#undef fStack_468
#undef fStack_464
#undef fStack_460
#undef fStack_45c
#undef fStack_458
#undef piStack_454
#undef piStack_450
#undef puStack_44c
#undef uStack_440
#undef aiStack_43c
#undef auStack_23c
#undef piStack_218
#undef piStack_214
#undef aiStack_200
#undef DAT_01582bdc
#undef DAT_01582be0
#undef DAT_01582be4
#undef DAT_01582be8
#undef DAT_01582bec
#undef DAT_0169e17c
#undef DAT_0169e180
#undef DAT_0169e184
#undef _DAT_01582bd8
#undef _DAT_01582bf0
#undef _DAT_01582bf4
#define DAT_01582bdc (*(undefined4 *)GIMG(0x1582bdc))
#define DAT_01582be0 (*(undefined4 *)GIMG(0x1582be0))
#define DAT_01582be4 (*(undefined4 *)GIMG(0x1582be4))
#define DAT_01582be8 (*(undefined4 *)GIMG(0x1582be8))
#define DAT_01582bec (*(undefined4 *)GIMG(0x1582bec))
#define DAT_0169e17c (*(float *)GIMG(0x169e17c))
#define DAT_0169e180 (*(float *)GIMG(0x169e180))
#define DAT_0169e184 (*(float *)GIMG(0x169e184))

// FUN_00d34f90 @ 0x00d34f90 (SporeApp(V2).c:1484976) [ci_lift]
void FUN_00d34f90_ghidra(void *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_00b3d250();
  if (piVar1 != (int *)0x0) {
    if (*(char *)((int)param_1 + 0x54) != '\0') {
      FUN_00d342d0((int)param_1);
    }
    FUN_00d32df0(param_1,piVar1);
  }
  return;
}

// FUN_00d35030 @ 0x00d35030 (SporeApp(V2).c:1485004) [code_label, vcall_this]
#undef DAT_0169e17c
#undef DAT_0169e180
#undef DAT_0169e184
#define DAT_0169e17c (*(undefined4 *)GIMG(0x169e17c))
#define DAT_0169e180 (*(undefined4 *)GIMG(0x169e180))
#define DAT_0169e184 (*(undefined4 *)GIMG(0x169e184))
void FUN_00d35030(int param_1)
{
  extern uint LAB_00eb9968();
  int *this;
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  
  this = (int *)(param_1 + 0x58);
  if (*(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58) >> 2 != 0) {
    FUN_00d34230(param_1);
  }
  piVar4 = (int *)SP_ModelManager();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4), &LAB_00eb9968);
  if (piVar4 != (int *)0x0) {
    (**(code **)*piVar4)((void *)(piVar4));
  }
  FUN_00473270(this,5);
  uVar8 = 0;
  uVar5 = *(int *)(param_1 + 0x5c) - *this >> 2;
  if (uVar5 != 0) {
    do {
      piVar2 = (int *)(*this + uVar8 * 4);
      if (*(int *)(*this + uVar8 * 4) == 0) {
        puVar6 = (undefined4 *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x2e81370,DAT_0169e1c8,0x10);
        puVar9 = (undefined4 *)*piVar2;
        if (puVar6 != puVar9) {
          if (puVar6 != (undefined4 *)0x0) {
            puVar6[0x10] = puVar6[0x10] + 1;
          }
          *piVar2 = (int)puVar6;
          if (puVar9 != (undefined4 *)0x0) {
            if ((int)puVar9[0x10] < 2) {
              (**(code **)(*(int *)*puVar9 + 0x170))((void *)(*puVar9), puVar9,(uint)puVar9[1] >> 0x1f);
            }
            else {
              puVar9[0x10] = puVar9[0x10] + -1;
            }
          }
        }
        iVar3 = *(int *)(*this + uVar8 * 4);
        puVar9 = &DAT_0169e1cc;
        puVar6 = (undefined4 *)(iVar3 + 0x1c);
        for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar6 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar6 = puVar6 + 1;
        }
        *(undefined4 *)(iVar3 + 0x18) = 0x3f800000;
        *(undefined4 *)(iVar3 + 0xc) = DAT_0169e17c;
        *(undefined4 *)(iVar3 + 0x10) = DAT_0169e180;
        *(undefined4 *)(iVar3 + 0x14) = DAT_0169e184;
        *(undefined2 *)(iVar3 + 8) = 0;
        *(undefined2 *)(iVar3 + 10) = 0;
        puVar1 = (uint *)(*(int *)(*this + uVar8 * 4) + 4);
        *puVar1 = *puVar1 & 0xfffffffe;
        puVar9 = *(undefined4 **)(*this + uVar8 * 4);
        (**(code **)(*(int *)*puVar9 + 0x16c))((void *)(*puVar9), puVar9,0);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar5);
  }
  if (piVar4 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00d3517c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar4 + 4))((void *)(piVar4));
  return;
}
#undef DAT_0169e17c
#undef DAT_0169e180
#undef DAT_0169e184
#define DAT_0169e17c (*(float *)GIMG(0x169e17c))
#define DAT_0169e180 (*(float *)GIMG(0x169e180))
#define DAT_0169e184 (*(float *)GIMG(0x169e184))

// FUN_00d35190 @ 0x00d35190 (SporeApp(V2).c:1485085) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_01582bc8
#undef DAT_0169e170
#undef DAT_0169e294
#undef DAT_0169e37c
#undef _DAT_01582bac
#undef _DAT_01582bb0
#undef _DAT_01582d20
#define DAT_01582bc8 (*(uint *)GIMG(0x1582bc8))
#define DAT_0169e170 (*(char *)GIMG(0x169e170))
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
#define DAT_0169e37c (*(char *)GIMG(0x169e37c))
#define _DAT_01582bac (*(undefined4 *)GIMG(0x1582bac))
#define _DAT_01582bb0 (*(undefined4 *)GIMG(0x1582bb0))
#define _DAT_01582d20 (*(undefined4 *)GIMG(0x1582d20))
undefined4 FUN_00d35190_ghidra(void *this, uint param_1, int *param_2)
{
  GHIDRA_FRAME(0x1a8);
  extern uint LAB_00d3528d();
  extern uint LAB_00d3534d();
  extern uint LAB_00d35424();
  extern uint LAB_00d354a3();
  extern uint LAB_00d35d4b();
  extern uint LAB_00d35d98();
  undefined4 stack0xfffffe14;
  undefined4 stack0xfffffe4c;
  char cVar1;
  int *in_EAX;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int *piVar5;
  uint *puVar6;
  int *piVar7;
  undefined3 uVar15;
  uint uVar8;
  int *piVar9;
  float *pfVar10;
  int *piVar11;
  float fVar12;
  float *pfVar13;
  int iVar14;
  float unaff_EBX;
  int *unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  bool bVar16;
  bool bVar17;
  float10 fVar18;
  float fVar19;
  longlong lVar20;
  undefined4 in_stack_fffffe14;
  undefined4 in_stack_fffffe18;
  undefined4 in_stack_fffffe1c;
  undefined4 in_stack_fffffe20;
  undefined4 in_stack_fffffe24;
  undefined4 in_stack_fffffe28;
  undefined *puVar21;
  int *piVar22;
  int iVar23;
  char cVar24;
#define local_1a8 GHIDRA_FVAR(int, 0x1a8)
#define piStack_1a4 GHIDRA_FVAR(int *, 0x1a4)
#define piStack_1a0 GHIDRA_FVAR(int *, 0x1a0)
#define piStack_19c GHIDRA_FVAR(int *, 0x19c)
#define piStack_198 GHIDRA_FVAR(int *, 0x198)
#define fStack_194 GHIDRA_FVAR(float, 0x194)
#define local_190 GHIDRA_FVAR(float, 0x190)
#define piStack_18c GHIDRA_FVAR(int *, 0x18c)
#define fStack_188 GHIDRA_FVAR(float, 0x188)
#define fStack_184 GHIDRA_FVAR(float, 0x184)
#define fStack_180 GHIDRA_FVAR(float, 0x180)
#define fStack_17c GHIDRA_FVAR(float, 0x17c)
#define fStack_178 GHIDRA_FVAR(float, 0x178)
#define fStack_174 GHIDRA_FVAR(float, 0x174)
#define fStack_170 GHIDRA_FVAR(float, 0x170)
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define iStack_160 GHIDRA_FVAR(int, 0x160)
#define piStack_15c GHIDRA_FVAR(int *, 0x15c)
#define piStack_158 GHIDRA_FVAR(int *, 0x158)
#define auStack_154 GHIDRA_FARR(undefined4, [3], 0x154)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define afStack_130 GHIDRA_FARR(float, [3], 0x130)
#define auStack_124 GHIDRA_FARR(undefined4, [3], 0x124)
#define afStack_118 GHIDRA_FARR(float, [2], 0x118)
#define afStack_110 GHIDRA_FARR(float, [4], 0x110)
#define piStack_100 GHIDRA_FVAR(int *, 0x100)
#define iStack_fc GHIDRA_FVAR(int, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define auStack_f0 GHIDRA_FARR(undefined1, [8], 0xf0)
#define aiStack_e8 GHIDRA_FARR(int, [29], 0xe8)
#define aiStack_74 GHIDRA_FARR(int, [29], 0x74)
  
  local_190 = 0.0;
  if (param_1 == 0x477f66c) {
    iVar2 = FUN_00b3d4d0();
    FUN_00ad7dc0(iVar2);
    iVar2 = FUN_00d38840();
    FUN_00d2c200(*(void **)(iVar2 + 0x68),0);
    cVar24 = '\x01';
    puVar21 = &DAT_01654c02;
    cVar1 = '\x01';
    pvVar3 = (void *)FUN_00b3d410();
    uVar4 = FUN_00e3e350(pvVar3,cVar1,puVar21,cVar24);
    if (*(char *)((int)this + 0xbc) == '\0') {
      puVar21 = &DAT_01654c02;
      pvVar3 = (void *)FUN_00b3d320();
      uVar4 = FUN_00b1e410(pvVar3,puVar21);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    *(undefined1 *)((int)this + 0xbd) = 1;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  if (param_1 == 0xd33b6aa2) {
    uVar4 = FUN_00bc3170((int)this + 0x58);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  if (*(char *)((int)this + 0xc) != '\0') {
    if (param_1 == 0x44eaa93) {
  LAB_00d3528d: ;
      uVar4 = FUN_00d2eb70();
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    piVar5 = (int *)FUN_00b3d250();
    iVar2 = (**(code **)(*piVar5 + 0x34))((void *)(piVar5));
    if (iVar2 == 2) {
      if (param_1 == 0x452e0ca) {
        FUN_00dd1840('\x01');
  LAB_00d352f3: ;
        piVar5 = (int *)FUN_00b3d250();
        uVar4 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (param_1 == 0xb332763d) {
        piVar5 = (int *)(**(code **)(*param_2 + 0x10))((void *)(param_2));
        puVar6 = (uint *)(**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
        in_EAX = (int *)0x0;
        if (puVar6 != (uint *)0x0) {
          piVar5 = (int *)FUN_00bd6a60(puVar6);
          in_EAX = (int *)0x0;
          if (piVar5 != (int *)0x0) {
            uVar4 = FUN_00dd1aa0(piVar5);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
        }
      }
      else {
        in_EAX = (int *)0x0;
        if (param_1 == 0xf3327645) goto LAB_00d3528d;
      }
      goto LAB_00d366af;
    }
    if (param_1 == 0x620222b) {
  LAB_00d3534d: ;
      uVar4 = FUN_00d2ebc0();
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    piVar5 = (int *)FUN_00b3d250();
    iVar2 = (**(code **)(*piVar5 + 0x34))((void *)(piVar5));
    if (iVar2 == 3) {
      if (param_1 == 0x620271c) {
        FUN_00e09a50('\0');
        goto LAB_00d352f3;
      }
      if (param_1 == 0x62663dc) {
        piVar5 = (int *)(**(code **)(*param_2 + 0x10))((void *)(param_2));
        puVar6 = (uint *)(**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
        in_EAX = (int *)0x0;
        if (puVar6 != (uint *)0x0) {
          piVar5 = (int *)FUN_00bd6a60(puVar6);
          in_EAX = (int *)0x0;
          if (piVar5 != (int *)0x0) {
            uVar4 = FUN_00e09bf0(piVar5);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
        }
      }
      else {
        in_EAX = (int *)0x0;
        if (param_1 == 0x62663dd) goto LAB_00d3534d;
      }
      goto LAB_00d366af;
    }
    iVar2 = FUN_00b3d300();
    piVar5 = (int *)FUN_00b1fdb0(iVar2);
    in_EAX = piVar5;
    if (*(char *)((int)piVar5 + 0xb5e) == '\0') {
      if ((param_2 == (int *)0x0) ||
         (piVar7 = (int *)(**(code **)(*param_2 + 0x10))((void *)(param_2)), piVar7 == (int *)0x0)) {
        puVar6 = (uint *)0x0;
    LAB_00d35424: ;
        piStack_1a0 = (int *)0x0;
        local_190 = 1.4013e-45;
        piVar7 = FUN_005bf350(&fStack_144,&piStack_1a0);
      }
      else {
        puVar6 = (uint *)(**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
        fStack_194 = (float)(**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
        (**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
        piVar7 = piStack_18c;
        if (piStack_18c == (int *)0x0) goto LAB_00d35424;
      }
      piVar7 = FUN_005727b0(piVar7);
      iVar2 = *piVar7;
      if ((((uint)local_190 & 1) != 0) && (((uint)fStack_134 & 4) != 0)) {
        FUN_0093db80(&fStack_144,'\0');
      }
      in_EAX = (int *)FUN_00d51660();
      if (((uint)in_EAX[0x1b] >> 4 & 1) != 0) {
        if (param_1 == 0x1c41da1) {
          (**(code **)(*piVar5 + 0xe8))((void *)(piVar5));
          piVar7 = FUN_00d539d0();
          if (piVar7 != (int *)0x0) {
            FUN_00d52e40(1);
          }
    LAB_00d354a3: ;
          uVar4 = (**(code **)(*piVar5 + 0x84))((void *)(piVar5));
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
        goto LAB_00d366af;
      }
      uVar15 = (undefined3)((uint)in_EAX >> 8);
      if (param_1 < 0x4fe41c1) {
        if (param_1 == 0x4fe41c0) {
          if (puVar6 != (uint *)0x0) {
            piVar5 = (int *)FUN_00bd6a60(puVar6);
            in_EAX = (int *)0x0;
            if (((piVar5 != (int *)0x0) &&
                (in_EAX = FUN_00ac80d0(piVar5,0x18eb45e), in_EAX != (int *)0x0)) && (in_EAX[0x2c8] != 0)
               ) {
              uVar4 = FUN_00435e90();
              FUN_00435ed0(0x65f6559d,uVar4);
              iVar2 = in_EAX[0x16a];
              (**(code **)(iVar2 + 0x58))();
              uVar4 = (**(code **)(iVar2 + 0x18))();
              return CONCAT31((int3)((uint)uVar4 >> 8),1);
            }
          }
        }
        else if (param_1 < 0x1c6d8ae) {
          if (param_1 == 0x1c6d8ad) {
            if (puVar6 != (uint *)0x0) {
              piVar7 = (int *)FUN_00bd6a60(puVar6);
              in_EAX = (int *)0x0;
              if ((piVar7 != (int *)0x0) &&
                 (in_EAX = FUN_00ac80d0(piVar7,0x18eb45e), in_EAX != (int *)0x0)) {
                piVar5 = in_EAX;
              }
            }
            if ((piVar5 != (int *)0x0) && (piVar5[0x2c8] != 0)) {
              FUN_00bfd1a0(piVar5 + 0x16a,20.0);
              fVar18 = FUN_00c0b9c0((int)piVar5);
              uVar4 = FUN_00c0b9d0(piVar5,(float)(fVar18 + (float10)20.0));
              return CONCAT31((int3)((uint)uVar4 >> 8),1);
            }
          }
          else if (param_1 < 0x1c0e6e8) {
            if (param_1 == 0x1c0e6e7) {
              piStack_1a0 = (int *)0x4;
              iVar2 = (**(code **)(*piVar5 + 0xd8))((void *)(piVar5));
              fStack_174 = (float)(iVar2 + 1);
              (**(code **)(*piVar5 + 0xdc))((void *)(piVar5));
              piVar5 = FUN_00d539d0();
              in_EAX = (int *)0x0;
              if (piVar5 != (int *)0x0) {
                piVar5[6] = 3;
                return CONCAT31((int3)((uint)piVar5 >> 8),1);
              }
            }
            else {
              if (param_1 == 0x19d5174) {
                if (DAT_0169e170 == '\0') {
                  uVar8 = FUN_00d31a70((void *)((int)this + -0x48),'\x01','\x01');
                  DAT_0169e37e = 1;
                  return CONCAT31((int3)(uVar8 >> 8),1);
                }
                uVar4 = FUN_00d32330((float)((int)this + -0x48));
                DAT_0169e37e = 0;
                return CONCAT31((int3)((uint)uVar4 >> 8),1);
              }
              if (param_1 == 0x19edcf3) {
                *(undefined1 *)(piVar5 + 0x2d7) = 0;
                cVar1 = FUN_00feba90((int)this + 0x58);
                if (cVar1 == '\0') {
                  FUN_00bc30f0((int)this + 0x58);
                  *(undefined1 *)((int)this + 0x79) = 0;
                }
                uVar8 = FUN_00d31a70((void *)((int)this + -0x48),'\x01','\0');
                DAT_0169e37e = 1;
                return CONCAT31((int3)(uVar8 >> 8),1);
              }
              if (param_1 == 0x1c0e5ee) {
                fVar18 = FUN_00d2e350();
                uVar4 = FUN_00d2e8a0((float)(((float10)1.1 * fVar18 + (float10)50.0) - fVar18));
                return CONCAT31((int3)((uint)uVar4 >> 8),1);
              }
            }
          }
          else {
            if (param_1 == 0x1c38e3b) {
              piVar5 = (int *)0x0;
              if (puVar6 != (uint *)0x0) {
                piVar5 = (int *)FUN_00bd6a60(puVar6);
              }
              uVar4 = FUN_00d32fd0((void *)((int)this + -0x48),piVar5);
              return CONCAT31((int3)((uint)uVar4 >> 8),1);
            }
            if (param_1 == 0x1c41da1) {
              iVar2 = FUN_00c0ee60((int)piVar5);
              if (iVar2 != 0) goto LAB_00d354a3;
              piVar5 = (int *)FUN_00b3d250();
              in_EAX = (int *)(**(code **)(*piVar5 + 0x34))((void *)(piVar5));
              if (in_EAX == (int *)0x0) {
                piVar5 = (int *)SP_MessageServer();
                uVar4 = (**(code **)(*piVar5 + 0x14))((void *)(piVar5));
                return CONCAT31((int3)((uint)uVar4 >> 8),1);
              }
            }
          }
        }
        else if (param_1 < 0x2c4bfdb) {
          if (param_1 == 0x2c4bfda) {
            iVar2 = FUN_0067cab0();
            cVar1 = FUN_00801400(iVar2);
            cVar1 = cVar1 == '\0';
            pvVar3 = (void *)FUN_0067cab0();
            uVar4 = FUN_008013d0(pvVar3,cVar1);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
          if (param_1 == 0x248d179) {
            piVar5 = (int *)&DAT_00000001;
            pvVar3 = (void *)FUN_00d38840();
            uVar4 = FUN_00d3c6a0(pvVar3,piVar5);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
          if ((param_1 == 0x274847c) && (puVar6 != (uint *)0x0)) {
            piVar5 = (int *)FUN_00bd6a60(puVar6);
            in_EAX = (int *)0x0;
            if ((piVar5 != (int *)0x0) &&
               (in_EAX = (int *)FUN_00ac8710(piVar5), piVar5 = DAT_0168e814, in_EAX != (int *)0x0)) {
              if (DAT_0168e814 != in_EAX) {
                piVar5 = FUN_00c70110(&DAT_0168e814,in_EAX);
                return CONCAT31((int3)((uint)piVar5 >> 8),1);
              }
              if (DAT_0168e814 != (int *)0x0) {
                DAT_0168e814 = (int *)0x0;
                uVar4 = (**(code **)(*piVar5 + 0xc0))((void *)(piVar5));
                return CONCAT31((int3)((uint)uVar4 >> 8),1);
              }
            }
          }
        }
        else {
          if (param_1 == 0x2c4bfde) {
            *(bool *)((int)this + 0x79) = iVar2 == 0;
            return CONCAT31(uVar15,1);
          }
          if (param_1 == 0x3c7560d) {
            FUN_00c03190(piVar5,0,0x40000,0x7f7fffff,2,0,(int *)0x0,'\0');
            uVar4 = FUN_00d2f940(0,0x40000,(int *)0x0);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
        }
        goto LAB_00d366af;
      }
      if (0x716b83ff < param_1) {
        if (param_1 < 0xb0ee2730) {
          if (param_1 == 0xb0ee272f) {
            FUN_00b3d300();
            fVar19 = 6.0;
            fVar12 = 3.0;
            pfVar13 = (float *)(**(code **)(piVar5[0x30] + 0x2c))((void *)(piVar5 + 0x30));
            pfVar10 = afStack_130;
            pvVar3 = (void *)FUN_00b3d350();
            FUN_00b81780(pvVar3,pfVar10,pfVar13,fVar12,fVar19);
            iVar2 = piVar5[0x2c8];
            cVar24 = '\0';
            iVar23 = 0;
            cVar1 = '\0';
            iVar14 = 1;
            pfVar10 = afStack_130;
            pvVar3 = (void *)FUN_00b3d300();
            piVar7 = FUN_00b23940(pvVar3,pfVar10,iVar2,iVar14,cVar1,iVar23,cVar24);
            in_EAX = (int *)0x0;
            if (piVar7 != (int *)0x0) {
              iVar2 = FUN_00c04590((int)piVar5);
              piVar7[0x22] = *(int *)(iVar2 + 0x88);
              piVar7[0x3c] = *(int *)(iVar2 + 0xf0);
              FUN_00c6ace0(piVar7,'\x01');
              uVar4 = FUN_00c6b540((int)piVar7);
              return CONCAT31((int3)((uint)uVar4 >> 8),1);
            }
          }
          else {
            if (param_1 == 0x915a6a39) {
              FUN_00b41a40(&piStack_19c,piVar5 + 0x449);
              if (piStack_19c != piStack_198) {
                do {
                  piVar7 = (int *)FUN_00ac8960(*(int **)(*piStack_19c + 8));
                  if (((piVar7 != (int *)0x0) && (*(char *)((int)piVar7 + 0xb5e) == '\0')) &&
                     (((uint)piVar7[0x2d6] >> 8 & 1) == 0)) {
                    pfVar10 = (float *)(**(code **)(piVar5[0x30] + 0x2c))((void *)(piVar5 + 0x30));
                    pfVar13 = (float *)(**(code **)(piVar7[0x30] + 0x2c))((void *)(piVar7 + 0x30));
                    if ((pfVar13[2] - pfVar10[2]) * (pfVar13[2] - pfVar10[2]) +
                        (pfVar13[1] - pfVar10[1]) * (pfVar13[1] - pfVar10[1]) +
                        (*pfVar13 - *pfVar10) * (*pfVar13 - *pfVar10) < 100.0) {
                      piVar7[0x2d6] = piVar7[0x2d6] | 0x80;
                      puVar6 = (uint *)(piVar7 + 0x2ca);
                      piVar9 = (int *)0x3;
                      pvVar3 = (void *)FUN_00b3d4c0();
                      FUN_00ba48b0(pvVar3,piVar9,puVar6,piVar7);
                    }
                  }
                  FUN_00b3d850((int *)&piStack_19c);
                } while (piStack_19c != piStack_198);
              }
              piVar5 = (int *)FUN_00d37cb0();
              uVar4 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
              return CONCAT31((int3)((uint)uVar4 >> 8),1);
            }
            if (param_1 == 0x940666d2) {
              uVar8 = 0;
              pvVar3 = (void *)FUN_00b3d3f0();
              uVar4 = FUN_00e190c0(pvVar3,uVar8);
              return CONCAT31((int3)((uint)uVar4 >> 8),1);
            }
          }
        }
        else if (param_1 == 0xd02dcc68) {
          iStack_160 = (int)this + 0x58;
          lVar20 = FUN_00bc3190(iStack_160);
          if ((((int)((ulonglong)lVar20 >> 0x20) == 0) && ((uint)lVar20 <= DAT_01582bc8)) ||
             (*(char *)((int)this + 0x78) == '\0')) {
            if (iVar2 != 0) {
              *(undefined1 *)(piVar5 + 0x2d7) = 0;
              FUN_00d31a70((void *)((int)this + -0x48),'\x01','\x01');
              cVar1 = (**(code **)(piVar5[0x30] + 0xf8))((void *)(piVar5 + 0x30));
              if (cVar1 == '\0') {
                FUN_00c14750(piVar5,'\x01');
              }
            }
          }
          else {
            piVar7 = piVar5 + 0x30;
            pfVar10 = (float *)(**(code **)(piVar5[0x30] + 0x2c))((void *)(piVar5 + 0x30));
            (**(code **)(*piVar7 + 0x5c))((void *)(piVar7));
            cVar1 = FUN_00c0c120((int)piVar5);
            if (cVar1 == '\0') {
              fVar12 = 2.0;
            }
            else {
              fVar12 = 4.5;
            }
            fStack_188 = fStack_170 * fVar12 + *pfVar10;
            fStack_184 = pfVar10[1] + fStack_16c * fVar12;
            fStack_180 = pfVar10[2] + fStack_168 * fVar12;
            FUN_00d2ec50((int)piVar5,&fStack_188);
            FUN_00d20610((int)piVar7);
            pfVar10 = afStack_110;
            pfVar13 = (float *)(**(code **)(*piVar7 + 0x5c))((void *)(piVar7));
            fVar18 = FUN_00455cc0(pfVar13,pfVar10);
            fStack_180 = -1.0;
            local_190 = 1.0;
            piStack_15c = (int *)ghidra_f2p((float)fVar18);
            if ((float)fVar18 <= -1.0) {
              piStack_15c = (int *)0xbf800000;
            }
            if (1.0 <= ghidra_p2f((void *)(piStack_15c))) {
              piStack_15c = (int *)0x3f800000;
            }
            fVar18 = (float10)ghidra_CIacos();
            fStack_180 = 0.0;
            local_190 = 1.0;
            piStack_15c = (int *)ghidra_f2p((float)(fVar18 * (float10)1.4285715));
            if ((float)(fVar18 * (float10)1.4285715) <= 0.0) {
              piStack_15c = (int *)0x0;
            }
            if (1.0 <= ghidra_p2f((void *)(piStack_15c))) {
              piStack_15c = (int *)0x3f800000;
            }
            fVar12 = ghidra_p2f((void *)(piStack_15c)) * 1.1 + 0.4;
            iVar2 = *piVar7;
            FUN_00ad29d0(auStack_f0,&piStack_18c,fVar12 + _DAT_01582bac,fVar12 + _DAT_01582bb0);
            (**(code **)(iVar2 + 0xdc))();
            FUN_007a41a0(aiStack_e8);
            if ((*(char *)((int)piVar5 + 0x137) == '\0') && ((piVar5[0x44] & 0x1000U) == 0)) {
              iVar2 = *piVar7;
              FUN_00ac9850(aiStack_74);
              (**(code **)(iVar2 + 0xdc))();
              FUN_007a41a0(aiStack_74);
            }
            if ((*(uint *)(piVar5[0x2d3] + 0x1c8) & 0x10801) == 0) {
              FUN_00c03190(piVar5,0x100000,0,0x7f7fffff,0,0,(int *)0x0,'\0');
              FUN_00d2f940(0x100000,0,(int *)0x0);
            }
          }
          DAT_0169e37e = DAT_0169e170 == '\0';
          in_EAX = (int *)FUN_00bc3170(iStack_160);
          *(undefined1 *)((int)this + 0x79) = 1;
        }
        else if (param_1 == 0xd34b9713) {
          (**(code **)(*piVar5 + 0xdc))((void *)(piVar5));
          _Dst_0169e370 = &DAT_00000004;
          uVar4 = FUN_00d2e8a0(DAT_01582e38 + DAT_01582e3c + DAT_01582e40 + DAT_01582e44);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
        goto LAB_00d366af;
      }
      if (param_1 == 0x716b83ff) {
        FUN_00b41a40(&piStack_19c,piVar5 + 0x449);
        in_EAX = piStack_19c;
        if (piStack_19c != piStack_198) {
          do {
            iVar2 = FUN_00ac8960(*(int **)(*piStack_19c + 8));
            if (((iVar2 != 0) && (*(char *)(iVar2 + 0xb5e) == '\0')) &&
               ((*(uint *)(iVar2 + 0xb58) >> 8 & 1) == 0)) {
              pfVar10 = (float *)(**(code **)(piVar5[0x30] + 0x2c))((void *)(piVar5 + 0x30));
              pfVar13 = (float *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x2c))((void *)(iVar2 + 0xc0));
              if ((pfVar13[2] - pfVar10[2]) * (pfVar13[2] - pfVar10[2]) +
                  (pfVar13[1] - pfVar10[1]) * (pfVar13[1] - pfVar10[1]) +
                  (*pfVar13 - *pfVar10) * (*pfVar13 - *pfVar10) < 100.0) {
                (**(code **)(*(int *)(iVar2 + 0x5a8) + 0x18))((void *)(iVar2 + 0x5a8));
                iVar14 = FUN_008e7f80(iVar2 + 0x5a8);
                if (iVar14 == 2) {
                  uStack_f8 = 0;
                  piStack_100 = piVar5;
                  iStack_fc = iVar2;
                  FUN_00d39360(DAT_0169e294,0xd335362c,(int *)&piStack_100);
                }
              }
            }
            FUN_00b3d850((int *)&piStack_19c);
          } while (piStack_19c != piStack_198);
          return CONCAT31((int3)((uint)piStack_19c >> 8),1);
        }
        goto LAB_00d366af;
      }
      if (0x13cdf6fa < param_1) {
        if (param_1 == 0x50e6232d) {
          if (puVar6 != (uint *)0x0) {
            piVar5 = (int *)FUN_00bd6a60(puVar6);
            in_EAX = (int *)0x0;
            if (piVar5 != (int *)0x0) {
              piVar5 = (int *)FUN_00ac86f0(piVar5);
              in_EAX = (int *)0x0;
              if (piVar5 != (int *)0x0) {
                uVar4 = (**(code **)(*piVar5 + 0x48))((void *)(piVar5));
                return CONCAT31((int3)((uint)uVar4 >> 8),1);
              }
            }
          }
        }
        else if (param_1 == 0x53c4bde7) {
          DAT_0169e37c = DAT_0169e37c == '\0';
          in_EAX = (int *)CONCAT31(uVar15,DAT_0169e37c);
          if ((bool)DAT_0169e37c) {
            uVar4 = FUN_00d32330((float)((int)this + -0x48));
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
        }
        goto LAB_00d366af;
      }
      if (param_1 == 0x13cdf6fa) {
        iVar2 = FUN_00d2e490();
        uVar4 = FUN_00d2e4a0((uint)(iVar2 == 0),'\x01');
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (param_1 != 0x51893a3) {
        if (param_1 != 0x64d50e0) {
          if (param_1 == 0x65fa504) {
            uVar4 = FUN_00b676a0();
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
          goto LAB_00d366af;
        }
        if (puVar6 == (uint *)0x0) goto LAB_00d366af;
        piVar7 = (int *)FUN_00bd6a60(puVar6);
        piVar7 = (int *)FUN_00ac8960(piVar7);
        in_EAX = (int *)0x0;
        if (piVar7 == (int *)0x0) goto LAB_00d366af;
        FUN_00b3d4c0();
        FUN_00ba4f30(piVar7);
        (**(code **)(*piVar5 + 0x84))((void *)(piVar5));
        goto LAB_00d35f73;
      }
      piStack_18c = (int *)0x0;
      puVar21 = (undefined *)FUN_00b5b800();
      if (puVar21 == &DAT_01654c10) {
        (**(code **)(piVar5[0x30] + 0x2c))((void *)(piVar5 + 0x30));
        fStack_170 = 3.4028235e+38;
        piStack_15c = (int *)0x7f7fffff;
        fStack_174 = 0.0;
        piVar7 = (int *)FUN_00c0ee60((int)piVar5);
        piStack_1a0 = piVar7;
        piVar9 = (int *)FUN_0067dd10();
        piVar9 = (int *)(**(code **)(*piVar9 + 0x50))((void *)(piVar9));
        pvVar3 = (void *)(**(code **)(*piVar9 + 0x1c))((void *)(piVar9));
        FUN_007c3d30(pvVar3,&fStack_184,auStack_124,auStack_154,&fStack_16c);
        if (piVar7 != (int *)0x0) {
          piVar7 = (int *)(**(code **)(*piVar7 + 8))((void *)(piVar7));
          pfVar10 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
          piStack_19c = (int *)ghidra_f2p((*pfVar10 - fStack_184));
          piStack_198 = (int *)ghidra_f2p((pfVar10[1] - fStack_180));
          fStack_194 = pfVar10[2] - fStack_17c;
          pfVar10 = FUN_00449c20(afStack_118,(float *)&piStack_19c);
          fStack_178 = pfVar10[1] * fStack_168 + pfVar10[2] * fStack_164 + fStack_16c * *pfVar10;
        }
        fStack_144 = 0.0;
        fStack_140 = 0.0;
        fStack_13c = 0.0;
        piVar7 = (int *)FUN_00b3d240();
        piVar22 = (int *)0x0;
        uVar4 = 0xd35b02;
        (**(code **)(*piVar7 + 0x48))((void *)(piVar7));
        piVar9 = piStack_158;
        piVar7 = piStack_15c;
        SP_TargetSortCompare_TargetSortCompare(&stack0xfffffe14,&piStack_19c,&fStack_13c,_DAT_01582d20);
        FUN_00d34fc0(piVar7,piVar9,in_stack_fffffe14,in_stack_fffffe18,in_stack_fffffe1c,
                     in_stack_fffffe20,in_stack_fffffe24,in_stack_fffffe28,uVar4);
        piStack_1a0 = (int *)((int)piStack_158 - (int)piStack_15c >> 2);
        local_1a8 = 0;
        fStack_170 = 0.0;
        if ((int)piStack_1a0 < 1) {
    LAB_00d35dda: ;
          piVar7 = piVar22;
          piVar22 = unaff_EDI;
          if (unaff_EDI == (int *)0x0) {
            unaff_ESI = (int *)FUN_00ad92d0((int *)&piStack_15c);
            goto LAB_00d35f19;
          }
        }
        else {
          do {
            if (DAT_01582d1c <= local_1a8) break;
            piVar7 = (int *)piStack_15c[(int)fStack_170];
            iVar2 = (**(code **)(*piVar7 + 0xac))((void *)(piVar7));
            if ((iVar2 != 0) &&
               (iVar2 = (**(code **)(*piVar7 + 0xac))((void *)(piVar7)), *(float *)(iVar2 + 0x8c) <= 0.0)) {
              piVar9 = (int *)FUN_00cb45b0(piVar7);
              uVar4 = FUN_00d30f60(piVar9);
              if (((char)uVar4 != '\0') && (piVar9 != piVar5 + 0x16a)) {
                piVar11 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9));
                fStack_178 = (float)(**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
                fVar12 = (float)(**(code **)(*piVar11 + 0x4c))((void *)(piVar11));
                if (((((fVar12 != fStack_178) && (iVar2 = FUN_008e7f80((int)piVar9), iVar2 != 2)) &&
                     (cVar1 = FUN_00bfc480((int)piVar9), cVar1 == '\0')) && (piVar9 != unaff_EDI)) &&
                   ((iVar2 = FUN_00ae33b0(piVar9), iVar2 == 0 ||
                    ((*(uint *)(iVar2 + 0xb58) >> 8 & 1) == 0)))) {
                  local_1a8 = local_1a8 + 1;
                  pfVar10 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
                  fStack_148 = *pfVar10 - ghidra_p2f((void *)(piStack_19c));
                  fStack_144 = pfVar10[1] - ghidra_p2f((void *)(piStack_198));
                  fStack_140 = pfVar10[2] - fStack_194;
                  FUN_00449c20((float *)&stack0xfffffe4c,&fStack_148);
                  if (unaff_EDI == (int *)0x0) {
    LAB_00d35d4b: ;
                    fVar12 = fStack_13c * ghidra_p2f((void *)(unaff_ESI)) + fStack_138 * ghidra_p2f((void *)(unaff_EBP)) +
                             fStack_134 * unaff_EBX;
                    if (piVar22 != (int *)0x0) {
                      bVar17 = fVar12 == fStack_188;
                      bVar16 = fVar12 < fStack_188;
                      goto LAB_00d35d8c;
                    }
                  }
                  else {
                    piVar7 = (int *)(**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI));
                    iVar2 = (**(code **)(*piVar7 + 0xac))((void *)(piVar7));
                    if (iVar2 == 0) goto LAB_00d35d4b;
                    piVar7 = (int *)(**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI));
                    iVar2 = (**(code **)(*piVar7 + 0xac))((void *)(piVar7));
                    if (*(float *)(iVar2 + 0x8c) != 0.0) goto LAB_00d35d4b;
                    fVar12 = ghidra_p2f((void *)(unaff_ESI)) * fStack_184 + ghidra_p2f((void *)(unaff_EBP)) * fStack_180 +
                             unaff_EBX * fStack_17c;
                    if (fVar12 < fStack_174) {
                      piStack_18c = piVar9;
                      fStack_174 = fVar12;
                    }
                    if (fVar12 <= local_190) goto LAB_00d35d98;
                    bVar17 = fStack_188 == fVar12;
                    bVar16 = fStack_188 < fVar12;
    LAB_00d35d8c: ;
                    if (bVar16 || bVar17) goto LAB_00d35d98;
                  }
                  piVar22 = piVar9;
                  fStack_188 = fVar12;
                }
              }
            }
    LAB_00d35d98: ;
            fStack_170 = (float)((int)fStack_170 + 1);
          } while ((int)fStack_170 < (int)piStack_1a0);
          piVar7 = piStack_18c;
          if (piVar22 == (int *)0x0) {
            if (piStack_18c != (int *)0x0) {
              piStack_1a4 = (int *)FUN_00ae33b0(piStack_18c);
              unaff_ESI = (int *)FUN_00ad92d0((int *)&piStack_15c);
              goto LAB_00d35f19;
            }
            goto LAB_00d35dda;
          }
        }
        piVar7 = piVar22;
        piStack_1a4 = (int *)FUN_00ae33b0(piVar7);
        unaff_ESI = (int *)FUN_00ad92d0((int *)&piStack_15c);
      }
      else {
        pfVar10 = (float *)(**(code **)(piVar5[0x30] + 0x2c))((void *)(piVar5 + 0x30));
        fVar12 = 3.4028235e+38;
        FUN_00b41a40(&stack0xfffffe4c,piVar5 + 0x449);
        in_EAX = unaff_ESI;
        piStack_1a4 = (int *)0x0;
        if (unaff_ESI == unaff_EBP) goto LAB_00d366af;
        do {
          piVar7 = (int *)FUN_00ac8960(*(int **)(*unaff_ESI + 8));
          if (((piVar7 != (int *)0x0) && (*(char *)((int)piVar7 + 0xb5e) == '\0')) &&
             ((((uint)piVar7[0x2d6] >> 8 & 1) == 0 && (piVar7[0x2c8] != piVar5[0x2c8])))) {
            pfVar13 = (float *)(**(code **)(piVar7[0x30] + 0x2c))((void *)(piVar7 + 0x30));
            fVar19 = (*pfVar13 - *pfVar10) * (*pfVar13 - *pfVar10) +
                     (pfVar13[2] - pfVar10[2]) * (pfVar13[2] - pfVar10[2]) +
                     (pfVar13[1] - pfVar10[1]) * (pfVar13[1] - pfVar10[1]);
            if ((piStack_1a4 == (int *)0x0) || (fVar19 < fVar12)) {
              piStack_1a4 = piVar7;
              fVar12 = fVar19;
            }
          }
          FUN_00b3d850((int *)&stack0xfffffe4c);
        } while (unaff_ESI != unaff_EBP);
        if (piStack_1a4 == (int *)0x0) goto LAB_00d366af;
        piVar7 = piStack_1a4 + 0x16a;
      }
    LAB_00d35f19: ;
      in_EAX = unaff_ESI;
      if ((piVar7 != (int *)0x0) && (in_EAX = (int *)FUN_00c0ee60((int)piVar5), piVar7 != in_EAX)) {
        if (piStack_1a4 != (int *)0x0) {
          piVar7 = piStack_1a4;
          FUN_00b3d4c0();
          FUN_00ba4f30(piVar7);
        }
        (**(code **)(*piVar5 + 0x84))((void *)(piVar5));
        if ((piStack_1a4 != (int *)0x0) &&
           (puVar21 = (undefined *)FUN_00b5b800(), puVar21 != &DAT_01654c10)) {
          uVar8 = 0x533535db;
          FUN_00d38840();
          FUN_00d3cdc0(uVar8);
        }
    LAB_00d35f73: ;
        puVar6 = FUN_00bc97f0((void *)(piVar5[0x2d3] + 8),0x100000,0,0x7f7fffff,(int *)0x0);
        return CONCAT31((int3)((uint)puVar6 >> 8),1);
      }
    }
  }
LAB_00d366af: ;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_1a8
#undef piStack_1a4
#undef piStack_1a0
#undef piStack_19c
#undef piStack_198
#undef fStack_194
#undef local_190
#undef piStack_18c
#undef fStack_188
#undef fStack_184
#undef fStack_180
#undef fStack_17c
#undef fStack_178
#undef fStack_174
#undef fStack_170
#undef fStack_16c
#undef fStack_168
#undef fStack_164
#undef iStack_160
#undef piStack_15c
#undef piStack_158
#undef auStack_154
#undef fStack_148
#undef fStack_144
#undef fStack_140
#undef fStack_13c
#undef fStack_138
#undef fStack_134
#undef afStack_130
#undef auStack_124
#undef afStack_118
#undef afStack_110
#undef piStack_100
#undef iStack_fc
#undef uStack_f8
#undef auStack_f0
#undef aiStack_e8
#undef aiStack_74
#undef DAT_01582bc8
#undef DAT_0169e170
#undef DAT_0169e294
#undef DAT_0169e37c
#undef _DAT_01582bac
#undef _DAT_01582bb0
#undef _DAT_01582d20
#define DAT_01582bc8 (*(undefined4 *)GIMG(0x1582bc8))
#define DAT_0169e170 (*(undefined1 *)GIMG(0x169e170))
#define DAT_0169e294 (*(int *)GIMG(0x169e294))
#define DAT_0169e37c (*(undefined1 *)GIMG(0x169e37c))

// FUN_00d36940 @ 0x00d36940 (SporeApp(V2).c:1485824) [frame, vcall_this]
void FUN_00d36940(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int *piVar2;
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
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
  FUN_00b1c080(local_14,0,"CRGNeutral");
  FUN_00b1c080(local_14,1,"CRGFreeCamera");
  FUN_00b1c080(local_14,2,"CRGBanContent");
  FUN_00b1c080(local_14,3,"CRGInspectContent");
  if ((param_1 == 0) || (param_1 != 1)) {
    FUN_00b1b410(local_14,(LPCWSTR)"UIMachineCreature");
    *(undefined1 *)((int)this + 0x106) = 1;
  }
  else {
    FUN_00b1b410(local_14,(LPCWSTR)"UIMachineCreatureTwoButton");
    *(undefined1 *)((int)this + 0x106) = 0;
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,2,1,0x3ff,1000,0xffffffff,0,0xb332763d,0xffffffff,2,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,2,4,0x3ff,0x1b,0xffffffff,0,0xf3327645,0,0,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,2,6,0x3ff,0xffffffff,0xffffffff,0,0x639939b,0xffffffff,2,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,2,1,0x3ff,0x3ea,0xffffffff,0,0x6493c83,1,2,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,2,3,0x3ff,0x3ea,0xffffffff,0,0x6493c83,0,2,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,3,1,0x3ff,1000,0xffffffff,0,0x62663dc,0xffffffff,3,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,3,4,0x3ff,0x1b,0xffffffff,0,0x62663dd,0,0,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,3,1,0x3ff,0x3ea,0xffffffff,0,0x6493c83,1,3,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,3,3,0x3ff,0x3ea,0xffffffff,0,0x6493c83,0,3,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0,10,0x3ff,0x21,0xffffffff,0,0x3c7560d,0,0xfffffffe,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,0x18,0xffffffff,0,0x35f7b83,1,0xfffffffe,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,0xb,0x3ff,0x18,0xffffffff,0,0x35f7b83,0,0xfffffffe,0,&local_24,0)
  ;
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,0x15,0xffffffff,0,0x1c41da1,0,0xfffffffe,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,0x51893ad,0xffffffff,0,0x51893a3,0,0xfffffffe,0,
               &local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,0x540665ff,0xffffffff,0,0x940666d2,0,0xfffffffe,0,
               &local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,0x14,0xffffffff,0,0x50567351,1,0xfffffffe,0,&local_24,0)
  ;
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,1,0xffffffff,0,0x27c7119,1,0xfffffffe,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,2,0xffffffff,0,0x27c7119,1,0xfffffffe,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,3,0xffffffff,0,0x27c67ea,1,0xfffffffe,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,4,0xffffffff,0,0x27c67ea,1,0xfffffffe,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,0x93cf382f,0xffffffff,0,0x53c4bde7,1,0xfffffffe,0,
               &local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,0x10,0xffffffff,0,0x705673e1,1,0xfffffffe,0,&local_24,0)
  ;
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,0xb,0x3ff,0x10,0xffffffff,0,0x705673e1,0,0xfffffffe,0,&local_24,0
              );
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,0x11,0xffffffff,0,0x705673e9,1,0xfffffffe,0,&local_24,0)
  ;
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,0xb,0x3ff,0x11,0xffffffff,0,0x705673e9,0,0xfffffffe,0,&local_24,0
              );
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,0x13,0xffffffff,0,0x25db76f,1,0xfffffffe,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,0xb,0x3ff,0x13,0xffffffff,0,0x25db76f,0,0xfffffffe,0,&local_24,0)
  ;
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,0x12,0xffffffff,0,0x25db76a,1,0xfffffffe,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,0xb,0x3ff,0x12,0xffffffff,0,0x25db76a,0,0xfffffffe,0,&local_24,0)
  ;
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,0x51cba70,0xffffffff,0,0x51cbb29,1,0xfffffffe,0,
               &local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = (undefined *)0x0;
  local_20 = (undefined *)0x0;
  local_1c = (undefined *)0x0;
  FUN_0057cc10(&local_24,"");
  FUN_00b1c8d0(local_14,0xffffffff,0xb,0x3ff,0x51cba70,0xffffffff,0,0x51cbb29,0,0xfffffffe,0,
               &local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = (undefined *)0x0;
  local_20 = (undefined *)0x0;
  local_1c = (undefined *)0x0;
  FUN_0057cc10(&local_24,"");
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,0x51cba7b,0xffffffff,0,0x51cbb2d,1,0xfffffffe,0,
               &local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = (undefined *)0x0;
  local_20 = (undefined *)0x0;
  local_1c = (undefined *)0x0;
  FUN_0057cc10(&local_24,"");
  FUN_00b1c8d0(local_14,0xffffffff,0xb,0x3ff,0x51cba7b,0xffffffff,0,0x51cbb2d,0,0xfffffffe,0,
               &local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = (undefined *)0x0;
  local_20 = (undefined *)0x0;
  local_1c = (undefined *)0x0;
  FUN_0057cc10(&local_24,"");
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,0x16,0xffffffff,0,0x2c4bfde,1,0xfffffffe,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = (undefined *)0x0;
  local_20 = (undefined *)0x0;
  local_1c = (undefined *)0x0;
  FUN_0057cc10(&local_24,"");
  FUN_00b1c8d0(local_14,0xffffffff,0xb,0x3ff,0x16,0xffffffff,0,0x2c4bfde,0,0xfffffffe,0,&local_24,0)
  ;
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = (undefined *)0x0;
  local_20 = (undefined *)0x0;
  local_1c = (undefined *)0x0;
  FUN_0057cc10(&local_24,"");
  FUN_00b1c8d0(local_14,0xffffffff,10,0x40,0xf3ce0149,0xffffffff,0,0x13cdf6fa,0,0xfffffffe,0,
               &local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  piVar2 = (int *)FUN_00b3d250();
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), (int)this + 4,0,0);
  FUN_0083c750(&local_20);
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_14

// FUN_00d37970 @ 0x00d37970 (SporeApp(V2).c:1486204)
#undef DAT_0169e17c
#undef DAT_0169e180
#undef DAT_0169e184
#define DAT_0169e17c (*(undefined4 *)GIMG(0x169e17c))
#define DAT_0169e180 (*(undefined4 *)GIMG(0x169e180))
#define DAT_0169e184 (*(undefined4 *)GIMG(0x169e184))
undefined4 * FUN_00d37970(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  *param_1 = &PTR_FUN_014771d8;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  puVar1 = param_1 + 2;
  *puVar1 = puVar1;
  param_1[3] = puVar1;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[10] = 0;
  puVar1 = param_1 + 9;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *puVar1 = puVar1;
  param_1[10] = puVar1;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  FUN_008014a0(param_1 + 0xf);
  param_1[0x11] = &PTR_purecall_01442690;
  param_1[0x12] = &PTR_FUN_013eb384;
  param_1[0x13] = &PTR_FUN_013ec458;
  param_1[0x14] = 0;
  *param_1 = &PTR_FUN_0147a8ac;
  param_1[0xf] = &PTR_LAB_0147a894;
  param_1[0x11] = &PTR_LAB_0147a878;
  param_1[0x12] = &PTR_LAB_0147a868;
  param_1[0x13] = &PTR_LAB_0147a858;
  *(undefined1 *)(param_1 + 0x15) = 1;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  puVar1 = param_1 + 0x1c;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *puVar1 = puVar1;
  param_1[0x1d] = puVar1;
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  FUN_00b63890(param_1 + 0x28);
  *(undefined1 *)(param_1 + 0x30) = 1;
  *(undefined1 *)((int)param_1 + 0xc1) = 1;
  param_1[0x31] = 0;
  param_1[0x32] = DAT_0169e17c;
  param_1[0x33] = DAT_0169e180;
  param_1[0x34] = DAT_0169e184;
  param_1[0x35] = DAT_0169e17c;
  param_1[0x36] = DAT_0169e180;
  uVar2 = DAT_0169e184;
  param_1[0x38] = 0;
  param_1[0x37] = uVar2;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0x1002;
  *(undefined1 *)(param_1 + 0x3f) = 1;
  param_1[0x40] = 0;
  *(undefined1 *)((int)param_1 + 0x105) = 0;
  *(undefined1 *)((int)param_1 + 0x106) = 1;
  FUN_00d33c30((int)param_1);
  return param_1;
}
#undef DAT_0169e17c
#undef DAT_0169e180
#undef DAT_0169e184
#define DAT_0169e17c (*(float *)GIMG(0x169e17c))
#define DAT_0169e180 (*(float *)GIMG(0x169e180))
#define DAT_0169e184 (*(float *)GIMG(0x169e184))

// FUN_00d37b60 @ 0x00d37b60 (SporeApp(V2).c:1486282) [ci_lift, vcall_unknown_this]
void FUN_00d37b60_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0147a8ac;
  param_1[0xf] = &PTR_LAB_0147a894;
  param_1[0x11] = &PTR_LAB_0147a878;
  param_1[0x12] = &PTR_LAB_0147a868;
  param_1[0x13] = &PTR_LAB_0147a858;
  if ((int *)param_1[0x3d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3d] + 4))();
  }
  if ((int *)param_1[0x3c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3c] + 4))();
  }
  if ((int *)param_1[0x38] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x38] + 4))();
  }
  if ((int *)param_1[0x31] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x31] + 0xc0))();
  }
  FUN_00b638b0(param_1 + 0x28);
  piVar1 = (int *)param_1[0x22];
  if (piVar1 != (int *)0x0) {
    param_1[0x22] = 0;
    FUN_00571db0(piVar1,param_1[0x23],param_1[0x24],param_1[0x25],param_1[0x26]);
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x1e]);
  FUN_005f3680((int *)param_1[0x16],(int *)param_1[0x17]);
  iVar2 = param_1[0x16];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  param_1[0x13] = &PTR_FUN_013ec458;
  param_1[0x12] = &PTR_FUN_013eb394;
  param_1[0x11] = &PTR_purecall_013eb938;
  FUN_008014b0(param_1 + 0xf);
  *param_1 = &PTR_FUN_014771d8;
  FUN_00e4b990((undefined4 *)param_1[0xb]);
  FUN_00b1b830((undefined4 *)param_1[4]);
  return;
}

// FUN_00d37c90 @ 0x00d37c90 (SporeApp(V2).c:1486329)
undefined4 * FUN_00d37c90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d37b60(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d37cb0 @ 0x00d37cb0 (SporeApp(V2).c:1486341)
undefined4 FUN_00d37cb0(void)
{
  return DAT_0169e230;
}

// FUN_00d37cf0 @ 0x00d37cf0 (SporeApp(V2).c:1486349)
#undef DAT_0169e230
#define DAT_0169e230 (*(int * *)GIMG(0x169e230))
undefined4 * FUN_00d37cf0(undefined4 *param_1)
{
  FUN_00b70820(param_1);
  *param_1 = &PTR_FUN_0147a964;
  param_1[2] = &PTR_LAB_0147a940;
  param_1[4] = &PTR_LAB_0147a930;
  param_1[0x1d] = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  param_1[0x1f] = 0;
  DAT_0169e230 = param_1;
  return param_1;
}
#undef DAT_0169e230
#define DAT_0169e230 (*(undefined4 *)GIMG(0x169e230))

// FUN_00d37ea0 @ 0x00d37ea0 (SporeApp(V2).c:1486365)
void FUN_00d37ea0(int param_1)
{
  void *this;
  
  FUN_00b6f760(param_1);
  this = (void *)FUN_00b3d400();
  if ((this != (void *)0x0) && (*(int **)(param_1 + 0x74) != (int *)0x0)) {
    FUN_00e18200(this,*(int **)(param_1 + 0x74),'\0',1,1);
  }
  return;
}

// FUN_00d37ed0 @ 0x00d37ed0 (SporeApp(V2).c:1486380) [vcall_this]
void FUN_00d37ed0(int param_1)
{
  int *piVar1;
  
  FUN_00b70070(param_1);
  piVar1 = *(int **)(param_1 + 0x74);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x74) = 0;
                    // WARNING: Could not recover jumptable at 0x00d37eec. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00d37f10 @ 0x00d37f10 (SporeApp(V2).c:1486399)
void FUN_00d37f10(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  void *this_00;
  
  if ((*(char *)((int)this + 0x78) == '\0') && (*(int *)((int)this + 0x74) != 0)) {
    *(undefined1 *)((int)this + 0x78) = 1;
    FUN_00c2ebc0(*(int *)((int)this + 0x74));
  }
  this_00 = (void *)FUN_00b3d400();
  FUN_00e14d00(this_00,param_1,param_2,param_3);
  return;
}

// FUN_00d37f50 @ 0x00d37f50 (SporeApp(V2).c:1486415) [vcall_this]
#undef DAT_0169e230
#define DAT_0169e230 (*(int * *)GIMG(0x169e230))
undefined4 * FUN_00d37f50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0147a964;
  *(undefined ***)((int)this + 8) = &PTR_LAB_0147a940;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_0147a930;
  DAT_0169e230 = 0;
  if (*(int **)((int)this + 0x7c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x7c) + 4))((void *)(*(int *)((int)this + 0x7c)));
  }
  if (*(int **)((int)this + 0x74) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x74) + 4))((void *)(*(int *)((int)this + 0x74)));
  }
  FUN_00b705a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
#undef DAT_0169e230
#define DAT_0169e230 (*(undefined4 *)GIMG(0x169e230))

// FUN_00d37fb0 @ 0x00d37fb0 (SporeApp(V2).c:1486437) [vcall_this]
undefined4 FUN_00d37fb0(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x14d9597c,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00d37fe0 @ 0x00d37fe0 (SporeApp(V2).c:1486454) [ci_lift, vcall_unknown_this]
int FUN_00d37fe0_ghidra(void *this, uint *param_1)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  
  iVar1 = *(int *)((int)this + 0xc);
  uVar3 = (*param_1 ^ param_1[2]) % *(uint *)((int)this + 8);
  puVar4 = (uint *)(*(int *)((int)this + 4) + uVar3 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar3 * 4) != 0) {
    do {
      puVar2 = (uint *)*puVar4;
      if (((*param_1 == *puVar2) && (param_1[1] == puVar2[1])) && (param_1[2] == puVar2[2])) break;
      puVar4 = puVar2 + 4;
    } while (puVar2[4] != 0);
    uVar3 = *puVar4;
    while (((uVar3 != 0 && (puVar2 = (uint *)*puVar4, *param_1 == *puVar2)) &&
           ((param_1[1] == puVar2[1] && (param_1[2] == puVar2[2]))))) {
      *puVar4 = puVar2[4];
      if ((int *)puVar2[3] != (int *)0x0) {
        (**(code **)(*(int *)puVar2[3] + 4))();
      }
      FUN_00f47380((int)puVar2);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      uVar3 = *puVar4;
    }
  }
  return iVar1 - *(int *)((int)this + 0xc);
}
