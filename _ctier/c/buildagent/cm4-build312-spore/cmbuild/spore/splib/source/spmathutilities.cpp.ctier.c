/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00698180 @ 0x00698180 (SporeApp(V2).c:370663) [ci_lift, unknown_ret]
undefined4 FUN_00698180_ghidra(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = *param_2;
  fVar1 = 1.0 / SQRT(fVar7 * fVar7 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  fVar2 = fVar1 * param_2[1];
  fVar7 = fVar7 * fVar1;
  fVar1 = fVar1 * param_2[2];
  fVar3 = *param_3;
  fVar6 = 1.0 / SQRT(fVar3 * fVar3 + param_3[1] * param_3[1] + param_3[2] * param_3[2]);
  fVar4 = fVar3 * fVar6 + fVar7;
  fVar5 = param_3[2] * fVar6 + fVar1;
  fVar3 = param_3[1] * fVar6 + fVar2;
  fVar6 = fVar4 * fVar4 + fVar5 * fVar5 + fVar3 * fVar3;
  if (0.0001 < fVar6) {
    fVar6 = 1.0 / SQRT(fVar6);
    fVar3 = fVar3 * fVar6;
    fVar4 = fVar4 * fVar6;
    fVar5 = fVar5 * fVar6;
    *param_1 = fVar5 * fVar2 - fVar3 * fVar1;
    param_1[1] = fVar1 * fVar4 - fVar5 * fVar7;
    param_1[2] = fVar3 * fVar7 - fVar2 * fVar4;
    param_1[3] = fVar3 * fVar2 + fVar5 * fVar1 + fVar4 * fVar7;
    return GHIDRA_UNKNOWN_RET;
  }
  if (ABS(fVar2) < ABS(fVar7)) {
    fVar3 = 1.0 / SQRT(fVar1 * fVar1 + fVar7 * fVar7);
    *param_1 = -(fVar1 * fVar3);
    param_1[3] = 0.0;
    param_1[2] = fVar3 * fVar7;
    param_1[1] = 0.0;
    return GHIDRA_UNKNOWN_RET;
  }
  fVar7 = 1.0 / SQRT(fVar1 * fVar1 + fVar2 * fVar2);
  *param_1 = 0.0;
  param_1[3] = 0.0;
  param_1[2] = fVar7 * fVar2;
  param_1[1] = -(fVar1 * fVar7);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006983a0 @ 0x006983a0 (SporeApp(V2).c:370714)
void FUN_006983a0(float *param_1, float *param_2)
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
  
  fVar2 = *param_1;
  fVar3 = 1.0 / SQRT(fVar2 * fVar2 + param_1[1] * param_1[1] + param_1[2] * param_1[2] + 1e-08);
  fVar2 = fVar2 * fVar3;
  fVar5 = fVar3 * param_1[2];
  fVar3 = fVar3 * param_1[1];
  param_2[6] = fVar2;
  param_2[7] = fVar3;
  param_2[8] = fVar5;
  if (0.999 <= ABS(fVar5)) {
    fVar4 = -fVar2;
    fVar1 = --fVar5;
    fVar6 = 1.0 / SQRT(fVar1 * fVar1 + fVar4 * fVar4 + 1e-08);
    fVar1 = fVar6 * fVar1;
    local_14 = fVar6 * -0.0;
    fVar4 = fVar4 * fVar6;
    local_18 = fVar4 * fVar3 - local_14 * fVar5;
    *param_2 = fVar1;
    local_10 = local_14 * fVar2 - fVar1 * fVar3;
  }
  else {
    local_14 = --fVar2;
    fVar6 = -fVar3;
    fVar1 = 1.0 / SQRT(fVar6 * fVar6 + local_14 * local_14 + 1e-08);
    local_14 = local_14 * fVar1;
    fVar4 = fVar1 * -0.0;
    fVar1 = fVar1 * fVar6;
    local_18 = fVar4 * fVar3 - local_14 * fVar5;
    *param_2 = fVar1;
    local_10 = local_14 * fVar2 - fVar1 * fVar3;
  }
  param_2[1] = local_14;
  param_2[3] = local_18;
  param_2[2] = fVar4;
  param_2[4] = fVar1 * fVar5 - fVar4 * fVar2;
  param_2[5] = local_10;
  return;
}

// FUN_006985b0 @ 0x006985b0 (SporeApp(V2).c:370767) [ci_lift, unknown_ret]
undefined4 FUN_006985b0_ghidra(float *param_1, float *param_2)
{
  float fVar1;
  
  fVar1 = ABS(param_2[1]);
  if (fVar1 <= ABS(*param_2)) {
    if (fVar1 < ABS(param_2[2])) {
      *param_1 = -param_2[2];
      param_1[1] = 0.0;
      param_1[2] = *param_2;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else if (ABS(*param_2) < ABS(param_2[2])) {
    *param_1 = 0.0;
    param_1[1] = param_2[2];
    param_1[2] = -param_2[1];
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = param_2[1];
  param_1[1] = -*param_2;
  param_1[2] = 0.0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00698650 @ 0x00698650 (SporeApp(V2).c:370795) [frame]
void FUN_00698650(float *param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  undefined8 uVar7;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar1 = param_1 + 3;
  fVar6 = 1.0 / (SQRT(*pfVar1 * *pfVar1 + param_1[4] * param_1[4] + param_1[5] * param_1[5]) + 1e-08
                );
  *pfVar1 = *pfVar1 * fVar6;
  param_1[4] = param_1[4] * fVar6;
  param_1[5] = param_1[5] * fVar6;
  fVar6 = param_1[5] * param_1[8] + param_1[4] * param_1[7] + *pfVar1 * param_1[6];
  param_1[6] = param_1[6] - *pfVar1 * fVar6;
  param_1[7] = param_1[7] - param_1[4] * fVar6;
  param_1[8] = param_1[8] - param_1[5] * fVar6;
  fVar6 = 1.0 / (SQRT(param_1[6] * param_1[6] + param_1[7] * param_1[7] + param_1[8] * param_1[8]) +
                1e-08);
  param_1[6] = param_1[6] * fVar6;
  param_1[7] = param_1[7] * fVar6;
  param_1[8] = fVar6 * param_1[8];
  local_c = param_1[8] * param_1[4] - param_1[7] * param_1[5];
  *param_1 = local_c;
  local_4 = *pfVar1 * param_1[7] - param_1[6] * param_1[4];
  local_8 = param_1[6] * param_1[5] - *pfVar1 * param_1[8];
  param_1[1] = local_8;
  param_1[2] = local_4;
  if (*param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2] < 0.95) {
    uVar7 = FUN_006985b0(&local_c,pfVar1);
    pfVar5 = (float *)((ulonglong)uVar7 >> 0x20);
    pfVar4 = (float *)uVar7;
    pfVar5[6] = *pfVar4;
    pfVar5[7] = pfVar4[1];
    pfVar5[8] = pfVar4[2];
    fVar6 = param_1[5];
    fVar2 = param_1[4];
    fVar3 = *pfVar1;
    *pfVar5 = pfVar5[8] * fVar2 - pfVar5[7] * fVar6;
    pfVar5[1] = pfVar5[6] * fVar6 - fVar3 * pfVar5[8];
    pfVar5[2] = fVar3 * pfVar5[7] - pfVar5[6] * fVar2;
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// SP_LineIntersectsBox @ 0x006989d0 (SporeApp(V2).c:370907)
undefined4 SP_LineIntersectsBox(float *param_1, float *param_2, int param_3, float *param_4)
{
  float *pfVar1;
  uint uVar2;
  undefined3 uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar6 = 1.0 / (*param_2 - *param_1);
  fVar8 = 1.0 / (param_2[1] - param_1[1]);
  uVar2 = (uint)(*param_2 - *param_1 < 0.0);
  uVar4 = (uint)(param_2[1] - param_1[1] < 0.0);
  fVar5 = (*(float *)(uVar2 * 0xc + param_3) - *param_1) * fVar6;
  fVar6 = (*(float *)(param_3 + uVar2 * -0xc + 0xc) - *param_1) * fVar6;
  fVar7 = (*(float *)(param_3 + uVar4 * -0xc + 0x10) - param_1[1]) * fVar8;
  fVar8 = (*(float *)(uVar4 * 0xc + 4 + param_3) - param_1[1]) * fVar8;
  if ((fVar5 <= fVar7) && (fVar8 <= fVar6)) {
    if (fVar5 < fVar8) {
      fVar5 = fVar8;
    }
    if (fVar7 < fVar6) {
      fVar6 = fVar7;
    }
    uVar2 = (uint)(param_2[2] - param_1[2] < 0.0);
    pfVar1 = (float *)(uVar2 * 0xc + 8 + param_3);
    param_3 = param_3 + uVar2 * -0xc;
    fVar8 = 1.0 / (param_2[2] - param_1[2]);
    fVar7 = (*(float *)(param_3 + 0x14) - param_1[2]) * fVar8;
    fVar8 = (*pfVar1 - param_1[2]) * fVar8;
    if ((fVar5 <= fVar7) && (fVar8 <= fVar6)) {
      if (fVar5 < fVar8) {
        fVar5 = fVar8;
      }
      if (fVar7 < fVar6) {
        fVar6 = fVar7;
      }
      if ((0.0 <= fVar6) && (fVar5 < 1.0)) {
        uVar3 = (undefined3)((uint)param_4 >> 8);
        if (param_4 != (float *)0x0) {
          if (0.0 <= fVar5) {
            *param_4 = fVar5;
            return CONCAT31(uVar3,1);
          }
          *param_4 = 0.0;
        }
        return CONCAT31(uVar3,1);
      }
    }
  }
  return param_3 & 0xffffff00;
}

// FUN_00698b30 @ 0x00698b30 (SporeApp(V2).c:370965)
float10 FUN_00698b30(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = param_1[1];
  fVar2 = *param_1;
  fVar3 = *param_2;
  local_8 = fVar1 - param_2[1];
  fVar11 = param_3[1] - param_2[1];
  fVar4 = param_1[2];
  local_4 = fVar4 - param_2[2];
  local_c = fVar2 - fVar3;
  fVar12 = param_3[2] - param_2[2];
  fVar10 = *param_3 - fVar3;
  fVar8 = local_4 * fVar12 + local_8 * fVar11 + local_c * fVar10;
  if (0.0 < fVar8) {
    fVar9 = fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10;
    if (fVar9 <= fVar8) {
      fVar5 = (float10)fVar2 - (float10)*param_3;
      fVar6 = (float10)fVar1 - (float10)param_3[1];
      fVar7 = (float10)fVar4 - (float10)param_3[2];
      return SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5);
    }
    fVar8 = fVar8 / fVar9;
    local_c = fVar2 - (fVar3 + fVar10 * fVar8);
    local_8 = fVar1 - (fVar11 * fVar8 + param_2[1]);
    local_4 = fVar4 - (param_2[2] + fVar12 * fVar8);
  }
  return SQRT((float10)local_c * (float10)local_c +
              (float10)local_8 * (float10)local_8 + (float10)local_4 * (float10)local_4);
}

// FUN_00698e00 @ 0x00698e00 (SporeApp(V2).c:371059) [ci_lift, unknown_ret]
undefined4 FUN_00698e00_ghidra(float *param_1, float *param_2, float *param_3, float *param_4)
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
  float fVar10;
  float fVar11;
  
  fVar10 = *param_3;
  fVar1 = param_4[1];
  fVar11 = param_3[1];
  fVar2 = param_4[2];
  fVar5 = param_3[2];
  fVar6 = *param_4 - fVar10;
  fVar8 = fVar1 - fVar11;
  fVar9 = fVar2 - fVar5;
  fVar3 = SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar6 * fVar6);
  if (1e-06 < fVar3) {
    fVar4 = 1.0 / fVar3;
    fVar7 = (param_2[2] - fVar5) * fVar4 * fVar9 + (param_2[1] - fVar11) * fVar4 * fVar8 +
            (*param_2 - fVar10) * fVar4 * fVar6;
    if (0.0 <= fVar7) {
      if (fVar3 < fVar7) {
        *param_1 = *param_4;
        param_1[1] = fVar1;
        param_1[2] = fVar2;
        return GHIDRA_UNKNOWN_RET;
      }
      fVar11 = fVar11 + fVar4 * fVar8 * fVar7;
      fVar10 = fVar10 + fVar4 * fVar6 * fVar7;
      fVar5 = fVar5 + fVar4 * fVar9 * fVar7;
    }
  }
  *param_1 = fVar10;
  param_1[1] = fVar11;
  param_1[2] = fVar5;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006994a0 @ 0x006994a0 (SporeApp(V2).c:371232) [ci_lift]
float10 FUN_006994a0_ghidra(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  fVar1 = *param_1;
  fVar2 = *param_2;
  if (((fVar1 == fVar2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) {
    return (float10)0;
  }
  if (0.0 < param_3[2] * (param_2[1] * fVar1 - param_1[1] * fVar2) +
            param_3[1] * (param_1[2] * fVar2 - param_2[2] * fVar1) +
            *param_3 * (param_2[2] * param_1[1] - param_1[2] * param_2[1])) {
    fVar3 = (float10)ghidra_CIacos();
    return fVar3;
  }
  fVar3 = (float10)ghidra_CIacos();
  return (float10)DAT_016017a8 - fVar3;
}

// FUN_00699730 @ 0x00699730 (SporeApp(V2).c:371289) [ci_lift, frame]
float10 FUN_00699730_ghidra(double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float *pfVar1;
  float *pfVar2;
  float10 fVar3;
  float fVar4;
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  fVar3 = (float10)ghidra_CIfmod();
  param_1 = (float)fVar3;
  fVar4 = param_1;
  if ((float10)3.1415927 <= fVar3) {
    fVar4 = param_1 - DAT_0152de2c;
  }
  fStack_4 = fVar4;
  fVar3 = (float10)ghidra_CIfmod();
  param_1 = (float)fVar3;
  if ((float10)3.1415927 <= fVar3) {
    param_1 = param_1 - DAT_0152de2c;
  }
  pfVar2 = &param_1;
  if (fVar4 <= param_1) {
    pfVar2 = &fStack_4;
  }
  pfVar1 = &param_1;
  if (param_1 <= fVar4) {
    pfVar1 = &fStack_4;
  }
  param_1 = (DAT_016017a8 - *pfVar1) + *pfVar2;
  param_2 = *pfVar1 - *pfVar2;
  pfVar2 = &param_1;
  if (param_2 <= param_1) {
    pfVar2 = &param_2;
  }
  return (float10)*pfVar2;
}
#undef fStack_4

// FUN_00699800 @ 0x00699800 (SporeApp(V2).c:371329) [ci_lift, unknown_ret]
undefined4 FUN_00699800_ghidra(float *param_1, float *param_2, double param_3_, float *param_4, float *param_5)
{
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar5 = *param_4 - *param_2;
  fVar1 = param_2[1];
  fVar7 = param_4[1] - fVar1;
  fVar2 = param_2[2];
  fVar9 = param_4[2] - fVar2;
  fVar10 = param_3 * param_3;
  fVar3 = fVar5 * fVar5 + fVar7 * fVar7 + fVar9 * fVar9;
  if (fVar10 < fVar3) {
    fVar3 = 1.0 / fVar3;
    fVar4 = (*param_5 * fVar5 + param_5[1] * fVar7 + param_5[2] * fVar9) * fVar3;
    fVar3 = fVar3 * fVar10;
    fVar6 = fVar5 * fVar3;
    fVar8 = fVar7 * fVar3;
    fVar5 = *param_5 - fVar5 * fVar4;
    fVar11 = param_5[2] - fVar9 * fVar4;
    fVar9 = fVar9 * fVar3;
    fVar10 = fVar10 - (fVar9 * fVar9 + fVar8 * fVar8 + fVar6 * fVar6);
    fVar3 = param_5[1] - fVar7 * fVar4;
    if ((0.0 <= fVar10) && (fVar7 = fVar5 * fVar5 + fVar3 * fVar3 + fVar11 * fVar11, 1e-06 <= fVar7)
       ) {
      fVar7 = SQRT(fVar10 / fVar7);
      *param_1 = *param_2 + fVar5 * fVar7 + fVar6;
      param_1[1] = fVar1 + fVar3 * fVar7 + fVar8;
      param_1[2] = fVar2 + fVar11 * fVar7 + fVar9;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  *param_1 = DAT_01601620;
  param_1[1] = DAT_01601624;
  param_1[2] = DAT_01601628;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0069b1c0 @ 0x0069b1c0 (SporeApp(V2).c:372317) [ci_lift, frame, unknown_ret]
undefined4 FUN_0069b1c0_ghidra(float *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  fVar9 = param_3[1];
  fVar6 = param_2[1];
  fVar2 = *param_3;
  fVar5 = param_3[2] * fVar6 - fVar9 * param_2[2];
  fVar7 = *param_2;
  fVar3 = fVar2 * param_2[2] - fVar7 * param_3[2];
  fVar4 = fVar7 * fVar9 - fVar2 * fVar6;
  fVar8 = 1.0;
  fVar2 = fVar7 * fVar2 + fVar9 * fVar6 + param_2[2] * param_3[2];
  fVar9 = SQRT(fVar5 * fVar5 + fVar3 * fVar3 + fVar4 * fVar4);
  fVar6 = fVar2;
  if (1e-06 <= fVar9) {
    fVar7 = 1.0 / fVar9;
    fVar5 = fVar7 * fVar5;
    fVar3 = fVar3 * fVar7;
    fVar4 = fVar4 * fVar7;
  }
  else {
    pfVar1 = (float *)FUN_006985b0(local_c,param_2);
    fVar5 = *pfVar1;
    fVar4 = 1.0 / SQRT(fVar5 * fVar5 + pfVar1[1] * pfVar1[1] + pfVar1[2] * pfVar1[2]);
    fVar5 = fVar5 * fVar4;
    fVar3 = pfVar1[1] * fVar4;
    fVar4 = pfVar1[2] * fVar4;
  }
  fVar8 = fVar8 - fVar6;
  fVar6 = fVar5 * fVar8;
  fVar7 = fVar3 * fVar8;
  fVar8 = fVar4 * fVar8;
  *param_1 = fVar5 * fVar6 + fVar2;
  param_1[1] = fVar3 * fVar6 + fVar4 * fVar9;
  param_1[2] = fVar4 * fVar6 - fVar3 * fVar9;
  param_1[3] = fVar5 * fVar7 - fVar4 * fVar9;
  param_1[4] = fVar3 * fVar7 + fVar2;
  param_1[5] = fVar4 * fVar7 + fVar5 * fVar9;
  param_1[6] = fVar5 * fVar8 + fVar3 * fVar9;
  param_1[7] = fVar3 * fVar8 - fVar5 * fVar9;
  param_1[8] = fVar4 * fVar8 + fVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c

// FUN_0069b440 @ 0x0069b440 (SporeApp(V2).c:372374) [ci_lift, unknown_ret]
undefined4 FUN_0069b440_ghidra(float *param_1, float *param_2, float *param_3)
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
  
  fVar6 = *param_2;
  fVar7 = 1.0 / SQRT(fVar6 * fVar6 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  fVar6 = fVar6 * fVar7;
  fVar3 = fVar7 * param_2[1];
  fVar7 = fVar7 * param_2[2];
  fVar8 = param_3[2] * fVar3 - param_3[1] * fVar7;
  fVar1 = param_3[1] * fVar6 - *param_3 * fVar3;
  fVar4 = *param_3 * fVar7 - param_3[2] * fVar6;
  fVar2 = 1.0 / SQRT(fVar8 * fVar8 + fVar4 * fVar4 + fVar1 * fVar1);
  fVar4 = fVar4 * fVar2;
  fVar1 = fVar1 * fVar2;
  fVar2 = fVar2 * fVar8;
  fVar9 = fVar4 * fVar7 - fVar1 * fVar3;
  fVar5 = fVar1 * fVar6 - fVar2 * fVar7;
  fVar8 = fVar2 * fVar3 - fVar4 * fVar6;
  *param_1 = fVar2;
  param_1[1] = fVar4;
  param_1[2] = fVar1;
  param_1[3] = fVar6;
  param_1[4] = fVar3;
  param_1[5] = fVar7;
  fVar6 = 1.0 / SQRT(fVar9 * fVar9 + fVar5 * fVar5 + fVar8 * fVar8);
  param_1[6] = fVar6 * fVar9;
  param_1[7] = fVar5 * fVar6;
  param_1[8] = fVar8 * fVar6;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0069b600 @ 0x0069b600 (SporeApp(V2).c:372417) [frame]
float * FUN_0069b600(float *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x38);
  float *pfVar1;
#define local_34 GHIDRA_FARR(float, [4], 0x34)
#define local_24 GHIDRA_FARR(float, [9], 0x24)
  
  pfVar1 = (float *)FUN_0069b440(local_24,param_2,param_3);
  pfVar1 = FUN_00472b80(local_34,pfVar1,0.0);
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  param_1[3] = pfVar1[3];
  return param_1;
}
#undef local_34
#undef local_24
