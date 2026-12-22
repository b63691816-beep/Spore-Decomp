/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011ffa90 @ 0x011ffa90 (SporeApp(V2).c:2246886) [ci_lift, vcall_unknown_this]
void FUN_011ffa90_ghidra(int param_1, uint param_2, int param_3)
{
  uint uVar1;
  
  for (uVar1 = param_2 & 0xff; uVar1 != 0; uVar1 = uVar1 - 1) {
    (**(code **)(param_3 + 0x28))(param_1);
    param_1 = param_1 + *(int *)(param_3 + 8);
  }
  for (uVar1 = param_2 >> 8 & 0xff; uVar1 != 0; uVar1 = uVar1 - 1) {
    (**(code **)(param_3 + 0x2c))(param_1);
    param_1 = param_1 + *(int *)(param_3 + 4);
  }
  return;
}

// FUN_011ffb60 @ 0x011ffb60
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar14 = divps(auVar14,auVar21); */
void FUN_011ffb60_ghidra(float *param_1, undefined4 *param_2, int param_3, double param_4_, int *param_5, int param_6)
{
  ghidra_unimplemented("FUN_011ffb60_ghidra");
}
#if 0
  float fVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar9 [16];
  float fVar13;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar14 [16];
  float fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  uint local_13c;
  
  uVar2 = *(uint *)(param_6 + 8);
  pfVar3 = (float *)*param_2;
  pfVar4 = (float *)param_2[1];
  fVar7 = (param_4 - *(float *)((int)pfVar3 + param_3)) /
          (*(float *)((int)pfVar4 + param_3) - *(float *)((int)pfVar3 + param_3));
  if (*param_5 == 0) {
    local_13c = uVar2 & 0xff;
    if (local_13c != 0) {
      fVar5 = (float10)fcos((float10)DAT_0171e2ec);
      do {
        fVar8 = *pfVar3;
        fVar10 = pfVar3[1];
        fVar11 = pfVar3[2];
        fVar12 = pfVar3[3];
        fVar13 = *pfVar4;
        fVar15 = pfVar4[1];
        fVar16 = pfVar4[2];
        fVar17 = pfVar4[3];
        fVar18 = fVar8 * fVar13 + fVar10 * fVar15 + fVar11 * fVar16 + fVar12 * fVar17;
        if (fVar18 < 0.0) {
          fVar8 = fVar8 * -1.0;
          fVar10 = fVar10 * -1.0;
          fVar11 = fVar11 * -1.0;
          fVar12 = fVar12 * -1.0;
          fVar18 = 0.0 - fVar18;
        }
        if (fVar18 <= (float)fVar5) {
          fVar6 = (float10)_CIacos();
          fVar18 = (float)fVar6;
          fVar6 = (float10)fsin((float10)fVar18);
          fVar1 = (float)fVar6;
          fVar6 = (float10)fsin((float10)((1.0 - fVar7) * fVar18));
          auVar21._4_4_ = fVar1;
          auVar21._0_4_ = fVar1;
          auVar21._8_4_ = fVar1;
          auVar21._12_4_ = fVar1;
          fVar1 = (float)fVar6;
          fVar6 = (float10)fsin((float10)fVar18);
          auVar14._4_4_ = fVar1;
          auVar14._0_4_ = fVar1;
          auVar14._8_4_ = fVar1;
          auVar14._12_4_ = fVar1;
          auVar14 = divps(auVar14,auVar21);
          fVar1 = (float)fVar6;
          fVar6 = (float10)fsin((float10)(fVar7 * fVar18));
          auVar22._4_4_ = fVar1;
          auVar22._0_4_ = fVar1;
          auVar22._8_4_ = fVar1;
          auVar22._12_4_ = fVar1;
          fVar18 = (float)fVar6;
          auVar20._4_4_ = fVar18;
          auVar20._0_4_ = fVar18;
          auVar20._8_4_ = fVar18;
          auVar20._12_4_ = fVar18;
          auVar20 = divps(auVar20,auVar22);
          fVar13 = fVar8 * auVar14._0_4_ + fVar13 * auVar20._0_4_;
          fVar15 = fVar10 * auVar14._4_4_ + fVar15 * auVar20._4_4_;
          fVar16 = fVar11 * auVar14._8_4_ + fVar16 * auVar20._8_4_;
          fVar17 = fVar12 * auVar14._12_4_ + fVar17 * auVar20._12_4_;
        }
        else {
          if (fVar8 * fVar13 + fVar10 * fVar15 + fVar11 * fVar16 + fVar12 * fVar17 <= 0.0) {
            fVar13 = (fVar13 + fVar8) * (0.0 - fVar7);
            fVar15 = (fVar15 + fVar10) * (0.0 - fVar7);
            fVar16 = (fVar16 + fVar11) * (0.0 - fVar7);
            fVar17 = (fVar17 + fVar12) * (0.0 - fVar7);
          }
          else {
            fVar13 = (fVar13 - fVar8) * fVar7;
            fVar15 = (fVar15 - fVar10) * fVar7;
            fVar16 = (fVar16 - fVar11) * fVar7;
            fVar17 = (fVar17 - fVar12) * fVar7;
          }
          fVar13 = fVar13 + fVar8;
          fVar15 = fVar15 + fVar10;
          fVar16 = fVar16 + fVar11;
          fVar17 = fVar17 + fVar12;
          fVar8 = fVar13 * fVar13 + fVar16 * fVar16;
          fVar10 = fVar15 * fVar15 + fVar17 * fVar17;
          auVar19._4_4_ = fVar8;
          auVar19._0_4_ = fVar10;
          auVar19._8_4_ = fVar8;
          auVar19._12_4_ = fVar8;
          auVar9._0_4_ = fVar8 + fVar10;
          auVar9._4_4_ = auVar9._0_4_;
          auVar9._8_4_ = auVar9._0_4_;
          auVar9._12_4_ = auVar9._0_4_;
          auVar20 = rsqrtps(auVar19,auVar9);
          fVar8 = auVar20._0_4_;
          fVar10 = auVar20._4_4_;
          fVar11 = auVar20._8_4_;
          fVar12 = auVar20._12_4_;
          fVar8 = fVar8 + (1.0 - auVar9._0_4_ * fVar8 * fVar8) * fVar8 * 0.5;
          fVar10 = fVar10 + (1.0 - auVar9._0_4_ * fVar10 * fVar10) * fVar10 * 0.5;
          fVar11 = fVar11 + (1.0 - auVar9._0_4_ * fVar11 * fVar11) * fVar11 * 0.5;
          fVar12 = fVar12 + (1.0 - auVar9._0_4_ * fVar12 * fVar12) * fVar12 * 0.5;
          fVar13 = fVar13 * (fVar8 + (1.0 - auVar9._0_4_ * fVar8 * fVar8) * fVar8 * 0.5);
          fVar15 = fVar15 * (fVar10 + (1.0 - auVar9._0_4_ * fVar10 * fVar10) * fVar10 * 0.5);
          fVar16 = fVar16 * (fVar11 + (1.0 - auVar9._0_4_ * fVar11 * fVar11) * fVar11 * 0.5);
          fVar17 = fVar17 * (fVar12 + (1.0 - auVar9._0_4_ * fVar12 * fVar12) * fVar12 * 0.5);
        }
        *param_1 = fVar13;
        param_1[1] = fVar15;
        param_1[2] = fVar16;
        param_1[3] = fVar17;
        pfVar3 = pfVar3 + 4;
        pfVar4 = pfVar4 + 4;
        param_1 = param_1 + 4;
        local_13c = local_13c - 1;
      } while (local_13c != 0);
    }
    for (uVar2 = uVar2 >> 8 & 0xff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *param_1 = (*pfVar4 - *pfVar3) * fVar7 + *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar4 = pfVar4 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
#endif
