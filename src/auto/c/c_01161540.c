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

// FUN_01161900 @ 0x01161900 (SporeApp(V2).c:2137194) [frame]
#undef _DAT_016f1720
#undef _DAT_016f1724
#undef _DAT_016f1728
#undef _DAT_016f172c
#undef _DAT_016f1730
#define _DAT_016f1720 (*(undefined4 *)GIMG(0x16f1720))
#define _DAT_016f1724 (*(undefined4 *)GIMG(0x16f1724))
#define _DAT_016f1728 (*(undefined4 *)GIMG(0x16f1728))
#define _DAT_016f172c (*(undefined4 *)GIMG(0x16f172c))
#define _DAT_016f1730 (*(undefined4 *)GIMG(0x16f1730))
void FUN_01161900(void *this, float *param_1, int param_2, int param_3, float *param_4, int param_5)
{
  GHIDRA_FRAME(0x5b0);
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
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  float *pfVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
#define local_5b0 GHIDRA_FARR(float, [11], 0x5b0)
#define fStack_584 GHIDRA_FVAR(float, 0x584)
#define local_580 GHIDRA_FVAR(float, 0x580)
#define fStack_57c GHIDRA_FVAR(float, 0x57c)
#define fStack_578 GHIDRA_FVAR(float, 0x578)
#define fStack_574 GHIDRA_FVAR(float, 0x574)
#define local_570 GHIDRA_FVAR(float, 0x570)
#define fStack_56c GHIDRA_FVAR(float, 0x56c)
#define fStack_568 GHIDRA_FVAR(float, 0x568)
#define fStack_564 GHIDRA_FVAR(float, 0x564)
#define local_560 GHIDRA_FVAR(float, 0x560)
#define fStack_55c GHIDRA_FVAR(float, 0x55c)
#define fStack_558 GHIDRA_FVAR(float, 0x558)
#define fStack_554 GHIDRA_FVAR(float, 0x554)
#define local_550 GHIDRA_FVAR(float, 0x550)
#define fStack_54c GHIDRA_FVAR(float, 0x54c)
#define fStack_548 GHIDRA_FVAR(float, 0x548)
#define fStack_544 GHIDRA_FVAR(float, 0x544)
#define local_540 GHIDRA_FVAR(float, 0x540)
#define fStack_53c GHIDRA_FVAR(float, 0x53c)
#define fStack_538 GHIDRA_FVAR(float, 0x538)
#define fStack_534 GHIDRA_FVAR(float, 0x534)
#define local_530 GHIDRA_FARR(float, [263], 0x530)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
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
#define local_18 GHIDRA_FVAR(float *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
  if ((_DAT_016f1730 & 1) == 0) {
    _DAT_016f1730 = _DAT_016f1730 | 1;
    _DAT_016f1720 = 0.003000021;
    _DAT_016f1724 = 0.003000021;
    _DAT_016f1728 = 0.003000021;
    _DAT_016f172c = 0.003000021;
  }
  iVar15 = 0xc;
  fVar25 = _DAT_016f1720 * *param_1;
  fVar26 = _DAT_016f1724 * param_1[1];
  fVar27 = _DAT_016f1728 * param_1[2];
  fVar28 = _DAT_016f172c * param_1[3];
  fVar29 = _DAT_016f1720 * param_1[4];
  fVar30 = _DAT_016f1724 * param_1[5];
  fVar31 = _DAT_016f1728 * param_1[6];
  fVar32 = _DAT_016f172c * param_1[7];
  pfVar13 = local_530;
  do {
    pfVar16 = pfVar13;
    pfVar14 = param_1;
    iVar15 = iVar15 + -1;
    fVar1 = pfVar14[8];
    fVar2 = pfVar14[9];
    fVar3 = pfVar14[10];
    fVar4 = pfVar14[0xb];
    fVar5 = pfVar14[0xc];
    fVar6 = pfVar14[0xd];
    fVar7 = pfVar14[0xe];
    fVar8 = pfVar14[0xf];
    *pfVar16 = ABS(fVar25 + 1e-18);
    pfVar16[1] = ABS(fVar26 + 1e-18);
    pfVar16[2] = ABS(fVar27 + 1e-18);
    pfVar16[3] = ABS(fVar28 + 1e-18);
    fVar9 = pfVar14[0x10];
    fVar10 = pfVar14[0x11];
    fVar11 = pfVar14[0x12];
    fVar12 = pfVar14[0x13];
    pfVar16[4] = ABS(fVar29 + 1e-18);
    pfVar16[5] = ABS(fVar30 + 1e-18);
    pfVar16[6] = ABS(fVar31 + 1e-18);
    pfVar16[7] = ABS(fVar32 + 1e-18);
    pfVar16[8] = ABS(_DAT_016f1720 * fVar1 + 1e-18);
    pfVar16[9] = ABS(_DAT_016f1724 * fVar2 + 1e-18);
    pfVar16[10] = ABS(_DAT_016f1728 * fVar3 + 1e-18);
    pfVar16[0xb] = ABS(_DAT_016f172c * fVar4 + 1e-18);
    pfVar16[0xc] = ABS(_DAT_016f1720 * fVar5 + 1e-18);
    pfVar16[0xd] = ABS(_DAT_016f1724 * fVar6 + 1e-18);
    pfVar16[0xe] = ABS(_DAT_016f1728 * fVar7 + 1e-18);
    pfVar16[0xf] = ABS(_DAT_016f172c * fVar8 + 1e-18);
    fVar25 = _DAT_016f1720 * pfVar14[0x14];
    fVar26 = _DAT_016f1724 * pfVar14[0x15];
    fVar27 = _DAT_016f1728 * pfVar14[0x16];
    fVar28 = _DAT_016f172c * pfVar14[0x17];
    pfVar16[0x10] = ABS(_DAT_016f1720 * fVar9 + 1e-18);
    pfVar16[0x11] = ABS(_DAT_016f1724 * fVar10 + 1e-18);
    pfVar16[0x12] = ABS(_DAT_016f1728 * fVar11 + 1e-18);
    pfVar16[0x13] = ABS(_DAT_016f172c * fVar12 + 1e-18);
    fVar29 = _DAT_016f1720 * pfVar14[0x18];
    fVar30 = _DAT_016f1724 * pfVar14[0x19];
    fVar31 = _DAT_016f1728 * pfVar14[0x1a];
    fVar32 = _DAT_016f172c * pfVar14[0x1b];
    param_1 = pfVar14 + 0x14;
    pfVar13 = pfVar16 + 0x14;
  } while (iVar15 != 0);
  fVar1 = pfVar14[0x1c];
  fVar2 = pfVar14[0x1d];
  fVar3 = pfVar14[0x1e];
  fVar4 = pfVar14[0x1f];
  fVar5 = pfVar14[0x20];
  fVar6 = pfVar14[0x21];
  fVar7 = pfVar14[0x22];
  fVar8 = pfVar14[0x23];
  pfVar16[0x14] = ABS(fVar25 + 1e-18);
  pfVar16[0x15] = ABS(fVar26 + 1e-18);
  pfVar16[0x16] = ABS(fVar27 + 1e-18);
  pfVar16[0x17] = ABS(fVar28 + 1e-18);
  pfVar16[0x18] = ABS(fVar29 + 1e-18);
  pfVar16[0x19] = ABS(fVar30 + 1e-18);
  pfVar16[0x1a] = ABS(fVar31 + 1e-18);
  pfVar16[0x1b] = ABS(fVar32 + 1e-18);
  pfVar16[0x1c] = ABS(_DAT_016f1720 * fVar1 + 1e-18);
  pfVar16[0x1d] = ABS(_DAT_016f1724 * fVar2 + 1e-18);
  pfVar16[0x1e] = ABS(_DAT_016f1728 * fVar3 + 1e-18);
  pfVar16[0x1f] = ABS(_DAT_016f172c * fVar4 + 1e-18);
  pfVar16[0x20] = ABS(_DAT_016f1720 * fVar5 + 1e-18);
  pfVar16[0x21] = ABS(_DAT_016f1724 * fVar6 + 1e-18);
  pfVar16[0x22] = ABS(_DAT_016f1728 * fVar7 + 1e-18);
  pfVar16[0x23] = ABS(_DAT_016f172c * fVar8 + 1e-18);
  if (*(char *)((int)this + 0x4c) == '\0') {
    iVar15 = 0;
    do {
      memset(local_530 + 0x105,0,0x7c);
      fVar25 = *(float *)((int)this + 0x30);
      fVar26 = param_4[1];
      local_530[0x104] = *param_4 * 0.997 + local_530[iVar15];
      local_530[0x105] = local_530[0x104] * 0.997 + local_530[iVar15 + 1];
      local_2c = fVar26;
      if (local_530[0x104] <= fVar25) {
        if (local_530[0x104] < *(float *)((int)this + 0x34)) {
          local_2c = 0.0;
          if (fVar26 < *(float *)((int)this + 0x48)) {
            local_2c = fVar26 - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= fVar26 && fVar26 != *(float *)((int)this + 0x38)) {
        local_2c = *(float *)((int)this + 0x44) + fVar26;
      }
      local_530[0x106] = local_530[0x105] * 0.997 + local_530[iVar15 + 2];
      local_a0 = local_2c;
      if (local_530[0x105] <= fVar25) {
        if (local_530[0x105] < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_2c) {
            local_2c = 0.0;
          }
          else {
            local_2c = local_2c - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_2c && local_2c != *(float *)((int)this + 0x38))
      {
        local_2c = *(float *)((int)this + 0x44) + local_2c;
      }
      local_114 = local_530[0x106] * 0.997 + local_530[iVar15 + 3];
      local_9c = local_2c;
      if (local_530[0x106] <= fVar25) {
        if (local_530[0x106] < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_2c) {
            local_2c = 0.0;
          }
          else {
            local_2c = local_2c - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_2c && local_2c != *(float *)((int)this + 0x38))
      {
        local_2c = *(float *)((int)this + 0x44) + local_2c;
      }
      local_110 = local_114 * 0.997 + local_530[iVar15 + 4];
      local_98 = local_2c;
      if (local_114 <= fVar25) {
        if (local_114 < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_2c) {
            local_2c = 0.0;
          }
          else {
            local_2c = local_2c - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_2c && local_2c != *(float *)((int)this + 0x38))
      {
        local_2c = *(float *)((int)this + 0x44) + local_2c;
      }
      local_10c = local_110 * 0.997 + local_530[iVar15 + 5];
      local_94 = local_2c;
      if (local_110 <= fVar25) {
        if (local_110 < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_2c) {
            local_2c = 0.0;
          }
          else {
            local_2c = local_2c - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_2c && local_2c != *(float *)((int)this + 0x38))
      {
        local_2c = *(float *)((int)this + 0x44) + local_2c;
      }
      local_108 = local_10c * 0.997 + local_530[iVar15 + 6];
      local_90 = local_2c;
      if (local_10c <= fVar25) {
        if (local_10c < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_2c) {
            local_2c = 0.0;
          }
          else {
            local_2c = local_2c - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_2c && local_2c != *(float *)((int)this + 0x38))
      {
        local_2c = *(float *)((int)this + 0x44) + local_2c;
      }
      local_104 = local_108 * 0.997 + local_530[iVar15 + 7];
      local_8c = local_2c;
      if (local_108 <= fVar25) {
        if (local_108 < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_2c) {
            local_2c = 0.0;
          }
          else {
            local_2c = local_2c - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_2c && local_2c != *(float *)((int)this + 0x38))
      {
        local_2c = *(float *)((int)this + 0x44) + local_2c;
      }
      local_100 = local_104 * 0.997 + local_530[iVar15 + 8];
      local_88 = local_2c;
      if (local_104 <= fVar25) {
        if (local_104 < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_2c) {
            local_2c = 0.0;
          }
          else {
            local_2c = local_2c - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_2c && local_2c != *(float *)((int)this + 0x38))
      {
        local_2c = *(float *)((int)this + 0x44) + local_2c;
      }
      local_fc = local_100 * 0.997 + local_530[iVar15 + 9];
      local_84 = local_2c;
      if (local_100 <= fVar25) {
        if (local_100 < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_2c) {
            local_2c = 0.0;
          }
          else {
            local_2c = local_2c - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_2c && local_2c != *(float *)((int)this + 0x38))
      {
        local_2c = *(float *)((int)this + 0x44) + local_2c;
      }
      local_f8 = local_fc * 0.997 + local_530[iVar15 + 10];
      local_80 = local_2c;
      if (local_fc <= fVar25) {
        if (local_fc < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_2c) {
            local_2c = 0.0;
          }
          else {
            local_2c = local_2c - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_2c && local_2c != *(float *)((int)this + 0x38))
      {
        local_2c = *(float *)((int)this + 0x44) + local_2c;
      }
      local_f4 = local_f8 * 0.997 + local_530[iVar15 + 0xb];
      local_7c = local_2c;
      if (local_f8 <= fVar25) {
        if (local_f8 < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_2c) {
            local_2c = 0.0;
          }
          else {
            local_2c = local_2c - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_2c && local_2c != *(float *)((int)this + 0x38))
      {
        local_2c = *(float *)((int)this + 0x44) + local_2c;
      }
      local_f0 = local_f4 * 0.997 + local_530[iVar15 + 0xc];
      local_78 = local_2c;
      if (local_f4 <= fVar25) {
        if (local_f4 < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_2c) {
            local_2c = 0.0;
          }
          else {
            local_2c = local_2c - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_2c && local_2c != *(float *)((int)this + 0x38))
      {
        local_2c = *(float *)((int)this + 0x44) + local_2c;
      }
      local_ec = local_f0 * 0.997 + local_530[iVar15 + 0xd];
      local_74 = local_2c;
      if (local_f0 <= fVar25) {
        if (local_f0 < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_2c) {
            local_2c = 0.0;
          }
          else {
            local_2c = local_2c - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_2c && local_2c != *(float *)((int)this + 0x38))
      {
        local_2c = *(float *)((int)this + 0x44) + local_2c;
      }
      local_e8 = local_ec * 0.997 + local_530[iVar15 + 0xe];
      local_70 = local_2c;
      if (local_ec <= fVar25) {
        if (local_ec < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_2c) {
            local_2c = 0.0;
          }
          else {
            local_2c = local_2c - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_2c && local_2c != *(float *)((int)this + 0x38))
      {
        local_2c = *(float *)((int)this + 0x44) + local_2c;
      }
      local_e4 = local_e8 * 0.997 + local_530[iVar15 + 0xf];
      local_6c = local_2c;
      if (local_e8 <= fVar25) {
        if (local_e8 < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_2c) {
            local_2c = 0.0;
          }
          else {
            local_2c = local_2c - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_2c && local_2c != *(float *)((int)this + 0x38))
      {
        local_2c = *(float *)((int)this + 0x44) + local_2c;
      }
      local_e0 = local_e4 * 0.997 + local_530[iVar15 + 0x10];
      local_68 = local_2c;
      if (local_e4 <= fVar25) {
        if (local_e4 < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_2c) {
            local_2c = 0.0;
          }
          else {
            local_2c = local_2c - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_2c && local_2c != *(float *)((int)this + 0x38))
      {
        local_2c = *(float *)((int)this + 0x44) + local_2c;
      }
      local_dc = local_e0 * 0.997 + local_530[iVar15 + 0x11];
      local_64 = local_2c;
      if (local_e0 <= fVar25) {
        if (local_e0 < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_2c) {
            local_2c = 0.0;
          }
          else {
            local_2c = local_2c - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_2c && local_2c != *(float *)((int)this + 0x38))
      {
        local_2c = *(float *)((int)this + 0x44) + local_2c;
      }
      local_d8 = local_dc * 0.997 + local_530[iVar15 + 0x12];
      local_60 = local_2c;
      if (local_dc <= fVar25) {
        if (local_dc < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_2c) {
            local_2c = 0.0;
          }
          else {
            local_2c = local_2c - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_2c && local_2c != *(float *)((int)this + 0x38))
      {
        local_2c = *(float *)((int)this + 0x44) + local_2c;
      }
      local_d4 = local_d8 * 0.997 + local_530[iVar15 + 0x13];
      local_5c = local_2c;
      if (local_d8 <= fVar25) {
        if (local_d8 < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_2c) {
            local_2c = 0.0;
          }
          else {
            local_2c = local_2c - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_2c && local_2c != *(float *)((int)this + 0x38))
      {
        local_2c = *(float *)((int)this + 0x44) + local_2c;
      }
      local_d0 = local_d4 * 0.997 + local_530[iVar15 + 0x14];
      local_58 = local_2c;
      if (local_d4 <= fVar25) {
        if (local_d4 < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_2c) {
            local_2c = 0.0;
          }
          else {
            local_2c = local_2c - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_2c && local_2c != *(float *)((int)this + 0x38))
      {
        local_2c = *(float *)((int)this + 0x44) + local_2c;
      }
      local_cc = local_d0 * 0.997 + local_530[iVar15 + 0x15];
      local_54 = local_2c;
      if (local_d0 <= fVar25) {
        if (local_d0 < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_2c) {
            local_2c = 0.0;
          }
          else {
            local_2c = local_2c - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_2c && local_2c != *(float *)((int)this + 0x38))
      {
        local_2c = *(float *)((int)this + 0x44) + local_2c;
      }
      local_c8 = local_cc * 0.997 + local_530[iVar15 + 0x16];
      local_50 = local_2c;
      if (local_cc <= fVar25) {
        if (local_cc < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_2c) {
            local_2c = 0.0;
          }
          else {
            local_2c = local_2c - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_2c && local_2c != *(float *)((int)this + 0x38))
      {
        local_2c = *(float *)((int)this + 0x44) + local_2c;
      }
      local_c4 = local_c8 * 0.997 + local_530[iVar15 + 0x17];
      local_4c = local_2c;
      if (local_c8 <= fVar25) {
        if (local_c8 < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_2c) {
            local_2c = 0.0;
          }
          else {
            local_2c = local_2c - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_2c && local_2c != *(float *)((int)this + 0x38))
      {
        local_2c = *(float *)((int)this + 0x44) + local_2c;
      }
      local_c0 = local_c4 * 0.997 + local_530[iVar15 + 0x18];
      local_48 = local_2c;
      if (local_c4 <= fVar25) {
        if (local_c4 < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_2c) {
            local_2c = 0.0;
          }
          else {
            local_2c = local_2c - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_2c && local_2c != *(float *)((int)this + 0x38))
      {
        local_2c = *(float *)((int)this + 0x44) + local_2c;
      }
      local_bc = local_c0 * 0.997 + local_530[iVar15 + 0x19];
      local_44 = local_2c;
      if (local_c0 <= fVar25) {
        if (local_c0 < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_2c) {
            local_2c = 0.0;
          }
          else {
            local_2c = local_2c - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_2c && local_2c != *(float *)((int)this + 0x38))
      {
        local_2c = *(float *)((int)this + 0x44) + local_2c;
      }
      local_b8 = local_bc * 0.997 + local_530[iVar15 + 0x1a];
      local_40 = local_2c;
      if (local_bc <= fVar25) {
        if (local_bc < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_2c) {
            local_2c = 0.0;
          }
          else {
            local_2c = local_2c - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_2c && local_2c != *(float *)((int)this + 0x38))
      {
        local_2c = *(float *)((int)this + 0x44) + local_2c;
      }
      local_b4 = local_b8 * 0.997 + local_530[iVar15 + 0x1b];
      local_3c = local_2c;
      if (local_b8 <= fVar25) {
        if (local_b8 < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_2c) {
            local_2c = 0.0;
          }
          else {
            local_2c = local_2c - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_2c && local_2c != *(float *)((int)this + 0x38))
      {
        local_2c = *(float *)((int)this + 0x44) + local_2c;
      }
      local_b0 = local_b4 * 0.997 + local_530[iVar15 + 0x1c];
      local_38 = local_2c;
      if (local_b4 <= fVar25) {
        if (local_b4 < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_2c) {
            local_2c = 0.0;
          }
          else {
            local_2c = local_2c - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_2c && local_2c != *(float *)((int)this + 0x38))
      {
        local_2c = *(float *)((int)this + 0x44) + local_2c;
      }
      local_ac = local_b0 * 0.997 + local_530[iVar15 + 0x1d];
      local_34 = local_2c;
      if (local_b0 <= fVar25) {
        if (local_b0 < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_2c) {
            local_2c = 0.0;
          }
          else {
            local_2c = local_2c - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_2c && local_2c != *(float *)((int)this + 0x38))
      {
        local_2c = *(float *)((int)this + 0x44) + local_2c;
      }
      local_a8 = local_ac * 0.997 + local_530[iVar15 + 0x1e];
      local_30 = local_2c;
      if (local_ac <= fVar25) {
        if (local_ac < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_2c) {
            local_2c = 0.0;
          }
          else {
            local_2c = local_2c - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_2c && local_2c != *(float *)((int)this + 0x38))
      {
        local_2c = *(float *)((int)this + 0x44) + local_2c;
      }
      local_a4 = local_a8 * 0.997 + local_530[iVar15 + 0x1f];
      local_28 = local_2c;
      if (local_a8 <= fVar25) {
        if (local_a8 < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_2c) {
            local_28 = 0.0;
          }
          else {
            local_28 = local_2c - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_2c && local_2c != *(float *)((int)this + 0x38))
      {
        local_28 = *(float *)((int)this + 0x44) + local_2c;
      }
      local_24 = local_28;
      if (local_a4 <= fVar25) {
        if (local_a4 < *(float *)((int)this + 0x34)) {
          if (*(float *)((int)this + 0x48) <= local_28) {
            local_24 = 0.0;
          }
          else {
            local_24 = local_28 - *(float *)((int)this + 0x48);
          }
        }
      }
      else if (*(float *)((int)this + 0x38) <= local_28 && local_28 != *(float *)((int)this + 0x38))
      {
        local_24 = *(float *)((int)this + 0x44) + local_28;
      }
      param_4[1] = local_24;
      *param_4 = local_a4;
      FUN_01161540(local_530 + 0x104,1.0 / *(float *)((int)this + 0x30),&local_a0,
                   (uint *)(param_2 + iVar15 * 4),0x20);
      iVar15 = iVar15 + 0x20;
    } while (iVar15 < 0x100);
    return;
  }
  local_14 = 0;
  do {
    iVar15 = local_14;
    memset(&local_9c,0,0x7c);
    fVar25 = *(float *)((int)this + 0x30);
    fVar26 = param_4[1];
    local_a0 = *param_4 * 0.997 + local_530[iVar15];
    local_9c = local_a0 * 0.997 + local_530[iVar15 + 1];
    local_ac = fVar26;
    if (local_a0 <= fVar25) {
      if (local_a0 < *(float *)((int)this + 0x34)) {
        local_ac = 0.0;
        if (fVar26 < *(float *)((int)this + 0x48)) {
          local_ac = fVar26 - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= fVar26 && fVar26 != *(float *)((int)this + 0x38)) {
      local_ac = *(float *)((int)this + 0x44) + fVar26;
    }
    local_98 = local_9c * 0.997 + local_530[iVar15 + 2];
    local_530[0x104] = local_ac;
    if (local_9c <= fVar25) {
      if (local_9c < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_ac) {
          local_ac = 0.0;
        }
        else {
          local_ac = local_ac - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_ac && local_ac != *(float *)((int)this + 0x38)) {
      local_ac = *(float *)((int)this + 0x44) + local_ac;
    }
    local_94 = local_98 * 0.997 + local_530[iVar15 + 3];
    local_530[0x105] = local_ac;
    if (local_98 <= fVar25) {
      if (local_98 < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_ac) {
          local_ac = 0.0;
        }
        else {
          local_ac = local_ac - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_ac && local_ac != *(float *)((int)this + 0x38)) {
      local_ac = *(float *)((int)this + 0x44) + local_ac;
    }
    local_90 = local_94 * 0.997 + local_530[iVar15 + 4];
    local_530[0x106] = local_ac;
    if (local_94 <= fVar25) {
      if (local_94 < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_ac) {
          local_ac = 0.0;
        }
        else {
          local_ac = local_ac - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_ac && local_ac != *(float *)((int)this + 0x38)) {
      local_ac = *(float *)((int)this + 0x44) + local_ac;
    }
    local_8c = local_90 * 0.997 + local_530[iVar15 + 5];
    local_114 = local_ac;
    if (local_90 <= fVar25) {
      if (local_90 < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_ac) {
          local_ac = 0.0;
        }
        else {
          local_ac = local_ac - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_ac && local_ac != *(float *)((int)this + 0x38)) {
      local_ac = *(float *)((int)this + 0x44) + local_ac;
    }
    local_88 = local_8c * 0.997 + local_530[iVar15 + 6];
    local_110 = local_ac;
    if (local_8c <= fVar25) {
      if (local_8c < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_ac) {
          local_ac = 0.0;
        }
        else {
          local_ac = local_ac - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_ac && local_ac != *(float *)((int)this + 0x38)) {
      local_ac = *(float *)((int)this + 0x44) + local_ac;
    }
    local_84 = local_88 * 0.997 + local_530[iVar15 + 7];
    local_10c = local_ac;
    if (local_88 <= fVar25) {
      if (local_88 < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_ac) {
          local_ac = 0.0;
        }
        else {
          local_ac = local_ac - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_ac && local_ac != *(float *)((int)this + 0x38)) {
      local_ac = *(float *)((int)this + 0x44) + local_ac;
    }
    local_80 = local_84 * 0.997 + local_530[iVar15 + 8];
    local_108 = local_ac;
    if (local_84 <= fVar25) {
      if (local_84 < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_ac) {
          local_ac = 0.0;
        }
        else {
          local_ac = local_ac - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_ac && local_ac != *(float *)((int)this + 0x38)) {
      local_ac = *(float *)((int)this + 0x44) + local_ac;
    }
    local_7c = local_80 * 0.997 + local_530[iVar15 + 9];
    local_104 = local_ac;
    if (local_80 <= fVar25) {
      if (local_80 < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_ac) {
          local_ac = 0.0;
        }
        else {
          local_ac = local_ac - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_ac && local_ac != *(float *)((int)this + 0x38)) {
      local_ac = *(float *)((int)this + 0x44) + local_ac;
    }
    local_78 = local_7c * 0.997 + local_530[iVar15 + 10];
    local_100 = local_ac;
    if (local_7c <= fVar25) {
      if (local_7c < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_ac) {
          local_ac = 0.0;
        }
        else {
          local_ac = local_ac - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_ac && local_ac != *(float *)((int)this + 0x38)) {
      local_ac = *(float *)((int)this + 0x44) + local_ac;
    }
    local_74 = local_78 * 0.997 + local_530[iVar15 + 0xb];
    local_fc = local_ac;
    if (local_78 <= fVar25) {
      if (local_78 < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_ac) {
          local_ac = 0.0;
        }
        else {
          local_ac = local_ac - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_ac && local_ac != *(float *)((int)this + 0x38)) {
      local_ac = *(float *)((int)this + 0x44) + local_ac;
    }
    local_70 = local_74 * 0.997 + local_530[iVar15 + 0xc];
    local_f8 = local_ac;
    if (local_74 <= fVar25) {
      if (local_74 < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_ac) {
          local_ac = 0.0;
        }
        else {
          local_ac = local_ac - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_ac && local_ac != *(float *)((int)this + 0x38)) {
      local_ac = *(float *)((int)this + 0x44) + local_ac;
    }
    local_6c = local_70 * 0.997 + local_530[iVar15 + 0xd];
    local_f4 = local_ac;
    if (local_70 <= fVar25) {
      if (local_70 < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_ac) {
          local_ac = 0.0;
        }
        else {
          local_ac = local_ac - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_ac && local_ac != *(float *)((int)this + 0x38)) {
      local_ac = *(float *)((int)this + 0x44) + local_ac;
    }
    local_68 = local_6c * 0.997 + local_530[iVar15 + 0xe];
    local_f0 = local_ac;
    if (local_6c <= fVar25) {
      if (local_6c < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_ac) {
          local_ac = 0.0;
        }
        else {
          local_ac = local_ac - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_ac && local_ac != *(float *)((int)this + 0x38)) {
      local_ac = *(float *)((int)this + 0x44) + local_ac;
    }
    local_64 = local_68 * 0.997 + local_530[iVar15 + 0xf];
    local_ec = local_ac;
    if (local_68 <= fVar25) {
      if (local_68 < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_ac) {
          local_ac = 0.0;
        }
        else {
          local_ac = local_ac - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_ac && local_ac != *(float *)((int)this + 0x38)) {
      local_ac = *(float *)((int)this + 0x44) + local_ac;
    }
    local_60 = local_64 * 0.997 + local_530[iVar15 + 0x10];
    local_e8 = local_ac;
    if (local_64 <= fVar25) {
      if (local_64 < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_ac) {
          local_ac = 0.0;
        }
        else {
          local_ac = local_ac - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_ac && local_ac != *(float *)((int)this + 0x38)) {
      local_ac = *(float *)((int)this + 0x44) + local_ac;
    }
    local_5c = local_60 * 0.997 + local_530[iVar15 + 0x11];
    local_e4 = local_ac;
    if (local_60 <= fVar25) {
      if (local_60 < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_ac) {
          local_ac = 0.0;
        }
        else {
          local_ac = local_ac - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_ac && local_ac != *(float *)((int)this + 0x38)) {
      local_ac = *(float *)((int)this + 0x44) + local_ac;
    }
    local_58 = local_5c * 0.997 + local_530[iVar15 + 0x12];
    local_e0 = local_ac;
    if (local_5c <= fVar25) {
      if (local_5c < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_ac) {
          local_ac = 0.0;
        }
        else {
          local_ac = local_ac - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_ac && local_ac != *(float *)((int)this + 0x38)) {
      local_ac = *(float *)((int)this + 0x44) + local_ac;
    }
    local_54 = local_58 * 0.997 + local_530[iVar15 + 0x13];
    local_dc = local_ac;
    if (local_58 <= fVar25) {
      if (local_58 < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_ac) {
          local_ac = 0.0;
        }
        else {
          local_ac = local_ac - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_ac && local_ac != *(float *)((int)this + 0x38)) {
      local_ac = *(float *)((int)this + 0x44) + local_ac;
    }
    local_50 = local_54 * 0.997 + local_530[iVar15 + 0x14];
    local_d8 = local_ac;
    if (local_54 <= fVar25) {
      if (local_54 < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_ac) {
          local_ac = 0.0;
        }
        else {
          local_ac = local_ac - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_ac && local_ac != *(float *)((int)this + 0x38)) {
      local_ac = *(float *)((int)this + 0x44) + local_ac;
    }
    local_4c = local_50 * 0.997 + local_530[iVar15 + 0x15];
    local_d4 = local_ac;
    if (local_50 <= fVar25) {
      if (local_50 < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_ac) {
          local_ac = 0.0;
        }
        else {
          local_ac = local_ac - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_ac && local_ac != *(float *)((int)this + 0x38)) {
      local_ac = *(float *)((int)this + 0x44) + local_ac;
    }
    local_48 = local_4c * 0.997 + local_530[iVar15 + 0x16];
    local_d0 = local_ac;
    if (local_4c <= fVar25) {
      if (local_4c < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_ac) {
          local_ac = 0.0;
        }
        else {
          local_ac = local_ac - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_ac && local_ac != *(float *)((int)this + 0x38)) {
      local_ac = *(float *)((int)this + 0x44) + local_ac;
    }
    local_44 = local_48 * 0.997 + local_530[iVar15 + 0x17];
    local_cc = local_ac;
    if (local_48 <= fVar25) {
      if (local_48 < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_ac) {
          local_ac = 0.0;
        }
        else {
          local_ac = local_ac - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_ac && local_ac != *(float *)((int)this + 0x38)) {
      local_ac = *(float *)((int)this + 0x44) + local_ac;
    }
    local_40 = local_44 * 0.997 + local_530[iVar15 + 0x18];
    local_c8 = local_ac;
    if (local_44 <= fVar25) {
      if (local_44 < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_ac) {
          local_ac = 0.0;
        }
        else {
          local_ac = local_ac - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_ac && local_ac != *(float *)((int)this + 0x38)) {
      local_ac = *(float *)((int)this + 0x44) + local_ac;
    }
    local_3c = local_40 * 0.997 + local_530[iVar15 + 0x19];
    local_c4 = local_ac;
    if (local_40 <= fVar25) {
      if (local_40 < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_ac) {
          local_ac = 0.0;
        }
        else {
          local_ac = local_ac - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_ac && local_ac != *(float *)((int)this + 0x38)) {
      local_ac = *(float *)((int)this + 0x44) + local_ac;
    }
    local_38 = local_3c * 0.997 + local_530[iVar15 + 0x1a];
    local_c0 = local_ac;
    if (local_3c <= fVar25) {
      if (local_3c < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_ac) {
          local_ac = 0.0;
        }
        else {
          local_ac = local_ac - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_ac && local_ac != *(float *)((int)this + 0x38)) {
      local_ac = *(float *)((int)this + 0x44) + local_ac;
    }
    local_34 = local_38 * 0.997 + local_530[iVar15 + 0x1b];
    local_bc = local_ac;
    if (local_38 <= fVar25) {
      if (local_38 < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_ac) {
          local_ac = 0.0;
        }
        else {
          local_ac = local_ac - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_ac && local_ac != *(float *)((int)this + 0x38)) {
      local_ac = *(float *)((int)this + 0x44) + local_ac;
    }
    local_30 = local_34 * 0.997 + local_530[iVar15 + 0x1c];
    local_b8 = local_ac;
    if (local_34 <= fVar25) {
      if (local_34 < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_ac) {
          local_ac = 0.0;
        }
        else {
          local_ac = local_ac - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_ac && local_ac != *(float *)((int)this + 0x38)) {
      local_ac = *(float *)((int)this + 0x44) + local_ac;
    }
    local_2c = local_30 * 0.997 + local_530[iVar15 + 0x1d];
    local_b4 = local_ac;
    if (local_30 <= fVar25) {
      if (local_30 < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_ac) {
          local_ac = 0.0;
        }
        else {
          local_ac = local_ac - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_ac && local_ac != *(float *)((int)this + 0x38)) {
      local_ac = *(float *)((int)this + 0x44) + local_ac;
    }
    local_28 = local_2c * 0.997 + local_530[iVar15 + 0x1e];
    local_b0 = local_ac;
    if (local_2c <= fVar25) {
      if (local_2c < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_ac) {
          local_ac = 0.0;
        }
        else {
          local_ac = local_ac - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_ac && local_ac != *(float *)((int)this + 0x38)) {
      local_ac = *(float *)((int)this + 0x44) + local_ac;
    }
    local_24 = local_28 * 0.997 + local_530[iVar15 + 0x1f];
    local_a8 = local_ac;
    if (local_28 <= fVar25) {
      if (local_28 < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_ac) {
          local_a8 = 0.0;
        }
        else {
          local_a8 = local_ac - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_ac && local_ac != *(float *)((int)this + 0x38)) {
      local_a8 = *(float *)((int)this + 0x44) + local_ac;
    }
    local_a4 = local_a8;
    if (local_24 <= fVar25) {
      if (local_24 < *(float *)((int)this + 0x34)) {
        if (*(float *)((int)this + 0x48) <= local_a8) {
          local_a4 = 0.0;
        }
        else {
          local_a4 = local_a8 - *(float *)((int)this + 0x48);
        }
      }
    }
    else if (*(float *)((int)this + 0x38) <= local_a8 && local_a8 != *(float *)((int)this + 0x38)) {
      local_a4 = *(float *)((int)this + 0x44) + local_a8;
    }
    param_4[1] = local_a4;
    *param_4 = local_24;
    FUN_01161540(&local_a0,1.0 / *(float *)((int)this + 0x30),local_530 + 0x104,(uint *)local_5b0,
                 0x20);
    pfVar13 = (float *)(param_3 + iVar15 * 4);
    local_18 = pfVar13;
    if (param_5 == 0) {
      *pfVar13 = local_5b0[0];
      pfVar13[1] = local_5b0[1];
      pfVar13[2] = local_5b0[2];
      pfVar13[3] = local_5b0[3];
      pfVar13[4] = local_5b0[4];
      pfVar13[5] = local_5b0[5];
      pfVar13[6] = local_5b0[6];
      pfVar13[7] = local_5b0[7];
      pfVar13[8] = local_5b0[8];
      pfVar13[9] = local_5b0[9];
      pfVar13[10] = local_5b0[10];
      pfVar13[0xb] = fStack_584;
      pfVar13[0xc] = local_580;
      pfVar13[0xd] = fStack_57c;
      pfVar13[0xe] = fStack_578;
      pfVar13[0xf] = fStack_574;
      pfVar13[0x10] = local_570;
      pfVar13[0x11] = fStack_56c;
      pfVar13[0x12] = fStack_568;
      pfVar13[0x13] = fStack_564;
      pfVar13[0x14] = local_560;
      pfVar13[0x15] = fStack_55c;
      pfVar13[0x16] = fStack_558;
      pfVar13[0x17] = fStack_554;
      pfVar13[0x18] = local_550;
      pfVar13[0x19] = fStack_54c;
      pfVar13[0x1a] = fStack_548;
      pfVar13[0x1b] = fStack_544;
      pfVar13[0x1c] = local_540;
      pfVar13[0x1d] = fStack_53c;
      pfVar13[0x1e] = fStack_538;
      pfVar13[0x1f] = fStack_534;
      local_14 = iVar15;
    }
    else {
      local_530[0x100] = -ghidra_nanf;
      local_530[0x101] = -ghidra_nanf;
      local_530[0x102] = -ghidra_nanf;
      local_530[0x103] = -ghidra_nanf;
      pfVar14 = local_5b0;
      iVar15 = 4;
      do {
        fVar25 = pfVar14[1];
        fVar26 = pfVar14[2];
        fVar27 = pfVar14[3];
        uVar17 = -(uint)(*pfVar14 < *pfVar13);
        uVar19 = -(uint)(fVar25 < pfVar13[1]);
        uVar21 = -(uint)(fVar26 < pfVar13[2]);
        uVar23 = -(uint)(fVar27 < pfVar13[3]);
        fVar28 = pfVar14[4];
        fVar29 = pfVar14[5];
        fVar30 = pfVar14[6];
        fVar31 = pfVar14[7];
        uVar18 = -(uint)(fVar28 < pfVar13[4]);
        uVar20 = -(uint)(fVar29 < pfVar13[5]);
        uVar22 = -(uint)(fVar30 < pfVar13[6]);
        uVar24 = -(uint)(fVar31 < pfVar13[7]);
        *pfVar13 = (float)((uint)*pfVar14 & uVar17 | (uint)*pfVar13 & (uVar17 ^ 0xffffffff));
        pfVar13[1] = (float)((uint)fVar25 & uVar19 | (uint)pfVar13[1] & (uVar19 ^ 0xffffffff));
        pfVar13[2] = (float)((uint)fVar26 & uVar21 | (uint)pfVar13[2] & (uVar21 ^ 0xffffffff));
        pfVar13[3] = (float)((uint)fVar27 & uVar23 | (uint)pfVar13[3] & (uVar23 ^ 0xffffffff));
        pfVar13[4] = (float)((uint)fVar28 & uVar18 | (uint)pfVar13[4] & (uVar18 ^ 0xffffffff));
        pfVar13[5] = (float)((uint)fVar29 & uVar20 | (uint)pfVar13[5] & (uVar20 ^ 0xffffffff));
        pfVar13[6] = (float)((uint)fVar30 & uVar22 | (uint)pfVar13[6] & (uVar22 ^ 0xffffffff));
        pfVar13[7] = (float)((uint)fVar31 & uVar24 | (uint)pfVar13[7] & (uVar24 ^ 0xffffffff));
        pfVar13 = pfVar13 + 8;
        pfVar14 = pfVar14 + 8;
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
    }
    local_14 = local_14 + 0x20;
  } while (local_14 < 0x100);
  return;
}
#undef local_5b0
#undef fStack_584
#undef local_580
#undef fStack_57c
#undef fStack_578
#undef fStack_574
#undef local_570
#undef fStack_56c
#undef fStack_568
#undef fStack_564
#undef local_560
#undef fStack_55c
#undef fStack_558
#undef fStack_554
#undef local_550
#undef fStack_54c
#undef fStack_548
#undef fStack_544
#undef local_540
#undef fStack_53c
#undef fStack_538
#undef fStack_534
#undef local_530
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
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
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_18
#undef local_14
#undef _DAT_016f1720
#undef _DAT_016f1724
#undef _DAT_016f1728
#undef _DAT_016f172c
#undef _DAT_016f1730

// FUN_011631c0 @ 0x011631c0 (SporeApp(V2).c:2138496)
void FUN_011631c0(void *this, int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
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
  int iVar24;
  float *pfVar25;
  float *pfVar26;
  int iVar27;
  uint uVar28;
  float *local_10;
  float *local_8;
  
  iVar1 = *(int *)(param_1 + 0x30010);
  iVar2 = *(int *)(param_1 + 0x3000c);
  uVar28 = 0;
  local_8 = this;
  if (param_2 != 0) {
    do {
      iVar27 = *(int *)(iVar1 + 4) + *(ushort *)(iVar1 + 0xe) * uVar28 * 4;
      iVar24 = 0;
      if ((*(char *)((int)this + 0x4c) != '\0') && (iVar24 = *(int *)(iVar1 + 4), uVar28 == 0)) {
        iVar24 = iVar27;
      }
      FUN_01161900(this,(float *)(*(int *)(iVar2 + 4) + *(ushort *)(iVar2 + 0xe) * uVar28 * 4),
                   iVar27,iVar24,local_8,uVar28);
      local_8 = local_8 + 2;
      uVar28 = uVar28 + 1;
    } while (uVar28 < param_2);
  }
  if (*(char *)((int)this + 0x4c) == '\0') {
    uVar28 = 0;
    if (param_2 != 0) {
      do {
        pfVar26 = (float *)(*(int *)(iVar2 + 4) + *(ushort *)(iVar2 + 0xe) * uVar28 * 4);
        pfVar25 = (float *)(*(int *)(iVar1 + 4) + *(ushort *)(iVar1 + 0xe) * uVar28 * 4);
        iVar27 = 0x100;
        do {
          iVar27 = iVar27 + -0x10;
          fVar4 = pfVar26[1];
          fVar5 = pfVar26[2];
          fVar6 = pfVar26[3];
          fVar7 = pfVar26[4];
          fVar8 = pfVar26[5];
          fVar9 = pfVar26[6];
          fVar10 = pfVar26[7];
          *pfVar25 = *pfVar25 * *pfVar26;
          pfVar25[1] = pfVar25[1] * fVar4;
          pfVar25[2] = pfVar25[2] * fVar5;
          pfVar25[3] = pfVar25[3] * fVar6;
          fVar4 = pfVar26[8];
          fVar5 = pfVar26[9];
          fVar6 = pfVar26[10];
          fVar11 = pfVar26[0xb];
          pfVar25[4] = pfVar25[4] * fVar7;
          pfVar25[5] = pfVar25[5] * fVar8;
          pfVar25[6] = pfVar25[6] * fVar9;
          pfVar25[7] = pfVar25[7] * fVar10;
          fVar7 = pfVar26[0xc];
          fVar8 = pfVar26[0xd];
          fVar9 = pfVar26[0xe];
          fVar10 = pfVar26[0xf];
          pfVar26 = pfVar26 + 0x10;
          pfVar25[8] = pfVar25[8] * fVar4;
          pfVar25[9] = pfVar25[9] * fVar5;
          pfVar25[10] = pfVar25[10] * fVar6;
          pfVar25[0xb] = pfVar25[0xb] * fVar11;
          pfVar25[0xc] = pfVar25[0xc] * fVar7;
          pfVar25[0xd] = pfVar25[0xd] * fVar8;
          pfVar25[0xe] = pfVar25[0xe] * fVar9;
          pfVar25[0xf] = pfVar25[0xf] * fVar10;
          pfVar25 = pfVar25 + 0x10;
        } while (iVar27 != 0);
        uVar28 = uVar28 + 1;
      } while (uVar28 < param_2);
    }
  }
  else {
    while (param_2 = param_2 - 1, -1 < (int)param_2) {
      pfVar26 = (float *)(*(int *)(iVar2 + 4) + *(ushort *)(iVar2 + 0xe) * param_2 * 4);
      pfVar25 = *(float **)(iVar1 + 4) + *(ushort *)(iVar1 + 0xe) * param_2;
      local_10 = *(float **)(iVar1 + 4);
      if ((int)param_2 < 1) {
        local_10 = pfVar25;
      }
      iVar27 = 0x100;
      do {
        fVar4 = pfVar26[1];
        fVar5 = pfVar26[2];
        fVar6 = pfVar26[3];
        iVar27 = iVar27 + -0x10;
        fVar7 = pfVar26[4];
        fVar8 = pfVar26[5];
        fVar9 = pfVar26[6];
        fVar10 = pfVar26[7];
        fVar11 = local_10[1];
        fVar12 = local_10[2];
        fVar13 = local_10[3];
        fVar14 = pfVar26[8];
        fVar15 = pfVar26[9];
        fVar16 = pfVar26[10];
        fVar17 = pfVar26[0xb];
        fVar18 = local_10[4];
        fVar19 = local_10[5];
        fVar20 = local_10[6];
        fVar21 = local_10[7];
        *pfVar25 = *pfVar26 * *local_10;
        pfVar25[1] = fVar4 * fVar11;
        pfVar25[2] = fVar5 * fVar12;
        pfVar25[3] = fVar6 * fVar13;
        fVar4 = local_10[8];
        fVar5 = local_10[9];
        fVar6 = local_10[10];
        fVar11 = local_10[0xb];
        fVar12 = pfVar26[0xc];
        fVar13 = pfVar26[0xd];
        fVar22 = pfVar26[0xe];
        fVar23 = pfVar26[0xf];
        pfVar25[4] = fVar7 * fVar18;
        pfVar25[5] = fVar8 * fVar19;
        pfVar25[6] = fVar9 * fVar20;
        pfVar25[7] = fVar10 * fVar21;
        fVar7 = local_10[0xc];
        fVar8 = local_10[0xd];
        fVar9 = local_10[0xe];
        fVar10 = local_10[0xf];
        local_10 = local_10 + 0x10;
        pfVar25[8] = fVar14 * fVar4;
        pfVar25[9] = fVar15 * fVar5;
        pfVar25[10] = fVar16 * fVar6;
        pfVar25[0xb] = fVar17 * fVar11;
        pfVar26 = pfVar26 + 0x10;
        pfVar25[0xc] = fVar12 * fVar7;
        pfVar25[0xd] = fVar13 * fVar8;
        pfVar25[0xe] = fVar22 * fVar9;
        pfVar25[0xf] = fVar23 * fVar10;
        pfVar25 = pfVar25 + 0x10;
      } while (iVar27 != 0);
    }
  }
  uVar3 = *(undefined4 *)(param_1 + 0x30010);
  *(undefined4 *)(param_1 + 0x30010) = *(undefined4 *)(param_1 + 0x3000c);
  *(undefined4 *)(param_1 + 0x3000c) = uVar3;
  return;
}

// FUN_011633e0 @ 0x011633e0 (SporeApp(V2).c:2138683)
void FUN_011633e0(void *param_1)
{
  memset(param_1,0,0x30);
  return;
}

// FUN_011633f0 @ 0x011633f0 (SporeApp(V2).c:2138692) [code_label]
undefined4 FUN_011633f0(float *param_1, int param_2, double param_3_, double param_4_, int param_5, int param_6)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  extern uint LAB_011634fc();
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float *pfVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  
  fVar7 = param_4 - param_3;
  iVar1 = param_2 + -1 + param_5;
  iVar2 = param_6 + -1;
  if (iVar1 <= param_6 + -1) {
    iVar2 = iVar1;
  }
  fVar4 = (float)param_5;
  if (param_5 < 0) {
    pfVar5 = param_1;
    for (iVar3 = -param_5; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pfVar5 = param_3;
      pfVar5 = pfVar5 + 1;
    }
    fVar4 = 0.0;
    param_1 = param_1 + -param_5;
  }
  fVar8 = 3.1415927 / ((float)param_6 * 2.0);
  if (fVar7 < 0.0) {
    if (iVar2 < (int)fVar4) goto LAB_011634fc;
    iVar3 = (iVar2 - (int)fVar4) + 1;
    iVar2 = iVar3;
    pfVar5 = param_1;
    param_3 = fVar4;
    do {
      param_3 = (float)((int)param_3 + 1);
      param_1 = pfVar5 + 1;
      iVar2 = iVar2 + -1;
      fVar6 = (float10)fsin(((float10)param_6 - (float10)(int)param_3) * (float10)fVar8);
      *pfVar5 = (float)((float10)param_4 - fVar6 * (float10)fVar7);
      pfVar5 = param_1;
    } while (iVar2 != 0);
  }
  else {
    if (iVar2 < (int)fVar4) goto LAB_011634fc;
    iVar3 = (iVar2 - (int)fVar4) + 1;
    iVar2 = iVar3;
    pfVar5 = param_1;
    param_6 = (int)fVar4;
    do {
      param_6 = param_6 + 1;
      param_1 = pfVar5 + 1;
      iVar2 = iVar2 + -1;
      fVar6 = (float10)fsin((float10)param_6 * (float10)fVar8);
      *pfVar5 = (float)(fVar6 * (float10)fVar7 + (float10)param_3);
      pfVar5 = param_1;
    } while (iVar2 != 0);
  }
  fVar4 = (float)((int)fVar4 + iVar3);
LAB_011634fc: ;
  if ((int)fVar4 <= iVar1) {
    for (iVar1 = (iVar1 - (int)fVar4) + 1; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = param_4;
      param_1 = param_1 + 1;
    }
  }
  return 1;
}

// FUN_01163520 @ 0x01163520 (SporeApp(V2).c:2138765)
undefined4 FUN_01163520(float *param_1, int param_2, double param_3_, double param_4_, int param_5, int param_6)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  
  iVar2 = param_2 + -1 + param_5;
  iVar3 = param_6 + -1;
  if (iVar2 <= param_6 + -1) {
    iVar3 = iVar2;
  }
  fVar5 = (float)param_5;
  if (param_5 < 0) {
    pfVar7 = param_1;
    for (iVar4 = -param_5; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar7 = param_3;
      pfVar7 = pfVar7 + 1;
    }
    fVar5 = 0.0;
    param_1 = param_1 + -param_5;
  }
  fVar1 = (param_4 - param_3) / SQRT((float)param_6);
  fVar6 = fVar5;
  if (param_4 - param_3 < 0.0) {
    if ((int)fVar5 <= iVar3) {
      iVar3 = (iVar3 - (int)fVar5) + 1;
      fVar6 = (float)((int)fVar5 + iVar3);
      pfVar7 = param_1;
      param_3 = fVar5;
      do {
        param_3 = (float)((int)param_3 + 1);
        param_1 = pfVar7 + 1;
        iVar3 = iVar3 + -1;
        *pfVar7 = param_4 - SQRT((float)param_6 - (float)(int)param_3) * fVar1;
        pfVar7 = param_1;
      } while (iVar3 != 0);
    }
  }
  else if ((int)fVar5 <= iVar3) {
    iVar3 = (iVar3 - (int)fVar5) + 1;
    fVar6 = (float)((int)fVar5 + iVar3);
    pfVar7 = param_1;
    param_6 = (int)fVar5;
    do {
      param_6 = param_6 + 1;
      param_1 = pfVar7 + 1;
      iVar3 = iVar3 + -1;
      *pfVar7 = SQRT((float)param_6) * fVar1 + param_3;
      pfVar7 = param_1;
    } while (iVar3 != 0);
  }
  if ((int)fVar6 <= iVar2) {
    for (iVar2 = (iVar2 - (int)fVar6) + 1; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_1 = param_4;
      param_1 = param_1 + 1;
    }
  }
  return 1;
}

// FUN_01163620 @ 0x01163620 (SporeApp(V2).c:2138833)
undefined4 FUN_01163620(float *param_1, int param_2, double param_3_, double param_4_, int param_5, int param_6)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  
  iVar1 = param_2 + -1 + param_5;
  iVar2 = param_6 + -1;
  if (iVar1 <= param_6 + -1) {
    iVar2 = iVar1;
  }
  iVar3 = param_5;
  if (param_5 < 0) {
    pfVar5 = param_1;
    for (iVar3 = -param_5; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pfVar5 = param_3;
      pfVar5 = pfVar5 + 1;
    }
    iVar3 = 0;
    param_1 = param_1 + -param_5;
  }
  fVar6 = (param_4 - param_3) / (float)param_6;
  iVar4 = iVar3;
  if (param_4 - param_3 < 0.0) {
    if (iVar3 <= iVar2) {
      iVar2 = (iVar2 - iVar3) + 1;
      iVar4 = iVar3 + iVar2;
      do {
        iVar3 = iVar3 + 1;
        *param_1 = param_4 - ((float)param_6 - (float)iVar3) * fVar6;
        param_1 = param_1 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  else if (iVar3 <= iVar2) {
    iVar2 = (iVar2 - iVar3) + 1;
    iVar4 = iVar3 + iVar2;
    do {
      iVar3 = iVar3 + 1;
      *param_1 = (float)iVar3 * fVar6 + param_3;
      param_1 = param_1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (iVar4 <= iVar1) {
    for (iVar1 = (iVar1 - iVar4) + 1; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = param_4;
      param_1 = param_1 + 1;
    }
  }
  return 1;
}

// FUN_01163710 @ 0x01163710 (SporeApp(V2).c:2138894)
void FUN_01163710(int param_1, double param_2_, int param_3, int param_4, int param_5, int param_6)
{
  float param_2 = (float)param_2_;
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  
  iVar4 = 0;
  if (3 < param_1) {
    pfVar1 = (float *)(param_4 + 4);
    pfVar2 = (float *)(param_5 + 8);
    pfVar3 = (float *)(param_6 + 0xc);
    do {
      pfVar2[-2] = pfVar1[-1] * param_2 + *(float *)(param_3 + iVar4 * 4);
      pfVar3[-3] = pfVar1[-1];
      pfVar5 = (float *)((param_5 - param_4) + (int)pfVar1);
      *pfVar5 = *pfVar1 * param_2 + *(float *)((int)pfVar5 + (param_3 - param_5));
      *(float *)((param_6 - param_4) + (int)pfVar1) = *pfVar1;
      *pfVar2 = pfVar1[1] * param_2 + *(float *)((param_3 - param_5) + (int)pfVar2);
      *(float *)((param_6 - param_5) + (int)pfVar2) = pfVar1[1];
      pfVar2[1] = pfVar1[2] * param_2 + *(float *)((param_3 - param_6) + (int)pfVar3);
      *pfVar3 = pfVar1[2];
      iVar4 = iVar4 + 4;
      pfVar1 = pfVar1 + 4;
      pfVar2 = pfVar2 + 4;
      pfVar3 = pfVar3 + 4;
    } while (iVar4 < param_1 + -3);
  }
  if (iVar4 < param_1) {
    pfVar1 = (float *)(param_4 + iVar4 * 4);
    iVar4 = param_1 - iVar4;
    do {
      pfVar2 = (float *)((param_5 - param_4) + (int)pfVar1);
      *pfVar2 = param_2 * *pfVar1 + *(float *)((param_3 - param_5) + (int)pfVar2);
      *(float *)((param_6 - param_4) + (int)pfVar1) = *pfVar1;
      pfVar1 = pfVar1 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}

// FUN_01163bc0 @ 0x01163bc0 (SporeApp(V2).c:2139018) [ci_lift, unknown_ret]
undefined4 FUN_01163bc0_ghidra(int param_1)
{
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01163be0 @ 0x01163be0 (SporeApp(V2).c:2139028)
void FUN_01163be0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  undefined4 uVar1;
  
  if (0.99 < ABS(param_1)) {
    if (0.0 < param_1) {
      *(undefined4 *)((int)this + 0x14) = *(undefined4 *)((int)this + 0x10);
      *(undefined4 *)((int)this + 0x10) = 0x3f7d70a4;
      return;
    }
    param_1 = -0.99;
  }
  uVar1 = *(undefined4 *)((int)this + 0x10);
  *(float *)((int)this + 0x10) = param_1;
  *(undefined4 *)((int)this + 0x14) = uVar1;
  return;
}

// FUN_01163c30 @ 0x01163c30 (SporeApp(V2).c:2139049)
float10 FUN_01163c30(double param_1_)
{
  float param_1 = (float)param_1_;
  float10 fVar1;
  float fVar2;
  float fVar3;
  
  for (; 6.2831855 < param_1; param_1 = param_1 - 6.2831855) {
  }
  fVar2 = param_1 * param_1;
  fVar3 = fVar2 * fVar2;
  fVar1 = (float10)(fVar3 * fVar2);
  return fVar1 * fVar1 * (float10)2.0876758e-09 +
         (((float10)2.4801588e-05 * (float10)(fVar3 * fVar3) +
          (((float10)fVar3 * (float10)0.041666668 + ((float10)1 - (float10)0.5 * (float10)fVar2)) -
          (float10)0.0013888889 * fVar1)) -
         (float10)(fVar3 * fVar3) * (float10)fVar2 * (float10)2.755732e-07);
}

// FUN_01163ce0 @ 0x01163ce0 (SporeApp(V2).c:2139070)
float10 FUN_01163ce0(double param_1_)
{
  float param_1 = (float)param_1_;
  float10 fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  for (; 6.2831855 < param_1; param_1 = param_1 - 6.2831855) {
  }
  fVar2 = param_1 * param_1;
  fVar3 = fVar2 * param_1 * fVar2;
  fVar4 = fVar3 * fVar2;
  fVar5 = fVar4 * fVar2;
  fVar1 = (float10)(fVar5 * fVar2);
  return fVar1 * (float10)fVar2 * (float10)1.6059e-10 +
         (((float10)fVar5 * (float10)2.7557319e-06 +
          (((float10)fVar3 * (float10)0.00833333 +
           ((float10)param_1 - (float10)(fVar2 * param_1) * (float10)0.16666667)) -
          (float10)fVar4 * (float10)0.0001984127)) - (float10)2.5052108e-08 * fVar1);
}

// FUN_01163da0 @ 0x01163da0 (SporeApp(V2).c:2139095)
undefined4 * FUN_01163da0(undefined4 *param_1)
{
  FUN_01168110(param_1);
  *param_1 = &PTR_FUN_014d75b0;
  param_1[0x6c] = 0;
  return param_1;
}

// FUN_01163dc0 @ 0x01163dc0 (SporeApp(V2).c:2139106) [global_type_by_use]
#undef DAT_016f16f4
#define DAT_016f16f4 (*(code * *)GIMG(0x16f16f4))
void FUN_01163dc0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014d75b0;
  if (param_1[0x6c] != 0) {
    (*DAT_016f16f4)(param_1[0x6c]);
  }
  FUN_01168400(param_1);
  return;
}
#undef DAT_016f16f4
#define DAT_016f16f4 (*(undefined4 *)GIMG(0x16f16f4))

// FUN_01163df0 @ 0x01163df0 (SporeApp(V2).c:2139119) [ci_lift, regvars]
void FUN_01163df0_ghidra(undefined4 param_1, uint param_2)
{
  float *in_EAX;
  uint uVar1;
  float in_XMM0_Da;
  
  if (((uint)in_EAX & 0xf) != 0) {
    *in_EAX = *in_EAX * in_XMM0_Da;
    in_EAX[1] = in_EAX[1] * in_XMM0_Da;
    param_2 = param_2 - 2;
    in_EAX = in_EAX + 2;
  }
  if (0xf < (int)param_2) {
    uVar1 = param_2 >> 4;
    param_2 = param_2 + uVar1 * -0x10;
    do {
      *in_EAX = *in_EAX * in_XMM0_Da;
      in_EAX[1] = in_EAX[1] * in_XMM0_Da;
      in_EAX[2] = in_EAX[2] * in_XMM0_Da;
      in_EAX[3] = in_EAX[3] * in_XMM0_Da;
      in_EAX[4] = in_EAX[4] * in_XMM0_Da;
      in_EAX[5] = in_EAX[5] * in_XMM0_Da;
      in_EAX[6] = in_EAX[6] * in_XMM0_Da;
      in_EAX[7] = in_EAX[7] * in_XMM0_Da;
      in_EAX[8] = in_EAX[8] * in_XMM0_Da;
      in_EAX[9] = in_EAX[9] * in_XMM0_Da;
      in_EAX[10] = in_EAX[10] * in_XMM0_Da;
      in_EAX[0xb] = in_EAX[0xb] * in_XMM0_Da;
      in_EAX[0xc] = in_EAX[0xc] * in_XMM0_Da;
      in_EAX[0xd] = in_EAX[0xd] * in_XMM0_Da;
      in_EAX[0xe] = in_EAX[0xe] * in_XMM0_Da;
      in_EAX[0xf] = in_EAX[0xf] * in_XMM0_Da;
      in_EAX = in_EAX + 0x10;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  if (1 < (int)param_2) {
    uVar1 = param_2 >> 1;
    do {
      *in_EAX = *in_EAX * in_XMM0_Da;
      in_EAX[1] = in_EAX[1] * in_XMM0_Da;
      in_EAX = in_EAX + 2;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return;
}

// FUN_01163f50 @ 0x01163f50 (SporeApp(V2).c:2139170) [ci_lift, reloc_const]
void FUN_01163f50_ghidra(void *this, byte *param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  
  iVar2 = (int)param_1 * 0x7c;
  iVar1 = (param_2 + (int)param_1 * 2) * 0x18;
  psVar5 = (short *)(&DAT_014d6fd0 + (uint)*(byte *)((int)this + 0x3c) * 0x3c);
  if ((*(char *)((int)this + iVar1 + 0x5f) == '\0') ||
     (*(char *)((int)this + iVar1 + 0x60) != '\x02')) {
    iVar6 = 0x16;
  }
  else if (*(char *)((int)this + iVar1 + 0x61) == '\0') {
    iVar6 = 0;
  }
  else {
    iVar6 = (-(uint)(*(byte *)((int)this + 0x3c) < 3) & 2) + 6;
  }
  fVar8 = 1.0;
  param_1 = (byte *)0x0;
  if (iVar6 != 0) {
    psVar4 = psVar5;
    do {
      iVar3 = (int)*(short *)((int)this + ((iVar2 + 0xb8) - (int)psVar5) + (int)psVar4);
      if (*(char *)((int)this + iVar1 + 0x6b) != '\0') {
        iVar3 = iVar3 + (char)param_1[((int)GIMG(0x14ceb78))];
      }
      if (*(float *)(PTR_DAT_015c41ac +
                    (iVar3 << ((byte)*(undefined4 *)((int)this + iVar1 + 0x6c) & 0x1f)) * 8) !=
          fVar8) {
        FUN_01163df0(PTR_DAT_015c41ac,(int)psVar4[1] - (int)*psVar4);
      }
      param_1 = param_1 + 1;
      psVar4 = psVar4 + 1;
    } while ((int)param_1 < iVar6);
  }
  if (iVar6 == 0x16) {
    uVar7 = 0xd;
  }
  else {
    uVar7 = 0;
    if (iVar6 != 0) {
      uVar7 = 3;
    }
  }
  if (uVar7 < 0xd) {
    param_1 = (byte *)(uVar7 + 0x2e + (int)psVar5);
    param_2 = 0xd - uVar7;
    psVar5 = (short *)((int)this + uVar7 * 2 + iVar2 + 0x100);
    do {
      uVar7 = (uint)param_1[1] - (uint)*param_1;
      iVar2 = ((int)psVar5[-0xd] << ((byte)*(undefined4 *)((int)this + iVar1 + 0x6c) & 0x1f)) +
              (uint)*(byte *)((int)this + iVar1 + 0x68) * 4;
      if (*(float *)(PTR_DAT_015c41ac + iVar2 * 8) != fVar8) {
        FUN_01163df0(iVar2,uVar7);
      }
      iVar2 = ((int)*psVar5 << ((byte)*(undefined4 *)((int)this + iVar1 + 0x6c) & 0x1f)) +
              (uint)*(byte *)((int)this + iVar1 + 0x69) * 4;
      if (*(float *)(PTR_DAT_015c41ac + iVar2 * 8) != fVar8) {
        FUN_01163df0(iVar2,uVar7);
      }
      if (*(float *)(PTR_DAT_015c41ac +
                    (((int)psVar5[0xd] << ((byte)*(undefined4 *)((int)this + iVar1 + 0x6c) & 0x1f))
                    + (uint)*(byte *)((int)this + iVar1 + 0x6a) * 4) * 8) != fVar8) {
        FUN_01163df0(param_3,uVar7);
      }
      param_1 = param_1 + 1;
      psVar5 = psVar5 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}

// FUN_01164140 @ 0x01164140 (SporeApp(V2).c:2139253) [ci_lift, regvars]
void FUN_01164140_ghidra(void)
{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_EAX;
  float *pfVar5;
  
  if (in_EAX != in_EAX + 0x240) {
    pfVar5 = in_EAX + 1;
    do {
      fVar2 = pfVar5[-1];
      fVar3 = *pfVar5;
      fVar4 = pfVar5[1];
      pfVar5[-1] = (fVar2 + pfVar5[0x23f]) * 0.70710677;
      pfVar5[0x23f] = (fVar2 - pfVar5[0x23f]) * 0.70710677;
      *pfVar5 = (pfVar5[0x240] + *pfVar5) * 0.70710677;
      pfVar5[0x240] = (fVar3 - pfVar5[0x240]) * 0.70710677;
      pfVar5[1] = (pfVar5[0x241] + pfVar5[1]) * 0.70710677;
      pfVar5[0x241] = (fVar4 - pfVar5[0x241]) * 0.70710677;
      pfVar1 = pfVar5 + 2;
      pfVar5 = pfVar5 + 3;
    } while (pfVar1 != in_EAX + 0x240);
  }
  return;
}

// FUN_01164200 @ 0x01164200 (SporeApp(V2).c:2139286) [ci_lift, code_label, frame]
void FUN_01164200_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x2440);
  extern uint LAB_0116570a();
  short *psVar1;
  float fVar2;
  undefined4 uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  short sVar7;
  bool bVar8;
  bool bVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined *puVar18;
  float *pfVar19;
  int iVar20;
  uint *puVar21;
  float fVar22;
#define local_243c GHIDRA_FVAR(int, 0x243c)
#define local_2438 GHIDRA_FVAR(int, 0x2438)
#define local_2434 GHIDRA_FVAR(byte *, 0x2434)
#define local_242c GHIDRA_FVAR(uint, 0x242c)
#define local_2428 GHIDRA_FVAR(int, 0x2428)
#define local_2424 GHIDRA_FVAR(byte *, 0x2424)
#define local_2420 GHIDRA_FVAR(int, 0x2420)
#define afStack_2408 GHIDRA_FARR(float, [576], 0x2408)
#define afStack_1b08 GHIDRA_FARR(float, [576], 0x1b08)
#define local_1208 GHIDRA_FARR(uint, [576], 0x1208)
#define afStack_908 GHIDRA_FARR(float, [575], 0x908)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  uStack_c = 0x1164210;
  if ((*(char *)((int)this + 0x43) == '\x01') && ((*(byte *)((int)this + 0x44) & 1) != 0)) {
    bVar8 = true;
  }
  else {
    bVar8 = false;
  }
  if ((*(char *)((int)this + 0x43) != '\x01') ||
     (bVar9 = true, (*(byte *)((int)this + 0x44) & 2) == 0)) {
    bVar9 = false;
  }
  if (!bVar8) {
    if (bVar9) {
      FUN_01164140();
    }
    return;
  }
  iVar17 = param_1 * 0x18;
  uVar10 = *(ushort *)((int)this + iVar17 + 0x5c) & 1;
  puVar21 = local_1208;
  for (iVar11 = 0x240; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar21 = 7;
    puVar21 = puVar21 + 1;
  }
  if ((*(char *)((int)this + iVar17 + 0x5f) == '\0') ||
     (*(char *)((int)this + iVar17 + 0x60) != '\x02')) {
    iVar13 = 0x1f;
    iVar17 = 0x11;
    iVar11 = 0;
    iVar20 = 0x46e;
    do {
      if (*(float *)(param_2 + (iVar20 + iVar17) * 4) != 0.0) {
        iVar11 = iVar17 + iVar13 * 0x12;
        break;
      }
      iVar17 = iVar17 + -1;
      if (iVar17 < 0) {
        iVar13 = iVar13 + -1;
        iVar20 = iVar20 + -0x12;
        iVar17 = 0x11;
      }
    } while (0x23f < iVar20);
    uVar12 = (uint)*(byte *)((int)this + 0x3c);
    iVar17 = 0;
    if (*(short *)(&DAT_014d6fd0 + uVar12 * 0x3c) <= iVar11) {
      puVar18 = &DAT_014d6fd0 + uVar12 * 0x3c;
      do {
        psVar1 = (short *)(puVar18 + 2);
        puVar18 = puVar18 + 2;
        iVar17 = iVar17 + 1;
      } while (*psVar1 <= iVar11);
    }
    iVar11 = (int)*(short *)(&DAT_014d6fd0 + (uVar12 * 0x1e + iVar17) * 2);
    if (iVar17 < 0x15) {
      local_2434 = &DAT_014d6fd0 + (iVar17 + (uint)*(byte *)((int)this + 0x3c) * 0x1e) * 2;
      do {
        local_243c = (int)*(short *)((int)local_2434 + 2) - (int)*(short *)local_2434;
        if (3 < local_243c) {
          uVar12 = (uint)*(short *)((int)this + iVar17 * 2 + 0x134);
          iVar20 = (local_243c - 4U >> 2) + 1;
          local_243c = local_243c + iVar20 * -4;
          do {
            local_1208[iVar11] = uVar12;
            if (uVar12 != 7) {
              if (*(char *)((int)this + 0x3b) == '\0') {
                afStack_908[iVar11] = *(float *)(&DAT_014d71f0 + uVar12 * 4);
              }
              else if (uVar12 == 0) {
                afStack_2408[iVar11] = 1.0;
                afStack_1b08[iVar11] = 1.0;
              }
              else if ((uVar12 & 1) == 0) {
                fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                afStack_2408[iVar11] = 1.0;
                afStack_1b08[iVar11] = fVar2;
              }
              else {
                fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                afStack_1b08[iVar11] = 1.0;
                afStack_2408[iVar11] = fVar2;
              }
            }
            local_1208[iVar11 + 1] = uVar12;
            if (uVar12 != 7) {
              if (*(char *)((int)this + 0x3b) == '\0') {
                afStack_908[iVar11 + 1] = *(float *)(&DAT_014d71f0 + uVar12 * 4);
              }
              else if (uVar12 == 0) {
                afStack_2408[iVar11 + 1] = 1.0;
                afStack_1b08[iVar11 + 1] = 1.0;
              }
              else if ((uVar12 & 1) == 0) {
                fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                afStack_2408[iVar11 + 1] = 1.0;
                afStack_1b08[iVar11 + 1] = fVar2;
              }
              else {
                fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                afStack_1b08[iVar11 + 1] = 1.0;
                afStack_2408[iVar11 + 1] = fVar2;
              }
            }
            local_1208[iVar11 + 2] = uVar12;
            if (uVar12 != 7) {
              if (*(char *)((int)this + 0x3b) == '\0') {
                afStack_908[iVar11 + 2] = *(float *)(&DAT_014d71f0 + uVar12 * 4);
              }
              else if (uVar12 == 0) {
                afStack_2408[iVar11 + 2] = 1.0;
                afStack_1b08[iVar11 + 2] = 1.0;
              }
              else if ((uVar12 & 1) == 0) {
                fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                afStack_2408[iVar11 + 2] = 1.0;
                afStack_1b08[iVar11 + 2] = fVar2;
              }
              else {
                fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                afStack_1b08[iVar11 + 2] = 1.0;
                afStack_2408[iVar11 + 2] = fVar2;
              }
            }
            local_1208[iVar11 + 3] = uVar12;
            if (uVar12 != 7) {
              if (*(char *)((int)this + 0x3b) == '\0') {
                afStack_908[iVar11 + 3] = *(float *)(&DAT_014d71f0 + uVar12 * 4);
              }
              else if (uVar12 == 0) {
                afStack_2408[iVar11 + 3] = 1.0;
                afStack_1b08[iVar11 + 3] = 1.0;
              }
              else if ((uVar12 & 1) == 0) {
                fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                afStack_2408[iVar11 + 3] = 1.0;
                afStack_1b08[iVar11 + 3] = fVar2;
              }
              else {
                fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                afStack_1b08[iVar11 + 3] = 1.0;
                afStack_2408[iVar11 + 3] = fVar2;
              }
            }
            iVar11 = iVar11 + 4;
            iVar20 = iVar20 + -1;
          } while (iVar20 != 0);
        }
        if (0 < local_243c) {
          uVar12 = (uint)*(short *)((int)this + iVar17 * 2 + 0x134);
          puVar21 = local_1208 + iVar11;
          for (iVar20 = local_243c; iVar20 != 0; iVar20 = iVar20 + -1) {
            *puVar21 = uVar12;
            puVar21 = puVar21 + 1;
          }
          do {
            if (uVar12 != 7) {
              if (*(char *)((int)this + 0x3b) == '\0') {
                afStack_908[iVar11] = *(float *)(&DAT_014d71f0 + uVar12 * 4);
              }
              else if (uVar12 == 0) {
                afStack_2408[iVar11] = 1.0;
                afStack_1b08[iVar11] = 1.0;
              }
              else if ((uVar12 & 1) == 0) {
                fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                afStack_2408[iVar11] = 1.0;
                afStack_1b08[iVar11] = fVar2;
              }
              else {
                fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                afStack_1b08[iVar11] = 1.0;
                afStack_2408[iVar11] = fVar2;
              }
            }
            local_243c = local_243c + -1;
            iVar11 = iVar11 + 1;
          } while (0 < local_243c);
        }
        local_2434 = (byte *)((int)local_2434 + 2);
        iVar17 = iVar17 + 1;
      } while (iVar17 < 0x15);
    }
    sVar7 = *(short *)(&DAT_014d6ff8 + (uint)*(byte *)((int)this + 0x3c) * 0x3c);
    for (iVar17 = 0x240 - *(short *)(&DAT_014d6ffa + (uint)*(byte *)((int)this + 0x3c) * 0x3c);
        3 < iVar17; iVar17 = iVar17 + -4) {
      if (0x23f < iVar11) goto LAB_0116570a;
      local_1208[iVar11] = local_1208[sVar7];
      cVar6 = *(char *)((int)this + 0x3b);
      if (cVar6 == '\0') {
        afStack_908[iVar11] = afStack_908[sVar7];
      }
      else {
        afStack_2408[iVar11] = afStack_2408[sVar7];
        afStack_1b08[iVar11] = afStack_1b08[sVar7];
      }
      iVar20 = iVar11 + 1;
      if (0x23f < iVar20) goto LAB_0116570a;
      local_1208[iVar20] = local_1208[sVar7];
      if (cVar6 == '\0') {
        afStack_908[iVar20] = afStack_908[sVar7];
      }
      else {
        afStack_2408[iVar20] = afStack_2408[sVar7];
        afStack_1b08[iVar20] = afStack_1b08[sVar7];
      }
      iVar20 = iVar11 + 2;
      if (0x23f < iVar20) goto LAB_0116570a;
      local_1208[iVar20] = local_1208[sVar7];
      if (cVar6 == '\0') {
        afStack_908[iVar20] = afStack_908[sVar7];
      }
      else {
        afStack_2408[iVar20] = afStack_2408[sVar7];
        afStack_1b08[iVar20] = afStack_1b08[sVar7];
      }
      iVar20 = iVar11 + 3;
      if (0x23f < iVar20) goto LAB_0116570a;
      local_1208[iVar20] = local_1208[sVar7];
      if (cVar6 == '\0') {
        afStack_908[iVar20] = afStack_908[sVar7];
      }
      else {
        afStack_2408[iVar20] = afStack_2408[sVar7];
        afStack_1b08[iVar20] = afStack_1b08[sVar7];
      }
      iVar11 = iVar11 + 4;
    }
    if (0 < iVar17) {
      iVar11 = iVar11 * 4;
      do {
        if (0x8ff < iVar11) break;
        cVar6 = *(char *)((int)this + 0x3b);
        *(uint *)((int)local_1208 + iVar11) = local_1208[sVar7];
        if (cVar6 == '\0') {
          *(float *)((int)afStack_908 + iVar11) = afStack_908[sVar7];
        }
        else {
          *(float *)((int)afStack_2408 + iVar11) = afStack_2408[sVar7];
          *(float *)((int)afStack_1b08 + iVar11) = afStack_1b08[sVar7];
        }
        iVar17 = iVar17 + -1;
        iVar11 = iVar11 + 4;
      } while (0 < iVar17);
    }
  }
  else {
    iVar11 = (uint)*(byte *)((int)this + 0x3c) * 0x3c;
    local_243c = 0;
    if (*(char *)((int)this + iVar17 + 0x61) == '\0') {
      uVar12 = (uint)*(byte *)((int)this + 0x3c);
      bVar4 = (&DAT_014d7008)[uVar12 * 0x3c];
      uVar16 = (uint)(byte)(&DAT_014d7009)[uVar12 * 0x3c];
      iVar17 = (byte)(&DAT_014d700a)[uVar12 * 0x3c] - uVar16;
      local_242c = 0x17;
      do {
        iVar13 = -1;
        iVar20 = 0xc;
        do {
          iVar14 = (uint)(byte)(&DAT_014d6fff)[iVar20 + iVar11] -
                   (uint)(byte)(&UNK_014d6ffe)[iVar20 + iVar11];
          if (0 < iVar14) {
            pfVar19 = (float *)(param_2 + 0x900 +
                               ((local_243c + 1) * iVar14 + -1 +
                               (uint)(byte)(&UNK_014d6ffe)[iVar20 + iVar11] * 3) * 4);
            iVar15 = iVar20;
            do {
              iVar20 = iVar15;
              if (*pfVar19 != 0.0) {
                iVar20 = -10;
                iVar14 = -10;
                iVar13 = iVar15;
              }
              iVar14 = iVar14 + -1;
              pfVar19 = pfVar19 + -1;
              iVar15 = iVar20;
            } while (0 < iVar14);
          }
          iVar20 = iVar20 + -1;
        } while (-1 < iVar20);
        local_2438 = iVar13 + 1;
        if (local_2438 < 0xc) {
          local_2434 = &UNK_014d7000 + (uint)*(byte *)((int)this + 0x3c) * 0x3c + iVar13;
          do {
            iVar20 = (uint)*local_2434 - (uint)local_2434[-1];
            iVar13 = local_243c * iVar20 + (uint)local_2434[-1] * 3;
            if (3 < iVar20) {
              uVar12 = (uint)*(short *)((int)this + (local_242c + local_2438) * 2 + 0x134);
              local_2420 = (iVar20 - 4U >> 2) + 1;
              iVar20 = iVar20 + local_2420 * -4;
              do {
                local_1208[iVar13] = uVar12;
                if (uVar12 != 7) {
                  if (*(char *)((int)this + 0x3b) == '\0') {
                    afStack_908[iVar13] = *(float *)(&DAT_014d71f0 + uVar12 * 4);
                  }
                  else if (uVar12 == 0) {
                    afStack_2408[iVar13] = 1.0;
                    afStack_1b08[iVar13] = 1.0;
                  }
                  else if ((uVar12 & 1) == 0) {
                    fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                    afStack_2408[iVar13] = 1.0;
                    afStack_1b08[iVar13] = fVar2;
                  }
                  else {
                    fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                    afStack_1b08[iVar13] = 1.0;
                    afStack_2408[iVar13] = fVar2;
                  }
                }
                local_1208[iVar13 + 1] = uVar12;
                if (uVar12 != 7) {
                  if (*(char *)((int)this + 0x3b) == '\0') {
                    afStack_908[iVar13 + 1] = *(float *)(&DAT_014d71f0 + uVar12 * 4);
                  }
                  else if (uVar12 == 0) {
                    afStack_2408[iVar13 + 1] = 1.0;
                    afStack_1b08[iVar13 + 1] = 1.0;
                  }
                  else if ((uVar12 & 1) == 0) {
                    fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                    afStack_2408[iVar13 + 1] = 1.0;
                    afStack_1b08[iVar13 + 1] = fVar2;
                  }
                  else {
                    fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                    afStack_1b08[iVar13 + 1] = 1.0;
                    afStack_2408[iVar13 + 1] = fVar2;
                  }
                }
                local_1208[iVar13 + 2] = uVar12;
                if (uVar12 != 7) {
                  if (*(char *)((int)this + 0x3b) == '\0') {
                    afStack_908[iVar13 + 2] = *(float *)(&DAT_014d71f0 + uVar12 * 4);
                  }
                  else if (uVar12 == 0) {
                    afStack_2408[iVar13 + 2] = 1.0;
                    afStack_1b08[iVar13 + 2] = 1.0;
                  }
                  else if ((uVar12 & 1) == 0) {
                    fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                    afStack_2408[iVar13 + 2] = 1.0;
                    afStack_1b08[iVar13 + 2] = fVar2;
                  }
                  else {
                    fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                    afStack_1b08[iVar13 + 2] = 1.0;
                    afStack_2408[iVar13 + 2] = fVar2;
                  }
                }
                local_1208[iVar13 + 3] = uVar12;
                if (uVar12 != 7) {
                  if (*(char *)((int)this + 0x3b) == '\0') {
                    afStack_908[iVar13 + 3] = *(float *)(&DAT_014d71f0 + uVar12 * 4);
                  }
                  else if (uVar12 == 0) {
                    afStack_2408[iVar13 + 3] = 1.0;
                    afStack_1b08[iVar13 + 3] = 1.0;
                  }
                  else if ((uVar12 & 1) == 0) {
                    fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                    afStack_2408[iVar13 + 3] = 1.0;
                    afStack_1b08[iVar13 + 3] = fVar2;
                  }
                  else {
                    fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                    afStack_1b08[iVar13 + 3] = 1.0;
                    afStack_2408[iVar13 + 3] = fVar2;
                  }
                }
                iVar13 = iVar13 + 4;
                local_2420 = local_2420 + -1;
              } while (local_2420 != 0);
            }
            if (0 < iVar20) {
              uVar12 = (uint)*(short *)((int)this + (local_242c + local_2438) * 2 + 0x134);
              iVar14 = iVar13 * 4;
              puVar21 = local_1208 + iVar13;
              for (iVar15 = iVar20; iVar15 != 0; iVar15 = iVar15 + -1) {
                *puVar21 = uVar12;
                puVar21 = puVar21 + 1;
              }
              do {
                if (uVar12 != 7) {
                  if (*(char *)((int)this + 0x3b) == '\0') {
                    *(undefined4 *)((int)afStack_908 + iVar14) =
                         *(undefined4 *)(&DAT_014d71f0 + uVar12 * 4);
                  }
                  else if (uVar12 == 0) {
                    *(undefined4 *)((int)afStack_2408 + iVar14) = 0x3f800000;
                    *(undefined4 *)((int)afStack_1b08 + iVar14) = 0x3f800000;
                  }
                  else if ((uVar12 & 1) == 0) {
                    uVar3 = *(undefined4 *)(&DAT_014d7230 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                    *(undefined4 *)((int)afStack_2408 + iVar14) = 0x3f800000;
                    *(undefined4 *)((int)afStack_1b08 + iVar14) = uVar3;
                  }
                  else {
                    uVar3 = *(undefined4 *)(&DAT_014d7230 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4)
                    ;
                    *(undefined4 *)((int)afStack_1b08 + iVar14) = 0x3f800000;
                    *(undefined4 *)((int)afStack_2408 + iVar14) = uVar3;
                  }
                }
                iVar20 = iVar20 + -1;
                iVar14 = iVar14 + 4;
              } while (0 < iVar20);
            }
            local_2434 = local_2434 + 1;
            local_2438 = local_2438 + 1;
          } while (local_2438 < 0xc);
        }
        iVar13 = local_243c * iVar17 + uVar16 * 3;
        iVar14 = (uVar16 - bVar4) * local_243c + (uint)bVar4 * 3;
        iVar20 = iVar17;
        if (3 < iVar17) {
          cVar6 = *(char *)((int)this + 0x3b);
          iVar15 = (iVar17 - 4U >> 2) + 1;
          iVar20 = iVar17 + iVar15 * -4;
          do {
            local_1208[iVar13] = local_1208[iVar14];
            if (cVar6 == '\0') {
              afStack_908[iVar13] = afStack_908[iVar14];
            }
            else {
              afStack_2408[iVar13] = afStack_2408[iVar14];
              afStack_1b08[iVar13] = afStack_1b08[iVar14];
            }
            local_1208[iVar13 + 1] = local_1208[iVar14];
            if (cVar6 == '\0') {
              afStack_908[iVar13 + 1] = afStack_908[iVar14];
            }
            else {
              afStack_2408[iVar13 + 1] = afStack_2408[iVar14];
              afStack_1b08[iVar13 + 1] = afStack_1b08[iVar14];
            }
            local_1208[iVar13 + 2] = local_1208[iVar14];
            if (cVar6 == '\0') {
              afStack_908[iVar13 + 2] = afStack_908[iVar14];
            }
            else {
              afStack_2408[iVar13 + 2] = afStack_2408[iVar14];
              afStack_1b08[iVar13 + 2] = afStack_1b08[iVar14];
            }
            local_1208[iVar13 + 3] = local_1208[iVar14];
            if (cVar6 == '\0') {
              afStack_908[iVar13 + 3] = afStack_908[iVar14];
            }
            else {
              afStack_2408[iVar13 + 3] = afStack_2408[iVar14];
              afStack_1b08[iVar13 + 3] = afStack_1b08[iVar14];
            }
            iVar13 = iVar13 + 4;
            iVar15 = iVar15 + -1;
          } while (iVar15 != 0);
        }
        if (0 < iVar20) {
          cVar6 = *(char *)((int)this + 0x3b);
          iVar13 = iVar13 * 4;
          do {
            *(uint *)((int)local_1208 + iVar13) = local_1208[iVar14];
            if (cVar6 == '\0') {
              *(float *)((int)afStack_908 + iVar13) = afStack_908[iVar14];
            }
            else {
              *(float *)((int)afStack_2408 + iVar13) = afStack_2408[iVar14];
              *(float *)((int)afStack_1b08 + iVar13) = afStack_1b08[iVar14];
            }
            iVar20 = iVar20 + -1;
            iVar13 = iVar13 + 4;
          } while (0 < iVar20);
        }
        local_242c = local_242c + 0xd;
        local_243c = local_243c + 1;
      } while (local_242c < 0x3e);
    }
    else {
      uVar12 = (uint)*(byte *)((int)this + 0x3c);
      bVar4 = (&DAT_014d7008)[uVar12 * 0x3c];
      uVar16 = (uint)(byte)(&DAT_014d7009)[uVar12 * 0x3c];
      bVar5 = (&DAT_014d700a)[uVar12 * 0x3c];
      local_2434 = (byte *)0x0;
      local_242c = 0x17;
      do {
        iVar20 = 2;
        iVar17 = 0xc;
        do {
          iVar13 = (uint)(byte)(&DAT_014d6fff)[iVar17 + iVar11] -
                   (uint)(byte)(&UNK_014d6ffe)[iVar17 + iVar11];
          if (0 < iVar13) {
            pfVar19 = (float *)(param_2 + 0x900 +
                               ((local_243c + 1) * iVar13 + -1 +
                               (uint)(byte)(&UNK_014d6ffe)[iVar17 + iVar11] * 3) * 4);
            iVar14 = iVar17;
            do {
              iVar17 = iVar14;
              if (*pfVar19 != 0.0) {
                iVar17 = -10;
                iVar13 = -10;
                iVar20 = iVar14;
              }
              iVar13 = iVar13 + -1;
              pfVar19 = pfVar19 + -1;
              iVar14 = iVar17;
            } while (0 < iVar13);
          }
          iVar17 = iVar17 + -1;
        } while (2 < iVar17);
        local_2438 = iVar20 + 1;
        if ((int)local_2434 < local_2438) {
          local_2434 = (byte *)local_2438;
        }
        if (local_2438 < 0xc) {
          local_2424 = &UNK_014d7000 + (uint)*(byte *)((int)this + 0x3c) * 0x3c + iVar20;
          do {
            iVar17 = (uint)*local_2424 - (uint)local_2424[-1];
            iVar20 = iVar17 * local_243c + (uint)local_2424[-1] * 3;
            if (3 < iVar17) {
              uVar12 = (uint)*(short *)((int)this + (local_242c + local_2438) * 2 + 0x134);
              local_2428 = (iVar17 - 4U >> 2) + 1;
              iVar17 = iVar17 + local_2428 * -4;
              do {
                local_1208[iVar20] = uVar12;
                if (uVar12 != 7) {
                  if (*(char *)((int)this + 0x3b) == '\0') {
                    afStack_908[iVar20] = *(float *)(&DAT_014d71f0 + uVar12 * 4);
                  }
                  else if (uVar12 == 0) {
                    afStack_2408[iVar20] = 1.0;
                    afStack_1b08[iVar20] = 1.0;
                  }
                  else if ((uVar12 & 1) == 0) {
                    fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                    afStack_2408[iVar20] = 1.0;
                    afStack_1b08[iVar20] = fVar2;
                  }
                  else {
                    fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                    afStack_1b08[iVar20] = 1.0;
                    afStack_2408[iVar20] = fVar2;
                  }
                }
                local_1208[iVar20 + 1] = uVar12;
                if (uVar12 != 7) {
                  if (*(char *)((int)this + 0x3b) == '\0') {
                    afStack_908[iVar20 + 1] = *(float *)(&DAT_014d71f0 + uVar12 * 4);
                  }
                  else if (uVar12 == 0) {
                    afStack_2408[iVar20 + 1] = 1.0;
                    afStack_1b08[iVar20 + 1] = 1.0;
                  }
                  else if ((uVar12 & 1) == 0) {
                    fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                    afStack_2408[iVar20 + 1] = 1.0;
                    afStack_1b08[iVar20 + 1] = fVar2;
                  }
                  else {
                    fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                    afStack_1b08[iVar20 + 1] = 1.0;
                    afStack_2408[iVar20 + 1] = fVar2;
                  }
                }
                local_1208[iVar20 + 2] = uVar12;
                if (uVar12 != 7) {
                  if (*(char *)((int)this + 0x3b) == '\0') {
                    afStack_908[iVar20 + 2] = *(float *)(&DAT_014d71f0 + uVar12 * 4);
                  }
                  else if (uVar12 == 0) {
                    afStack_2408[iVar20 + 2] = 1.0;
                    afStack_1b08[iVar20 + 2] = 1.0;
                  }
                  else if ((uVar12 & 1) == 0) {
                    fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                    afStack_2408[iVar20 + 2] = 1.0;
                    afStack_1b08[iVar20 + 2] = fVar2;
                  }
                  else {
                    fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                    afStack_1b08[iVar20 + 2] = 1.0;
                    afStack_2408[iVar20 + 2] = fVar2;
                  }
                }
                local_1208[iVar20 + 3] = uVar12;
                if (uVar12 != 7) {
                  if (*(char *)((int)this + 0x3b) == '\0') {
                    afStack_908[iVar20 + 3] = *(float *)(&DAT_014d71f0 + uVar12 * 4);
                  }
                  else if (uVar12 == 0) {
                    afStack_2408[iVar20 + 3] = 1.0;
                    afStack_1b08[iVar20 + 3] = 1.0;
                  }
                  else if ((uVar12 & 1) == 0) {
                    fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                    afStack_2408[iVar20 + 3] = 1.0;
                    afStack_1b08[iVar20 + 3] = fVar2;
                  }
                  else {
                    fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                    afStack_1b08[iVar20 + 3] = 1.0;
                    afStack_2408[iVar20 + 3] = fVar2;
                  }
                }
                iVar20 = iVar20 + 4;
                local_2428 = local_2428 + -1;
              } while (local_2428 != 0);
            }
            if (0 < iVar17) {
              uVar12 = (uint)*(short *)((int)this + (local_242c + local_2438) * 2 + 0x134);
              iVar13 = iVar20 * 4;
              puVar21 = local_1208 + iVar20;
              for (iVar14 = iVar17; iVar14 != 0; iVar14 = iVar14 + -1) {
                *puVar21 = uVar12;
                puVar21 = puVar21 + 1;
              }
              do {
                if (uVar12 != 7) {
                  if (*(char *)((int)this + 0x3b) == '\0') {
                    *(undefined4 *)((int)afStack_908 + iVar13) =
                         *(undefined4 *)(&DAT_014d71f0 + uVar12 * 4);
                  }
                  else if (uVar12 == 0) {
                    *(undefined4 *)((int)afStack_2408 + iVar13) = 0x3f800000;
                    *(undefined4 *)((int)afStack_1b08 + iVar13) = 0x3f800000;
                  }
                  else if ((uVar12 & 1) == 0) {
                    uVar3 = *(undefined4 *)(&DAT_014d7230 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                    *(undefined4 *)((int)afStack_2408 + iVar13) = 0x3f800000;
                    *(undefined4 *)((int)afStack_1b08 + iVar13) = uVar3;
                  }
                  else {
                    uVar3 = *(undefined4 *)(&DAT_014d7230 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4)
                    ;
                    *(undefined4 *)((int)afStack_1b08 + iVar13) = 0x3f800000;
                    *(undefined4 *)((int)afStack_2408 + iVar13) = uVar3;
                  }
                }
                iVar17 = iVar17 + -1;
                iVar13 = iVar13 + 4;
              } while (0 < iVar17);
            }
            local_2424 = local_2424 + 1;
            local_2438 = local_2438 + 1;
          } while (local_2438 < 0xc);
        }
        iVar17 = bVar5 - uVar16;
        iVar13 = (uVar16 - bVar4) * local_243c + (uint)bVar4 * 3;
        iVar20 = iVar17 * local_243c + uVar16 * 3;
        if (3 < iVar17) {
          cVar6 = *(char *)((int)this + 0x3b);
          iVar14 = (iVar17 - 4U >> 2) + 1;
          iVar17 = iVar17 + iVar14 * -4;
          do {
            local_1208[iVar20] = local_1208[iVar13];
            if (cVar6 == '\0') {
              afStack_908[iVar20] = afStack_908[iVar13];
            }
            else {
              afStack_2408[iVar20] = afStack_2408[iVar13];
              afStack_1b08[iVar20] = afStack_1b08[iVar13];
            }
            local_1208[iVar20 + 1] = local_1208[iVar13];
            if (cVar6 == '\0') {
              afStack_908[iVar20 + 1] = afStack_908[iVar13];
            }
            else {
              afStack_2408[iVar20 + 1] = afStack_2408[iVar13];
              afStack_1b08[iVar20 + 1] = afStack_1b08[iVar13];
            }
            local_1208[iVar20 + 2] = local_1208[iVar13];
            if (cVar6 == '\0') {
              afStack_908[iVar20 + 2] = afStack_908[iVar13];
            }
            else {
              afStack_2408[iVar20 + 2] = afStack_2408[iVar13];
              afStack_1b08[iVar20 + 2] = afStack_1b08[iVar13];
            }
            local_1208[iVar20 + 3] = local_1208[iVar13];
            if (cVar6 == '\0') {
              afStack_908[iVar20 + 3] = afStack_908[iVar13];
            }
            else {
              afStack_2408[iVar20 + 3] = afStack_2408[iVar13];
              afStack_1b08[iVar20 + 3] = afStack_1b08[iVar13];
            }
            iVar20 = iVar20 + 4;
            iVar14 = iVar14 + -1;
          } while (iVar14 != 0);
        }
        if (0 < iVar17) {
          cVar6 = *(char *)((int)this + 0x3b);
          iVar20 = iVar20 * 4;
          do {
            *(uint *)((int)local_1208 + iVar20) = local_1208[iVar13];
            if (cVar6 == '\0') {
              *(float *)((int)afStack_908 + iVar20) = afStack_908[iVar13];
            }
            else {
              *(float *)((int)afStack_2408 + iVar20) = afStack_2408[iVar13];
              *(float *)((int)afStack_1b08 + iVar20) = afStack_1b08[iVar13];
            }
            iVar17 = iVar17 + -1;
            iVar20 = iVar20 + 4;
          } while (0 < iVar17);
        }
        local_242c = local_242c + 0xd;
        local_243c = local_243c + 1;
      } while (local_242c < 0x3e);
      if ((int)local_2434 < 4) {
        iVar13 = 2;
        iVar11 = 0x11;
        iVar17 = -1;
        iVar20 = 0x264;
        do {
          if (*(float *)(param_2 + (iVar20 + iVar11) * 4) != 0.0) {
            iVar17 = iVar11 + iVar13 * 0x12;
            break;
          }
          iVar11 = iVar11 + -1;
          if (iVar11 < 0) {
            iVar13 = iVar13 + -1;
            iVar20 = iVar20 + -0x12;
            iVar11 = 0x11;
          }
        } while (0x23f < iVar20);
        uVar12 = (uint)*(byte *)((int)this + 0x3c);
        iVar11 = 0;
        if (*(short *)(&DAT_014d6fd0 + uVar12 * 0x3c) <= iVar17) {
          puVar18 = &DAT_014d6fd0 + uVar12 * 0x3c;
          do {
            psVar1 = (short *)(puVar18 + 2);
            puVar18 = puVar18 + 2;
            iVar11 = iVar11 + 1;
          } while (*psVar1 <= iVar17);
        }
        iVar17 = (int)*(short *)(&DAT_014d6fd0 + (uVar12 * 0x1e + iVar11) * 2);
        if (iVar11 < 8) {
          local_2434 = &DAT_014d6fd0 + (iVar11 + (uint)*(byte *)((int)this + 0x3c) * 0x1e) * 2;
          do {
            local_243c = (int)*(short *)((int)local_2434 + 2) - (int)*(short *)local_2434;
            if (3 < local_243c) {
              uVar12 = (uint)*(short *)((int)this + iVar11 * 2 + 0x134);
              iVar20 = (local_243c - 4U >> 2) + 1;
              local_243c = local_243c + iVar20 * -4;
              do {
                local_1208[iVar17] = uVar12;
                if (uVar12 != 7) {
                  if (*(char *)((int)this + 0x3b) == '\0') {
                    afStack_908[iVar17] = *(float *)(&DAT_014d71f0 + uVar12 * 4);
                  }
                  else if (uVar12 == 0) {
                    afStack_2408[iVar17] = 1.0;
                    afStack_1b08[iVar17] = 1.0;
                  }
                  else if ((uVar12 & 1) == 0) {
                    fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                    afStack_2408[iVar17] = 1.0;
                    afStack_1b08[iVar17] = fVar2;
                  }
                  else {
                    fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                    afStack_1b08[iVar17] = 1.0;
                    afStack_2408[iVar17] = fVar2;
                  }
                }
                local_1208[iVar17 + 1] = uVar12;
                if (uVar12 != 7) {
                  if (*(char *)((int)this + 0x3b) == '\0') {
                    afStack_908[iVar17 + 1] = *(float *)(&DAT_014d71f0 + uVar12 * 4);
                  }
                  else if (uVar12 == 0) {
                    afStack_2408[iVar17 + 1] = 1.0;
                    afStack_1b08[iVar17 + 1] = 1.0;
                  }
                  else if ((uVar12 & 1) == 0) {
                    fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                    afStack_2408[iVar17 + 1] = 1.0;
                    afStack_1b08[iVar17 + 1] = fVar2;
                  }
                  else {
                    fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                    afStack_1b08[iVar17 + 1] = 1.0;
                    afStack_2408[iVar17 + 1] = fVar2;
                  }
                }
                local_1208[iVar17 + 2] = uVar12;
                if (uVar12 != 7) {
                  if (*(char *)((int)this + 0x3b) == '\0') {
                    afStack_908[iVar17 + 2] = *(float *)(&DAT_014d71f0 + uVar12 * 4);
                  }
                  else if (uVar12 == 0) {
                    afStack_2408[iVar17 + 2] = 1.0;
                    afStack_1b08[iVar17 + 2] = 1.0;
                  }
                  else if ((uVar12 & 1) == 0) {
                    fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                    afStack_2408[iVar17 + 2] = 1.0;
                    afStack_1b08[iVar17 + 2] = fVar2;
                  }
                  else {
                    fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                    afStack_1b08[iVar17 + 2] = 1.0;
                    afStack_2408[iVar17 + 2] = fVar2;
                  }
                }
                local_1208[iVar17 + 3] = uVar12;
                if (uVar12 != 7) {
                  if (*(char *)((int)this + 0x3b) == '\0') {
                    afStack_908[iVar17 + 3] = *(float *)(&DAT_014d71f0 + uVar12 * 4);
                  }
                  else if (uVar12 == 0) {
                    afStack_2408[iVar17 + 3] = 1.0;
                    afStack_1b08[iVar17 + 3] = 1.0;
                  }
                  else if ((uVar12 & 1) == 0) {
                    fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                    afStack_2408[iVar17 + 3] = 1.0;
                    afStack_1b08[iVar17 + 3] = fVar2;
                  }
                  else {
                    fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                    afStack_1b08[iVar17 + 3] = 1.0;
                    afStack_2408[iVar17 + 3] = fVar2;
                  }
                }
                iVar17 = iVar17 + 4;
                iVar20 = iVar20 + -1;
              } while (iVar20 != 0);
            }
            if (0 < local_243c) {
              uVar12 = (uint)*(short *)((int)this + iVar11 * 2 + 0x134);
              puVar21 = local_1208 + iVar17;
              for (iVar20 = local_243c; iVar20 != 0; iVar20 = iVar20 + -1) {
                *puVar21 = uVar12;
                puVar21 = puVar21 + 1;
              }
              do {
                if (uVar12 != 7) {
                  if (*(char *)((int)this + 0x3b) == '\0') {
                    afStack_908[iVar17] = *(float *)(&DAT_014d71f0 + uVar12 * 4);
                  }
                  else if (uVar12 == 0) {
                    afStack_2408[iVar17] = 1.0;
                    afStack_1b08[iVar17] = 1.0;
                  }
                  else if ((uVar12 & 1) == 0) {
                    fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                    afStack_2408[iVar17] = 1.0;
                    afStack_1b08[iVar17] = fVar2;
                  }
                  else {
                    fVar2 = *(float *)(&DAT_014d7230 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                    afStack_1b08[iVar17] = 1.0;
                    afStack_2408[iVar17] = fVar2;
                  }
                }
                local_243c = local_243c + -1;
                iVar17 = iVar17 + 1;
              } while (0 < local_243c);
            }
            local_2434 = (byte *)((int)local_2434 + 2);
            iVar11 = iVar11 + 1;
          } while (iVar11 < 8);
        }
      }
    }
  }
LAB_0116570a: ;
  iVar11 = 0;
  iVar17 = 0;
  do {
    iVar20 = 0;
    do {
      if (local_1208[iVar11] == 7) {
        if (bVar9) {
          fVar2 = *(float *)(param_2 + (iVar17 + iVar20) * 4);
          pfVar19 = (float *)(param_2 + (iVar17 + iVar20) * 4);
          fVar22 = *(float *)(param_2 + 0x900 + (iVar17 + iVar20) * 4);
          *(float *)(param_2 + 0x900 + (iVar17 + iVar20) * 4) = (fVar2 - fVar22) * 0.70710677;
          fVar22 = (fVar22 + fVar2) * 0.70710677;
LAB_011657d7: ;
          *pfVar19 = fVar22;
        }
      }
      else {
        pfVar19 = (float *)(param_2 + (iVar17 + iVar20) * 4);
        if (*(char *)((int)this + 0x3b) == '\0') {
          fVar2 = afStack_908[iVar11];
          fVar22 = *pfVar19 / (fVar2 + 1.0);
          *(float *)(param_2 + 0x900 + (iVar17 + iVar20) * 4) = fVar22;
          fVar22 = fVar22 * fVar2;
          goto LAB_011657d7;
        }
        fVar2 = *pfVar19;
        fVar22 = afStack_1b08[iVar11];
        *pfVar19 = afStack_2408[iVar11] * fVar2;
        *(float *)(param_2 + 0x900 + (iVar17 + iVar20) * 4) = fVar22 * fVar2;
      }
      iVar20 = iVar20 + 1;
      iVar11 = iVar11 + 1;
    } while (iVar20 < 0x12);
    iVar17 = iVar17 + 0x12;
    if (0x23f < iVar17) {
      return;
    }
  } while( true );
}
#undef local_243c
#undef local_2438
#undef local_2434
#undef local_242c
#undef local_2428
#undef local_2424
#undef local_2420
#undef afStack_2408
#undef afStack_1b08
#undef local_1208
#undef afStack_908
#undef uStack_c

// FUN_01165820 @ 0x01165820 (SporeApp(V2).c:2140232)
void FUN_01165820(void *this, int param_1, int param_2, undefined4 *param_3, undefined4 *param_4)
{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int local_28;
  
  puVar3 = param_4;
  puVar2 = param_3;
  iVar7 = param_2 + param_1 * 2;
  iVar6 = iVar7 * 0x18;
  if ((*(char *)((int)this + iVar7 * 0x18 + 0x5f) != '\0') &&
     (*(char *)((int)this + iVar6 + 0x60) == '\x02')) {
    if (*(char *)((int)this + iVar6 + 0x61) != '\0') {
      iVar7 = 4;
      puVar8 = param_4 + 1;
      puVar4 = param_3 + 3;
      do {
        puVar8[-1] = puVar4[-3];
        iVar7 = iVar7 + -1;
        *puVar8 = *(undefined4 *)((int)param_3 + (-0x24 - (int)param_4) + (int)(puVar8 + 9));
        puVar8[1] = puVar4[-1];
        puVar8[2] = *puVar4;
        puVar8[3] = puVar4[1];
        puVar8[4] = puVar4[2];
        puVar8[5] = puVar4[3];
        puVar8[6] = puVar4[4];
        puVar8[7] = puVar4[5];
        puVar8 = puVar8 + 9;
        puVar4 = puVar4 + 9;
      } while (iVar7 != 0);
      uVar12 = (uint)(byte)(&DAT_014d7001)[(uint)*(byte *)((int)this + 0x3c) * 0x3c];
      puVar8 = (undefined4 *)
               ((byte)(&DAT_014d7002)[(uint)*(byte *)((int)this + 0x3c) * 0x3c] - uVar12);
      local_28 = 3;
      do {
        iVar7 = 0;
        param_3 = (undefined4 *)0x0;
        if (3 < (int)puVar8) {
          iVar6 = (int)puVar8 * 4;
          param_2 = uVar12 * 0xc + 4;
          param_4 = (undefined4 *)(uVar12 * 0xc + 0xc);
          puVar11 = (undefined4 *)((int)param_4 + (int)puVar3);
          iVar7 = (((uint)(puVar8 + -1) >> 2) + 1) * 0xc;
          puVar4 = puVar2 + uVar12 * 3 + 1;
          do {
            puVar11[-3] = puVar4[-1];
            iVar9 = (int)puVar4 + iVar6 + (-4 - (int)puVar2);
            puVar11[-2] = *(undefined4 *)((int)puVar2 + iVar9);
            puVar11[-1] = *(undefined4 *)((int)puVar2 + iVar9 + iVar6);
            iVar9 = param_2 + iVar6;
            *puVar11 = *puVar4;
            *(undefined4 *)((int)(puVar3 + 1) + (int)param_4) = *(undefined4 *)(iVar9 + (int)puVar2)
            ;
            param_2 = param_2 + 0x10;
            *(undefined4 *)((int)(puVar3 + 2) + (int)param_4) =
                 *(undefined4 *)(iVar9 + iVar6 + (int)puVar2);
            puVar11[3] = puVar4[1];
            iVar9 = (int)puVar4 + iVar6 + (4 - (int)puVar2);
            puVar11[4] = *(undefined4 *)(iVar9 + (int)puVar2);
            puVar11[5] = *(undefined4 *)(iVar9 + iVar6 + (int)puVar2);
            iVar9 = (int)puVar4 + iVar6 + (8 - (int)puVar2);
            puVar11[6] = puVar4[2];
            iVar10 = (int)puVar11 + (0x1c - (int)puVar3);
            *(undefined4 *)((int)puVar3 + iVar10) = *(undefined4 *)(iVar9 + (int)puVar2);
            param_3 = param_3 + 1;
            *(undefined4 *)((int)puVar3 + iVar10 + 4) = *(undefined4 *)(iVar9 + iVar6 + (int)puVar2)
            ;
            puVar11 = puVar11 + 0xc;
            puVar4 = puVar4 + 4;
            param_4 = param_4 + 0xc;
          } while (param_3 < (undefined4 *)((int)puVar8 - 3U));
        }
        if (param_3 < puVar8) {
          iVar9 = (int)puVar8 - (int)param_3;
          iVar6 = (uVar12 * 3 + (int)param_3) * 4;
          iVar7 = (iVar7 + uVar12 * 3) * 4;
          do {
            *(undefined4 *)(iVar7 + (int)puVar3) = *(undefined4 *)(iVar6 + (int)puVar2);
            iVar10 = iVar6 + (int)puVar8 * 4;
            *(undefined4 *)(iVar7 + 4 + (int)puVar3) = *(undefined4 *)(iVar10 + (int)puVar2);
            iVar6 = iVar6 + 4;
            iVar9 = iVar9 + -1;
            *(undefined4 *)(iVar7 + 8 + (int)puVar3) =
                 *(undefined4 *)(iVar10 + (int)puVar8 * 4 + (int)puVar2);
            iVar7 = iVar7 + 0xc;
          } while (iVar9 != 0);
        }
        local_28 = local_28 + 1;
        iVar7 = local_28 + (uint)*(byte *)((int)this + 0x3c) * 0x3c;
        uVar12 = (uint)(byte)(&UNK_014d6ffe)[iVar7];
        puVar8 = (undefined4 *)((byte)(&DAT_014d6fff)[iVar7] - uVar12);
      } while (local_28 < 0xd);
      return;
    }
    bVar1 = *(byte *)((int)this + 0x3c);
    param_2 = 0;
    *param_4 = *param_3;
    param_4[1] = param_3[4];
    param_4[2] = param_3[8];
    param_4[3] = param_3[1];
    param_4[4] = param_3[5];
    param_4[5] = param_3[9];
    param_4[6] = param_3[2];
    param_4[7] = param_3[6];
    param_4[8] = param_3[10];
    param_4[9] = param_3[3];
    param_4[10] = param_3[7];
    param_4[0xb] = param_3[0xb];
    param_4[0xc] = param_3[0xc];
    param_4[0xd] = param_3[0x10];
    param_4[0xe] = param_3[0x14];
    param_4[0xf] = param_3[0xd];
    param_4[0x10] = param_3[0x11];
    param_4[0x11] = param_3[0x15];
    param_4[0x12] = param_3[0xe];
    param_4[0x13] = param_3[0x12];
    param_4[0x14] = param_3[0x16];
    param_4[0x15] = param_3[0xf];
    param_4[0x16] = param_3[0x13];
    param_4[0x17] = param_3[0x17];
    param_4[0x18] = param_3[0x18];
    param_4[0x19] = param_3[0x1c];
    param_4[0x1a] = param_3[0x20];
    param_4[0x1b] = param_3[0x19];
    param_4[0x1c] = param_3[0x1d];
    param_4[0x1d] = param_3[0x21];
    param_4[0x1e] = param_3[0x1a];
    param_4[0x1f] = param_3[0x1e];
    param_4[0x20] = param_3[0x22];
    param_4[0x21] = param_3[0x1b];
    param_4[0x22] = param_3[0x1f];
    param_4[0x23] = param_3[0x23];
    param_4 = (undefined4 *)0x24;
    param_3 = (undefined4 *)0x24;
    do {
      uVar12 = (uint)(byte)(&DAT_014d75c8)[param_2 + (uint)bVar1 * 10];
      if (uVar12 != 0) {
        iVar7 = (uVar12 - 1 >> 1) + 1;
        puVar8 = (undefined4 *)((int)param_3 + iVar7 * 6);
        puVar4 = puVar2 + (int)param_4 + uVar12 * 2;
        puVar11 = puVar3 + (int)param_3 + 2;
        do {
          puVar11[-2] = puVar2[(int)param_4];
          param_4 = (undefined4 *)((int)param_4 + 2);
          puVar11[-1] = puVar4[-uVar12];
          puVar5 = puVar4 + 2;
          iVar7 = iVar7 + -1;
          *puVar11 = *puVar4;
          puVar11[1] = puVar5[uVar12 * -2 + -1];
          puVar11[2] = puVar5[-1 - uVar12];
          puVar11[3] = puVar4[1];
          puVar4 = puVar5;
          puVar11 = puVar11 + 6;
          param_3 = puVar8;
        } while (iVar7 != 0);
      }
      param_2 = param_2 + 1;
      param_4 = (undefined4 *)((int)param_4 + uVar12 * 2);
    } while (param_2 < 10);
  }
  return;
}

// FUN_01165d00 @ 0x01165d00 (SporeApp(V2).c:2140409)
float * FUN_01165d00(void *this, int param_1, int param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  
  pfVar4 = (float *)((int)this + (param_2 + param_1 * 2) * 0x18 + 0x58);
  if (*(char *)((int)pfVar4 + 7) != '\0') {
    if ((*(char *)(pfVar4 + 2) == '\x02') && (*(char *)((int)pfVar4 + 9) == '\0')) {
      return pfVar4;
    }
    if (((*(char *)((int)pfVar4 + 7) != '\0') && (*(char *)((int)pfVar4 + 9) != '\0')) &&
       (*(char *)(pfVar4 + 2) == '\x02')) {
      pfVar4 = param_3 + 0x12;
      goto LAB_01165d4c;
    }
  }
  pfVar4 = param_3 + 0x22e;
LAB_01165d4c: ;
  pfVar3 = param_3;
  if (param_3 < pfVar4) {
    uVar5 = (int)pfVar4 + (-1 - (int)param_3);
    pfVar3 = (float *)(uVar5 * 0x38e38e39);
    iVar6 = uVar5 / 0x48 + 1;
    do {
      pfVar4 = param_3 + 0x12;
      fVar1 = param_3[0x11];
      param_3[0x11] = fVar1 * 0.8574929 - *pfVar4 * -0.51449573;
      fVar2 = param_3[0x10];
      *pfVar4 = *pfVar4 * 0.8574929 - fVar1 * 0.51449573;
      param_3[0x10] = fVar2 * 0.881742 - param_3[0x13] * -0.47173196;
      fVar1 = param_3[0xf];
      param_3[0x13] = param_3[0x13] * 0.881742 - fVar2 * 0.47173196;
      param_3[0xf] = fVar1 * 0.94962865 - param_3[0x14] * -0.31337744;
      fVar2 = param_3[0xe];
      param_3[0x14] = param_3[0x14] * 0.94962865 - fVar1 * 0.31337744;
      param_3[0xe] = fVar2 * 0.9833146 - param_3[0x15] * -0.1819132;
      fVar1 = param_3[0xd];
      param_3[0x15] = param_3[0x15] * 0.9833146 - fVar2 * 0.1819132;
      param_3[0xd] = fVar1 * 0.9955178 - param_3[0x16] * -0.09457419;
      fVar2 = param_3[0xc];
      param_3[0x16] = param_3[0x16] * 0.9955178 - fVar1 * 0.09457419;
      param_3[0xc] = fVar2 * 0.9991606 - param_3[0x17] * -0.040965583;
      fVar1 = param_3[0xb];
      param_3[0x17] = param_3[0x17] * 0.9991606 - fVar2 * 0.040965583;
      param_3[0xb] = fVar1 * 0.9998992 - param_3[0x18] * -0.014198569;
      fVar2 = param_3[10];
      param_3[0x18] = param_3[0x18] * 0.9998992 - fVar1 * 0.014198569;
      param_3[10] = fVar2 * 0.99999315 - param_3[0x19] * -0.0036999746;
      param_3[0x19] = param_3[0x19] * 0.99999315 - fVar2 * 0.0036999746;
      iVar6 = iVar6 + -1;
      param_3 = pfVar4;
    } while (iVar6 != 0);
  }
  return pfVar3;
}

// FUN_01165fa0 @ 0x01165fa0 (SporeApp(V2).c:2140472)
void FUN_01165fa0(uint param_1, int param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  if (param_1 < param_1 + 0x48) {
    puVar4 = (undefined4 *)(param_2 + 8);
    puVar5 = (undefined4 *)(param_1 + 0x90);
    iVar6 = (((param_1 + 0x48) - param_1) - 1 >> 2) + 1;
    do {
      uVar1 = puVar5[-0x12];
      uVar2 = *puVar5;
      uVar3 = puVar5[0x12];
      puVar4[-2] = puVar5[-0x24];
      puVar4[-1] = uVar1;
      *puVar4 = uVar2;
      puVar4[1] = uVar3;
      uVar1 = puVar5[0x36];
      uVar2 = puVar5[0x48];
      uVar3 = puVar5[0x5a];
      puVar4[0x46] = puVar5[0x24];
      puVar4[0x47] = uVar1;
      puVar4[0x48] = uVar2;
      puVar4[0x49] = uVar3;
      uVar1 = puVar5[0x7e];
      uVar2 = puVar5[0x90];
      uVar3 = puVar5[0xa2];
      puVar4[0x8e] = puVar5[0x6c];
      puVar4[0x8f] = uVar1;
      puVar4[0x90] = uVar2;
      puVar4[0x91] = uVar3;
      uVar1 = puVar5[0xc6];
      uVar2 = puVar5[0xd8];
      uVar3 = puVar5[0xea];
      puVar4[0xd6] = puVar5[0xb4];
      puVar4[0xd7] = uVar1;
      puVar4[0xd8] = uVar2;
      puVar4[0xd9] = uVar3;
      uVar1 = puVar5[0x10e];
      uVar2 = puVar5[0x120];
      uVar3 = puVar5[0x132];
      puVar4[0x11e] = puVar5[0xfc];
      puVar4[0x11f] = uVar1;
      puVar4[0x120] = uVar2;
      puVar4[0x121] = uVar3;
      uVar1 = puVar5[0x156];
      uVar2 = puVar5[0x168];
      uVar3 = puVar5[0x17a];
      puVar4[0x166] = puVar5[0x144];
      puVar4[0x167] = uVar1;
      puVar4[0x168] = uVar2;
      puVar4[0x169] = uVar3;
      uVar1 = puVar5[0x19e];
      uVar2 = puVar5[0x1b0];
      uVar3 = puVar5[0x1c2];
      puVar4[0x1ae] = puVar5[0x18c];
      puVar4[0x1af] = uVar1;
      puVar4[0x1b0] = uVar2;
      puVar4[0x1b1] = uVar3;
      uVar1 = puVar5[0x1e6];
      uVar2 = puVar5[0x1f8];
      uVar3 = puVar5[0x20a];
      puVar4[0x1f6] = puVar5[0x1d4];
      puVar4[0x1f7] = uVar1;
      puVar4[0x1f8] = uVar2;
      puVar4[0x1f9] = uVar3;
      puVar4 = puVar4 + 4;
      puVar5 = puVar5 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}

// FUN_011661b0 @ 0x011661b0 (SporeApp(V2).c:2140553) [ci_lift, regvars]
void FUN_011661b0_ghidra(int param_1)
{
  int in_EAX;
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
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
  
  puVar1 = (undefined4 *)(in_EAX + 0x20);
  iVar3 = 9;
  do {
    iVar4 = iVar3;
    puVar1[4] = 0;
    *puVar1 = 0;
    puVar1[-4] = 0;
    puVar1[-8] = 0;
    puVar1 = puVar1 + 0x10;
    iVar3 = iVar4 + -1;
  } while (iVar3 != 0);
  pfVar2 = (float *)(param_1 + 0x90);
  iVar4 = iVar4 + 2;
  iVar3 = 0;
  do {
    pfVar2[0x18] = pfVar2[0xc] + pfVar2[0x18];
    pfVar2[0xc] = pfVar2[0xc] + *pfVar2;
    fVar9 = pfVar2[-0xc];
    pfVar2[-0xc] = fVar9 + pfVar2[-0x18];
    *pfVar2 = fVar9 + *pfVar2;
    fVar9 = pfVar2[-0x24];
    fVar10 = fVar9 + pfVar2[-0x18];
    pfVar2[0x18] = *pfVar2 + pfVar2[0x18];
    fVar8 = fVar10 + *pfVar2;
    fVar5 = pfVar2[0xc] * 0.5 + fVar9;
    fVar9 = fVar9 - pfVar2[0xc];
    fVar6 = fVar5 - pfVar2[-0xc] * 0.8660254;
    fVar5 = fVar5 + pfVar2[-0xc] * 0.8660254;
    pfVar2[-0x18] = fVar10;
    fVar7 = pfVar2[0x18] * 0.5 + fVar10;
    fVar11 = (fVar10 - pfVar2[0x18]) * 0.70710677;
    *pfVar2 = fVar8;
    fVar8 = fVar8 * 0.8660254;
    fVar10 = (fVar7 - fVar8) * 1.9318516;
    fVar7 = (fVar7 + fVar8) * 0.5176381;
    fVar15 = (fVar5 - fVar7) * 3.830649;
    fVar7 = (fVar7 + fVar5) * 0.5043145;
    fVar12 = (fVar11 + fVar9) * 0.5411961;
    fVar9 = (fVar9 - fVar11) * 1.306563;
    fVar11 = (fVar10 + fVar6) * 0.6302362;
    fVar8 = fVar7 * -0.6087614;
    fVar7 = fVar7 * -0.7933533;
    fVar13 = fVar12 * -0.38268343;
    fVar12 = fVar12 * -0.9238795;
    fVar14 = fVar11 * -0.9914449;
    fVar11 = fVar11 * -0.13052619;
    fVar16 = (fVar6 - fVar10) * 0.8213398;
    fVar6 = fVar9 * 0.38268343;
    fVar9 = fVar9 * -0.9238795;
    fVar10 = fVar15 * 0.6087614;
    fVar15 = fVar15 * -0.7933533;
    fVar5 = fVar16 * -0.9914449;
    fVar16 = fVar16 * 0.13052619;
    if (iVar3 == 0) {
      *(float *)(in_EAX + 0x70) = *(float *)(in_EAX + 0x70) + fVar6;
      *(float *)(in_EAX + 0x90) = *(float *)(in_EAX + 0x90) + fVar15;
      *(float *)(in_EAX + 0xa0) = *(float *)(in_EAX + 0xa0) + fVar9;
      *(float *)(in_EAX + 0xc0) = *(float *)(in_EAX + 0xc0) + fVar14;
      *(float *)(in_EAX + 0xd0) = *(float *)(in_EAX + 0xd0) + fVar12;
      *(float *)(in_EAX + 0xe0) = *(float *)(in_EAX + 0xe0) + fVar7;
      *(float *)(in_EAX + 0xf0) = *(float *)(in_EAX + 0xf0) + fVar8;
      *(float *)(in_EAX + 0x100) = *(float *)(in_EAX + 0x100) + fVar13;
      *(float *)(in_EAX + 0x60) = *(float *)(in_EAX + 0x60) + fVar16;
      *(float *)(in_EAX + 0x80) = *(float *)(in_EAX + 0x80) + fVar10;
      *(float *)(in_EAX + 0xb0) = *(float *)(in_EAX + 0xb0) + fVar5;
      *(float *)(in_EAX + 0x110) = *(float *)(in_EAX + 0x110) + fVar11;
    }
    else if (iVar3 == 6) {
      *(float *)(in_EAX + 0xd0) = *(float *)(in_EAX + 0xd0) + fVar6;
      *(float *)(in_EAX + 0xf0) = *(float *)(in_EAX + 0xf0) + fVar15;
      *(float *)(in_EAX + 0x100) = *(float *)(in_EAX + 0x100) + fVar9;
      *(float *)(in_EAX + 0x120) = *(float *)(in_EAX + 0x120) + fVar14;
      *(float *)(in_EAX + 0x130) = *(float *)(in_EAX + 0x130) + fVar12;
      *(float *)(in_EAX + 0x140) = *(float *)(in_EAX + 0x140) + fVar7;
      *(float *)(in_EAX + 0x150) = *(float *)(in_EAX + 0x150) + fVar8;
      *(float *)(in_EAX + 0x160) = *(float *)(in_EAX + 0x160) + fVar13;
      *(float *)(in_EAX + 0xc0) = *(float *)(in_EAX + 0xc0) + fVar16;
      *(float *)(in_EAX + 0xe0) = *(float *)(in_EAX + 0xe0) + fVar10;
      *(float *)(in_EAX + 0x110) = *(float *)(in_EAX + 0x110) + fVar5;
      *(float *)(in_EAX + 0x170) = *(float *)(in_EAX + 0x170) + fVar11;
    }
    else {
      *(float *)(in_EAX + 0x130) = *(float *)(in_EAX + 0x130) + fVar6;
      *(float *)(in_EAX + 0x150) = *(float *)(in_EAX + 0x150) + fVar15;
      *(float *)(in_EAX + 0x160) = *(float *)(in_EAX + 0x160) + fVar9;
      *(float *)(in_EAX + 0x1b0) = fVar8 + *(float *)(in_EAX + 0x1b0);
      *(float *)(in_EAX + 0x1c0) = fVar13 + *(float *)(in_EAX + 0x1c0);
      *(float *)(in_EAX + 0x120) = *(float *)(in_EAX + 0x120) + fVar16;
      *(float *)(in_EAX + 0x140) = *(float *)(in_EAX + 0x140) + fVar10;
      *(float *)(in_EAX + 0x170) = *(float *)(in_EAX + 0x170) + fVar5;
      *(float *)(in_EAX + 0x180) = fVar14 + *(float *)(in_EAX + 0x180);
      *(float *)(in_EAX + 400) = fVar12 + *(float *)(in_EAX + 400);
      *(float *)(in_EAX + 0x1a0) = fVar7 + *(float *)(in_EAX + 0x1a0);
      *(float *)(in_EAX + 0x1d0) = fVar11 + *(float *)(in_EAX + 0x1d0);
    }
    iVar3 = iVar3 + 6;
    pfVar2 = pfVar2 + 4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}

// FUN_011666d0 @ 0x011666d0 (SporeApp(V2).c:2140678) [ci_lift, regvars]
void FUN_011666d0_ghidra(float *param_1, float *param_2)
{
  float *in_EAX;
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
  float fVar25;
  
  in_EAX[0x44] = in_EAX[0x40] + in_EAX[0x44];
  in_EAX[0x40] = in_EAX[0x3c] + in_EAX[0x40];
  in_EAX[0x3c] = in_EAX[0x38] + in_EAX[0x3c];
  in_EAX[0x38] = in_EAX[0x34] + in_EAX[0x38];
  in_EAX[0x34] = in_EAX[0x30] + in_EAX[0x34];
  in_EAX[0x30] = in_EAX[0x2c] + in_EAX[0x30];
  in_EAX[0x2c] = in_EAX[0x28] + in_EAX[0x2c];
  fVar16 = *in_EAX;
  in_EAX[0x28] = in_EAX[0x24] + in_EAX[0x28];
  in_EAX[0x24] = in_EAX[0x20] + in_EAX[0x24];
  in_EAX[0x20] = in_EAX[0x1c] + in_EAX[0x20];
  in_EAX[0x1c] = in_EAX[0x18] + in_EAX[0x1c];
  in_EAX[0x18] = in_EAX[0x14] + in_EAX[0x18];
  in_EAX[0x14] = in_EAX[0x10] + in_EAX[0x14];
  in_EAX[0x10] = in_EAX[0xc] + in_EAX[0x10];
  in_EAX[0xc] = in_EAX[8] + in_EAX[0xc];
  in_EAX[8] = in_EAX[4] + in_EAX[8];
  fVar1 = fVar16 + in_EAX[4];
  in_EAX[0x44] = in_EAX[0x3c] + in_EAX[0x44];
  in_EAX[0x3c] = in_EAX[0x34] + in_EAX[0x3c];
  in_EAX[4] = fVar1;
  in_EAX[0x34] = in_EAX[0x2c] + in_EAX[0x34];
  fVar23 = in_EAX[0x10];
  in_EAX[0x2c] = in_EAX[0x24] + in_EAX[0x2c];
  in_EAX[0x24] = in_EAX[0x1c] + in_EAX[0x24];
  in_EAX[0x1c] = in_EAX[0x14] + in_EAX[0x1c];
  in_EAX[0x14] = in_EAX[0xc] + in_EAX[0x14];
  fVar2 = fVar1 + in_EAX[0xc];
  fVar4 = in_EAX[0x30] + fVar16 * 2.0;
  fVar14 = fVar23 * 1.8793852 + in_EAX[0x20] * 1.5320889 + in_EAX[0x40] * 0.34729636 + fVar4;
  fVar15 = ((((fVar23 + fVar16 * 2.0) - in_EAX[0x20]) - in_EAX[0x30]) - in_EAX[0x30]) - in_EAX[0x40]
  ;
  fVar21 = ((fVar4 - fVar23 * 0.34729636) - in_EAX[0x20] * 1.8793852) + in_EAX[0x40] * 1.5320889;
  fVar5 = ((fVar4 - fVar23 * 1.5320889) + in_EAX[0x20] * 0.34729636) - in_EAX[0x40] * 1.8793852;
  fVar18 = in_EAX[0x18] * 1.7320508;
  fVar9 = (((fVar16 - fVar23) + in_EAX[0x20]) - in_EAX[0x30]) + in_EAX[0x40];
  in_EAX[0xc] = fVar2;
  fVar16 = in_EAX[8];
  fVar23 = in_EAX[0x38];
  fVar4 = in_EAX[0x28];
  fVar10 = fVar16 * 1.9696155 + fVar18 + fVar4 * 1.2855753 + fVar23 * 0.6840403;
  fVar11 = ((fVar16 - fVar4) - fVar23) * 1.7320508;
  fVar12 = ((fVar16 * 1.2855753 - fVar18) - fVar4 * 0.6840403) + fVar23 * 1.9696155;
  fVar6 = ((fVar16 * 0.6840403 - fVar18) + fVar4 * 1.9696155) - fVar23 * 1.2855753;
  fVar16 = in_EAX[0x34] + fVar1 * 2.0;
  fVar7 = ((((in_EAX[0x14] + fVar1 * 2.0) - in_EAX[0x24]) - in_EAX[0x34]) - in_EAX[0x34]) -
          in_EAX[0x44];
  fVar13 = in_EAX[0x14] * 1.8793852 + in_EAX[0x24] * 1.5320889 + in_EAX[0x44] * 0.34729636 + fVar16;
  fVar17 = ((fVar16 - in_EAX[0x14] * 0.34729636) - in_EAX[0x24] * 1.8793852) +
           in_EAX[0x44] * 1.5320889;
  fVar19 = ((fVar16 - in_EAX[0x14] * 1.5320889) + in_EAX[0x24] * 0.34729636) -
           in_EAX[0x44] * 1.8793852;
  fVar16 = in_EAX[0x2c];
  fVar4 = ((((fVar1 - in_EAX[0x14]) + in_EAX[0x24]) - in_EAX[0x34]) + in_EAX[0x44]) * 0.70710677;
  fVar23 = in_EAX[0x3c];
  fVar1 = in_EAX[0x1c] * 1.7320508;
  fVar20 = fVar2 * 1.9696155 + fVar1 + fVar16 * 1.2855753 + fVar23 * 0.6840403;
  fVar18 = ((fVar2 - fVar16) - fVar23) * 1.7320508;
  fVar22 = ((fVar2 * 1.2855753 - fVar1) - fVar16 * 0.6840403) + fVar23 * 1.9696155;
  fVar2 = ((fVar2 * 0.6840403 - fVar1) + fVar16 * 1.9696155) - fVar23 * 1.2855753;
  fVar16 = fVar10 + fVar14;
  fVar23 = (fVar20 + fVar13) * 0.5019099;
  fVar3 = fVar23 + fVar16;
  fVar16 = fVar16 - fVar23;
  fVar23 = fVar11 + fVar15;
  fVar1 = (fVar18 + fVar7) * 0.5176381;
  fVar24 = fVar1 + fVar23;
  fVar23 = fVar23 - fVar1;
  fVar1 = fVar12 + fVar21;
  fVar8 = (fVar7 - fVar18) * 1.9318516;
  fVar18 = (fVar22 + fVar17) * 0.55168897;
  fVar17 = (fVar17 - fVar22) * 1.1831008;
  fVar22 = fVar18 + fVar1;
  fVar1 = fVar1 - fVar18;
  fVar15 = fVar15 - fVar11;
  fVar7 = (fVar2 + fVar19) * 0.61038727;
  fVar18 = (fVar19 - fVar2) * 0.8717234;
  fVar11 = fVar6 + fVar5;
  fVar2 = fVar7 + fVar11;
  fVar11 = fVar11 - fVar7;
  fVar19 = fVar4 + fVar9;
  fVar9 = fVar9 - fVar4;
  fVar5 = fVar5 - fVar6;
  fVar25 = fVar18 + fVar5;
  fVar5 = fVar5 - fVar18;
  fVar21 = fVar21 - fVar12;
  fVar7 = fVar17 + fVar21;
  fVar21 = fVar21 - fVar17;
  fVar18 = (fVar13 - fVar20) * 5.7368565;
  fVar4 = fVar8 + fVar15;
  fVar15 = fVar15 - fVar8;
  fVar14 = fVar14 - fVar10;
  fVar6 = fVar18 + fVar14;
  fVar14 = fVar14 - fVar18;
  *param_2 = fVar14 * *param_1;
  param_2[4] = param_1[1] * fVar15;
  param_2[8] = param_1[2] * fVar21;
  param_2[0xc] = param_1[3] * fVar5;
  param_2[0x10] = param_1[4] * fVar9;
  param_2[0x14] = param_1[5] * fVar11;
  param_2[0x18] = param_1[6] * fVar1;
  param_2[0x1c] = param_1[7] * fVar23;
  param_2[0x20] = param_1[8] * fVar16;
  param_2[0x24] = param_1[9] * fVar16;
  param_2[0x28] = param_1[10] * fVar23;
  param_2[0x2c] = param_1[0xb] * fVar1;
  param_2[0x30] = param_1[0xc] * fVar11;
  param_2[0x34] = param_1[0xd] * fVar9;
  param_2[0x38] = param_1[0xe] * fVar5;
  param_2[0x3c] = param_1[0xf] * fVar21;
  param_2[0x40] = param_1[0x10] * fVar15;
  param_2[0x44] = param_1[0x11] * fVar14;
  param_2[0x48] = param_1[0x12] * fVar6;
  param_2[0x4c] = param_1[0x13] * fVar4;
  param_2[0x50] = param_1[0x14] * fVar7;
  param_2[0x54] = param_1[0x15] * fVar25;
  param_2[0x58] = param_1[0x16] * fVar19;
  param_2[0x5c] = param_1[0x17] * fVar2;
  param_2[0x60] = param_1[0x18] * fVar22;
  param_2[100] = param_1[0x19] * fVar24;
  param_2[0x68] = param_1[0x1a] * fVar3;
  param_2[0x6c] = param_1[0x1b] * fVar3;
  param_2[0x70] = param_1[0x1c] * fVar24;
  param_2[0x74] = param_1[0x1d] * fVar22;
  param_2[0x78] = param_1[0x1e] * fVar2;
  param_2[0x7c] = param_1[0x1f] * fVar19;
  param_2[0x80] = param_1[0x20] * fVar25;
  param_2[0x84] = param_1[0x21] * fVar7;
  param_2[0x88] = param_1[0x22] * fVar4;
  param_2[0x8c] = param_1[0x23] * fVar6;
  return;
}

// FUN_01167190 @ 0x01167190 (SporeApp(V2).c:2140843) [ci_lift, regvars]
void FUN_01167190_ghidra(int param_1, int param_2)
{
  int in_EAX;
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  
  pfVar3 = (float *)(param_1 + 0x10);
  iVar4 = 4;
  pfVar1 = (float *)(param_2 + 0x30);
  pfVar2 = (float *)(in_EAX + 0x40);
  do {
    pfVar3[-4] = pfVar1[-0xc] + pfVar2[-0x10];
    *pfVar3 = *(float *)((param_2 - param_1) + (int)pfVar3) +
              *(float *)((in_EAX - param_1) + (int)pfVar3);
    pfVar3[4] = pfVar1[-4] + pfVar2[-8];
    pfVar3[8] = *pfVar1 + *(float *)((in_EAX - param_2) + (int)pfVar1);
    pfVar3[0xc] = pfVar1[4] + *pfVar2;
    pfVar3[0x10] = pfVar1[8] + pfVar2[4];
    pfVar3[0x14] = pfVar1[0xc] + pfVar2[8];
    pfVar3[0x18] = pfVar1[0x10] + pfVar2[0xc];
    pfVar3[0x1c] = pfVar1[0x14] + pfVar2[0x10];
    pfVar3[0x20] = pfVar1[0x18] + pfVar2[0x14];
    pfVar3[0x24] = pfVar1[0x1c] + pfVar2[0x18];
    pfVar3[0x28] = pfVar1[0x20] + pfVar2[0x1c];
    pfVar3[0x2c] = pfVar1[0x24] + pfVar2[0x20];
    pfVar3[0x30] = pfVar1[0x28] + pfVar2[0x24];
    pfVar3[0x34] = pfVar1[0x2c] + pfVar2[0x28];
    pfVar3[0x38] = pfVar1[0x30] + pfVar2[0x2c];
    pfVar3[0x3c] = pfVar1[0x34] + pfVar2[0x30];
    pfVar3[0x40] = pfVar1[0x38] + pfVar2[0x34];
    pfVar2[-0x10] = pfVar1[0x3c];
    *(float *)((in_EAX - param_1) + (int)pfVar3) = pfVar1[0x40];
    pfVar2[-8] = pfVar1[0x44];
    *(float *)((in_EAX - param_2) + (int)pfVar1) = pfVar1[0x48];
    *pfVar2 = pfVar1[0x4c];
    pfVar2[4] = pfVar1[0x50];
    pfVar2[8] = pfVar1[0x54];
    pfVar2[0xc] = pfVar1[0x58];
    pfVar2[0x10] = pfVar1[0x5c];
    pfVar2[0x14] = pfVar1[0x60];
    pfVar2[0x18] = pfVar1[100];
    pfVar2[0x1c] = pfVar1[0x68];
    pfVar2[0x20] = pfVar1[0x6c];
    pfVar2[0x24] = pfVar1[0x70];
    pfVar3 = pfVar3 + 1;
    pfVar2[0x28] = pfVar1[0x74];
    iVar4 = iVar4 + -1;
    pfVar2[0x2c] = pfVar1[0x78];
    pfVar2[0x30] = pfVar1[0x7c];
    pfVar2[0x34] = pfVar1[0x80];
    pfVar1 = pfVar1 + 1;
    pfVar2 = pfVar2 + 1;
  } while (iVar4 != 0);
  return;
}

// FUN_011673e0 @ 0x011673e0 (SporeApp(V2).c:2140904) [ci_lift, frame, global_type_by_use, regvars]
#undef DAT_016f16ec
#define DAT_016f16ec (*(code * *)GIMG(0x16f16ec))
void FUN_011673e0_ghidra(void *this, int param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x240);
  int iVar1;
  void *_Dst;
  uint uVar2;
  float *extraout_ECX;
  float *pfVar3;
  float *extraout_ECX_00;
  int extraout_EDX;
  float *pfVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
#define local_240 GHIDRA_FVAR(float, 0x240)
#define afStack_23c GHIDRA_FARR(float, [143], 0x23c)
  
  if (*(int *)((int)this + 0x1b0) == 0) {
    _Dst = (void *)(*DAT_016f16ec)((uint)*(byte *)((int)this + 0x48) * 0x900);
    *(void **)((int)this + 0x1b0) = _Dst;
    if (_Dst == (void *)0x0) {
      *param_3 = 0;
    }
    else {
      memset(_Dst,0,(uint)*(byte *)((int)this + 0x48) * 0x900);
    }
  }
  iVar5 = param_2 + param_1 * 2;
  iVar1 = iVar5 * 0x18;
  if ((*(char *)((int)this + iVar5 * 0x18 + 0x5f) == '\0') ||
     (*(char *)((int)this + iVar1 + 0x61) == '\0')) {
    uVar2 = 0;
  }
  else {
    FUN_011666d0((float *)&DAT_014d7370,&local_240);
    FUN_011666d0(extraout_ECX,afStack_23c);
    FUN_011661b0((int)(param_3 + 2));
    FUN_011661b0((int)(param_3 + 3));
    FUN_01167190((int)param_3,(int)&local_240);
    uVar2 = 1;
  }
  if (*(char *)((int)this + iVar1 + 0x60) == '\x02') {
    if (uVar2 < 8) {
      puVar7 = param_3 + uVar2 * 0x48 + 2;
      iVar5 = 8 - uVar2;
      do {
        FUN_011661b0((int)(puVar7 + -2));
        FUN_011661b0((int)(puVar7 + -1));
        FUN_011661b0((int)puVar7);
        FUN_011661b0((int)(puVar7 + 1));
        FUN_01167190((int)(puVar7 + -2),(int)&local_240);
        puVar7 = puVar7 + 0x48;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      return;
    }
  }
  else if (uVar2 < 8) {
    puVar7 = param_3 + uVar2 * 0x48;
    iVar5 = 8 - uVar2;
    do {
      pfVar3 = (float *)(&DAT_014d7370 + (uint)*(byte *)((int)this + iVar1 + 0x60) * 0x90);
      pfVar4 = &local_240;
      iVar6 = 4;
      do {
        FUN_011666d0(pfVar3,pfVar4);
        pfVar4 = (float *)(extraout_EDX + 4);
        iVar6 = iVar6 + -1;
        pfVar3 = extraout_ECX_00;
      } while (iVar6 != 0);
      FUN_01167190((int)puVar7,(int)&local_240);
      puVar7 = puVar7 + 0x48;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}
#undef local_240
#undef afStack_23c
#undef DAT_016f16ec
#define DAT_016f16ec (*(undefined * *)GIMG(0x16f16ec))

// FUN_011675c0 @ 0x011675c0 (SporeApp(V2).c:2140984)
void FUN_011675c0(uint param_1)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1 + 0x900;
  if (param_1 < uVar1) {
    if (3 < (int)((uVar1 - param_1) + 0x11f) / 0x120) {
      iVar2 = param_1 + 0x5a0;
      do {
        *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) * -1.0;
        *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) * -1.0;
        *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) * -1.0;
        *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) * -1.0;
        *(float *)(param_1 + 0x54) = *(float *)(param_1 + 0x54) * -1.0;
        *(float *)(param_1 + 0x5c) = *(float *)(param_1 + 0x5c) * -1.0;
        *(float *)(param_1 + 0x74) = *(float *)(param_1 + 0x74) * -1.0;
        *(float *)(param_1 + 0x7c) = *(float *)(param_1 + 0x7c) * -1.0;
        *(float *)(param_1 + 0x94) = *(float *)(param_1 + 0x94) * -1.0;
        *(float *)(param_1 + 0x9c) = *(float *)(param_1 + 0x9c) * -1.0;
        *(float *)(param_1 + 0xb4) = *(float *)(param_1 + 0xb4) * -1.0;
        *(float *)(param_1 + 0xbc) = *(float *)(param_1 + 0xbc) * -1.0;
        *(float *)(param_1 + 0xd4) = *(float *)(param_1 + 0xd4) * -1.0;
        *(float *)(param_1 + 0xdc) = *(float *)(param_1 + 0xdc) * -1.0;
        *(float *)(param_1 + 0xf4) = *(float *)(param_1 + 0xf4) * -1.0;
        *(float *)(param_1 + 0xfc) = *(float *)(param_1 + 0xfc) * -1.0;
        *(float *)(param_1 + 0x114) = *(float *)(param_1 + 0x114) * -1.0;
        *(float *)(param_1 + 0x11c) = *(float *)(param_1 + 0x11c) * -1.0;
        *(float *)(param_1 + 0x134) = *(float *)(param_1 + 0x134) * -1.0;
        *(float *)(param_1 + 0x13c) = *(float *)(param_1 + 0x13c) * -1.0;
        *(float *)(param_1 + 0x154) = *(float *)(param_1 + 0x154) * -1.0;
        *(float *)(param_1 + 0x15c) = *(float *)(param_1 + 0x15c) * -1.0;
        *(float *)(param_1 + 0x174) = *(float *)(param_1 + 0x174) * -1.0;
        *(float *)(param_1 + 0x17c) = *(float *)(param_1 + 0x17c) * -1.0;
        *(float *)(param_1 + 0x194) = *(float *)(param_1 + 0x194) * -1.0;
        *(float *)(param_1 + 0x19c) = *(float *)(param_1 + 0x19c) * -1.0;
        *(float *)(param_1 + 0x1b4) = *(float *)(param_1 + 0x1b4) * -1.0;
        *(float *)(param_1 + 0x1bc) = *(float *)(param_1 + 0x1bc) * -1.0;
        *(float *)(param_1 + 0x1d4) = *(float *)(param_1 + 0x1d4) * -1.0;
        *(float *)(param_1 + 0x1dc) = *(float *)(param_1 + 0x1dc) * -1.0;
        *(float *)(param_1 + 500) = *(float *)(param_1 + 500) * -1.0;
        *(float *)(param_1 + 0x1fc) = *(float *)(param_1 + 0x1fc) * -1.0;
        *(float *)(param_1 + 0x214) = *(float *)(param_1 + 0x214) * -1.0;
        *(float *)(param_1 + 0x21c) = *(float *)(param_1 + 0x21c) * -1.0;
        *(float *)(param_1 + 0x234) = *(float *)(param_1 + 0x234) * -1.0;
        *(float *)(param_1 + 0x23c) = *(float *)(param_1 + 0x23c) * -1.0;
        *(float *)(param_1 + 0x254) = *(float *)(param_1 + 0x254) * -1.0;
        *(float *)(param_1 + 0x25c) = *(float *)(param_1 + 0x25c) * -1.0;
        *(float *)(param_1 + 0x274) = *(float *)(param_1 + 0x274) * -1.0;
        *(float *)(param_1 + 0x27c) = *(float *)(param_1 + 0x27c) * -1.0;
        *(float *)(param_1 + 0x294) = *(float *)(param_1 + 0x294) * -1.0;
        *(float *)(param_1 + 0x29c) = *(float *)(param_1 + 0x29c) * -1.0;
        *(float *)(param_1 + 0x2b4) = *(float *)(param_1 + 0x2b4) * -1.0;
        *(float *)(param_1 + 700) = *(float *)(param_1 + 700) * -1.0;
        *(float *)(param_1 + 0x2d4) = *(float *)(param_1 + 0x2d4) * -1.0;
        *(float *)(param_1 + 0x2dc) = *(float *)(param_1 + 0x2dc) * -1.0;
        *(float *)(param_1 + 0x2f4) = *(float *)(param_1 + 0x2f4) * -1.0;
        *(float *)(param_1 + 0x2fc) = *(float *)(param_1 + 0x2fc) * -1.0;
        *(float *)(param_1 + 0x314) = *(float *)(param_1 + 0x314) * -1.0;
        *(float *)(param_1 + 0x31c) = *(float *)(param_1 + 0x31c) * -1.0;
        *(float *)(param_1 + 0x334) = *(float *)(param_1 + 0x334) * -1.0;
        *(float *)(param_1 + 0x33c) = *(float *)(param_1 + 0x33c) * -1.0;
        *(float *)(param_1 + 0x354) = *(float *)(param_1 + 0x354) * -1.0;
        *(float *)(param_1 + 0x35c) = *(float *)(param_1 + 0x35c) * -1.0;
        *(float *)(param_1 + 0x374) = *(float *)(param_1 + 0x374) * -1.0;
        *(float *)(param_1 + 0x37c) = *(float *)(param_1 + 0x37c) * -1.0;
        *(float *)(param_1 + 0x394) = *(float *)(param_1 + 0x394) * -1.0;
        *(float *)(param_1 + 0x39c) = *(float *)(param_1 + 0x39c) * -1.0;
        *(float *)(param_1 + 0x3b4) = *(float *)(param_1 + 0x3b4) * -1.0;
        *(float *)(param_1 + 0x3bc) = *(float *)(param_1 + 0x3bc) * -1.0;
        *(float *)(param_1 + 0x3d4) = *(float *)(param_1 + 0x3d4) * -1.0;
        *(float *)(param_1 + 0x3dc) = *(float *)(param_1 + 0x3dc) * -1.0;
        *(float *)(param_1 + 0x3f4) = *(float *)(param_1 + 0x3f4) * -1.0;
        *(float *)(param_1 + 0x3fc) = *(float *)(param_1 + 0x3fc) * -1.0;
        *(float *)(param_1 + 0x414) = *(float *)(param_1 + 0x414) * -1.0;
        *(float *)(param_1 + 0x41c) = *(float *)(param_1 + 0x41c) * -1.0;
        *(float *)(param_1 + 0x434) = *(float *)(param_1 + 0x434) * -1.0;
        *(float *)(param_1 + 0x43c) = *(float *)(param_1 + 0x43c) * -1.0;
        *(float *)(param_1 + 0x454) = *(float *)(param_1 + 0x454) * -1.0;
        *(float *)(param_1 + 0x45c) = *(float *)(param_1 + 0x45c) * -1.0;
        *(float *)(param_1 + 0x474) = *(float *)(param_1 + 0x474) * -1.0;
        *(float *)(param_1 + 0x47c) = *(float *)(param_1 + 0x47c) * -1.0;
        param_1 = param_1 + 0x480;
      } while ((int)param_1 < iVar2);
    }
    for (; param_1 < uVar1; param_1 = param_1 + 0x120) {
      *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) * -1.0;
      *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) * -1.0;
      *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) * -1.0;
      *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) * -1.0;
      *(float *)(param_1 + 0x54) = *(float *)(param_1 + 0x54) * -1.0;
      *(float *)(param_1 + 0x5c) = *(float *)(param_1 + 0x5c) * -1.0;
      *(float *)(param_1 + 0x74) = *(float *)(param_1 + 0x74) * -1.0;
      *(float *)(param_1 + 0x7c) = *(float *)(param_1 + 0x7c) * -1.0;
      *(float *)(param_1 + 0x94) = *(float *)(param_1 + 0x94) * -1.0;
      *(float *)(param_1 + 0x9c) = *(float *)(param_1 + 0x9c) * -1.0;
      *(float *)(param_1 + 0xb4) = *(float *)(param_1 + 0xb4) * -1.0;
      *(float *)(param_1 + 0xbc) = *(float *)(param_1 + 0xbc) * -1.0;
      *(float *)(param_1 + 0xd4) = *(float *)(param_1 + 0xd4) * -1.0;
      *(float *)(param_1 + 0xdc) = *(float *)(param_1 + 0xdc) * -1.0;
      *(float *)(param_1 + 0xf4) = *(float *)(param_1 + 0xf4) * -1.0;
      *(float *)(param_1 + 0xfc) = *(float *)(param_1 + 0xfc) * -1.0;
      *(float *)(param_1 + 0x114) = *(float *)(param_1 + 0x114) * -1.0;
      *(float *)(param_1 + 0x11c) = *(float *)(param_1 + 0x11c) * -1.0;
    }
  }
  return;
}

// FUN_01167cf0 @ 0x01167cf0 (SporeApp(V2).c:2141096)
void FUN_01167cf0(int param_1, uint param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  undefined2 *puVar5;
  int iVar6;
  
  if (param_2 < param_2 + 0x480) {
    pfVar4 = (float *)(param_1 + 8);
    puVar5 = (undefined2 *)(param_2 + 4);
    iVar6 = (((param_2 + 0x480) - param_2) - 1 >> 6) + 1;
    do {
      fVar1 = pfVar4[-1];
      fVar2 = *pfVar4;
      fVar3 = pfVar4[1];
      puVar5[-2] = (short)(int)ROUND(pfVar4[-2] * 16384.0);
      puVar5[-1] = (short)(int)ROUND(fVar1 * 16384.0);
      *puVar5 = (short)(int)ROUND(fVar2 * 16384.0);
      puVar5[1] = (short)(int)ROUND(fVar3 * 16384.0);
      fVar1 = pfVar4[0x47];
      fVar2 = pfVar4[0x48];
      fVar3 = pfVar4[0x49];
      puVar5[2] = (short)(int)ROUND(pfVar4[0x46] * 16384.0);
      puVar5[3] = (short)(int)ROUND(fVar1 * 16384.0);
      puVar5[4] = (short)(int)ROUND(fVar2 * 16384.0);
      puVar5[5] = (short)(int)ROUND(fVar3 * 16384.0);
      fVar1 = pfVar4[0x8f];
      fVar2 = pfVar4[0x90];
      fVar3 = pfVar4[0x91];
      puVar5[6] = (short)(int)ROUND(pfVar4[0x8e] * 16384.0);
      puVar5[7] = (short)(int)ROUND(fVar1 * 16384.0);
      puVar5[8] = (short)(int)ROUND(fVar2 * 16384.0);
      puVar5[9] = (short)(int)ROUND(fVar3 * 16384.0);
      fVar1 = pfVar4[0xd7];
      fVar2 = pfVar4[0xd8];
      fVar3 = pfVar4[0xd9];
      puVar5[10] = (short)(int)ROUND(pfVar4[0xd6] * 16384.0);
      puVar5[0xb] = (short)(int)ROUND(fVar1 * 16384.0);
      puVar5[0xc] = (short)(int)ROUND(fVar2 * 16384.0);
      puVar5[0xd] = (short)(int)ROUND(fVar3 * 16384.0);
      fVar1 = pfVar4[0x11f];
      fVar2 = pfVar4[0x120];
      fVar3 = pfVar4[0x121];
      puVar5[0xe] = (short)(int)ROUND(pfVar4[0x11e] * 16384.0);
      puVar5[0xf] = (short)(int)ROUND(fVar1 * 16384.0);
      puVar5[0x10] = (short)(int)ROUND(fVar2 * 16384.0);
      puVar5[0x11] = (short)(int)ROUND(fVar3 * 16384.0);
      fVar1 = pfVar4[0x167];
      fVar2 = pfVar4[0x168];
      fVar3 = pfVar4[0x169];
      puVar5[0x12] = (short)(int)ROUND(pfVar4[0x166] * 16384.0);
      puVar5[0x13] = (short)(int)ROUND(fVar1 * 16384.0);
      puVar5[0x14] = (short)(int)ROUND(fVar2 * 16384.0);
      puVar5[0x15] = (short)(int)ROUND(fVar3 * 16384.0);
      fVar1 = pfVar4[0x1af];
      fVar2 = pfVar4[0x1b0];
      fVar3 = pfVar4[0x1b1];
      puVar5[0x16] = (short)(int)ROUND(pfVar4[0x1ae] * 16384.0);
      puVar5[0x17] = (short)(int)ROUND(fVar1 * 16384.0);
      puVar5[0x18] = (short)(int)ROUND(fVar2 * 16384.0);
      puVar5[0x19] = (short)(int)ROUND(fVar3 * 16384.0);
      fVar1 = pfVar4[0x1f7];
      fVar2 = pfVar4[0x1f8];
      fVar3 = pfVar4[0x1f9];
      puVar5[0x1a] = (short)(int)ROUND(pfVar4[0x1f6] * 16384.0);
      puVar5[0x1b] = (short)(int)ROUND(fVar1 * 16384.0);
      puVar5[0x1c] = (short)(int)ROUND(fVar2 * 16384.0);
      puVar5[0x1d] = (short)(int)ROUND(fVar3 * 16384.0);
      pfVar4 = pfVar4 + 4;
      puVar5 = puVar5 + 0x20;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}

// FUN_011680b0 @ 0x011680b0 (SporeApp(V2).c:2141177) [global_type_by_use]
#undef DAT_016f16f4
#define DAT_016f16f4 (*(code * *)GIMG(0x16f16f4))
undefined4 * FUN_011680b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014d75b0;
  if (*(int *)((int)this + 0x1b0) != 0) {
    (*DAT_016f16f4)(*(int *)((int)this + 0x1b0));
  }
  FUN_01168400(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
#undef DAT_016f16f4
#define DAT_016f16f4 (*(undefined4 *)GIMG(0x16f16f4))

// FUN_01168110 @ 0x01168110 (SporeApp(V2).c:2141193)
void FUN_01168110(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014d76fc;
  *(undefined1 *)((int)param_1 + 0x47) = 0;
  param_1[0x13] = 0;
  return;
}

// FUN_01168130 @ 0x01168130 (SporeApp(V2).c:2141204) [global_type_by_use]
#undef DAT_016f16ec
#define DAT_016f16ec (*(code * *)GIMG(0x16f16ec))
void FUN_01168130(int param_1)
{
  void *pvVar1;
  
  if (DAT_016f1734 != 0) {
    pvVar1 = (void *)(*DAT_016f16ec)((uint)*(byte *)(param_1 + 0x48) * 0x480);
    *(void **)(param_1 + 0x50) = pvVar1;
    memset(pvVar1,0,(uint)*(byte *)(param_1 + 0x48) * 0x480);
    return;
  }
  pvVar1 = (void *)(*DAT_016f16ec)((uint)*(byte *)(param_1 + 0x48) * 0x900);
  *(void **)(param_1 + 0x50) = pvVar1;
  memset(pvVar1,0,(uint)*(byte *)(param_1 + 0x48) * 0x900);
  return;
}
#undef DAT_016f16ec
#define DAT_016f16ec (*(undefined * *)GIMG(0x16f16ec))

// FUN_01168330 @ 0x01168330 (SporeApp(V2).c:2141223) [vcall_this]
int FUN_01168330(int *param_1)
{
  undefined1 *puVar1;
  int iVar2;
  
  if (param_1[9] == 0) {
    iVar2 = (**(code **)(*param_1 + 4))((void *)(param_1), param_1[0x13]);
    return (iVar2 != -1) - 1;
  }
  puVar1 = (undefined1 *)param_1[9];
  iVar2 = (**(code **)(*param_1 + 4))
                    ((void *)(param_1), CONCAT31(CONCAT21(CONCAT11(*puVar1,puVar1[1]),puVar1[2]),puVar1[3]));
  return (iVar2 != -1) - 1;
}

// FUN_011683d0 @ 0x011683d0 (SporeApp(V2).c:2141241)
void FUN_011683d0(int param_1)
{
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  return;
}

// FUN_01168400 @ 0x01168400 (SporeApp(V2).c:2141252) [global_type_by_use]
#undef DAT_016f16f4
#define DAT_016f16f4 (*(code * *)GIMG(0x16f16f4))
void FUN_01168400(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014d76fc;
  if (*(char *)((int)param_1 + 0x47) != '\0') {
    param_1[0x13] = 0;
    *(undefined1 *)((int)param_1 + 0x47) = 0;
    (*DAT_016f16f4)(param_1[0x14]);
  }
  return;
}
#undef DAT_016f16f4
#define DAT_016f16f4 (*(undefined4 *)GIMG(0x16f16f4))

// FUN_01168420 @ 0x01168420 (SporeApp(V2).c:2141266) [global_type_by_use]
#undef DAT_016f16f4
#define DAT_016f16f4 (*(code * *)GIMG(0x16f16f4))
undefined4 * FUN_01168420(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014d76fc;
  if (*(char *)((int)this + 0x47) != '\0') {
    *(undefined4 *)((int)this + 0x4c) = 0;
    *(undefined1 *)((int)this + 0x47) = 0;
    (*DAT_016f16f4)(*(undefined4 *)((int)this + 0x50));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
#undef DAT_016f16f4
#define DAT_016f16f4 (*(undefined4 *)GIMG(0x16f16f4))

// FUN_01168460 @ 0x01168460 (SporeApp(V2).c:2141283) [vcall_this]
undefined4 FUN_01168460(void *this, int param_1)
{
  int iVar1;
  
  if (*(char *)((int)this + 0x47) != '\0') {
    (**(code **)(*(int *)this + 0xc))((void *)(this));
  }
  *(undefined1 *)((int)this + 0x47) = 1;
  *(int *)((int)this + 0x24) = param_1;
  *(int *)((int)this + 0x28) = param_1;
  if (param_1 != 0) {
    iVar1 = FUN_01168330(this);
    if (iVar1 == 0) {
      FUN_01168130((int)this);
      (**(code **)(*(int *)this + 0x14))((void *)(this));
      *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)this + 0x24);
      *(undefined4 *)((int)this + 0x30) = 0;
      *(undefined4 *)((int)this + 0x34) = 0;
      return 0;
    }
  }
  return 0xffffffff;
}

// SNDI_getb @ 0x011684c0 (SporeApp(V2).c:2141310)
int SNDI_getb(byte *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  for (iVar2 = param_2; iVar2 != 0; iVar2 = iVar2 + -1) {
    iVar1 = iVar1 * 0x100 + (uint)*param_1;
    param_1 = param_1 + 1;
  }
  if (param_2 == 1) {
    if (0x7f < iVar1) {
      return iVar1 + -0x100;
    }
  }
  else if (param_2 == 2) {
    if (0x7fff < iVar1) {
      return iVar1 + -0x10000;
    }
  }
  else if ((param_2 == 3) && (0x7fffff < iVar1)) {
    iVar1 = iVar1 + -0x1000000;
  }
  return iVar1;
}

// FUN_01168520 @ 0x01168520 (SporeApp(V2).c:2141339) [vcall_this]
int FUN_01168520(int param_1, int param_2, int param_3, int param_4)
{
  if ((*(int *)(param_1 + 8) != 0) &&
     (param_2 = (*(code *)**(undefined4 **)(param_1 + 8))
                          ((void *)(param_1 + 8), *(undefined4 **)(param_1 + 8),param_2,param_4,param_3,
                           *(undefined1 *)(param_1 + 0x1a)), param_2 < 1)) {
    return param_2;
  }
  FUN_01173130((float *)(param_1 + 0x1c),param_2,param_3,param_4);
  return param_2;
}

// FUN_01168580 @ 0x01168580 (SporeApp(V2).c:2141354)
undefined4 FUN_01168580(undefined4 *param_1)
{
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)((int)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = FUN_01168520;
  Clear8(param_1 + 7);
  return 0;
}

// FUN_011685b0 @ 0x011685b0 (SporeApp(V2).c:2141370)
void FUN_011685b0(int param_1, int *param_2)
{
  *(float *)(param_1 + 0x50) = (float)(*param_2 >> 7) / (float)(param_2[1] >> 8);
  FUN_01173460(param_1 + 0x1c,3);
  return;
}

// FUN_011685f0 @ 0x011685f0 (SporeApp(V2).c:2141380) [vcall_this]
int FUN_011685f0(int param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  
  if ((*(int *)(param_1 + 8) != 0) &&
     (iVar1 = (*(code *)**(undefined4 **)(param_1 + 8))
                        ((void *)(param_1 + 8), *(undefined4 **)(param_1 + 8),param_2,param_4,param_3,
                         *(undefined1 *)(param_1 + 0x1a)), iVar1 < 1)) {
    return iVar1;
  }
  FUN_01173730((float *)(param_1 + 0x1c),param_2,param_3,param_4);
  return param_2;
}

// FUN_01168640 @ 0x01168640 (SporeApp(V2).c:2141397)
undefined4 FUN_01168640(undefined4 *param_1)
{
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)((int)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = FUN_011685f0;
  param_1[7] = 0;
  return 0;
}

// FUN_01168670 @ 0x01168670 (SporeApp(V2).c:2141413)
void FUN_01168670(int param_1, int *param_2)
{
  float fVar1;
  
  fVar1 = ((float)*param_2 * 2.0) / (float)param_2[1];
  *(float *)(param_1 + 0x20) = 1.0 - fVar1;
  *(float *)(param_1 + 0x24) = fVar1;
  *(float *)(param_1 + 0x24) = (float)param_2[2] * fVar1 * 0.00390625;
  *(float *)(param_1 + 0x20) = (float)param_2[2] * *(float *)(param_1 + 0x20) * 0.00390625;
  return;
}

// FUN_011686e0 @ 0x011686e0 (SporeApp(V2).c:2141428) [ci_lift, frame, regvars, stackref]
uint FUN_011686e0_ghidra(void)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0x00000000;
  undefined4 stack0xfffffff4;
  uint uVar1;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar2;
#define auStack_2c GHIDRA_FARR(undefined1, [32], 0x2c)
  
  uVar2 = (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4((int)&stack0xfffffff4,0x20) * 0x800 |
          (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)auStack_2c < 0) * 0x80
          | (uint)(&stack0x00000000 == (undefined1 *)0x2c) * 0x40 | (uint)(in_AF & 1) * 0x10 |
          (uint)((POPCOUNT((uint)auStack_2c & 0xff) & 1U) == 0) * 4 |
          (uint)(&stack0xfffffff4 < (undefined1 *)0x20) | (uint)(in_ID & 1) * 0x200000 |
          (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000
  ;
  uVar1 = uVar2 ^ 0x200000;
  return ((uint)((uVar1 & 0x4000) != 0) * 0x4000 | (uint)((uVar1 & 0x800) != 0) * 0x800 |
          (uint)((uVar1 & 0x200) != 0) * 0x200 | (uint)((uVar1 & 0x100) != 0) * 0x100 |
          (uint)((uVar1 & 0x80) != 0) * 0x80 | (uint)((uVar1 & 0x40) != 0) * 0x40 |
          (uint)((uVar1 & 0x10) != 0) * 0x10 | (uint)((uVar1 & 4) != 0) * 4 |
          (uint)((uVar1 & 1) != 0) | (uint)((uVar1 & 0x200000) != 0) * 0x200000 |
         (uint)((uVar1 & 0x40000) != 0) * 0x40000) ^ uVar2;
}
#undef auStack_2c

// FUN_011686fd @ 0x011686fd (SporeApp(V2).c:2141461) [ci_lift, regvars]
undefined8 FUN_011686fd_ghidra(undefined4 param_1, undefined4 param_2, undefined4 *param_3, int param_4)
{
  undefined4 *puVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_4 == 0) {
    puVar1 = (undefined4 *)cpuid_basic_info(0);
  }
  else if (param_4 == 1) {
    puVar1 = (undefined4 *)cpuid_Version_info(1);
  }
  else if (param_4 == 2) {
    puVar1 = (undefined4 *)cpuid_cache_tlb_info(2);
  }
  else if (param_4 == 3) {
    puVar1 = (undefined4 *)cpuid_serial_info(3);
  }
  else if (param_4 == 4) {
    puVar1 = (undefined4 *)cpuid_Deterministic_Cache_Parameters_info(4);
  }
  else if (param_4 == 5) {
    puVar1 = (undefined4 *)cpuid_MONITOR_MWAIT_Features_info(5);
  }
  else if (param_4 == 6) {
    puVar1 = (undefined4 *)cpuid_Thermal_Power_Management_info(6);
  }
  else if (param_4 == 7) {
    puVar1 = (undefined4 *)cpuid_Extended_Feature_Enumeration_info(7);
  }
  else if (param_4 == 9) {
    puVar1 = (undefined4 *)cpuid_Direct_Cache_Access_info(9);
  }
  else if (param_4 == 10) {
    puVar1 = (undefined4 *)cpuid_Architectural_Performance_Monitoring_info(10);
  }
  else if (param_4 == 0xb) {
    puVar1 = (undefined4 *)cpuid_Extended_Topology_info(0xb);
  }
  else if (param_4 == 0xd) {
    puVar1 = (undefined4 *)cpuid_Processor_Extended_States_info(0xd);
  }
  else if (param_4 == 0xf) {
    puVar1 = (undefined4 *)cpuid_Quality_of_Service_info(0xf);
  }
  else if (param_4 == -0x7ffffffe) {
    puVar1 = (undefined4 *)cpuid_brand_part1_info(0x80000002);
  }
  else if (param_4 == -0x7ffffffd) {
    puVar1 = (undefined4 *)cpuid_brand_part2_info(0x80000003);
  }
  else if (param_4 == -0x7ffffffc) {
    puVar1 = (undefined4 *)cpuid_brand_part3_info(0x80000004);
  }
  else {
    puVar1 = (undefined4 *)cpuid(param_4);
  }
  uVar4 = puVar1[1];
  uVar3 = puVar1[2];
  uVar2 = puVar1[3];
  *param_3 = *puVar1;
  param_3[1] = uVar4;
  param_3[2] = uVar2;
  param_3[3] = uVar3;
  return CONCAT44(param_2,in_EAX);
}

// FUN_01168730 @ 0x01168730 (SporeApp(V2).c:2141534)
void FUN_01168730(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return;
}

// FUN_01168740 @ 0x01168740 (SporeApp(V2).c:2141543) [ci_lift, vcall_unknown_this]
int FUN_01168740_ghidra(int param_1, int param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar8 = param_4;
  if (*(int *)(param_1 + 0x1c) == 0x10000) {
    if (*(short *)(param_1 + 0x28) == 0) {
      iVar6 = (param_2 - *(short *)(param_1 + 0x2a)) + 4;
    }
    else {
      iVar4 = 0;
      iVar6 = param_2;
      puVar7 = param_4;
      if (-(int)*(short *)(param_1 + 0x2a) != -4 && -1 < -(int)*(short *)(param_1 + 0x2a) + 4) {
        do {
          iVar3 = *(short *)(param_1 + 0x2a) + iVar4;
          iVar4 = iVar4 + 1;
          puVar8 = puVar7 + 1;
          *puVar7 = *(undefined4 *)(param_1 + 0x2c + iVar3 * 4);
          puVar7 = puVar8;
        } while (iVar4 < 4 - *(short *)(param_1 + 0x2a));
      }
    }
    puVar7 = *(undefined4 **)(param_1 + 8);
    iVar4 = param_2;
    if (puVar7 != (undefined4 *)0x0) {
      iVar4 = (*(code *)*puVar7)(puVar7,iVar6,param_3,puVar8,*(undefined1 *)(param_1 + 0x1a));
    }
    if (0 < iVar4) {
      if (*(short *)(param_1 + 0x28) == 0) {
        iVar6 = param_2 - *(short *)(param_1 + 0x2a);
        *(undefined2 *)(param_1 + 0x28) = 1;
      }
      else {
        iVar6 = param_2 + -4;
      }
      puVar8 = puVar8 + iVar6;
      *(undefined4 *)(param_1 + 0x2c) = *puVar8;
      *(undefined4 *)(param_1 + 0x30) = puVar8[1];
      *(undefined4 *)(param_1 + 0x34) = puVar8[2];
      *(undefined4 *)(param_1 + 0x38) = puVar8[3];
      return param_2;
    }
    if (*(short *)(param_1 + 0x28) == 0) {
      *(undefined2 *)(param_1 + 0x28) = 1;
    }
  }
  else {
    uVar5 = (uint)(*(int *)(param_1 + 0x1c) * param_2 + *(int *)(param_1 + 0x20)) >> 0x10;
    if (*(short *)(param_1 + 0x28) == 0) {
      uVar5 = uVar5 + (4 - *(short *)(param_1 + 0x2a));
      iVar6 = 0;
      puVar7 = param_3;
      if (0 < *(short *)(param_1 + 0x2a)) {
        do {
          *puVar7 = 0;
          iVar6 = iVar6 + 1;
          puVar7 = puVar7 + 1;
        } while (iVar6 < *(short *)(param_1 + 0x2a));
      }
    }
    else {
      puVar7 = param_3 + 4;
      *param_3 = *(undefined4 *)(param_1 + 0x2c);
      param_3[1] = *(undefined4 *)(param_1 + 0x30);
      param_3[2] = *(undefined4 *)(param_1 + 0x34);
      param_3[3] = *(undefined4 *)(param_1 + 0x38);
    }
    if ((((int)uVar5 < 1) || (puVar2 = *(undefined4 **)(param_1 + 8), puVar2 == (undefined4 *)0x0))
       || (iVar4 = (*(code *)*puVar2)(puVar2,uVar5,param_4,puVar7,*(undefined1 *)(param_1 + 0x1a)),
          0 < iVar4)) {
      if (*(short *)(param_1 + 0x28) == 0) {
        *(undefined2 *)(param_1 + 0x28) = 1;
      }
      else {
        puVar7 = puVar7 + *(short *)(param_1 + 0x2a) + -4;
      }
      param_4 = (undefined4 *)(*(int *)(param_1 + 0x20) << 0x10);
      param_3 = (undefined4 *)0x0;
      (**(code **)(param_1 + 0x24))
                (param_2,puVar7,puVar8,&param_3,&param_4,*(uint *)(param_1 + 0x1c) >> 0x10,
                 *(uint *)(param_1 + 0x1c) << 0x10);
      *(uint *)(param_1 + 0x20) = (int)param_3 << 0x10 | (uint)param_4 >> 0x10;
      puVar7 = puVar7 + (((uint)param_3 & 0xffff) - (int)*(short *)(param_1 + 0x2a));
      *(undefined4 *)(param_1 + 0x2c) = *puVar7;
      *(undefined4 *)(param_1 + 0x30) = puVar7[1];
      *(undefined4 *)(param_1 + 0x34) = puVar7[2];
      uVar1 = puVar7[3];
      *(undefined2 *)(param_1 + 0x22) = 0;
      *(undefined4 *)(param_1 + 0x38) = uVar1;
      return param_2;
    }
    if (*(short *)(param_1 + 0x28) == 0) {
      *(undefined2 *)(param_1 + 0x28) = 1;
    }
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  return iVar4;
}

// FUN_01168960 @ 0x01168960 (SporeApp(V2).c:2141656) [code_label]
void FUN_01168960(undefined4 *param_1, uint param_2_, int param_3)
{
  byte param_2 = (byte)param_2_;
  extern uint LAB_01173770();
  *param_1 = FUN_01168740;
  param_1[1] = 0;
  param_1[8] = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  if (param_3 == 0) {
    if ((param_2 & 2) == 0) {
      param_1[9] = FUN_01173eb0;
    }
    else {
      param_1[9] = FUN_01173fa0;
    }
  }
  else {
    *(undefined2 *)((int)param_1 + 0x2a) = 1;
    if ((param_2 & 2) == 0) {
      param_1[9] = &LAB_01173770;
    }
    else {
      param_1[9] = FUN_01173c10;
    }
  }
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  return;
}

// FUN_011689e0 @ 0x011689e0 (SporeApp(V2).c:2141690)
void FUN_011689e0(undefined2 *param_1, undefined2 *param_2, undefined8 *param_3)
{
  undefined2 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  short sVar6;
  short sVar12;
  short sVar13;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  short sVar14;
  short sVar18;
  short sVar19;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  short sVar20;
  short sVar23;
  short sVar24;
  undefined8 uVar21;
  undefined8 uVar22;
  short sVar25;
  short sVar28;
  short sVar29;
  undefined8 uVar26;
  undefined8 uVar27;
  
  uVar16 = DAT_015c4420;
  uVar8 = DAT_015c4418;
  uVar7 = param_3[7];
  uVar15 = param_3[6];
  uVar10 = param_3[5];
  uVar11 = param_3[4];
  uVar9 = *param_3;
  uVar17 = param_3[1];
  uVar4 = param_3[2];
  uVar5 = param_3[3];
  sVar6 = (short)((ulonglong)uVar7 >> 0x30);
  sVar12 = (short)((ulonglong)uVar7 >> 0x20);
  sVar13 = (short)((ulonglong)uVar7 >> 0x10);
  uVar2 = CONCAT26((short)((ulonglong)uVar9 >> 0x30) - (short)uVar7,
                   CONCAT24((short)((ulonglong)uVar9 >> 0x20) - sVar13,
                            CONCAT22((short)((ulonglong)uVar9 >> 0x10) - sVar12,(short)uVar9 - sVar6
                                    )));
  sVar14 = (short)((ulonglong)uVar15 >> 0x30);
  sVar18 = (short)((ulonglong)uVar15 >> 0x20);
  sVar19 = (short)((ulonglong)uVar15 >> 0x10);
  uVar3 = CONCAT26((short)((ulonglong)uVar17 >> 0x30) - (short)uVar15,
                   CONCAT24((short)((ulonglong)uVar17 >> 0x20) - sVar19,
                            CONCAT22((short)((ulonglong)uVar17 >> 0x10) - sVar18,
                                     (short)uVar17 - sVar14)));
  sVar20 = (short)((ulonglong)uVar10 >> 0x30);
  sVar23 = (short)((ulonglong)uVar10 >> 0x20);
  sVar24 = (short)((ulonglong)uVar10 >> 0x10);
  uVar4 = CONCAT26((short)((ulonglong)uVar4 >> 0x30) - (short)uVar10,
                   CONCAT24((short)((ulonglong)uVar4 >> 0x20) - sVar24,
                            CONCAT22((short)((ulonglong)uVar4 >> 0x10) - sVar23,
                                     (short)uVar4 - sVar20)));
  sVar25 = (short)((ulonglong)uVar11 >> 0x30);
  sVar28 = (short)((ulonglong)uVar11 >> 0x20);
  sVar29 = (short)((ulonglong)uVar11 >> 0x10);
  uVar5 = CONCAT26((short)((ulonglong)uVar5 >> 0x30) - (short)uVar11,
                   CONCAT24((short)((ulonglong)uVar5 >> 0x20) - sVar29,
                            CONCAT22((short)((ulonglong)uVar5 >> 0x10) - sVar28,
                                     (short)uVar5 - sVar25)));
  uVar9 = *param_3;
  uVar17 = param_3[1];
  uVar9 = CONCAT26((short)((ulonglong)uVar9 >> 0x30) + (short)uVar7,
                   CONCAT24((short)((ulonglong)uVar9 >> 0x20) + sVar13,
                            CONCAT22((short)((ulonglong)uVar9 >> 0x10) + sVar12,(short)uVar9 + sVar6
                                    )));
  uVar7 = param_3[2];
  uVar17 = CONCAT26((short)((ulonglong)uVar17 >> 0x30) + (short)uVar15,
                    CONCAT24((short)((ulonglong)uVar17 >> 0x20) + sVar19,
                             CONCAT22((short)((ulonglong)uVar17 >> 0x10) + sVar18,
                                      (short)uVar17 + sVar14)));
  uVar15 = param_3[3];
  uVar10 = CONCAT26((short)((ulonglong)uVar7 >> 0x30) + (short)uVar10,
                    CONCAT24((short)((ulonglong)uVar7 >> 0x20) + sVar24,
                             CONCAT22((short)((ulonglong)uVar7 >> 0x10) + sVar23,
                                      (short)uVar7 + sVar20)));
  uVar11 = CONCAT26((short)((ulonglong)uVar15 >> 0x30) + (short)uVar11,
                    CONCAT24((short)((ulonglong)uVar15 >> 0x20) + sVar29,
                             CONCAT22((short)((ulonglong)uVar15 >> 0x10) + sVar28,
                                      (short)uVar15 + sVar25)));
  uVar7 = pmaddwd(DAT_015c43f8,uVar9);
  uVar15 = pmaddwd(DAT_015c4400,uVar17);
  uVar21 = pmaddwd(DAT_015c4408,uVar10);
  uVar26 = pmaddwd(DAT_015c4410,uVar11);
  param_1[0x100] =
       (short)((int)((ulonglong)uVar21 >> 0x20) + (int)((ulonglong)uVar7 >> 0x20) +
               (int)((ulonglong)uVar26 >> 0x20) + (int)((ulonglong)uVar15 >> 0x20) +
               (int)uVar21 + (int)uVar7 + (int)uVar26 + (int)uVar15 >> 0xe);
  uVar7 = DAT_015c4450;
  uVar15 = pmaddwd(uVar8,uVar9);
  uVar16 = pmaddwd(uVar16,uVar17);
  uVar26 = pmaddwd(DAT_015c4428,uVar10);
  uVar27 = pmaddwd(DAT_015c4430,uVar11);
  uVar8 = pmaddwd(DAT_015c4438,uVar9);
  uVar21 = pmaddwd(DAT_015c4440,uVar17);
  uVar22 = pmaddwd(DAT_015c4448,uVar10);
  param_1[0xe0] =
       (short)((int)((ulonglong)uVar26 >> 0x20) + (int)((ulonglong)uVar15 >> 0x20) +
               (int)((ulonglong)uVar27 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20) +
               (int)uVar26 + (int)uVar15 + (int)uVar27 + (int)uVar16 >> 0xe);
  uVar15 = DAT_015c4470;
  uVar7 = pmaddwd(uVar7,uVar11);
  uVar16 = pmaddwd(DAT_015c4458,uVar9);
  uVar26 = pmaddwd(DAT_015c4460,uVar17);
  uVar27 = pmaddwd(DAT_015c4468,uVar10);
  param_1[0xc0] =
       (short)((int)((ulonglong)uVar22 >> 0x20) + (int)((ulonglong)uVar8 >> 0x20) +
               (int)((ulonglong)uVar7 >> 0x20) + (int)((ulonglong)uVar21 >> 0x20) +
               (int)uVar22 + (int)uVar8 + (int)uVar7 + (int)uVar21 >> 0xe);
  uVar7 = DAT_015c4490;
  uVar15 = pmaddwd(uVar15,uVar11);
  uVar8 = pmaddwd(DAT_015c4478,uVar9);
  uVar21 = pmaddwd(DAT_015c4480,uVar17);
  uVar22 = pmaddwd(DAT_015c4488,uVar10);
  param_1[0xa0] =
       (short)((int)((ulonglong)uVar27 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20) +
               (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar26 >> 0x20) +
               (int)uVar27 + (int)uVar16 + (int)uVar15 + (int)uVar26 >> 0xe);
  uVar15 = DAT_015c44b0;
  uVar7 = pmaddwd(uVar7,uVar11);
  uVar16 = pmaddwd(DAT_015c4498,uVar9);
  uVar26 = pmaddwd(DAT_015c44a0,uVar17);
  uVar27 = pmaddwd(DAT_015c44a8,uVar10);
  param_1[0x80] =
       (short)((int)((ulonglong)uVar22 >> 0x20) + (int)((ulonglong)uVar8 >> 0x20) +
               (int)((ulonglong)uVar7 >> 0x20) + (int)((ulonglong)uVar21 >> 0x20) +
               (int)uVar22 + (int)uVar8 + (int)uVar7 + (int)uVar21 >> 0xe);
  uVar7 = DAT_015c44d0;
  uVar15 = pmaddwd(uVar15,uVar11);
  uVar8 = pmaddwd(DAT_015c44b8,uVar9);
  uVar21 = pmaddwd(DAT_015c44c0,uVar17);
  uVar22 = pmaddwd(DAT_015c44c8,uVar10);
  param_1[0x60] =
       (short)((int)((ulonglong)uVar27 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20) +
               (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar26 >> 0x20) +
               (int)uVar27 + (int)uVar16 + (int)uVar15 + (int)uVar26 >> 0xe);
  uVar15 = DAT_015c44f0;
  uVar7 = pmaddwd(uVar7,uVar11);
  uVar16 = pmaddwd(DAT_015c44d8,uVar9);
  uVar26 = pmaddwd(DAT_015c44e0,uVar17);
  uVar27 = pmaddwd(DAT_015c44e8,uVar10);
  param_1[0x40] =
       (short)((int)((ulonglong)uVar22 >> 0x20) + (int)((ulonglong)uVar8 >> 0x20) +
               (int)((ulonglong)uVar7 >> 0x20) + (int)((ulonglong)uVar21 >> 0x20) +
               (int)uVar22 + (int)uVar8 + (int)uVar7 + (int)uVar21 >> 0xe);
  uVar7 = DAT_015c4510;
  uVar15 = pmaddwd(uVar15,uVar11);
  uVar8 = pmaddwd(DAT_015c44f8,uVar9);
  uVar21 = pmaddwd(DAT_015c4500,uVar17);
  uVar22 = pmaddwd(DAT_015c4508,uVar10);
  param_1[0x20] =
       (short)((int)((ulonglong)uVar27 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20) +
               (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar26 >> 0x20) +
               (int)uVar27 + (int)uVar16 + (int)uVar15 + (int)uVar26 >> 0xe);
  uVar15 = DAT_015c4530;
  uVar7 = pmaddwd(uVar7,uVar11);
  uVar16 = pmaddwd(DAT_015c4518,uVar9);
  uVar26 = pmaddwd(DAT_015c4520,uVar17);
  uVar27 = pmaddwd(DAT_015c4528,uVar10);
  uVar1 = (undefined2)
          ((int)((ulonglong)uVar22 >> 0x20) + (int)((ulonglong)uVar8 >> 0x20) +
           (int)((ulonglong)uVar7 >> 0x20) + (int)((ulonglong)uVar21 >> 0x20) +
           (int)uVar22 + (int)uVar8 + (int)uVar7 + (int)uVar21 >> 0xe);
  *param_1 = uVar1;
  uVar15 = pmaddwd(uVar15,uVar11);
  *param_2 = uVar1;
  uVar7 = DAT_015c4550;
  uVar8 = pmaddwd(DAT_015c4538,uVar9);
  uVar21 = pmaddwd(DAT_015c4540,uVar17);
  uVar22 = pmaddwd(DAT_015c4548,uVar10);
  param_2[0x20] =
       (short)((int)((ulonglong)uVar27 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20) +
               (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar26 >> 0x20) +
               (int)uVar27 + (int)uVar16 + (int)uVar15 + (int)uVar26 >> 0xe);
  uVar15 = DAT_015c4570;
  uVar7 = pmaddwd(uVar7,uVar11);
  uVar16 = pmaddwd(DAT_015c4558,uVar9);
  uVar26 = pmaddwd(DAT_015c4560,uVar17);
  uVar27 = pmaddwd(DAT_015c4568,uVar10);
  param_2[0x40] =
       (short)((int)((ulonglong)uVar22 >> 0x20) + (int)((ulonglong)uVar8 >> 0x20) +
               (int)((ulonglong)uVar7 >> 0x20) + (int)((ulonglong)uVar21 >> 0x20) +
               (int)uVar22 + (int)uVar8 + (int)uVar7 + (int)uVar21 >> 0xe);
  uVar7 = DAT_015c4590;
  uVar15 = pmaddwd(uVar15,uVar11);
  uVar8 = pmaddwd(DAT_015c4578,uVar9);
  uVar21 = pmaddwd(DAT_015c4580,uVar17);
  uVar22 = pmaddwd(DAT_015c4588,uVar10);
  param_2[0x60] =
       (short)((int)((ulonglong)uVar27 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20) +
               (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar26 >> 0x20) +
               (int)uVar27 + (int)uVar16 + (int)uVar15 + (int)uVar26 >> 0xe);
  uVar15 = DAT_015c45b0;
  uVar7 = pmaddwd(uVar7,uVar11);
  uVar16 = pmaddwd(DAT_015c4598,uVar9);
  uVar26 = pmaddwd(DAT_015c45a0,uVar17);
  uVar27 = pmaddwd(DAT_015c45a8,uVar10);
  param_2[0x80] =
       (short)((int)((ulonglong)uVar22 >> 0x20) + (int)((ulonglong)uVar8 >> 0x20) +
               (int)((ulonglong)uVar7 >> 0x20) + (int)((ulonglong)uVar21 >> 0x20) +
               (int)uVar22 + (int)uVar8 + (int)uVar7 + (int)uVar21 >> 0xe);
  uVar7 = DAT_015c45d0;
  uVar15 = pmaddwd(uVar15,uVar11);
  uVar8 = pmaddwd(DAT_015c45b8,uVar9);
  uVar21 = pmaddwd(DAT_015c45c0,uVar17);
  uVar22 = pmaddwd(DAT_015c45c8,uVar10);
  param_2[0xa0] =
       (short)((int)((ulonglong)uVar27 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20) +
               (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar26 >> 0x20) +
               (int)uVar27 + (int)uVar16 + (int)uVar15 + (int)uVar26 >> 0xe);
  uVar15 = DAT_015c45f0;
  uVar7 = pmaddwd(uVar7,uVar11);
  uVar9 = pmaddwd(DAT_015c45d8,uVar9);
  uVar17 = pmaddwd(DAT_015c45e0,uVar17);
  uVar16 = pmaddwd(DAT_015c45e8,uVar10);
  param_2[0xc0] =
       (short)((int)((ulonglong)uVar22 >> 0x20) + (int)((ulonglong)uVar8 >> 0x20) +
               (int)((ulonglong)uVar7 >> 0x20) + (int)((ulonglong)uVar21 >> 0x20) +
               (int)uVar22 + (int)uVar8 + (int)uVar7 + (int)uVar21 >> 0xe);
  uVar7 = DAT_015c4210;
  uVar15 = pmaddwd(uVar15,uVar11);
  uVar10 = pmaddwd(DAT_015c41f8,uVar2);
  uVar8 = pmaddwd(DAT_015c4200,uVar3);
  uVar21 = pmaddwd(DAT_015c4208,uVar4);
  param_2[0xe0] =
       (short)((int)((ulonglong)uVar16 >> 0x20) + (int)((ulonglong)uVar9 >> 0x20) +
               (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar17 >> 0x20) +
               (int)uVar16 + (int)uVar9 + (int)uVar15 + (int)uVar17 >> 0xe);
  uVar15 = DAT_015c4230;
  uVar7 = pmaddwd(uVar7,uVar5);
  uVar11 = pmaddwd(DAT_015c4218,uVar2);
  uVar9 = pmaddwd(DAT_015c4220,uVar3);
  uVar16 = pmaddwd(DAT_015c4228,uVar4);
  param_1[0xf0] =
       (short)((int)((ulonglong)uVar21 >> 0x20) + (int)((ulonglong)uVar10 >> 0x20) +
               (int)((ulonglong)uVar7 >> 0x20) + (int)((ulonglong)uVar8 >> 0x20) +
               (int)uVar21 + (int)uVar10 + (int)uVar7 + (int)uVar8 >> 0xe);
  uVar7 = DAT_015c4250;
  uVar15 = pmaddwd(uVar15,uVar5);
  uVar10 = pmaddwd(DAT_015c4238,uVar2);
  uVar17 = pmaddwd(DAT_015c4240,uVar3);
  uVar8 = pmaddwd(DAT_015c4248,uVar4);
  param_1[0xd0] =
       (short)((int)((ulonglong)uVar16 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
               (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar9 >> 0x20) +
               (int)uVar16 + (int)uVar11 + (int)uVar15 + (int)uVar9 >> 0xe);
  uVar15 = DAT_015c4270;
  uVar7 = pmaddwd(uVar7,uVar5);
  uVar11 = pmaddwd(DAT_015c4258,uVar2);
  uVar9 = pmaddwd(DAT_015c4260,uVar3);
  uVar16 = pmaddwd(DAT_015c4268,uVar4);
  param_1[0xb0] =
       (short)((int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar10 >> 0x20) +
               (int)((ulonglong)uVar7 >> 0x20) + (int)((ulonglong)uVar17 >> 0x20) +
               (int)uVar8 + (int)uVar10 + (int)uVar7 + (int)uVar17 >> 0xe);
  uVar7 = DAT_015c4290;
  uVar15 = pmaddwd(uVar15,uVar5);
  uVar10 = pmaddwd(DAT_015c4278,uVar2);
  uVar17 = pmaddwd(DAT_015c4280,uVar3);
  uVar8 = pmaddwd(DAT_015c4288,uVar4);
  param_1[0x90] =
       (short)((int)((ulonglong)uVar16 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
               (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar9 >> 0x20) +
               (int)uVar16 + (int)uVar11 + (int)uVar15 + (int)uVar9 >> 0xe);
  uVar15 = DAT_015c42b0;
  uVar7 = pmaddwd(uVar7,uVar5);
  uVar11 = pmaddwd(DAT_015c4298,uVar2);
  uVar9 = pmaddwd(DAT_015c42a0,uVar3);
  uVar16 = pmaddwd(DAT_015c42a8,uVar4);
  param_1[0x70] =
       (short)((int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar10 >> 0x20) +
               (int)((ulonglong)uVar7 >> 0x20) + (int)((ulonglong)uVar17 >> 0x20) +
               (int)uVar8 + (int)uVar10 + (int)uVar7 + (int)uVar17 >> 0xe);
  uVar7 = DAT_015c42d0;
  uVar15 = pmaddwd(uVar15,uVar5);
  uVar10 = pmaddwd(DAT_015c42b8,uVar2);
  uVar17 = pmaddwd(DAT_015c42c0,uVar3);
  uVar8 = pmaddwd(DAT_015c42c8,uVar4);
  param_1[0x50] =
       (short)((int)((ulonglong)uVar16 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
               (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar9 >> 0x20) +
               (int)uVar16 + (int)uVar11 + (int)uVar15 + (int)uVar9 >> 0xe);
  uVar15 = DAT_015c42f0;
  uVar7 = pmaddwd(uVar7,uVar5);
  uVar11 = pmaddwd(DAT_015c42d8,uVar2);
  uVar9 = pmaddwd(DAT_015c42e0,uVar3);
  uVar16 = pmaddwd(DAT_015c42e8,uVar4);
  param_1[0x30] =
       (short)((int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar10 >> 0x20) +
               (int)((ulonglong)uVar7 >> 0x20) + (int)((ulonglong)uVar17 >> 0x20) +
               (int)uVar8 + (int)uVar10 + (int)uVar7 + (int)uVar17 >> 0xe);
  uVar7 = DAT_015c4310;
  uVar15 = pmaddwd(uVar15,uVar5);
  uVar10 = pmaddwd(DAT_015c42f8,uVar2);
  uVar17 = pmaddwd(DAT_015c4300,uVar3);
  uVar8 = pmaddwd(DAT_015c4308,uVar4);
  param_1[0x10] =
       (short)((int)((ulonglong)uVar16 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
               (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar9 >> 0x20) +
               (int)uVar16 + (int)uVar11 + (int)uVar15 + (int)uVar9 >> 0xe);
  uVar15 = DAT_015c4330;
  uVar7 = pmaddwd(uVar7,uVar5);
  uVar11 = pmaddwd(DAT_015c4318,uVar2);
  uVar9 = pmaddwd(DAT_015c4320,uVar3);
  uVar16 = pmaddwd(DAT_015c4328,uVar4);
  param_2[0x10] =
       (short)((int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar10 >> 0x20) +
               (int)((ulonglong)uVar7 >> 0x20) + (int)((ulonglong)uVar17 >> 0x20) +
               (int)uVar8 + (int)uVar10 + (int)uVar7 + (int)uVar17 >> 0xe);
  uVar7 = DAT_015c4350;
  uVar15 = pmaddwd(uVar15,uVar5);
  uVar10 = pmaddwd(DAT_015c4338,uVar2);
  uVar17 = pmaddwd(DAT_015c4340,uVar3);
  uVar8 = pmaddwd(DAT_015c4348,uVar4);
  param_2[0x30] =
       (short)((int)((ulonglong)uVar16 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
               (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar9 >> 0x20) +
               (int)uVar16 + (int)uVar11 + (int)uVar15 + (int)uVar9 >> 0xe);
  uVar15 = DAT_015c4370;
  uVar7 = pmaddwd(uVar7,uVar5);
  uVar11 = pmaddwd(DAT_015c4358,uVar2);
  uVar9 = pmaddwd(DAT_015c4360,uVar3);
  uVar16 = pmaddwd(DAT_015c4368,uVar4);
  param_2[0x50] =
       (short)((int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar10 >> 0x20) +
               (int)((ulonglong)uVar7 >> 0x20) + (int)((ulonglong)uVar17 >> 0x20) +
               (int)uVar8 + (int)uVar10 + (int)uVar7 + (int)uVar17 >> 0xe);
  uVar7 = DAT_015c4390;
  uVar15 = pmaddwd(uVar15,uVar5);
  uVar10 = pmaddwd(DAT_015c4378,uVar2);
  uVar17 = pmaddwd(DAT_015c4380,uVar3);
  uVar8 = pmaddwd(DAT_015c4388,uVar4);
  param_2[0x70] =
       (short)((int)((ulonglong)uVar16 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
               (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar9 >> 0x20) +
               (int)uVar16 + (int)uVar11 + (int)uVar15 + (int)uVar9 >> 0xe);
  uVar15 = DAT_015c43b0;
  uVar7 = pmaddwd(uVar7,uVar5);
  uVar11 = pmaddwd(DAT_015c4398,uVar2);
  uVar9 = pmaddwd(DAT_015c43a0,uVar3);
  uVar16 = pmaddwd(DAT_015c43a8,uVar4);
  param_2[0x90] =
       (short)((int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar10 >> 0x20) +
               (int)((ulonglong)uVar7 >> 0x20) + (int)((ulonglong)uVar17 >> 0x20) +
               (int)uVar8 + (int)uVar10 + (int)uVar7 + (int)uVar17 >> 0xe);
  uVar7 = DAT_015c43d0;
  uVar15 = pmaddwd(uVar15,uVar5);
  uVar10 = pmaddwd(DAT_015c43b8,uVar2);
  uVar17 = pmaddwd(DAT_015c43c0,uVar3);
  uVar8 = pmaddwd(DAT_015c43c8,uVar4);
  param_2[0xb0] =
       (short)((int)((ulonglong)uVar16 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
               (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar9 >> 0x20) +
               (int)uVar16 + (int)uVar11 + (int)uVar15 + (int)uVar9 >> 0xe);
  uVar15 = DAT_015c43f0;
  uVar16 = pmaddwd(uVar7,uVar5);
  uVar7 = pmaddwd(DAT_015c43d8,uVar2);
  uVar11 = pmaddwd(DAT_015c43e0,uVar3);
  uVar9 = pmaddwd(DAT_015c43e8,uVar4);
  param_2[0xd0] =
       (short)((int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar10 >> 0x20) +
               (int)((ulonglong)uVar16 >> 0x20) + (int)((ulonglong)uVar17 >> 0x20) +
               (int)uVar8 + (int)uVar10 + (int)uVar16 + (int)uVar17 >> 0xe);
  uVar15 = pmaddwd(uVar15,uVar5);
  param_2[0xf0] =
       (short)((int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar7 >> 0x20) +
               (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
               (int)uVar9 + (int)uVar7 + (int)uVar15 + (int)uVar11 >> 0xe);
  return;
}

// FUN_01169370 @ 0x01169370 (SporeApp(V2).c:2142074) [frame]
void FUN_01169370(void *this, int param_1, int param_2, undefined8 *param_3)
{
  GHIDRA_FRAME(0x40);
  short sVar1;
  short sVar2;
  byte bVar3;
  uint uVar4;
  undefined8 *puVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  int iVar10;
  undefined8 uVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
#define local_40 GHIDRA_FARR(short, [32], 0x40)
  
  bVar3 = *(char *)(param_1 + 0x38 + (int)this) - 1U & 0xf;
  *(byte *)(param_1 + 0x38 + (int)this) = bVar3;
  uVar8 = (uint)bVar3;
  uVar4 = uVar8 & 1;
  iVar12 = uVar8 + (uVar4 ^ 1);
  iVar7 = param_1 * 0x480 + *(int *)((int)this + 0x50);
  puVar5 = (undefined8 *)((uVar4 ^ 1) * 0x240 + iVar7);
  FUN_011689e0((undefined2 *)(iVar7 + ((uVar8 + uVar4 & 0xf) + uVar4 * 0x120) * 2),
               (undefined2 *)((int)puVar5 + iVar12 * 2),param_3);
  iVar7 = iVar12 * -2;
  uVar9 = pmaddwd(*puVar5,*(undefined8 *)(&DAT_014d9290 + iVar7));
  uVar13 = pmaddwd(*(undefined8 *)(&UNK_014d9298 + iVar7),puVar5[1]);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014d92a0 + iVar7),puVar5[2]);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014d92a8 + iVar7),puVar5[3]);
  iVar10 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar11 = pmaddwd(*(undefined8 *)(&UNK_014d92d0 + iVar7),puVar5[4]);
  uVar14 = pmaddwd(*(undefined8 *)(&UNK_014d92d8 + iVar7),puVar5[5]);
  uVar9 = CONCAT44(iVar10 >> 0xd,
                   (int)uVar9 + (int)uVar13 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014d92e0 + iVar7),puVar5[6]);
  uVar9 = packssdw(uVar9,uVar9);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014d92e8 + iVar7),puVar5[7]);
  local_40[0] = (short)uVar9;
  iVar10 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = pmaddwd(*(undefined8 *)(&UNK_014d9310 + iVar7),puVar5[8]);
  uVar13 = pmaddwd(*(undefined8 *)(&UNK_014d9318 + iVar7),puVar5[9]);
  uVar11 = CONCAT44(iVar10 >> 0xd,
                    (int)uVar11 + (int)uVar14 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014d9320 + iVar7),puVar5[10]);
  uVar11 = packssdw(uVar11,uVar11);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014d9328 + iVar7),puVar5[0xb]);
  local_40[1] = (short)uVar11;
  iVar10 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar11 = pmaddwd(*(undefined8 *)(&UNK_014d9350 + iVar7),puVar5[0xc]);
  uVar14 = pmaddwd(*(undefined8 *)(&UNK_014d9358 + iVar7),puVar5[0xd]);
  uVar9 = CONCAT44(iVar10 >> 0xd,
                   (int)uVar9 + (int)uVar13 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014d9360 + iVar7),puVar5[0xe]);
  uVar9 = packssdw(uVar9,uVar9);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014d9368 + iVar7),puVar5[0xf]);
  local_40[2] = (short)uVar9;
  iVar10 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = pmaddwd(*(undefined8 *)(&UNK_014d9390 + iVar7),puVar5[0x10]);
  uVar13 = pmaddwd(*(undefined8 *)(&UNK_014d9398 + iVar7),puVar5[0x11]);
  uVar11 = CONCAT44(iVar10 >> 0xd,
                    (int)uVar11 + (int)uVar14 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014d93a0 + iVar7),puVar5[0x12]);
  uVar11 = packssdw(uVar11,uVar11);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014d93a8 + iVar7),puVar5[0x13]);
  local_40[3] = (short)uVar11;
  iVar10 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar11 = pmaddwd(*(undefined8 *)(&UNK_014d93d0 + iVar7),puVar5[0x14]);
  uVar14 = pmaddwd(*(undefined8 *)(&UNK_014d93d8 + iVar7),puVar5[0x15]);
  uVar9 = CONCAT44(iVar10 >> 0xd,
                   (int)uVar9 + (int)uVar13 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014d93e0 + iVar7),puVar5[0x16]);
  uVar9 = packssdw(uVar9,uVar9);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014d93e8 + iVar7),puVar5[0x17]);
  local_40[4] = (short)uVar9;
  iVar10 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = pmaddwd(*(undefined8 *)(&UNK_014d9410 + iVar7),puVar5[0x18]);
  uVar13 = pmaddwd(*(undefined8 *)(&UNK_014d9418 + iVar7),puVar5[0x19]);
  uVar11 = CONCAT44(iVar10 >> 0xd,
                    (int)uVar11 + (int)uVar14 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014d9420 + iVar7),puVar5[0x1a]);
  uVar11 = packssdw(uVar11,uVar11);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014d9428 + iVar7),puVar5[0x1b]);
  local_40[5] = (short)uVar11;
  iVar10 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar11 = pmaddwd(*(undefined8 *)(&UNK_014d9450 + iVar7),puVar5[0x1c]);
  uVar14 = pmaddwd(*(undefined8 *)(&UNK_014d9458 + iVar7),puVar5[0x1d]);
  uVar9 = CONCAT44(iVar10 >> 0xd,
                   (int)uVar9 + (int)uVar13 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014d9460 + iVar7),puVar5[0x1e]);
  uVar9 = packssdw(uVar9,uVar9);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014d9468 + iVar7),puVar5[0x1f]);
  local_40[6] = (short)uVar9;
  iVar10 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = pmaddwd(*(undefined8 *)(&UNK_014d9490 + iVar7),puVar5[0x20]);
  uVar13 = pmaddwd(*(undefined8 *)(&UNK_014d9498 + iVar7),puVar5[0x21]);
  uVar11 = CONCAT44(iVar10 >> 0xd,
                    (int)uVar11 + (int)uVar14 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014d94a0 + iVar7),puVar5[0x22]);
  uVar11 = packssdw(uVar11,uVar11);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014d94a8 + iVar7),puVar5[0x23]);
  local_40[7] = (short)uVar11;
  iVar10 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar11 = pmaddwd(*(undefined8 *)(&UNK_014d94d0 + iVar7),puVar5[0x24]);
  uVar14 = pmaddwd(*(undefined8 *)(&UNK_014d94d8 + iVar7),puVar5[0x25]);
  uVar9 = CONCAT44(iVar10 >> 0xd,
                   (int)uVar9 + (int)uVar13 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014d94e0 + iVar7),puVar5[0x26]);
  uVar9 = packssdw(uVar9,uVar9);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014d94e8 + iVar7),puVar5[0x27]);
  local_40[8] = (short)uVar9;
  iVar10 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = pmaddwd(*(undefined8 *)(&UNK_014d9510 + iVar7),puVar5[0x28]);
  uVar13 = pmaddwd(*(undefined8 *)(&UNK_014d9518 + iVar7),puVar5[0x29]);
  uVar11 = CONCAT44(iVar10 >> 0xd,
                    (int)uVar11 + (int)uVar14 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014d9520 + iVar7),puVar5[0x2a]);
  uVar11 = packssdw(uVar11,uVar11);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014d9528 + iVar7),puVar5[0x2b]);
  local_40[9] = (short)uVar11;
  iVar10 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar11 = pmaddwd(*(undefined8 *)(&UNK_014d9550 + iVar7),puVar5[0x2c]);
  uVar14 = pmaddwd(*(undefined8 *)(&UNK_014d9558 + iVar7),puVar5[0x2d]);
  uVar9 = CONCAT44(iVar10 >> 0xd,
                   (int)uVar9 + (int)uVar13 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014d9560 + iVar7),puVar5[0x2e]);
  uVar9 = packssdw(uVar9,uVar9);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014d9568 + iVar7),puVar5[0x2f]);
  local_40[10] = (short)uVar9;
  iVar10 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = pmaddwd(*(undefined8 *)(&UNK_014d9590 + iVar7),puVar5[0x30]);
  uVar13 = pmaddwd(*(undefined8 *)(&UNK_014d9598 + iVar7),puVar5[0x31]);
  uVar11 = CONCAT44(iVar10 >> 0xd,
                    (int)uVar11 + (int)uVar14 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014d95a0 + iVar7),puVar5[0x32]);
  uVar11 = packssdw(uVar11,uVar11);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014d95a8 + iVar7),puVar5[0x33]);
  local_40[0xb] = (short)uVar11;
  iVar10 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar11 = pmaddwd(*(undefined8 *)(&UNK_014d95d0 + iVar7),puVar5[0x34]);
  uVar14 = pmaddwd(*(undefined8 *)(&UNK_014d95d8 + iVar7),puVar5[0x35]);
  uVar9 = CONCAT44(iVar10 >> 0xd,
                   (int)uVar9 + (int)uVar13 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014d95e0 + iVar7),puVar5[0x36]);
  uVar9 = packssdw(uVar9,uVar9);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014d95e8 + iVar7),puVar5[0x37]);
  local_40[0xc] = (short)uVar9;
  iVar10 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = pmaddwd(*(undefined8 *)(&UNK_014d9610 + iVar7),puVar5[0x38]);
  uVar13 = pmaddwd(*(undefined8 *)(&UNK_014d9618 + iVar7),puVar5[0x39]);
  uVar11 = CONCAT44(iVar10 >> 0xd,
                    (int)uVar11 + (int)uVar14 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014d9620 + iVar7),puVar5[0x3a]);
  uVar11 = packssdw(uVar11,uVar11);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014d9628 + iVar7),puVar5[0x3b]);
  local_40[0xd] = (short)uVar11;
  iVar10 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar11 = pmaddwd(*(undefined8 *)(&UNK_014d9650 + iVar7),puVar5[0x3c]);
  uVar14 = pmaddwd(*(undefined8 *)(&UNK_014d9658 + iVar7),puVar5[0x3d]);
  uVar9 = CONCAT44(iVar10 >> 0xd,
                   (int)uVar9 + (int)uVar13 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014d9660 + iVar7),puVar5[0x3e]);
  uVar9 = packssdw(uVar9,uVar9);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014d9668 + iVar7),puVar5[0x3f]);
  local_40[0xe] = (short)uVar9;
  iVar10 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = pmulhw(*(undefined8 *)(&UNK_014d9690 + iVar7),puVar5[0x40]);
  uVar13 = pmulhw(*(undefined8 *)(&UNK_014d9698 + iVar7),puVar5[0x41]);
  uVar11 = CONCAT44(iVar10 >> 0xd,
                    (int)uVar11 + (int)uVar14 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmulhw(*(undefined8 *)(&UNK_014d96a0 + iVar7),puVar5[0x42]);
  uVar11 = packssdw(uVar11,uVar11);
  uVar17 = pmulhw(*(undefined8 *)(&UNK_014d96a8 + iVar7),puVar5[0x43]);
  local_40[0xf] = (short)uVar11;
  iVar12 = iVar12 * -2;
  iVar7 = (int)((ulonglong)uVar9 >> 0x20) * 0x10000 + (int)((ulonglong)uVar13 >> 0x20) * 0x10000 +
          (int)((ulonglong)uVar15 >> 0x20) * 0x10000 + (int)((ulonglong)uVar17 >> 0x20) * 0x10000;
  uVar11 = pmaddwd(*(undefined8 *)(&DAT_014d8e90 + iVar12),puVar5[0x3c]);
  uVar14 = pmaddwd(*(undefined8 *)(&DAT_014d8e98 + iVar12),puVar5[0x3d]);
  uVar16 = pmaddwd(*(undefined8 *)(&DAT_014d8ea0 + iVar12),puVar5[0x3e]);
  uVar9 = CONCAT44(iVar7 >> 0xd,
                   (int)uVar9 * 0x10000 + (int)uVar13 * 0x10000 + (int)uVar15 * 0x10000 +
                   (int)uVar17 * 0x10000 + iVar7 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&DAT_014d8ea8 + iVar12),puVar5[0x3f]);
  uVar9 = packssdw(uVar9,uVar9);
  local_40[0x10] = (short)uVar9;
  iVar7 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
          (int)((ulonglong)uVar16 >> 0x20) + (int)((ulonglong)uVar15 >> 0x20);
  uVar9 = pmaddwd(*(undefined8 *)(&DAT_014d8ed0 + iVar12),puVar5[0x38]);
  uVar13 = pmaddwd(*(undefined8 *)(&DAT_014d8ed8 + iVar12),puVar5[0x39]);
  uVar11 = CONCAT44(iVar7 >> 0xd,
                    (int)uVar11 + (int)uVar14 + (int)uVar16 + (int)uVar15 + iVar7 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&DAT_014d8ee0 + iVar12),puVar5[0x3a]);
  uVar11 = packssdw(uVar11,uVar11);
  uVar16 = pmaddwd(*(undefined8 *)(&DAT_014d8ee8 + iVar12),puVar5[0x3b]);
  local_40[0x11] = (short)uVar11;
  iVar7 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20) +
          (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar11 = pmaddwd(*(undefined8 *)(&DAT_014d8f10 + iVar12),puVar5[0x34]);
  uVar14 = pmaddwd(*(undefined8 *)(&DAT_014d8f18 + iVar12),puVar5[0x35]);
  uVar9 = CONCAT44(iVar7 >> 0xd,(int)uVar9 + (int)uVar13 + (int)uVar15 + (int)uVar16 + iVar7 >> 0xd)
  ;
  uVar15 = pmaddwd(*(undefined8 *)(&DAT_014d8f20 + iVar12),puVar5[0x36]);
  uVar9 = packssdw(uVar9,uVar9);
  uVar16 = pmaddwd(*(undefined8 *)(&DAT_014d8f28 + iVar12),puVar5[0x37]);
  local_40[0x12] = (short)uVar9;
  iVar7 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
          (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = pmaddwd(*(undefined8 *)(&DAT_014d8f50 + iVar12),puVar5[0x30]);
  uVar13 = pmaddwd(*(undefined8 *)(&DAT_014d8f58 + iVar12),puVar5[0x31]);
  uVar11 = CONCAT44(iVar7 >> 0xd,
                    (int)uVar11 + (int)uVar14 + (int)uVar15 + (int)uVar16 + iVar7 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&DAT_014d8f60 + iVar12),puVar5[0x32]);
  uVar11 = packssdw(uVar11,uVar11);
  uVar16 = pmaddwd(*(undefined8 *)(&DAT_014d8f68 + iVar12),puVar5[0x33]);
  local_40[0x13] = (short)uVar11;
  iVar7 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20) +
          (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar11 = pmaddwd(*(undefined8 *)(&DAT_014d8f90 + iVar12),puVar5[0x2c]);
  uVar14 = pmaddwd(*(undefined8 *)(&DAT_014d8f98 + iVar12),puVar5[0x2d]);
  uVar9 = CONCAT44(iVar7 >> 0xd,(int)uVar9 + (int)uVar13 + (int)uVar15 + (int)uVar16 + iVar7 >> 0xd)
  ;
  uVar15 = pmaddwd(*(undefined8 *)(&DAT_014d8fa0 + iVar12),puVar5[0x2e]);
  uVar9 = packssdw(uVar9,uVar9);
  uVar16 = pmaddwd(*(undefined8 *)(&DAT_014d8fa8 + iVar12),puVar5[0x2f]);
  local_40[0x14] = (short)uVar9;
  iVar7 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
          (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = pmaddwd(*(undefined8 *)(&DAT_014d8fd0 + iVar12),puVar5[0x28]);
  uVar13 = pmaddwd(*(undefined8 *)(&DAT_014d8fd8 + iVar12),puVar5[0x29]);
  uVar11 = CONCAT44(iVar7 >> 0xd,
                    (int)uVar11 + (int)uVar14 + (int)uVar15 + (int)uVar16 + iVar7 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&DAT_014d8fe0 + iVar12),puVar5[0x2a]);
  uVar11 = packssdw(uVar11,uVar11);
  uVar16 = pmaddwd(*(undefined8 *)(&DAT_014d8fe8 + iVar12),puVar5[0x2b]);
  local_40[0x15] = (short)uVar11;
  iVar7 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20) +
          (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar11 = pmaddwd(*(undefined8 *)(&DAT_014d9010 + iVar12),puVar5[0x24]);
  uVar14 = pmaddwd(*(undefined8 *)(&DAT_014d9018 + iVar12),puVar5[0x25]);
  uVar9 = CONCAT44(iVar7 >> 0xd,(int)uVar9 + (int)uVar13 + (int)uVar15 + (int)uVar16 + iVar7 >> 0xd)
  ;
  uVar15 = pmaddwd(*(undefined8 *)(&DAT_014d9020 + iVar12),puVar5[0x26]);
  uVar9 = packssdw(uVar9,uVar9);
  uVar16 = pmaddwd(*(undefined8 *)(&DAT_014d9028 + iVar12),puVar5[0x27]);
  local_40[0x16] = (short)uVar9;
  iVar7 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
          (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = pmaddwd(*(undefined8 *)(&DAT_014d9050 + iVar12),puVar5[0x20]);
  uVar13 = pmaddwd(*(undefined8 *)(&DAT_014d9058 + iVar12),puVar5[0x21]);
  uVar11 = CONCAT44(iVar7 >> 0xd,
                    (int)uVar11 + (int)uVar14 + (int)uVar15 + (int)uVar16 + iVar7 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&DAT_014d9060 + iVar12),puVar5[0x22]);
  uVar11 = packssdw(uVar11,uVar11);
  uVar16 = pmaddwd(*(undefined8 *)(&DAT_014d9068 + iVar12),puVar5[0x23]);
  local_40[0x17] = (short)uVar11;
  iVar7 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20) +
          (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar11 = pmaddwd(*(undefined8 *)(&DAT_014d9090 + iVar12),puVar5[0x1c]);
  uVar14 = pmaddwd(*(undefined8 *)(&DAT_014d9098 + iVar12),puVar5[0x1d]);
  uVar9 = CONCAT44(iVar7 >> 0xd,(int)uVar9 + (int)uVar13 + (int)uVar15 + (int)uVar16 + iVar7 >> 0xd)
  ;
  uVar15 = pmaddwd(*(undefined8 *)(&DAT_014d90a0 + iVar12),puVar5[0x1e]);
  uVar9 = packssdw(uVar9,uVar9);
  uVar16 = pmaddwd(*(undefined8 *)(&DAT_014d90a8 + iVar12),puVar5[0x1f]);
  local_40[0x18] = (short)uVar9;
  iVar7 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
          (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = pmaddwd(*(undefined8 *)(&DAT_014d90d0 + iVar12),puVar5[0x18]);
  uVar13 = pmaddwd(*(undefined8 *)(&DAT_014d90d8 + iVar12),puVar5[0x19]);
  uVar11 = CONCAT44(iVar7 >> 0xd,
                    (int)uVar11 + (int)uVar14 + (int)uVar15 + (int)uVar16 + iVar7 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&DAT_014d90e0 + iVar12),puVar5[0x1a]);
  uVar11 = packssdw(uVar11,uVar11);
  uVar16 = pmaddwd(*(undefined8 *)(&DAT_014d90e8 + iVar12),puVar5[0x1b]);
  local_40[0x19] = (short)uVar11;
  iVar7 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20) +
          (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar11 = pmaddwd(*(undefined8 *)(&DAT_014d9110 + iVar12),puVar5[0x14]);
  uVar14 = pmaddwd(*(undefined8 *)(&DAT_014d9118 + iVar12),puVar5[0x15]);
  uVar9 = CONCAT44(iVar7 >> 0xd,(int)uVar9 + (int)uVar13 + (int)uVar15 + (int)uVar16 + iVar7 >> 0xd)
  ;
  uVar15 = pmaddwd(*(undefined8 *)(&DAT_014d9120 + iVar12),puVar5[0x16]);
  uVar9 = packssdw(uVar9,uVar9);
  uVar16 = pmaddwd(*(undefined8 *)(&DAT_014d9128 + iVar12),puVar5[0x17]);
  local_40[0x1a] = (short)uVar9;
  iVar7 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
          (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = pmaddwd(*(undefined8 *)(&DAT_014d9150 + iVar12),puVar5[0x10]);
  uVar13 = pmaddwd(*(undefined8 *)(&DAT_014d9158 + iVar12),puVar5[0x11]);
  uVar11 = CONCAT44(iVar7 >> 0xd,
                    (int)uVar11 + (int)uVar14 + (int)uVar15 + (int)uVar16 + iVar7 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&DAT_014d9160 + iVar12),puVar5[0x12]);
  uVar11 = packssdw(uVar11,uVar11);
  uVar16 = pmaddwd(*(undefined8 *)(&DAT_014d9168 + iVar12),puVar5[0x13]);
  local_40[0x1b] = (short)uVar11;
  iVar7 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20) +
          (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar11 = pmaddwd(*(undefined8 *)(&DAT_014d9190 + iVar12),puVar5[0xc]);
  uVar14 = pmaddwd(*(undefined8 *)(&DAT_014d9198 + iVar12),puVar5[0xd]);
  uVar9 = CONCAT44(iVar7 >> 0xd,(int)uVar9 + (int)uVar13 + (int)uVar15 + (int)uVar16 + iVar7 >> 0xd)
  ;
  uVar15 = pmaddwd(*(undefined8 *)(&DAT_014d91a0 + iVar12),puVar5[0xe]);
  uVar9 = packssdw(uVar9,uVar9);
  uVar16 = pmaddwd(*(undefined8 *)(&DAT_014d91a8 + iVar12),puVar5[0xf]);
  local_40[0x1c] = (short)uVar9;
  iVar7 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
          (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = pmaddwd(*(undefined8 *)(&DAT_014d91d0 + iVar12),puVar5[8]);
  uVar13 = pmaddwd(*(undefined8 *)(&DAT_014d91d8 + iVar12),puVar5[9]);
  uVar11 = CONCAT44(iVar7 >> 0xd,
                    (int)uVar11 + (int)uVar14 + (int)uVar15 + (int)uVar16 + iVar7 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&DAT_014d91e0 + iVar12),puVar5[10]);
  uVar11 = packssdw(uVar11,uVar11);
  uVar16 = pmaddwd(*(undefined8 *)(&DAT_014d91e8 + iVar12),puVar5[0xb]);
  local_40[0x1d] = (short)uVar11;
  iVar7 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20) +
          (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar11 = pmaddwd(*(undefined8 *)(&DAT_014d9210 + iVar12),puVar5[4]);
  uVar14 = pmaddwd(*(undefined8 *)(&DAT_014d9218 + iVar12),puVar5[5]);
  uVar9 = CONCAT44(iVar7 >> 0xd,(int)uVar9 + (int)uVar13 + (int)uVar15 + (int)uVar16 + iVar7 >> 0xd)
  ;
  uVar13 = pmaddwd(*(undefined8 *)(&DAT_014d9220 + iVar12),puVar5[6]);
  uVar9 = packssdw(uVar9,uVar9);
  uVar15 = pmaddwd(*(undefined8 *)(&DAT_014d9228 + iVar12),puVar5[7]);
  local_40[0x1e] = (short)uVar9;
  iVar12 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
           (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar15 >> 0x20);
  uVar9 = CONCAT44(iVar12 >> 0xd,
                   (int)uVar11 + (int)uVar14 + (int)uVar13 + (int)uVar15 + iVar12 >> 0xd);
  uVar9 = packssdw(uVar9,uVar9);
  local_40[0x1f] = (short)uVar9;
  iVar12 = 0;
  pfVar6 = (float *)(param_2 + 8);
  do {
    sVar1 = local_40[iVar12 + 1];
    pfVar6[-2] = (float)(int)local_40[iVar12];
    sVar2 = local_40[iVar12 + 2];
    pfVar6[-1] = (float)(int)sVar1;
    sVar1 = local_40[iVar12 + 3];
    *pfVar6 = (float)(int)sVar2;
    sVar2 = local_40[iVar12 + 4];
    pfVar6[1] = (float)(int)sVar1;
    sVar1 = local_40[iVar12 + 5];
    pfVar6[2] = (float)(int)sVar2;
    sVar2 = local_40[iVar12 + 6];
    pfVar6[3] = (float)(int)sVar1;
    sVar1 = local_40[iVar12 + 7];
    pfVar6[4] = (float)(int)sVar2;
    pfVar6[5] = (float)(int)sVar1;
    iVar12 = iVar12 + 8;
    pfVar6 = pfVar6 + 8;
  } while (iVar12 < 0x20);
  return;
}
#undef local_40

// FUN_01169f50 @ 0x01169f50 (SporeApp(V2).c:2142456) [ci_lift, regvars]
#undef _DAT_016f1800
#define _DAT_016f1800 (*(undefined4 *)GIMG(0x16f1800))
void FUN_01169f50_ghidra(float *param_1, float *param_2)
{
  float *in_EAX;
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
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  
  fVar1 = (*in_EAX - in_EAX[0x1f]) * 0.500603;
  fVar2 = (in_EAX[1] - in_EAX[0x1e]) * 0.50547093;
  fVar3 = (in_EAX[2] - in_EAX[0x1d]) * 0.5154473;
  fVar4 = (in_EAX[3] - in_EAX[0x1c]) * 0.5310426;
  fVar5 = (in_EAX[4] - in_EAX[0x1b]) * 0.5531039;
  fVar7 = (in_EAX[5] - in_EAX[0x1a]) * 0.582935;
  fVar18 = (in_EAX[6] - in_EAX[0x19]) * 0.6225041;
  fVar19 = (in_EAX[7] - in_EAX[0x18]) * 0.6748083;
  fVar20 = (in_EAX[8] - in_EAX[0x17]) * 0.7445363;
  fVar21 = (in_EAX[9] - in_EAX[0x16]) * 0.8393496;
  fVar22 = (in_EAX[10] - in_EAX[0x15]) * 0.9725682;
  fVar23 = (in_EAX[0xb] - in_EAX[0x14]) * 1.1694399;
  fVar24 = (in_EAX[0xc] - in_EAX[0x13]) * 1.4841646;
  fVar25 = (in_EAX[0xd] - in_EAX[0x12]) * 2.057781;
  fVar26 = (in_EAX[0xe] - in_EAX[0x11]) * 3.4076085;
  fVar27 = (in_EAX[0xf] - in_EAX[0x10]) * 10.190008;
  fVar28 = in_EAX[0xf] + in_EAX[0x10] + *in_EAX + in_EAX[0x1f];
  fVar9 = ((*in_EAX + in_EAX[0x1f]) - (in_EAX[0xf] + in_EAX[0x10])) * 0.5024193;
  fVar29 = in_EAX[0x11] + in_EAX[0xe] + in_EAX[1] + in_EAX[0x1e];
  fVar10 = ((in_EAX[1] + in_EAX[0x1e]) - (in_EAX[0x11] + in_EAX[0xe])) * 0.5224986;
  fVar30 = in_EAX[0xd] + in_EAX[0x12] + in_EAX[0x1d] + in_EAX[2];
  fVar11 = ((in_EAX[0x1d] + in_EAX[2]) - (in_EAX[0xd] + in_EAX[0x12])) * 0.56694406;
  fVar31 = in_EAX[0x13] + in_EAX[0xc] + in_EAX[3] + in_EAX[0x1c];
  fVar12 = ((in_EAX[3] + in_EAX[0x1c]) - (in_EAX[0x13] + in_EAX[0xc])) * 0.6468218;
  fVar32 = in_EAX[0xb] + in_EAX[0x14] + in_EAX[0x1b] + in_EAX[4];
  fVar13 = ((in_EAX[0x1b] + in_EAX[4]) - (in_EAX[0xb] + in_EAX[0x14])) * 0.7881546;
  fVar33 = in_EAX[0x15] + in_EAX[10] + in_EAX[5] + in_EAX[0x1a];
  fVar14 = ((in_EAX[5] + in_EAX[0x1a]) - (in_EAX[0x15] + in_EAX[10])) * 1.0606776;
  fVar34 = in_EAX[9] + in_EAX[0x16] + in_EAX[0x19] + in_EAX[6];
  fVar15 = ((in_EAX[0x19] + in_EAX[6]) - (in_EAX[9] + in_EAX[0x16])) * 1.7224472;
  fVar35 = in_EAX[0x17] + in_EAX[8] + in_EAX[7] + in_EAX[0x18];
  fVar16 = ((in_EAX[7] + in_EAX[0x18]) - (in_EAX[0x17] + in_EAX[8])) * 5.1011486;
  fVar17 = fVar27 + fVar1;
  fVar1 = (fVar1 - fVar27) * 0.5024193;
  fVar36 = fVar26 + fVar2;
  fVar26 = (fVar2 - fVar26) * 0.5224986;
  fVar2 = fVar25 + fVar3;
  fVar27 = (fVar3 - fVar25) * 0.56694406;
  fVar25 = fVar24 + fVar4;
  fVar24 = (fVar4 - fVar24) * 0.6468218;
  fVar4 = fVar23 + fVar5;
  fVar6 = (fVar5 - fVar23) * 0.7881546;
  fVar3 = fVar22 + fVar7;
  fVar8 = (fVar7 - fVar22) * 1.0606776;
  fVar5 = fVar21 + fVar18;
  fVar7 = (fVar18 - fVar21) * 1.7224472;
  fVar21 = fVar20 + fVar19;
  fVar18 = (fVar19 - fVar20) * 5.1011486;
  fVar19 = fVar35 + fVar28;
  fVar20 = (fVar28 - fVar35) * 0.5097956;
  fVar35 = fVar34 + fVar29;
  fVar22 = (fVar29 - fVar34) * 0.6013449;
  fVar29 = fVar33 + fVar30;
  fVar23 = (fVar30 - fVar33) * 0.8999762;
  fVar30 = fVar32 + fVar31;
  fVar28 = (fVar31 - fVar32) * 2.5629156;
  fVar31 = fVar16 + fVar9;
  fVar9 = (fVar9 - fVar16) * 0.5097956;
  fVar16 = fVar15 + fVar10;
  fVar10 = (fVar10 - fVar15) * 0.6013449;
  fVar15 = fVar14 + fVar11;
  fVar11 = (fVar11 - fVar14) * 0.8999762;
  fVar14 = fVar13 + fVar12;
  fVar12 = (fVar12 - fVar13) * 2.5629156;
  _DAT_016f1800 = fVar21 + fVar17;
  fVar13 = (fVar17 - fVar21) * 0.5097956;
  fVar17 = fVar5 + fVar36;
  fVar32 = (fVar36 - fVar5) * 0.6013449;
  fVar21 = fVar3 + fVar2;
  fVar2 = (fVar2 - fVar3) * 0.8999762;
  fVar3 = fVar4 + fVar25;
  fVar4 = (fVar25 - fVar4) * 2.5629156;
  fVar5 = fVar18 + fVar1;
  fVar1 = (fVar1 - fVar18) * 0.5097956;
  fVar25 = fVar7 + fVar26;
  fVar26 = (fVar26 - fVar7) * 0.6013449;
  fVar18 = fVar8 + fVar27;
  fVar27 = (fVar27 - fVar8) * 0.8999762;
  fVar8 = fVar6 + fVar24;
  fVar7 = (fVar24 - fVar6) * 2.5629156;
  DAT_016f17c0 = fVar30 + fVar19;
  DAT_016f17cc = (fVar19 - fVar30) * 0.5411961;
  DAT_016f17c4 = fVar29 + fVar35;
  DAT_016f17c8 = (fVar35 - fVar29) * 1.306563;
  DAT_016f17d0 = fVar20 + fVar28;
  DAT_016f17dc = (fVar20 - fVar28) * 0.5411961;
  DAT_016f17d4 = fVar22 + fVar23;
  DAT_016f17d8 = (fVar22 - fVar23) * 1.306563;
  DAT_016f17e0 = fVar14 + fVar31;
  DAT_016f17ec = (fVar31 - fVar14) * 0.5411961;
  DAT_016f17e4 = fVar15 + fVar16;
  DAT_016f17e8 = (fVar16 - fVar15) * 1.306563;
  DAT_016f17f0 = fVar9 + fVar12;
  DAT_016f17fc = (fVar9 - fVar12) * 0.5411961;
  DAT_016f17f4 = fVar10 + fVar11;
  DAT_016f17f8 = (fVar10 - fVar11) * 1.306563;
  DAT_016f180c = (_DAT_016f1800 - fVar3) * 0.5411961;
  _DAT_016f1800 = _DAT_016f1800 + fVar3;
  DAT_016f1808 = (fVar17 - fVar21) * 1.306563;
  DAT_016f1804 = fVar17 + fVar21;
  DAT_016f1810 = fVar4 + fVar13;
  DAT_016f181c = (fVar13 - fVar4) * 0.5411961;
  DAT_016f1814 = fVar2 + fVar32;
  DAT_016f1818 = (fVar32 - fVar2) * 1.306563;
  DAT_016f1820 = fVar5 + fVar8;
  DAT_016f182c = (fVar5 - fVar8) * 0.5411961;
  DAT_016f1828 = (fVar25 - fVar18) * 1.306563;
  DAT_016f1824 = fVar25 + fVar18;
  DAT_016f1830 = fVar7 + fVar1;
  DAT_016f183c = (fVar1 - fVar7) * 0.5411961;
  DAT_016f1834 = fVar27 + fVar26;
  DAT_016f1838 = (fVar26 - fVar27) * 1.306563;
  DAT_016f1740 = DAT_016f17c4 + DAT_016f17c0;
  DAT_016f1744 = (DAT_016f17c0 - DAT_016f17c4) * 0.70710677;
  DAT_016f174c = (DAT_016f17cc - DAT_016f17c8) * 0.70710677;
  DAT_016f1748 = DAT_016f174c + DAT_016f17cc + DAT_016f17c8;
  fVar1 = (DAT_016f17d0 - DAT_016f17d4) * 0.70710677;
  DAT_016f175c = (DAT_016f17dc - DAT_016f17d8) * 0.70710677;
  fVar2 = DAT_016f175c + DAT_016f17dc + DAT_016f17d8;
  DAT_016f1750 = fVar2 + DAT_016f17d4 + DAT_016f17d0;
  DAT_016f1758 = fVar2 + fVar1;
  DAT_016f1754 = DAT_016f175c + fVar1;
  DAT_016f1764 = (DAT_016f17e0 - DAT_016f17e4) * 0.70710677;
  DAT_016f1760 = DAT_016f17e0 + DAT_016f17e4;
  DAT_016f176c = (DAT_016f17ec - DAT_016f17e8) * 0.70710677;
  DAT_016f1768 = DAT_016f176c + DAT_016f17e8 + DAT_016f17ec;
  fVar1 = (DAT_016f17f0 - DAT_016f17f4) * 0.70710677;
  DAT_016f177c = (DAT_016f17fc - DAT_016f17f8) * 0.70710677;
  fVar2 = DAT_016f177c + DAT_016f17f8 + DAT_016f17fc;
  DAT_016f1770 = fVar2 + DAT_016f17f0 + DAT_016f17f4;
  DAT_016f1778 = fVar2 + fVar1;
  DAT_016f1774 = DAT_016f177c + fVar1;
  DAT_016f1780 = DAT_016f1804 + _DAT_016f1800;
  DAT_016f1784 = (_DAT_016f1800 - DAT_016f1804) * 0.70710677;
  DAT_016f178c = (DAT_016f180c - DAT_016f1808) * 0.70710677;
  DAT_016f1788 = DAT_016f180c + DAT_016f1808 + DAT_016f178c;
  DAT_016f179c = (DAT_016f181c - DAT_016f1818) * 0.70710677;
  fVar2 = DAT_016f181c + DAT_016f1818 + DAT_016f179c;
  DAT_016f1790 = DAT_016f1814 + DAT_016f1810 + fVar2;
  fVar1 = (DAT_016f1810 - DAT_016f1814) * 0.70710677;
  DAT_016f1798 = fVar1 + fVar2;
  DAT_016f1794 = fVar1 + DAT_016f179c;
  DAT_016f17a0 = DAT_016f1820 + DAT_016f1824;
  DAT_016f17a4 = (DAT_016f1820 - DAT_016f1824) * 0.70710677;
  DAT_016f17ac = (DAT_016f182c - DAT_016f1828) * 0.70710677;
  DAT_016f17a8 = DAT_016f1828 + DAT_016f182c + DAT_016f17ac;
  fVar1 = (DAT_016f1830 - DAT_016f1834) * 0.70710677;
  DAT_016f17bc = (DAT_016f183c - DAT_016f1838) * 0.70710677;
  fVar2 = DAT_016f1838 + DAT_016f183c + DAT_016f17bc;
  DAT_016f17b8 = fVar1 + fVar2;
  DAT_016f17b0 = DAT_016f1830 + DAT_016f1834 + fVar2;
  DAT_016f17b4 = fVar1 + DAT_016f17bc;
  param_1[0x100] = DAT_016f1740;
  param_1[0xc0] = DAT_016f1750;
  param_1[0x80] = DAT_016f1748;
  param_1[0x40] = DAT_016f1758;
  *param_1 = DAT_016f1744;
  *param_2 = DAT_016f1744;
  param_2[0x40] = DAT_016f1754;
  param_2[0x80] = DAT_016f174c;
  param_2[0xc0] = DAT_016f175c;
  DAT_016f1760 = DAT_016f1770 + DAT_016f1760;
  param_1[0xe0] = DAT_016f1760;
  DAT_016f1770 = DAT_016f1770 + DAT_016f1768;
  param_1[0xa0] = DAT_016f1770;
  DAT_016f1768 = DAT_016f1778 + DAT_016f1768;
  param_1[0x60] = DAT_016f1768;
  DAT_016f1778 = DAT_016f1778 + DAT_016f1764;
  param_1[0x20] = DAT_016f1778;
  DAT_016f1764 = DAT_016f1774 + DAT_016f1764;
  param_2[0x20] = DAT_016f1764;
  DAT_016f1774 = DAT_016f1774 + DAT_016f176c;
  param_2[0x60] = DAT_016f1774;
  DAT_016f176c = DAT_016f177c + DAT_016f176c;
  param_2[0xa0] = DAT_016f176c;
  param_2[0xe0] = DAT_016f177c;
  DAT_016f17a0 = DAT_016f17a0 + DAT_016f17b0;
  param_1[0xf0] = DAT_016f1780 + DAT_016f17a0;
  param_1[0xd0] = DAT_016f1790 + DAT_016f17a0;
  DAT_016f17b0 = DAT_016f17a8 + DAT_016f17b0;
  param_1[0xb0] = DAT_016f1790 + DAT_016f17b0;
  param_1[0x90] = DAT_016f1788 + DAT_016f17b0;
  DAT_016f17a8 = DAT_016f17a8 + DAT_016f17b8;
  param_1[0x70] = DAT_016f1788 + DAT_016f17a8;
  param_1[0x50] = DAT_016f1798 + DAT_016f17a8;
  DAT_016f17b8 = DAT_016f17a4 + DAT_016f17b8;
  param_1[0x30] = DAT_016f1798 + DAT_016f17b8;
  param_1[0x10] = DAT_016f1784 + DAT_016f17b8;
  DAT_016f17a4 = DAT_016f17a4 + DAT_016f17b4;
  param_2[0x10] = DAT_016f1784 + DAT_016f17a4;
  param_2[0x30] = DAT_016f1794 + DAT_016f17a4;
  DAT_016f17b4 = DAT_016f17ac + DAT_016f17b4;
  param_2[0x50] = DAT_016f1794 + DAT_016f17b4;
  param_2[0x70] = DAT_016f178c + DAT_016f17b4;
  DAT_016f17ac = DAT_016f17ac + DAT_016f17bc;
  param_2[0x90] = DAT_016f178c + DAT_016f17ac;
  param_2[0xb0] = DAT_016f179c + DAT_016f17ac;
  param_2[0xd0] = DAT_016f179c + DAT_016f17bc;
  param_2[0xf0] = DAT_016f17bc;
  return;
}
#undef _DAT_016f1800

// FUN_0116b1c0 @ 0x0116b1c0 (SporeApp(V2).c:2142701) [ci_lift]
void FUN_0116b1c0_ghidra(void *this, int param_1, float *param_2)
{
  float *pfVar1;
  byte bVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  
  bVar2 = *(char *)(param_1 + 0x38 + (int)this) - 1U & 0xf;
  *(byte *)(param_1 + 0x38 + (int)this) = bVar2;
  uVar7 = (uint)bVar2;
  uVar3 = uVar7 & 1;
  iVar6 = uVar7 + (uVar3 ^ 1);
  iVar10 = param_1 * 0x900 + *(int *)((int)this + 0x50);
  pfVar8 = (float *)((uVar3 ^ 1) * 0x480 + iVar10);
  FUN_01169f50((float *)(iVar10 + ((uVar7 + uVar3 & 0xf) + uVar3 * 0x120) * 4),pfVar8 + iVar6);
  iVar10 = 0x10;
  pfVar1 = (float *)(&DAT_014d96f0 + iVar6 * -4);
  do {
    pfVar9 = pfVar8;
    pfVar5 = param_2;
    pfVar4 = pfVar1;
    *pfVar5 = ((((((((((((((*pfVar4 * *pfVar9 - pfVar4[1] * pfVar9[1]) + pfVar4[2] * pfVar9[2]) -
                         pfVar4[3] * pfVar9[3]) + pfVar4[4] * pfVar9[4]) - pfVar4[5] * pfVar9[5]) +
                      pfVar4[6] * pfVar9[6]) - pfVar4[7] * pfVar9[7]) + pfVar4[8] * pfVar9[8]) -
                   pfVar4[9] * pfVar9[9]) + pfVar4[10] * pfVar9[10]) - pfVar4[0xb] * pfVar9[0xb]) +
                pfVar4[0xc] * pfVar9[0xc]) - pfVar4[0xd] * pfVar9[0xd]) + pfVar4[0xe] * pfVar9[0xe])
              - pfVar4[0xf] * pfVar9[0xf];
    iVar10 = iVar10 + -1;
    pfVar1 = pfVar4 + 0x20;
    param_2 = pfVar5 + 1;
    pfVar8 = pfVar9 + 0x10;
  } while (iVar10 != 0);
  pfVar5[1] = pfVar4[0x22] * pfVar9[0x12] + pfVar4[0x20] * pfVar9[0x10] +
              pfVar4[0x24] * pfVar9[0x14] + pfVar4[0x26] * pfVar9[0x16] +
              pfVar4[0x28] * pfVar9[0x18] + pfVar4[0x2a] * pfVar9[0x1a] +
              pfVar4[0x2c] * pfVar9[0x1c] + pfVar4[0x2e] * pfVar9[0x1e];
  pfVar4 = pfVar4 + iVar6 * 2;
  pfVar5 = pfVar5 + 2;
  iVar6 = 0xf;
  do {
    *pfVar5 = ((((((((((((((-(pfVar4[-1] * *pfVar9) - pfVar4[-2] * pfVar9[1]) -
                          pfVar4[-3] * pfVar9[2]) - pfVar4[-4] * pfVar9[3]) - pfVar4[-5] * pfVar9[4]
                        ) - pfVar4[-6] * pfVar9[5]) - pfVar4[-7] * pfVar9[6]) -
                     pfVar4[-8] * pfVar9[7]) - pfVar4[-9] * pfVar9[8]) - pfVar4[-10] * pfVar9[9]) -
                  pfVar4[-0xb] * pfVar9[10]) - pfVar4[-0xc] * pfVar9[0xb]) -
                pfVar4[-0xd] * pfVar9[0xc]) - pfVar4[-0xe] * pfVar9[0xd]) -
              pfVar4[-0xf] * pfVar9[0xe]) - pfVar9[0xf] * *pfVar4;
    iVar6 = iVar6 + -1;
    pfVar9 = pfVar9 + -0x10;
    pfVar4 = pfVar4 + -0x20;
    pfVar5 = pfVar5 + 1;
  } while (iVar6 != 0);
  return;
}

// FUN_0116b4b0 @ 0x0116b4b0 (SporeApp(V2).c:2142765) [ci_lift, frame]
int FUN_0116b4b0_ghidra(int param_1, int param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  undefined4 uVar7;
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FARR(undefined4, [3], 0x30)
#define local_24 GHIDRA_FARR(undefined4, [3], 0x24)
#define local_18 GHIDRA_FARR(undefined4, [3], 0x18)
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  iVar1 = param_1;
  iVar3 = 0;
  iVar5 = param_2;
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_0113f8f0(*(int *)(param_1 + 0x24),(uint)*(byte *)(param_1 + 0x38),*(int *)(param_1 + 0x28));
    *(undefined4 *)(iVar1 + 0x28) = 0;
    iVar5 = param_2;
  }
  while( true ) {
    while( true ) {
      if (iVar5 < 1) {
        return iVar3;
      }
      iVar2 = FUN_01175da0(*(void **)(iVar1 + 0x34),&param_4,iVar5);
      *(short *)(iVar1 + 0x2c) = *(short *)(iVar1 + 0x2c) + (short)iVar2;
      *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + iVar2;
      param_2 = iVar3 + iVar2;
      param_4 = param_4 + iVar2 * 4;
      if (iVar2 < iVar5) break;
      iVar5 = iVar5 - iVar2;
      iVar3 = param_2;
    }
    iVar5 = iVar5 - iVar2;
    iVar3 = FUN_0113f780(*(int *)(iVar1 + 0x24),(uint)*(byte *)(iVar1 + 0x38),(int *)(iVar1 + 0x20),
                         &param_1);
    *(int *)(iVar1 + 0x1c) = iVar3;
    if (iVar3 == 0) break;
    *(undefined2 *)(iVar1 + 0x2c) = 0;
    if (*(int *)(iVar1 + 0x30) < 2) {
      if (param_1 == 0) {
        puVar4 = (undefined4 *)FUN_01175d50(*(void **)(iVar1 + 0x34),local_30);
        local_3c = *puVar4;
        local_38 = puVar4[1];
        local_34 = 1;
        Snd_CMTBLKDecf_SetState(*(void **)(iVar1 + 0x34),&local_3c);
        uVar7 = 0;
      }
      else {
        puVar4 = (undefined4 *)FUN_01175d50(*(void **)(iVar1 + 0x34),local_24);
        local_3c = *puVar4;
        local_38 = puVar4[1];
        local_34 = 0;
        Snd_CMTBLKDecf_SetState(*(void **)(iVar1 + 0x34),&local_3c);
        uVar7 = 0;
      }
    }
    else {
      bVar6 = param_1 != 0;
      if (bVar6) {
        puVar4 = (undefined4 *)FUN_01175d50(*(void **)(iVar1 + 0x34),local_c);
        local_3c = *puVar4;
        local_38 = puVar4[1];
      }
      else {
        puVar4 = (undefined4 *)FUN_01175d50(*(void **)(iVar1 + 0x34),local_18);
        local_3c = *puVar4;
        local_38 = 0;
      }
      local_34 = (uint)!bVar6;
      Snd_CMTBLKDecf_SetState(*(void **)(iVar1 + 0x34),&local_3c);
      uVar7 = 1;
    }
    Snd_CMTBLKDecf_SetCodecVersion(*(void **)(iVar1 + 0x34),uVar7);
    iVar3 = *(int *)(iVar1 + 0x20);
    FUN_01175ce0(*(void **)(iVar1 + 0x34),(byte *)(*(int *)(iVar1 + 0x1c) + 1),iVar3 * 4,iVar3);
    iVar3 = param_2;
  }
  if ((0 < iVar5) && (*(int *)(iVar1 + 0x28) != 0)) {
    FUN_0113ec90(iVar5 * 4,param_4,(undefined8 *)param_4,iVar5 * 4);
  }
  *(undefined4 *)(iVar1 + 0x20) = 0;
  return param_2;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_24
#undef local_18
#undef local_c

// FUN_0116b6c0 @ 0x0116b6c0 (SporeApp(V2).c:2142859) [code_label]
void FUN_0116b6c0(undefined4 *param_1, int param_2)
{
  extern uint LAB_0116b6a0();
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  *param_1 = FUN_0116b4b0;
  uVar1 = FUN_01140a00(*(int *)(param_2 + 0x18));
  iVar2 = FUN_01158b90(uVar1);
  param_1[9] = iVar2;
  iVar2 = SNDDRV_getsamplechan(*(int *)(param_2 + 0x18));
  *(char *)(param_1 + 0xe) = (char)iVar2;
  param_1[7] = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  param_1[0xc] = *(undefined4 *)(param_2 + 0x20);
  param_1[8] = *(undefined4 *)(param_2 + 0xc);
  param_1[1] = &LAB_0116b6a0;
  iVar2 = deallocate_105160();
  if (iVar2 != 0) {
    uVar3 = Snd_CMTBLKDecf_CMTBLKDecf(iVar2);
    param_1[10] = 0;
    param_1[0xd] = uVar3;
    return;
  }
  param_1[10] = 0;
  param_1[0xd] = 0;
  return;
}

// FUN_0116b7c0 @ 0x0116b7c0 (SporeApp(V2).c:2142891) [code_label, frame]
void FUN_0116b7c0(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0116b740();
  extern uint LAB_0116b7a0();
  extern uint LAB_0116bda0();
  int iVar1;
  void *this;
  undefined4 *puVar2;
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define auStack_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  *param_1 = &LAB_0116b740;
  param_1[7] = param_2[3];
  param_1[8] = 0;
  param_1[9] = param_2[8];
  param_2[9] = &LAB_0116bda0;
  param_1[1] = &LAB_0116b7a0;
  iVar1 = deallocate_105160();
  if (iVar1 == 0) {
    this = (void *)0x0;
  }
  else {
    this = (void *)Snd_CMTBLKDecf_CMTBLKDecf(iVar1);
  }
  param_1[10] = this;
  puVar2 = (undefined4 *)FUN_01175d50(this,auStack_c);
  uStack_18 = *puVar2;
  uStack_14 = puVar2[1];
  uStack_10 = 1;
  Snd_CMTBLKDecf_SetState((void *)param_1[10],&uStack_18);
  Snd_CMTBLKDecf_SetCodecVersion((void *)param_1[10],(uint)(1 < (int)param_1[9]));
  FUN_01175ce0((void *)param_1[10],(byte *)*param_2,param_1[7] * 4,param_1[7]);
  return;
}
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef auStack_c

// FUN_0116b880 @ 0x0116b880 (SporeApp(V2).c:2142928) [frame]
undefined4 FUN_0116b880(int param_1, int param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  while (0 < param_2) {
    iVar1 = FUN_01175da0(*(void **)(param_1 + 0x1c),&param_4,param_2);
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + iVar1;
    param_2 = param_2 - iVar1;
    param_4 = param_4 + iVar1 * 4;
    if (iVar1 < param_2) {
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x24);
      local_8 = 0;
      local_c = 0;
      local_4 = 1;
      Snd_CMTBLKDecf_SetState(*(void **)(param_1 + 0x1c),&local_c);
      iVar1 = *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24);
      FUN_01175ce0(*(void **)(param_1 + 0x1c),*(byte **)(param_1 + 0x2c),iVar1 * 4 + 4,iVar1 + 1);
    }
  }
  return 1;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0116b920 @ 0x0116b920 (SporeApp(V2).c:2142956) [code_label, frame]
void FUN_0116b920(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0116bb00();
  extern uint LAB_0116bda0();
  int iVar1;
  void *this;
  undefined4 *puVar2;
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define auStack_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  *param_1 = FUN_0116b880;
  param_1[1] = &LAB_0116bb00;
  param_1[0xb] = param_2[1];
  param_1[8] = 0;
  param_1[9] = param_2[4];
  param_1[10] = param_2[5];
  iVar1 = deallocate_105160();
  if (iVar1 == 0) {
    this = (void *)0x0;
  }
  else {
    this = (void *)Snd_CMTBLKDecf_CMTBLKDecf(iVar1);
  }
  param_1[7] = this;
  puVar2 = (undefined4 *)FUN_01175d50(this,auStack_c);
  uStack_18 = *puVar2;
  uStack_14 = puVar2[1];
  uStack_10 = 1;
  Snd_CMTBLKDecf_SetState((void *)param_1[7],&uStack_18);
  FUN_01175ce0((void *)param_1[7],(byte *)*param_2,param_1[9] * 4,param_1[9]);
  param_2[9] = &LAB_0116bda0;
  return;
}
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef auStack_c

// FUN_0116b9d0 @ 0x0116b9d0 (SporeApp(V2).c:2142993) [ci_lift, code_label, frame, regvars]
int FUN_0116b9d0_ghidra(int param_1, int param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_0116ba74();
  bool bVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  undefined4 extraout_EDX;
  int iVar5;
  int iVar6;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar2 = param_1;
  iVar5 = 0;
  bVar1 = false;
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_0113f8f0(*(int *)(param_1 + 0x30),(uint)*(byte *)(param_1 + 0x38),*(int *)(param_1 + 0x34));
    *(undefined4 *)(iVar2 + 0x34) = 0;
  }
  iVar6 = param_2;
  if (param_2 < 1) {
    return 0;
  }
  do {
    iVar3 = FUN_01175f80(*(void **)(iVar2 + 0x1c),&param_4,iVar6);
    *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + iVar3;
    *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) + iVar3;
    param_4 = param_4 + iVar3 * 4;
    iVar5 = iVar5 + iVar3;
    if (iVar3 < iVar6) {
      iVar6 = iVar6 - iVar3;
      psVar4 = (short *)FUN_0113f780(*(int *)(iVar2 + 0x30),(uint)*(byte *)(iVar2 + 0x38),
                                     (int *)(iVar2 + 0x24),&param_1);
      *(short **)(iVar2 + 0x20) = psVar4;
      if (psVar4 == (short *)0x0) {
        if (iVar6 < 1) {
          return iVar5;
        }
        if (*(int *)(iVar2 + 0x34) == 0) {
          return iVar5;
        }
        FUN_0113ec90(param_4,extraout_EDX,(undefined8 *)param_4,iVar6 * 4);
        return iVar5;
      }
      if (*(int *)(iVar2 + 0x2c) < 2) {
        bVar1 = true;
LAB_0116ba74: ;
        local_8 = (float)(int)*psVar4;
        local_4 = (float)(int)psVar4[1];
        SetState_4ee79c(*(void **)(iVar2 + 0x1c),&local_8);
        *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 4;
      }
      else if (bVar1) goto LAB_0116ba74;
      iVar3 = *(int *)(iVar2 + 0x24);
      *(undefined4 *)(iVar2 + 0x28) = 0;
      SampleFeeder_SetSource(*(void **)(iVar2 + 0x1c),*(int *)(iVar2 + 0x20),iVar3 * 4,iVar3);
    }
    else {
      iVar6 = iVar6 - iVar3;
    }
    if (iVar6 < 1) {
      return iVar5;
    }
  } while( true );
}
#undef local_8
#undef local_4

// FUN_0116bb20 @ 0x0116bb20 (SporeApp(V2).c:2143062) [code_label]
void FUN_0116bb20(undefined4 *param_1, int param_2)
{
  extern uint LAB_0116bb00();
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  *param_1 = FUN_0116b9d0;
  param_1[1] = &LAB_0116bb00;
  uVar1 = FUN_01140a00(*(int *)(param_2 + 0x18));
  iVar2 = FUN_01158b90(uVar1);
  param_1[0xc] = iVar2;
  iVar2 = SNDDRV_getsamplechan(*(int *)(param_2 + 0x18));
  *(char *)(param_1 + 0xe) = (char)iVar2;
  param_1[0xb] = *(undefined4 *)(param_2 + 0x20);
  param_1[8] = 0;
  param_1[9] = *(undefined4 *)(param_2 + 0xc);
  param_1[10] = 0;
  param_1[0xd] = 0;
  puVar3 = (undefined4 *)deallocate_105160();
  if (puVar3 != (undefined4 *)0x0) {
    uVar4 = FUN_011765b0(puVar3);
    param_1[7] = uVar4;
    return;
  }
  param_1[7] = 0;
  return;
}

// FUN_0116bdb0 @ 0x0116bdb0 (SporeApp(V2).c:2143094) [code_label]
void FUN_0116bdb0(undefined4 *param_1, int *param_2)
{
  extern uint LAB_0116bb00();
  extern uint LAB_0116bba0();
  extern uint LAB_0116bda0();
  undefined4 *puVar1;
  undefined4 uVar2;
  
  *param_1 = &LAB_0116bba0;
  param_1[1] = &LAB_0116bb00;
  param_1[0xb] = param_2[1];
  param_1[8] = 0;
  param_1[0xc] = param_2[8];
  param_1[9] = param_2[4];
  param_1[10] = param_2[5];
  puVar1 = (undefined4 *)deallocate_105160();
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_011765b0(puVar1);
  }
  param_1[7] = uVar2;
  param_2[9] = (int)&LAB_0116bda0;
  if ((int)param_1[0xc] < 2) {
    param_1[0xd] = *param_2;
    param_1[0xe] = param_2[3];
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = param_2[4];
    param_1[0x12] = param_2[5];
    return;
  }
  SampleFeeder_SetSource((void *)param_1[7],*param_2,param_1[9] * 4,param_1[9]);
  return;
}

// FUN_0116bed0 @ 0x0116bed0 (SporeApp(V2).c:2143131) [code_label]
void FUN_0116bed0(undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_0116bb00();
  extern uint LAB_0116be60();
  extern uint LAB_0116bec0();
  undefined4 *puVar1;
  undefined4 uVar2;
  
  *param_1 = &LAB_0116be60;
  param_1[1] = &LAB_0116bb00;
  param_1[8] = *param_2;
  param_1[9] = param_2[3];
  param_1[10] = 0;
  puVar1 = (undefined4 *)deallocate_105160();
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_011765b0(puVar1);
  }
  param_1[7] = uVar2;
  param_2[9] = &LAB_0116bec0;
  SampleFeeder_SetSource((void *)param_1[7],param_1[8],param_1[9] * 4,param_1[9]);
  return;
}

// FUN_0116c010 @ 0x0116c010 (SporeApp(V2).c:2143157) [code_label]
void FUN_0116c010(undefined4 *param_1, int param_2)
{
  extern uint LAB_0116bf40();
  uint uVar1;
  int iVar2;
  
  *param_1 = &LAB_0116bf40;
  uVar1 = FUN_01140a00(*(int *)(param_2 + 0x18));
  iVar2 = FUN_01158b90(uVar1);
  param_1[10] = iVar2;
  iVar2 = SNDDRV_getsamplechan(*(int *)(param_2 + 0x18));
  *(char *)(param_1 + 0xc) = (char)iVar2;
  param_1[7] = 0;
  param_1[8] = 0xffffffff;
  param_1[9] = 0;
  param_1[0xb] = 0;
  return;
}

// FUN_0116c060 @ 0x0116c060 (SporeApp(V2).c:2143178) [global_type_by_use]
#undef DAT_016e817c
#define DAT_016e817c (*(code * *)GIMG(0x16e817c))
undefined4 FUN_0116c060(int param_1, int param_2, undefined4 param_3, int param_4)
{
  uint uVar1;
  int iVar2;
  
  if (0 < param_2) {
    uVar1 = *(uint *)(param_1 + 0x28);
    do {
      iVar2 = (uVar1 - *(int *)(param_1 + 0x20)) + 1;
      if (param_2 < iVar2) {
        iVar2 = param_2;
      }
      (*DAT_016e817c)(iVar2,*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x20) * 2,param_4);
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + iVar2;
      param_2 = param_2 - iVar2;
      param_4 = param_4 + iVar2 * 4;
      uVar1 = *(uint *)(param_1 + 0x28);
      if (uVar1 < *(uint *)(param_1 + 0x20)) {
        *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x24);
      }
    } while (0 < param_2);
  }
  return 1;
}
#undef DAT_016e817c
#define DAT_016e817c (*(undefined * *)GIMG(0x16e817c))

// FUN_0116c1a0 @ 0x0116c1a0 (SporeApp(V2).c:2143206) [frame]
void FUN_0116c1a0(void *this, uint param_1, short *param_2, float *param_3)
{
  GHIDRA_FRAME(0x78);
  undefined4 *puVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
#define local_74 GHIDRA_FVAR(short *, 0x74)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_60 GHIDRA_FARR(float, [4], 0x60)
#define local_50 GHIDRA_FARR(float, [4], 0x50)
#define local_40 GHIDRA_FARR(float, [4], 0x40)
#define local_30 GHIDRA_FARR(float, [4], 0x30)
#define local_20 GHIDRA_FARR(float, [7], 0x20)
  
  local_74 = param_2;
  uVar3 = param_1 & 0xfffffffc;
  iVar6 = param_1 - uVar3;
  if (0 < (int)uVar3) {
    local_68 = (uVar3 - 1 >> 2) + 1;
    do {
      iVar7 = 0;
      iVar5 = 0;
      do {
        uVar3 = (uint)*(short *)(iVar7 + (int)local_74);
        iVar4 = 0x1f;
        if (uVar3 != 0) {
          for (; uVar3 >> iVar4 == 0; iVar4 = iVar4 + -1) {
          }
        }
        iVar4 = 0xd - iVar4;
        if (8 < iVar4) {
          iVar4 = 8;
        }
        puVar1 = *(undefined4 **)((int)this + iVar4 * 4 + 0x48);
        *(undefined4 *)((int)local_50 + iVar5) = *puVar1;
        *(float *)((int)local_60 + iVar5) = (float)(int)uVar3;
        iVar7 = iVar7 + 2;
        *(undefined4 *)((int)local_40 + iVar5) = puVar1[1];
        *(undefined4 *)((int)local_30 + iVar5) = puVar1[2];
        *(undefined4 *)((int)local_20 + iVar5) = puVar1[3];
        iVar5 = iVar5 + 4;
      } while (iVar7 < 8);
      local_74 = local_74 + 4;
      *param_3 = local_60[0] * local_40[0] + local_50[0] +
                 local_60[0] * local_60[0] * local_60[0] * local_20[0] +
                 local_60[0] * local_60[0] * local_30[0];
      param_3[1] = local_60[1] * local_40[1] + local_50[1] +
                   local_60[1] * local_60[1] * local_60[1] * local_20[1] +
                   local_60[1] * local_60[1] * local_30[1];
      param_3[2] = local_60[2] * local_40[2] + local_50[2] +
                   local_60[2] * local_60[2] * local_60[2] * local_20[2] +
                   local_60[2] * local_60[2] * local_30[2];
      param_3[3] = local_60[3] * local_40[3] + local_50[3] +
                   local_60[3] * local_60[3] * local_60[3] * local_20[3] +
                   local_60[3] * local_60[3] * local_30[3];
      param_3 = param_3 + 4;
      local_68 = local_68 + -1;
    } while (local_68 != 0);
  }
  if (0 < iVar6) {
    do {
      iVar5 = 0x1f;
      if ((int)*local_74 != 0) {
        for (; (uint)(int)*local_74 >> iVar5 == 0; iVar5 = iVar5 + -1) {
        }
      }
      iVar5 = 0xd - iVar5;
      if (8 < iVar5) {
        iVar5 = 8;
      }
      pfVar2 = *(float **)((int)this + iVar5 * 4 + 0x48);
      fVar8 = (float)(int)*local_74;
      *param_3 = *pfVar2 + pfVar2[3] * fVar8 * fVar8 * fVar8 + pfVar2[2] * fVar8 * fVar8 +
                 pfVar2[1] * fVar8;
      local_74 = local_74 + 1;
      param_3 = param_3 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}
#undef local_74
#undef local_68
#undef local_60
#undef local_50
#undef local_40
#undef local_30
#undef local_20

// FUN_0116c330 @ 0x0116c330 (SporeApp(V2).c:2143295)
undefined4 * FUN_0116c330(undefined4 *param_1)
{
  FUN_01170210(param_1);
  *param_1 = &PTR_FUN_014daaa0;
  param_1[0x72] = 0;
  param_1[0x12] = &DAT_014da460;
  param_1[0x13] = &DAT_014da470;
  param_1[0x14] = &DAT_014da480;
  param_1[0x15] = &DAT_014da490;
  param_1[0x16] = &DAT_014da4a0;
  param_1[0x17] = &DAT_014da4b0;
  param_1[0x18] = &DAT_014da4c0;
  param_1[0x19] = &DAT_014da4d0;
  param_1[0x1a] = &DAT_014da4e0;
  return param_1;
}

// FUN_0116c390 @ 0x0116c390 (SporeApp(V2).c:2143315)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_0116c390(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014daaa0;
  if (param_1[0x72] != 0) {
    FUN_0112c850(DAT_016e61a8,param_1[0x72],(int *)0x0);
  }
  FUN_01170540(param_1);
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_0116c3c0 @ 0x0116c3c0 (SporeApp(V2).c:2143328)
void FUN_0116c3c0(void *this, int param_1, byte *param_2, int param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  short *psVar7;
  uint uVar8;
  int local_c;
  
  iVar2 = param_1 * 0x7c;
  iVar1 = (int)(param_2 + param_1 * 2) * 0x18;
  psVar6 = (short *)(&DAT_014da570 + (uint)*(byte *)((int)this + 0x30) * 0x3c);
  if ((*(char *)((int)this + iVar1 + 0x77) == '\0') ||
     (*(char *)((int)this + iVar1 + 0x78) != '\x02')) {
    iVar4 = 0x16;
  }
  else if (*(char *)((int)this + iVar1 + 0x79) == '\0') {
    iVar4 = 0;
  }
  else {
    iVar4 = (-(uint)(*(byte *)((int)this + 0x30) < 3) & 0xfffffffe) + 8;
  }
  param_1 = 0;
  if (0 < iVar4) {
    psVar7 = psVar6;
    do {
      iVar3 = (int)*(short *)((int)this + ((iVar2 + 0xd0) - (int)psVar6) + (int)psVar7);
      if (*(char *)((int)this + iVar1 + 0x83) != '\0') {
        iVar3 = iVar3 + (char)(&DAT_014da040)[param_1];
      }
      if (*(float *)(PTR_DAT_015c4620 +
                    (iVar3 << ((byte)*(undefined4 *)((int)this + iVar1 + 0x84) & 0x1f)) * 8) != 1.0)
      {
        FUN_01148da0((float *)(param_3 + *psVar7 * 4),
                     *(float *)(PTR_DAT_015c4620 +
                               (iVar3 << ((byte)*(undefined4 *)((int)this + iVar1 + 0x84) & 0x1f)) *
                               8),(int)psVar7[1] - (int)*psVar7);
      }
      param_1 = param_1 + 1;
      psVar7 = psVar7 + 1;
    } while (param_1 < iVar4);
  }
  if (iVar4 == 0x16) {
    uVar5 = 0xd;
  }
  else {
    uVar5 = 0;
    if (iVar4 != 0) {
      uVar5 = 3;
    }
  }
  if (uVar5 < 0xd) {
    param_2 = (byte *)(uVar5 + 0x2e + (int)psVar6);
    local_c = 0xd - uVar5;
    psVar6 = (short *)((int)this + uVar5 * 2 + iVar2 + 0x118);
    do {
      uVar5 = (uint)*param_2;
      uVar8 = param_2[1] - uVar5;
      if (*(float *)(PTR_DAT_015c4620 +
                    (((int)psVar6[-0xd] << ((byte)*(undefined4 *)((int)this + iVar1 + 0x84) & 0x1f))
                    + (uint)*(byte *)((int)this + iVar1 + 0x80) * 4) * 8) != 1.0) {
        FUN_01148da0((float *)(param_3 + uVar5 * 0xc),
                     *(float *)(PTR_DAT_015c4620 +
                               (((int)psVar6[-0xd] <<
                                ((byte)*(undefined4 *)((int)this + iVar1 + 0x84) & 0x1f)) +
                               (uint)*(byte *)((int)this + iVar1 + 0x80) * 4) * 8),uVar8);
      }
      iVar2 = uVar5 * 3 + uVar8;
      if (*(float *)(PTR_DAT_015c4620 +
                    (((int)*psVar6 << ((byte)*(undefined4 *)((int)this + iVar1 + 0x84) & 0x1f)) +
                    (uint)*(byte *)((int)this + iVar1 + 0x81) * 4) * 8) != 1.0) {
        FUN_01148da0((float *)(param_3 + iVar2 * 4),
                     *(float *)(PTR_DAT_015c4620 +
                               (((int)*psVar6 <<
                                ((byte)*(undefined4 *)((int)this + iVar1 + 0x84) & 0x1f)) +
                               (uint)*(byte *)((int)this + iVar1 + 0x81) * 4) * 8),uVar8);
      }
      if (*(float *)(PTR_DAT_015c4620 +
                    (((int)psVar6[0xd] << ((byte)*(undefined4 *)((int)this + iVar1 + 0x84) & 0x1f))
                    + (uint)*(byte *)((int)this + iVar1 + 0x82) * 4) * 8) != 1.0) {
        FUN_01148da0((float *)(param_3 + (uVar8 + iVar2) * 4),
                     *(float *)(PTR_DAT_015c4620 +
                               (((int)psVar6[0xd] <<
                                ((byte)*(undefined4 *)((int)this + iVar1 + 0x84) & 0x1f)) +
                               (uint)*(byte *)((int)this + iVar1 + 0x82) * 4) * 8),uVar8);
      }
      param_2 = param_2 + 1;
      psVar6 = psVar6 + 1;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}

// FUN_0116c600 @ 0x0116c600 (SporeApp(V2).c:2143428) [ci_lift, regvars]
void FUN_0116c600_ghidra(void)
{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *in_EAX;
  float *pfVar10;
  
  if (((uint)in_EAX & 0xf) == 0) {
    pfVar10 = in_EAX + 0x240;
    do {
      fVar2 = *in_EAX;
      fVar4 = in_EAX[1];
      fVar6 = in_EAX[2];
      fVar8 = in_EAX[3];
      fVar3 = in_EAX[4];
      fVar5 = in_EAX[5];
      fVar7 = in_EAX[6];
      fVar9 = in_EAX[7];
      *in_EAX = (fVar2 + in_EAX[0x240]) * 0.70710677;
      in_EAX[1] = (fVar4 + in_EAX[0x241]) * 0.70710677;
      in_EAX[2] = (fVar6 + in_EAX[0x242]) * 0.70710677;
      in_EAX[3] = (fVar8 + in_EAX[0x243]) * 0.70710677;
      in_EAX[0x240] = (fVar2 - in_EAX[0x240]) * 0.70710677;
      in_EAX[0x241] = (fVar4 - in_EAX[0x241]) * 0.70710677;
      in_EAX[0x242] = (fVar6 - in_EAX[0x242]) * 0.70710677;
      in_EAX[0x243] = (fVar8 - in_EAX[0x243]) * 0.70710677;
      in_EAX[4] = (fVar3 + in_EAX[0x244]) * 0.70710677;
      in_EAX[5] = (fVar5 + in_EAX[0x245]) * 0.70710677;
      in_EAX[6] = (fVar7 + in_EAX[0x246]) * 0.70710677;
      in_EAX[7] = (fVar9 + in_EAX[0x247]) * 0.70710677;
      in_EAX[0x244] = (fVar3 - in_EAX[0x244]) * 0.70710677;
      in_EAX[0x245] = (fVar5 - in_EAX[0x245]) * 0.70710677;
      in_EAX[0x246] = (fVar7 - in_EAX[0x246]) * 0.70710677;
      in_EAX[0x247] = (fVar9 - in_EAX[0x247]) * 0.70710677;
      in_EAX = in_EAX + 8;
    } while (in_EAX != pfVar10);
    return;
  }
  if (in_EAX != in_EAX + 0x240) {
    pfVar10 = in_EAX + 1;
    do {
      fVar2 = pfVar10[-1];
      fVar3 = *pfVar10;
      fVar4 = pfVar10[1];
      pfVar10[-1] = (fVar2 + pfVar10[0x23f]) * 0.70710677;
      pfVar10[0x23f] = (fVar2 - pfVar10[0x23f]) * 0.70710677;
      *pfVar10 = (pfVar10[0x240] + *pfVar10) * 0.70710677;
      pfVar10[0x240] = (fVar3 - pfVar10[0x240]) * 0.70710677;
      pfVar10[1] = (pfVar10[0x241] + pfVar10[1]) * 0.70710677;
      pfVar10[0x241] = (fVar4 - pfVar10[0x241]) * 0.70710677;
      pfVar1 = pfVar10 + 2;
      pfVar10 = pfVar10 + 3;
    } while (pfVar1 != in_EAX + 0x240);
  }
  return;
}

// FUN_0116c750 @ 0x0116c750 (SporeApp(V2).c:2143497) [ci_lift, code_label, frame]
void FUN_0116c750_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x2440);
  extern uint LAB_0116dc5a();
  short *psVar1;
  float fVar2;
  undefined4 uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  short sVar7;
  bool bVar8;
  bool bVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined *puVar18;
  float *pfVar19;
  int iVar20;
  uint *puVar21;
  float fVar22;
#define local_243c GHIDRA_FVAR(int, 0x243c)
#define local_2438 GHIDRA_FVAR(int, 0x2438)
#define local_2434 GHIDRA_FVAR(byte *, 0x2434)
#define local_242c GHIDRA_FVAR(uint, 0x242c)
#define local_2428 GHIDRA_FVAR(int, 0x2428)
#define local_2424 GHIDRA_FVAR(byte *, 0x2424)
#define local_2420 GHIDRA_FVAR(int, 0x2420)
#define afStack_2408 GHIDRA_FARR(float, [576], 0x2408)
#define afStack_1b08 GHIDRA_FARR(float, [576], 0x1b08)
#define local_1208 GHIDRA_FARR(uint, [576], 0x1208)
#define afStack_908 GHIDRA_FARR(float, [575], 0x908)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  uStack_c = 0x116c760;
  if ((*(char *)((int)this + 0x37) == '\x01') && ((*(byte *)((int)this + 0x38) & 1) != 0)) {
    bVar8 = true;
  }
  else {
    bVar8 = false;
  }
  if ((*(char *)((int)this + 0x37) != '\x01') ||
     (bVar9 = true, (*(byte *)((int)this + 0x38) & 2) == 0)) {
    bVar9 = false;
  }
  if (!bVar8) {
    if (bVar9) {
      FUN_0116c600();
    }
    return;
  }
  iVar17 = param_1 * 0x18;
  uVar10 = *(ushort *)((int)this + iVar17 + 0x74) & 1;
  puVar21 = local_1208;
  for (iVar11 = 0x240; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar21 = 7;
    puVar21 = puVar21 + 1;
  }
  if ((*(char *)((int)this + iVar17 + 0x77) == '\0') ||
     (*(char *)((int)this + iVar17 + 0x78) != '\x02')) {
    iVar13 = 0x1f;
    iVar17 = 0x11;
    iVar11 = 0;
    iVar20 = 0x46e;
    do {
      if (*(float *)(param_2 + (iVar20 + iVar17) * 4) != 0.0) {
        iVar11 = iVar17 + iVar13 * 0x12;
        break;
      }
      iVar17 = iVar17 + -1;
      if (iVar17 < 0) {
        iVar13 = iVar13 + -1;
        iVar20 = iVar20 + -0x12;
        iVar17 = 0x11;
      }
    } while (0x23f < iVar20);
    uVar12 = (uint)*(byte *)((int)this + 0x30);
    iVar17 = 0;
    if (*(short *)(&DAT_014da570 + uVar12 * 0x3c) <= iVar11) {
      puVar18 = &DAT_014da570 + uVar12 * 0x3c;
      do {
        psVar1 = (short *)(puVar18 + 2);
        puVar18 = puVar18 + 2;
        iVar17 = iVar17 + 1;
      } while (*psVar1 <= iVar11);
    }
    iVar11 = (int)*(short *)(&DAT_014da570 + (uVar12 * 0x1e + iVar17) * 2);
    if (iVar17 < 0x15) {
      local_2434 = &DAT_014da570 + (iVar17 + (uint)*(byte *)((int)this + 0x30) * 0x1e) * 2;
      do {
        local_243c = (int)*(short *)((int)local_2434 + 2) - (int)*(short *)local_2434;
        if (3 < local_243c) {
          uVar12 = (uint)*(short *)((int)this + iVar17 * 2 + 0x14c);
          iVar20 = (local_243c - 4U >> 2) + 1;
          local_243c = local_243c + iVar20 * -4;
          do {
            local_1208[iVar11] = uVar12;
            if (uVar12 != 7) {
              if (*(char *)((int)this + 0x2f) == '\0') {
                afStack_908[iVar11] = *(float *)(&DAT_014da6d8 + uVar12 * 4);
              }
              else if (uVar12 == 0) {
                afStack_2408[iVar11] = 1.0;
                afStack_1b08[iVar11] = 1.0;
              }
              else if ((uVar12 & 1) == 0) {
                fVar2 = *(float *)(&DAT_014da718 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                afStack_2408[iVar11] = 1.0;
                afStack_1b08[iVar11] = fVar2;
              }
              else {
                fVar2 = *(float *)(&DAT_014da718 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                afStack_1b08[iVar11] = 1.0;
                afStack_2408[iVar11] = fVar2;
              }
            }
            local_1208[iVar11 + 1] = uVar12;
            if (uVar12 != 7) {
              if (*(char *)((int)this + 0x2f) == '\0') {
                afStack_908[iVar11 + 1] = *(float *)(&DAT_014da6d8 + uVar12 * 4);
              }
              else if (uVar12 == 0) {
                afStack_2408[iVar11 + 1] = 1.0;
                afStack_1b08[iVar11 + 1] = 1.0;
              }
              else if ((uVar12 & 1) == 0) {
                fVar2 = *(float *)(&DAT_014da718 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                afStack_2408[iVar11 + 1] = 1.0;
                afStack_1b08[iVar11 + 1] = fVar2;
              }
              else {
                fVar2 = *(float *)(&DAT_014da718 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                afStack_1b08[iVar11 + 1] = 1.0;
                afStack_2408[iVar11 + 1] = fVar2;
              }
            }
            local_1208[iVar11 + 2] = uVar12;
            if (uVar12 != 7) {
              if (*(char *)((int)this + 0x2f) == '\0') {
                afStack_908[iVar11 + 2] = *(float *)(&DAT_014da6d8 + uVar12 * 4);
              }
              else if (uVar12 == 0) {
                afStack_2408[iVar11 + 2] = 1.0;
                afStack_1b08[iVar11 + 2] = 1.0;
              }
              else if ((uVar12 & 1) == 0) {
                fVar2 = *(float *)(&DAT_014da718 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                afStack_2408[iVar11 + 2] = 1.0;
                afStack_1b08[iVar11 + 2] = fVar2;
              }
              else {
                fVar2 = *(float *)(&DAT_014da718 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                afStack_1b08[iVar11 + 2] = 1.0;
                afStack_2408[iVar11 + 2] = fVar2;
              }
            }
            local_1208[iVar11 + 3] = uVar12;
            if (uVar12 != 7) {
              if (*(char *)((int)this + 0x2f) == '\0') {
                afStack_908[iVar11 + 3] = *(float *)(&DAT_014da6d8 + uVar12 * 4);
              }
              else if (uVar12 == 0) {
                afStack_2408[iVar11 + 3] = 1.0;
                afStack_1b08[iVar11 + 3] = 1.0;
              }
              else if ((uVar12 & 1) == 0) {
                fVar2 = *(float *)(&DAT_014da718 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                afStack_2408[iVar11 + 3] = 1.0;
                afStack_1b08[iVar11 + 3] = fVar2;
              }
              else {
                fVar2 = *(float *)(&DAT_014da718 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                afStack_1b08[iVar11 + 3] = 1.0;
                afStack_2408[iVar11 + 3] = fVar2;
              }
            }
            iVar11 = iVar11 + 4;
            iVar20 = iVar20 + -1;
          } while (iVar20 != 0);
        }
        if (0 < local_243c) {
          uVar12 = (uint)*(short *)((int)this + iVar17 * 2 + 0x14c);
          puVar21 = local_1208 + iVar11;
          for (iVar20 = local_243c; iVar20 != 0; iVar20 = iVar20 + -1) {
            *puVar21 = uVar12;
            puVar21 = puVar21 + 1;
          }
          do {
            if (uVar12 != 7) {
              if (*(char *)((int)this + 0x2f) == '\0') {
                afStack_908[iVar11] = *(float *)(&DAT_014da6d8 + uVar12 * 4);
              }
              else if (uVar12 == 0) {
                afStack_2408[iVar11] = 1.0;
                afStack_1b08[iVar11] = 1.0;
              }
              else if ((uVar12 & 1) == 0) {
                fVar2 = *(float *)(&DAT_014da718 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                afStack_2408[iVar11] = 1.0;
                afStack_1b08[iVar11] = fVar2;
              }
              else {
                fVar2 = *(float *)(&DAT_014da718 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                afStack_1b08[iVar11] = 1.0;
                afStack_2408[iVar11] = fVar2;
              }
            }
            local_243c = local_243c + -1;
            iVar11 = iVar11 + 1;
          } while (0 < local_243c);
        }
        local_2434 = (byte *)((int)local_2434 + 2);
        iVar17 = iVar17 + 1;
      } while (iVar17 < 0x15);
    }
    sVar7 = *(short *)(&DAT_014da598 + (uint)*(byte *)((int)this + 0x30) * 0x3c);
    for (iVar17 = 0x240 - *(short *)(&DAT_014da59a + (uint)*(byte *)((int)this + 0x30) * 0x3c);
        3 < iVar17; iVar17 = iVar17 + -4) {
      if (0x23f < iVar11) goto LAB_0116dc5a;
      local_1208[iVar11] = local_1208[sVar7];
      cVar6 = *(char *)((int)this + 0x2f);
      if (cVar6 == '\0') {
        afStack_908[iVar11] = afStack_908[sVar7];
      }
      else {
        afStack_2408[iVar11] = afStack_2408[sVar7];
        afStack_1b08[iVar11] = afStack_1b08[sVar7];
      }
      iVar20 = iVar11 + 1;
      if (0x23f < iVar20) goto LAB_0116dc5a;
      local_1208[iVar20] = local_1208[sVar7];
      if (cVar6 == '\0') {
        afStack_908[iVar20] = afStack_908[sVar7];
      }
      else {
        afStack_2408[iVar20] = afStack_2408[sVar7];
        afStack_1b08[iVar20] = afStack_1b08[sVar7];
      }
      iVar20 = iVar11 + 2;
      if (0x23f < iVar20) goto LAB_0116dc5a;
      local_1208[iVar20] = local_1208[sVar7];
      if (cVar6 == '\0') {
        afStack_908[iVar20] = afStack_908[sVar7];
      }
      else {
        afStack_2408[iVar20] = afStack_2408[sVar7];
        afStack_1b08[iVar20] = afStack_1b08[sVar7];
      }
      iVar20 = iVar11 + 3;
      if (0x23f < iVar20) goto LAB_0116dc5a;
      local_1208[iVar20] = local_1208[sVar7];
      if (cVar6 == '\0') {
        afStack_908[iVar20] = afStack_908[sVar7];
      }
      else {
        afStack_2408[iVar20] = afStack_2408[sVar7];
        afStack_1b08[iVar20] = afStack_1b08[sVar7];
      }
      iVar11 = iVar11 + 4;
    }
    if (0 < iVar17) {
      iVar11 = iVar11 * 4;
      do {
        if (0x8ff < iVar11) break;
        cVar6 = *(char *)((int)this + 0x2f);
        *(uint *)((int)local_1208 + iVar11) = local_1208[sVar7];
        if (cVar6 == '\0') {
          *(float *)((int)afStack_908 + iVar11) = afStack_908[sVar7];
        }
        else {
          *(float *)((int)afStack_2408 + iVar11) = afStack_2408[sVar7];
          *(float *)((int)afStack_1b08 + iVar11) = afStack_1b08[sVar7];
        }
        iVar17 = iVar17 + -1;
        iVar11 = iVar11 + 4;
      } while (0 < iVar17);
    }
  }
  else {
    iVar11 = (uint)*(byte *)((int)this + 0x30) * 0x3c;
    local_243c = 0;
    if (*(char *)((int)this + iVar17 + 0x79) == '\0') {
      uVar12 = (uint)*(byte *)((int)this + 0x30);
      bVar4 = (&DAT_014da5a8)[uVar12 * 0x3c];
      uVar16 = (uint)(byte)(&DAT_014da5a9)[uVar12 * 0x3c];
      iVar17 = (byte)(&DAT_014da5aa)[uVar12 * 0x3c] - uVar16;
      local_242c = 0x17;
      do {
        iVar13 = -1;
        iVar20 = 0xc;
        do {
          iVar14 = (uint)(byte)(&DAT_014da59f)[iVar20 + iVar11] -
                   (uint)(byte)(&UNK_014da59e)[iVar20 + iVar11];
          if (0 < iVar14) {
            pfVar19 = (float *)(param_2 + 0x900 +
                               ((local_243c + 1) * iVar14 + -1 +
                               (uint)(byte)(&UNK_014da59e)[iVar20 + iVar11] * 3) * 4);
            iVar15 = iVar20;
            do {
              iVar20 = iVar15;
              if (*pfVar19 != 0.0) {
                iVar20 = -10;
                iVar14 = -10;
                iVar13 = iVar15;
              }
              iVar14 = iVar14 + -1;
              pfVar19 = pfVar19 + -1;
              iVar15 = iVar20;
            } while (0 < iVar14);
          }
          iVar20 = iVar20 + -1;
        } while (-1 < iVar20);
        local_2438 = iVar13 + 1;
        if (local_2438 < 0xc) {
          local_2434 = &UNK_014da5a0 + (uint)*(byte *)((int)this + 0x30) * 0x3c + iVar13;
          do {
            iVar20 = (uint)*local_2434 - (uint)local_2434[-1];
            iVar13 = local_243c * iVar20 + (uint)local_2434[-1] * 3;
            if (3 < iVar20) {
              uVar12 = (uint)*(short *)((int)this + (local_242c + local_2438) * 2 + 0x14c);
              local_2420 = (iVar20 - 4U >> 2) + 1;
              iVar20 = iVar20 + local_2420 * -4;
              do {
                local_1208[iVar13] = uVar12;
                if (uVar12 != 7) {
                  if (*(char *)((int)this + 0x2f) == '\0') {
                    afStack_908[iVar13] = *(float *)(&DAT_014da6d8 + uVar12 * 4);
                  }
                  else if (uVar12 == 0) {
                    afStack_2408[iVar13] = 1.0;
                    afStack_1b08[iVar13] = 1.0;
                  }
                  else if ((uVar12 & 1) == 0) {
                    fVar2 = *(float *)(&DAT_014da718 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                    afStack_2408[iVar13] = 1.0;
                    afStack_1b08[iVar13] = fVar2;
                  }
                  else {
                    fVar2 = *(float *)(&DAT_014da718 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                    afStack_1b08[iVar13] = 1.0;
                    afStack_2408[iVar13] = fVar2;
                  }
                }
                local_1208[iVar13 + 1] = uVar12;
                if (uVar12 != 7) {
                  if (*(char *)((int)this + 0x2f) == '\0') {
                    afStack_908[iVar13 + 1] = *(float *)(&DAT_014da6d8 + uVar12 * 4);
                  }
                  else if (uVar12 == 0) {
                    afStack_2408[iVar13 + 1] = 1.0;
                    afStack_1b08[iVar13 + 1] = 1.0;
                  }
                  else if ((uVar12 & 1) == 0) {
                    fVar2 = *(float *)(&DAT_014da718 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                    afStack_2408[iVar13 + 1] = 1.0;
                    afStack_1b08[iVar13 + 1] = fVar2;
                  }
                  else {
                    fVar2 = *(float *)(&DAT_014da718 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                    afStack_1b08[iVar13 + 1] = 1.0;
                    afStack_2408[iVar13 + 1] = fVar2;
                  }
                }
                local_1208[iVar13 + 2] = uVar12;
                if (uVar12 != 7) {
                  if (*(char *)((int)this + 0x2f) == '\0') {
                    afStack_908[iVar13 + 2] = *(float *)(&DAT_014da6d8 + uVar12 * 4);
                  }
                  else if (uVar12 == 0) {
                    afStack_2408[iVar13 + 2] = 1.0;
                    afStack_1b08[iVar13 + 2] = 1.0;
                  }
                  else if ((uVar12 & 1) == 0) {
                    fVar2 = *(float *)(&DAT_014da718 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                    afStack_2408[iVar13 + 2] = 1.0;
                    afStack_1b08[iVar13 + 2] = fVar2;
                  }
                  else {
                    fVar2 = *(float *)(&DAT_014da718 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                    afStack_1b08[iVar13 + 2] = 1.0;
                    afStack_2408[iVar13 + 2] = fVar2;
                  }
                }
                local_1208[iVar13 + 3] = uVar12;
                if (uVar12 != 7) {
                  if (*(char *)((int)this + 0x2f) == '\0') {
                    afStack_908[iVar13 + 3] = *(float *)(&DAT_014da6d8 + uVar12 * 4);
                  }
                  else if (uVar12 == 0) {
                    afStack_2408[iVar13 + 3] = 1.0;
                    afStack_1b08[iVar13 + 3] = 1.0;
                  }
                  else if ((uVar12 & 1) == 0) {
                    fVar2 = *(float *)(&DAT_014da718 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                    afStack_2408[iVar13 + 3] = 1.0;
                    afStack_1b08[iVar13 + 3] = fVar2;
                  }
                  else {
                    fVar2 = *(float *)(&DAT_014da718 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                    afStack_1b08[iVar13 + 3] = 1.0;
                    afStack_2408[iVar13 + 3] = fVar2;
                  }
                }
                iVar13 = iVar13 + 4;
                local_2420 = local_2420 + -1;
              } while (local_2420 != 0);
            }
            if (0 < iVar20) {
              uVar12 = (uint)*(short *)((int)this + (local_242c + local_2438) * 2 + 0x14c);
              iVar14 = iVar13 * 4;
              puVar21 = local_1208 + iVar13;
              for (iVar15 = iVar20; iVar15 != 0; iVar15 = iVar15 + -1) {
                *puVar21 = uVar12;
                puVar21 = puVar21 + 1;
              }
              do {
                if (uVar12 != 7) {
                  if (*(char *)((int)this + 0x2f) == '\0') {
                    *(undefined4 *)((int)afStack_908 + iVar14) =
                         *(undefined4 *)(&DAT_014da6d8 + uVar12 * 4);
                  }
                  else if (uVar12 == 0) {
                    *(undefined4 *)((int)afStack_2408 + iVar14) = 0x3f800000;
                    *(undefined4 *)((int)afStack_1b08 + iVar14) = 0x3f800000;
                  }
                  else if ((uVar12 & 1) == 0) {
                    uVar3 = *(undefined4 *)(&DAT_014da718 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                    *(undefined4 *)((int)afStack_2408 + iVar14) = 0x3f800000;
                    *(undefined4 *)((int)afStack_1b08 + iVar14) = uVar3;
                  }
                  else {
                    uVar3 = *(undefined4 *)(&DAT_014da718 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4)
                    ;
                    *(undefined4 *)((int)afStack_1b08 + iVar14) = 0x3f800000;
                    *(undefined4 *)((int)afStack_2408 + iVar14) = uVar3;
                  }
                }
                iVar20 = iVar20 + -1;
                iVar14 = iVar14 + 4;
              } while (0 < iVar20);
            }
            local_2434 = local_2434 + 1;
            local_2438 = local_2438 + 1;
          } while (local_2438 < 0xc);
        }
        iVar13 = local_243c * iVar17 + uVar16 * 3;
        iVar14 = (uVar16 - bVar4) * local_243c + (uint)bVar4 * 3;
        iVar20 = iVar17;
        if (3 < iVar17) {
          cVar6 = *(char *)((int)this + 0x2f);
          iVar15 = (iVar17 - 4U >> 2) + 1;
          iVar20 = iVar17 + iVar15 * -4;
          do {
            local_1208[iVar13] = local_1208[iVar14];
            if (cVar6 == '\0') {
              afStack_908[iVar13] = afStack_908[iVar14];
            }
            else {
              afStack_2408[iVar13] = afStack_2408[iVar14];
              afStack_1b08[iVar13] = afStack_1b08[iVar14];
            }
            local_1208[iVar13 + 1] = local_1208[iVar14];
            if (cVar6 == '\0') {
              afStack_908[iVar13 + 1] = afStack_908[iVar14];
            }
            else {
              afStack_2408[iVar13 + 1] = afStack_2408[iVar14];
              afStack_1b08[iVar13 + 1] = afStack_1b08[iVar14];
            }
            local_1208[iVar13 + 2] = local_1208[iVar14];
            if (cVar6 == '\0') {
              afStack_908[iVar13 + 2] = afStack_908[iVar14];
            }
            else {
              afStack_2408[iVar13 + 2] = afStack_2408[iVar14];
              afStack_1b08[iVar13 + 2] = afStack_1b08[iVar14];
            }
            local_1208[iVar13 + 3] = local_1208[iVar14];
            if (cVar6 == '\0') {
              afStack_908[iVar13 + 3] = afStack_908[iVar14];
            }
            else {
              afStack_2408[iVar13 + 3] = afStack_2408[iVar14];
              afStack_1b08[iVar13 + 3] = afStack_1b08[iVar14];
            }
            iVar13 = iVar13 + 4;
            iVar15 = iVar15 + -1;
          } while (iVar15 != 0);
        }
        if (0 < iVar20) {
          cVar6 = *(char *)((int)this + 0x2f);
          iVar13 = iVar13 * 4;
          do {
            *(uint *)((int)local_1208 + iVar13) = local_1208[iVar14];
            if (cVar6 == '\0') {
              *(float *)((int)afStack_908 + iVar13) = afStack_908[iVar14];
            }
            else {
              *(float *)((int)afStack_2408 + iVar13) = afStack_2408[iVar14];
              *(float *)((int)afStack_1b08 + iVar13) = afStack_1b08[iVar14];
            }
            iVar20 = iVar20 + -1;
            iVar13 = iVar13 + 4;
          } while (0 < iVar20);
        }
        local_242c = local_242c + 0xd;
        local_243c = local_243c + 1;
      } while (local_242c < 0x3e);
    }
    else {
      uVar12 = (uint)*(byte *)((int)this + 0x30);
      bVar4 = (&DAT_014da5a8)[uVar12 * 0x3c];
      uVar16 = (uint)(byte)(&DAT_014da5a9)[uVar12 * 0x3c];
      bVar5 = (&DAT_014da5aa)[uVar12 * 0x3c];
      local_2434 = (byte *)0x0;
      local_242c = 0x17;
      do {
        iVar20 = 2;
        iVar17 = 0xc;
        do {
          iVar13 = (uint)(byte)(&DAT_014da59f)[iVar17 + iVar11] -
                   (uint)(byte)(&UNK_014da59e)[iVar17 + iVar11];
          if (0 < iVar13) {
            pfVar19 = (float *)(param_2 + 0x900 +
                               ((local_243c + 1) * iVar13 + -1 +
                               (uint)(byte)(&UNK_014da59e)[iVar17 + iVar11] * 3) * 4);
            iVar14 = iVar17;
            do {
              iVar17 = iVar14;
              if (*pfVar19 != 0.0) {
                iVar17 = -10;
                iVar13 = -10;
                iVar20 = iVar14;
              }
              iVar13 = iVar13 + -1;
              pfVar19 = pfVar19 + -1;
              iVar14 = iVar17;
            } while (0 < iVar13);
          }
          iVar17 = iVar17 + -1;
        } while (2 < iVar17);
        local_2438 = iVar20 + 1;
        if ((int)local_2434 < local_2438) {
          local_2434 = (byte *)local_2438;
        }
        if (local_2438 < 0xc) {
          local_2424 = &UNK_014da5a0 + (uint)*(byte *)((int)this + 0x30) * 0x3c + iVar20;
          do {
            iVar17 = (uint)*local_2424 - (uint)local_2424[-1];
            iVar20 = iVar17 * local_243c + (uint)local_2424[-1] * 3;
            if (3 < iVar17) {
              uVar12 = (uint)*(short *)((int)this + (local_242c + local_2438) * 2 + 0x14c);
              local_2428 = (iVar17 - 4U >> 2) + 1;
              iVar17 = iVar17 + local_2428 * -4;
              do {
                local_1208[iVar20] = uVar12;
                if (uVar12 != 7) {
                  if (*(char *)((int)this + 0x2f) == '\0') {
                    afStack_908[iVar20] = *(float *)(&DAT_014da6d8 + uVar12 * 4);
                  }
                  else if (uVar12 == 0) {
                    afStack_2408[iVar20] = 1.0;
                    afStack_1b08[iVar20] = 1.0;
                  }
                  else if ((uVar12 & 1) == 0) {
                    fVar2 = *(float *)(&DAT_014da718 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                    afStack_2408[iVar20] = 1.0;
                    afStack_1b08[iVar20] = fVar2;
                  }
                  else {
                    fVar2 = *(float *)(&DAT_014da718 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                    afStack_1b08[iVar20] = 1.0;
                    afStack_2408[iVar20] = fVar2;
                  }
                }
                local_1208[iVar20 + 1] = uVar12;
                if (uVar12 != 7) {
                  if (*(char *)((int)this + 0x2f) == '\0') {
                    afStack_908[iVar20 + 1] = *(float *)(&DAT_014da6d8 + uVar12 * 4);
                  }
                  else if (uVar12 == 0) {
                    afStack_2408[iVar20 + 1] = 1.0;
                    afStack_1b08[iVar20 + 1] = 1.0;
                  }
                  else if ((uVar12 & 1) == 0) {
                    fVar2 = *(float *)(&DAT_014da718 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                    afStack_2408[iVar20 + 1] = 1.0;
                    afStack_1b08[iVar20 + 1] = fVar2;
                  }
                  else {
                    fVar2 = *(float *)(&DAT_014da718 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                    afStack_1b08[iVar20 + 1] = 1.0;
                    afStack_2408[iVar20 + 1] = fVar2;
                  }
                }
                local_1208[iVar20 + 2] = uVar12;
                if (uVar12 != 7) {
                  if (*(char *)((int)this + 0x2f) == '\0') {
                    afStack_908[iVar20 + 2] = *(float *)(&DAT_014da6d8 + uVar12 * 4);
                  }
                  else if (uVar12 == 0) {
                    afStack_2408[iVar20 + 2] = 1.0;
                    afStack_1b08[iVar20 + 2] = 1.0;
                  }
                  else if ((uVar12 & 1) == 0) {
                    fVar2 = *(float *)(&DAT_014da718 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                    afStack_2408[iVar20 + 2] = 1.0;
                    afStack_1b08[iVar20 + 2] = fVar2;
                  }
                  else {
                    fVar2 = *(float *)(&DAT_014da718 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                    afStack_1b08[iVar20 + 2] = 1.0;
                    afStack_2408[iVar20 + 2] = fVar2;
                  }
                }
                local_1208[iVar20 + 3] = uVar12;
                if (uVar12 != 7) {
                  if (*(char *)((int)this + 0x2f) == '\0') {
                    afStack_908[iVar20 + 3] = *(float *)(&DAT_014da6d8 + uVar12 * 4);
                  }
                  else if (uVar12 == 0) {
                    afStack_2408[iVar20 + 3] = 1.0;
                    afStack_1b08[iVar20 + 3] = 1.0;
                  }
                  else if ((uVar12 & 1) == 0) {
                    fVar2 = *(float *)(&DAT_014da718 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                    afStack_2408[iVar20 + 3] = 1.0;
                    afStack_1b08[iVar20 + 3] = fVar2;
                  }
                  else {
                    fVar2 = *(float *)(&DAT_014da718 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                    afStack_1b08[iVar20 + 3] = 1.0;
                    afStack_2408[iVar20 + 3] = fVar2;
                  }
                }
                iVar20 = iVar20 + 4;
                local_2428 = local_2428 + -1;
              } while (local_2428 != 0);
            }
            if (0 < iVar17) {
              uVar12 = (uint)*(short *)((int)this + (local_242c + local_2438) * 2 + 0x14c);
              iVar13 = iVar20 * 4;
              puVar21 = local_1208 + iVar20;
              for (iVar14 = iVar17; iVar14 != 0; iVar14 = iVar14 + -1) {
                *puVar21 = uVar12;
                puVar21 = puVar21 + 1;
              }
              do {
                if (uVar12 != 7) {
                  if (*(char *)((int)this + 0x2f) == '\0') {
                    *(undefined4 *)((int)afStack_908 + iVar13) =
                         *(undefined4 *)(&DAT_014da6d8 + uVar12 * 4);
                  }
                  else if (uVar12 == 0) {
                    *(undefined4 *)((int)afStack_2408 + iVar13) = 0x3f800000;
                    *(undefined4 *)((int)afStack_1b08 + iVar13) = 0x3f800000;
                  }
                  else if ((uVar12 & 1) == 0) {
                    uVar3 = *(undefined4 *)(&DAT_014da718 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                    *(undefined4 *)((int)afStack_2408 + iVar13) = 0x3f800000;
                    *(undefined4 *)((int)afStack_1b08 + iVar13) = uVar3;
                  }
                  else {
                    uVar3 = *(undefined4 *)(&DAT_014da718 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4)
                    ;
                    *(undefined4 *)((int)afStack_1b08 + iVar13) = 0x3f800000;
                    *(undefined4 *)((int)afStack_2408 + iVar13) = uVar3;
                  }
                }
                iVar17 = iVar17 + -1;
                iVar13 = iVar13 + 4;
              } while (0 < iVar17);
            }
            local_2424 = local_2424 + 1;
            local_2438 = local_2438 + 1;
          } while (local_2438 < 0xc);
        }
        iVar17 = bVar5 - uVar16;
        iVar13 = (uVar16 - bVar4) * local_243c + (uint)bVar4 * 3;
        iVar20 = iVar17 * local_243c + uVar16 * 3;
        if (3 < iVar17) {
          cVar6 = *(char *)((int)this + 0x2f);
          iVar14 = (iVar17 - 4U >> 2) + 1;
          iVar17 = iVar17 + iVar14 * -4;
          do {
            local_1208[iVar20] = local_1208[iVar13];
            if (cVar6 == '\0') {
              afStack_908[iVar20] = afStack_908[iVar13];
            }
            else {
              afStack_2408[iVar20] = afStack_2408[iVar13];
              afStack_1b08[iVar20] = afStack_1b08[iVar13];
            }
            local_1208[iVar20 + 1] = local_1208[iVar13];
            if (cVar6 == '\0') {
              afStack_908[iVar20 + 1] = afStack_908[iVar13];
            }
            else {
              afStack_2408[iVar20 + 1] = afStack_2408[iVar13];
              afStack_1b08[iVar20 + 1] = afStack_1b08[iVar13];
            }
            local_1208[iVar20 + 2] = local_1208[iVar13];
            if (cVar6 == '\0') {
              afStack_908[iVar20 + 2] = afStack_908[iVar13];
            }
            else {
              afStack_2408[iVar20 + 2] = afStack_2408[iVar13];
              afStack_1b08[iVar20 + 2] = afStack_1b08[iVar13];
            }
            local_1208[iVar20 + 3] = local_1208[iVar13];
            if (cVar6 == '\0') {
              afStack_908[iVar20 + 3] = afStack_908[iVar13];
            }
            else {
              afStack_2408[iVar20 + 3] = afStack_2408[iVar13];
              afStack_1b08[iVar20 + 3] = afStack_1b08[iVar13];
            }
            iVar20 = iVar20 + 4;
            iVar14 = iVar14 + -1;
          } while (iVar14 != 0);
        }
        if (0 < iVar17) {
          cVar6 = *(char *)((int)this + 0x2f);
          iVar20 = iVar20 * 4;
          do {
            *(uint *)((int)local_1208 + iVar20) = local_1208[iVar13];
            if (cVar6 == '\0') {
              *(float *)((int)afStack_908 + iVar20) = afStack_908[iVar13];
            }
            else {
              *(float *)((int)afStack_2408 + iVar20) = afStack_2408[iVar13];
              *(float *)((int)afStack_1b08 + iVar20) = afStack_1b08[iVar13];
            }
            iVar17 = iVar17 + -1;
            iVar20 = iVar20 + 4;
          } while (0 < iVar17);
        }
        local_242c = local_242c + 0xd;
        local_243c = local_243c + 1;
      } while (local_242c < 0x3e);
      if ((int)local_2434 < 4) {
        iVar13 = 2;
        iVar11 = 0x11;
        iVar17 = -1;
        iVar20 = 0x264;
        do {
          if (*(float *)(param_2 + (iVar20 + iVar11) * 4) != 0.0) {
            iVar17 = iVar11 + iVar13 * 0x12;
            break;
          }
          iVar11 = iVar11 + -1;
          if (iVar11 < 0) {
            iVar13 = iVar13 + -1;
            iVar20 = iVar20 + -0x12;
            iVar11 = 0x11;
          }
        } while (0x23f < iVar20);
        uVar12 = (uint)*(byte *)((int)this + 0x30);
        iVar11 = 0;
        if (*(short *)(&DAT_014da570 + uVar12 * 0x3c) <= iVar17) {
          puVar18 = &DAT_014da570 + uVar12 * 0x3c;
          do {
            psVar1 = (short *)(puVar18 + 2);
            puVar18 = puVar18 + 2;
            iVar11 = iVar11 + 1;
          } while (*psVar1 <= iVar17);
        }
        iVar17 = (int)*(short *)(&DAT_014da570 + (uVar12 * 0x1e + iVar11) * 2);
        if (iVar11 < 8) {
          local_2434 = &DAT_014da570 + (iVar11 + (uint)*(byte *)((int)this + 0x30) * 0x1e) * 2;
          do {
            local_243c = (int)*(short *)((int)local_2434 + 2) - (int)*(short *)local_2434;
            if (3 < local_243c) {
              uVar12 = (uint)*(short *)((int)this + iVar11 * 2 + 0x14c);
              iVar20 = (local_243c - 4U >> 2) + 1;
              local_243c = local_243c + iVar20 * -4;
              do {
                local_1208[iVar17] = uVar12;
                if (uVar12 != 7) {
                  if (*(char *)((int)this + 0x2f) == '\0') {
                    afStack_908[iVar17] = *(float *)(&DAT_014da6d8 + uVar12 * 4);
                  }
                  else if (uVar12 == 0) {
                    afStack_2408[iVar17] = 1.0;
                    afStack_1b08[iVar17] = 1.0;
                  }
                  else if ((uVar12 & 1) == 0) {
                    fVar2 = *(float *)(&DAT_014da718 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                    afStack_2408[iVar17] = 1.0;
                    afStack_1b08[iVar17] = fVar2;
                  }
                  else {
                    fVar2 = *(float *)(&DAT_014da718 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                    afStack_1b08[iVar17] = 1.0;
                    afStack_2408[iVar17] = fVar2;
                  }
                }
                local_1208[iVar17 + 1] = uVar12;
                if (uVar12 != 7) {
                  if (*(char *)((int)this + 0x2f) == '\0') {
                    afStack_908[iVar17 + 1] = *(float *)(&DAT_014da6d8 + uVar12 * 4);
                  }
                  else if (uVar12 == 0) {
                    afStack_2408[iVar17 + 1] = 1.0;
                    afStack_1b08[iVar17 + 1] = 1.0;
                  }
                  else if ((uVar12 & 1) == 0) {
                    fVar2 = *(float *)(&DAT_014da718 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                    afStack_2408[iVar17 + 1] = 1.0;
                    afStack_1b08[iVar17 + 1] = fVar2;
                  }
                  else {
                    fVar2 = *(float *)(&DAT_014da718 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                    afStack_1b08[iVar17 + 1] = 1.0;
                    afStack_2408[iVar17 + 1] = fVar2;
                  }
                }
                local_1208[iVar17 + 2] = uVar12;
                if (uVar12 != 7) {
                  if (*(char *)((int)this + 0x2f) == '\0') {
                    afStack_908[iVar17 + 2] = *(float *)(&DAT_014da6d8 + uVar12 * 4);
                  }
                  else if (uVar12 == 0) {
                    afStack_2408[iVar17 + 2] = 1.0;
                    afStack_1b08[iVar17 + 2] = 1.0;
                  }
                  else if ((uVar12 & 1) == 0) {
                    fVar2 = *(float *)(&DAT_014da718 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                    afStack_2408[iVar17 + 2] = 1.0;
                    afStack_1b08[iVar17 + 2] = fVar2;
                  }
                  else {
                    fVar2 = *(float *)(&DAT_014da718 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                    afStack_1b08[iVar17 + 2] = 1.0;
                    afStack_2408[iVar17 + 2] = fVar2;
                  }
                }
                local_1208[iVar17 + 3] = uVar12;
                if (uVar12 != 7) {
                  if (*(char *)((int)this + 0x2f) == '\0') {
                    afStack_908[iVar17 + 3] = *(float *)(&DAT_014da6d8 + uVar12 * 4);
                  }
                  else if (uVar12 == 0) {
                    afStack_2408[iVar17 + 3] = 1.0;
                    afStack_1b08[iVar17 + 3] = 1.0;
                  }
                  else if ((uVar12 & 1) == 0) {
                    fVar2 = *(float *)(&DAT_014da718 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                    afStack_2408[iVar17 + 3] = 1.0;
                    afStack_1b08[iVar17 + 3] = fVar2;
                  }
                  else {
                    fVar2 = *(float *)(&DAT_014da718 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                    afStack_1b08[iVar17 + 3] = 1.0;
                    afStack_2408[iVar17 + 3] = fVar2;
                  }
                }
                iVar17 = iVar17 + 4;
                iVar20 = iVar20 + -1;
              } while (iVar20 != 0);
            }
            if (0 < local_243c) {
              uVar12 = (uint)*(short *)((int)this + iVar11 * 2 + 0x14c);
              puVar21 = local_1208 + iVar17;
              for (iVar20 = local_243c; iVar20 != 0; iVar20 = iVar20 + -1) {
                *puVar21 = uVar12;
                puVar21 = puVar21 + 1;
              }
              do {
                if (uVar12 != 7) {
                  if (*(char *)((int)this + 0x2f) == '\0') {
                    afStack_908[iVar17] = *(float *)(&DAT_014da6d8 + uVar12 * 4);
                  }
                  else if (uVar12 == 0) {
                    afStack_2408[iVar17] = 1.0;
                    afStack_1b08[iVar17] = 1.0;
                  }
                  else if ((uVar12 & 1) == 0) {
                    fVar2 = *(float *)(&DAT_014da718 + ((uVar12 >> 1) + uVar10 * 0x20) * 4);
                    afStack_2408[iVar17] = 1.0;
                    afStack_1b08[iVar17] = fVar2;
                  }
                  else {
                    fVar2 = *(float *)(&DAT_014da718 + ((uVar12 + 1 >> 1) + uVar10 * 0x20) * 4);
                    afStack_1b08[iVar17] = 1.0;
                    afStack_2408[iVar17] = fVar2;
                  }
                }
                local_243c = local_243c + -1;
                iVar17 = iVar17 + 1;
              } while (0 < local_243c);
            }
            local_2434 = (byte *)((int)local_2434 + 2);
            iVar11 = iVar11 + 1;
          } while (iVar11 < 8);
        }
      }
    }
  }
LAB_0116dc5a: ;
  iVar11 = 0;
  iVar17 = 0;
  do {
    iVar20 = 0;
    do {
      if (local_1208[iVar11] == 7) {
        if (bVar9) {
          fVar2 = *(float *)(param_2 + (iVar17 + iVar20) * 4);
          pfVar19 = (float *)(param_2 + (iVar17 + iVar20) * 4);
          fVar22 = *(float *)(param_2 + 0x900 + (iVar17 + iVar20) * 4);
          *(float *)(param_2 + 0x900 + (iVar17 + iVar20) * 4) = (fVar2 - fVar22) * 0.70710677;
          fVar22 = (fVar22 + fVar2) * 0.70710677;
LAB_0116dd27: ;
          *pfVar19 = fVar22;
        }
      }
      else {
        pfVar19 = (float *)(param_2 + (iVar17 + iVar20) * 4);
        if (*(char *)((int)this + 0x2f) == '\0') {
          fVar2 = afStack_908[iVar11];
          fVar22 = *pfVar19 / (fVar2 + 1.0);
          *(float *)(param_2 + 0x900 + (iVar17 + iVar20) * 4) = fVar22;
          fVar22 = fVar22 * fVar2;
          goto LAB_0116dd27;
        }
        fVar2 = *pfVar19;
        fVar22 = afStack_1b08[iVar11];
        *pfVar19 = afStack_2408[iVar11] * fVar2;
        *(float *)(param_2 + 0x900 + (iVar17 + iVar20) * 4) = fVar22 * fVar2;
      }
      iVar20 = iVar20 + 1;
      iVar11 = iVar11 + 1;
    } while (iVar20 < 0x12);
    iVar17 = iVar17 + 0x12;
    if (0x23f < iVar17) {
      return;
    }
  } while( true );
}
#undef local_243c
#undef local_2438
#undef local_2434
#undef local_242c
#undef local_2428
#undef local_2424
#undef local_2420
#undef afStack_2408
#undef afStack_1b08
#undef local_1208
#undef afStack_908
#undef uStack_c

// FUN_0116dd70 @ 0x0116dd70 (SporeApp(V2).c:2144443)
void FUN_0116dd70(void *this, int param_1, int param_2, undefined4 *param_3, undefined4 *param_4)
{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int local_28;
  
  puVar3 = param_4;
  puVar2 = param_3;
  iVar7 = param_2 + param_1 * 2;
  iVar6 = iVar7 * 0x18;
  if ((*(char *)((int)this + iVar7 * 0x18 + 0x77) != '\0') &&
     (*(char *)((int)this + iVar6 + 0x78) == '\x02')) {
    if (*(char *)((int)this + iVar6 + 0x79) != '\0') {
      iVar7 = 4;
      puVar8 = param_4 + 1;
      puVar4 = param_3 + 3;
      do {
        puVar8[-1] = puVar4[-3];
        iVar7 = iVar7 + -1;
        *puVar8 = *(undefined4 *)((int)param_3 + (-0x24 - (int)param_4) + (int)(puVar8 + 9));
        puVar8[1] = puVar4[-1];
        puVar8[2] = *puVar4;
        puVar8[3] = puVar4[1];
        puVar8[4] = puVar4[2];
        puVar8[5] = puVar4[3];
        puVar8[6] = puVar4[4];
        puVar8[7] = puVar4[5];
        puVar8 = puVar8 + 9;
        puVar4 = puVar4 + 9;
      } while (iVar7 != 0);
      uVar12 = (uint)(byte)(&DAT_014da5a1)[(uint)*(byte *)((int)this + 0x30) * 0x3c];
      puVar8 = (undefined4 *)
               ((byte)(&DAT_014da5a2)[(uint)*(byte *)((int)this + 0x30) * 0x3c] - uVar12);
      local_28 = 3;
      do {
        iVar7 = 0;
        param_3 = (undefined4 *)0x0;
        if (3 < (int)puVar8) {
          iVar6 = (int)puVar8 * 4;
          param_2 = uVar12 * 0xc + 4;
          param_4 = (undefined4 *)(uVar12 * 0xc + 0xc);
          puVar11 = (undefined4 *)((int)param_4 + (int)puVar3);
          iVar7 = (((uint)(puVar8 + -1) >> 2) + 1) * 0xc;
          puVar4 = puVar2 + uVar12 * 3 + 1;
          do {
            puVar11[-3] = puVar4[-1];
            iVar9 = (int)puVar4 + iVar6 + (-4 - (int)puVar2);
            puVar11[-2] = *(undefined4 *)((int)puVar2 + iVar9);
            puVar11[-1] = *(undefined4 *)((int)puVar2 + iVar9 + iVar6);
            iVar9 = param_2 + iVar6;
            *puVar11 = *puVar4;
            *(undefined4 *)((int)(puVar3 + 1) + (int)param_4) = *(undefined4 *)(iVar9 + (int)puVar2)
            ;
            param_2 = param_2 + 0x10;
            *(undefined4 *)((int)(puVar3 + 2) + (int)param_4) =
                 *(undefined4 *)(iVar9 + iVar6 + (int)puVar2);
            puVar11[3] = puVar4[1];
            iVar9 = (int)puVar4 + iVar6 + (4 - (int)puVar2);
            puVar11[4] = *(undefined4 *)(iVar9 + (int)puVar2);
            puVar11[5] = *(undefined4 *)(iVar9 + iVar6 + (int)puVar2);
            iVar9 = (int)puVar4 + iVar6 + (8 - (int)puVar2);
            puVar11[6] = puVar4[2];
            iVar10 = (int)puVar11 + (0x1c - (int)puVar3);
            *(undefined4 *)((int)puVar3 + iVar10) = *(undefined4 *)(iVar9 + (int)puVar2);
            param_3 = param_3 + 1;
            *(undefined4 *)((int)puVar3 + iVar10 + 4) = *(undefined4 *)(iVar9 + iVar6 + (int)puVar2)
            ;
            puVar11 = puVar11 + 0xc;
            puVar4 = puVar4 + 4;
            param_4 = param_4 + 0xc;
          } while (param_3 < (undefined4 *)((int)puVar8 - 3U));
        }
        if (param_3 < puVar8) {
          iVar9 = (int)puVar8 - (int)param_3;
          iVar6 = (uVar12 * 3 + (int)param_3) * 4;
          iVar7 = (iVar7 + uVar12 * 3) * 4;
          do {
            *(undefined4 *)(iVar7 + (int)puVar3) = *(undefined4 *)(iVar6 + (int)puVar2);
            iVar10 = iVar6 + (int)puVar8 * 4;
            *(undefined4 *)(iVar7 + 4 + (int)puVar3) = *(undefined4 *)(iVar10 + (int)puVar2);
            iVar6 = iVar6 + 4;
            iVar9 = iVar9 + -1;
            *(undefined4 *)(iVar7 + 8 + (int)puVar3) =
                 *(undefined4 *)(iVar10 + (int)puVar8 * 4 + (int)puVar2);
            iVar7 = iVar7 + 0xc;
          } while (iVar9 != 0);
        }
        local_28 = local_28 + 1;
        iVar7 = local_28 + (uint)*(byte *)((int)this + 0x30) * 0x3c;
        uVar12 = (uint)(byte)(&UNK_014da59e)[iVar7];
        puVar8 = (undefined4 *)((byte)(&DAT_014da59f)[iVar7] - uVar12);
      } while (local_28 < 0xd);
      return;
    }
    bVar1 = *(byte *)((int)this + 0x30);
    param_2 = 0;
    *param_4 = *param_3;
    param_4[1] = param_3[4];
    param_4[2] = param_3[8];
    param_4[3] = param_3[1];
    param_4[4] = param_3[5];
    param_4[5] = param_3[9];
    param_4[6] = param_3[2];
    param_4[7] = param_3[6];
    param_4[8] = param_3[10];
    param_4[9] = param_3[3];
    param_4[10] = param_3[7];
    param_4[0xb] = param_3[0xb];
    param_4[0xc] = param_3[0xc];
    param_4[0xd] = param_3[0x10];
    param_4[0xe] = param_3[0x14];
    param_4[0xf] = param_3[0xd];
    param_4[0x10] = param_3[0x11];
    param_4[0x11] = param_3[0x15];
    param_4[0x12] = param_3[0xe];
    param_4[0x13] = param_3[0x12];
    param_4[0x14] = param_3[0x16];
    param_4[0x15] = param_3[0xf];
    param_4[0x16] = param_3[0x13];
    param_4[0x17] = param_3[0x17];
    param_4[0x18] = param_3[0x18];
    param_4[0x19] = param_3[0x1c];
    param_4[0x1a] = param_3[0x20];
    param_4[0x1b] = param_3[0x19];
    param_4[0x1c] = param_3[0x1d];
    param_4[0x1d] = param_3[0x21];
    param_4[0x1e] = param_3[0x1a];
    param_4[0x1f] = param_3[0x1e];
    param_4[0x20] = param_3[0x22];
    param_4[0x21] = param_3[0x1b];
    param_4[0x22] = param_3[0x1f];
    param_4[0x23] = param_3[0x23];
    param_4 = (undefined4 *)0x24;
    param_3 = (undefined4 *)0x24;
    do {
      uVar12 = (uint)(byte)(&DAT_014cba00)[param_2 + (uint)bVar1 * 10];
      if (uVar12 != 0) {
        iVar7 = (uVar12 - 1 >> 1) + 1;
        puVar8 = (undefined4 *)((int)param_3 + iVar7 * 6);
        puVar4 = puVar2 + (int)param_4 + uVar12 * 2;
        puVar11 = puVar3 + (int)param_3 + 2;
        do {
          puVar11[-2] = puVar2[(int)param_4];
          param_4 = (undefined4 *)((int)param_4 + 2);
          puVar11[-1] = puVar4[-uVar12];
          puVar5 = puVar4 + 2;
          iVar7 = iVar7 + -1;
          *puVar11 = *puVar4;
          puVar11[1] = puVar5[uVar12 * -2 + -1];
          puVar11[2] = puVar5[-1 - uVar12];
          puVar11[3] = puVar4[1];
          puVar4 = puVar5;
          puVar11 = puVar11 + 6;
          param_3 = puVar8;
        } while (iVar7 != 0);
      }
      param_2 = param_2 + 1;
      param_4 = (undefined4 *)((int)param_4 + uVar12 * 2);
    } while (param_2 < 10);
  }
  return;
}

// FUN_0116e250 @ 0x0116e250 (SporeApp(V2).c:2144620)
float * FUN_0116e250(void *this, int param_1, int param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  
  pfVar4 = (float *)((int)this + (param_2 + param_1 * 2) * 0x18 + 0x70);
  if (*(char *)((int)pfVar4 + 7) != '\0') {
    if ((*(char *)(pfVar4 + 2) == '\x02') && (*(char *)((int)pfVar4 + 9) == '\0')) {
      return pfVar4;
    }
    if (((*(char *)((int)pfVar4 + 7) != '\0') && (*(char *)((int)pfVar4 + 9) != '\0')) &&
       (*(char *)(pfVar4 + 2) == '\x02')) {
      pfVar4 = param_3 + 0x12;
      goto LAB_0116e29c;
    }
  }
  pfVar4 = param_3 + 0x22e;
LAB_0116e29c: ;
  pfVar3 = param_3;
  if (param_3 < pfVar4) {
    uVar5 = (int)pfVar4 + (-1 - (int)param_3);
    pfVar3 = (float *)(uVar5 * 0x38e38e39);
    iVar6 = uVar5 / 0x48 + 1;
    do {
      pfVar4 = param_3 + 0x12;
      fVar1 = param_3[0x11];
      param_3[0x11] = fVar1 * 0.8574929 - *pfVar4 * -0.51449573;
      fVar2 = param_3[0x10];
      *pfVar4 = *pfVar4 * 0.8574929 - fVar1 * 0.51449573;
      param_3[0x10] = fVar2 * 0.881742 - param_3[0x13] * -0.47173196;
      fVar1 = param_3[0xf];
      param_3[0x13] = param_3[0x13] * 0.881742 - fVar2 * 0.47173196;
      param_3[0xf] = fVar1 * 0.94962865 - param_3[0x14] * -0.31337744;
      fVar2 = param_3[0xe];
      param_3[0x14] = param_3[0x14] * 0.94962865 - fVar1 * 0.31337744;
      param_3[0xe] = fVar2 * 0.9833146 - param_3[0x15] * -0.1819132;
      fVar1 = param_3[0xd];
      param_3[0x15] = param_3[0x15] * 0.9833146 - fVar2 * 0.1819132;
      param_3[0xd] = fVar1 * 0.9955178 - param_3[0x16] * -0.09457419;
      fVar2 = param_3[0xc];
      param_3[0x16] = param_3[0x16] * 0.9955178 - fVar1 * 0.09457419;
      param_3[0xc] = fVar2 * 0.9991606 - param_3[0x17] * -0.040965583;
      fVar1 = param_3[0xb];
      param_3[0x17] = param_3[0x17] * 0.9991606 - fVar2 * 0.040965583;
      param_3[0xb] = fVar1 * 0.9998992 - param_3[0x18] * -0.014198569;
      fVar2 = param_3[10];
      param_3[0x18] = param_3[0x18] * 0.9998992 - fVar1 * 0.014198569;
      param_3[10] = fVar2 * 0.99999315 - param_3[0x19] * -0.0036999746;
      param_3[0x19] = param_3[0x19] * 0.99999315 - fVar2 * 0.0036999746;
      iVar6 = iVar6 + -1;
      param_3 = pfVar4;
    } while (iVar6 != 0);
  }
  return pfVar3;
}

// FUN_0116e4f0 @ 0x0116e4f0 (SporeApp(V2).c:2144683)
void FUN_0116e4f0(float *param_1, float *param_2, float *param_3)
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
  float fVar25;
  
  param_3[0x44] = param_3[0x40] + param_3[0x44];
  param_3[0x40] = param_3[0x3c] + param_3[0x40];
  param_3[0x3c] = param_3[0x38] + param_3[0x3c];
  param_3[0x38] = param_3[0x34] + param_3[0x38];
  param_3[0x34] = param_3[0x30] + param_3[0x34];
  param_3[0x30] = param_3[0x2c] + param_3[0x30];
  param_3[0x2c] = param_3[0x28] + param_3[0x2c];
  fVar16 = *param_3;
  param_3[0x28] = param_3[0x24] + param_3[0x28];
  param_3[0x24] = param_3[0x20] + param_3[0x24];
  param_3[0x20] = param_3[0x1c] + param_3[0x20];
  param_3[0x1c] = param_3[0x18] + param_3[0x1c];
  param_3[0x18] = param_3[0x14] + param_3[0x18];
  param_3[0x14] = param_3[0x10] + param_3[0x14];
  param_3[0x10] = param_3[0xc] + param_3[0x10];
  param_3[0xc] = param_3[8] + param_3[0xc];
  param_3[8] = param_3[4] + param_3[8];
  fVar1 = fVar16 + param_3[4];
  param_3[0x44] = param_3[0x3c] + param_3[0x44];
  param_3[0x3c] = param_3[0x34] + param_3[0x3c];
  param_3[4] = fVar1;
  param_3[0x34] = param_3[0x2c] + param_3[0x34];
  fVar23 = param_3[0x10];
  param_3[0x2c] = param_3[0x24] + param_3[0x2c];
  param_3[0x24] = param_3[0x1c] + param_3[0x24];
  param_3[0x1c] = param_3[0x14] + param_3[0x1c];
  param_3[0x14] = param_3[0xc] + param_3[0x14];
  fVar2 = fVar1 + param_3[0xc];
  fVar4 = param_3[0x30] + fVar16 * 2.0;
  fVar14 = fVar23 * 1.8793852 + param_3[0x20] * 1.5320889 + param_3[0x40] * 0.34729636 + fVar4;
  fVar15 = ((((fVar23 + fVar16 * 2.0) - param_3[0x20]) - param_3[0x30]) - param_3[0x30]) -
           param_3[0x40];
  fVar21 = ((fVar4 - fVar23 * 0.34729636) - param_3[0x20] * 1.8793852) + param_3[0x40] * 1.5320889;
  fVar5 = ((fVar4 - fVar23 * 1.5320889) + param_3[0x20] * 0.34729636) - param_3[0x40] * 1.8793852;
  fVar18 = param_3[0x18] * 1.7320508;
  fVar9 = (((fVar16 - fVar23) + param_3[0x20]) - param_3[0x30]) + param_3[0x40];
  param_3[0xc] = fVar2;
  fVar16 = param_3[8];
  fVar23 = param_3[0x38];
  fVar4 = param_3[0x28];
  fVar10 = fVar16 * 1.9696155 + fVar18 + fVar4 * 1.2855753 + fVar23 * 0.6840403;
  fVar11 = ((fVar16 - fVar4) - fVar23) * 1.7320508;
  fVar12 = ((fVar16 * 1.2855753 - fVar18) - fVar4 * 0.6840403) + fVar23 * 1.9696155;
  fVar6 = ((fVar16 * 0.6840403 - fVar18) + fVar4 * 1.9696155) - fVar23 * 1.2855753;
  fVar16 = param_3[0x34] + fVar1 * 2.0;
  fVar7 = ((((param_3[0x14] + fVar1 * 2.0) - param_3[0x24]) - param_3[0x34]) - param_3[0x34]) -
          param_3[0x44];
  fVar13 = param_3[0x14] * 1.8793852 + param_3[0x24] * 1.5320889 + param_3[0x44] * 0.34729636 +
           fVar16;
  fVar17 = ((fVar16 - param_3[0x14] * 0.34729636) - param_3[0x24] * 1.8793852) +
           param_3[0x44] * 1.5320889;
  fVar19 = ((fVar16 - param_3[0x14] * 1.5320889) + param_3[0x24] * 0.34729636) -
           param_3[0x44] * 1.8793852;
  fVar16 = param_3[0x2c];
  fVar4 = ((((fVar1 - param_3[0x14]) + param_3[0x24]) - param_3[0x34]) + param_3[0x44]) * 0.70710677
  ;
  fVar23 = param_3[0x3c];
  fVar1 = param_3[0x1c] * 1.7320508;
  fVar20 = fVar2 * 1.9696155 + fVar1 + fVar16 * 1.2855753 + fVar23 * 0.6840403;
  fVar18 = ((fVar2 - fVar16) - fVar23) * 1.7320508;
  fVar22 = ((fVar2 * 1.2855753 - fVar1) - fVar16 * 0.6840403) + fVar23 * 1.9696155;
  fVar2 = ((fVar2 * 0.6840403 - fVar1) + fVar16 * 1.9696155) - fVar23 * 1.2855753;
  fVar16 = fVar10 + fVar14;
  fVar23 = (fVar20 + fVar13) * 0.5019099;
  fVar3 = fVar23 + fVar16;
  fVar16 = fVar16 - fVar23;
  fVar1 = (fVar18 + fVar7) * 0.5176381;
  fVar23 = fVar11 + fVar15;
  fVar24 = fVar1 + fVar23;
  fVar23 = fVar23 - fVar1;
  fVar1 = fVar12 + fVar21;
  fVar8 = (fVar7 - fVar18) * 1.9318516;
  fVar18 = (fVar22 + fVar17) * 0.55168897;
  fVar17 = (fVar17 - fVar22) * 1.1831008;
  fVar22 = fVar18 + fVar1;
  fVar1 = fVar1 - fVar18;
  fVar15 = fVar15 - fVar11;
  fVar7 = (fVar2 + fVar19) * 0.61038727;
  fVar18 = (fVar19 - fVar2) * 0.8717234;
  fVar11 = fVar6 + fVar5;
  fVar2 = fVar7 + fVar11;
  fVar11 = fVar11 - fVar7;
  fVar19 = fVar4 + fVar9;
  fVar9 = fVar9 - fVar4;
  fVar5 = fVar5 - fVar6;
  fVar25 = fVar18 + fVar5;
  fVar5 = fVar5 - fVar18;
  fVar21 = fVar21 - fVar12;
  fVar7 = fVar17 + fVar21;
  fVar21 = fVar21 - fVar17;
  fVar18 = (fVar13 - fVar20) * 5.7368565;
  fVar4 = fVar8 + fVar15;
  fVar15 = fVar15 - fVar8;
  fVar14 = fVar14 - fVar10;
  fVar6 = fVar18 + fVar14;
  fVar14 = fVar14 - fVar18;
  *param_2 = fVar14 * *param_1;
  param_2[4] = param_1[1] * fVar15;
  param_2[8] = param_1[2] * fVar21;
  param_2[0xc] = param_1[3] * fVar5;
  param_2[0x10] = param_1[4] * fVar9;
  param_2[0x14] = param_1[5] * fVar11;
  param_2[0x18] = param_1[6] * fVar1;
  param_2[0x1c] = param_1[7] * fVar23;
  param_2[0x20] = param_1[8] * fVar16;
  param_2[0x24] = param_1[9] * fVar16;
  param_2[0x28] = param_1[10] * fVar23;
  param_2[0x2c] = param_1[0xb] * fVar1;
  param_2[0x30] = param_1[0xc] * fVar11;
  param_2[0x34] = param_1[0xd] * fVar9;
  param_2[0x38] = param_1[0xe] * fVar5;
  param_2[0x3c] = param_1[0xf] * fVar21;
  param_2[0x40] = param_1[0x10] * fVar15;
  param_2[0x44] = param_1[0x11] * fVar14;
  param_2[0x48] = param_1[0x12] * fVar6;
  param_2[0x4c] = param_1[0x13] * fVar4;
  param_2[0x50] = param_1[0x14] * fVar7;
  param_2[0x54] = param_1[0x15] * fVar25;
  param_2[0x58] = param_1[0x16] * fVar19;
  param_2[0x5c] = param_1[0x17] * fVar2;
  param_2[0x60] = param_1[0x18] * fVar22;
  param_2[100] = param_1[0x19] * fVar24;
  param_2[0x68] = param_1[0x1a] * fVar3;
  param_2[0x6c] = param_1[0x1b] * fVar3;
  param_2[0x70] = param_1[0x1c] * fVar24;
  param_2[0x74] = param_1[0x1d] * fVar22;
  param_2[0x78] = param_1[0x1e] * fVar2;
  param_2[0x7c] = param_1[0x1f] * fVar19;
  param_2[0x80] = param_1[0x20] * fVar25;
  param_2[0x84] = param_1[0x21] * fVar7;
  param_2[0x88] = param_1[0x22] * fVar4;
  param_2[0x8c] = param_1[0x23] * fVar6;
  return;
}

// FUN_0116efb0 @ 0x0116efb0 (SporeApp(V2).c:2144849) [ci_lift, frame, regvars]
void FUN_0116efb0_ghidra(float *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x140);
  int iVar1;
  float *extraout_ECX;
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
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
#define local_140 GHIDRA_FARR(float, [4], 0x140)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FARR(float, [4], 0x120)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FARR(float, [4], 0x100)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FARR(float, [4], 0xe0)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FARR(float, [4], 0xc0)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FARR(float, [4], 0xa0)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FARR(float, [4], 0x80)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FARR(float, [4], 0x60)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FARR(float, [4], 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
  if ((((uint)param_1 | (uint)param_2 | (uint)param_3) & 0xf) == 0) {
    fVar50 = param_1[0x3c] + param_1[0x38];
    fVar51 = param_1[0x3d] + param_1[0x39];
    fVar52 = param_1[0x3e] + param_1[0x3a];
    fVar53 = param_1[0x3f] + param_1[0x3b];
    fVar54 = param_1[0x34] + param_1[0x30];
    fVar57 = param_1[0x35] + param_1[0x31];
    fVar60 = param_1[0x36] + param_1[0x32];
    fVar63 = param_1[0x37] + param_1[0x33];
    fVar66 = param_1[0x2c] + param_1[0x28];
    fVar67 = param_1[0x2d] + param_1[0x29];
    fVar68 = param_1[0x2e] + param_1[0x2a];
    fVar69 = param_1[0x2f] + param_1[0x2b];
    param_1[0x44] = param_1[0x44] + param_1[0x40] + fVar50;
    param_1[0x45] = param_1[0x45] + param_1[0x41] + fVar51;
    param_1[0x46] = param_1[0x46] + param_1[0x42] + fVar52;
    param_1[0x47] = param_1[0x47] + param_1[0x43] + fVar53;
    param_1[0x40] = param_1[0x40] + param_1[0x3c];
    param_1[0x41] = param_1[0x41] + param_1[0x3d];
    param_1[0x42] = param_1[0x42] + param_1[0x3e];
    param_1[0x43] = param_1[0x43] + param_1[0x3f];
    param_1[0x3c] = fVar50 + fVar54;
    param_1[0x3d] = fVar51 + fVar57;
    param_1[0x3e] = fVar52 + fVar60;
    param_1[0x3f] = fVar53 + fVar63;
    param_1[0x38] = param_1[0x38] + param_1[0x34];
    param_1[0x39] = param_1[0x39] + param_1[0x35];
    param_1[0x3a] = param_1[0x3a] + param_1[0x36];
    param_1[0x3b] = param_1[0x3b] + param_1[0x37];
    param_1[0x34] = fVar54 + fVar66;
    param_1[0x35] = fVar57 + fVar67;
    param_1[0x36] = fVar60 + fVar68;
    param_1[0x37] = fVar63 + fVar69;
    param_1[0x30] = param_1[0x30] + param_1[0x2c];
    param_1[0x31] = param_1[0x31] + param_1[0x2d];
    param_1[0x32] = param_1[0x32] + param_1[0x2e];
    param_1[0x33] = param_1[0x33] + param_1[0x2f];
    fVar50 = param_1[0x24] + param_1[0x20];
    fVar51 = param_1[0x25] + param_1[0x21];
    fVar52 = param_1[0x26] + param_1[0x22];
    fVar53 = param_1[0x27] + param_1[0x23];
    fVar54 = param_1[0x1c] + param_1[0x18];
    fVar57 = param_1[0x1d] + param_1[0x19];
    fVar60 = param_1[0x1e] + param_1[0x1a];
    fVar63 = param_1[0x1f] + param_1[0x1b];
    fVar55 = param_1[0x14] + param_1[0x10];
    fVar58 = param_1[0x15] + param_1[0x11];
    fVar61 = param_1[0x16] + param_1[0x12];
    fVar64 = param_1[0x17] + param_1[0x13];
    param_1[0x2c] = fVar66 + fVar50;
    param_1[0x2d] = fVar67 + fVar51;
    param_1[0x2e] = fVar68 + fVar52;
    param_1[0x2f] = fVar69 + fVar53;
    param_1[0x28] = param_1[0x28] + param_1[0x24];
    param_1[0x29] = param_1[0x29] + param_1[0x25];
    param_1[0x2a] = param_1[0x2a] + param_1[0x26];
    param_1[0x2b] = param_1[0x2b] + param_1[0x27];
    param_1[0x24] = fVar50 + fVar54;
    param_1[0x25] = fVar51 + fVar57;
    param_1[0x26] = fVar52 + fVar60;
    param_1[0x27] = fVar53 + fVar63;
    param_1[0x20] = param_1[0x20] + param_1[0x1c];
    param_1[0x21] = param_1[0x21] + param_1[0x1d];
    param_1[0x22] = param_1[0x22] + param_1[0x1e];
    param_1[0x23] = param_1[0x23] + param_1[0x1f];
    param_1[0x1c] = fVar54 + fVar55;
    param_1[0x1d] = fVar57 + fVar58;
    param_1[0x1e] = fVar60 + fVar61;
    param_1[0x1f] = fVar63 + fVar64;
    param_1[0x18] = param_1[0x18] + param_1[0x14];
    param_1[0x19] = param_1[0x19] + param_1[0x15];
    param_1[0x1a] = param_1[0x1a] + param_1[0x16];
    param_1[0x1b] = param_1[0x1b] + param_1[0x17];
    fVar54 = param_1[0xc] + param_1[8];
    fVar57 = param_1[0xd] + param_1[9];
    fVar60 = param_1[0xe] + param_1[10];
    fVar63 = param_1[0xf] + param_1[0xb];
    fVar50 = param_1[4] + *param_1;
    fVar51 = param_1[5] + param_1[1];
    fVar52 = param_1[6] + param_1[2];
    fVar53 = param_1[7] + param_1[3];
    param_1[0x14] = fVar55 + fVar54;
    param_1[0x15] = fVar58 + fVar57;
    param_1[0x16] = fVar61 + fVar60;
    param_1[0x17] = fVar64 + fVar63;
    param_1[0x10] = param_1[0x10] + param_1[0xc];
    param_1[0x11] = param_1[0x11] + param_1[0xd];
    param_1[0x12] = param_1[0x12] + param_1[0xe];
    param_1[0x13] = param_1[0x13] + param_1[0xf];
    param_1[0xc] = fVar54 + fVar50;
    param_1[0xd] = fVar57 + fVar51;
    param_1[0xe] = fVar60 + fVar52;
    param_1[0xf] = fVar63 + fVar53;
    param_1[8] = param_1[8] + param_1[4];
    param_1[9] = param_1[9] + param_1[5];
    param_1[10] = param_1[10] + param_1[6];
    param_1[0xb] = param_1[0xb] + param_1[7];
    param_1[4] = fVar50;
    param_1[5] = fVar51;
    param_1[6] = fVar52;
    param_1[7] = fVar53;
    iVar1 = 0;
    do {
      param_1 = param_1 + iVar1 * 4;
      fVar66 = *param_1 + *param_1;
      fVar67 = param_1[1] + param_1[1];
      fVar68 = param_1[2] + param_1[2];
      fVar69 = param_1[3] + param_1[3];
      fVar56 = param_1[0x30] + fVar66;
      fVar59 = param_1[0x31] + fVar67;
      fVar62 = param_1[0x32] + fVar68;
      fVar65 = param_1[0x33] + fVar69;
      fVar50 = param_1[0x11];
      fVar51 = param_1[0x12];
      fVar52 = param_1[0x13];
      fVar53 = param_1[0x21];
      fVar54 = param_1[0x22];
      fVar57 = param_1[0x23];
      fVar60 = param_1[0x41];
      fVar63 = param_1[0x42];
      fVar55 = param_1[0x43];
      local_120[iVar1 * 4] =
           param_1[0x10] * 1.8793852 + fVar56 + param_1[0x20] * 1.5320889 +
           param_1[0x40] * 0.34729636;
      local_120[iVar1 * 4 + 1] =
           fVar50 * 1.8793852 + fVar59 + fVar53 * 1.5320889 + fVar60 * 0.34729636;
      local_120[iVar1 * 4 + 2] =
           fVar51 * 1.8793852 + fVar62 + fVar54 * 1.5320889 + fVar63 * 0.34729636;
      local_120[iVar1 * 4 + 3] =
           fVar52 * 1.8793852 + fVar65 + fVar57 * 1.5320889 + fVar55 * 0.34729636;
      fVar50 = param_1[0x11];
      fVar51 = param_1[0x12];
      fVar52 = param_1[0x13];
      fVar53 = param_1[0x31];
      fVar54 = param_1[0x32];
      fVar57 = param_1[0x33];
      fVar60 = param_1[0x21];
      fVar63 = param_1[0x22];
      fVar55 = param_1[0x23];
      fVar58 = param_1[0x41];
      fVar61 = param_1[0x42];
      fVar64 = param_1[0x43];
      local_40[iVar1 * 4] =
           (((param_1[0x10] + fVar66) - param_1[0x20]) - (param_1[0x30] + param_1[0x30])) -
           param_1[0x40];
      local_40[iVar1 * 4 + 1] = (((fVar50 + fVar67) - fVar60) - (fVar53 + fVar53)) - fVar58;
      local_40[iVar1 * 4 + 2] = (((fVar51 + fVar68) - fVar63) - (fVar54 + fVar54)) - fVar61;
      local_40[iVar1 * 4 + 3] = (((fVar52 + fVar69) - fVar55) - (fVar57 + fVar57)) - fVar64;
      fVar50 = param_1[0x41];
      fVar51 = param_1[0x42];
      fVar52 = param_1[0x43];
      fVar53 = param_1[0x11];
      fVar54 = param_1[0x12];
      fVar57 = param_1[0x13];
      fVar60 = param_1[0x21];
      fVar63 = param_1[0x22];
      fVar55 = param_1[0x23];
      local_100[iVar1 * 4] =
           ((param_1[0x40] * 1.5320889 + fVar56) - param_1[0x10] * 0.34729636) -
           param_1[0x20] * 1.8793852;
      local_100[iVar1 * 4 + 1] =
           ((fVar50 * 1.5320889 + fVar59) - fVar53 * 0.34729636) - fVar60 * 1.8793852;
      local_100[iVar1 * 4 + 2] =
           ((fVar51 * 1.5320889 + fVar62) - fVar54 * 0.34729636) - fVar63 * 1.8793852;
      local_100[iVar1 * 4 + 3] =
           ((fVar52 * 1.5320889 + fVar65) - fVar57 * 0.34729636) - fVar55 * 1.8793852;
      fVar50 = param_1[0x21];
      fVar51 = param_1[0x22];
      fVar52 = param_1[0x23];
      fVar53 = param_1[0x11];
      fVar54 = param_1[0x12];
      fVar57 = param_1[0x13];
      fVar60 = param_1[0x41];
      fVar63 = param_1[0x42];
      fVar55 = param_1[0x43];
      local_140[iVar1 * 4] =
           ((param_1[0x20] * 0.34729636 + fVar56) - param_1[0x10] * 1.5320889) -
           param_1[0x40] * 1.8793852;
      local_140[iVar1 * 4 + 1] =
           ((fVar50 * 0.34729636 + fVar59) - fVar53 * 1.5320889) - fVar60 * 1.8793852;
      local_140[iVar1 * 4 + 2] =
           ((fVar51 * 0.34729636 + fVar62) - fVar54 * 1.5320889) - fVar63 * 1.8793852;
      local_140[iVar1 * 4 + 3] =
           ((fVar52 * 0.34729636 + fVar65) - fVar57 * 1.5320889) - fVar55 * 1.8793852;
      fVar50 = ((*param_1 - param_1[0x10]) - param_1[0x30]) + param_1[0x20] + param_1[0x40];
      fVar51 = ((param_1[1] - param_1[0x11]) - param_1[0x31]) + param_1[0x21] + param_1[0x41];
      fVar52 = ((param_1[2] - param_1[0x12]) - param_1[0x32]) + param_1[0x22] + param_1[0x42];
      fVar53 = ((param_1[3] - param_1[0x13]) - param_1[0x33]) + param_1[0x23] + param_1[0x43];
      if ((short)iVar1 != 0) {
        fVar50 = fVar50 * 0.70710677;
        fVar51 = fVar51 * 0.70710677;
        fVar52 = fVar52 * 0.70710677;
        fVar53 = fVar53 * 0.70710677;
      }
      local_e0[iVar1 * 4] = fVar50;
      local_e0[iVar1 * 4 + 1] = fVar51;
      local_e0[iVar1 * 4 + 2] = fVar52;
      local_e0[iVar1 * 4 + 3] = fVar53;
      fVar58 = param_1[0x18] * 1.7320508;
      fVar61 = param_1[0x19] * 1.7320508;
      fVar64 = param_1[0x1a] * 1.7320508;
      fVar66 = param_1[0x1b] * 1.7320508;
      fVar50 = param_1[9];
      fVar51 = param_1[10];
      fVar52 = param_1[0xb];
      fVar53 = param_1[0x29];
      fVar54 = param_1[0x2a];
      fVar57 = param_1[0x2b];
      fVar60 = param_1[0x39];
      fVar63 = param_1[0x3a];
      fVar55 = param_1[0x3b];
      local_a0[iVar1 * 4] =
           param_1[8] * 1.9696155 + fVar58 + param_1[0x28] * 1.2855753 + param_1[0x38] * 0.6840403;
      local_a0[iVar1 * 4 + 1] =
           fVar50 * 1.9696155 + fVar61 + fVar53 * 1.2855753 + fVar60 * 0.6840403;
      local_a0[iVar1 * 4 + 2] =
           fVar51 * 1.9696155 + fVar64 + fVar54 * 1.2855753 + fVar63 * 0.6840403;
      local_a0[iVar1 * 4 + 3] =
           fVar52 * 1.9696155 + fVar66 + fVar57 * 1.2855753 + fVar55 * 0.6840403;
      fVar50 = param_1[9];
      fVar51 = param_1[10];
      fVar52 = param_1[0xb];
      fVar53 = param_1[0x29];
      fVar54 = param_1[0x2a];
      fVar57 = param_1[0x2b];
      fVar60 = param_1[0x39];
      fVar63 = param_1[0x3a];
      fVar55 = param_1[0x3b];
      local_60[iVar1 * 4] = ((param_1[8] - param_1[0x28]) - param_1[0x38]) * 1.7320508;
      local_60[iVar1 * 4 + 1] = ((fVar50 - fVar53) - fVar60) * 1.7320508;
      local_60[iVar1 * 4 + 2] = ((fVar51 - fVar54) - fVar63) * 1.7320508;
      local_60[iVar1 * 4 + 3] = ((fVar52 - fVar57) - fVar55) * 1.7320508;
      fVar50 = param_1[9];
      fVar51 = param_1[10];
      fVar52 = param_1[0xb];
      fVar53 = param_1[0x29];
      fVar54 = param_1[0x2a];
      fVar57 = param_1[0x2b];
      fVar60 = param_1[0x39];
      fVar63 = param_1[0x3a];
      fVar55 = param_1[0x3b];
      local_c0[iVar1 * 4] =
           (param_1[8] * 1.2855753 + param_1[0x38] * 1.9696155) -
           (param_1[0x28] * 0.6840403 + fVar58);
      local_c0[iVar1 * 4 + 1] =
           (fVar50 * 1.2855753 + fVar60 * 1.9696155) - (fVar53 * 0.6840403 + fVar61);
      local_c0[iVar1 * 4 + 2] =
           (fVar51 * 1.2855753 + fVar63 * 1.9696155) - (fVar54 * 0.6840403 + fVar64);
      local_c0[iVar1 * 4 + 3] =
           (fVar52 * 1.2855753 + fVar55 * 1.9696155) - (fVar57 * 0.6840403 + fVar66);
      fVar50 = param_1[0x39];
      fVar51 = param_1[0x3a];
      fVar52 = param_1[0x3b];
      fVar53 = param_1[9];
      fVar54 = param_1[10];
      fVar57 = param_1[0xb];
      fVar60 = param_1[0x29];
      fVar63 = param_1[0x2a];
      fVar55 = param_1[0x2b];
      local_80[iVar1 * 4] =
           (param_1[8] * 0.6840403 + param_1[0x28] * 1.9696155) -
           (param_1[0x38] * 1.2855753 + fVar58);
      local_80[iVar1 * 4 + 1] =
           (fVar53 * 0.6840403 + fVar60 * 1.9696155) - (fVar50 * 1.2855753 + fVar61);
      local_80[iVar1 * 4 + 2] =
           (fVar54 * 0.6840403 + fVar63 * 1.9696155) - (fVar51 * 1.2855753 + fVar64);
      local_80[iVar1 * 4 + 3] =
           (fVar57 * 0.6840403 + fVar55 * 1.9696155) - (fVar52 * 1.2855753 + fVar66);
      iVar1 = iVar1 + 1;
    } while (iVar1 != 2);
    fVar18 = (local_110 + local_90) * 0.5019099;
    fVar26 = (fStack_10c + fStack_8c) * 0.5019099;
    fVar34 = (fStack_108 + fStack_88) * 0.5019099;
    fVar42 = (fStack_104 + fStack_84) * 0.5019099;
    fVar54 = local_120[0] + local_a0[0] + fVar18;
    fVar66 = local_120[1] + local_a0[1] + fVar26;
    fVar2 = local_120[2] + local_a0[2] + fVar34;
    fVar10 = local_120[3] + local_a0[3] + fVar42;
    fVar18 = (local_120[0] + local_a0[0]) - fVar18;
    fVar26 = (local_120[1] + local_a0[1]) - fVar26;
    fVar34 = (local_120[2] + local_a0[2]) - fVar34;
    fVar42 = (local_120[3] + local_a0[3]) - fVar42;
    fVar19 = (local_30 + local_50) * 0.5176381;
    fVar27 = (fStack_2c + fStack_4c) * 0.5176381;
    fVar35 = (fStack_28 + fStack_48) * 0.5176381;
    fVar43 = (fStack_24 + fStack_44) * 0.5176381;
    fVar57 = local_40[0] + local_60[0] + fVar19;
    fVar67 = local_40[1] + local_60[1] + fVar27;
    fVar3 = local_40[2] + local_60[2] + fVar35;
    fVar11 = local_40[3] + local_60[3] + fVar43;
    fVar19 = (local_40[0] + local_60[0]) - fVar19;
    fVar27 = (local_40[1] + local_60[1]) - fVar27;
    fVar35 = (local_40[2] + local_60[2]) - fVar35;
    fVar43 = (local_40[3] + local_60[3]) - fVar43;
    fVar20 = (local_f0 + local_b0) * 0.55168897;
    fVar28 = (fStack_ec + fStack_ac) * 0.55168897;
    fVar36 = (fStack_e8 + fStack_a8) * 0.55168897;
    fVar44 = (fStack_e4 + fStack_a4) * 0.55168897;
    fVar60 = local_100[0] + local_c0[0] + fVar20;
    fVar68 = local_100[1] + local_c0[1] + fVar28;
    fVar4 = local_100[2] + local_c0[2] + fVar36;
    fVar12 = local_100[3] + local_c0[3] + fVar44;
    fVar20 = (local_100[0] + local_c0[0]) - fVar20;
    fVar28 = (local_100[1] + local_c0[1]) - fVar28;
    fVar36 = (local_100[2] + local_c0[2]) - fVar36;
    fVar44 = (local_100[3] + local_c0[3]) - fVar44;
    fVar21 = (local_130 + local_70) * 0.61038727;
    fVar29 = (fStack_12c + fStack_6c) * 0.61038727;
    fVar37 = (fStack_128 + fStack_68) * 0.61038727;
    fVar45 = (fStack_124 + fStack_64) * 0.61038727;
    fVar63 = local_140[0] + local_80[0] + fVar21;
    fVar69 = local_140[1] + local_80[1] + fVar29;
    fVar5 = local_140[2] + local_80[2] + fVar37;
    fVar13 = local_140[3] + local_80[3] + fVar45;
    fVar21 = (local_140[0] + local_80[0]) - fVar21;
    fVar29 = (local_140[1] + local_80[1]) - fVar29;
    fVar37 = (local_140[2] + local_80[2]) - fVar37;
    fVar45 = (local_140[3] + local_80[3]) - fVar45;
    fVar22 = (local_130 - local_70) * 0.8717234;
    fVar30 = (fStack_12c - fStack_6c) * 0.8717234;
    fVar38 = (fStack_128 - fStack_68) * 0.8717234;
    fVar46 = (fStack_124 - fStack_64) * 0.8717234;
    fVar55 = (local_140[0] - local_80[0]) + fVar22;
    fVar56 = (local_140[1] - local_80[1]) + fVar30;
    fVar6 = (local_140[2] - local_80[2]) + fVar38;
    fVar14 = (local_140[3] - local_80[3]) + fVar46;
    fVar22 = (local_140[0] - local_80[0]) - fVar22;
    fVar30 = (local_140[1] - local_80[1]) - fVar30;
    fVar38 = (local_140[2] - local_80[2]) - fVar38;
    fVar46 = (local_140[3] - local_80[3]) - fVar46;
    fVar23 = (local_f0 - local_b0) * 1.1831008;
    fVar31 = (fStack_ec - fStack_ac) * 1.1831008;
    fVar39 = (fStack_e8 - fStack_a8) * 1.1831008;
    fVar47 = (fStack_e4 - fStack_a4) * 1.1831008;
    fVar58 = (local_100[0] - local_c0[0]) + fVar23;
    fVar59 = (local_100[1] - local_c0[1]) + fVar31;
    fVar7 = (local_100[2] - local_c0[2]) + fVar39;
    fVar15 = (local_100[3] - local_c0[3]) + fVar47;
    fVar23 = (local_100[0] - local_c0[0]) - fVar23;
    fVar31 = (local_100[1] - local_c0[1]) - fVar31;
    fVar39 = (local_100[2] - local_c0[2]) - fVar39;
    fVar47 = (local_100[3] - local_c0[3]) - fVar47;
    fVar24 = (local_30 - local_50) * 1.9318516;
    fVar32 = (fStack_2c - fStack_4c) * 1.9318516;
    fVar40 = (fStack_28 - fStack_48) * 1.9318516;
    fVar48 = (fStack_24 - fStack_44) * 1.9318516;
    fVar61 = (local_40[0] - local_60[0]) + fVar24;
    fVar62 = (local_40[1] - local_60[1]) + fVar32;
    fVar8 = (local_40[2] - local_60[2]) + fVar40;
    fVar16 = (local_40[3] - local_60[3]) + fVar48;
    fVar24 = (local_40[0] - local_60[0]) - fVar24;
    fVar32 = (local_40[1] - local_60[1]) - fVar32;
    fVar40 = (local_40[2] - local_60[2]) - fVar40;
    fVar48 = (local_40[3] - local_60[3]) - fVar48;
    fVar25 = (local_110 - local_90) * 5.7368565;
    fVar33 = (fStack_10c - fStack_8c) * 5.7368565;
    fVar41 = (fStack_108 - fStack_88) * 5.7368565;
    fVar49 = (fStack_104 - fStack_84) * 5.7368565;
    fVar64 = (local_120[0] - local_a0[0]) + fVar25;
    fVar65 = (local_120[1] - local_a0[1]) + fVar33;
    fVar9 = (local_120[2] - local_a0[2]) + fVar41;
    fVar17 = (local_120[3] - local_a0[3]) + fVar49;
    fVar25 = (local_120[0] - local_a0[0]) - fVar25;
    fVar33 = (local_120[1] - local_a0[1]) - fVar33;
    fVar41 = (local_120[2] - local_a0[2]) - fVar41;
    fVar49 = (local_120[3] - local_a0[3]) - fVar49;
    fVar50 = *param_3;
    fVar51 = param_3[1];
    fVar52 = param_3[2];
    fVar53 = param_3[3];
    *param_2 = fVar25 * fVar50;
    param_2[1] = fVar33 * fVar50;
    param_2[2] = fVar41 * fVar50;
    param_2[3] = fVar49 * fVar50;
    param_2[4] = fVar24 * fVar51;
    param_2[5] = fVar32 * fVar51;
    param_2[6] = fVar40 * fVar51;
    param_2[7] = fVar48 * fVar51;
    param_2[8] = fVar23 * fVar52;
    param_2[9] = fVar31 * fVar52;
    param_2[10] = fVar39 * fVar52;
    param_2[0xb] = fVar47 * fVar52;
    param_2[0xc] = fVar22 * fVar53;
    param_2[0xd] = fVar30 * fVar53;
    param_2[0xe] = fVar38 * fVar53;
    param_2[0xf] = fVar46 * fVar53;
    fVar50 = param_3[4];
    fVar51 = param_3[5];
    fVar52 = param_3[6];
    fVar53 = param_3[7];
    param_2[0x10] = (local_e0[0] - local_d0) * fVar50;
    param_2[0x11] = (local_e0[1] - fStack_cc) * fVar50;
    param_2[0x12] = (local_e0[2] - fStack_c8) * fVar50;
    param_2[0x13] = (local_e0[3] - fStack_c4) * fVar50;
    param_2[0x14] = fVar21 * fVar51;
    param_2[0x15] = fVar29 * fVar51;
    param_2[0x16] = fVar37 * fVar51;
    param_2[0x17] = fVar45 * fVar51;
    param_2[0x18] = fVar20 * fVar52;
    param_2[0x19] = fVar28 * fVar52;
    param_2[0x1a] = fVar36 * fVar52;
    param_2[0x1b] = fVar44 * fVar52;
    param_2[0x1c] = fVar19 * fVar53;
    param_2[0x1d] = fVar27 * fVar53;
    param_2[0x1e] = fVar35 * fVar53;
    param_2[0x1f] = fVar43 * fVar53;
    fVar50 = param_3[8];
    fVar51 = param_3[9];
    fVar52 = param_3[10];
    fVar53 = param_3[0xb];
    param_2[0x20] = fVar18 * fVar50;
    param_2[0x21] = fVar26 * fVar50;
    param_2[0x22] = fVar34 * fVar50;
    param_2[0x23] = fVar42 * fVar50;
    param_2[0x24] = fVar18 * fVar51;
    param_2[0x25] = fVar26 * fVar51;
    param_2[0x26] = fVar34 * fVar51;
    param_2[0x27] = fVar42 * fVar51;
    param_2[0x28] = fVar19 * fVar52;
    param_2[0x29] = fVar27 * fVar52;
    param_2[0x2a] = fVar35 * fVar52;
    param_2[0x2b] = fVar43 * fVar52;
    param_2[0x2c] = fVar20 * fVar53;
    param_2[0x2d] = fVar28 * fVar53;
    param_2[0x2e] = fVar36 * fVar53;
    param_2[0x2f] = fVar44 * fVar53;
    fVar50 = param_3[0xc];
    fVar51 = param_3[0xd];
    fVar52 = param_3[0xe];
    fVar53 = param_3[0xf];
    param_2[0x30] = fVar21 * fVar50;
    param_2[0x31] = fVar29 * fVar50;
    param_2[0x32] = fVar37 * fVar50;
    param_2[0x33] = fVar45 * fVar50;
    param_2[0x34] = (local_e0[0] - local_d0) * fVar51;
    param_2[0x35] = (local_e0[1] - fStack_cc) * fVar51;
    param_2[0x36] = (local_e0[2] - fStack_c8) * fVar51;
    param_2[0x37] = (local_e0[3] - fStack_c4) * fVar51;
    param_2[0x38] = fVar22 * fVar52;
    param_2[0x39] = fVar30 * fVar52;
    param_2[0x3a] = fVar38 * fVar52;
    param_2[0x3b] = fVar46 * fVar52;
    param_2[0x3c] = fVar23 * fVar53;
    param_2[0x3d] = fVar31 * fVar53;
    param_2[0x3e] = fVar39 * fVar53;
    param_2[0x3f] = fVar47 * fVar53;
    fVar50 = param_3[0x10];
    fVar51 = param_3[0x11];
    fVar52 = param_3[0x12];
    fVar53 = param_3[0x13];
    param_2[0x40] = fVar24 * fVar50;
    param_2[0x41] = fVar32 * fVar50;
    param_2[0x42] = fVar40 * fVar50;
    param_2[0x43] = fVar48 * fVar50;
    param_2[0x44] = fVar25 * fVar51;
    param_2[0x45] = fVar33 * fVar51;
    param_2[0x46] = fVar41 * fVar51;
    param_2[0x47] = fVar49 * fVar51;
    param_2[0x48] = fVar64 * fVar52;
    param_2[0x49] = fVar65 * fVar52;
    param_2[0x4a] = fVar9 * fVar52;
    param_2[0x4b] = fVar17 * fVar52;
    param_2[0x4c] = fVar61 * fVar53;
    param_2[0x4d] = fVar62 * fVar53;
    param_2[0x4e] = fVar8 * fVar53;
    param_2[0x4f] = fVar16 * fVar53;
    fVar50 = param_3[0x14];
    fVar51 = param_3[0x15];
    fVar52 = param_3[0x16];
    fVar53 = param_3[0x17];
    param_2[0x50] = fVar58 * fVar50;
    param_2[0x51] = fVar59 * fVar50;
    param_2[0x52] = fVar7 * fVar50;
    param_2[0x53] = fVar15 * fVar50;
    param_2[0x54] = fVar55 * fVar51;
    param_2[0x55] = fVar56 * fVar51;
    param_2[0x56] = fVar6 * fVar51;
    param_2[0x57] = fVar14 * fVar51;
    param_2[0x58] = (local_e0[0] + local_d0) * fVar52;
    param_2[0x59] = (local_e0[1] + fStack_cc) * fVar52;
    param_2[0x5a] = (local_e0[2] + fStack_c8) * fVar52;
    param_2[0x5b] = (local_e0[3] + fStack_c4) * fVar52;
    param_2[0x5c] = fVar63 * fVar53;
    param_2[0x5d] = fVar69 * fVar53;
    param_2[0x5e] = fVar5 * fVar53;
    param_2[0x5f] = fVar13 * fVar53;
    fVar50 = param_3[0x18];
    fVar51 = param_3[0x19];
    fVar52 = param_3[0x1a];
    fVar53 = param_3[0x1b];
    param_2[0x60] = fVar60 * fVar50;
    param_2[0x61] = fVar68 * fVar50;
    param_2[0x62] = fVar4 * fVar50;
    param_2[99] = fVar12 * fVar50;
    param_2[100] = fVar57 * fVar51;
    param_2[0x65] = fVar67 * fVar51;
    param_2[0x66] = fVar3 * fVar51;
    param_2[0x67] = fVar11 * fVar51;
    param_2[0x68] = fVar54 * fVar52;
    param_2[0x69] = fVar66 * fVar52;
    param_2[0x6a] = fVar2 * fVar52;
    param_2[0x6b] = fVar10 * fVar52;
    param_2[0x6c] = fVar54 * fVar53;
    param_2[0x6d] = fVar66 * fVar53;
    param_2[0x6e] = fVar2 * fVar53;
    param_2[0x6f] = fVar10 * fVar53;
    fVar50 = param_3[0x1c];
    fVar51 = param_3[0x1d];
    fVar52 = param_3[0x1e];
    fVar53 = param_3[0x1f];
    param_2[0x70] = fVar57 * fVar50;
    param_2[0x71] = fVar67 * fVar50;
    param_2[0x72] = fVar3 * fVar50;
    param_2[0x73] = fVar11 * fVar50;
    param_2[0x74] = fVar60 * fVar51;
    param_2[0x75] = fVar68 * fVar51;
    param_2[0x76] = fVar4 * fVar51;
    param_2[0x77] = fVar12 * fVar51;
    param_2[0x78] = fVar63 * fVar52;
    param_2[0x79] = fVar69 * fVar52;
    param_2[0x7a] = fVar5 * fVar52;
    param_2[0x7b] = fVar13 * fVar52;
    param_2[0x7c] = (local_e0[0] + local_d0) * fVar53;
    param_2[0x7d] = (local_e0[1] + fStack_cc) * fVar53;
    param_2[0x7e] = (local_e0[2] + fStack_c8) * fVar53;
    param_2[0x7f] = (local_e0[3] + fStack_c4) * fVar53;
    fVar50 = param_3[0x20];
    fVar51 = param_3[0x21];
    fVar52 = param_3[0x22];
    fVar53 = param_3[0x23];
    param_2[0x80] = fVar55 * fVar50;
    param_2[0x81] = fVar56 * fVar50;
    param_2[0x82] = fVar6 * fVar50;
    param_2[0x83] = fVar14 * fVar50;
    param_2[0x84] = fVar58 * fVar51;
    param_2[0x85] = fVar59 * fVar51;
    param_2[0x86] = fVar7 * fVar51;
    param_2[0x87] = fVar15 * fVar51;
    param_2[0x88] = fVar61 * fVar52;
    param_2[0x89] = fVar62 * fVar52;
    param_2[0x8a] = fVar8 * fVar52;
    param_2[0x8b] = fVar16 * fVar52;
    param_2[0x8c] = fVar64 * fVar53;
    param_2[0x8d] = fVar65 * fVar53;
    param_2[0x8e] = fVar9 * fVar53;
    param_2[0x8f] = fVar17 * fVar53;
    return;
  }
  iVar1 = (int)param_2 - (int)param_1;
  local_14 = 4;
  do {
    FUN_0116e4f0(param_3,(float *)(iVar1 + (int)param_1),param_1);
    param_1 = param_1 + 1;
    local_14 = local_14 + -1;
    param_3 = extraout_ECX;
  } while (local_14 != 0);
  return;
}
#undef local_140
#undef local_130
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef local_120
#undef local_110
#undef fStack_10c
#undef fStack_108
#undef fStack_104
#undef local_100
#undef local_f0
#undef fStack_ec
#undef fStack_e8
#undef fStack_e4
#undef local_e0
#undef local_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef local_c0
#undef local_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef local_a0
#undef local_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef local_80
#undef local_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef local_60
#undef local_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef local_40
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef local_14

// FUN_0116f960 @ 0x0116f960 (SporeApp(V2).c:2145530)
void FUN_0116f960(float *param_1, float *param_2, float *param_3)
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
  float fVar12;
  float fVar13;
  float fVar14;
  float *pfVar15;
  int iVar16;
  float *pfVar17;
  float *pfVar18;
  int iVar19;
  
  if ((((uint)param_1 | (uint)param_2 | (uint)param_3) & 0xf) == 0) {
    iVar16 = 9;
    pfVar15 = param_3;
    do {
      fVar1 = pfVar15[1];
      fVar2 = pfVar15[2];
      fVar3 = pfVar15[3];
      fVar4 = pfVar15[4];
      fVar5 = pfVar15[5];
      fVar6 = pfVar15[6];
      fVar7 = pfVar15[7];
      fVar8 = param_2[1];
      fVar9 = param_2[2];
      fVar10 = param_2[3];
      fVar11 = param_2[4];
      fVar12 = param_2[5];
      fVar13 = param_2[6];
      fVar14 = param_2[7];
      *param_1 = *pfVar15 + *param_2;
      param_1[1] = fVar1 + fVar8;
      param_1[2] = fVar2 + fVar9;
      param_1[3] = fVar3 + fVar10;
      param_1[4] = fVar4 + fVar11;
      param_1[5] = fVar5 + fVar12;
      param_1[6] = fVar6 + fVar13;
      param_1[7] = fVar7 + fVar14;
      pfVar15 = pfVar15 + 8;
      param_2 = param_2 + 8;
      param_1 = param_1 + 8;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
    iVar16 = 9;
    do {
      fVar1 = param_2[1];
      fVar2 = param_2[2];
      fVar3 = param_2[3];
      fVar4 = param_2[4];
      fVar5 = param_2[5];
      fVar6 = param_2[6];
      fVar7 = param_2[7];
      *param_3 = *param_2;
      param_3[1] = fVar1;
      param_3[2] = fVar2;
      param_3[3] = fVar3;
      param_3[4] = fVar4;
      param_3[5] = fVar5;
      param_3[6] = fVar6;
      param_3[7] = fVar7;
      param_3 = param_3 + 8;
      param_2 = param_2 + 8;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
    return;
  }
  pfVar15 = param_2 + 0xc;
  iVar16 = (int)param_2 - (int)param_1;
  iVar19 = (int)param_3 - (int)param_2;
  pfVar18 = param_1 + 4;
  param_2 = (float *)&DAT_00000004;
  pfVar17 = param_3 + 0x10;
  do {
    pfVar18[-4] = pfVar15[-0xc] + pfVar17[-0x10];
    *pfVar18 = *(float *)(iVar16 + (int)pfVar18) +
               *(float *)(((int)param_3 - (int)param_1) + (int)pfVar18);
    pfVar18[4] = pfVar15[-4] + pfVar17[-8];
    pfVar18[8] = *pfVar15 + *(float *)(iVar19 + (int)pfVar15);
    pfVar18[0xc] = pfVar15[4] + *pfVar17;
    pfVar18[0x10] = pfVar15[8] + pfVar17[4];
    pfVar18[0x14] = pfVar15[0xc] + pfVar17[8];
    pfVar18[0x18] = pfVar15[0x10] + pfVar17[0xc];
    pfVar18[0x1c] = pfVar15[0x14] + pfVar17[0x10];
    pfVar18[0x20] = pfVar15[0x18] + pfVar17[0x14];
    pfVar18[0x24] = pfVar15[0x1c] + pfVar17[0x18];
    pfVar18[0x28] = pfVar15[0x20] + pfVar17[0x1c];
    pfVar18[0x2c] = pfVar15[0x24] + pfVar17[0x20];
    pfVar18[0x30] = pfVar15[0x28] + pfVar17[0x24];
    pfVar18[0x34] = pfVar15[0x2c] + pfVar17[0x28];
    pfVar18[0x38] = pfVar15[0x30] + pfVar17[0x2c];
    pfVar18[0x3c] = pfVar15[0x34] + pfVar17[0x30];
    pfVar18[0x40] = pfVar15[0x38] + pfVar17[0x34];
    pfVar17[-0x10] = pfVar15[0x3c];
    *(float *)(((int)param_3 - (int)param_1) + (int)pfVar18) = pfVar15[0x40];
    pfVar17[-8] = pfVar15[0x44];
    *(float *)(iVar19 + (int)pfVar15) = pfVar15[0x48];
    *pfVar17 = pfVar15[0x4c];
    pfVar17[4] = pfVar15[0x50];
    pfVar17[8] = pfVar15[0x54];
    pfVar17[0xc] = pfVar15[0x58];
    pfVar17[0x10] = pfVar15[0x5c];
    pfVar17[0x14] = pfVar15[0x60];
    pfVar17[0x18] = pfVar15[100];
    pfVar17[0x1c] = pfVar15[0x68];
    pfVar17[0x20] = pfVar15[0x6c];
    pfVar18 = pfVar18 + 1;
    pfVar17[0x24] = pfVar15[0x70];
    param_2 = (float *)((int)param_2 + -1);
    pfVar17[0x28] = pfVar15[0x74];
    pfVar17[0x2c] = pfVar15[0x78];
    pfVar17[0x30] = pfVar15[0x7c];
    pfVar17[0x34] = pfVar15[0x80];
    pfVar15 = pfVar15 + 1;
    pfVar17 = pfVar17 + 1;
  } while (param_2 != (float *)0x0);
  return;
}

// FUN_0116fc20 @ 0x0116fc20 (SporeApp(V2).c:2145661) [ci_lift, frame, regvars]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_0116fc20_ghidra(void *this, int param_1, int param_2, float *param_3)
{
  GHIDRA_FRAME(0x250);
  void *_Dst;
  uint uVar1;
  float *extraout_ECX;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
#define local_250 GHIDRA_FVAR(float, 0x250)
#define local_24c GHIDRA_FARR(float, [146], 0x24c)
  
  if (*(int *)((int)this + 0x1c8) == 0) {
    _Dst = (void *)FUN_0112c820(DAT_016e61a8,(uint)*(byte *)((int)this + 0x3c) * 0x900,
                                "MP3HybridHistory",0x10,(int *)0x0);
    *(void **)((int)this + 0x1c8) = _Dst;
    if (_Dst == (void *)0x0) {
      *param_3 = 0.0;
      return;
    }
    memset(_Dst,0,(uint)*(byte *)((int)this + 0x3c) * 0x900);
  }
  iVar2 = (param_2 + param_1 * 2) * 0x18;
  pfVar5 = (float *)(param_1 * 0x900 + *(int *)((int)this + 0x1c8));
  if ((*(char *)((int)this + iVar2 + 0x77) == '\0') || (*(char *)((int)this + iVar2 + 0x79) == '\0')
     ) {
    uVar1 = 0;
  }
  else {
    FUN_0116e4f0((float *)&DAT_014da860,&local_250,param_3);
    FUN_0116e4f0(extraout_ECX,local_24c,param_3 + 1);
    FUN_011661b0((int)(param_3 + 2));
    FUN_011661b0((int)(param_3 + 3));
    FUN_0116f960(param_3,&local_250,pfVar5);
    uVar1 = 1;
  }
  if (*(char *)((int)this + iVar2 + 0x78) == '\x02') {
    if (uVar1 < 8) {
      pfVar4 = param_3 + uVar1 * 0x48;
      iVar2 = 8 - uVar1;
      do {
        FUN_011464a0(pfVar4,&local_250);
        FUN_0116f960(pfVar4,&local_250,(float *)(((int)pfVar5 - (int)param_3) + (int)pfVar4));
        pfVar4 = pfVar4 + 0x48;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      return;
    }
  }
  else if (uVar1 < 8) {
    pfVar4 = param_3 + uVar1 * 0x48;
    iVar3 = 8 - uVar1;
    do {
      FUN_0116efb0(pfVar4,&local_250,
                   (float *)(&DAT_014da860 + (uint)*(byte *)((int)this + iVar2 + 0x78) * 0x90));
      FUN_0116f960(pfVar4,&local_250,(float *)((int)pfVar4 + ((int)pfVar5 - (int)param_3)));
      pfVar4 = pfVar4 + 0x48;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}
#undef local_250
#undef local_24c
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_0116fdc0 @ 0x0116fdc0 (SporeApp(V2).c:2145727)
void FUN_0116fdc0(undefined8 *param_1, undefined8 *param_2)
{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = param_2 + 0x90;
  for (; param_2 < puVar1; param_2 = param_2 + 8) {
    uVar4 = param_1[0x24];
    uVar2 = param_1[0x25];
    uVar3 = packssdw(CONCAT44(ROUND((float)((ulonglong)*param_1 >> 0x20) * 16384.0),
                              ROUND((float)*param_1 * 16384.0)),
                     CONCAT44(ROUND((float)((ulonglong)param_1[1] >> 0x20) * 16384.0),
                              ROUND((float)param_1[1] * 16384.0)));
    *param_2 = uVar3;
    uVar4 = packssdw(CONCAT44(ROUND((float)((ulonglong)uVar4 >> 0x20) * 16384.0),
                              ROUND((float)uVar4 * 16384.0)),
                     CONCAT44(ROUND((float)((ulonglong)uVar2 >> 0x20) * 16384.0),
                              ROUND((float)uVar2 * 16384.0)));
    param_2[1] = uVar4;
    uVar4 = param_1[0x6c];
    uVar2 = param_1[0x6d];
    uVar3 = packssdw(CONCAT44(ROUND((float)((ulonglong)param_1[0x48] >> 0x20) * 16384.0),
                              ROUND((float)param_1[0x48] * 16384.0)),
                     CONCAT44(ROUND((float)((ulonglong)param_1[0x49] >> 0x20) * 16384.0),
                              ROUND((float)param_1[0x49] * 16384.0)));
    param_2[2] = uVar3;
    uVar4 = packssdw(CONCAT44(ROUND((float)((ulonglong)uVar4 >> 0x20) * 16384.0),
                              ROUND((float)uVar4 * 16384.0)),
                     CONCAT44(ROUND((float)((ulonglong)uVar2 >> 0x20) * 16384.0),
                              ROUND((float)uVar2 * 16384.0)));
    param_2[3] = uVar4;
    uVar4 = param_1[0xb4];
    uVar2 = param_1[0xb5];
    uVar3 = packssdw(CONCAT44(ROUND((float)((ulonglong)param_1[0x90] >> 0x20) * 16384.0),
                              ROUND((float)param_1[0x90] * 16384.0)),
                     CONCAT44(ROUND((float)((ulonglong)param_1[0x91] >> 0x20) * 16384.0),
                              ROUND((float)param_1[0x91] * 16384.0)));
    param_2[4] = uVar3;
    uVar4 = packssdw(CONCAT44(ROUND((float)((ulonglong)uVar4 >> 0x20) * 16384.0),
                              ROUND((float)uVar4 * 16384.0)),
                     CONCAT44(ROUND((float)((ulonglong)uVar2 >> 0x20) * 16384.0),
                              ROUND((float)uVar2 * 16384.0)));
    param_2[5] = uVar4;
    uVar4 = param_1[0xfc];
    uVar2 = param_1[0xfd];
    uVar3 = packssdw(CONCAT44(ROUND((float)((ulonglong)param_1[0xd8] >> 0x20) * 16384.0),
                              ROUND((float)param_1[0xd8] * 16384.0)),
                     CONCAT44(ROUND((float)((ulonglong)param_1[0xd9] >> 0x20) * 16384.0),
                              ROUND((float)param_1[0xd9] * 16384.0)));
    param_2[6] = uVar3;
    uVar4 = packssdw(CONCAT44(ROUND((float)((ulonglong)uVar4 >> 0x20) * 16384.0),
                              ROUND((float)uVar4 * 16384.0)),
                     CONCAT44(ROUND((float)((ulonglong)uVar2 >> 0x20) * 16384.0),
                              ROUND((float)uVar2 * 16384.0)));
    param_2[7] = uVar4;
    param_1 = param_1 + 2;
  }
  return;
}

// FUN_0116ff30 @ 0x0116ff30 (SporeApp(V2).c:2145792)
void FUN_0116ff30(int param_1, uint param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  if (param_2 < param_2 + 0x900) {
    puVar4 = (undefined4 *)(param_1 + 8);
    puVar5 = (undefined4 *)(param_2 + 8);
    iVar6 = (((param_2 + 0x900) - param_2) - 1 >> 7) + 1;
    do {
      uVar1 = puVar4[-1];
      uVar2 = *puVar4;
      uVar3 = puVar4[1];
      puVar5[-2] = puVar4[-2];
      puVar5[-1] = uVar1;
      *puVar5 = uVar2;
      puVar5[1] = uVar3;
      uVar1 = puVar4[0x47];
      uVar2 = puVar4[0x48];
      uVar3 = puVar4[0x49];
      puVar5[2] = puVar4[0x46];
      puVar5[3] = uVar1;
      puVar5[4] = uVar2;
      puVar5[5] = uVar3;
      uVar1 = puVar4[0x8f];
      uVar2 = puVar4[0x90];
      uVar3 = puVar4[0x91];
      puVar5[6] = puVar4[0x8e];
      puVar5[7] = uVar1;
      puVar5[8] = uVar2;
      puVar5[9] = uVar3;
      uVar1 = puVar4[0xd7];
      uVar2 = puVar4[0xd8];
      uVar3 = puVar4[0xd9];
      puVar5[10] = puVar4[0xd6];
      puVar5[0xb] = uVar1;
      puVar5[0xc] = uVar2;
      puVar5[0xd] = uVar3;
      uVar1 = puVar4[0x11f];
      uVar2 = puVar4[0x120];
      uVar3 = puVar4[0x121];
      puVar5[0xe] = puVar4[0x11e];
      puVar5[0xf] = uVar1;
      puVar5[0x10] = uVar2;
      puVar5[0x11] = uVar3;
      uVar1 = puVar4[0x167];
      uVar2 = puVar4[0x168];
      uVar3 = puVar4[0x169];
      puVar5[0x12] = puVar4[0x166];
      puVar5[0x13] = uVar1;
      puVar5[0x14] = uVar2;
      puVar5[0x15] = uVar3;
      uVar1 = puVar4[0x1af];
      uVar2 = puVar4[0x1b0];
      uVar3 = puVar4[0x1b1];
      puVar5[0x16] = puVar4[0x1ae];
      puVar5[0x17] = uVar1;
      puVar5[0x18] = uVar2;
      puVar5[0x19] = uVar3;
      uVar1 = puVar4[0x1f7];
      uVar2 = puVar4[0x1f8];
      uVar3 = puVar4[0x1f9];
      puVar5[0x1a] = puVar4[0x1f6];
      puVar5[0x1b] = uVar1;
      puVar5[0x1c] = uVar2;
      puVar5[0x1d] = uVar3;
      puVar4 = puVar4 + 4;
      puVar5 = puVar5 + 0x20;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}

// FUN_011700e0 @ 0x011700e0 (SporeApp(V2).c:2145873)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 * FUN_011700e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014daaa0;
  if (*(int *)((int)this + 0x1c8) != 0) {
    FUN_0112c850(DAT_016e61a8,*(int *)((int)this + 0x1c8),(int *)0x0);
  }
  FUN_01170540(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01170140 @ 0x01170140 (SporeApp(V2).c:2145891)
undefined4 FUN_01170140(void)
{
  int iVar1;
  
  iVar1 = cpuid_Version_info(1);
  if ((*(uint *)(iVar1 + 8) & 0x800000) == 0) {
    return 0xffffff00;
  }
  return 0xffffff01;
}

// FUN_01170210 @ 0x01170210 (SporeApp(V2).c:2145905)
void FUN_01170210(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014dabd8;
  *(undefined1 *)((int)param_1 + 0x3b) = 0;
  param_1[0x10] = 0;
  return;
}

// FUN_01170230 @ 0x01170230 (SporeApp(V2).c:2145916)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 FUN_01170230(int param_1)
{
  void *pvVar1;
  
  if (DAT_016f1840 == 0) {
    pvVar1 = (void *)FUN_0112c820(DAT_016e61a8,(uint)*(byte *)(param_1 + 0x3c) * 0x900,
                                  "PolySynthHistoryF",0x10,(int *)0x0);
    *(void **)(param_1 + 0x44) = pvVar1;
    if (pvVar1 != (void *)0x0) {
      memset(pvVar1,0,(uint)*(byte *)(param_1 + 0x3c) * 0x900);
      return 0;
    }
  }
  else {
    pvVar1 = (void *)FUN_0112c820(DAT_016e61a8,(uint)*(byte *)(param_1 + 0x3c) * 0x480,
                                  "PolySynthHistoryS",0x10,(int *)0x0);
    *(void **)(param_1 + 0x44) = pvVar1;
    if (pvVar1 != (void *)0x0) {
      memset(pvVar1,0,(uint)*(byte *)(param_1 + 0x3c) * 0x480);
      return 0;
    }
  }
  return 0xffffffff;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// rw_audio_core_HELPER_CMpegBase_OpenLayer @ 0x01170480 (SporeApp(V2).c:2145944) [vcall_this]
int rw_audio_core_HELPER_CMpegBase_OpenLayer(int *param_1)
{
  undefined1 *puVar1;
  int iVar2;
  
  if (param_1[6] == 0) {
    iVar2 = (**(code **)(*param_1 + 4))((void *)(param_1), param_1[0x10]);
    return (iVar2 != -1) - 1;
  }
  puVar1 = (undefined1 *)param_1[6];
  iVar2 = (**(code **)(*param_1 + 4))
                    ((void *)(param_1), CONCAT31(CONCAT21(CONCAT11(*puVar1,puVar1[1]),puVar1[2]),puVar1[3]));
  return (iVar2 != -1) - 1;
}

// FUN_01170500 @ 0x01170500 (SporeApp(V2).c:2145962)
void FUN_01170500(int param_1)
{
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}

// FUN_01170510 @ 0x01170510 (SporeApp(V2).c:2145973)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 FUN_01170510(int param_1)
{
  if (*(char *)(param_1 + 0x3b) != '\0') {
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined1 *)(param_1 + 0x3b) = 0;
    if (*(int *)(param_1 + 0x44) != 0) {
      FUN_0112c850(DAT_016e61a8,*(int *)(param_1 + 0x44),(int *)0x0);
    }
  }
  return 0;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01170540 @ 0x01170540 (SporeApp(V2).c:2145988)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_01170540(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014dabd8;
  if (*(char *)((int)param_1 + 0x3b) != '\0') {
    param_1[0x10] = 0;
    *(undefined1 *)((int)param_1 + 0x3b) = 0;
    if (param_1[0x11] != 0) {
      FUN_0112c850(DAT_016e61a8,param_1[0x11],(int *)0x0);
    }
  }
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01170570 @ 0x01170570 (SporeApp(V2).c:2146004)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 * FUN_01170570(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014dabd8;
  if (*(char *)((int)this + 0x3b) != '\0') {
    *(undefined4 *)((int)this + 0x40) = 0;
    *(undefined1 *)((int)this + 0x3b) = 0;
    if (*(int *)((int)this + 0x44) != 0) {
      FUN_0112c850(DAT_016e61a8,*(int *)((int)this + 0x44),(int *)0x0);
    }
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_011705b0 @ 0x011705b0 (SporeApp(V2).c:2146023) [vcall_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 FUN_011705b0(void *this, int param_1)
{
  int iVar1;
  
  if (*(char *)((int)this + 0x3b) != '\0') {
    *(undefined4 *)((int)this + 0x40) = 0;
    *(undefined1 *)((int)this + 0x3b) = 0;
    if (*(int *)((int)this + 0x44) != 0) {
      FUN_0112c850(DAT_016e61a8,*(int *)((int)this + 0x44),(int *)0x0);
    }
  }
  *(undefined1 *)((int)this + 0x3b) = 1;
  *(int *)((int)this + 0x18) = param_1;
  *(int *)((int)this + 0x1c) = param_1;
  if (param_1 != 0) {
    iVar1 = rw_audio_core_HELPER_CMpegBase_OpenLayer(this);
    if (iVar1 == 0) {
      iVar1 = FUN_01170230((int)this);
      if (-1 < iVar1) {
        (**(code **)(*(int *)this + 0x10))((void *)(this));
        *(undefined4 *)((int)this + 0x20) = *(undefined4 *)((int)this + 0x18);
        *(undefined4 *)((int)this + 0x24) = 0;
        *(undefined4 *)((int)this + 0x28) = 0;
        return 0;
      }
    }
  }
  return 0xffffffff;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01170630 @ 0x01170630 (SporeApp(V2).c:2146056)
void FUN_01170630(undefined2 *param_1, undefined2 *param_2, undefined8 *param_3)
{
  undefined2 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  short sVar6;
  short sVar12;
  short sVar13;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  short sVar14;
  short sVar18;
  short sVar19;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  short sVar20;
  short sVar23;
  short sVar24;
  undefined8 uVar21;
  undefined8 uVar22;
  short sVar25;
  short sVar28;
  short sVar29;
  undefined8 uVar26;
  undefined8 uVar27;
  
  uVar16 = DAT_015c4860;
  uVar8 = DAT_015c4858;
  uVar7 = param_3[7];
  uVar15 = param_3[6];
  uVar10 = param_3[5];
  uVar11 = param_3[4];
  uVar9 = *param_3;
  uVar17 = param_3[1];
  uVar4 = param_3[2];
  uVar5 = param_3[3];
  sVar6 = (short)((ulonglong)uVar7 >> 0x30);
  sVar12 = (short)((ulonglong)uVar7 >> 0x20);
  sVar13 = (short)((ulonglong)uVar7 >> 0x10);
  uVar2 = CONCAT26((short)((ulonglong)uVar9 >> 0x30) - (short)uVar7,
                   CONCAT24((short)((ulonglong)uVar9 >> 0x20) - sVar13,
                            CONCAT22((short)((ulonglong)uVar9 >> 0x10) - sVar12,(short)uVar9 - sVar6
                                    )));
  sVar14 = (short)((ulonglong)uVar15 >> 0x30);
  sVar18 = (short)((ulonglong)uVar15 >> 0x20);
  sVar19 = (short)((ulonglong)uVar15 >> 0x10);
  uVar3 = CONCAT26((short)((ulonglong)uVar17 >> 0x30) - (short)uVar15,
                   CONCAT24((short)((ulonglong)uVar17 >> 0x20) - sVar19,
                            CONCAT22((short)((ulonglong)uVar17 >> 0x10) - sVar18,
                                     (short)uVar17 - sVar14)));
  sVar20 = (short)((ulonglong)uVar10 >> 0x30);
  sVar23 = (short)((ulonglong)uVar10 >> 0x20);
  sVar24 = (short)((ulonglong)uVar10 >> 0x10);
  uVar4 = CONCAT26((short)((ulonglong)uVar4 >> 0x30) - (short)uVar10,
                   CONCAT24((short)((ulonglong)uVar4 >> 0x20) - sVar24,
                            CONCAT22((short)((ulonglong)uVar4 >> 0x10) - sVar23,
                                     (short)uVar4 - sVar20)));
  sVar25 = (short)((ulonglong)uVar11 >> 0x30);
  sVar28 = (short)((ulonglong)uVar11 >> 0x20);
  sVar29 = (short)((ulonglong)uVar11 >> 0x10);
  uVar5 = CONCAT26((short)((ulonglong)uVar5 >> 0x30) - (short)uVar11,
                   CONCAT24((short)((ulonglong)uVar5 >> 0x20) - sVar29,
                            CONCAT22((short)((ulonglong)uVar5 >> 0x10) - sVar28,
                                     (short)uVar5 - sVar25)));
  uVar9 = *param_3;
  uVar17 = param_3[1];
  uVar9 = CONCAT26((short)((ulonglong)uVar9 >> 0x30) + (short)uVar7,
                   CONCAT24((short)((ulonglong)uVar9 >> 0x20) + sVar13,
                            CONCAT22((short)((ulonglong)uVar9 >> 0x10) + sVar12,(short)uVar9 + sVar6
                                    )));
  uVar7 = param_3[2];
  uVar17 = CONCAT26((short)((ulonglong)uVar17 >> 0x30) + (short)uVar15,
                    CONCAT24((short)((ulonglong)uVar17 >> 0x20) + sVar19,
                             CONCAT22((short)((ulonglong)uVar17 >> 0x10) + sVar18,
                                      (short)uVar17 + sVar14)));
  uVar15 = param_3[3];
  uVar10 = CONCAT26((short)((ulonglong)uVar7 >> 0x30) + (short)uVar10,
                    CONCAT24((short)((ulonglong)uVar7 >> 0x20) + sVar24,
                             CONCAT22((short)((ulonglong)uVar7 >> 0x10) + sVar23,
                                      (short)uVar7 + sVar20)));
  uVar11 = CONCAT26((short)((ulonglong)uVar15 >> 0x30) + (short)uVar11,
                    CONCAT24((short)((ulonglong)uVar15 >> 0x20) + sVar29,
                             CONCAT22((short)((ulonglong)uVar15 >> 0x10) + sVar28,
                                      (short)uVar15 + sVar25)));
  uVar7 = pmaddwd(DAT_015c4838,uVar9);
  uVar15 = pmaddwd(DAT_015c4840,uVar17);
  uVar21 = pmaddwd(DAT_015c4848,uVar10);
  uVar26 = pmaddwd(DAT_015c4850,uVar11);
  param_1[0x100] =
       (short)((int)((ulonglong)uVar21 >> 0x20) + (int)((ulonglong)uVar7 >> 0x20) +
               (int)((ulonglong)uVar26 >> 0x20) + (int)((ulonglong)uVar15 >> 0x20) +
               (int)uVar21 + (int)uVar7 + (int)uVar26 + (int)uVar15 >> 0xe);
  uVar7 = DAT_015c4890;
  uVar15 = pmaddwd(uVar8,uVar9);
  uVar16 = pmaddwd(uVar16,uVar17);
  uVar26 = pmaddwd(DAT_015c4868,uVar10);
  uVar27 = pmaddwd(DAT_015c4870,uVar11);
  uVar8 = pmaddwd(DAT_015c4878,uVar9);
  uVar21 = pmaddwd(DAT_015c4880,uVar17);
  uVar22 = pmaddwd(DAT_015c4888,uVar10);
  param_1[0xe0] =
       (short)((int)((ulonglong)uVar26 >> 0x20) + (int)((ulonglong)uVar15 >> 0x20) +
               (int)((ulonglong)uVar27 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20) +
               (int)uVar26 + (int)uVar15 + (int)uVar27 + (int)uVar16 >> 0xe);
  uVar15 = DAT_015c48b0;
  uVar7 = pmaddwd(uVar7,uVar11);
  uVar16 = pmaddwd(DAT_015c4898,uVar9);
  uVar26 = pmaddwd(DAT_015c48a0,uVar17);
  uVar27 = pmaddwd(DAT_015c48a8,uVar10);
  param_1[0xc0] =
       (short)((int)((ulonglong)uVar22 >> 0x20) + (int)((ulonglong)uVar8 >> 0x20) +
               (int)((ulonglong)uVar7 >> 0x20) + (int)((ulonglong)uVar21 >> 0x20) +
               (int)uVar22 + (int)uVar8 + (int)uVar7 + (int)uVar21 >> 0xe);
  uVar7 = DAT_015c48d0;
  uVar15 = pmaddwd(uVar15,uVar11);
  uVar8 = pmaddwd(DAT_015c48b8,uVar9);
  uVar21 = pmaddwd(DAT_015c48c0,uVar17);
  uVar22 = pmaddwd(DAT_015c48c8,uVar10);
  param_1[0xa0] =
       (short)((int)((ulonglong)uVar27 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20) +
               (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar26 >> 0x20) +
               (int)uVar27 + (int)uVar16 + (int)uVar15 + (int)uVar26 >> 0xe);
  uVar15 = DAT_015c48f0;
  uVar7 = pmaddwd(uVar7,uVar11);
  uVar16 = pmaddwd(DAT_015c48d8,uVar9);
  uVar26 = pmaddwd(DAT_015c48e0,uVar17);
  uVar27 = pmaddwd(DAT_015c48e8,uVar10);
  param_1[0x80] =
       (short)((int)((ulonglong)uVar22 >> 0x20) + (int)((ulonglong)uVar8 >> 0x20) +
               (int)((ulonglong)uVar7 >> 0x20) + (int)((ulonglong)uVar21 >> 0x20) +
               (int)uVar22 + (int)uVar8 + (int)uVar7 + (int)uVar21 >> 0xe);
  uVar7 = DAT_015c4910;
  uVar15 = pmaddwd(uVar15,uVar11);
  uVar8 = pmaddwd(DAT_015c48f8,uVar9);
  uVar21 = pmaddwd(DAT_015c4900,uVar17);
  uVar22 = pmaddwd(DAT_015c4908,uVar10);
  param_1[0x60] =
       (short)((int)((ulonglong)uVar27 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20) +
               (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar26 >> 0x20) +
               (int)uVar27 + (int)uVar16 + (int)uVar15 + (int)uVar26 >> 0xe);
  uVar15 = DAT_015c4930;
  uVar7 = pmaddwd(uVar7,uVar11);
  uVar16 = pmaddwd(DAT_015c4918,uVar9);
  uVar26 = pmaddwd(DAT_015c4920,uVar17);
  uVar27 = pmaddwd(DAT_015c4928,uVar10);
  param_1[0x40] =
       (short)((int)((ulonglong)uVar22 >> 0x20) + (int)((ulonglong)uVar8 >> 0x20) +
               (int)((ulonglong)uVar7 >> 0x20) + (int)((ulonglong)uVar21 >> 0x20) +
               (int)uVar22 + (int)uVar8 + (int)uVar7 + (int)uVar21 >> 0xe);
  uVar7 = DAT_015c4950;
  uVar15 = pmaddwd(uVar15,uVar11);
  uVar8 = pmaddwd(DAT_015c4938,uVar9);
  uVar21 = pmaddwd(DAT_015c4940,uVar17);
  uVar22 = pmaddwd(DAT_015c4948,uVar10);
  param_1[0x20] =
       (short)((int)((ulonglong)uVar27 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20) +
               (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar26 >> 0x20) +
               (int)uVar27 + (int)uVar16 + (int)uVar15 + (int)uVar26 >> 0xe);
  uVar15 = DAT_015c4970;
  uVar7 = pmaddwd(uVar7,uVar11);
  uVar16 = pmaddwd(DAT_015c4958,uVar9);
  uVar26 = pmaddwd(DAT_015c4960,uVar17);
  uVar27 = pmaddwd(DAT_015c4968,uVar10);
  uVar1 = (undefined2)
          ((int)((ulonglong)uVar22 >> 0x20) + (int)((ulonglong)uVar8 >> 0x20) +
           (int)((ulonglong)uVar7 >> 0x20) + (int)((ulonglong)uVar21 >> 0x20) +
           (int)uVar22 + (int)uVar8 + (int)uVar7 + (int)uVar21 >> 0xe);
  *param_1 = uVar1;
  uVar15 = pmaddwd(uVar15,uVar11);
  *param_2 = uVar1;
  uVar7 = DAT_015c4990;
  uVar8 = pmaddwd(DAT_015c4978,uVar9);
  uVar21 = pmaddwd(DAT_015c4980,uVar17);
  uVar22 = pmaddwd(DAT_015c4988,uVar10);
  param_2[0x20] =
       (short)((int)((ulonglong)uVar27 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20) +
               (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar26 >> 0x20) +
               (int)uVar27 + (int)uVar16 + (int)uVar15 + (int)uVar26 >> 0xe);
  uVar15 = DAT_015c49b0;
  uVar7 = pmaddwd(uVar7,uVar11);
  uVar16 = pmaddwd(DAT_015c4998,uVar9);
  uVar26 = pmaddwd(DAT_015c49a0,uVar17);
  uVar27 = pmaddwd(DAT_015c49a8,uVar10);
  param_2[0x40] =
       (short)((int)((ulonglong)uVar22 >> 0x20) + (int)((ulonglong)uVar8 >> 0x20) +
               (int)((ulonglong)uVar7 >> 0x20) + (int)((ulonglong)uVar21 >> 0x20) +
               (int)uVar22 + (int)uVar8 + (int)uVar7 + (int)uVar21 >> 0xe);
  uVar7 = DAT_015c49d0;
  uVar15 = pmaddwd(uVar15,uVar11);
  uVar8 = pmaddwd(DAT_015c49b8,uVar9);
  uVar21 = pmaddwd(DAT_015c49c0,uVar17);
  uVar22 = pmaddwd(DAT_015c49c8,uVar10);
  param_2[0x60] =
       (short)((int)((ulonglong)uVar27 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20) +
               (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar26 >> 0x20) +
               (int)uVar27 + (int)uVar16 + (int)uVar15 + (int)uVar26 >> 0xe);
  uVar15 = DAT_015c49f0;
  uVar7 = pmaddwd(uVar7,uVar11);
  uVar16 = pmaddwd(DAT_015c49d8,uVar9);
  uVar26 = pmaddwd(DAT_015c49e0,uVar17);
  uVar27 = pmaddwd(DAT_015c49e8,uVar10);
  param_2[0x80] =
       (short)((int)((ulonglong)uVar22 >> 0x20) + (int)((ulonglong)uVar8 >> 0x20) +
               (int)((ulonglong)uVar7 >> 0x20) + (int)((ulonglong)uVar21 >> 0x20) +
               (int)uVar22 + (int)uVar8 + (int)uVar7 + (int)uVar21 >> 0xe);
  uVar7 = DAT_015c4a10;
  uVar15 = pmaddwd(uVar15,uVar11);
  uVar8 = pmaddwd(DAT_015c49f8,uVar9);
  uVar21 = pmaddwd(DAT_015c4a00,uVar17);
  uVar22 = pmaddwd(DAT_015c4a08,uVar10);
  param_2[0xa0] =
       (short)((int)((ulonglong)uVar27 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20) +
               (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar26 >> 0x20) +
               (int)uVar27 + (int)uVar16 + (int)uVar15 + (int)uVar26 >> 0xe);
  uVar15 = DAT_015c4a30;
  uVar7 = pmaddwd(uVar7,uVar11);
  uVar9 = pmaddwd(DAT_015c4a18,uVar9);
  uVar17 = pmaddwd(DAT_015c4a20,uVar17);
  uVar16 = pmaddwd(DAT_015c4a28,uVar10);
  param_2[0xc0] =
       (short)((int)((ulonglong)uVar22 >> 0x20) + (int)((ulonglong)uVar8 >> 0x20) +
               (int)((ulonglong)uVar7 >> 0x20) + (int)((ulonglong)uVar21 >> 0x20) +
               (int)uVar22 + (int)uVar8 + (int)uVar7 + (int)uVar21 >> 0xe);
  uVar7 = DAT_015c4650;
  uVar15 = pmaddwd(uVar15,uVar11);
  uVar10 = pmaddwd(DAT_015c4638,uVar2);
  uVar8 = pmaddwd(DAT_015c4640,uVar3);
  uVar21 = pmaddwd(DAT_015c4648,uVar4);
  param_2[0xe0] =
       (short)((int)((ulonglong)uVar16 >> 0x20) + (int)((ulonglong)uVar9 >> 0x20) +
               (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar17 >> 0x20) +
               (int)uVar16 + (int)uVar9 + (int)uVar15 + (int)uVar17 >> 0xe);
  uVar15 = DAT_015c4670;
  uVar7 = pmaddwd(uVar7,uVar5);
  uVar11 = pmaddwd(DAT_015c4658,uVar2);
  uVar9 = pmaddwd(DAT_015c4660,uVar3);
  uVar16 = pmaddwd(DAT_015c4668,uVar4);
  param_1[0xf0] =
       (short)((int)((ulonglong)uVar21 >> 0x20) + (int)((ulonglong)uVar10 >> 0x20) +
               (int)((ulonglong)uVar7 >> 0x20) + (int)((ulonglong)uVar8 >> 0x20) +
               (int)uVar21 + (int)uVar10 + (int)uVar7 + (int)uVar8 >> 0xe);
  uVar7 = DAT_015c4690;
  uVar15 = pmaddwd(uVar15,uVar5);
  uVar10 = pmaddwd(DAT_015c4678,uVar2);
  uVar17 = pmaddwd(DAT_015c4680,uVar3);
  uVar8 = pmaddwd(DAT_015c4688,uVar4);
  param_1[0xd0] =
       (short)((int)((ulonglong)uVar16 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
               (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar9 >> 0x20) +
               (int)uVar16 + (int)uVar11 + (int)uVar15 + (int)uVar9 >> 0xe);
  uVar15 = DAT_015c46b0;
  uVar7 = pmaddwd(uVar7,uVar5);
  uVar11 = pmaddwd(DAT_015c4698,uVar2);
  uVar9 = pmaddwd(DAT_015c46a0,uVar3);
  uVar16 = pmaddwd(DAT_015c46a8,uVar4);
  param_1[0xb0] =
       (short)((int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar10 >> 0x20) +
               (int)((ulonglong)uVar7 >> 0x20) + (int)((ulonglong)uVar17 >> 0x20) +
               (int)uVar8 + (int)uVar10 + (int)uVar7 + (int)uVar17 >> 0xe);
  uVar7 = DAT_015c46d0;
  uVar15 = pmaddwd(uVar15,uVar5);
  uVar10 = pmaddwd(DAT_015c46b8,uVar2);
  uVar17 = pmaddwd(DAT_015c46c0,uVar3);
  uVar8 = pmaddwd(DAT_015c46c8,uVar4);
  param_1[0x90] =
       (short)((int)((ulonglong)uVar16 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
               (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar9 >> 0x20) +
               (int)uVar16 + (int)uVar11 + (int)uVar15 + (int)uVar9 >> 0xe);
  uVar15 = DAT_015c46f0;
  uVar7 = pmaddwd(uVar7,uVar5);
  uVar11 = pmaddwd(DAT_015c46d8,uVar2);
  uVar9 = pmaddwd(DAT_015c46e0,uVar3);
  uVar16 = pmaddwd(DAT_015c46e8,uVar4);
  param_1[0x70] =
       (short)((int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar10 >> 0x20) +
               (int)((ulonglong)uVar7 >> 0x20) + (int)((ulonglong)uVar17 >> 0x20) +
               (int)uVar8 + (int)uVar10 + (int)uVar7 + (int)uVar17 >> 0xe);
  uVar7 = DAT_015c4710;
  uVar15 = pmaddwd(uVar15,uVar5);
  uVar10 = pmaddwd(DAT_015c46f8,uVar2);
  uVar17 = pmaddwd(DAT_015c4700,uVar3);
  uVar8 = pmaddwd(DAT_015c4708,uVar4);
  param_1[0x50] =
       (short)((int)((ulonglong)uVar16 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
               (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar9 >> 0x20) +
               (int)uVar16 + (int)uVar11 + (int)uVar15 + (int)uVar9 >> 0xe);
  uVar15 = DAT_015c4730;
  uVar7 = pmaddwd(uVar7,uVar5);
  uVar11 = pmaddwd(DAT_015c4718,uVar2);
  uVar9 = pmaddwd(DAT_015c4720,uVar3);
  uVar16 = pmaddwd(DAT_015c4728,uVar4);
  param_1[0x30] =
       (short)((int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar10 >> 0x20) +
               (int)((ulonglong)uVar7 >> 0x20) + (int)((ulonglong)uVar17 >> 0x20) +
               (int)uVar8 + (int)uVar10 + (int)uVar7 + (int)uVar17 >> 0xe);
  uVar7 = DAT_015c4750;
  uVar15 = pmaddwd(uVar15,uVar5);
  uVar10 = pmaddwd(DAT_015c4738,uVar2);
  uVar17 = pmaddwd(DAT_015c4740,uVar3);
  uVar8 = pmaddwd(DAT_015c4748,uVar4);
  param_1[0x10] =
       (short)((int)((ulonglong)uVar16 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
               (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar9 >> 0x20) +
               (int)uVar16 + (int)uVar11 + (int)uVar15 + (int)uVar9 >> 0xe);
  uVar15 = DAT_015c4770;
  uVar7 = pmaddwd(uVar7,uVar5);
  uVar11 = pmaddwd(DAT_015c4758,uVar2);
  uVar9 = pmaddwd(DAT_015c4760,uVar3);
  uVar16 = pmaddwd(DAT_015c4768,uVar4);
  param_2[0x10] =
       (short)((int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar10 >> 0x20) +
               (int)((ulonglong)uVar7 >> 0x20) + (int)((ulonglong)uVar17 >> 0x20) +
               (int)uVar8 + (int)uVar10 + (int)uVar7 + (int)uVar17 >> 0xe);
  uVar7 = DAT_015c4790;
  uVar15 = pmaddwd(uVar15,uVar5);
  uVar10 = pmaddwd(DAT_015c4778,uVar2);
  uVar17 = pmaddwd(DAT_015c4780,uVar3);
  uVar8 = pmaddwd(DAT_015c4788,uVar4);
  param_2[0x30] =
       (short)((int)((ulonglong)uVar16 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
               (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar9 >> 0x20) +
               (int)uVar16 + (int)uVar11 + (int)uVar15 + (int)uVar9 >> 0xe);
  uVar15 = DAT_015c47b0;
  uVar7 = pmaddwd(uVar7,uVar5);
  uVar11 = pmaddwd(DAT_015c4798,uVar2);
  uVar9 = pmaddwd(DAT_015c47a0,uVar3);
  uVar16 = pmaddwd(DAT_015c47a8,uVar4);
  param_2[0x50] =
       (short)((int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar10 >> 0x20) +
               (int)((ulonglong)uVar7 >> 0x20) + (int)((ulonglong)uVar17 >> 0x20) +
               (int)uVar8 + (int)uVar10 + (int)uVar7 + (int)uVar17 >> 0xe);
  uVar7 = DAT_015c47d0;
  uVar15 = pmaddwd(uVar15,uVar5);
  uVar10 = pmaddwd(DAT_015c47b8,uVar2);
  uVar17 = pmaddwd(DAT_015c47c0,uVar3);
  uVar8 = pmaddwd(DAT_015c47c8,uVar4);
  param_2[0x70] =
       (short)((int)((ulonglong)uVar16 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
               (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar9 >> 0x20) +
               (int)uVar16 + (int)uVar11 + (int)uVar15 + (int)uVar9 >> 0xe);
  uVar15 = DAT_015c47f0;
  uVar7 = pmaddwd(uVar7,uVar5);
  uVar11 = pmaddwd(DAT_015c47d8,uVar2);
  uVar9 = pmaddwd(DAT_015c47e0,uVar3);
  uVar16 = pmaddwd(DAT_015c47e8,uVar4);
  param_2[0x90] =
       (short)((int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar10 >> 0x20) +
               (int)((ulonglong)uVar7 >> 0x20) + (int)((ulonglong)uVar17 >> 0x20) +
               (int)uVar8 + (int)uVar10 + (int)uVar7 + (int)uVar17 >> 0xe);
  uVar7 = DAT_015c4810;
  uVar15 = pmaddwd(uVar15,uVar5);
  uVar10 = pmaddwd(DAT_015c47f8,uVar2);
  uVar17 = pmaddwd(DAT_015c4800,uVar3);
  uVar8 = pmaddwd(DAT_015c4808,uVar4);
  param_2[0xb0] =
       (short)((int)((ulonglong)uVar16 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
               (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar9 >> 0x20) +
               (int)uVar16 + (int)uVar11 + (int)uVar15 + (int)uVar9 >> 0xe);
  uVar15 = DAT_015c4830;
  uVar16 = pmaddwd(uVar7,uVar5);
  uVar7 = pmaddwd(DAT_015c4818,uVar2);
  uVar11 = pmaddwd(DAT_015c4820,uVar3);
  uVar9 = pmaddwd(DAT_015c4828,uVar4);
  param_2[0xd0] =
       (short)((int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar10 >> 0x20) +
               (int)((ulonglong)uVar16 >> 0x20) + (int)((ulonglong)uVar17 >> 0x20) +
               (int)uVar8 + (int)uVar10 + (int)uVar16 + (int)uVar17 >> 0xe);
  uVar15 = pmaddwd(uVar15,uVar5);
  param_2[0xf0] =
       (short)((int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar7 >> 0x20) +
               (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
               (int)uVar9 + (int)uVar7 + (int)uVar15 + (int)uVar11 >> 0xe);
  return;
}

// FUN_01170fc0 @ 0x01170fc0 (SporeApp(V2).c:2146440) [frame]
void FUN_01170fc0(void *this, int param_1, int param_2, undefined8 *param_3)
{
  GHIDRA_FRAME(0x40);
  short sVar1;
  short sVar2;
  byte bVar3;
  uint uVar4;
  undefined8 *puVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  int iVar10;
  undefined8 uVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
#define local_40 GHIDRA_FARR(short, [32], 0x40)
  
  bVar3 = *(char *)(param_1 + 0x2c + (int)this) - 1U & 0xf;
  *(byte *)(param_1 + 0x2c + (int)this) = bVar3;
  uVar8 = (uint)bVar3;
  uVar4 = uVar8 & 1;
  iVar12 = uVar8 + (uVar4 ^ 1);
  iVar7 = param_1 * 0x480 + *(int *)((int)this + 0x44);
  puVar5 = (undefined8 *)((uVar4 ^ 1) * 0x240 + iVar7);
  FUN_01170630((undefined2 *)(iVar7 + ((uVar8 + uVar4 & 0xf) + uVar4 * 0x120) * 2),
               (undefined2 *)((int)puVar5 + iVar12 * 2),param_3);
  iVar7 = iVar12 * -2;
  uVar9 = pmaddwd(*puVar5,*(undefined8 *)(&DAT_014dc748 + iVar7));
  uVar13 = pmaddwd(*(undefined8 *)(&UNK_014dc750 + iVar7),puVar5[1]);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014dc758 + iVar7),puVar5[2]);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014dc760 + iVar7),puVar5[3]);
  iVar10 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar11 = pmaddwd(*(undefined8 *)(&UNK_014dc788 + iVar7),puVar5[4]);
  uVar14 = pmaddwd(*(undefined8 *)(&UNK_014dc790 + iVar7),puVar5[5]);
  uVar9 = CONCAT44(iVar10 >> 0xd,
                   (int)uVar9 + (int)uVar13 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014dc798 + iVar7),puVar5[6]);
  uVar9 = packssdw(uVar9,uVar9);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014dc7a0 + iVar7),puVar5[7]);
  local_40[0] = (short)uVar9;
  iVar10 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = pmaddwd(*(undefined8 *)(&UNK_014dc7c8 + iVar7),puVar5[8]);
  uVar13 = pmaddwd(*(undefined8 *)(&UNK_014dc7d0 + iVar7),puVar5[9]);
  uVar11 = CONCAT44(iVar10 >> 0xd,
                    (int)uVar11 + (int)uVar14 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014dc7d8 + iVar7),puVar5[10]);
  uVar11 = packssdw(uVar11,uVar11);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014dc7e0 + iVar7),puVar5[0xb]);
  local_40[1] = (short)uVar11;
  iVar10 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar11 = pmaddwd(*(undefined8 *)(&UNK_014dc808 + iVar7),puVar5[0xc]);
  uVar14 = pmaddwd(*(undefined8 *)(&UNK_014dc810 + iVar7),puVar5[0xd]);
  uVar9 = CONCAT44(iVar10 >> 0xd,
                   (int)uVar9 + (int)uVar13 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014dc818 + iVar7),puVar5[0xe]);
  uVar9 = packssdw(uVar9,uVar9);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014dc820 + iVar7),puVar5[0xf]);
  local_40[2] = (short)uVar9;
  iVar10 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = pmaddwd(*(undefined8 *)(&UNK_014dc848 + iVar7),puVar5[0x10]);
  uVar13 = pmaddwd(*(undefined8 *)(&UNK_014dc850 + iVar7),puVar5[0x11]);
  uVar11 = CONCAT44(iVar10 >> 0xd,
                    (int)uVar11 + (int)uVar14 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014dc858 + iVar7),puVar5[0x12]);
  uVar11 = packssdw(uVar11,uVar11);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014dc860 + iVar7),puVar5[0x13]);
  local_40[3] = (short)uVar11;
  iVar10 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar11 = pmaddwd(*(undefined8 *)(&UNK_014dc888 + iVar7),puVar5[0x14]);
  uVar14 = pmaddwd(*(undefined8 *)(&UNK_014dc890 + iVar7),puVar5[0x15]);
  uVar9 = CONCAT44(iVar10 >> 0xd,
                   (int)uVar9 + (int)uVar13 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014dc898 + iVar7),puVar5[0x16]);
  uVar9 = packssdw(uVar9,uVar9);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014dc8a0 + iVar7),puVar5[0x17]);
  local_40[4] = (short)uVar9;
  iVar10 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = pmaddwd(*(undefined8 *)(&UNK_014dc8c8 + iVar7),puVar5[0x18]);
  uVar13 = pmaddwd(*(undefined8 *)(&UNK_014dc8d0 + iVar7),puVar5[0x19]);
  uVar11 = CONCAT44(iVar10 >> 0xd,
                    (int)uVar11 + (int)uVar14 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014dc8d8 + iVar7),puVar5[0x1a]);
  uVar11 = packssdw(uVar11,uVar11);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014dc8e0 + iVar7),puVar5[0x1b]);
  local_40[5] = (short)uVar11;
  iVar10 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar11 = pmaddwd(*(undefined8 *)(&UNK_014dc908 + iVar7),puVar5[0x1c]);
  uVar14 = pmaddwd(*(undefined8 *)(&UNK_014dc910 + iVar7),puVar5[0x1d]);
  uVar9 = CONCAT44(iVar10 >> 0xd,
                   (int)uVar9 + (int)uVar13 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014dc918 + iVar7),puVar5[0x1e]);
  uVar9 = packssdw(uVar9,uVar9);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014dc920 + iVar7),puVar5[0x1f]);
  local_40[6] = (short)uVar9;
  iVar10 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = pmaddwd(*(undefined8 *)(&UNK_014dc948 + iVar7),puVar5[0x20]);
  uVar13 = pmaddwd(*(undefined8 *)(&UNK_014dc950 + iVar7),puVar5[0x21]);
  uVar11 = CONCAT44(iVar10 >> 0xd,
                    (int)uVar11 + (int)uVar14 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014dc958 + iVar7),puVar5[0x22]);
  uVar11 = packssdw(uVar11,uVar11);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014dc960 + iVar7),puVar5[0x23]);
  local_40[7] = (short)uVar11;
  iVar10 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar11 = pmaddwd(*(undefined8 *)(&UNK_014dc988 + iVar7),puVar5[0x24]);
  uVar14 = pmaddwd(*(undefined8 *)(&UNK_014dc990 + iVar7),puVar5[0x25]);
  uVar9 = CONCAT44(iVar10 >> 0xd,
                   (int)uVar9 + (int)uVar13 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014dc998 + iVar7),puVar5[0x26]);
  uVar9 = packssdw(uVar9,uVar9);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014dc9a0 + iVar7),puVar5[0x27]);
  local_40[8] = (short)uVar9;
  iVar10 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = pmaddwd(*(undefined8 *)(&UNK_014dc9c8 + iVar7),puVar5[0x28]);
  uVar13 = pmaddwd(*(undefined8 *)(&UNK_014dc9d0 + iVar7),puVar5[0x29]);
  uVar11 = CONCAT44(iVar10 >> 0xd,
                    (int)uVar11 + (int)uVar14 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014dc9d8 + iVar7),puVar5[0x2a]);
  uVar11 = packssdw(uVar11,uVar11);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014dc9e0 + iVar7),puVar5[0x2b]);
  local_40[9] = (short)uVar11;
  iVar10 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar11 = pmaddwd(*(undefined8 *)(&UNK_014dca08 + iVar7),puVar5[0x2c]);
  uVar14 = pmaddwd(*(undefined8 *)(&UNK_014dca10 + iVar7),puVar5[0x2d]);
  uVar9 = CONCAT44(iVar10 >> 0xd,
                   (int)uVar9 + (int)uVar13 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014dca18 + iVar7),puVar5[0x2e]);
  uVar9 = packssdw(uVar9,uVar9);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014dca20 + iVar7),puVar5[0x2f]);
  local_40[10] = (short)uVar9;
  iVar10 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = pmaddwd(*(undefined8 *)(&UNK_014dca48 + iVar7),puVar5[0x30]);
  uVar13 = pmaddwd(*(undefined8 *)(&UNK_014dca50 + iVar7),puVar5[0x31]);
  uVar11 = CONCAT44(iVar10 >> 0xd,
                    (int)uVar11 + (int)uVar14 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014dca58 + iVar7),puVar5[0x32]);
  uVar11 = packssdw(uVar11,uVar11);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014dca60 + iVar7),puVar5[0x33]);
  local_40[0xb] = (short)uVar11;
  iVar10 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar11 = pmaddwd(*(undefined8 *)(&UNK_014dca88 + iVar7),puVar5[0x34]);
  uVar14 = pmaddwd(*(undefined8 *)(&UNK_014dca90 + iVar7),puVar5[0x35]);
  uVar9 = CONCAT44(iVar10 >> 0xd,
                   (int)uVar9 + (int)uVar13 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014dca98 + iVar7),puVar5[0x36]);
  uVar9 = packssdw(uVar9,uVar9);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014dcaa0 + iVar7),puVar5[0x37]);
  local_40[0xc] = (short)uVar9;
  iVar10 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = pmaddwd(*(undefined8 *)(&UNK_014dcac8 + iVar7),puVar5[0x38]);
  uVar13 = pmaddwd(*(undefined8 *)(&UNK_014dcad0 + iVar7),puVar5[0x39]);
  uVar11 = CONCAT44(iVar10 >> 0xd,
                    (int)uVar11 + (int)uVar14 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014dcad8 + iVar7),puVar5[0x3a]);
  uVar11 = packssdw(uVar11,uVar11);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014dcae0 + iVar7),puVar5[0x3b]);
  local_40[0xd] = (short)uVar11;
  iVar10 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar11 = pmaddwd(*(undefined8 *)(&UNK_014dcb08 + iVar7),puVar5[0x3c]);
  uVar14 = pmaddwd(*(undefined8 *)(&UNK_014dcb10 + iVar7),puVar5[0x3d]);
  uVar9 = CONCAT44(iVar10 >> 0xd,
                   (int)uVar9 + (int)uVar13 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&UNK_014dcb18 + iVar7),puVar5[0x3e]);
  uVar9 = packssdw(uVar9,uVar9);
  uVar16 = pmaddwd(*(undefined8 *)(&UNK_014dcb20 + iVar7),puVar5[0x3f]);
  local_40[0xe] = (short)uVar9;
  iVar10 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
           (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = pmulhw(*(undefined8 *)(&UNK_014dcb48 + iVar7),puVar5[0x40]);
  uVar13 = pmulhw(*(undefined8 *)(&UNK_014dcb50 + iVar7),puVar5[0x41]);
  uVar11 = CONCAT44(iVar10 >> 0xd,
                    (int)uVar11 + (int)uVar14 + (int)uVar15 + (int)uVar16 + iVar10 >> 0xd);
  uVar15 = pmulhw(*(undefined8 *)(&UNK_014dcb58 + iVar7),puVar5[0x42]);
  uVar11 = packssdw(uVar11,uVar11);
  uVar17 = pmulhw(*(undefined8 *)(&UNK_014dcb60 + iVar7),puVar5[0x43]);
  local_40[0xf] = (short)uVar11;
  iVar12 = iVar12 * -2;
  iVar7 = (int)((ulonglong)uVar9 >> 0x20) * 0x10000 + (int)((ulonglong)uVar13 >> 0x20) * 0x10000 +
          (int)((ulonglong)uVar15 >> 0x20) * 0x10000 + (int)((ulonglong)uVar17 >> 0x20) * 0x10000;
  uVar11 = pmaddwd(*(undefined8 *)(&DAT_014dc348 + iVar12),puVar5[0x3c]);
  uVar14 = pmaddwd(*(undefined8 *)(&DAT_014dc350 + iVar12),puVar5[0x3d]);
  uVar16 = pmaddwd(*(undefined8 *)(&DAT_014dc358 + iVar12),puVar5[0x3e]);
  uVar9 = CONCAT44(iVar7 >> 0xd,
                   (int)uVar9 * 0x10000 + (int)uVar13 * 0x10000 + (int)uVar15 * 0x10000 +
                   (int)uVar17 * 0x10000 + iVar7 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&DAT_014dc360 + iVar12),puVar5[0x3f]);
  uVar9 = packssdw(uVar9,uVar9);
  local_40[0x10] = (short)uVar9;
  iVar7 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
          (int)((ulonglong)uVar16 >> 0x20) + (int)((ulonglong)uVar15 >> 0x20);
  uVar9 = pmaddwd(*(undefined8 *)(&DAT_014dc388 + iVar12),puVar5[0x38]);
  uVar13 = pmaddwd(*(undefined8 *)(&DAT_014dc390 + iVar12),puVar5[0x39]);
  uVar11 = CONCAT44(iVar7 >> 0xd,
                    (int)uVar11 + (int)uVar14 + (int)uVar16 + (int)uVar15 + iVar7 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&DAT_014dc398 + iVar12),puVar5[0x3a]);
  uVar11 = packssdw(uVar11,uVar11);
  uVar16 = pmaddwd(*(undefined8 *)(&DAT_014dc3a0 + iVar12),puVar5[0x3b]);
  local_40[0x11] = (short)uVar11;
  iVar7 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20) +
          (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar11 = pmaddwd(*(undefined8 *)(&DAT_014dc3c8 + iVar12),puVar5[0x34]);
  uVar14 = pmaddwd(*(undefined8 *)(&DAT_014dc3d0 + iVar12),puVar5[0x35]);
  uVar9 = CONCAT44(iVar7 >> 0xd,(int)uVar9 + (int)uVar13 + (int)uVar15 + (int)uVar16 + iVar7 >> 0xd)
  ;
  uVar15 = pmaddwd(*(undefined8 *)(&DAT_014dc3d8 + iVar12),puVar5[0x36]);
  uVar9 = packssdw(uVar9,uVar9);
  uVar16 = pmaddwd(*(undefined8 *)(&DAT_014dc3e0 + iVar12),puVar5[0x37]);
  local_40[0x12] = (short)uVar9;
  iVar7 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
          (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = pmaddwd(*(undefined8 *)(&DAT_014dc408 + iVar12),puVar5[0x30]);
  uVar13 = pmaddwd(*(undefined8 *)(&DAT_014dc410 + iVar12),puVar5[0x31]);
  uVar11 = CONCAT44(iVar7 >> 0xd,
                    (int)uVar11 + (int)uVar14 + (int)uVar15 + (int)uVar16 + iVar7 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&DAT_014dc418 + iVar12),puVar5[0x32]);
  uVar11 = packssdw(uVar11,uVar11);
  uVar16 = pmaddwd(*(undefined8 *)(&DAT_014dc420 + iVar12),puVar5[0x33]);
  local_40[0x13] = (short)uVar11;
  iVar7 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20) +
          (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar11 = pmaddwd(*(undefined8 *)(&DAT_014dc448 + iVar12),puVar5[0x2c]);
  uVar14 = pmaddwd(*(undefined8 *)(&DAT_014dc450 + iVar12),puVar5[0x2d]);
  uVar9 = CONCAT44(iVar7 >> 0xd,(int)uVar9 + (int)uVar13 + (int)uVar15 + (int)uVar16 + iVar7 >> 0xd)
  ;
  uVar15 = pmaddwd(*(undefined8 *)(&DAT_014dc458 + iVar12),puVar5[0x2e]);
  uVar9 = packssdw(uVar9,uVar9);
  uVar16 = pmaddwd(*(undefined8 *)(&DAT_014dc460 + iVar12),puVar5[0x2f]);
  local_40[0x14] = (short)uVar9;
  iVar7 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
          (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = pmaddwd(*(undefined8 *)(&DAT_014dc488 + iVar12),puVar5[0x28]);
  uVar13 = pmaddwd(*(undefined8 *)(&DAT_014dc490 + iVar12),puVar5[0x29]);
  uVar11 = CONCAT44(iVar7 >> 0xd,
                    (int)uVar11 + (int)uVar14 + (int)uVar15 + (int)uVar16 + iVar7 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&DAT_014dc498 + iVar12),puVar5[0x2a]);
  uVar11 = packssdw(uVar11,uVar11);
  uVar16 = pmaddwd(*(undefined8 *)(&DAT_014dc4a0 + iVar12),puVar5[0x2b]);
  local_40[0x15] = (short)uVar11;
  iVar7 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20) +
          (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar11 = pmaddwd(*(undefined8 *)(&DAT_014dc4c8 + iVar12),puVar5[0x24]);
  uVar14 = pmaddwd(*(undefined8 *)(&DAT_014dc4d0 + iVar12),puVar5[0x25]);
  uVar9 = CONCAT44(iVar7 >> 0xd,(int)uVar9 + (int)uVar13 + (int)uVar15 + (int)uVar16 + iVar7 >> 0xd)
  ;
  uVar15 = pmaddwd(*(undefined8 *)(&DAT_014dc4d8 + iVar12),puVar5[0x26]);
  uVar9 = packssdw(uVar9,uVar9);
  uVar16 = pmaddwd(*(undefined8 *)(&DAT_014dc4e0 + iVar12),puVar5[0x27]);
  local_40[0x16] = (short)uVar9;
  iVar7 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
          (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = pmaddwd(*(undefined8 *)(&DAT_014dc508 + iVar12),puVar5[0x20]);
  uVar13 = pmaddwd(*(undefined8 *)(&DAT_014dc510 + iVar12),puVar5[0x21]);
  uVar11 = CONCAT44(iVar7 >> 0xd,
                    (int)uVar11 + (int)uVar14 + (int)uVar15 + (int)uVar16 + iVar7 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&DAT_014dc518 + iVar12),puVar5[0x22]);
  uVar11 = packssdw(uVar11,uVar11);
  uVar16 = pmaddwd(*(undefined8 *)(&DAT_014dc520 + iVar12),puVar5[0x23]);
  local_40[0x17] = (short)uVar11;
  iVar7 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20) +
          (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar11 = pmaddwd(*(undefined8 *)(&DAT_014dc548 + iVar12),puVar5[0x1c]);
  uVar14 = pmaddwd(*(undefined8 *)(&DAT_014dc550 + iVar12),puVar5[0x1d]);
  uVar9 = CONCAT44(iVar7 >> 0xd,(int)uVar9 + (int)uVar13 + (int)uVar15 + (int)uVar16 + iVar7 >> 0xd)
  ;
  uVar15 = pmaddwd(*(undefined8 *)(&DAT_014dc558 + iVar12),puVar5[0x1e]);
  uVar9 = packssdw(uVar9,uVar9);
  uVar16 = pmaddwd(*(undefined8 *)(&DAT_014dc560 + iVar12),puVar5[0x1f]);
  local_40[0x18] = (short)uVar9;
  iVar7 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
          (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = pmaddwd(*(undefined8 *)(&DAT_014dc588 + iVar12),puVar5[0x18]);
  uVar13 = pmaddwd(*(undefined8 *)(&DAT_014dc590 + iVar12),puVar5[0x19]);
  uVar11 = CONCAT44(iVar7 >> 0xd,
                    (int)uVar11 + (int)uVar14 + (int)uVar15 + (int)uVar16 + iVar7 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&DAT_014dc598 + iVar12),puVar5[0x1a]);
  uVar11 = packssdw(uVar11,uVar11);
  uVar16 = pmaddwd(*(undefined8 *)(&DAT_014dc5a0 + iVar12),puVar5[0x1b]);
  local_40[0x19] = (short)uVar11;
  iVar7 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20) +
          (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar11 = pmaddwd(*(undefined8 *)(&DAT_014dc5c8 + iVar12),puVar5[0x14]);
  uVar14 = pmaddwd(*(undefined8 *)(&DAT_014dc5d0 + iVar12),puVar5[0x15]);
  uVar9 = CONCAT44(iVar7 >> 0xd,(int)uVar9 + (int)uVar13 + (int)uVar15 + (int)uVar16 + iVar7 >> 0xd)
  ;
  uVar15 = pmaddwd(*(undefined8 *)(&DAT_014dc5d8 + iVar12),puVar5[0x16]);
  uVar9 = packssdw(uVar9,uVar9);
  uVar16 = pmaddwd(*(undefined8 *)(&DAT_014dc5e0 + iVar12),puVar5[0x17]);
  local_40[0x1a] = (short)uVar9;
  iVar7 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
          (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = pmaddwd(*(undefined8 *)(&DAT_014dc608 + iVar12),puVar5[0x10]);
  uVar13 = pmaddwd(*(undefined8 *)(&DAT_014dc610 + iVar12),puVar5[0x11]);
  uVar11 = CONCAT44(iVar7 >> 0xd,
                    (int)uVar11 + (int)uVar14 + (int)uVar15 + (int)uVar16 + iVar7 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&DAT_014dc618 + iVar12),puVar5[0x12]);
  uVar11 = packssdw(uVar11,uVar11);
  uVar16 = pmaddwd(*(undefined8 *)(&DAT_014dc620 + iVar12),puVar5[0x13]);
  local_40[0x1b] = (short)uVar11;
  iVar7 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20) +
          (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar11 = pmaddwd(*(undefined8 *)(&DAT_014dc648 + iVar12),puVar5[0xc]);
  uVar14 = pmaddwd(*(undefined8 *)(&DAT_014dc650 + iVar12),puVar5[0xd]);
  uVar9 = CONCAT44(iVar7 >> 0xd,(int)uVar9 + (int)uVar13 + (int)uVar15 + (int)uVar16 + iVar7 >> 0xd)
  ;
  uVar15 = pmaddwd(*(undefined8 *)(&DAT_014dc658 + iVar12),puVar5[0xe]);
  uVar9 = packssdw(uVar9,uVar9);
  uVar16 = pmaddwd(*(undefined8 *)(&DAT_014dc660 + iVar12),puVar5[0xf]);
  local_40[0x1c] = (short)uVar9;
  iVar7 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
          (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = pmaddwd(*(undefined8 *)(&DAT_014dc688 + iVar12),puVar5[8]);
  uVar13 = pmaddwd(*(undefined8 *)(&DAT_014dc690 + iVar12),puVar5[9]);
  uVar11 = CONCAT44(iVar7 >> 0xd,
                    (int)uVar11 + (int)uVar14 + (int)uVar15 + (int)uVar16 + iVar7 >> 0xd);
  uVar15 = pmaddwd(*(undefined8 *)(&DAT_014dc698 + iVar12),puVar5[10]);
  uVar11 = packssdw(uVar11,uVar11);
  uVar16 = pmaddwd(*(undefined8 *)(&DAT_014dc6a0 + iVar12),puVar5[0xb]);
  local_40[0x1d] = (short)uVar11;
  iVar7 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20) +
          (int)((ulonglong)uVar15 >> 0x20) + (int)((ulonglong)uVar16 >> 0x20);
  uVar11 = pmaddwd(*(undefined8 *)(&DAT_014dc6c8 + iVar12),puVar5[4]);
  uVar14 = pmaddwd(*(undefined8 *)(&DAT_014dc6d0 + iVar12),puVar5[5]);
  uVar9 = CONCAT44(iVar7 >> 0xd,(int)uVar9 + (int)uVar13 + (int)uVar15 + (int)uVar16 + iVar7 >> 0xd)
  ;
  uVar13 = pmaddwd(*(undefined8 *)(&DAT_014dc6d8 + iVar12),puVar5[6]);
  uVar9 = packssdw(uVar9,uVar9);
  uVar15 = pmaddwd(*(undefined8 *)(&DAT_014dc6e0 + iVar12),puVar5[7]);
  local_40[0x1e] = (short)uVar9;
  iVar12 = (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20) +
           (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar15 >> 0x20);
  uVar9 = CONCAT44(iVar12 >> 0xd,
                   (int)uVar11 + (int)uVar14 + (int)uVar13 + (int)uVar15 + iVar12 >> 0xd);
  uVar9 = packssdw(uVar9,uVar9);
  local_40[0x1f] = (short)uVar9;
  iVar12 = 0;
  pfVar6 = (float *)(param_2 + 8);
  do {
    sVar1 = local_40[iVar12 + 1];
    pfVar6[-2] = (float)(int)local_40[iVar12];
    sVar2 = local_40[iVar12 + 2];
    pfVar6[-1] = (float)(int)sVar1;
    sVar1 = local_40[iVar12 + 3];
    *pfVar6 = (float)(int)sVar2;
    sVar2 = local_40[iVar12 + 4];
    pfVar6[1] = (float)(int)sVar1;
    sVar1 = local_40[iVar12 + 5];
    pfVar6[2] = (float)(int)sVar2;
    sVar2 = local_40[iVar12 + 6];
    pfVar6[3] = (float)(int)sVar1;
    sVar1 = local_40[iVar12 + 7];
    pfVar6[4] = (float)(int)sVar2;
    pfVar6[5] = (float)(int)sVar1;
    iVar12 = iVar12 + 8;
    pfVar6 = pfVar6 + 8;
  } while (iVar12 < 0x20);
  return;
}
#undef local_40

// FUN_01171ba0 @ 0x01171ba0 (SporeApp(V2).c:2146822) [ci_lift, regvars]
#undef _DAT_016f1908
#define _DAT_016f1908 (*(undefined4 *)GIMG(0x16f1908))
void FUN_01171ba0_ghidra(float *param_1, float *param_2)
{
  float *in_EAX;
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
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  
  fVar1 = (*in_EAX - in_EAX[0x1f]) * 0.500603;
  fVar2 = (in_EAX[1] - in_EAX[0x1e]) * 0.50547093;
  fVar3 = (in_EAX[2] - in_EAX[0x1d]) * 0.5154473;
  fVar4 = (in_EAX[3] - in_EAX[0x1c]) * 0.5310426;
  fVar5 = (in_EAX[4] - in_EAX[0x1b]) * 0.5531039;
  fVar7 = (in_EAX[5] - in_EAX[0x1a]) * 0.582935;
  fVar18 = (in_EAX[6] - in_EAX[0x19]) * 0.6225041;
  fVar19 = (in_EAX[7] - in_EAX[0x18]) * 0.6748083;
  fVar20 = (in_EAX[8] - in_EAX[0x17]) * 0.7445363;
  fVar21 = (in_EAX[9] - in_EAX[0x16]) * 0.8393496;
  fVar22 = (in_EAX[10] - in_EAX[0x15]) * 0.9725682;
  fVar23 = (in_EAX[0xb] - in_EAX[0x14]) * 1.1694399;
  fVar24 = (in_EAX[0xc] - in_EAX[0x13]) * 1.4841646;
  fVar25 = (in_EAX[0xd] - in_EAX[0x12]) * 2.057781;
  fVar26 = (in_EAX[0xe] - in_EAX[0x11]) * 3.4076085;
  fVar27 = (in_EAX[0xf] - in_EAX[0x10]) * 10.190008;
  fVar28 = in_EAX[0xf] + in_EAX[0x10] + *in_EAX + in_EAX[0x1f];
  fVar9 = ((*in_EAX + in_EAX[0x1f]) - (in_EAX[0xf] + in_EAX[0x10])) * 0.5024193;
  fVar29 = in_EAX[0x11] + in_EAX[0xe] + in_EAX[1] + in_EAX[0x1e];
  fVar10 = ((in_EAX[1] + in_EAX[0x1e]) - (in_EAX[0x11] + in_EAX[0xe])) * 0.5224986;
  fVar30 = in_EAX[0xd] + in_EAX[0x12] + in_EAX[0x1d] + in_EAX[2];
  fVar11 = ((in_EAX[0x1d] + in_EAX[2]) - (in_EAX[0xd] + in_EAX[0x12])) * 0.56694406;
  fVar31 = in_EAX[0x13] + in_EAX[0xc] + in_EAX[3] + in_EAX[0x1c];
  fVar12 = ((in_EAX[3] + in_EAX[0x1c]) - (in_EAX[0x13] + in_EAX[0xc])) * 0.6468218;
  fVar32 = in_EAX[0xb] + in_EAX[0x14] + in_EAX[0x1b] + in_EAX[4];
  fVar13 = ((in_EAX[0x1b] + in_EAX[4]) - (in_EAX[0xb] + in_EAX[0x14])) * 0.7881546;
  fVar33 = in_EAX[0x15] + in_EAX[10] + in_EAX[5] + in_EAX[0x1a];
  fVar14 = ((in_EAX[5] + in_EAX[0x1a]) - (in_EAX[0x15] + in_EAX[10])) * 1.0606776;
  fVar34 = in_EAX[9] + in_EAX[0x16] + in_EAX[0x19] + in_EAX[6];
  fVar15 = ((in_EAX[0x19] + in_EAX[6]) - (in_EAX[9] + in_EAX[0x16])) * 1.7224472;
  fVar35 = in_EAX[0x17] + in_EAX[8] + in_EAX[7] + in_EAX[0x18];
  fVar16 = ((in_EAX[7] + in_EAX[0x18]) - (in_EAX[0x17] + in_EAX[8])) * 5.1011486;
  fVar17 = fVar27 + fVar1;
  fVar1 = (fVar1 - fVar27) * 0.5024193;
  fVar36 = fVar26 + fVar2;
  fVar26 = (fVar2 - fVar26) * 0.5224986;
  fVar2 = fVar25 + fVar3;
  fVar27 = (fVar3 - fVar25) * 0.56694406;
  fVar25 = fVar24 + fVar4;
  fVar24 = (fVar4 - fVar24) * 0.6468218;
  fVar4 = fVar23 + fVar5;
  fVar6 = (fVar5 - fVar23) * 0.7881546;
  fVar3 = fVar22 + fVar7;
  fVar8 = (fVar7 - fVar22) * 1.0606776;
  fVar5 = fVar21 + fVar18;
  fVar7 = (fVar18 - fVar21) * 1.7224472;
  fVar21 = fVar20 + fVar19;
  fVar18 = (fVar19 - fVar20) * 5.1011486;
  fVar19 = fVar35 + fVar28;
  fVar20 = (fVar28 - fVar35) * 0.5097956;
  fVar35 = fVar34 + fVar29;
  fVar22 = (fVar29 - fVar34) * 0.6013449;
  fVar29 = fVar33 + fVar30;
  fVar23 = (fVar30 - fVar33) * 0.8999762;
  fVar30 = fVar32 + fVar31;
  fVar28 = (fVar31 - fVar32) * 2.5629156;
  fVar31 = fVar16 + fVar9;
  fVar9 = (fVar9 - fVar16) * 0.5097956;
  fVar16 = fVar15 + fVar10;
  fVar10 = (fVar10 - fVar15) * 0.6013449;
  fVar15 = fVar14 + fVar11;
  fVar11 = (fVar11 - fVar14) * 0.8999762;
  fVar14 = fVar13 + fVar12;
  fVar12 = (fVar12 - fVar13) * 2.5629156;
  _DAT_016f1908 = fVar21 + fVar17;
  fVar13 = (fVar17 - fVar21) * 0.5097956;
  fVar17 = fVar5 + fVar36;
  fVar32 = (fVar36 - fVar5) * 0.6013449;
  fVar21 = fVar3 + fVar2;
  fVar2 = (fVar2 - fVar3) * 0.8999762;
  fVar3 = fVar4 + fVar25;
  fVar4 = (fVar25 - fVar4) * 2.5629156;
  fVar5 = fVar18 + fVar1;
  fVar1 = (fVar1 - fVar18) * 0.5097956;
  fVar25 = fVar7 + fVar26;
  fVar26 = (fVar26 - fVar7) * 0.6013449;
  fVar18 = fVar8 + fVar27;
  fVar27 = (fVar27 - fVar8) * 0.8999762;
  fVar8 = fVar6 + fVar24;
  fVar7 = (fVar24 - fVar6) * 2.5629156;
  DAT_016f18c8 = fVar30 + fVar19;
  DAT_016f18d4 = (fVar19 - fVar30) * 0.5411961;
  DAT_016f18cc = fVar29 + fVar35;
  DAT_016f18d0 = (fVar35 - fVar29) * 1.306563;
  DAT_016f18d8 = fVar20 + fVar28;
  DAT_016f18e4 = (fVar20 - fVar28) * 0.5411961;
  DAT_016f18dc = fVar22 + fVar23;
  DAT_016f18e0 = (fVar22 - fVar23) * 1.306563;
  DAT_016f18e8 = fVar14 + fVar31;
  DAT_016f18f4 = (fVar31 - fVar14) * 0.5411961;
  DAT_016f18ec = fVar15 + fVar16;
  DAT_016f18f0 = (fVar16 - fVar15) * 1.306563;
  DAT_016f18f8 = fVar9 + fVar12;
  DAT_016f1904 = (fVar9 - fVar12) * 0.5411961;
  DAT_016f18fc = fVar10 + fVar11;
  DAT_016f1900 = (fVar10 - fVar11) * 1.306563;
  DAT_016f1914 = (_DAT_016f1908 - fVar3) * 0.5411961;
  _DAT_016f1908 = _DAT_016f1908 + fVar3;
  DAT_016f1910 = (fVar17 - fVar21) * 1.306563;
  DAT_016f190c = fVar17 + fVar21;
  DAT_016f1918 = fVar4 + fVar13;
  DAT_016f1924 = (fVar13 - fVar4) * 0.5411961;
  DAT_016f191c = fVar2 + fVar32;
  DAT_016f1920 = (fVar32 - fVar2) * 1.306563;
  DAT_016f1928 = fVar5 + fVar8;
  DAT_016f1934 = (fVar5 - fVar8) * 0.5411961;
  DAT_016f1930 = (fVar25 - fVar18) * 1.306563;
  DAT_016f192c = fVar25 + fVar18;
  DAT_016f1938 = fVar7 + fVar1;
  DAT_016f1944 = (fVar1 - fVar7) * 0.5411961;
  DAT_016f193c = fVar27 + fVar26;
  DAT_016f1940 = (fVar26 - fVar27) * 1.306563;
  DAT_016f1848 = DAT_016f18cc + DAT_016f18c8;
  DAT_016f184c = (DAT_016f18c8 - DAT_016f18cc) * 0.70710677;
  DAT_016f1854 = (DAT_016f18d4 - DAT_016f18d0) * 0.70710677;
  DAT_016f1850 = DAT_016f1854 + DAT_016f18d4 + DAT_016f18d0;
  fVar1 = (DAT_016f18d8 - DAT_016f18dc) * 0.70710677;
  DAT_016f1864 = (DAT_016f18e4 - DAT_016f18e0) * 0.70710677;
  fVar2 = DAT_016f1864 + DAT_016f18e4 + DAT_016f18e0;
  DAT_016f1858 = fVar2 + DAT_016f18dc + DAT_016f18d8;
  DAT_016f1860 = fVar2 + fVar1;
  DAT_016f185c = DAT_016f1864 + fVar1;
  DAT_016f186c = (DAT_016f18e8 - DAT_016f18ec) * 0.70710677;
  DAT_016f1868 = DAT_016f18e8 + DAT_016f18ec;
  DAT_016f1874 = (DAT_016f18f4 - DAT_016f18f0) * 0.70710677;
  DAT_016f1870 = DAT_016f1874 + DAT_016f18f0 + DAT_016f18f4;
  fVar1 = (DAT_016f18f8 - DAT_016f18fc) * 0.70710677;
  DAT_016f1884 = (DAT_016f1904 - DAT_016f1900) * 0.70710677;
  fVar2 = DAT_016f1884 + DAT_016f1900 + DAT_016f1904;
  DAT_016f1878 = fVar2 + DAT_016f18f8 + DAT_016f18fc;
  DAT_016f1880 = fVar2 + fVar1;
  DAT_016f187c = DAT_016f1884 + fVar1;
  DAT_016f1888 = DAT_016f190c + _DAT_016f1908;
  DAT_016f188c = (_DAT_016f1908 - DAT_016f190c) * 0.70710677;
  DAT_016f1894 = (DAT_016f1914 - DAT_016f1910) * 0.70710677;
  DAT_016f1890 = DAT_016f1914 + DAT_016f1910 + DAT_016f1894;
  DAT_016f18a4 = (DAT_016f1924 - DAT_016f1920) * 0.70710677;
  fVar2 = DAT_016f1924 + DAT_016f1920 + DAT_016f18a4;
  DAT_016f1898 = DAT_016f191c + DAT_016f1918 + fVar2;
  fVar1 = (DAT_016f1918 - DAT_016f191c) * 0.70710677;
  DAT_016f18a0 = fVar1 + fVar2;
  DAT_016f189c = fVar1 + DAT_016f18a4;
  DAT_016f18a8 = DAT_016f1928 + DAT_016f192c;
  DAT_016f18ac = (DAT_016f1928 - DAT_016f192c) * 0.70710677;
  DAT_016f18b4 = (DAT_016f1934 - DAT_016f1930) * 0.70710677;
  DAT_016f18b0 = DAT_016f1930 + DAT_016f1934 + DAT_016f18b4;
  fVar1 = (DAT_016f1938 - DAT_016f193c) * 0.70710677;
  DAT_016f18c4 = (DAT_016f1944 - DAT_016f1940) * 0.70710677;
  fVar2 = DAT_016f1940 + DAT_016f1944 + DAT_016f18c4;
  DAT_016f18c0 = fVar1 + fVar2;
  DAT_016f18b8 = DAT_016f1938 + DAT_016f193c + fVar2;
  DAT_016f18bc = fVar1 + DAT_016f18c4;
  param_1[0x100] = DAT_016f1848;
  param_1[0xc0] = DAT_016f1858;
  param_1[0x80] = DAT_016f1850;
  param_1[0x40] = DAT_016f1860;
  *param_1 = DAT_016f184c;
  *param_2 = DAT_016f184c;
  param_2[0x40] = DAT_016f185c;
  param_2[0x80] = DAT_016f1854;
  param_2[0xc0] = DAT_016f1864;
  DAT_016f1868 = DAT_016f1878 + DAT_016f1868;
  param_1[0xe0] = DAT_016f1868;
  DAT_016f1878 = DAT_016f1878 + DAT_016f1870;
  param_1[0xa0] = DAT_016f1878;
  DAT_016f1870 = DAT_016f1880 + DAT_016f1870;
  param_1[0x60] = DAT_016f1870;
  DAT_016f1880 = DAT_016f1880 + DAT_016f186c;
  param_1[0x20] = DAT_016f1880;
  DAT_016f186c = DAT_016f187c + DAT_016f186c;
  param_2[0x20] = DAT_016f186c;
  DAT_016f187c = DAT_016f187c + DAT_016f1874;
  param_2[0x60] = DAT_016f187c;
  DAT_016f1874 = DAT_016f1884 + DAT_016f1874;
  param_2[0xa0] = DAT_016f1874;
  param_2[0xe0] = DAT_016f1884;
  DAT_016f18a8 = DAT_016f18a8 + DAT_016f18b8;
  param_1[0xf0] = DAT_016f1888 + DAT_016f18a8;
  param_1[0xd0] = DAT_016f1898 + DAT_016f18a8;
  DAT_016f18b8 = DAT_016f18b0 + DAT_016f18b8;
  param_1[0xb0] = DAT_016f1898 + DAT_016f18b8;
  param_1[0x90] = DAT_016f1890 + DAT_016f18b8;
  DAT_016f18b0 = DAT_016f18b0 + DAT_016f18c0;
  param_1[0x70] = DAT_016f1890 + DAT_016f18b0;
  param_1[0x50] = DAT_016f18a0 + DAT_016f18b0;
  DAT_016f18c0 = DAT_016f18ac + DAT_016f18c0;
  param_1[0x30] = DAT_016f18a0 + DAT_016f18c0;
  param_1[0x10] = DAT_016f188c + DAT_016f18c0;
  DAT_016f18ac = DAT_016f18ac + DAT_016f18bc;
  param_2[0x10] = DAT_016f188c + DAT_016f18ac;
  param_2[0x30] = DAT_016f189c + DAT_016f18ac;
  DAT_016f18bc = DAT_016f18b4 + DAT_016f18bc;
  param_2[0x50] = DAT_016f189c + DAT_016f18bc;
  param_2[0x70] = DAT_016f1894 + DAT_016f18bc;
  DAT_016f18b4 = DAT_016f18b4 + DAT_016f18c4;
  param_2[0x90] = DAT_016f1894 + DAT_016f18b4;
  param_2[0xb0] = DAT_016f18a4 + DAT_016f18b4;
  param_2[0xd0] = DAT_016f18a4 + DAT_016f18c4;
  param_2[0xf0] = DAT_016f18c4;
  return;
}
#undef _DAT_016f1908

// FUN_01172e10 @ 0x01172e10 (SporeApp(V2).c:2147067) [ci_lift]
void FUN_01172e10_ghidra(void *this, int param_1, float *param_2)
{
  float *pfVar1;
  byte bVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  
  bVar2 = *(char *)(param_1 + 0x2c + (int)this) - 1U & 0xf;
  *(byte *)(param_1 + 0x2c + (int)this) = bVar2;
  uVar7 = (uint)bVar2;
  uVar3 = uVar7 & 1;
  iVar6 = uVar7 + (uVar3 ^ 1);
  iVar10 = param_1 * 0x900 + *(int *)((int)this + 0x44);
  pfVar8 = (float *)((uVar3 ^ 1) * 0x480 + iVar10);
  FUN_01171ba0((float *)(iVar10 + ((uVar7 + uVar3 & 0xf) + uVar3 * 0x120) * 4),pfVar8 + iVar6);
  iVar10 = 0x10;
  pfVar1 = (float *)(&DAT_014dcbb0 + iVar6 * -4);
  do {
    pfVar9 = pfVar8;
    pfVar5 = param_2;
    pfVar4 = pfVar1;
    *pfVar5 = ((((((((((((((*pfVar4 * *pfVar9 - pfVar4[1] * pfVar9[1]) + pfVar4[2] * pfVar9[2]) -
                         pfVar4[3] * pfVar9[3]) + pfVar4[4] * pfVar9[4]) - pfVar4[5] * pfVar9[5]) +
                      pfVar4[6] * pfVar9[6]) - pfVar4[7] * pfVar9[7]) + pfVar4[8] * pfVar9[8]) -
                   pfVar4[9] * pfVar9[9]) + pfVar4[10] * pfVar9[10]) - pfVar4[0xb] * pfVar9[0xb]) +
                pfVar4[0xc] * pfVar9[0xc]) - pfVar4[0xd] * pfVar9[0xd]) + pfVar4[0xe] * pfVar9[0xe])
              - pfVar4[0xf] * pfVar9[0xf];
    iVar10 = iVar10 + -1;
    pfVar1 = pfVar4 + 0x20;
    param_2 = pfVar5 + 1;
    pfVar8 = pfVar9 + 0x10;
  } while (iVar10 != 0);
  pfVar5[1] = pfVar4[0x22] * pfVar9[0x12] + pfVar4[0x20] * pfVar9[0x10] +
              pfVar4[0x24] * pfVar9[0x14] + pfVar4[0x26] * pfVar9[0x16] +
              pfVar4[0x28] * pfVar9[0x18] + pfVar4[0x2a] * pfVar9[0x1a] +
              pfVar4[0x2c] * pfVar9[0x1c] + pfVar4[0x2e] * pfVar9[0x1e];
  pfVar4 = pfVar4 + iVar6 * 2;
  pfVar5 = pfVar5 + 2;
  iVar6 = 0xf;
  do {
    *pfVar5 = ((((((((((((((-(pfVar4[-1] * *pfVar9) - pfVar4[-2] * pfVar9[1]) -
                          pfVar4[-3] * pfVar9[2]) - pfVar4[-4] * pfVar9[3]) - pfVar4[-5] * pfVar9[4]
                        ) - pfVar4[-6] * pfVar9[5]) - pfVar4[-7] * pfVar9[6]) -
                     pfVar4[-8] * pfVar9[7]) - pfVar4[-9] * pfVar9[8]) - pfVar4[-10] * pfVar9[9]) -
                  pfVar4[-0xb] * pfVar9[10]) - pfVar4[-0xc] * pfVar9[0xb]) -
                pfVar4[-0xd] * pfVar9[0xc]) - pfVar4[-0xe] * pfVar9[0xd]) -
              pfVar4[-0xf] * pfVar9[0xe]) - pfVar9[0xf] * *pfVar4;
    iVar6 = iVar6 + -1;
    pfVar9 = pfVar9 + -0x10;
    pfVar4 = pfVar4 + -0x20;
    pfVar5 = pfVar5 + 1;
  } while (iVar6 != 0);
  return;
}

// Clear8 @ 0x01173100 (SporeApp(V2).c:2147131)
void Clear8(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}

// FUN_01173130 @ 0x01173130 (SporeApp(V2).c:2147147)
void FUN_01173130(float *param_1, int param_2, int param_3, int param_4)
{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  if (3 < param_2) {
    iVar5 = (param_2 - 4U >> 2) + 1;
    iVar4 = iVar5 * 4;
    pfVar2 = (float *)(param_3 + 4);
    pfVar3 = (float *)(param_4 + 0xc);
    do {
      pfVar3[-3] = (param_1[7] + pfVar2[-1]) * param_1[8] + (param_1[5] + param_1[1]) * param_1[10]
                   + (param_1[4] + param_1[2]) * param_1[0xb] + (*param_1 + param_1[6]) * param_1[9]
                   + param_1[3] * param_1[0xc];
      param_1[7] = param_1[6];
      param_1[6] = param_1[5];
      param_1[5] = param_1[4];
      param_1[4] = param_1[3];
      param_1[3] = param_1[2];
      param_1[2] = param_1[1];
      param_1[1] = *param_1;
      fVar1 = pfVar2[-1];
      *param_1 = fVar1;
      *(float *)((param_4 - param_3) + (int)pfVar2) =
           (fVar1 + param_1[6]) * param_1[9] + (param_1[7] + *pfVar2) * param_1[8] +
           (param_1[5] + param_1[1]) * param_1[10] + (param_1[4] + param_1[2]) * param_1[0xb] +
           param_1[3] * param_1[0xc];
      param_1[7] = param_1[6];
      param_1[6] = param_1[5];
      param_1[5] = param_1[4];
      param_1[4] = param_1[3];
      param_1[3] = param_1[2];
      param_1[2] = param_1[1];
      param_1[1] = *param_1;
      fVar1 = *pfVar2;
      *param_1 = fVar1;
      pfVar3[-1] = (fVar1 + param_1[6]) * param_1[9] + (param_1[7] + pfVar2[1]) * param_1[8] +
                   (param_1[5] + param_1[1]) * param_1[10] +
                   (param_1[4] + param_1[2]) * param_1[0xb] + param_1[3] * param_1[0xc];
      param_1[7] = param_1[6];
      param_1[6] = param_1[5];
      iVar5 = iVar5 + -1;
      param_1[5] = param_1[4];
      param_1[4] = param_1[3];
      param_1[3] = param_1[2];
      param_1[2] = param_1[1];
      param_1[1] = *param_1;
      fVar1 = pfVar2[1];
      *param_1 = fVar1;
      *pfVar3 = (fVar1 + param_1[6]) * param_1[9] + (param_1[7] + pfVar2[2]) * param_1[8] +
                (param_1[5] + param_1[1]) * param_1[10] + (param_1[4] + param_1[2]) * param_1[0xb] +
                param_1[3] * param_1[0xc];
      param_1[7] = param_1[6];
      param_1[6] = param_1[5];
      param_1[5] = param_1[4];
      param_1[4] = param_1[3];
      param_1[3] = param_1[2];
      param_1[2] = param_1[1];
      param_1[1] = *param_1;
      *param_1 = pfVar2[2];
      pfVar2 = pfVar2 + 4;
      pfVar3 = pfVar3 + 4;
    } while (iVar5 != 0);
  }
  if (iVar4 < param_2) {
    iVar5 = param_2 - iVar4;
    pfVar2 = (float *)(param_3 + iVar4 * 4);
    do {
      *(float *)((param_4 - param_3) + (int)pfVar2) =
           (param_1[7] + *pfVar2) * param_1[8] + (param_1[5] + param_1[1]) * param_1[10] +
           (param_1[4] + param_1[2]) * param_1[0xb] + (*param_1 + param_1[6]) * param_1[9] +
           param_1[3] * param_1[0xc];
      param_1[7] = param_1[6];
      iVar5 = iVar5 + -1;
      param_1[6] = param_1[5];
      param_1[5] = param_1[4];
      param_1[4] = param_1[3];
      param_1[3] = param_1[2];
      param_1[2] = param_1[1];
      param_1[1] = *param_1;
      *param_1 = *pfVar2;
      pfVar2 = pfVar2 + 1;
    } while (iVar5 != 0);
  }
  return;
}

// FUN_01173460 @ 0x01173460 (SporeApp(V2).c:2147241)
void FUN_01173460(int param_1, int param_2)
{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float local_8;
  
  if (((param_2 == 3) || (param_2 == 4)) && (0.8 < *(float *)(param_1 + 0x34))) {
    *(undefined4 *)(param_1 + 0x34) = 0x3f4ccccd;
  }
  if (param_2 == 2) {
    iVar3 = 1;
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x38);
    pfVar1 = (float *)(param_1 + 0x2c);
    do {
      fVar7 = (float)iVar3;
      fVar5 = FUN_01163ce0(*(float *)(param_1 + 0x38) * fVar7 * 3.1415927);
      iVar3 = iVar3 + 1;
      *pfVar1 = (float)(fVar5 / (float10)(fVar7 * 3.1415927));
      pfVar1 = pfVar1 + -1;
    } while (iVar3 < 5);
  }
  else if (param_2 == 3) {
    iVar3 = 1;
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x34);
    pfVar1 = (float *)(param_1 + 0x2c);
    do {
      fVar7 = (float)iVar3;
      fVar5 = FUN_01163ce0(*(float *)(param_1 + 0x34) * fVar7 * 3.1415927);
      iVar3 = iVar3 + 1;
      *pfVar1 = (float)(fVar5 / (float10)(fVar7 * 3.1415927));
      pfVar1 = pfVar1 + -1;
    } while (iVar3 < 5);
  }
  else if (param_2 == 4) {
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x34);
    iVar3 = 1;
    pfVar1 = (float *)(param_1 + 0x2c);
    do {
      fVar7 = (float)iVar3 * 3.1415927;
      fVar5 = FUN_01163ce0((*(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x34)) * fVar7 * 0.5);
      fVar6 = FUN_01163c30((*(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x34)) * fVar7 * 0.5);
      fVar6 = fVar6 * (float10)(float)(fVar5 / (float10)fVar7);
      iVar3 = iVar3 + 1;
      *pfVar1 = (float)(fVar6 + fVar6);
      pfVar1 = pfVar1 + -1;
    } while (iVar3 < 5);
  }
  fVar7 = 0.0;
  pfVar1 = (float *)(param_1 + 0x20);
  local_8 = 0.0;
  uVar2 = 0;
  pfVar4 = pfVar1;
  do {
    if ((param_2 == 2) || (param_2 == 4)) {
      fVar5 = FUN_01163c30((float)(int)uVar2 * 0.7853982);
      fVar5 = ((float10)0.54 - fVar5 * (float10)0.46) * (float10)*pfVar4;
      *pfVar4 = (float)fVar5;
      fVar7 = (float)(fVar5 + (float10)local_8);
      local_8 = fVar7;
    }
    else if (param_2 == 3) {
      fVar5 = FUN_01163c30((float)(int)uVar2 * 0.7853982);
      fVar5 = -(((float10)0.54 - fVar5 * (float10)0.46) * (float10)*pfVar4);
      fVar7 = (float)fVar5;
      *pfVar4 = (float)fVar5;
      if ((uVar2 & 1) == 0) {
        fVar7 = fVar7 + local_8;
        local_8 = fVar7;
      }
      else {
        fVar7 = local_8 - fVar7;
        local_8 = fVar7;
      }
    }
    uVar2 = uVar2 + 1;
    pfVar4 = pfVar4 + 1;
  } while ((int)uVar2 < 5);
  if (param_2 == 3) {
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + 1.0;
    fVar7 = fVar7 + 1.0;
  }
  fVar7 = fVar7 * 2.0 - *(float *)(param_1 + 0x30);
  if (fVar7 < 0.0) {
    fVar7 = fVar7 * -1.0;
  }
  fVar7 = 1.0 / fVar7;
  *pfVar1 = fVar7 * *pfVar1;
  *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) * fVar7;
  *(float *)(param_1 + 0x28) = fVar7 * *(float *)(param_1 + 0x28);
  *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) * fVar7;
  *(float *)(param_1 + 0x30) = fVar7 * *(float *)(param_1 + 0x30);
  return;
}

// FUN_01173730 @ 0x01173730 (SporeApp(V2).c:2147343)
void FUN_01173730(float *param_1, int param_2, int param_3, int param_4)
{
  float fVar1;
  bool bVar2;
  int iVar3;
  
  fVar1 = *param_1;
  iVar3 = param_2 * -4;
  do {
    fVar1 = param_1[2] * *(float *)(iVar3 + param_3 + param_2 * 4) + fVar1 * param_1[1];
    *(float *)(iVar3 + param_4 + param_2 * 4) = fVar1;
    bVar2 = iVar3 < -4;
    iVar3 = iVar3 + 4;
  } while (bVar2);
  *param_1 = fVar1;
  return;
}

// FUN_011741b0 @ 0x011741b0 (SporeApp(V2).c:2147651) [ci_lift, global_type_by_use]
#undef DAT_016f16f4
#define DAT_016f16f4 (*(code * *)GIMG(0x16f16f4))
void FUN_011741b0_ghidra(void)
{
                    // WARNING: Could not recover jumptable at 0x011741b0. Too many branches
                    // WARNING: Treating indirect jump as call
  (*DAT_016f16f4)();
  return;
}
#undef DAT_016f16f4
#define DAT_016f16f4 (*(undefined4 *)GIMG(0x16f16f4))

// FUN_011741c0 @ 0x011741c0 (SporeApp(V2).c:2147664)
#undef _DAT_015c4b78
#undef _DAT_015c4b8c
#define _DAT_015c4b78 (*(undefined4 *)GIMG(0x15c4b78))
#define _DAT_015c4b8c (*(undefined4 *)GIMG(0x15c4b8c))
void FUN_011741c0(undefined4 *param_1, int param_2, int param_3, int param_4)
{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  if (param_2 == 0) {
    iVar3 = 0;
    do {
      if ((param_1[1] & 3) == 1) {
        *(undefined4 *)(param_3 + iVar3 * 4) = 0xc0000000;
        param_1[1] = (uint)param_1[1] >> 2;
        param_1[2] = param_1[2] + -2;
      }
      else if ((param_1[1] & 3) == 3) {
        *(undefined4 *)(param_3 + iVar3 * 4) = 0x40000000;
        param_1[1] = (uint)param_1[1] >> 2;
        param_1[2] = param_1[2] + -2;
      }
      else {
        *(undefined4 *)(param_3 + iVar3 * 4) = 0;
        param_1[1] = (uint)param_1[1] >> 1;
        param_1[2] = param_1[2] + -1;
      }
      iVar7 = param_1[2];
      if (iVar7 < 8) {
        bVar1 = *(byte *)*param_1;
        *param_1 = (byte *)*param_1 + 1;
        param_1[1] = (uint)bVar1 << ((byte)iVar7 & 0x1f) | param_1[1];
        param_1[2] = iVar7 + 8;
      }
      iVar3 = iVar3 + param_4;
    } while (iVar3 < 0x6c);
    return;
  }
  iVar3 = 0;
  iVar7 = 0;
  param_2 = 0;
  do {
    uVar5 = (uint)(byte)(&DAT_015c4c98)[iVar3 * 0x100 + (param_1[1] & 0xff)];
    iVar3 = *(int *)(&DAT_015c4e98 + uVar5 * 0xc);
    iVar4 = *(int *)(&DAT_015c4e9c + uVar5 * 0xc);
    param_1[1] = (uint)param_1[1] >> ((byte)iVar4 & 0x1f);
    param_1[2] = param_1[2] - iVar4;
    iVar4 = param_1[2];
    if (iVar4 < 8) {
      bVar1 = *(byte *)*param_1;
      *param_1 = (byte *)*param_1 + 1;
      param_1[1] = (uint)bVar1 << ((byte)iVar4 & 0x1f) | param_1[1];
      param_1[2] = iVar4 + 8;
      iVar7 = param_2;
    }
    if (uVar5 < 4) {
      if (uVar5 < 2) {
        iVar4 = 7;
        while( true ) {
          uVar6 = param_1[1] & _DAT_015c4b78;
          param_1[2] = param_1[2] + -1;
          iVar2 = param_1[2];
          uVar5 = (uint)param_1[1] >> 1;
          param_1[1] = uVar5;
          if (iVar2 < 8) {
            bVar1 = *(byte *)*param_1;
            *param_1 = (byte *)*param_1 + 1;
            param_1[1] = (uint)bVar1 << ((byte)iVar2 & 0x1f) | uVar5;
            param_1[2] = iVar2 + 8;
          }
          if (uVar6 != 1) break;
          iVar4 = iVar4 + 1;
        }
        uVar6 = param_1[1] & _DAT_015c4b78;
        param_1[2] = param_1[2] + -1;
        iVar2 = param_1[2];
        uVar5 = (uint)param_1[1] >> 1;
        param_1[1] = uVar5;
        if (iVar2 < 8) {
          bVar1 = *(byte *)*param_1;
          *param_1 = (byte *)*param_1 + 1;
          param_1[1] = (uint)bVar1 << ((byte)iVar2 & 0x1f) | uVar5;
          param_1[2] = iVar2 + 8;
        }
        if (uVar6 == 1) {
          *(float *)(param_3 + iVar7 * 4) = (float)iVar4;
        }
        else {
          *(float *)(param_3 + iVar7 * 4) = (float)-iVar4;
        }
        goto LAB_0117437a;
      }
      uVar6 = param_1[1] & _DAT_015c4b8c;
      param_1[2] = param_1[2] + -6;
      iVar4 = param_1[2];
      uVar5 = (uint)param_1[1] >> 6;
      param_1[1] = uVar5;
      if (iVar4 < 8) {
        bVar1 = *(byte *)*param_1;
        *param_1 = (byte *)*param_1 + 1;
        param_1[1] = (uint)bVar1 << ((byte)iVar4 & 0x1f) | uVar5;
        param_1[2] = iVar4 + 8;
      }
      iVar4 = uVar6 + 7;
      if (0x6c < iVar4 * param_4 + iVar7) {
        iVar4 = (0x6c - iVar7) / param_4;
      }
      if (0 < iVar4) {
        do {
          *(undefined4 *)(param_3 + iVar7 * 4) = 0;
          iVar7 = iVar7 + param_4;
          iVar4 = iVar4 + -1;
          param_2 = iVar7;
        } while (iVar4 != 0);
      }
    }
    else {
      *(undefined4 *)(param_3 + iVar7 * 4) = *(undefined4 *)(&DAT_015c4ea0 + uVar5 * 0xc);
LAB_0117437a: ;
      iVar7 = iVar7 + param_4;
      param_2 = iVar7;
    }
    if (0x6b < iVar7) {
      return;
    }
  } while( true );
}
#undef _DAT_015c4b78
#undef _DAT_015c4b8c

// FUN_01174420 @ 0x01174420 (SporeApp(V2).c:2147796) [ci_lift, frame, regvars]
void FUN_01174420_ghidra(int param_1)
{
  GHIDRA_FRAME(0x60);
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int unaff_EDI;
  float fVar6;
  float fVar7;
#define local_60 GHIDRA_FARR(float, [4], 0x60)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FARR(float, [19], 0x4c)
  
  local_4c[6] = *(float *)(param_1 + 0x28);
  local_4c[5] = *(float *)(param_1 + 0x24);
  local_4c[4] = *(float *)(param_1 + 0x20);
  local_4c[3] = *(float *)(param_1 + 0x1c);
  local_4c[2] = *(float *)(param_1 + 0x18);
  local_4c[1] = *(float *)(param_1 + 0x14);
  local_4c[0] = *(float *)(param_1 + 0x10);
  local_50 = *(float *)(param_1 + 0xc);
  iVar5 = 2;
  do {
    iVar2 = iVar5 + -1;
    local_60[iVar5 + 1] = *(float *)(param_1 + iVar5 * 4);
    iVar5 = iVar2;
  } while (-1 < iVar2);
  iVar5 = 0;
  local_60[0] = 1.0;
  do {
    local_60[0] = -(*(float *)(param_1 + 0x2c) * local_4c[6]) -
                  *(float *)(param_1 + 0x28) * local_4c[5];
    local_4c[6] = *(float *)(param_1 + 0x28) * local_60[0] + local_4c[5];
    local_60[0] = local_60[0] - *(float *)(param_1 + 0x24) * local_4c[4];
    local_4c[5] = *(float *)(param_1 + 0x24) * local_60[0] + local_4c[4];
    local_60[0] = local_60[0] - *(float *)(param_1 + 0x20) * local_4c[3];
    local_4c[4] = *(float *)(param_1 + 0x20) * local_60[0] + local_4c[3];
    local_60[0] = local_60[0] - *(float *)(param_1 + 0x1c) * local_4c[2];
    local_4c[3] = *(float *)(param_1 + 0x1c) * local_60[0] + local_4c[2];
    local_60[0] = local_60[0] - *(float *)(param_1 + 0x18) * local_4c[1];
    local_4c[2] = *(float *)(param_1 + 0x18) * local_60[0] + local_4c[1];
    local_60[0] = local_60[0] - *(float *)(param_1 + 0x14) * local_4c[0];
    local_4c[1] = *(float *)(param_1 + 0x14) * local_60[0] + local_4c[0];
    local_60[0] = local_60[0] - *(float *)(param_1 + 0x10) * local_50;
    local_4c[0] = *(float *)(param_1 + 0x10) * local_60[0] + local_50;
    local_60[0] = local_60[0] - *(float *)(param_1 + 0xc) * local_60[3];
    local_50 = *(float *)(param_1 + 0xc) * local_60[0] + local_60[3];
    iVar2 = 2;
    do {
      iVar3 = iVar2 + -1;
      fVar6 = *(float *)(param_1 + iVar2 * 4);
      local_60[0] = local_60[0] - fVar6 * local_60[iVar2];
      local_60[iVar2 + 1] = fVar6 * local_60[0] + local_60[iVar2];
      iVar2 = iVar3;
    } while (-1 < iVar3);
    iVar2 = 0;
    fVar7 = 0.0;
    fVar6 = 0.0;
    local_60[iVar5 + 0xc] = local_60[0];
    if (1 < iVar5) {
      pfVar4 = local_60 + iVar5 + 10;
      do {
        fVar7 = fVar7 - *(float *)(unaff_EDI + iVar2 * 4) * pfVar4[1];
        iVar3 = iVar2 * 4;
        fVar1 = *pfVar4;
        iVar2 = iVar2 + 2;
        pfVar4 = pfVar4 + -2;
        fVar6 = fVar6 - *(float *)(unaff_EDI + 4 + iVar3) * fVar1;
      } while (iVar2 < iVar5 + -1);
    }
    if (iVar2 < iVar5) {
      local_60[0] = local_60[0] -
                    local_60[(iVar5 - iVar2) + 0xb] * *(float *)(unaff_EDI + iVar2 * 4);
    }
    iVar2 = iVar5 * 4;
    iVar5 = iVar5 + 1;
    *(float *)(unaff_EDI + iVar2) = fVar6 + fVar7 + local_60[0];
  } while (iVar5 < 0xc);
  return;
}
#undef local_60
#undef local_50
#undef local_4c

// FUN_011746c0 @ 0x011746c0 (SporeApp(V2).c:2147881) [ci_lift, regvars]
void FUN_011746c0_ghidra(int param_1)
{
  int in_EAX;
  float *pfVar1;
  int unaff_ESI;
  float fVar2;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar1 = (float *)(unaff_ESI + 0x684 + in_EAX * 4);
  FUN_01174420(unaff_ESI + 0x114);
  if (0 < param_1) {
    do {
      fVar2 = *(float *)(unaff_ESI + 0x164) * local_10 + *(float *)(unaff_ESI + 0x154) * local_20 +
              *(float *)(unaff_ESI + 0x144) * local_30 + *(float *)(unaff_ESI + 0x168) * local_c +
              *(float *)(unaff_ESI + 0x158) * local_1c + *(float *)(unaff_ESI + 0x148) * local_2c +
              *(float *)(unaff_ESI + 0x170) * local_4 + *(float *)(unaff_ESI + 0x16c) * local_8 +
              *(float *)(unaff_ESI + 0x15c) * local_18 + *(float *)(unaff_ESI + 0x14c) * local_28 +
              local_14 * *(float *)(unaff_ESI + 0x160) + local_24 * *(float *)(unaff_ESI + 0x150) +
              *pfVar1;
      *(float *)(unaff_ESI + 0x170) = fVar2;
      *pfVar1 = fVar2;
      fVar2 = *(float *)(unaff_ESI + 0x164) * local_c + *(float *)(unaff_ESI + 0x154) * local_1c +
              *(float *)(unaff_ESI + 0x144) * local_2c + *(float *)(unaff_ESI + 0x168) * local_8 +
              *(float *)(unaff_ESI + 0x158) * local_18 + *(float *)(unaff_ESI + 0x148) * local_28 +
              *(float *)(unaff_ESI + 0x16c) * local_4 + *(float *)(unaff_ESI + 0x15c) * local_14 +
              *(float *)(unaff_ESI + 0x14c) * local_24 + *(float *)(unaff_ESI + 0x170) * local_30 +
              local_10 * *(float *)(unaff_ESI + 0x160) + local_20 * *(float *)(unaff_ESI + 0x150) +
              pfVar1[1];
      *(float *)(unaff_ESI + 0x16c) = fVar2;
      pfVar1[1] = fVar2;
      fVar2 = *(float *)(unaff_ESI + 0x164) * local_8 + *(float *)(unaff_ESI + 0x154) * local_18 +
              *(float *)(unaff_ESI + 0x144) * local_28 + *(float *)(unaff_ESI + 0x168) * local_4 +
              *(float *)(unaff_ESI + 0x158) * local_14 + *(float *)(unaff_ESI + 0x148) * local_24 +
              *(float *)(unaff_ESI + 0x15c) * local_10 + *(float *)(unaff_ESI + 0x14c) * local_20 +
              *(float *)(unaff_ESI + 0x170) * local_2c + *(float *)(unaff_ESI + 0x16c) * local_30 +
              local_c * *(float *)(unaff_ESI + 0x160) + local_1c * *(float *)(unaff_ESI + 0x150) +
              pfVar1[2];
      *(float *)(unaff_ESI + 0x168) = fVar2;
      pfVar1[2] = fVar2;
      fVar2 = *(float *)(unaff_ESI + 0x164) * local_4 + *(float *)(unaff_ESI + 0x154) * local_14 +
              *(float *)(unaff_ESI + 0x144) * local_24 + *(float *)(unaff_ESI + 0x158) * local_10 +
              *(float *)(unaff_ESI + 0x148) * local_20 + *(float *)(unaff_ESI + 0x168) * local_30 +
              *(float *)(unaff_ESI + 0x15c) * local_c + *(float *)(unaff_ESI + 0x14c) * local_1c +
              *(float *)(unaff_ESI + 0x170) * local_28 + *(float *)(unaff_ESI + 0x16c) * local_2c +
              local_8 * *(float *)(unaff_ESI + 0x160) + local_18 * *(float *)(unaff_ESI + 0x150) +
              pfVar1[3];
      *(float *)(unaff_ESI + 0x164) = fVar2;
      pfVar1[3] = fVar2;
      fVar2 = *(float *)(unaff_ESI + 0x154) * local_10 + *(float *)(unaff_ESI + 0x144) * local_20 +
              *(float *)(unaff_ESI + 0x164) * local_30 + *(float *)(unaff_ESI + 0x158) * local_c +
              *(float *)(unaff_ESI + 0x148) * local_1c + *(float *)(unaff_ESI + 0x168) * local_2c +
              *(float *)(unaff_ESI + 0x15c) * local_8 + *(float *)(unaff_ESI + 0x14c) * local_18 +
              *(float *)(unaff_ESI + 0x170) * local_24 + *(float *)(unaff_ESI + 0x16c) * local_28 +
              local_4 * *(float *)(unaff_ESI + 0x160) + local_14 * *(float *)(unaff_ESI + 0x150) +
              pfVar1[4];
      *(float *)(unaff_ESI + 0x160) = fVar2;
      pfVar1[4] = fVar2;
      fVar2 = *(float *)(unaff_ESI + 0x154) * local_c + *(float *)(unaff_ESI + 0x144) * local_1c +
              *(float *)(unaff_ESI + 0x164) * local_2c + *(float *)(unaff_ESI + 0x158) * local_8 +
              *(float *)(unaff_ESI + 0x148) * local_18 + *(float *)(unaff_ESI + 0x168) * local_28 +
              *(float *)(unaff_ESI + 0x15c) * local_4 + *(float *)(unaff_ESI + 0x14c) * local_14 +
              *(float *)(unaff_ESI + 0x170) * local_20 + *(float *)(unaff_ESI + 0x16c) * local_24 +
              local_10 * *(float *)(unaff_ESI + 0x150) + local_30 * *(float *)(unaff_ESI + 0x160) +
              pfVar1[5];
      *(float *)(unaff_ESI + 0x15c) = fVar2;
      pfVar1[5] = fVar2;
      fVar2 = *(float *)(unaff_ESI + 0x154) * local_8 + *(float *)(unaff_ESI + 0x144) * local_18 +
              *(float *)(unaff_ESI + 0x164) * local_28 + *(float *)(unaff_ESI + 0x158) * local_4 +
              *(float *)(unaff_ESI + 0x148) * local_14 + *(float *)(unaff_ESI + 0x168) * local_24 +
              *(float *)(unaff_ESI + 0x14c) * local_10 + *(float *)(unaff_ESI + 0x170) * local_1c +
              *(float *)(unaff_ESI + 0x16c) * local_20 + *(float *)(unaff_ESI + 0x15c) * local_30 +
              local_c * *(float *)(unaff_ESI + 0x150) + local_2c * *(float *)(unaff_ESI + 0x160) +
              pfVar1[6];
      *(float *)(unaff_ESI + 0x158) = fVar2;
      pfVar1[6] = fVar2;
      fVar2 = *(float *)(unaff_ESI + 0x154) * local_4 + *(float *)(unaff_ESI + 0x144) * local_14 +
              *(float *)(unaff_ESI + 0x164) * local_24 + *(float *)(unaff_ESI + 0x148) * local_10 +
              *(float *)(unaff_ESI + 0x168) * local_20 + *(float *)(unaff_ESI + 0x158) * local_30 +
              *(float *)(unaff_ESI + 0x14c) * local_c + *(float *)(unaff_ESI + 0x170) * local_18 +
              *(float *)(unaff_ESI + 0x16c) * local_1c + *(float *)(unaff_ESI + 0x15c) * local_2c +
              local_8 * *(float *)(unaff_ESI + 0x150) + local_28 * *(float *)(unaff_ESI + 0x160) +
              pfVar1[7];
      *(float *)(unaff_ESI + 0x154) = fVar2;
      pfVar1[7] = fVar2;
      fVar2 = *(float *)(unaff_ESI + 0x144) * local_10 + *(float *)(unaff_ESI + 0x164) * local_20 +
              *(float *)(unaff_ESI + 0x154) * local_30 + *(float *)(unaff_ESI + 0x148) * local_c +
              *(float *)(unaff_ESI + 0x168) * local_1c + *(float *)(unaff_ESI + 0x158) * local_2c +
              *(float *)(unaff_ESI + 0x14c) * local_8 + *(float *)(unaff_ESI + 0x170) * local_14 +
              *(float *)(unaff_ESI + 0x16c) * local_18 + *(float *)(unaff_ESI + 0x15c) * local_28 +
              local_4 * *(float *)(unaff_ESI + 0x150) + local_24 * *(float *)(unaff_ESI + 0x160) +
              pfVar1[8];
      *(float *)(unaff_ESI + 0x150) = fVar2;
      pfVar1[8] = fVar2;
      fVar2 = *(float *)(unaff_ESI + 0x144) * local_c + *(float *)(unaff_ESI + 0x164) * local_1c +
              *(float *)(unaff_ESI + 0x154) * local_2c + *(float *)(unaff_ESI + 0x148) * local_8 +
              *(float *)(unaff_ESI + 0x168) * local_18 + *(float *)(unaff_ESI + 0x158) * local_28 +
              *(float *)(unaff_ESI + 0x14c) * local_4 + *(float *)(unaff_ESI + 0x170) * local_10 +
              *(float *)(unaff_ESI + 0x16c) * local_14 + *(float *)(unaff_ESI + 0x15c) * local_24 +
              local_20 * *(float *)(unaff_ESI + 0x160) + local_30 * *(float *)(unaff_ESI + 0x150) +
              pfVar1[9];
      *(float *)(unaff_ESI + 0x14c) = fVar2;
      pfVar1[9] = fVar2;
      fVar2 = *(float *)(unaff_ESI + 0x144) * local_8 + *(float *)(unaff_ESI + 0x164) * local_18 +
              *(float *)(unaff_ESI + 0x154) * local_28 + *(float *)(unaff_ESI + 0x148) * local_4 +
              *(float *)(unaff_ESI + 0x168) * local_14 + *(float *)(unaff_ESI + 0x158) * local_24 +
              *(float *)(unaff_ESI + 0x170) * local_c + *(float *)(unaff_ESI + 0x16c) * local_10 +
              *(float *)(unaff_ESI + 0x15c) * local_20 + *(float *)(unaff_ESI + 0x14c) * local_30 +
              local_1c * *(float *)(unaff_ESI + 0x160) + local_2c * *(float *)(unaff_ESI + 0x150) +
              pfVar1[10];
      *(float *)(unaff_ESI + 0x148) = fVar2;
      pfVar1[10] = fVar2;
      fVar2 = *(float *)(unaff_ESI + 0x144) * local_4 + *(float *)(unaff_ESI + 0x164) * local_14 +
              *(float *)(unaff_ESI + 0x154) * local_24 + *(float *)(unaff_ESI + 0x168) * local_10 +
              *(float *)(unaff_ESI + 0x158) * local_20 + *(float *)(unaff_ESI + 0x148) * local_30 +
              *(float *)(unaff_ESI + 0x170) * local_8 + *(float *)(unaff_ESI + 0x16c) * local_c +
              *(float *)(unaff_ESI + 0x15c) * local_1c + *(float *)(unaff_ESI + 0x14c) * local_2c +
              local_18 * *(float *)(unaff_ESI + 0x160) + local_28 * *(float *)(unaff_ESI + 0x150) +
              pfVar1[0xb];
      *(float *)(unaff_ESI + 0x144) = fVar2;
      pfVar1[0xb] = fVar2;
      pfVar1 = pfVar1 + 0xc;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}

// FUN_01175170 @ 0x01175170 (SporeApp(V2).c:2148024)
#undef _DAT_015c4b78
#undef _DAT_015c4b84
#undef _DAT_015c4b8c
#define _DAT_015c4b78 (*(undefined4 *)GIMG(0x15c4b78))
#define _DAT_015c4b84 (*(undefined4 *)GIMG(0x15c4b84))
#define _DAT_015c4b8c (*(undefined4 *)GIMG(0x15c4b8c))
void FUN_01175170(byte *param_1, undefined4 *param_2, int param_3)
{
  byte bVar1;
  float fVar2;
  float *pfVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  
  param_2[2] = 8;
  *param_2 = param_1 + 1;
  bVar1 = *param_1;
  param_2[1] = (uint)bVar1;
  if (param_3 != 0) {
    uVar5 = bVar1 & _DAT_015c4b78;
    param_2[1] = (uint)(bVar1 >> 1);
    param_2[2] = 7;
    param_2[1] = param_2[1] | (uint)param_1[1] << 7;
    param_2[3] = uVar5;
    *param_2 = param_1 + 2;
    param_2[2] = 0xf;
    uVar5 = param_2[1] & _DAT_015c4b84;
    param_2[1] = (uint)param_2[1] >> 4;
    param_2[4] = 0x20 - uVar5;
    param_2[2] = 0xb;
    uVar5 = param_2[1] & _DAT_015c4b84;
    param_2[1] = (uint)param_2[1] >> 4;
    param_2[2] = 7;
    param_2[1] = param_2[1] | (uint)param_1[2] << 7;
    iVar6 = uVar5 + 1;
    *param_2 = param_1 + 3;
    param_2[2] = 0xf;
    fVar2 = (float)iVar6;
    if (iVar6 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    param_2[5] = fVar2 * 8.0;
    uVar5 = param_2[1] & _DAT_015c4b8c;
    param_2[1] = (uint)param_2[1] >> 6;
    fVar2 = (float)(int)uVar5;
    param_2[2] = 9;
    if ((int)uVar5 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    pfVar3 = (float *)(param_2 + 6);
    iVar6 = 7;
    fVar2 = fVar2 * 0.001 + 1.04;
    do {
      *pfVar3 = pfVar3[-1] * fVar2;
      fVar7 = pfVar3[-1] * fVar2 * fVar2;
      pfVar3[1] = fVar7;
      fVar7 = fVar7 * fVar2;
      pfVar3[2] = fVar7;
      fVar7 = fVar7 * fVar2;
      pfVar3[3] = fVar7;
      fVar7 = fVar7 * fVar2;
      pfVar3[4] = fVar7;
      fVar7 = fVar7 * fVar2;
      pfVar3[5] = fVar7;
      fVar7 = fVar7 * fVar2;
      pfVar3[6] = fVar7;
      fVar7 = fVar7 * fVar2;
      pfVar3[7] = fVar7;
      pfVar3[8] = fVar7 * fVar2;
      pfVar3 = pfVar3 + 9;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    puVar4 = param_2 + 0x51;
    iVar6 = 0xc;
    do {
      puVar4[-0xc] = 0;
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    puVar4 = param_2 + 0x5d;
    for (iVar6 = 0x144; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}
#undef _DAT_015c4b78
#undef _DAT_015c4b84
#undef _DAT_015c4b8c

// FUN_01175310 @ 0x01175310 (SporeApp(V2).c:2148114) [ci_lift, frame]
#undef _DAT_015c4b78
#undef _DAT_015c4b84
#undef _DAT_015c4b88
#undef _DAT_015c4b8c
#undef _DAT_015c4b94
#define _DAT_015c4b78 (*(undefined4 *)GIMG(0x15c4b78))
#define _DAT_015c4b84 (*(undefined4 *)GIMG(0x15c4b84))
#define _DAT_015c4b88 (*(undefined4 *)GIMG(0x15c4b88))
#define _DAT_015c4b8c (*(undefined4 *)GIMG(0x15c4b8c))
#define _DAT_015c4b94 (*(undefined4 *)GIMG(0x15c4b94))
void FUN_01175310_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x220);
  byte bVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define local_21c GHIDRA_FVAR(int, 0x21c)
#define local_218 GHIDRA_FARR(float, [4], 0x218)
#define local_208 GHIDRA_FVAR(float, 0x208)
#define local_204 GHIDRA_FVAR(float, 0x204)
#define local_200 GHIDRA_FVAR(float, 0x200)
#define local_1fc GHIDRA_FVAR(float, 0x1fc)
#define local_1f8 GHIDRA_FVAR(float, 0x1f8)
#define local_1f4 GHIDRA_FVAR(float, 0x1f4)
#define local_1f0 GHIDRA_FVAR(float, 0x1f0)
#define local_1ec GHIDRA_FVAR(float, 0x1ec)
#define local_1e8 GHIDRA_FVAR(uint, 0x1e8)
#define local_1e4 GHIDRA_FVAR(float *, 0x1e4)
#define local_1e0 GHIDRA_FVAR(float, 0x1e0)
#define local_1dc GHIDRA_FVAR(int, 0x1dc)
#define local_1d8 GHIDRA_FVAR(undefined4, 0x1d8)
#define local_1d4 GHIDRA_FVAR(undefined4, 0x1d4)
#define local_1d0 GHIDRA_FVAR(undefined4, 0x1d0)
#define local_1cc GHIDRA_FVAR(undefined4, 0x1cc)
#define local_1c8 GHIDRA_FVAR(undefined4, 0x1c8)
#define local_1c4 GHIDRA_FARR(float, [108], 0x1c4)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_1[1] & _DAT_015c4b8c;
  param_1[2] = param_1[2] + -6;
  iVar3 = param_1[2];
  uVar5 = (uint)param_1[1] >> 6;
  param_1[1] = uVar5;
  if (iVar3 < 8) {
    bVar1 = *(byte *)*param_1;
    *param_1 = (byte *)*param_1 + 1;
    param_1[1] = (uint)bVar1 << ((byte)iVar3 & 0x1f) | uVar5;
    param_1[2] = iVar3 + 8;
  }
  fVar9 = *(float *)(&DAT_015c4b98 + uVar2 * 4);
  local_1e8 = (uint)((int)uVar2 < (int)param_1[4]);
  uVar2 = param_1[1] & _DAT_015c4b8c;
  param_1[2] = param_1[2] + -6;
  uVar5 = (uint)param_1[1] >> 6;
  local_218[0] = (fVar9 - (float)param_1[0x45]) * 0.25;
  param_1[1] = uVar5;
  iVar3 = param_1[2];
  if (iVar3 < 8) {
    bVar1 = *(byte *)*param_1;
    *param_1 = (byte *)*param_1 + 1;
    param_1[1] = (uint)bVar1 << ((byte)iVar3 & 0x1f) | uVar5;
    param_1[2] = iVar3 + 8;
  }
  fVar9 = *(float *)(&DAT_015c4b98 + uVar2 * 4);
  uVar2 = param_1[1] & _DAT_015c4b8c;
  param_1[2] = param_1[2] + -6;
  iVar3 = param_1[2];
  uVar5 = (uint)param_1[1] >> 6;
  local_218[1] = (fVar9 - (float)param_1[0x46]) * 0.25;
  param_1[1] = uVar5;
  if (iVar3 < 8) {
    bVar1 = *(byte *)*param_1;
    *param_1 = (byte *)*param_1 + 1;
    param_1[1] = (uint)bVar1 << ((byte)iVar3 & 0x1f) | uVar5;
    param_1[2] = iVar3 + 8;
  }
  fVar9 = *(float *)(&DAT_015c4b98 + uVar2 * 4);
  uVar2 = param_1[1] & _DAT_015c4b8c;
  param_1[2] = param_1[2] + -6;
  iVar3 = param_1[2];
  uVar5 = (uint)param_1[1] >> 6;
  local_218[2] = (fVar9 - (float)param_1[0x47]) * 0.25;
  param_1[1] = uVar5;
  if (iVar3 < 8) {
    bVar1 = *(byte *)*param_1;
    *param_1 = (byte *)*param_1 + 1;
    param_1[1] = (uint)bVar1 << ((byte)iVar3 & 0x1f) | uVar5;
    param_1[2] = iVar3 + 8;
  }
  fVar9 = *(float *)(&DAT_015c4b98 + uVar2 * 4);
  uVar2 = param_1[1] & _DAT_015c4b88;
  param_1[2] = param_1[2] + -5;
  iVar3 = param_1[2];
  uVar5 = (uint)param_1[1] >> 5;
  local_218[3] = (fVar9 - (float)param_1[0x48]) * 0.25;
  param_1[1] = uVar5;
  if (iVar3 < 8) {
    bVar1 = *(byte *)*param_1;
    *param_1 = (byte *)*param_1 + 1;
    param_1[1] = (uint)bVar1 << ((byte)iVar3 & 0x1f) | uVar5;
    param_1[2] = iVar3 + 8;
  }
  fVar9 = *(float *)(&DAT_015c4bd8 + uVar2 * 4);
  uVar2 = param_1[1] & _DAT_015c4b88;
  param_1[2] = param_1[2] + -5;
  iVar3 = param_1[2];
  uVar5 = (uint)param_1[1] >> 5;
  local_208 = (fVar9 - (float)param_1[0x49]) * 0.25;
  param_1[1] = uVar5;
  if (iVar3 < 8) {
    bVar1 = *(byte *)*param_1;
    *param_1 = (byte *)*param_1 + 1;
    param_1[1] = (uint)bVar1 << ((byte)iVar3 & 0x1f) | uVar5;
    param_1[2] = iVar3 + 8;
  }
  fVar9 = *(float *)(&DAT_015c4bd8 + uVar2 * 4);
  uVar2 = param_1[1] & _DAT_015c4b88;
  param_1[2] = param_1[2] + -5;
  iVar3 = param_1[2];
  uVar5 = (uint)param_1[1] >> 5;
  local_204 = (fVar9 - (float)param_1[0x4a]) * 0.25;
  param_1[1] = uVar5;
  if (iVar3 < 8) {
    bVar1 = *(byte *)*param_1;
    *param_1 = (byte *)*param_1 + 1;
    param_1[1] = (uint)bVar1 << ((byte)iVar3 & 0x1f) | uVar5;
    param_1[2] = iVar3 + 8;
  }
  fVar9 = *(float *)(&DAT_015c4bd8 + uVar2 * 4);
  uVar2 = param_1[1] & _DAT_015c4b88;
  param_1[2] = param_1[2] + -5;
  iVar3 = param_1[2];
  uVar5 = (uint)param_1[1] >> 5;
  local_200 = (fVar9 - (float)param_1[0x4b]) * 0.25;
  param_1[1] = uVar5;
  if (iVar3 < 8) {
    bVar1 = *(byte *)*param_1;
    *param_1 = (byte *)*param_1 + 1;
    param_1[1] = (uint)bVar1 << ((byte)iVar3 & 0x1f) | uVar5;
    param_1[2] = iVar3 + 8;
  }
  fVar9 = *(float *)(&DAT_015c4bd8 + uVar2 * 4);
  uVar2 = param_1[1] & _DAT_015c4b88;
  param_1[2] = param_1[2] + -5;
  iVar3 = param_1[2];
  uVar5 = (uint)param_1[1] >> 5;
  local_1fc = (fVar9 - (float)param_1[0x4c]) * 0.25;
  param_1[1] = uVar5;
  if (iVar3 < 8) {
    bVar1 = *(byte *)*param_1;
    *param_1 = (byte *)*param_1 + 1;
    param_1[1] = (uint)bVar1 << ((byte)iVar3 & 0x1f) | uVar5;
    param_1[2] = iVar3 + 8;
  }
  fVar9 = *(float *)(&DAT_015c4bd8 + uVar2 * 4);
  uVar2 = param_1[1] & _DAT_015c4b88;
  param_1[2] = param_1[2] + -5;
  iVar3 = param_1[2];
  uVar5 = (uint)param_1[1] >> 5;
  local_1f8 = (fVar9 - (float)param_1[0x4d]) * 0.25;
  param_1[1] = uVar5;
  if (iVar3 < 8) {
    bVar1 = *(byte *)*param_1;
    *param_1 = (byte *)*param_1 + 1;
    param_1[1] = (uint)bVar1 << ((byte)iVar3 & 0x1f) | uVar5;
    param_1[2] = iVar3 + 8;
  }
  fVar9 = *(float *)(&DAT_015c4bd8 + uVar2 * 4);
  uVar2 = param_1[1] & _DAT_015c4b88;
  param_1[2] = param_1[2] + -5;
  iVar3 = param_1[2];
  uVar5 = (uint)param_1[1] >> 5;
  local_1f4 = (fVar9 - (float)param_1[0x4e]) * 0.25;
  param_1[1] = uVar5;
  if (iVar3 < 8) {
    bVar1 = *(byte *)*param_1;
    *param_1 = (byte *)*param_1 + 1;
    param_1[1] = (uint)bVar1 << ((byte)iVar3 & 0x1f) | uVar5;
    param_1[2] = iVar3 + 8;
  }
  fVar9 = *(float *)(&DAT_015c4bd8 + uVar2 * 4);
  uVar5 = param_1[1] & _DAT_015c4b88;
  param_1[2] = param_1[2] + -5;
  iVar3 = param_1[2];
  uVar2 = (uint)param_1[1] >> 5;
  local_1f0 = (fVar9 - (float)param_1[0x4f]) * 0.25;
  param_1[1] = uVar2;
  if (iVar3 < 8) {
    bVar1 = *(byte *)*param_1;
    *param_1 = (byte *)*param_1 + 1;
    param_1[1] = (uint)bVar1 << ((byte)iVar3 & 0x1f) | uVar2;
    param_1[2] = iVar3 + 8;
  }
  fVar12 = 0.0;
  fVar9 = 0.01803268;
  fVar10 = 0.11459156;
  fVar11 = 0.59738594;
  local_1e4 = (float *)(param_1 + 0x1a2);
  local_1ec = (*(float *)(&DAT_015c4bd8 + uVar5 * 4) - (float)param_1[0x50]) * 0.25;
  local_21c = 0xd8;
  do {
    uVar2 = param_1[1] & _DAT_015c4b94;
    param_1[2] = param_1[2] + -8;
    iVar3 = param_1[2];
    uVar5 = (uint)param_1[1] >> 8;
    param_1[1] = uVar5;
    if (iVar3 < 8) {
      bVar1 = *(byte *)*param_1;
      *param_1 = (byte *)*param_1 + 1;
      param_1[1] = (uint)bVar1 << ((byte)iVar3 & 0x1f) | uVar5;
      param_1[2] = iVar3 + 8;
    }
    iVar7 = local_21c - uVar2;
    uVar2 = param_1[1] & _DAT_015c4b84;
    param_1[2] = param_1[2] + -4;
    iVar3 = param_1[2];
    uVar5 = (uint)param_1[1] >> 4;
    param_1[1] = uVar5;
    if (iVar3 < 8) {
      bVar1 = *(byte *)*param_1;
      *param_1 = (byte *)*param_1 + 1;
      param_1[1] = (uint)bVar1 << ((byte)iVar3 & 0x1f) | uVar5;
      param_1[2] = iVar3 + 8;
    }
    local_1e0 = (float)(int)uVar2;
    if ((int)uVar2 < 0) {
      local_1e0 = local_1e0 + 4.2949673e+09;
    }
    local_1e0 = local_1e0 * 0.06666667;
    uVar5 = param_1[1] & _DAT_015c4b8c;
    param_1[2] = param_1[2] + -6;
    iVar3 = param_1[2];
    uVar2 = (uint)param_1[1] >> 6;
    param_1[1] = uVar2;
    if (iVar3 < 8) {
      bVar1 = *(byte *)*param_1;
      *param_1 = (byte *)*param_1 + 1;
      param_1[1] = (uint)bVar1 << ((byte)iVar3 & 0x1f) | uVar2;
      param_1[2] = iVar3 + 8;
    }
    fVar8 = (float)param_1[uVar5 + 5];
    local_1dc = iVar7;
    if (param_1[3] == 0) {
      FUN_011741c0(param_1,local_1e8,(int)local_1c4,1);
    }
    else {
      uVar5 = param_1[1] & _DAT_015c4b78;
      param_1[2] = param_1[2] + -1;
      iVar3 = param_1[2];
      uVar2 = (uint)param_1[1] >> 1;
      param_1[1] = uVar2;
      if (iVar3 < 8) {
        bVar1 = *(byte *)*param_1;
        *param_1 = (byte *)*param_1 + 1;
        param_1[1] = (uint)bVar1 << ((byte)iVar3 & 0x1f) | uVar2;
        param_1[2] = iVar3 + 8;
      }
      uVar6 = param_1[1] & _DAT_015c4b78;
      param_1[2] = param_1[2] + -1;
      iVar3 = param_1[2];
      uVar2 = (uint)param_1[1] >> 1;
      param_1[1] = uVar2;
      if (iVar3 < 8) {
        bVar1 = *(byte *)*param_1;
        *param_1 = (byte *)*param_1 + 1;
        param_1[1] = (uint)bVar1 << ((byte)iVar3 & 0x1f) | uVar2;
        param_1[2] = iVar3 + 8;
      }
      FUN_011741c0(param_1,local_1e8,(int)(local_1c4 + uVar5),2);
      iVar3 = 0x36;
      if (uVar6 == 0) {
        local_1d8 = 0;
        local_1d4 = 0;
        local_1d0 = 0;
        local_1cc = 0;
        local_1c8 = 0;
        local_14 = 0;
        local_10 = 0;
        local_c = 0;
        local_8 = 0;
        local_4 = 0;
        pfVar4 = local_1c4 + (6 - uVar5);
        do {
          pfVar4[-5] = ((pfVar4[-10] + *pfVar4) * fVar9 - (pfVar4[-8] + pfVar4[-2]) * fVar10) +
                       (pfVar4[-6] + pfVar4[-4]) * fVar11;
          pfVar4 = pfVar4 + 2;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        fVar8 = fVar8 * 0.5;
      }
      else {
        pfVar4 = local_1c4 + (1 - uVar5);
        iVar3 = 0x36;
        do {
          *pfVar4 = fVar12;
          pfVar4 = pfVar4 + 2;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    iVar3 = 0;
    pfVar4 = (float *)(param_1 + iVar7 + 0x5e);
    do {
      local_1e4[-1] = local_1c4[iVar3] * fVar8 + pfVar4[-1] * local_1e0;
      *local_1e4 = local_1c4[iVar3 + 1] * fVar8 + *pfVar4 * local_1e0;
      local_1e4[1] = local_1c4[iVar3 + 2] * fVar8 + pfVar4[1] * local_1e0;
      local_1e4[2] = local_1c4[iVar3 + 3] * fVar8 + pfVar4[2] * local_1e0;
      local_1e4[3] = local_1c4[iVar3 + 4] * fVar8 + pfVar4[3] * local_1e0;
      local_1e4[4] = local_1c4[iVar3 + 5] * fVar8 + pfVar4[4] * local_1e0;
      local_1e4[5] = local_1c4[iVar3 + 6] * fVar8 + pfVar4[5] * local_1e0;
      local_1e4[6] = local_1c4[iVar3 + 7] * fVar8 + pfVar4[6] * local_1e0;
      local_1e4[7] = local_1c4[iVar3 + 8] * fVar8 + pfVar4[7] * local_1e0;
      iVar3 = iVar3 + 9;
      pfVar4 = pfVar4 + 9;
      local_1e4 = local_1e4 + 9;
    } while (iVar3 < 0x6c);
    local_21c = local_21c + 0x6c;
  } while (local_21c < 0x288);
  (*(code *)PTR_memcpy_015c3848)(param_1 + 0x5d,param_1 + 0x20d,0x510);
  iVar3 = 0;
  pfVar4 = (float *)(param_1 + 0x46);
  do {
    pfVar4[-1] = local_218[iVar3] + pfVar4[-1];
    *pfVar4 = local_218[iVar3 + 1] + *pfVar4;
    pfVar4[1] = local_218[iVar3 + 2] + pfVar4[1];
    pfVar4[2] = local_218[iVar3 + 3] + pfVar4[2];
    pfVar4[3] = local_218[iVar3 + 4] + pfVar4[3];
    pfVar4[4] = local_218[iVar3 + 5] + pfVar4[4];
    iVar3 = iVar3 + 6;
    pfVar4 = pfVar4 + 6;
  } while (iVar3 < 0xc);
  FUN_011746c0(1);
  pfVar4 = (float *)(param_1 + 0x46);
  iVar3 = 0;
  do {
    pfVar4[-1] = local_218[iVar3] + pfVar4[-1];
    *pfVar4 = local_218[iVar3 + 1] + *pfVar4;
    pfVar4[1] = local_218[iVar3 + 2] + pfVar4[1];
    pfVar4[2] = local_218[iVar3 + 3] + pfVar4[2];
    pfVar4[3] = local_218[iVar3 + 4] + pfVar4[3];
    pfVar4[4] = local_218[iVar3 + 5] + pfVar4[4];
    iVar3 = iVar3 + 6;
    pfVar4 = pfVar4 + 6;
  } while (iVar3 < 0xc);
  FUN_011746c0(1);
  iVar3 = 0;
  pfVar4 = (float *)(param_1 + 0x46);
  do {
    pfVar4[-1] = local_218[iVar3] + pfVar4[-1];
    *pfVar4 = local_218[iVar3 + 1] + *pfVar4;
    pfVar4[1] = local_218[iVar3 + 2] + pfVar4[1];
    pfVar4[2] = local_218[iVar3 + 3] + pfVar4[2];
    pfVar4[3] = local_218[iVar3 + 4] + pfVar4[3];
    pfVar4[4] = local_218[iVar3 + 5] + pfVar4[4];
    iVar3 = iVar3 + 6;
    pfVar4 = pfVar4 + 6;
  } while (iVar3 < 0xc);
  FUN_011746c0(1);
  iVar3 = 0;
  pfVar4 = (float *)(param_1 + 0x46);
  do {
    pfVar4[-1] = local_218[iVar3] + pfVar4[-1];
    *pfVar4 = local_218[iVar3 + 1] + *pfVar4;
    pfVar4[1] = local_218[iVar3 + 2] + pfVar4[1];
    pfVar4[2] = local_218[iVar3 + 3] + pfVar4[2];
    pfVar4[3] = local_218[iVar3 + 4] + pfVar4[3];
    pfVar4[4] = local_218[iVar3 + 5] + pfVar4[4];
    iVar3 = iVar3 + 6;
    pfVar4 = pfVar4 + 6;
  } while (iVar3 < 0xc);
  FUN_011746c0(0x21);
  return;
}
#undef local_21c
#undef local_218
#undef local_208
#undef local_204
#undef local_200
#undef local_1fc
#undef local_1f8
#undef local_1f4
#undef local_1f0
#undef local_1ec
#undef local_1e8
#undef local_1e4
#undef local_1e0
#undef local_1dc
#undef local_1d8
#undef local_1d4
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef local_1c4
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_015c4b78
#undef _DAT_015c4b84
#undef _DAT_015c4b88
#undef _DAT_015c4b8c
#undef _DAT_015c4b94

// Snd_CMTBLKDecf_CMTBLKDecf @ 0x01175ca0 (SporeApp(V2).c:2148493) [ci_lift, unknown_ret]
undefined4 Snd_CMTBLKDecf_CMTBLKDecf_ghidra(int param_1)
{
  *(undefined4 *)(param_1 + 0xd44) = 0;
  *(undefined4 *)(param_1 + 0xd54) = 0;
  *(undefined4 *)(param_1 + 0xd58) = 0;
  *(undefined2 *)(param_1 + 0xd50) = 0;
  *(undefined2 *)(param_1 + 0xd52) = 0;
  *(undefined4 *)(param_1 + 0xd5c) = 0;
  *(undefined4 *)(param_1 + 0xd60) = 0;
  *(undefined4 *)(param_1 + 0xd64) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01175ce0 @ 0x01175ce0 (SporeApp(V2).c:2148509)
undefined4 FUN_01175ce0(void *this, byte *param_1, undefined4 param_2, undefined4 param_3)
{
  byte bVar1;
  
  if ((param_1 != (byte *)0x0) && (*(int *)((int)this + 0xd54) == 0)) {
    *(undefined4 *)((int)this + 0xd54) = param_3;
    *(undefined4 *)((int)this + 0xd58) = param_2;
    *(undefined4 *)((int)this + 0xd44) = 0;
    *(byte **)((int)this + 0xd48) = param_1;
    if (*(int *)((int)this + 0xd64) == 1) {
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      *(uint *)((int)this + 0xd60) = (uint)(bVar1 == 0xee);
    }
    FUN_01175170(param_1,this,*(int *)((int)this + 0xd5c));
    return 0;
  }
  return 0xffffffff;
}

// FUN_01175d50 @ 0x01175d50 (SporeApp(V2).c:2148532) [ci_lift, unknown_ret]
undefined4 FUN_01175d50_ghidra(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = *(undefined4 *)((int)this + 4);
  uVar1 = *(undefined4 *)((int)this + 0xd44);
  param_1[2] = *(undefined4 *)((int)this + 0xd5c);
  param_1[1] = uVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// Snd_CMTBLKDecf_SetState @ 0x01175d70 (SporeApp(V2).c:2148546)
void Snd_CMTBLKDecf_SetState(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 4) = *param_1;
  *(undefined4 *)((int)this + 0xd5c) = param_1[2];
  *(undefined4 *)((int)this + 0xd44) = param_1[1];
  return;
}

// Snd_CMTBLKDecf_SetCodecVersion @ 0x01175d90 (SporeApp(V2).c:2148557)
void Snd_CMTBLKDecf_SetCodecVersion(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xd64) = param_1;
  return;
}

// FUN_01175da0 @ 0x01175da0 (SporeApp(V2).c:2148566)
int FUN_01175da0(void *this, int *param_1, int param_2)
{
  int iVar1;
  undefined1 *puVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  undefined2 uStack_8;
  
  iVar4 = *(int *)((int)this + 0xd54);
  iVar5 = *(int *)((int)this + 0xd44);
  if (iVar4 != 0) {
    *(int *)((int)this + 0xd4c) = *param_1;
    if (param_2 < iVar4) {
      iVar4 = param_2;
    }
    iVar7 = iVar4;
    if (0 < iVar4) {
      while( true ) {
        if (iVar7 < iVar5) {
          iVar5 = iVar7;
        }
        (*(code *)PTR_memcpy_015c3848)
                  (*(undefined4 *)((int)this + 0xd4c),
                   (void *)((int)this + (0x351 - *(int *)((int)this + 0xd44)) * 4),iVar5 * 4);
        *(int *)((int)this + 0xd44) = *(int *)((int)this + 0xd44) - iVar5;
        *(int *)((int)this + 0xd4c) = *(int *)((int)this + 0xd4c) + iVar5 * 4;
        iVar7 = iVar7 - iVar5;
        if (iVar7 < 1) break;
        FUN_01175310(this);
        iVar5 = 0x1b0;
        *(undefined4 *)((int)this + 0xd44) = 0x1b0;
        if (*(int *)((int)this + 0xd64) == 1) {
          puVar2 = *(undefined1 **)this;
          *(undefined1 **)((int)this + 0xd48) = puVar2 + -1;
          if (*(int *)((int)this + 0xd60) != 0) {
            *(undefined1 *)((int)this + 0xd52) = *puVar2;
            *(undefined1 *)((int)this + 0xd53) = puVar2[-1];
            *(undefined1 *)((int)this + 0xd50) = puVar2[2];
            *(undefined1 *)((int)this + 0xd51) = puVar2[1];
            iVar1 = *(int *)((int)this + 0xd48) + 4 + *(short *)((int)this + 0xd50) * 2;
            *(int *)this = iVar1;
            *(int *)this = *(int *)this + 1;
            *(int *)((int)this + 0xd48) = iVar1;
            puVar2 = puVar2 + 3;
            sVar6 = 0;
            pfVar3 = (float *)((int)this + *(short *)((int)this + 0xd52) * 4 + 0x684);
            if (0 < *(short *)((int)this + 0xd50)) {
              do {
                uStack_8 = CONCAT11(*puVar2,puVar2[1]);
                *pfVar3 = (float)(int)uStack_8;
                sVar6 = sVar6 + 1;
                pfVar3 = pfVar3 + 1;
                puVar2 = puVar2 + 2;
              } while (sVar6 < *(short *)((int)this + 0xd50));
            }
            *(undefined4 *)((int)this + 0xd60) = 0;
          }
          if (**(char **)((int)this + 0xd48) == -0x12) {
            *(undefined4 *)((int)this + 0xd60) = 1;
          }
          *(undefined4 *)((int)this + 8) = 8;
          *(uint *)((int)this + 4) = (uint)**(byte **)this;
          *(byte **)this = *(byte **)this + 1;
        }
      }
    }
    *(int *)((int)this + 0xd54) = *(int *)((int)this + 0xd54) - iVar4;
    return iVar4;
  }
  return 0;
}

// SampleFeeder_SetSource @ 0x01175f50 (SporeApp(V2).c:2148644)
undefined4 SampleFeeder_SetSource(void *this, int param_1, undefined4 param_2, undefined4 param_3)
{
  if ((param_1 != 0) && (*(int *)((int)this + 8) == 0)) {
    *(undefined4 *)((int)this + 8) = param_3;
    *(int *)((int)this + 0xa0) = param_1;
    *(undefined4 *)((int)this + 0xc) = param_2;
    return 0;
  }
  return 0xffffffff;
}

// FUN_01175f80 @ 0x01175f80 (SporeApp(V2).c:2148658) [ci_lift, vcall_unknown_this]
int FUN_01175f80_ghidra(void *this, undefined4 *param_1, int param_2)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_c;
  
  iVar5 = *(int *)((int)this + 8);
  iVar3 = 0;
  local_c = 0;
  *(undefined4 *)((int)this + 0xa4) = *param_1;
  if (iVar5 == 0) {
    return 0;
  }
  if (iVar5 <= param_2) {
    param_2 = iVar5;
  }
  iVar5 = *(int *)((int)this + 4);
  if (iVar5 != 0) {
    local_c = iVar5;
    if (param_2 < iVar5) {
      local_c = param_2;
    }
    if (3 < local_c) {
      iVar5 = (local_c - 4U >> 2) + 1;
      iVar3 = iVar5 * 4;
      do {
        **(undefined4 **)((int)this + 0xa4) = **(undefined4 **)((int)this + 0x10);
        *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + 4;
        *(int *)((int)this + 0xa4) = *(int *)((int)this + 0xa4) + 4;
        **(undefined4 **)((int)this + 0xa4) = **(undefined4 **)((int)this + 0x10);
        *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + 4;
        *(int *)((int)this + 0xa4) = *(int *)((int)this + 0xa4) + 4;
        **(undefined4 **)((int)this + 0xa4) = **(undefined4 **)((int)this + 0x10);
        *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + 4;
        *(int *)((int)this + 0xa4) = *(int *)((int)this + 0xa4) + 4;
        **(undefined4 **)((int)this + 0xa4) = **(undefined4 **)((int)this + 0x10);
        *(int *)((int)this + 0xa4) = *(int *)((int)this + 0xa4) + 4;
        *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + 4;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (iVar3 < local_c) {
      iVar3 = local_c - iVar3;
      do {
        **(undefined4 **)((int)this + 0xa4) = **(undefined4 **)((int)this + 0x10);
        *(int *)((int)this + 0xa4) = *(int *)((int)this + 0xa4) + 4;
        *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) - local_c;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) - local_c;
    param_2 = param_2 - local_c;
  }
  iVar3 = (param_2 / 0x1c) * 0x1c;
  iVar5 = param_2 % 0x1c;
  *(int *)((int)this + 0x94) = iVar3;
  if (0 < iVar3) {
    (**(code **)this)((int *)((int)this + 0x94));
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + (param_2 / 0x1c) * -0x1c;
    local_c = local_c + iVar3;
  }
  if (0 < iVar5) {
    iVar1 = *(int *)((int)this + 0xa4);
    *(int *)((int)this + 0x94) = iVar5;
    *(int *)((int)this + 0xa4) = (int)this + 0x24;
    (**(code **)this)((int *)((int)this + 0x94));
    *(int *)((int)this + 8) = *(int *)((int)this + 8) - iVar5;
    iVar3 = 0;
    *(int *)((int)this + 0x10) = *(int *)((int)this + 0xa4) + *(int *)((int)this + 0x94) * 4;
    *(int *)((int)this + 4) = -*(int *)((int)this + 0x94);
    *(int *)((int)this + 0xa4) = *(int *)((int)this + 0xa4) + -0x70;
    if (3 < iVar5) {
      iVar4 = (iVar5 - 4U >> 2) + 1;
      param_1 = (undefined4 *)&DAT_00000008;
      iVar3 = iVar4 * 4;
      puVar2 = (undefined4 *)(iVar1 + 8);
      do {
        puVar2[-2] = *(undefined4 *)((int)puVar2 + *(int *)((int)this + 0xa4) + -iVar1 + -8);
        puVar2[-1] = *(undefined4 *)((int)puVar2 + *(int *)((int)this + 0xa4) + -iVar1 + -4);
        *puVar2 = *(undefined4 *)((int)param_1 + *(int *)((int)this + 0xa4));
        iVar4 = iVar4 + -1;
        puVar2[1] = *(undefined4 *)((int)puVar2 + *(int *)((int)this + 0xa4) + (4 - iVar1));
        puVar2 = puVar2 + 4;
        param_1 = param_1 + 4;
      } while (iVar4 != 0);
    }
    for (; iVar3 < iVar5; iVar3 = iVar3 + 1) {
      *(undefined4 *)(iVar1 + iVar3 * 4) = *(undefined4 *)(*(int *)((int)this + 0xa4) + iVar3 * 4);
    }
    local_c = local_c + iVar5;
  }
  if (*(int *)((int)this + 8) < 1) {
    *(undefined4 *)((int)this + 4) = 0;
  }
  return local_c;
}

// FUN_011761d0 @ 0x011761d0 (SporeApp(V2).c:2148762) [ci_lift, unknown_ret]
undefined4 FUN_011761d0_ghidra(void *this, undefined4 *param_1)
{
  *param_1 = *(undefined4 *)((int)this + 0x98);
  param_1[1] = *(undefined4 *)((int)this + 0x9c);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SetState_4ee79c @ 0x011761f0 (SporeApp(V2).c:2148772)
void SetState_4ee79c(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x98) = *param_1;
  *(undefined4 *)((int)this + 0x9c) = param_1[1];
  return;
}

// FUN_01176210 @ 0x01176210 (SporeApp(V2).c:2148782)
void FUN_01176210(int param_1)
{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1;
  pcVar1 = *(char **)(param_1 + 0xc);
  if (*pcVar1 == -0x12) {
    *(char **)(param_1 + 0xc) = pcVar1 + 1;
    GHIDRA_PART(ushort, param_1, 0) = CONCAT11(pcVar1[1],pcVar1[2]);
    *(char **)(iVar2 + 0xc) = pcVar1 + 3;
    *(float *)(iVar2 + 4) = (float)(int)(short)param_1;
    GHIDRA_PART(ushort, param_1, 0) = CONCAT11(pcVar1[3],pcVar1[4]);
    *(char **)(iVar2 + 0xc) = pcVar1 + 5;
    *(float *)(iVar2 + 8) = (float)(int)(short)param_1;
    iVar3 = 4;
    do {
      GHIDRA_PART(ushort, param_1, 0) = CONCAT11(**(undefined1 **)(iVar2 + 0xc),(*(undefined1 **)(iVar2 + 0xc))[1]);
      **(float **)(iVar2 + 0x10) = (float)(int)(short)param_1;
      *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 2;
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 4;
      GHIDRA_PART(ushort, param_1, 0) = CONCAT11(**(undefined1 **)(iVar2 + 0xc),(*(undefined1 **)(iVar2 + 0xc))[1]);
      **(float **)(iVar2 + 0x10) = (float)(int)(short)param_1;
      *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 2;
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 4;
      GHIDRA_PART(ushort, param_1, 0) = CONCAT11(**(undefined1 **)(iVar2 + 0xc),(*(undefined1 **)(iVar2 + 0xc))[1]);
      **(float **)(iVar2 + 0x10) = (float)(int)(short)param_1;
      *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 2;
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 4;
      GHIDRA_PART(ushort, param_1, 0) = CONCAT11(**(undefined1 **)(iVar2 + 0xc),(*(undefined1 **)(iVar2 + 0xc))[1]);
      **(float **)(iVar2 + 0x10) = (float)(int)(short)param_1;
      *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 2;
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 4;
      GHIDRA_PART(ushort, param_1, 0) = CONCAT11(**(undefined1 **)(iVar2 + 0xc),(*(undefined1 **)(iVar2 + 0xc))[1]);
      **(float **)(iVar2 + 0x10) = (float)(int)(short)param_1;
      *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 2;
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 4;
      GHIDRA_PART(ushort, param_1, 0) = CONCAT11(**(undefined1 **)(iVar2 + 0xc),(*(undefined1 **)(iVar2 + 0xc))[1]);
      **(float **)(iVar2 + 0x10) = (float)(int)(short)param_1;
      *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 2;
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 4;
      GHIDRA_PART(ushort, param_1, 0) = CONCAT11(**(undefined1 **)(iVar2 + 0xc),(*(undefined1 **)(iVar2 + 0xc))[1]);
      **(float **)(iVar2 + 0x10) = (float)(int)(short)param_1;
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 4;
      *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

// FUN_011764b0 @ 0x011764b0 (SporeApp(V2).c:2148839) [ci_lift, regvars]
undefined8 FUN_011764b0_ghidra(undefined4 param_1, undefined4 param_2, int *param_3)
{
  float fVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  undefined4 in_EAX;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  
  iVar8 = param_3[4];
  iVar7 = param_3[2];
  *(int *)(iVar8 + -4) = param_3[1];
  *(int *)(iVar8 + -8) = iVar7;
  pbVar10 = (byte *)param_3[3];
  while (0 < *param_3) {
    *param_3 = *param_3 + -0x1c;
    if (*pbVar10 == 0xee) {
      FUN_01176210((int)param_3);
      iVar8 = param_3[4];
      iVar7 = param_3[2];
      *(int *)(iVar8 + -4) = param_3[1];
      *(int *)(iVar8 + -8) = iVar7;
      pbVar10 = (byte *)param_3[3];
    }
    else {
      fVar1 = *(float *)(&DAT_015c500c + (uint)(*pbVar10 >> 4) * 4);
      fVar2 = *(float *)(&DAT_015c4ffc + (uint)(*pbVar10 >> 4) * 4);
      bVar3 = pbVar10[1];
      iVar9 = iVar8 + 0x70;
      iVar6 = (*pbVar10 & 0xf) * 0x40;
      pbVar11 = pbVar10 + 0xf;
      iVar7 = -0xe;
      do {
        bVar4 = pbVar11[iVar7];
        *(float *)(iVar9 + iVar7 * 8) =
             *(float *)(iVar8 + 0x6c + iVar7 * 8) * fVar2 +
             *(float *)(&DAT_015c5020 + (uint)(bVar3 >> 4) * 4 + iVar6) +
             *(float *)(iVar8 + 0x68 + iVar7 * 8) * fVar1;
        bVar3 = pbVar10[iVar7 + 0x10];
        *(float *)(iVar8 + 0x74 + iVar7 * 8) =
             *(float *)(iVar9 + iVar7 * 8) * fVar2 +
             *(float *)(&DAT_015c5020 + (bVar4 & 0xffffff0f) * 4 + iVar6) +
             *(float *)(iVar8 + 0x6c + iVar7 * 8) * fVar1;
        bVar5 = iVar7 < -1;
        iVar7 = iVar7 + 1;
      } while (bVar5);
      param_3[1] = *(int *)(iVar8 + 0x6c);
      param_3[2] = *(int *)(iVar8 + 0x68);
      param_3[4] = iVar9;
      param_3[3] = (int)pbVar11;
      iVar8 = iVar9;
      pbVar10 = pbVar11;
    }
  }
  return CONCAT44(param_2,in_EAX);
}

// FUN_011765b0 @ 0x011765b0 (SporeApp(V2).c:2148905) [ci_lift, code_label, unknown_ret]
undefined4 FUN_011765b0_ghidra(undefined4 *param_1)
{
  extern uint LAB_011763b0();
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  if ((DAT_016f16f0 & 2) != 0) {
    *param_1 = &LAB_011763b0;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = FUN_011764b0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011765f0 @ 0x011765f0 (SporeApp(V2).c:2148936)
void FUN_011765f0(void *param_1)
{
  memset(param_1,0,0x8c);
  return;
}

// FUN_01176610 @ 0x01176610 (SporeApp(V2).c:2148945) [vcall_this_explicit]
undefined4 FUN_01176610(int *param_1, int param_2, uint *param_3, void *param_4, uint param_5)
{
  int iVar1;
  int iVar2;
  size_t _Size;
  uint uVar3;
  
  if ((int)param_5 < 1) {
    EVP_CIPHER_CTX_nid();
  }
  iVar1 = param_1[3];
  if ((iVar1 == 0) && ((param_1[0x1a] & param_5) == 0)) {
    iVar1 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_4,param_5);
    if (iVar1 == 0) {
      *param_3 = 0;
      return 0;
    }
    *param_3 = param_5;
    return 1;
  }
  uVar3 = *(uint *)(*param_1 + 4);
  if (0x20 < (int)uVar3) {
    EVP_CIPHER_CTX_nid();
  }
  if (iVar1 == 0) {
    *param_3 = 0;
  }
  else {
    if ((int)(iVar1 + param_5) < (int)uVar3) {
      memcpy((void *)(iVar1 + 0x30 + (int)param_1),param_4,param_5);
      param_1[3] = param_1[3] + param_5;
      *param_3 = 0;
      return 1;
    }
    _Size = uVar3 - iVar1;
    memcpy((void *)(iVar1 + 0x30 + (int)param_1),param_4,_Size);
    iVar1 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_1 + 0xc,uVar3);
    if (iVar1 == 0) {
      return 0;
    }
    param_4 = (void *)((int)param_4 + _Size);
    param_5 = param_5 - _Size;
    param_2 = param_2 + uVar3;
    *param_3 = uVar3;
  }
  uVar3 = uVar3 - 1 & param_5;
  iVar1 = param_5 - uVar3;
  if (0 < iVar1) {
    iVar2 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_4,iVar1);
    if (iVar2 == 0) {
      return 0;
    }
    *param_3 = *param_3 + iVar1;
  }
  if (uVar3 != 0) {
    memcpy(param_1 + 0xc,(void *)((int)param_4 + iVar1),uVar3);
  }
  param_1[3] = uVar3;
  return 1;
}

// FUN_01176770 @ 0x01176770 (SporeApp(V2).c:2149009) [vcall_this_explicit]
int FUN_01176770(int *param_1, undefined4 param_2, uint *param_3)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *(uint *)(*param_1 + 4);
  if (0x20 < uVar1) {
    EVP_CIPHER_CTX_nid();
  }
  if (uVar1 == 1) {
    *param_3 = 0;
    return 1;
  }
  uVar2 = param_1[3];
  if ((param_1[0x17] & 0x100U) == 0) {
    if (uVar2 < uVar1) {
      memset((void *)(uVar2 + 0x30 + (int)param_1),uVar1 - uVar2,uVar1 - uVar2);
    }
    iVar3 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_1 + 0xc,uVar1);
    if (iVar3 != 0) {
      *param_3 = uVar1;
    }
    return iVar3;
  }
  if (uVar2 != 0) {
    FUN_01180d50(6,0x7f,0x8a,0,0);
    return 0;
  }
  *param_3 = 0;
  return 1;
}

// FUN_01176820 @ 0x01176820 (SporeApp(V2).c:2149045)
undefined4 FUN_01176820(int *param_1, void *param_2, uint *param_3, void *param_4, uint param_5)
{
  uint _Size;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_5 == 0) {
    *param_3 = 0;
    return 1;
  }
  if ((param_1[0x17] & 0x100U) == 0) {
    _Size = *(uint *)(*param_1 + 4);
    if (0x20 < _Size) {
      EVP_CIPHER_CTX_nid();
    }
    iVar1 = param_1[0x19];
    if (iVar1 != 0) {
      memcpy(param_2,param_1 + 0x1b,_Size);
      param_2 = (void *)((int)param_2 + _Size);
    }
    iVar3 = FUN_01176610(param_1,(int)param_2,param_3,param_4,param_5);
    if (iVar3 != 0) {
      if ((_Size < 2) || (param_1[3] != 0)) {
        param_1[0x19] = 0;
      }
      else {
        *param_3 = *param_3 - _Size;
        param_1[0x19] = 1;
        memcpy(param_1 + 0x1b,(void *)(*param_3 + (int)param_2),_Size);
      }
      if (iVar1 != 0) {
        *param_3 = *param_3 + _Size;
      }
      return 1;
    }
    return 0;
  }
  uVar2 = FUN_01176610(param_1,(int)param_2,param_3,param_4,param_5);
  return uVar2;
}

// FUN_01176910 @ 0x01176910 (SporeApp(V2).c:2149090) [code_label]
undefined4 FUN_01176910(int *param_1, int param_2, int *param_3)
{
  extern uint LAB_011769dc();
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  *param_3 = 0;
  uVar2 = *(uint *)(*param_1 + 4);
  if ((param_1[0x17] & 0x100U) == 0) {
    if (1 < uVar2) {
      if ((param_1[3] != 0) || (param_1[0x19] == 0)) {
        FUN_01180d50(6,0x65,0x6d,0,0);
        return 0;
      }
      if (0x20 < uVar2) {
        EVP_CIPHER_CTX_nid();
      }
      uVar3 = (uint)*(byte *)(uVar2 + 0x6b + (int)param_1);
      if ((uVar3 != 0) && ((int)uVar3 <= (int)uVar2)) {
        iVar5 = 0;
        if (uVar3 != 0) {
          iVar4 = uVar2 + 0x6c + (int)param_1;
          do {
            pbVar1 = (byte *)(iVar4 + -1);
            iVar4 = iVar4 + -1;
            if (*pbVar1 != uVar3) goto LAB_011769dc;
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)uVar3);
        }
        iVar4 = *(int *)(*param_1 + 4) - uVar3;
        iVar5 = 0;
        if (0 < iVar4) {
          do {
            *(undefined1 *)(iVar5 + param_2) = *(undefined1 *)((int)param_1 + iVar5 + 0x6c);
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar4);
        }
        *param_3 = iVar4;
        return 1;
      }
LAB_011769dc: ;
      FUN_01180d50(6,0x65,100,0,0);
      return 0;
    }
  }
  else if (param_1[3] != 0) {
    FUN_01180d50(6,0x65,0x8a,0,0);
    return 0;
  }
  *param_3 = 0;
  return 1;
}

// FUN_01176a20 @ 0x01176a20 (SporeApp(V2).c:2149148) [vcall_this_explicit]
undefined4 FUN_01176a20(int *param_1)
{
  code *pcVar1;
  int iVar2;
  
  if (*param_1 != 0) {
    pcVar1 = *(code **)(*param_1 + 0x1c);
    if (pcVar1 != (code *)0x0) {
      iVar2 = (*pcVar1)(param_1);
      if (iVar2 == 0) {
        return 0;
      }
    }
    if ((byte *)param_1[0x18] != (byte *)0x0) {
      FUN_01183810((byte *)param_1[0x18],*(size_t *)(*param_1 + 0x20));
    }
  }
  if (param_1[0x18] != 0) {
    CRYPTO_free_1654c0(param_1[0x18]);
  }
  if (param_1[1] != 0) {
    FUN_01183740(param_1[1]);
  }
  memset(param_1,0,0x8c);
  return 1;
}

// EVP_CIPHER_CTX_rand_key @ 0x01176a90 (SporeApp(V2).c:2149178) [vcall_this_explicit]
int EVP_CIPHER_CTX_rand_key(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  code *pcVar1;
  int iVar2;
  
  if (*param_1 == 0) {
    FUN_01180d50(6,0x7c,0x83,0,0);
    return 0;
  }
  pcVar1 = *(code **)(*param_1 + 0x2c);
  if (pcVar1 == (code *)0x0) {
    FUN_01180d50(6,0x7c,0x84,0,0);
    return 0;
  }
  iVar2 = (*pcVar1)(param_1,param_2,param_3,param_4);
  if (iVar2 == -1) {
    FUN_01180d50(6,0x7c,0x85,0,0);
    iVar2 = 0;
  }
  return iVar2;
}

// FUN_01176b00 @ 0x01176b00 (SporeApp(V2).c:2149203) [code_label, vcall_this_explicit]
undefined4 FUN_01176b00(int *param_1, int *param_2, int param_3, int param_4, void *param_5, int param_6)
{
  extern uint LAB_01176b7f();
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  size_t sVar4;
  
  if (param_6 == -1) {
    param_6 = param_1[2];
  }
  else {
    if (param_6 != 0) {
      param_6 = 1;
    }
    param_1[2] = param_6;
  }
  if (((param_1[1] == 0) || ((int *)*param_1 == (int *)0x0)) ||
     ((param_2 != (int *)0x0 && (*param_2 != *(int *)*param_1)))) {
    if (param_2 == (int *)0x0) {
      if (*param_1 == 0) {
        FUN_01180d50(6,0x7b,0x83,0,0);
        return 0;
      }
    }
    else {
      FUN_01176a20(param_1);
      param_1[2] = param_6;
      if (param_3 == 0) {
        param_3 = FUN_011839d0(*param_2);
      }
      else {
        iVar1 = ENGINE_get_cipher_engine(param_3);
        if (iVar1 == 0) goto LAB_01176b7f;
      }
      if (param_3 == 0) {
        param_1[1] = 0;
      }
      else {
        param_2 = (int *)CRYPTO_pop_info(param_3,*param_2);
        if (param_2 == (int *)0x0) goto LAB_01176b7f;
        param_1[1] = param_3;
      }
      *param_1 = (int)param_2;
      if (param_2[8] == 0) {
        param_1[0x18] = 0;
      }
      else {
        puVar2 = ERR_put_error_166c90(param_2[8],".\\crypto\\evp\\evp_enc.c",0xa1);
        param_1[0x18] = (int)puVar2;
        if (puVar2 == (undefined1 *)0x0) {
          FUN_01180d50(6,0x7b,0x41,0,0);
          return 0;
        }
      }
      param_1[0x16] = param_2[2];
      param_1[0x17] = 0;
      if (((*(byte *)(*param_1 + 0x10) & 0x40) != 0) &&
         (iVar1 = EVP_CIPHER_CTX_rand_key(param_1,0,0,0), iVar1 == 0)) {
LAB_01176b7f: ;
        FUN_01180d50(6,0x7b,0x86,0,0);
        return 0;
      }
    }
  }
  iVar1 = *(int *)(*param_1 + 4);
  if (((iVar1 != 1) && (iVar1 != 8)) && (iVar1 != 0x10)) {
    EVP_CIPHER_CTX_nid();
  }
  uVar3 = EVP_CIPHER_CTX_flags_167830(param_1);
  if ((uVar3 & 0x10) == 0) {
    uVar3 = EVP_CIPHER_CTX_flags_167830(param_1);
    switch(uVar3 & 7) {
    case 0: ;
    case 1: ;
      break;
    case 3: ;
    case 4: ;
      param_1[0x14] = 0;
    case 2: ;
      iVar1 = FUN_0117d590(param_1);
      if (0x10 < iVar1) {
        EVP_CIPHER_CTX_nid();
      }
      if (param_5 != (void *)0x0) {
        sVar4 = FUN_0117d590(param_1);
        memcpy(param_1 + 4,param_5,sVar4);
      }
      sVar4 = FUN_0117d590(param_1);
      memcpy(param_1 + 8,param_1 + 4,sVar4);
      break;
    default: ;
      goto switchD_01176c7f_default;
    }
  }
  if (((param_4 == 0) && ((*(byte *)(*param_1 + 0x10) & 0x20) == 0)) ||
     (iVar1 = (**(code **)(*param_1 + 0x14))(param_1,param_4,param_5,param_6), iVar1 != 0)) {
    param_1[3] = 0;
    param_1[0x19] = 0;
    param_1[0x1a] = *(int *)(*param_1 + 4) + -1;
    return 1;
  }
switchD_01176c7f_default: ;
  return 0;
}

// FUN_01176d50 @ 0x01176d50 (SporeApp(V2).c:2149312) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_01176d50_ghidra(int *param_1, int *param_2, int param_3, int param_4, void *param_5)
{
  return (undefined4)FUN_01176b00(param_1,param_2,param_3,param_4,param_5,1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01176d80 @ 0x01176d80 (SporeApp(V2).c:2149321) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_01176d80_ghidra(int *param_1, int *param_2, int param_3, int param_4, void *param_5)
{
  return (undefined4)FUN_01176b00(param_1,param_2,param_3,param_4,param_5,0);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01176db0 @ 0x01176db0 (SporeApp(V2).c:2149330)
int FUN_01176db0(int *param_1, int param_2)
{
  int iVar1;
  
  if ((char)*(uint *)(*param_1 + 0x10) < '\0') {
    iVar1 = EVP_CIPHER_CTX_rand_key(param_1,1,param_2,0);
    return iVar1;
  }
  if (param_1[0x16] != param_2) {
    if ((param_2 < 1) || ((*(uint *)(*param_1 + 0x10) & 8) == 0)) {
      FUN_01180d50(6,0x7a,0x82,0,0);
      return 0;
    }
    param_1[0x16] = param_2;
  }
  return 1;
}

// FUN_01176e10 @ 0x01176e10 (SporeApp(V2).c:2149351)
undefined * FUN_01176e10(void)
{
  return &DAT_014dd650;
}

// FUN_01176e20 @ 0x01176e20 (SporeApp(V2).c:2149359)
undefined * FUN_01176e20(void)
{
  return &DAT_014dd684;
}

// FUN_01176e90 @ 0x01176e90 (SporeApp(V2).c:2149367) [ci_lift, vcall_unknown_this]
undefined4 FUN_01176e90_ghidra(int *param_1, int param_2)
{
  int iVar1;
  
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xb] = 1;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  FUN_01184260();
  if (*(code **)(param_2 + 0x1c) != (code *)0x0) {
    iVar1 = (**(code **)(param_2 + 0x1c))(param_1);
    if (iVar1 == 0) {
      FUN_011842c0();
      return 0;
    }
  }
  return 1;
}

// FUN_01176f10 @ 0x01176f10 (SporeApp(V2).c:2149399)
int FUN_01176f10(int *param_1)
{
  code *pcVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar2 = FUN_011815d0(param_1 + 0xb,-1,0x15,".\\crypto\\bio\\bio_lib.c",0x75);
  if (iVar2 < 1) {
    if (((code *)param_1[1] != (code *)0x0) &&
       (iVar2 = (*(code *)param_1[1])(param_1,1,0,0,0,1), iVar2 < 1)) {
      return iVar2;
    }
    FUN_011842c0();
    if ((*param_1 != 0) && (pcVar1 = *(code **)(*param_1 + 0x20), pcVar1 != (code *)0x0)) {
      (*pcVar1)(param_1);
      CRYPTO_free_1654c0(param_1);
    }
  }
  return 1;
}

// BIO_clear_flags_0b3240 @ 0x01176f90 (SporeApp(V2).c:2149425) [ci_lift, unknown_ret]
undefined4 BIO_clear_flags_0b3240_ghidra(int param_1, uint param_2)
{
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & ~param_2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// BIO_test_flags_0b3260 @ 0x01176fa0 (SporeApp(V2).c:2149434)
uint BIO_test_flags_0b3260(int param_1, uint param_2)
{
  return *(uint *)(param_1 + 0x14) & param_2;
}

// BIO_s_mem @ 0x01176fb0 (SporeApp(V2).c:2149442)
void BIO_s_mem(int param_1, uint param_2)
{
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | param_2;
  return;
}

// FUN_01176fc0 @ 0x01176fc0 (SporeApp(V2).c:2149451) [vcall_this_explicit]
int FUN_01176fc0(int *param_1, undefined4 param_2, undefined4 param_3)
{
  code *pcVar1;
  int iVar2;
  
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (*(int *)(*param_1 + 0xc) == 0)) {
    FUN_01180d50(0x20,0x6f,0x79,0,0);
    return -2;
  }
  pcVar1 = (code *)param_1[1];
  if ((pcVar1 != (code *)0x0) && (iVar2 = (*pcVar1)(param_1,2,param_2,param_3,0,1), iVar2 < 1)) {
    return iVar2;
  }
  if (param_1[3] == 0) {
    FUN_01180d50(0x20,0x6f,0x78,0,0);
    iVar2 = -2;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0xc))(param_1,param_2,param_3);
    if (0 < iVar2) {
      param_1[0xc] = param_1[0xc] + iVar2;
    }
    if (pcVar1 != (code *)0x0) {
      iVar2 = (*pcVar1)(param_1,0x82,param_2,param_3,0,iVar2);
      return iVar2;
    }
  }
  return iVar2;
}

// CRYPTO_pop_info_1b6ab0 @ 0x01177070 (SporeApp(V2).c:2149484) [vcall_this_explicit]
int CRYPTO_pop_info_1b6ab0(int *param_1, undefined4 param_2, undefined4 param_3)
{
  code *pcVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  pcVar1 = (code *)param_1[1];
  if ((*param_1 != 0) && (*(int *)(*param_1 + 8) != 0)) {
    if ((pcVar1 != (code *)0x0) && (iVar2 = (*pcVar1)(param_1,3,param_2,param_3,0,1), iVar2 < 1)) {
      return iVar2;
    }
    if (param_1[3] == 0) {
      FUN_01180d50(0x20,0x71,0x78,0,0);
      iVar2 = -2;
    }
    else {
      iVar2 = (**(code **)(*param_1 + 8))(param_1,param_2,param_3);
      if (0 < iVar2) {
        param_1[0xd] = param_1[0xd] + iVar2;
      }
      if (pcVar1 != (code *)0x0) {
        iVar2 = (*pcVar1)(param_1,0x83,param_2,param_3,0,iVar2);
        return iVar2;
      }
    }
    return iVar2;
  }
  FUN_01180d50(0x20,0x71,0x79,0,0);
  return -2;
}

// C_0BK_MHANPPFK_number_DN_CFd_0_5address_DN_CF08lX_6_AA @ 0x01177120 (SporeApp(V2).c:2149520) [vcall_this_explicit]
int C_0BK_MHANPPFK_number_DN_CFd_0_5address_DN_CF08lX_6_AA(int *param_1, undefined4 param_2)
{
  code *pcVar1;
  int iVar2;
  
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (*(int *)(*param_1 + 0x10) == 0)) {
    FUN_01180d50(0x20,0x6e,0x79,0,0);
    return -2;
  }
  pcVar1 = (code *)param_1[1];
  if ((pcVar1 != (code *)0x0) && (iVar2 = (*pcVar1)(param_1,4,param_2,0,0,1), iVar2 < 1)) {
    return iVar2;
  }
  if (param_1[3] == 0) {
    FUN_01180d50(0x20,0x6e,0x78,0,0);
    iVar2 = -2;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x10))(param_1,param_2);
    if (0 < iVar2) {
      param_1[0xd] = param_1[0xd] + iVar2;
    }
    if (pcVar1 != (code *)0x0) {
      iVar2 = (*pcVar1)(param_1,0x84,param_2,0,0,iVar2);
      return iVar2;
    }
  }
  return iVar2;
}

// FUN_011771c0 @ 0x011771c0 (SporeApp(V2).c:2149553) [vcall_this_explicit]
int FUN_011771c0(int *param_1, undefined4 param_2, undefined4 param_3)
{
  code *pcVar1;
  int iVar2;
  
  if (((param_1 != (int *)0x0) && (*param_1 != 0)) && (*(int *)(*param_1 + 0x14) != 0)) {
    pcVar1 = (code *)param_1[1];
    if ((pcVar1 != (code *)0x0) && (iVar2 = (*pcVar1)(param_1,5,param_2,param_3,0,1), iVar2 < 1)) {
      return iVar2;
    }
    if (param_1[3] == 0) {
      FUN_01180d50(0x20,0x68,0x78,0,0);
      iVar2 = -2;
    }
    else {
      iVar2 = (**(code **)(*param_1 + 0x14))(param_1,param_2,param_3);
      if (pcVar1 != (code *)0x0) {
        iVar2 = (*pcVar1)(param_1,0x85,param_2,param_3,0,iVar2);
        return iVar2;
      }
    }
    return iVar2;
  }
  FUN_01180d50(0x20,0x68,0x79,0,0);
  return -2;
}

// FUN_01177260 @ 0x01177260 (SporeApp(V2).c:2149583) [vcall_this_explicit]
int FUN_01177260(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  code *pcVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if ((*param_1 != 0) && (*(int *)(*param_1 + 0x18) != 0)) {
    pcVar1 = (code *)param_1[1];
    if ((pcVar1 != (code *)0x0) &&
       (iVar2 = (*pcVar1)(param_1,6,param_4,param_2,param_3,1), iVar2 < 1)) {
      return iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_3,param_4);
    if (pcVar1 != (code *)0x0) {
      iVar2 = (*pcVar1)(param_1,0x86,param_4,param_2,param_3,iVar2);
    }
    return iVar2;
  }
  FUN_01180d50(0x20,0x67,0x79,0,0);
  return -2;
}

// FUN_011772f0 @ 0x011772f0 (SporeApp(V2).c:2149610) [vcall_this_explicit]
int FUN_011772f0(int *param_1, undefined4 param_2, undefined4 param_3)
{
  code *pcVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if ((*param_1 != 0) && (*(int *)(*param_1 + 0x24) != 0)) {
    pcVar1 = (code *)param_1[1];
    if ((pcVar1 != (code *)0x0) && (iVar2 = (*pcVar1)(param_1,6,&param_3,param_2,0,1), iVar2 < 1)) {
      return iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 0x24))(param_1,param_2,param_3);
    if (pcVar1 != (code *)0x0) {
      iVar2 = (*pcVar1)(param_1,0x86,&param_3,param_2,0,iVar2);
    }
    return iVar2;
  }
  FUN_01180d50(0x20,0x83,0x79,0,0);
  return -2;
}

// FUN_01177380 @ 0x01177380 (SporeApp(V2).c:2149636)
int * FUN_01177380(int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  
  if (param_1 == (int *)0x0) {
    return param_2;
  }
  iVar1 = param_1[9];
  piVar2 = param_1;
  while (iVar1 != 0) {
    piVar2 = (int *)piVar2[9];
    iVar1 = piVar2[9];
  }
  piVar2[9] = (int)param_2;
  if (param_2 != (int *)0x0) {
    param_2[10] = (int)piVar2;
  }
  FUN_01177260(param_1,6,0,0);
  return param_1;
}

// FUN_011773d0 @ 0x011773d0 (SporeApp(V2).c:2149661)
int FUN_011773d0(int *param_1)
{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar1 = param_1[9];
  FUN_01177260(param_1,7,0,0);
  if (param_1[10] != 0) {
    *(int *)(param_1[10] + 0x24) = param_1[9];
  }
  if (param_1[9] != 0) {
    *(int *)(param_1[9] + 0x28) = param_1[10];
  }
  param_1[9] = 0;
  param_1[10] = 0;
  return iVar1;
}

// FUN_01177420 @ 0x01177420 (SporeApp(V2).c:2149684)
void FUN_01177420(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  do {
    if (param_1 == (int *)0x0) {
      return;
    }
    iVar1 = param_1[0xb];
    piVar2 = (int *)param_1[9];
    FUN_01176f10(param_1);
    param_1 = piVar2;
  } while (iVar1 < 2);
  return;
}

// BIO_copy_next_retry @ 0x01177450 (SporeApp(V2).c:2149704)
void BIO_copy_next_retry(int param_1)
{
  *(uint *)(param_1 + 0x14) =
       *(uint *)(param_1 + 0x14) | *(uint *)(*(int *)(param_1 + 0x24) + 0x14) & 0xf;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x18);
  return;
}

// FUN_01177470 @ 0x01177470 (SporeApp(V2).c:2149715)
int * FUN_01177470(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)ERR_put_error_166c90(0x40,".\\crypto\\bio\\bio_lib.c",0x46);
  if (piVar1 == (int *)0x0) {
    FUN_01180d50(0x20,0x6c,0x41,0,0);
    return (int *)0x0;
  }
  iVar2 = FUN_01176e90(piVar1,param_1);
  if (iVar2 == 0) {
    CRYPTO_free_1654c0(piVar1);
    piVar1 = (int *)0x0;
  }
  return piVar1;
}

// FUN_011774c0 @ 0x011774c0 (SporeApp(V2).c:2149736) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011774c0_ghidra(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  return (undefined4)FUN_01177260(param_1,param_2,param_3,&param_4);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011774f0 @ 0x011774f0 (SporeApp(V2).c:2149745)
undefined * FUN_011774f0(void)
{
  return &DAT_015c5420;
}

// FUN_01177500 @ 0x01177500 (SporeApp(V2).c:2149753) [reloc_const]
int * FUN_01177500(char *param_1, int param_2)
{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  int *piVar4;
  
  if (param_1 == (char *)0x0) {
    FUN_01180d50(0x20,0x7e,0x73,0,0);
    return (int *)0x0;
  }
  if (param_2 == -1) {
    pcVar3 = param_1;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    param_2 = (int)pcVar3 - (int)(param_1 + 1);
  }
  piVar4 = FUN_01177470(((int)GIMG(0x15c5420)));
  if (piVar4 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar2 = (int *)piVar4[8];
  *piVar2 = param_2;
  piVar2[2] = param_2;
  piVar2[1] = (int)param_1;
  piVar4[5] = piVar4[5] | 0x200;
  piVar4[7] = 0;
  return piVar4;
}

// FUN_011775a0 @ 0x011775a0 (SporeApp(V2).c:2149788)
undefined4 FUN_011775a0(int param_1)
{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (((*(int *)(param_1 + 0x10) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
     (iVar1 = *(int *)(param_1 + 0x20), iVar1 != 0)) {
    if ((*(uint *)(param_1 + 0x14) & 0x200) != 0) {
      *(undefined4 *)(iVar1 + 4) = 0;
    }
    FUN_011847b0(iVar1);
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return 1;
}

// FUN_011775f0 @ 0x011775f0 (SporeApp(V2).c:2149809)
size_t FUN_011775f0(int param_1, void *param_2, size_t param_3)
{
  size_t *psVar1;
  size_t sVar2;
  undefined1 *puVar3;
  int iVar4;
  
  psVar1 = *(size_t **)(param_1 + 0x20);
  BIO_clear_flags_0b3240(param_1,0xf);
  if ((int)*psVar1 < (int)param_3) {
    param_3 = *psVar1;
  }
  if ((param_2 == (void *)0x0) || ((int)param_3 < 1)) {
    if (*psVar1 == 0) {
      sVar2 = *(size_t *)(param_1 + 0x1c);
      if (sVar2 != 0) {
        BIO_s_mem(param_1,9);
      }
      return sVar2;
    }
  }
  else {
    memcpy(param_2,(void *)psVar1[1],param_3);
    *psVar1 = *psVar1 - param_3;
    if ((*(uint *)(param_1 + 0x14) & 0x200) != 0) {
      psVar1[1] = psVar1[1] + param_3;
      return param_3;
    }
    puVar3 = (undefined1 *)psVar1[1];
    iVar4 = 0;
    if (0 < (int)*psVar1) {
      do {
        *puVar3 = puVar3[param_3];
        iVar4 = iVar4 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar4 < (int)*psVar1);
    }
  }
  return param_3;
}

// FUN_01177680 @ 0x01177680 (SporeApp(V2).c:2149853)
size_t FUN_01177680(int param_1, void *param_2, size_t param_3)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = *(int **)(param_1 + 0x20);
  if (param_2 == (void *)0x0) {
    FUN_01180d50(0x20,0x75,0x73,0,0);
    return 0xffffffff;
  }
  if ((*(uint *)(param_1 + 0x14) & 0x200) != 0) {
    FUN_01180d50(0x20,0x75,0x7e,0,0);
    return 0xffffffff;
  }
  BIO_clear_flags_0b3240(param_1,0xf);
  iVar3 = *piVar2;
  iVar1 = iVar3 + param_3;
  iVar4 = FUN_011848a0(piVar2,iVar1);
  if (iVar4 == iVar1) {
    memcpy((void *)(piVar2[1] + iVar3),param_2,param_3);
    return param_3;
  }
  return 0xffffffff;
}

// FUN_01177970 @ 0x01177970 (SporeApp(V2).c:2149883)
undefined * FUN_01177970(void)
{
  return &DAT_015c5448;
}

// FUN_011779d0 @ 0x011779d0 (SporeApp(V2).c:2149891)
undefined4 FUN_011779d0(int param_1)
{
  if (param_1 == 0) {
    return 0;
  }
  CRYPTO_free_1654c0(*(undefined4 *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return 1;
}
