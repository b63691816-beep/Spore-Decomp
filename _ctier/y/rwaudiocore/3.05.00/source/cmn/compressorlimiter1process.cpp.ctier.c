/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01161540 @ 0x01161540 (SporeApp(V2).c:2137022)
void FUN_01161540(float *param_1, double param_2_, float *param_3, uint *param_4, int param_5)
{
  float param_2 = (float)param_2_;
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
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  ulonglong local_80;
  ulonglong uStack_78;
  ulonglong local_40;
  ulonglong uStack_38;
  
  do {
    fVar1 = *param_1 * param_2;
    fVar4 = param_1[1] * param_2;
    fVar7 = param_1[2] * param_2;
    fVar9 = param_1[3] * param_2;
    fVar13 = param_1[4] * param_2;
    fVar16 = param_1[5] * param_2;
    fVar19 = param_1[6] * param_2;
    fVar21 = param_1[7] * param_2;
    local_80 = CONCAT44(fVar4,fVar1) & 0x7fffffff7fffffff;
    uStack_78 = CONCAT44(fVar9,fVar7) & 0x7fffffff7fffffff;
    local_40 = CONCAT44(fVar16,fVar13) & 0x7fffffff7fffffff;
    uStack_38 = CONCAT44(fVar21,fVar19) & 0x7fffffff7fffffff;
    fVar2 = (float)((uint)ABS(fVar1) & 0x7fffff | 0x3f800000) - 1.0;
    fVar5 = (float)((uint)ABS(fVar4) & 0x7fffff | 0x3f800000) - 1.0;
    fVar8 = (float)((uint)ABS(fVar7) & 0x7fffff | 0x3f800000) - 1.0;
    fVar10 = (float)((uint)ABS(fVar9) & 0x7fffff | 0x3f800000) - 1.0;
    fVar14 = (float)((uint)ABS(fVar13) & 0x7fffff | 0x3f800000) - 1.0;
    fVar17 = (float)((uint)ABS(fVar16) & 0x7fffff | 0x3f800000) - 1.0;
    fVar20 = (float)((uint)ABS(fVar19) & 0x7fffff | 0x3f800000) - 1.0;
    fVar22 = (float)((uint)ABS(fVar21) & 0x7fffff | 0x3f800000) - 1.0;
    fVar3 = ((float)(int)(((uint)local_80 >> 0x17) - 0x7f) +
            fVar2 * fVar2 * fVar2 * fVar2 *
            ((((fVar2 * -0.009310496 + 0.05206469) * fVar2 + -0.13753124) * fVar2 + 0.2418737) *
             fVar2 + -0.34730548) + ((fVar2 * 0.4786848 + -0.7211659) * fVar2 + 1.4426899) * fVar2)
            * *param_3;
    fVar6 = ((float)(int)((uint)(local_80 >> 0x37) - 0x7f) +
            fVar5 * fVar5 * fVar5 * fVar5 *
            ((((fVar5 * -0.009310496 + 0.05206469) * fVar5 + -0.13753124) * fVar5 + 0.2418737) *
             fVar5 + -0.34730548) + ((fVar5 * 0.4786848 + -0.7211659) * fVar5 + 1.4426899) * fVar5)
            * param_3[1];
    fVar11 = ((float)(int)((uint)(uStack_78 >> 0x37) - 0x7f) +
             fVar10 * fVar10 * fVar10 * fVar10 *
             ((((fVar10 * -0.009310496 + 0.05206469) * fVar10 + -0.13753124) * fVar10 + 0.2418737) *
              fVar10 + -0.34730548) +
             ((fVar10 * 0.4786848 + -0.7211659) * fVar10 + 1.4426899) * fVar10) * param_3[3];
    fVar12 = (float)(-(uint)(fVar11 < 0.0) & 0x3f7fffff) + fVar11;
    fVar2 = ROUND((float)(-(uint)(fVar3 < 0.0) & 0x3f7fffff) + fVar3);
    fVar5 = ROUND((float)(-(uint)(fVar6 < 0.0) & 0x3f7fffff) + fVar6);
    fVar15 = ((float)(int)(((uint)local_40 >> 0x17) - 0x7f) +
             fVar14 * fVar14 * fVar14 * fVar14 *
             ((((fVar14 * -0.009310496 + 0.05206469) * fVar14 + -0.13753124) * fVar14 + 0.2418737) *
              fVar14 + -0.34730548) +
             ((fVar14 * 0.4786848 + -0.7211659) * fVar14 + 1.4426899) * fVar14) * param_3[4];
    fVar18 = ((float)(int)((uint)(local_40 >> 0x37) - 0x7f) +
             fVar17 * fVar17 * fVar17 * fVar17 *
             ((((fVar17 * -0.009310496 + 0.05206469) * fVar17 + -0.13753124) * fVar17 + 0.2418737) *
              fVar17 + -0.34730548) +
             ((fVar17 * 0.4786848 + -0.7211659) * fVar17 + 1.4426899) * fVar17) * param_3[5];
    fVar23 = ((float)(int)((uint)(uStack_38 >> 0x37) - 0x7f) +
             fVar22 * fVar22 * fVar22 * fVar22 *
             ((((fVar22 * -0.009310496 + 0.05206469) * fVar22 + -0.13753124) * fVar22 + 0.2418737) *
              fVar22 + -0.34730548) +
             ((fVar22 * 0.4786848 + -0.7211659) * fVar22 + 1.4426899) * fVar22) * param_3[7];
    fVar10 = ROUND(fVar12);
    fVar12 = ROUND(fVar12);
    fVar24 = (float)(-(uint)(fVar23 < 0.0) & 0x3f7fffff) + fVar23;
    fVar14 = ROUND((float)(-(uint)(fVar15 < 0.0) & 0x3f7fffff) + fVar15);
    fVar17 = ROUND((float)(-(uint)(fVar18 < 0.0) & 0x3f7fffff) + fVar18);
    fVar22 = ROUND(fVar24);
    fVar24 = ROUND(fVar24);
    fVar3 = ((float)(int)fVar2 - fVar3) * 0.6931472;
    fVar6 = ((float)(int)fVar5 - fVar6) * 0.6931472;
    fVar8 = ((float)(int)fVar10 -
            ((float)(int)(((uint)uStack_78 >> 0x17) - 0x7f) +
            fVar8 * fVar8 * fVar8 * fVar8 *
            ((((fVar8 * -0.009310496 + 0.05206469) * fVar8 + -0.13753124) * fVar8 + 0.2418737) *
             fVar8 + -0.34730548) + ((fVar8 * 0.4786848 + -0.7211659) * fVar8 + 1.4426899) * fVar8)
            * param_3[2]) * 0.6931472;
    fVar11 = ((float)(int)fVar12 - fVar11) * 0.6931472;
    fVar15 = ((float)(int)fVar14 - fVar15) * 0.6931472;
    fVar18 = ((float)(int)fVar17 - fVar18) * 0.6931472;
    fVar20 = ((float)(int)fVar22 -
             ((float)(int)(((uint)uStack_38 >> 0x17) - 0x7f) +
             fVar20 * fVar20 * fVar20 * fVar20 *
             ((((fVar20 * -0.009310496 + 0.05206469) * fVar20 + -0.13753124) * fVar20 + 0.2418737) *
              fVar20 + -0.34730548) +
             ((fVar20 * 0.4786848 + -0.7211659) * fVar20 + 1.4426899) * fVar20) * param_3[6]) *
             0.6931472;
    fVar23 = ((float)(int)fVar24 - fVar23) * 0.6931472;
    *param_4 = ((uint)((fVar3 * fVar3 * fVar3 * fVar3 *
                        (((fVar3 * -0.0001413161 + 0.001329882) * fVar3 + -0.00830136) * fVar3 +
                        0.041657347) +
                       ((fVar3 * -0.1666653 + 0.4999999) * fVar3 + -1.0) * fVar3 + 1.0) *
                      (float)(((int)fVar2 + 0x7f) * 0x800000)) | -(uint)(fVar1 < 0.0) & 0x80000000)
               & -(uint)(fVar1 != 0.0);
    param_4[1] = ((uint)((fVar6 * fVar6 * fVar6 * fVar6 *
                          (((fVar6 * -0.0001413161 + 0.001329882) * fVar6 + -0.00830136) * fVar6 +
                          0.041657347) +
                         ((fVar6 * -0.1666653 + 0.4999999) * fVar6 + -1.0) * fVar6 + 1.0) *
                        (float)(((int)fVar5 + 0x7f) * 0x800000)) | -(uint)(fVar4 < 0.0) & 0x80000000
                 ) & -(uint)(fVar4 != 0.0);
    param_4[2] = ((uint)((fVar8 * fVar8 * fVar8 * fVar8 *
                          (((fVar8 * -0.0001413161 + 0.001329882) * fVar8 + -0.00830136) * fVar8 +
                          0.041657347) +
                         ((fVar8 * -0.1666653 + 0.4999999) * fVar8 + -1.0) * fVar8 + 1.0) *
                        (float)(((int)fVar10 + 0x7f) * 0x800000)) |
                 -(uint)(fVar7 < 0.0) & 0x80000000) & -(uint)(fVar7 != 0.0);
    param_4[3] = ((uint)((fVar11 * fVar11 * fVar11 * fVar11 *
                          (((fVar11 * -0.0001413161 + 0.001329882) * fVar11 + -0.00830136) * fVar11
                          + 0.041657347) +
                         ((fVar11 * -0.1666653 + 0.4999999) * fVar11 + -1.0) * fVar11 + 1.0) *
                        (float)(((int)fVar12 + 0x7f) * 0x800000)) |
                 -(uint)(fVar9 < 0.0) & 0x80000000) & -(uint)(fVar9 != 0.0);
    param_4[4] = ((uint)((fVar15 * fVar15 * fVar15 * fVar15 *
                          (((fVar15 * -0.0001413161 + 0.001329882) * fVar15 + -0.00830136) * fVar15
                          + 0.041657347) +
                         ((fVar15 * -0.1666653 + 0.4999999) * fVar15 + -1.0) * fVar15 + 1.0) *
                        (float)(((int)fVar14 + 0x7f) * 0x800000)) |
                 -(uint)(fVar13 < 0.0) & 0x80000000) & -(uint)(fVar13 != 0.0);
    param_4[5] = ((uint)((fVar18 * fVar18 * fVar18 * fVar18 *
                          (((fVar18 * -0.0001413161 + 0.001329882) * fVar18 + -0.00830136) * fVar18
                          + 0.041657347) +
                         ((fVar18 * -0.1666653 + 0.4999999) * fVar18 + -1.0) * fVar18 + 1.0) *
                        (float)(((int)fVar17 + 0x7f) * 0x800000)) |
                 -(uint)(fVar16 < 0.0) & 0x80000000) & -(uint)(fVar16 != 0.0);
    param_4[6] = ((uint)((fVar20 * fVar20 * fVar20 * fVar20 *
                          (((fVar20 * -0.0001413161 + 0.001329882) * fVar20 + -0.00830136) * fVar20
                          + 0.041657347) +
                         ((fVar20 * -0.1666653 + 0.4999999) * fVar20 + -1.0) * fVar20 + 1.0) *
                        (float)(((int)fVar22 + 0x7f) * 0x800000)) |
                 -(uint)(fVar19 < 0.0) & 0x80000000) & -(uint)(fVar19 != 0.0);
    param_4[7] = ((uint)((fVar23 * fVar23 * fVar23 * fVar23 *
                          (((fVar23 * -0.0001413161 + 0.001329882) * fVar23 + -0.00830136) * fVar23
                          + 0.041657347) +
                         ((fVar23 * -0.1666653 + 0.4999999) * fVar23 + -1.0) * fVar23 + 1.0) *
                        (float)(((int)fVar24 + 0x7f) * 0x800000)) |
                 -(uint)(fVar21 < 0.0) & 0x80000000) & -(uint)(fVar21 != 0.0);
    param_1 = param_1 + 8;
    param_4 = param_4 + 8;
    param_3 = param_3 + 8;
    param_5 = param_5 + -8;
  } while (param_5 != 0);
  return;
}
