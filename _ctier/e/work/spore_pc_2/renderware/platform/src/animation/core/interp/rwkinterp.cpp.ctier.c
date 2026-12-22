/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011fe680 @ 0x011fe680 (SporeApp(V2).c:2246075)
undefined4 FUN_011fe680(int *param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = (int)param_1 - *(int *)(param_2 + 0x7c);
  FUN_011fdb30(param_1,*(void **)(param_2 + 0x78),iVar3,1);
  param_1[10] = param_1[10] + iVar3;
  iVar3 = FUN_011e2300(*(void **)(param_2 + 0x78),param_1[7]);
  param_1[7] = iVar3;
  iVar3 = param_1[0xd];
  param_1[1] = (int)&PTR_FUN_015d0968;
  iVar1 = GetInterpolatorInfo(iVar3);
  if (iVar1 != 0) {
    param_1[0xd] = iVar3;
    param_1[0xb] = *(int *)(iVar1 + 4);
    param_1[0xc] = *(int *)(iVar1 + 8);
  }
  iVar1 = param_1[7];
  piVar2 = (int *)param_1[10];
  for (iVar3 = param_1[5]; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar2 = *piVar2 + iVar1;
    piVar2[1] = piVar2[1] + iVar1;
    piVar2 = piVar2 + 2;
  }
  return 1;
}

// FUN_011fe710 @ 0x011fe710 (SporeApp(V2).c:2246107)
void FUN_011fe710(void)
{
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x70004);
  *(code **)(iVar1 + 0xc) = FUN_011fe680;
  return;
}

// FUN_011fed20 @ 0x011fed20
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar12 = divps(auVar12,auVar19); */
void FUN_011fed20_ghidra(float *param_1, float *param_2, float *param_3, uint param_4, double param_5_)
{
  ghidra_unimplemented("FUN_011fed20_ghidra");
}
#if 0
  float fVar1;
  float *pfVar2;
  uint uVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar7 [16];
  float fVar11;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar12 [16];
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  uint local_134;
  
  local_134 = param_4 & 0xff;
  if (local_134 != 0) {
    fVar4 = (float10)fcos((float10)DAT_0171e220);
    do {
      fVar6 = *param_2;
      fVar8 = param_2[1];
      fVar9 = param_2[2];
      fVar10 = param_2[3];
      fVar11 = *param_3;
      fVar13 = param_3[1];
      fVar14 = param_3[2];
      fVar15 = param_3[3];
      fVar16 = fVar6 * fVar11 + fVar8 * fVar13 + fVar9 * fVar14 + fVar10 * fVar15;
      if (fVar16 < 0.0) {
        fVar6 = fVar6 * -1.0;
        fVar8 = fVar8 * -1.0;
        fVar9 = fVar9 * -1.0;
        fVar10 = fVar10 * -1.0;
        fVar16 = 0.0 - fVar16;
      }
      if (fVar16 <= (float)fVar4) {
        fVar5 = (float10)_CIacos();
        fVar16 = (float)fVar5;
        fVar5 = (float10)fsin((float10)fVar16);
        fVar1 = (float)fVar5;
        fVar5 = (float10)fsin((float10)((1.0 - param_5) * fVar16));
        auVar19._4_4_ = fVar1;
        auVar19._0_4_ = fVar1;
        auVar19._8_4_ = fVar1;
        auVar19._12_4_ = fVar1;
        fVar1 = (float)fVar5;
        fVar5 = (float10)fsin((float10)fVar16);
        auVar12._4_4_ = fVar1;
        auVar12._0_4_ = fVar1;
        auVar12._8_4_ = fVar1;
        auVar12._12_4_ = fVar1;
        auVar12 = divps(auVar12,auVar19);
        fVar1 = (float)fVar5;
        fVar5 = (float10)fsin((float10)(param_5 * fVar16));
        auVar20._4_4_ = fVar1;
        auVar20._0_4_ = fVar1;
        auVar20._8_4_ = fVar1;
        auVar20._12_4_ = fVar1;
        fVar16 = (float)fVar5;
        auVar18._4_4_ = fVar16;
        auVar18._0_4_ = fVar16;
        auVar18._8_4_ = fVar16;
        auVar18._12_4_ = fVar16;
        auVar18 = divps(auVar18,auVar20);
        fVar11 = fVar6 * auVar12._0_4_ + fVar11 * auVar18._0_4_;
        fVar13 = fVar8 * auVar12._4_4_ + fVar13 * auVar18._4_4_;
        fVar14 = fVar9 * auVar12._8_4_ + fVar14 * auVar18._8_4_;
        fVar15 = fVar10 * auVar12._12_4_ + fVar15 * auVar18._12_4_;
      }
      else {
        if (fVar6 * fVar11 + fVar8 * fVar13 + fVar9 * fVar14 + fVar10 * fVar15 <= 0.0) {
          fVar11 = (fVar11 + fVar6) * (0.0 - param_5);
          fVar13 = (fVar13 + fVar8) * (0.0 - param_5);
          fVar14 = (fVar14 + fVar9) * (0.0 - param_5);
          fVar15 = (fVar15 + fVar10) * (0.0 - param_5);
        }
        else {
          fVar11 = (fVar11 - fVar6) * param_5;
          fVar13 = (fVar13 - fVar8) * param_5;
          fVar14 = (fVar14 - fVar9) * param_5;
          fVar15 = (fVar15 - fVar10) * param_5;
        }
        fVar11 = fVar11 + fVar6;
        fVar13 = fVar13 + fVar8;
        fVar14 = fVar14 + fVar9;
        fVar15 = fVar15 + fVar10;
        fVar6 = fVar11 * fVar11 + fVar14 * fVar14;
        fVar8 = fVar13 * fVar13 + fVar15 * fVar15;
        auVar17._4_4_ = fVar6;
        auVar17._0_4_ = fVar8;
        auVar17._8_4_ = fVar6;
        auVar17._12_4_ = fVar6;
        auVar7._0_4_ = fVar6 + fVar8;
        auVar7._4_4_ = auVar7._0_4_;
        auVar7._8_4_ = auVar7._0_4_;
        auVar7._12_4_ = auVar7._0_4_;
        auVar18 = rsqrtps(auVar17,auVar7);
        fVar6 = auVar18._0_4_;
        fVar8 = auVar18._4_4_;
        fVar9 = auVar18._8_4_;
        fVar10 = auVar18._12_4_;
        fVar6 = fVar6 + (1.0 - auVar7._0_4_ * fVar6 * fVar6) * fVar6 * 0.5;
        fVar8 = fVar8 + (1.0 - auVar7._0_4_ * fVar8 * fVar8) * fVar8 * 0.5;
        fVar9 = fVar9 + (1.0 - auVar7._0_4_ * fVar9 * fVar9) * fVar9 * 0.5;
        fVar10 = fVar10 + (1.0 - auVar7._0_4_ * fVar10 * fVar10) * fVar10 * 0.5;
        fVar11 = fVar11 * (fVar6 + (1.0 - auVar7._0_4_ * fVar6 * fVar6) * fVar6 * 0.5);
        fVar13 = fVar13 * (fVar8 + (1.0 - auVar7._0_4_ * fVar8 * fVar8) * fVar8 * 0.5);
        fVar14 = fVar14 * (fVar9 + (1.0 - auVar7._0_4_ * fVar9 * fVar9) * fVar9 * 0.5);
        fVar15 = fVar15 * (fVar10 + (1.0 - auVar7._0_4_ * fVar10 * fVar10) * fVar10 * 0.5);
      }
      *param_1 = fVar11;
      param_1[1] = fVar13;
      param_1[2] = fVar14;
      param_1[3] = fVar15;
      param_1 = param_1 + 4;
      param_2 = param_2 + 4;
      param_3 = param_3 + 4;
      local_134 = local_134 - 1;
    } while (local_134 != 0);
  }
  uVar3 = param_4 >> 8 & 0xff;
  if (uVar3 != 0) {
    pfVar2 = param_2;
    do {
      uVar3 = uVar3 - 1;
      *(float *)((int)param_1 + (int)pfVar2 + (((int)param_3 - (int)param_2) - (int)param_3)) =
           (*(float *)(((int)param_3 - (int)param_2) + (int)pfVar2) - *pfVar2) * param_5 + *pfVar2;
      pfVar2 = pfVar2 + 1;
    } while (uVar3 != 0);
  }
  return;
#endif

// FUN_011ff680 @ 0x011ff680
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar12 = divps(auVar12,auVar19); */
void FUN_011ff680_ghidra(float *param_1, float *param_2, float *param_3, uint param_4, double param_5_)
{
  ghidra_unimplemented("FUN_011ff680_ghidra");
}
#if 0
  float fVar1;
  float *pfVar2;
  uint uVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar7 [16];
  float fVar11;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar12 [16];
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  uint local_134;
  
  local_134 = param_4 & 0xff;
  if (local_134 != 0) {
    fVar4 = (float10)fcos((float10)DAT_0171e248);
    do {
      fVar6 = *param_2;
      fVar8 = param_2[1];
      fVar9 = param_2[2];
      fVar10 = param_2[3];
      fVar11 = *param_3;
      fVar13 = param_3[1];
      fVar14 = param_3[2];
      fVar15 = param_3[3];
      fVar16 = fVar6 * fVar11 + fVar8 * fVar13 + fVar9 * fVar14 + fVar10 * fVar15;
      if (fVar16 < 0.0) {
        fVar6 = fVar6 * -1.0;
        fVar8 = fVar8 * -1.0;
        fVar9 = fVar9 * -1.0;
        fVar10 = fVar10 * -1.0;
        fVar16 = 0.0 - fVar16;
      }
      if (fVar16 <= (float)fVar4) {
        fVar5 = (float10)_CIacos();
        fVar16 = (float)fVar5;
        fVar5 = (float10)fsin((float10)fVar16);
        fVar1 = (float)fVar5;
        fVar5 = (float10)fsin((float10)((1.0 - param_5) * fVar16));
        auVar19._4_4_ = fVar1;
        auVar19._0_4_ = fVar1;
        auVar19._8_4_ = fVar1;
        auVar19._12_4_ = fVar1;
        fVar1 = (float)fVar5;
        fVar5 = (float10)fsin((float10)fVar16);
        auVar12._4_4_ = fVar1;
        auVar12._0_4_ = fVar1;
        auVar12._8_4_ = fVar1;
        auVar12._12_4_ = fVar1;
        auVar12 = divps(auVar12,auVar19);
        fVar1 = (float)fVar5;
        fVar5 = (float10)fsin((float10)(param_5 * fVar16));
        auVar20._4_4_ = fVar1;
        auVar20._0_4_ = fVar1;
        auVar20._8_4_ = fVar1;
        auVar20._12_4_ = fVar1;
        fVar16 = (float)fVar5;
        auVar18._4_4_ = fVar16;
        auVar18._0_4_ = fVar16;
        auVar18._8_4_ = fVar16;
        auVar18._12_4_ = fVar16;
        auVar18 = divps(auVar18,auVar20);
        fVar11 = fVar6 * auVar12._0_4_ + fVar11 * auVar18._0_4_;
        fVar13 = fVar8 * auVar12._4_4_ + fVar13 * auVar18._4_4_;
        fVar14 = fVar9 * auVar12._8_4_ + fVar14 * auVar18._8_4_;
        fVar15 = fVar10 * auVar12._12_4_ + fVar15 * auVar18._12_4_;
      }
      else {
        if (fVar6 * fVar11 + fVar8 * fVar13 + fVar9 * fVar14 + fVar10 * fVar15 <= 0.0) {
          fVar11 = (fVar11 + fVar6) * (0.0 - param_5);
          fVar13 = (fVar13 + fVar8) * (0.0 - param_5);
          fVar14 = (fVar14 + fVar9) * (0.0 - param_5);
          fVar15 = (fVar15 + fVar10) * (0.0 - param_5);
        }
        else {
          fVar11 = (fVar11 - fVar6) * param_5;
          fVar13 = (fVar13 - fVar8) * param_5;
          fVar14 = (fVar14 - fVar9) * param_5;
          fVar15 = (fVar15 - fVar10) * param_5;
        }
        fVar11 = fVar11 + fVar6;
        fVar13 = fVar13 + fVar8;
        fVar14 = fVar14 + fVar9;
        fVar15 = fVar15 + fVar10;
        fVar6 = fVar11 * fVar11 + fVar14 * fVar14;
        fVar8 = fVar13 * fVar13 + fVar15 * fVar15;
        auVar17._4_4_ = fVar6;
        auVar17._0_4_ = fVar8;
        auVar17._8_4_ = fVar6;
        auVar17._12_4_ = fVar6;
        auVar7._0_4_ = fVar6 + fVar8;
        auVar7._4_4_ = auVar7._0_4_;
        auVar7._8_4_ = auVar7._0_4_;
        auVar7._12_4_ = auVar7._0_4_;
        auVar18 = rsqrtps(auVar17,auVar7);
        fVar6 = auVar18._0_4_;
        fVar8 = auVar18._4_4_;
        fVar9 = auVar18._8_4_;
        fVar10 = auVar18._12_4_;
        fVar6 = fVar6 + (1.0 - auVar7._0_4_ * fVar6 * fVar6) * fVar6 * 0.5;
        fVar8 = fVar8 + (1.0 - auVar7._0_4_ * fVar8 * fVar8) * fVar8 * 0.5;
        fVar9 = fVar9 + (1.0 - auVar7._0_4_ * fVar9 * fVar9) * fVar9 * 0.5;
        fVar10 = fVar10 + (1.0 - auVar7._0_4_ * fVar10 * fVar10) * fVar10 * 0.5;
        fVar11 = fVar11 * (fVar6 + (1.0 - auVar7._0_4_ * fVar6 * fVar6) * fVar6 * 0.5);
        fVar13 = fVar13 * (fVar8 + (1.0 - auVar7._0_4_ * fVar8 * fVar8) * fVar8 * 0.5);
        fVar14 = fVar14 * (fVar9 + (1.0 - auVar7._0_4_ * fVar9 * fVar9) * fVar9 * 0.5);
        fVar15 = fVar15 * (fVar10 + (1.0 - auVar7._0_4_ * fVar10 * fVar10) * fVar10 * 0.5);
      }
      *param_1 = fVar11;
      param_1[1] = fVar13;
      param_1[2] = fVar14;
      param_1[3] = fVar15;
      param_1 = param_1 + 4;
      param_2 = param_2 + 4;
      param_3 = param_3 + 4;
      local_134 = local_134 - 1;
    } while (local_134 != 0);
  }
  uVar3 = param_4 >> 8 & 0xff;
  if (uVar3 != 0) {
    pfVar2 = param_2;
    do {
      uVar3 = uVar3 - 1;
      *(float *)((int)param_1 + (int)pfVar2 + (((int)param_3 - (int)param_2) - (int)param_3)) =
           (*(float *)(((int)param_3 - (int)param_2) + (int)pfVar2) - *pfVar2) * param_5 + *pfVar2;
      pfVar2 = pfVar2 + 1;
    } while (uVar3 != 0);
  }
  return;
#endif
