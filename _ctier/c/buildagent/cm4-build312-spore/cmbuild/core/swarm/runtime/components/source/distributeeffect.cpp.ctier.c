/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a88400 @ 0x00a88400 (SporeApp(V2).c:1050785) [ci_lift, unknown_ret]
undefined4 FUN_00a88400_ghidra(int param_1, float *param_2)
{
  int iVar1;
  byte bVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = 1.0 / SQRT(param_2[1] * param_2[1] + *param_2 * *param_2 + 1.0);
  iVar1 = ((int)ROUND(param_2[2]) >> 1) * 4;
  fVar4 = fVar3;
  if (((int)ROUND(param_2[2]) & 1U) != 0) {
    fVar4 = -fVar3;
  }
  *(float *)(param_1 + (uint)(byte)(&DAT_014582c4)[iVar1] * 4) = *param_2 * fVar4;
  bVar2 = (&DAT_014582c6)[iVar1];
  *(float *)(param_1 + (uint)(byte)(&DAT_014582c5)[iVar1] * 4) = param_2[1] * fVar3;
  *(float *)(param_1 + (uint)bVar2 * 4) = fVar4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a88490 @ 0x00a88490 (SporeApp(V2).c:1050810) [ci_lift, unknown_ret]
#undef _DAT_01678260
#undef _DAT_01678264
#undef _DAT_01678300
#define _DAT_01678260 (*(undefined4 *)GIMG(0x1678260))
#define _DAT_01678264 (*(undefined4 *)GIMG(0x1678264))
#define _DAT_01678300 (*(undefined4 *)GIMG(0x1678300))
undefined4 FUN_00a88490_ghidra(float *param_1, double param_2_, double param_3_, double param_4_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = param_3 * 2.0 - _DAT_01678264;
  fVar5 = param_2 * 2.0 - _DAT_01678260;
  fVar2 = -fVar3;
  if (fVar5 <= fVar2) {
    if (fVar5 < fVar3) {
      fVar4 = (fVar3 / fVar5 + 4.0) * DAT_0156502c * 0.25;
      fVar2 = -fVar5;
    }
    else {
      fVar4 = 0.0;
      if (fVar3 != 0.0) {
        fVar4 = (6.0 - fVar5 / fVar3) * DAT_0156502c * 0.25;
      }
    }
  }
  else if (fVar3 < fVar5) {
    fVar4 = (fVar3 / fVar5) * DAT_0156502c * 0.25;
    fVar2 = fVar5;
  }
  else {
    fVar4 = (2.0 - fVar5 / fVar3) * DAT_0156502c * 0.25;
    fVar2 = fVar3;
  }
  fVar3 = DAT_01678278 * fVar4 + 12582912.0;
  fVar4 = fVar4 - (float)((int)fVar3 + -0x4b400000) * _DAT_01678300;
  fVar5 = (fVar2 * param_4 + 1.0) - param_4;
  uVar1 = (uint)fVar3 & 0xf;
  fVar2 = *(float *)(&DAT_01677844 + uVar1 * 8);
  fVar3 = *(float *)(&DAT_01677840 + uVar1 * 8);
  *param_1 = (fVar2 - (fVar2 * fVar4 * 0.5 + fVar3) * fVar4) * fVar5;
  param_1[1] = ((fVar2 - fVar3 * fVar4 * 0.5) * fVar4 + fVar3) * fVar5;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_01678260
#undef _DAT_01678264
#undef _DAT_01678300

// FUN_00a886f0 @ 0x00a886f0 (SporeApp(V2).c:1050896) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00a886f0_ghidra(void *this, undefined4 param_1)
{
  undefined4 uVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = param_1;
  if ((char)param_1 == '\0') {
    *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) & 0xfffffffd;
  }
  else {
    *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) | 2;
  }
  if ((*(byte *)((int)this + 0x28) & 1) != 0) {
    if (-1 < *(int *)((int)this + 0xec)) {
      if ((((char)param_1 == '\0') || (*(int *)((int)this + 0xd4) < 1)) ||
         (param_1 = 1, *(int *)((int)this + 0xd4) != *(int *)((int)this + 0xd0))) {
        param_1 = 0;
      }
      if ((*(uint *)(*(int *)((int)this + 0x14) + 8) >> 8 & 1) == 0) {
        piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x1c) + 0x20))((void *)(*(int *)((int)this + 0x1c)));
        pcVar3 = *(code **)(*piVar2 + 0x24);
      }
      else {
        piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x1c) + 0x20))((void *)(*(int *)((int)this + 0x1c)));
        pcVar3 = *(code **)(*piVar2 + 0x38);
      }
      (*pcVar3)(*(undefined4 *)((int)this + 0xec),param_1);
    }
    iVar4 = *(int *)((int)this + 0xdc) - *(int *)((int)this + 0xd8) >> 2;
    iVar5 = 0;
    if (0 < iVar4) {
      do {
        (**(code **)(**(int **)(*(int *)((int)this + 0xd8) + iVar5 * 4) + 0x28))((void *)(*(int *)(*(int *)((int)this + 0xd8) + iVar5 * 4)), uVar1);
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar4);
    }
  }
  return;
}

// FUN_00a88800 @ 0x00a88800 (SporeApp(V2).c:1050959)
void FUN_00a88800(void *this, int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  short *psVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  if (*(int *)((int)this + 0xbc) != *(int *)((int)this + 0xc0)) {
    uVar2 = *(uint *)(*(int *)((int)this + 0x14) + 8);
    fVar9 = 1.0 / (float)*(int *)((int)this + 0xd4);
    if ((uVar2 >> 6 & 1) == 0) {
      if (((uVar2 >> 4 & 1) != 0) && (param_1 < (int)param_2)) {
        iVar7 = param_1 * 0x4c;
        iVar4 = (int)param_2 - param_1;
        do {
          iVar6 = *(int *)((int)this + 0x14);
          iVar5 = (*(int *)(iVar6 + 100) - (int)*(float **)(iVar6 + 0x60) >> 2) + -1;
          if (iVar5 == 0) {
            param_2 = **(float **)(iVar6 + 0x60);
          }
          else {
            fVar10 = (float)iVar5;
            if (iVar5 < 0) {
              fVar10 = fVar10 + 4.2949673e+09;
            }
            fVar10 = fVar10 * ((float)*(int *)(iVar7 + 0x48 + *(int *)((int)this + 0xbc)) + 0.5) *
                              fVar9;
            iVar5 = (int)fVar10;
            fVar10 = fVar10 - (float)iVar5;
            if (fVar10 <= 0.0) {
              param_2 = *(float *)(*(int *)(iVar6 + 0x60) + iVar5 * 4);
            }
            else {
              iVar6 = *(int *)(iVar6 + 0x60);
              fVar12 = *(float *)(iVar6 + iVar5 * 4);
              param_2 = (*(float *)(iVar6 + 4 + iVar5 * 4) - fVar12) * fVar10 + fVar12;
            }
          }
          fVar8 = (float10)FUN_007d45d0(1.0,*(float *)(*(int *)((int)this + 0x14) + 0x74));
          iVar6 = *(int *)((int)this + 0xbc);
          *(ushort *)(iVar6 + iVar7) = *(ushort *)(iVar6 + iVar7) | 1;
          psVar1 = (short *)(iVar6 + 2 + iVar7);
          *psVar1 = *psVar1 + 1;
          pfVar3 = (float *)(iVar6 + 0x10 + iVar7);
          iVar6 = iVar6 + iVar7;
          iVar7 = iVar7 + 0x4c;
          iVar4 = iVar4 + -1;
          *(float *)(iVar6 + 0x10) = (float)(fVar8 * (float10)param_2 * (float10)*pfVar3);
        } while (iVar4 != 0);
      }
    }
    else if (param_1 < (int)param_2) {
      iVar7 = param_1 * 0x4c;
      iVar4 = (int)param_2 - param_1;
      do {
        iVar6 = *(int *)((int)this + 0x14);
        pfVar3 = *(float **)(iVar6 + 0x60);
        fVar10 = ((float)*(int *)(iVar7 + 0x48 + *(int *)((int)this + 0xbc)) + 0.5) * fVar9;
        if (pfVar3 != *(float **)(iVar6 + 100)) {
          iVar5 = (*(int *)(iVar6 + 100) - (int)pfVar3 >> 2) + -1;
          if (iVar5 == 0) {
            param_2 = *pfVar3;
          }
          else {
            fVar12 = (float)iVar5;
            if (iVar5 < 0) {
              fVar12 = fVar12 + 4.2949673e+09;
            }
            iVar5 = (int)(fVar12 * fVar10);
            fVar12 = fVar12 * fVar10 - (float)iVar5;
            if (fVar12 <= 0.0) {
              param_2 = *(float *)(*(int *)(iVar6 + 0x60) + iVar5 * 4);
            }
            else {
              fVar11 = *(float *)(*(int *)(iVar6 + 0x60) + iVar5 * 4);
              param_2 = (*(float *)(*(int *)(iVar6 + 0x60) + 4 + iVar5 * 4) - fVar11) * fVar12 +
                        fVar11;
            }
          }
          fVar8 = (float10)FUN_007d45d0(1.0,*(float *)(*(int *)((int)this + 0x14) + 0x74));
          iVar6 = *(int *)((int)this + 0xbc);
          *(ushort *)(iVar6 + iVar7) = *(ushort *)(iVar6 + iVar7) | 1;
          fVar12 = *(float *)(iVar6 + 0x10 + iVar7);
          psVar1 = (short *)(iVar6 + iVar7 + 2);
          *psVar1 = *psVar1 + 1;
          *(float *)(iVar6 + iVar7 + 0x10) = (float)(fVar8 * (float10)param_2 * (float10)fVar12);
        }
        iVar6 = *(int *)((int)this + 0x14);
        pfVar3 = *(float **)(iVar6 + 0x8c);
        if (pfVar3 != *(float **)(iVar6 + 0x90)) {
          iVar5 = (*(int *)(iVar6 + 0x90) - (int)pfVar3 >> 2) + -1;
          if (iVar5 == 0) {
            fVar11 = *pfVar3;
          }
          else {
            fVar12 = (float)iVar5;
            if (iVar5 < 0) {
              fVar12 = fVar12 + 4.2949673e+09;
            }
            iVar5 = (int)(fVar12 * fVar10);
            fVar12 = fVar12 * fVar10 - (float)iVar5;
            if (fVar12 <= 0.0) {
              fVar11 = *(float *)(*(int *)(iVar6 + 0x8c) + iVar5 * 4);
            }
            else {
              fVar11 = *(float *)(*(int *)(iVar6 + 0x8c) + iVar5 * 4);
              fVar11 = (*(float *)(*(int *)(iVar6 + 0x8c) + 4 + iVar5 * 4) - fVar11) * fVar12 +
                       fVar11;
            }
          }
          fVar11 = *(float *)(*(int *)((int)this + 0x14) + 0xc4) + fVar11;
          fVar12 = *(float *)(*(int *)((int)this + 0x14) + 0xb8);
          if (0.0 < fVar12) {
            fVar8 = (float10)FUN_00a78f80(fVar12);
            fVar11 = (float)(fVar8 * (float10)fVar11);
          }
          FUN_006b9050((void *)(*(int *)((int)this + 0xbc) + iVar7),DAT_01678314 * fVar11);
        }
        iVar6 = *(int *)((int)this + 0x14);
        pfVar3 = *(float **)(iVar6 + 0x78);
        if (pfVar3 != *(float **)(iVar6 + 0x7c)) {
          iVar5 = (*(int *)(iVar6 + 0x7c) - (int)pfVar3 >> 2) + -1;
          if (iVar5 == 0) {
            fVar11 = *pfVar3;
          }
          else {
            fVar12 = (float)iVar5;
            if (iVar5 < 0) {
              fVar12 = fVar12 + 4.2949673e+09;
            }
            iVar5 = (int)(fVar12 * fVar10);
            fVar12 = fVar12 * fVar10 - (float)iVar5;
            if (fVar12 <= 0.0) {
              fVar11 = *(float *)(*(int *)(iVar6 + 0x78) + iVar5 * 4);
            }
            else {
              fVar11 = *(float *)(*(int *)(iVar6 + 0x78) + iVar5 * 4);
              fVar11 = (*(float *)(*(int *)(iVar6 + 0x78) + 4 + iVar5 * 4) - fVar11) * fVar12 +
                       fVar11;
            }
          }
          fVar11 = *(float *)(*(int *)((int)this + 0x14) + 0xc0) + fVar11;
          fVar12 = *(float *)(*(int *)((int)this + 0x14) + 0xb4);
          if (0.0 < fVar12) {
            fVar8 = (float10)FUN_00a78f80(fVar12);
            fVar11 = (float)(fVar8 * (float10)fVar11);
          }
          FUN_005a2d90((void *)(*(int *)((int)this + 0xbc) + iVar7),DAT_01678314 * fVar11);
        }
        iVar6 = *(int *)((int)this + 0x14);
        pfVar3 = *(float **)(iVar6 + 0xa0);
        if (pfVar3 != *(float **)(iVar6 + 0xa4)) {
          iVar5 = (*(int *)(iVar6 + 0xa4) - (int)pfVar3 >> 2) + -1;
          if (iVar5 == 0) {
            fVar12 = *pfVar3;
          }
          else {
            fVar12 = (float)iVar5;
            if (iVar5 < 0) {
              fVar12 = fVar12 + 4.2949673e+09;
            }
            iVar5 = (int)(fVar12 * fVar10);
            fVar10 = fVar12 * fVar10 - (float)iVar5;
            if (fVar10 <= 0.0) {
              fVar12 = *(float *)(*(int *)(iVar6 + 0xa0) + iVar5 * 4);
            }
            else {
              fVar12 = *(float *)(*(int *)(iVar6 + 0xa0) + iVar5 * 4);
              fVar12 = (*(float *)(*(int *)(iVar6 + 0xa0) + 4 + iVar5 * 4) - fVar12) * fVar10 +
                       fVar12;
            }
          }
          fVar12 = *(float *)(*(int *)((int)this + 0x14) + 200) + fVar12;
          fVar10 = *(float *)(*(int *)((int)this + 0x14) + 0xbc);
          if (0.0 < fVar10) {
            fVar8 = (float10)FUN_00a78f80(fVar10);
            fVar12 = (float)(fVar8 * (float10)fVar12);
          }
          FUN_007d1ac0((void *)(*(int *)((int)this + 0xbc) + iVar7),DAT_01678314 * fVar12);
        }
        iVar7 = iVar7 + 0x4c;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      return;
    }
  }
  return;
}

// FUN_00a88d50 @ 0x00a88d50 (SporeApp(V2).c:1051159) [frame, vcall_this]
void FUN_00a88d50(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FARR(double, [2], 0x4c)
#define local_3c GHIDRA_FVAR(undefined8, 0x3c)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(undefined8, 0x2c)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(undefined8, 0x20)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
  
  if (*(int *)((int)this + 0xbc) != *(int *)((int)this + 0xc0)) {
    fVar10 = 1.0 / (float)*(int *)((int)this + 0xd4);
    if ((*(int *)(*(int *)((int)this + 0x14) + 0xcc) != *(int *)(*(int *)((int)this + 0x14) + 0xd0))
       && (param_1 < param_2)) {
      iVar6 = param_1 * 0x4c;
      local_50 = (float)(param_2 - param_1);
      do {
        iVar1 = *(int *)((int)this + 0x14);
        pfVar4 = *(float **)(iVar1 + 0xcc);
        iVar5 = (*(int *)(iVar1 + 0xd0) - (int)pfVar4) / 0xc + -1;
        if (iVar5 == 0) {
          local_14 = *pfVar4;
          local_10 = pfVar4[1];
          local_c = pfVar4[2];
        }
        else {
          fVar11 = (float)iVar5;
          if (iVar5 < 0) {
            fVar11 = fVar11 + 4.2949673e+09;
          }
          fVar11 = fVar11 * ((float)*(int *)(iVar6 + 0x48 + *(int *)((int)this + 0xbc)) + 0.5) *
                            fVar10;
          iVar5 = (int)fVar11;
          fVar11 = fVar11 - (float)iVar5;
          pfVar4 = (float *)(*(int *)(iVar1 + 0xcc) + iVar5 * 0xc);
          if (fVar11 <= 0.0) {
            local_14 = *pfVar4;
            local_10 = pfVar4[1];
            local_c = pfVar4[2];
          }
          else {
            local_14 = *pfVar4 + (pfVar4[3] - *pfVar4) * fVar11;
            local_10 = pfVar4[1] + (pfVar4[4] - pfVar4[1]) * fVar11;
            local_c = pfVar4[2] + (pfVar4[5] - pfVar4[2]) * fVar11;
          }
        }
        fVar11 = *(float *)(*(int *)((int)this + 0x14) + 0xe0);
        local_4c[0] = (double)(1.0 - fVar11);
        local_3c = (double)(fVar11 + 1.0);
        fVar7 = FUN_009360d0(&DAT_016778dc);
        fVar8 = (float10)local_3c;
        fVar9 = (float10)local_4c[0];
        fVar7 = fVar7 * (fVar8 - fVar9) + fVar9;
        if ((fVar7 < fVar8) && (fVar8 = fVar7, fVar7 < fVar9)) {
          fVar8 = fVar9;
        }
        local_4c[0] = (double)CONCAT44(GHIDRA_PART(uint, local_4c[0], 4),(float)fVar8);
        fVar11 = *(float *)(*(int *)((int)this + 0x14) + 0xe4);
        local_2c = (double)(1.0 - fVar11);
        local_3c = (double)(fVar11 + 1.0);
        fVar7 = FUN_009360d0(&DAT_016778dc);
        fVar8 = (float10)local_3c;
        fVar9 = (float10)local_2c;
        fVar7 = fVar7 * (fVar8 - fVar9) + fVar9;
        if ((fVar7 < fVar8) && (fVar8 = fVar7, fVar7 < fVar9)) {
          fVar8 = fVar9;
        }
        local_3c = (double)CONCAT44(GHIDRA_PART(uint, local_3c, 4),(float)fVar8);
        fVar11 = *(float *)(*(int *)((int)this + 0x14) + 0xe8);
        local_20 = (double)(1.0 - fVar11);
        local_2c = (double)(fVar11 + 1.0);
        fVar7 = FUN_009360d0(&DAT_016778dc);
        fVar8 = (float10)local_2c;
        fVar9 = (float10)local_20;
        fVar7 = fVar7 * (fVar8 - fVar9) + fVar9;
        if ((fVar7 < fVar8) && (fVar8 = fVar7, fVar7 < fVar9)) {
          fVar8 = fVar9;
        }
        *(float *)(iVar6 + 0x38 + *(int *)((int)this + 0xbc)) = local_14 * GHIDRA_PART(uint, local_4c[0], 0);
        *(float *)(iVar6 + 0x3c + *(int *)((int)this + 0xbc)) = local_10 * (float)local_3c;
        *(float *)(iVar6 + 0x40 + *(int *)((int)this + 0xbc)) = (float)(fVar8 * (float10)local_c);
        iVar6 = iVar6 + 0x4c;
        local_50 = (float)((int)local_50 + -1);
      } while (local_50 != 0.0);
    }
    if ((*(int *)(*(int *)((int)this + 0x14) + 0xec) != *(int *)(*(int *)((int)this + 0x14) + 0xf0))
       && (param_1 < param_2)) {
      iVar5 = param_2 - param_1;
      iVar6 = param_1 * 0x4c;
      do {
        iVar1 = *(int *)((int)this + 0x14);
        iVar3 = (*(int *)(iVar1 + 0xf0) - (int)*(float **)(iVar1 + 0xec) >> 2) + -1;
        if (iVar3 == 0) {
          local_50 = **(float **)(iVar1 + 0xec);
        }
        else {
          local_3c = (double)CONCAT44(GHIDRA_PART(uint, local_3c, 4),iVar3);
          fVar11 = (float)iVar3;
          if (iVar3 < 0) {
            fVar11 = fVar11 + 4.2949673e+09;
          }
          fVar11 = fVar11 * ((float)*(int *)(iVar6 + 0x48 + *(int *)((int)this + 0xbc)) + 0.5) *
                            fVar10;
          iVar3 = (int)fVar11;
          fVar11 = fVar11 - (float)iVar3;
          if (fVar11 <= 0.0) {
            local_50 = *(float *)(*(int *)(iVar1 + 0xec) + iVar3 * 4);
          }
          else {
            iVar1 = *(int *)(iVar1 + 0xec);
            local_50 = *(float *)(iVar1 + iVar3 * 4);
            local_50 = (*(float *)(iVar1 + 4 + iVar3 * 4) - local_50) * fVar11 + local_50;
          }
        }
        fVar11 = *(float *)(*(int *)((int)this + 0x14) + 0x100);
        local_2c = (double)(1.0 - fVar11);
        local_20 = (double)(fVar11 + 1.0);
        fVar7 = FUN_009360d0(&DAT_016778dc);
        fVar8 = (float10)local_20;
        fVar9 = (float10)local_2c;
        fVar7 = fVar7 * (fVar8 - fVar9) + fVar9;
        if ((fVar7 < fVar8) && (fVar8 = fVar7, fVar7 < fVar9)) {
          fVar8 = fVar9;
        }
        iVar5 = iVar5 + -1;
        *(float *)(iVar6 + 0x44 + *(int *)((int)this + 0xbc)) = (float)(fVar8 * (float10)local_50);
        iVar6 = iVar6 + 0x4c;
      } while (iVar5 != 0);
    }
    if ((*(int *)((int)this + 0x160) != 0) && (param_1 < param_2)) {
      iVar6 = param_1 * 0x4c;
      local_50 = (float)(param_2 - param_1);
      do {
        fVar10 = *(float *)(iVar6 + 4 + *(int *)((int)this + 0xbc));
        iVar5 = iVar6 + 4 + *(int *)((int)this + 0xbc);
        fVar11 = *(float *)(iVar5 + 4);
        local_20 = (double)CONCAT44(fVar11,fVar10);
        local_18 = *(float *)(iVar5 + 8);
        if ((*(uint *)((int)this + 0x28) >> 8 & 1) == 0) {
          fVar10 = fVar10 - *(float *)((int)this + 0x68);
          fVar11 = fVar11 - *(float *)((int)this + 0x6c);
          local_18 = local_18 - *(float *)((int)this + 0x70);
          if (*(float *)((int)this + 0x74) != 1.0) {
            fVar12 = 1.0 / *(float *)((int)this + 0x74);
            fVar10 = fVar12 * fVar10;
            fVar11 = fVar11 * fVar12;
            local_18 = local_18 * fVar12;
          }
          fVar12 = fVar11;
          fVar13 = fVar10;
          if ((*(byte *)((int)this + 100) & 2) != 0) {
            fVar13 = *(float *)((int)this + 0x80) * local_18 + *(float *)((int)this + 0x7c) * fVar11
                     + *(float *)((int)this + 0x78) * fVar10;
            fVar12 = *(float *)((int)this + 0x8c) * local_18 + *(float *)((int)this + 0x88) * fVar11
                     + fVar10 * *(float *)((int)this + 0x84);
            local_18 = *(float *)((int)this + 0x98) * local_18 +
                       *(float *)((int)this + 0x94) * fVar11 + *(float *)((int)this + 0x90) * fVar10
            ;
            local_14 = fVar13;
            local_10 = fVar12;
            local_c = local_18;
          }
          fVar13 = fVar13 - *(float *)((int)this + 0x30);
          fVar12 = fVar12 - *(float *)((int)this + 0x34);
          local_18 = local_18 - *(float *)((int)this + 0x38);
          local_20 = (double)CONCAT44(fVar12,fVar13);
          if (*(float *)((int)this + 0x3c) != 1.0) {
            fVar10 = 1.0 / *(float *)((int)this + 0x3c);
            fVar13 = fVar10 * fVar13;
            fVar12 = fVar12 * fVar10;
            local_18 = local_18 * fVar10;
            local_20 = (double)CONCAT44(fVar12,fVar13);
          }
          if ((*(byte *)((int)this + 0x2c) & 2) != 0) {
            fVar10 = *(float *)((int)this + 0x48) * local_18 + *(float *)((int)this + 0x44) * fVar12
                     + *(float *)((int)this + 0x40) * fVar13;
            fVar11 = *(float *)((int)this + 0x54) * local_18 + *(float *)((int)this + 0x50) * fVar12
                     + *(float *)((int)this + 0x4c) * fVar13;
            local_2c = (double)CONCAT44(fVar11,fVar10);
            local_24 = *(float *)((int)this + 0x60) * local_18 +
                       *(float *)((int)this + 0x5c) * fVar12 + *(float *)((int)this + 0x58) * fVar13
            ;
            local_20 = (double)CONCAT44(fVar11,fVar10);
            local_18 = local_24;
          }
        }
        cVar2 = (**(code **)(**(int **)((int)this + 0x160) + 0x18))((void *)(*(int *)((int)this + 0x160)), &local_20);
        if (cVar2 != '\0') {
          iVar5 = *(int *)((int)this + 0xbc) + iVar6;
          pfVar4 = (float *)(**(code **)(**(int **)((int)this + 0x160) + 0x2c))((void *)(*(int *)((int)this + 0x160)), local_4c,&local_20);
          fVar10 = *pfVar4 * *(float *)(iVar5 + 0x38);
          fVar11 = *(float *)(iVar5 + 0x3c) * pfVar4[1];
          local_3c = (double)CONCAT44(fVar11,fVar10);
          fStack_34 = *(float *)(iVar5 + 0x40) * pfVar4[2];
          fStack_30 = *(float *)(iVar5 + 0x44) * pfVar4[3];
          *(float *)(iVar5 + 0x38) = fVar10;
          *(float *)(iVar5 + 0x3c) = fVar11;
          *(float *)(iVar5 + 0x40) = fStack_34;
          *(float *)(iVar5 + 0x44) = fStack_30;
        }
        iVar6 = iVar6 + 0x4c;
        local_50 = (float)((int)local_50 + -1);
      } while (local_50 != 0.0);
    }
  }
  return;
}
#undef local_50
#undef local_4c
#undef local_3c
#undef fStack_34
#undef fStack_30
#undef local_2c
#undef local_24
#undef local_20
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00a89490 @ 0x00a89490 (SporeApp(V2).c:1051388) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00a89490_ghidra(int param_1)
{
  int *piVar1;
  code *pcVar2;
  
  if (-1 < *(int *)(param_1 + 0xec)) {
    if ((*(uint *)(param_1 + 0x28) >> 0xe & 1) == 0) {
      piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x1c) + 0x20))((void *)(*(int *)(param_1 + 0x1c)));
      pcVar2 = *(code **)(*piVar1 + 0x1c);
    }
    else {
      piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x1c) + 0x20))((void *)(*(int *)(param_1 + 0x1c)));
      pcVar2 = *(code **)(*piVar1 + 0x30);
    }
    (*pcVar2)(*(undefined4 *)(param_1 + 0xec));
    *(undefined4 *)(param_1 + 0xec) = 0xffffffff;
  }
  return;
}

// FUN_00a8a450 @ 0x00a8a450 (SporeApp(V2).c:1051994) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00a8a450_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0xa8);
  undefined4 stack0xffffff54;
  float fVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  int unaff_EBP;
  int iVar5;
  undefined2 *puVar6;
  int unaff_ESI;
  int iVar7;
  float *pfVar8;
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_a4 GHIDRA_FVAR(int, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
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
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FARR(float, [3], 0x20)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  local_a0 = *(int *)((int)this + 0xdc) - *(int *)((int)this + 0xd8) >> 2;
  iVar7 = 0;
  iVar2 = 0;
  local_a8 = 0;
  local_a4 = 0;
  if (1 < local_a0) {
    piVar4 = *(int **)((int)this + 0xd8);
    iVar5 = (local_a0 - 2U >> 1) + 1;
    iVar2 = iVar5 * 2;
    do {
      local_a8 = local_a8 + (*(int *)(*piVar4 + 0xac) - *(int *)(*piVar4 + 0xa8)) / 0x4c;
      local_a4 = local_a4 + (*(int *)(piVar4[1] + 0xac) - *(int *)(piVar4[1] + 0xa8)) / 0x4c;
      piVar4 = piVar4 + 2;
      iVar5 = iVar5 + -1;
      local_9c = (float)iVar2;
    } while (iVar5 != 0);
  }
  if (iVar2 < local_a0) {
    iVar2 = *(int *)(*(int *)((int)this + 0xd8) + iVar2 * 4);
    iVar7 = (*(int *)(iVar2 + 0xac) - *(int *)(iVar2 + 0xa8)) / 0x4c;
  }
  iVar7 = iVar7 + local_a8 + local_a4;
  local_a4 = 0;
  iVar2 = 0;
  puVar6 = (undefined2 *)0x0;
  local_98 = 0.0;
  while( true ) {
    if (iVar7 < 1) {
      *(int *)((int)this + 0x9c) = *(int *)((int)this + 0x9c) + 1;
      return;
    }
    iVar5 = (**(code **)*param_1)((void *)(param_1), iVar7,&local_a8,local_20);
    iVar7 = iVar7 - iVar5;
    if (0 < iVar5) break;
    (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
  }
  do {
    if (iVar2 == 0) {
      piVar4 = (int *)(*(int *)((int)this + 0xd8) + unaff_EBP * 4);
      do {
        puVar6 = *(undefined2 **)(*piVar4 + 0xa8);
        unaff_EBP = unaff_EBP + 1;
        iVar2 = (*(int *)(*piVar4 + 0xac) - (int)puVar6) / 0x4c;
        piVar4 = piVar4 + 1;
        local_a4 = iVar2;
      } while (iVar2 == 0);
    }
    piVar4 = (int *)&stack0xffffff54;
    if (iVar2 <= iVar5) {
      piVar4 = &local_a4;
    }
    local_a8 = *piVar4;
    iVar2 = iVar2 - local_a8;
    local_a4 = iVar2;
    if (0 < local_a8) {
      pfVar8 = (float *)(puVar6 + 0x14);
      do {
        local_9c = pfVar8[-9];
        local_98 = pfVar8[-8];
        fStack_94 = pfVar8[-7];
        fStack_90 = pfVar8[-6];
        fStack_8c = pfVar8[-5];
        fStack_88 = pfVar8[-4];
        fStack_84 = pfVar8[-3];
        fStack_80 = pfVar8[-2];
        fStack_7c = pfVar8[-1];
        fStack_78 = *pfVar8;
        fStack_74 = pfVar8[1];
        fStack_70 = pfVar8[2];
        local_a0 = CONCAT22(*(undefined2 *)((int)pfVar8 + -0x26),*puVar6);
        fStack_6c = pfVar8[3];
        fStack_68 = fStack_8c;
        fStack_64 = fStack_88;
        fStack_60 = fStack_84;
        fStack_50 = fStack_80;
        fStack_4c = fStack_7c;
        fStack_48 = fStack_78;
        fStack_28 = fStack_74;
        fStack_24 = fStack_70;
        local_20[0] = fStack_6c;
        FUN_00a8a140(&local_a0,(ushort *)((int)this + 100));
        pfVar3 = (float *)((uint)*(byte *)((int)this + 0xf9) + unaff_ESI);
        fStack_38 = fStack_8c * fStack_90;
        fStack_34 = fStack_88 * fStack_90;
        fStack_30 = fStack_84 * fStack_90;
        fStack_5c = fStack_80 * fStack_90;
        *pfVar3 = fStack_38;
        fStack_58 = fStack_7c * fStack_90;
        pfVar3[1] = fStack_34;
        pfVar3[2] = fStack_30;
        fStack_54 = fStack_78 * fStack_90;
        pfVar3[4] = fStack_5c;
        pfVar3[5] = fStack_58;
        pfVar3[6] = fStack_54;
        fStack_44 = fStack_74 * fStack_90;
        pfVar3[8] = fStack_44;
        fStack_40 = fStack_70 * fStack_90;
        pfVar3[9] = fStack_40;
        fStack_3c = fStack_6c * fStack_90;
        pfVar3[10] = fStack_3c;
        pfVar3[0xc] = local_9c;
        pfVar3[0xd] = local_98;
        pfVar3[0xe] = fStack_94;
        fStack_14 = pfVar8[6];
        fVar1 = pfVar8[5];
        pfVar3 = (float *)((uint)*(byte *)((int)this + 0xfa) + unaff_ESI);
        fStack_10 = pfVar8[7] * *(float *)((int)this + 0x17c);
        *pfVar3 = pfVar8[4];
        pfVar3[1] = fVar1;
        pfVar3[2] = fStack_14;
        pfVar3[3] = fStack_10;
        unaff_ESI = unaff_ESI + iStack_2c;
        puVar6 = puVar6 + 0x26;
        pfVar8 = pfVar8 + 0x13;
        local_a8 = local_a8 + -1;
      } while (local_a8 != 0);
    }
  } while( true );
}
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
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
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef iStack_2c
#undef fStack_28
#undef fStack_24
#undef local_20
#undef fStack_14
#undef fStack_10
#undef piStack_8

// FUN_00a8aec0 @ 0x00a8aec0 (SporeApp(V2).c:1052416) [frame, vcall_this]
void FUN_00a8aec0(int param_1, int *param_2, byte *param_3)
{
  GHIDRA_FRAME(0x108);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
#define iStack_104 GHIDRA_FVAR(int, 0x104)
#define iStack_100 GHIDRA_FVAR(int, 0x100)
#define local_f8 GHIDRA_FARR(undefined1, [4], 0xf8)
#define local_f4 GHIDRA_FVAR(int, 0xf4)
#define puStack_f0 GHIDRA_FVAR(uint *, 0xf0)
#define local_ec GHIDRA_FVAR(undefined4 *, 0xec)
#define iStack_e8 GHIDRA_FVAR(int, 0xe8)
#define iStack_e4 GHIDRA_FVAR(int, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined2, 0xe0)
#define uStack_de GHIDRA_FVAR(undefined2, 0xde)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define local_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define uStack_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define uStack_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define uStack_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
  
  local_ec = (undefined4 *)((*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8)) / 0x4c);
  local_34 = 1.0 / (float)*(int *)(param_1 + 0xd4);
  local_d8 = 0;
  if (0 < (int)local_ec) {
    local_70 = 0;
    local_6c = 0;
    local_40 = 1.0;
    local_3c = 0;
    local_5c = 1.0;
    local_58 = 1.0;
    local_98 = 0;
    local_94 = 0x3f800000;
    do {
      iStack_50 = (**(code **)*param_2)((void *)(param_2), local_ec,&local_f4,local_f8);
      puStack_f0 = (uint *)((uint)param_3[2] + iStack_100);
      local_ec = (undefined4 *)((uint)param_3[3] + iStack_100);
      puVar5 = (undefined4 *)((uint)*param_3 + iStack_100);
      puVar3 = (undefined4 *)((uint)param_3[1] + iStack_100);
      if (0 < iStack_50) {
        local_f4 = iStack_e4 * 0x4c;
        iStack_e4 = iStack_e4 + iStack_50;
        iStack_e8 = iStack_50;
        do {
          uStack_dc = *(undefined4 *)(*(int *)(param_1 + 0xa8) + 4 + local_f4);
          puVar4 = (undefined2 *)(*(int *)(param_1 + 0xa8) + local_f4);
          uStack_de = puVar4[1];
          uStack_e0 = *puVar4;
          local_d8 = *(undefined4 *)(puVar4 + 4);
          uStack_d4 = *(undefined4 *)(puVar4 + 6);
          uStack_d0 = *(undefined4 *)(puVar4 + 8);
          uStack_cc = *(undefined4 *)(puVar4 + 10);
          uStack_c8 = *(undefined4 *)(puVar4 + 0xc);
          uStack_c4 = *(undefined4 *)(puVar4 + 0xe);
          uStack_c0 = *(undefined4 *)(puVar4 + 0x10);
          uStack_bc = *(undefined4 *)(puVar4 + 0x12);
          uStack_b8 = *(undefined4 *)(puVar4 + 0x14);
          uStack_b4 = *(undefined4 *)(puVar4 + 0x16);
          uStack_b0 = *(undefined4 *)(puVar4 + 0x18);
          uStack_ac = *(undefined4 *)(puVar4 + 0x1a);
          local_98 = uStack_cc;
          local_94 = uStack_c8;
          uStack_90 = uStack_c4;
          uStack_88 = uStack_c0;
          uStack_84 = uStack_bc;
          uStack_80 = uStack_b8;
          uStack_74 = uStack_b4;
          local_70 = uStack_b0;
          local_6c = uStack_ac;
          FUN_00a8a140(&uStack_e0,(ushort *)(param_1 + 100));
          fStack_60 = *(float *)(puVar4 + 0x1c);
          fStack_30 = ((float)*(int *)(puVar4 + 0x24) + 0.5) * local_40;
          fStack_9c = *(float *)(puVar4 + 0x1e);
          fStack_a8 = *(float *)(puVar4 + 0x20);
          local_f4 = local_f4 + 0x4c;
          fStack_8c = *(float *)(puVar4 + 0x22);
          uStack_20 = uStack_d0;
          fVar6 = 0.0;
          if (0.0 <= fStack_60) {
            fVar6 = fStack_60;
          }
          fVar6 = fVar6 * 255.0;
          if (255.0 <= fVar6) {
            fVar6 = 255.0;
          }
          fVar7 = 0.0;
          if (0.0 <= fStack_9c) {
            fVar7 = fStack_9c;
          }
          fVar7 = fVar7 * 255.0;
          if (255.0 <= fVar7) {
            fVar7 = 255.0;
          }
          fVar8 = 0.0;
          if (0.0 <= fStack_a8) {
            fVar8 = fStack_a8;
          }
          fVar8 = fVar8 * 255.0;
          if (255.0 <= fVar8) {
            fVar8 = 255.0;
          }
          fVar9 = 0.0;
          if (0.0 <= fStack_8c) {
            fVar9 = fStack_8c;
          }
          fVar9 = fVar9 * 255.0;
          if (255.0 <= fVar9) {
            fVar9 = 255.0;
          }
          *puVar5 = uStack_dc;
          puVar5[1] = local_d8;
          puVar5[2] = uStack_d4;
          puVar5[3] = fStack_30;
          *puVar3 = uStack_b4;
          puVar3[1] = uStack_b0;
          puVar3[2] = uStack_ac;
          uVar2 = ((((int)ROUND(fVar9) & 0xffU) << 8 | (int)ROUND(fVar6) & 0xffU) << 8 |
                  (int)ROUND(fVar7) & 0xffU) << 8 | (int)ROUND(fVar8) & 0xffU;
          puVar3[3] = uStack_d0;
          *puStack_f0 = uVar2;
          *local_ec = uStack_7c;
          local_ec[1] = uStack_78;
          puVar5 = (undefined4 *)((int)puVar5 + iStack_104);
          puVar3 = (undefined4 *)((int)puVar3 + iStack_104);
          local_ec = (undefined4 *)((int)local_ec + iStack_104);
          *puVar5 = uStack_dc;
          puVar5[1] = local_d8;
          puVar5[2] = uStack_d4;
          puVar5[3] = fStack_30;
          *puVar3 = uStack_b4;
          puVar3[1] = uStack_b0;
          puVar3[2] = uStack_ac;
          puVar3[3] = uStack_d0;
          *(uint *)((int)puStack_f0 + iStack_104) = uVar2;
          *local_ec = uStack_4c;
          local_ec[1] = uStack_48;
          puVar5 = (undefined4 *)((int)puVar5 + iStack_104);
          puVar3 = (undefined4 *)((int)puVar3 + iStack_104);
          puStack_f0 = (uint *)((int)puStack_f0 + iStack_104 + iStack_104);
          local_ec = (undefined4 *)((int)local_ec + iStack_104);
          *puVar5 = uStack_dc;
          puVar5[1] = local_d8;
          puVar5[2] = uStack_d4;
          puVar5[3] = fStack_30;
          *puVar3 = uStack_b4;
          puVar3[1] = uStack_b0;
          puVar3[2] = uStack_ac;
          puVar3[3] = uStack_d0;
          *puStack_f0 = uVar2;
          *local_ec = uStack_68;
          local_ec[1] = uStack_64;
          puVar5 = (undefined4 *)((int)puVar5 + iStack_104);
          puVar3 = (undefined4 *)((int)puVar3 + iStack_104);
          local_ec = (undefined4 *)((int)local_ec + iStack_104);
          puStack_f0 = (uint *)((int)puStack_f0 + iStack_104);
          *puVar5 = uStack_dc;
          puVar5[1] = local_d8;
          puVar5[2] = uStack_d4;
          puVar5[3] = fStack_30;
          *puVar3 = uStack_b4;
          puVar3[1] = uStack_b0;
          puVar3[2] = uStack_ac;
          puVar3[3] = uStack_d0;
          *puStack_f0 = uVar2;
          *local_ec = uStack_a4;
          local_ec[1] = uStack_a0;
          puStack_f0 = (uint *)((int)puStack_f0 + iStack_104);
          local_ec = (undefined4 *)((int)local_ec + iStack_104);
          puVar5 = (undefined4 *)((int)puVar5 + iStack_104);
          puVar3 = (undefined4 *)((int)puVar3 + iStack_104);
          iStack_e8 = iStack_e8 + -1;
          local_5c = fStack_9c;
          local_58 = fStack_a8;
          fStack_54 = fStack_8c;
          fStack_44 = fStack_60;
        } while (iStack_e8 != 0);
        iStack_e8 = 0;
      }
      iVar1 = iStack_50;
      (**(code **)(*param_2 + 8))((void *)(param_2));
      local_ec = (undefined4 *)((int)local_ec - iVar1);
    } while (0 < (int)local_ec);
  }
  return;
}
#undef iStack_104
#undef iStack_100
#undef local_f8
#undef local_f4
#undef puStack_f0
#undef local_ec
#undef iStack_e8
#undef iStack_e4
#undef uStack_e0
#undef uStack_de
#undef uStack_dc
#undef local_d8
#undef uStack_d4
#undef uStack_d0
#undef uStack_cc
#undef uStack_c8
#undef uStack_c4
#undef uStack_c0
#undef uStack_bc
#undef uStack_b8
#undef uStack_b4
#undef uStack_b0
#undef uStack_ac
#undef fStack_a8
#undef uStack_a4
#undef uStack_a0
#undef fStack_9c
#undef local_98
#undef local_94
#undef uStack_90
#undef fStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef local_70
#undef local_6c
#undef uStack_68
#undef uStack_64
#undef fStack_60
#undef local_5c
#undef local_58
#undef fStack_54
#undef iStack_50
#undef uStack_4c
#undef uStack_48
#undef fStack_44
#undef local_40
#undef local_3c
#undef local_34
#undef fStack_30
#undef uStack_20

// FUN_00a8b420 @ 0x00a8b420 (SporeApp(V2).c:1052650) [frame, vcall_this]
void FUN_00a8b420(int param_1, int *param_2, byte *param_3)
{
  GHIDRA_FRAME(0xe8);
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define iStack_e4 GHIDRA_FVAR(int, 0xe4)
#define puStack_e0 GHIDRA_FVAR(uint *, 0xe0)
#define iStack_dc GHIDRA_FVAR(int, 0xdc)
#define local_d8 GHIDRA_FVAR(uint *, 0xd8)
#define uStack_d2 GHIDRA_FVAR(undefined1, 0xd2)
#define uStack_d1 GHIDRA_FVAR(undefined1, 0xd1)
#define local_d0 GHIDRA_FARR(undefined1, [4], 0xd0)
#define iStack_cc GHIDRA_FVAR(int, 0xcc)
#define iStack_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c4 GHIDRA_FVAR(int, 0xc4)
#define uStack_c0 GHIDRA_FVAR(undefined2, 0xc0)
#define uStack_be GHIDRA_FVAR(undefined2, 0xbe)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define uStack_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
  
  local_38 = 1.0 / (float)*(int *)(param_1 + 0xd4);
  local_bc = 0;
  for (local_c4 = (*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8)) / 0x4c; 0 < local_c4;
      local_c4 = local_c4 - iVar1) {
    iStack_40 = (**(code **)*param_2)((void *)(param_2), local_c4,local_d0,&local_d8);
    puStack_e0 = (uint *)((uint)param_3[2] + iStack_dc);
    local_d8 = (uint *)((uint)param_3[3] + iStack_dc);
    puVar6 = (undefined4 *)((uint)*param_3 + iStack_dc);
    puVar4 = (undefined4 *)((uint)param_3[1] + iStack_dc);
    if (0 < iStack_40) {
      iStack_cc = iStack_c8 * 0x4c;
      iStack_c8 = iStack_c8 + iStack_40;
      local_c4 = iStack_40;
      do {
        local_bc = *(undefined4 *)(*(int *)(param_1 + 0xa8) + 4 + iStack_cc);
        puVar5 = (undefined2 *)(*(int *)(param_1 + 0xa8) + iStack_cc);
        uStack_be = puVar5[1];
        uStack_c0 = *puVar5;
        uStack_b8 = *(undefined4 *)(puVar5 + 4);
        uStack_b4 = *(undefined4 *)(puVar5 + 6);
        uStack_b0 = *(undefined4 *)(puVar5 + 8);
        uStack_ac = *(undefined4 *)(puVar5 + 10);
        uStack_a8 = *(undefined4 *)(puVar5 + 0xc);
        uStack_a4 = *(undefined4 *)(puVar5 + 0xe);
        uStack_a0 = *(undefined4 *)(puVar5 + 0x10);
        uStack_9c = *(undefined4 *)(puVar5 + 0x12);
        uStack_98 = *(undefined4 *)(puVar5 + 0x14);
        uStack_94 = *(undefined4 *)(puVar5 + 0x16);
        uStack_90 = *(undefined4 *)(puVar5 + 0x18);
        uStack_8c = *(undefined4 *)(puVar5 + 0x1a);
        uStack_84 = uStack_a0;
        uStack_80 = uStack_9c;
        uStack_7c = uStack_98;
        uStack_74 = uStack_94;
        uStack_70 = uStack_90;
        uStack_6c = uStack_8c;
        uStack_54 = uStack_ac;
        uStack_50 = uStack_a8;
        uStack_4c = uStack_a4;
        FUN_00a8a140(&uStack_c0,(ushort *)(param_1 + 100));
        iVar1 = *(int *)(puVar5 + 0x24) * 0x41c64e6d + 0x3039;
        uVar3 = iVar1 >> 0x18 & 0xffU | (iVar1 >> 0x10) << 0x18;
        fStack_88 = *(float *)(puVar5 + 0x1c);
        fStack_78 = *(float *)(puVar5 + 0x1e);
        fStack_5c = *(float *)(puVar5 + 0x20);
        fStack_30 = ((float)*(int *)(puVar5 + 0x24) + 0.5) * fStack_44;
        fStack_68 = *(float *)(puVar5 + 0x22);
        uStack_20 = uStack_b0;
        iStack_cc = iStack_cc + 0x4c;
        fVar7 = 0.0;
        if (0.0 <= fStack_88) {
          fVar7 = fStack_88;
        }
        fVar7 = fVar7 * 255.0;
        if (255.0 <= fVar7) {
          fVar7 = 255.0;
        }
        fVar8 = 0.0;
        if (0.0 <= fStack_78) {
          fVar8 = fStack_78;
        }
        fVar8 = fVar8 * 255.0;
        if (255.0 <= fVar8) {
          fVar8 = 255.0;
        }
        uStack_d2 = (undefined1)(int)ROUND(fVar8);
        fVar9 = 0.0;
        if (0.0 <= fStack_5c) {
          fVar9 = fStack_5c;
        }
        fVar9 = fVar9 * 255.0;
        if (255.0 <= fVar9) {
          fVar9 = 255.0;
        }
        uStack_d1 = (undefined1)(int)ROUND(fVar9);
        fVar10 = 0.0;
        if (0.0 <= fStack_68) {
          fVar10 = fStack_68;
        }
        fVar10 = fVar10 * 255.0;
        if (255.0 <= fVar10) {
          fVar10 = 255.0;
        }
        *puVar6 = local_bc;
        uVar2 = ((((int)ROUND(fVar10) & 0xffU) << 8 | (int)ROUND(fVar7) & 0xffU) << 8 |
                (int)ROUND(fVar8) & 0xffU) << 8 | (int)ROUND(fVar9) & 0xffU;
        puVar6[1] = uStack_b8;
        puVar6[2] = uStack_b4;
        puVar6[3] = fStack_30;
        *puVar4 = uStack_94;
        puVar4[1] = uStack_90;
        puVar4[2] = uStack_8c;
        puVar4[3] = uStack_b0;
        *puStack_e0 = uVar2;
        *local_d8 = uVar3;
        puVar6 = (undefined4 *)((int)puVar6 + iStack_e4);
        puVar4 = (undefined4 *)((int)puVar4 + iStack_e4);
        *puVar6 = local_bc;
        puVar6[1] = uStack_b8;
        puVar6[2] = uStack_b4;
        puVar6[3] = fStack_30;
        *puVar4 = uStack_94;
        puVar4[1] = uStack_90;
        puVar4[2] = uStack_8c;
        puVar4[3] = uStack_b0;
        *(uint *)((int)puStack_e0 + iStack_e4) = uVar2;
        *(uint *)((int)local_d8 + iStack_e4) = uVar3 | 0xff0000;
        puStack_e0 = (uint *)((int)puStack_e0 + iStack_e4 + iStack_e4);
        puVar6 = (undefined4 *)((int)puVar6 + iStack_e4);
        puVar4 = (undefined4 *)((int)puVar4 + iStack_e4);
        local_d8 = (uint *)((int)local_d8 + iStack_e4 + iStack_e4);
        *puVar6 = local_bc;
        puVar6[1] = uStack_b8;
        puVar6[2] = uStack_b4;
        puVar6[3] = fStack_30;
        *puVar4 = uStack_94;
        puVar4[1] = uStack_90;
        puVar4[2] = uStack_8c;
        puVar4[3] = uStack_b0;
        *puStack_e0 = uVar2;
        *local_d8 = uVar3 | 0xffff00;
        puStack_e0 = (uint *)((int)puStack_e0 + iStack_e4);
        puVar6 = (undefined4 *)((int)puVar6 + iStack_e4);
        puVar4 = (undefined4 *)((int)puVar4 + iStack_e4);
        local_d8 = (uint *)((int)local_d8 + iStack_e4);
        *puVar6 = local_bc;
        puVar6[1] = uStack_b8;
        puVar6[2] = uStack_b4;
        puVar6[3] = fStack_30;
        *puVar4 = uStack_94;
        puVar4[1] = uStack_90;
        puVar4[2] = uStack_8c;
        puVar4[3] = uStack_b0;
        *puStack_e0 = uVar2;
        *local_d8 = uVar3 | 0xff00;
        puStack_e0 = (uint *)((int)puStack_e0 + iStack_e4);
        local_d8 = (uint *)((int)local_d8 + iStack_e4);
        puVar6 = (undefined4 *)((int)puVar6 + iStack_e4);
        puVar4 = (undefined4 *)((int)puVar4 + iStack_e4);
        local_c4 = local_c4 + -1;
        fStack_64 = fStack_88;
        fStack_60 = fStack_78;
        fStack_58 = fStack_68;
        fStack_48 = fStack_5c;
      } while (local_c4 != 0);
      local_c4 = 0;
    }
    iVar1 = iStack_40;
    (**(code **)(*param_2 + 8))((void *)(param_2));
  }
  return;
}
#undef iStack_e4
#undef puStack_e0
#undef iStack_dc
#undef local_d8
#undef uStack_d2
#undef uStack_d1
#undef local_d0
#undef iStack_cc
#undef iStack_c8
#undef local_c4
#undef uStack_c0
#undef uStack_be
#undef local_bc
#undef uStack_b8
#undef uStack_b4
#undef uStack_b0
#undef uStack_ac
#undef uStack_a8
#undef uStack_a4
#undef uStack_a0
#undef uStack_9c
#undef uStack_98
#undef uStack_94
#undef uStack_90
#undef uStack_8c
#undef fStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef fStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef fStack_48
#undef fStack_44
#undef iStack_40
#undef local_38
#undef fStack_30
#undef uStack_20

// FUN_00a8b940 @ 0x00a8b940 (SporeApp(V2).c:1052866) [ci_lift, frame, regvars, vcall_this]
void FUN_00a8b940_ghidra(int param_1, int *param_2, byte *param_3)
{
  GHIDRA_FRAME(0xf8);
  int iVar1;
  uint uVar2;
  int unaff_EBX;
  undefined4 *puVar3;
  undefined2 *puVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
#define puStack_f4 GHIDRA_FVAR(uint *, 0xf4)
#define iStack_f0 GHIDRA_FVAR(int, 0xf0)
#define local_ec GHIDRA_FVAR(undefined1, 0xec)
#define uStack_eb GHIDRA_FVAR(undefined1, 0xeb)
#define uStack_ea GHIDRA_FVAR(undefined1, 0xea)
#define uStack_e9 GHIDRA_FVAR(undefined1, 0xe9)
#define puStack_e8 GHIDRA_FVAR(uint *, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define iStack_d8 GHIDRA_FVAR(int, 0xd8)
#define uStack_d0 GHIDRA_FVAR(uint, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined2, 0xcc)
#define uStack_ca GHIDRA_FVAR(undefined2, 0xca)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define iStack_c4 GHIDRA_FVAR(int, 0xc4)
#define iStack_c0 GHIDRA_FVAR(int, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define uStack_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define puStack_94 GHIDRA_FVAR(undefined4 *, 0x94)
#define iStack_90 GHIDRA_FVAR(int, 0x90)
#define iStack_8c GHIDRA_FVAR(int, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
  
  local_7c = 1.0 / (float)*(int *)(param_1 + 0xd4);
  local_84 = 0;
  for (local_c8 = (*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8)) / 0x4c; 0 < local_c8;
      local_c8 = local_c8 - iVar1) {
    iStack_68 = (**(code **)*param_2)((void *)(param_2), local_c8,&local_e4,&local_ec);
    puStack_94 = (undefined4 *)((uint)param_3[2] + iStack_f0);
    puStack_f4 = (uint *)((uint)param_3[3] + iStack_f0);
    puStack_e8 = (uint *)((uint)param_3[4] + iStack_f0);
    piVar5 = (int *)((uint)*param_3 + iStack_f0);
    puVar3 = (undefined4 *)((uint)param_3[1] + iStack_f0);
    if (0 < iStack_68) {
      iStack_d8 = iStack_90 * 0x4c;
      iStack_90 = iStack_90 + iStack_68;
      iStack_8c = iStack_68;
      do {
        local_c8 = *(int *)(*(int *)(param_1 + 0xa8) + 4 + iStack_d8);
        puVar4 = (undefined2 *)(*(int *)(param_1 + 0xa8) + iStack_d8);
        uStack_ca = puVar4[1];
        uStack_cc = *puVar4;
        iStack_c4 = *(int *)(puVar4 + 4);
        iStack_c0 = *(int *)(puVar4 + 6);
        uStack_bc = *(undefined4 *)(puVar4 + 8);
        uStack_b8 = *(undefined4 *)(puVar4 + 10);
        uStack_b4 = *(undefined4 *)(puVar4 + 0xc);
        uStack_b0 = *(undefined4 *)(puVar4 + 0xe);
        uStack_ac = *(undefined4 *)(puVar4 + 0x10);
        uStack_a8 = *(undefined4 *)(puVar4 + 0x12);
        fStack_a4 = *(float *)(puVar4 + 0x14);
        uStack_a0 = *(undefined4 *)(puVar4 + 0x16);
        uStack_9c = *(undefined4 *)(puVar4 + 0x18);
        uStack_98 = *(undefined4 *)(puVar4 + 0x1a);
        local_84 = uStack_ac;
        uStack_80 = uStack_a8;
        local_7c = fStack_a4;
        uStack_74 = uStack_a0;
        uStack_70 = uStack_9c;
        uStack_6c = uStack_98;
        uStack_54 = uStack_b8;
        uStack_50 = uStack_b4;
        uStack_4c = uStack_b0;
        FUN_00a8a140(&uStack_cc,(ushort *)(param_1 + 100));
        iVar1 = *(int *)(puVar4 + 0x24) * 0x41c64e6d + 0x3039;
        uStack_d0 = iVar1 >> 0x18 & 0xffU | (iVar1 >> 0x10) << 0x18;
        fStack_64 = *(float *)(puVar4 + 0x1c);
        fStack_60 = *(float *)(puVar4 + 0x1e);
        fStack_78 = *(float *)(puVar4 + 0x20);
        fStack_30 = ((float)*(int *)(puVar4 + 0x24) + 0.5) * fStack_88;
        fStack_58 = *(float *)(puVar4 + 0x22);
        uStack_20 = uStack_bc;
        iStack_d8 = iStack_d8 + 0x4c;
        local_e4 = uStack_b8;
        uStack_e0 = uStack_b4;
        uStack_dc = uStack_b0;
        fVar6 = 0.0;
        if (0.0 <= fStack_64) {
          fVar6 = fStack_64;
        }
        fVar6 = fVar6 * 255.0;
        if (255.0 <= fVar6) {
          fVar6 = 255.0;
        }
        uStack_e9 = (undefined1)(int)ROUND(fVar6);
        fVar7 = 0.0;
        if (0.0 <= fStack_60) {
          fVar7 = fStack_60;
        }
        fVar7 = fVar7 * 255.0;
        if (255.0 <= fVar7) {
          fVar7 = 255.0;
        }
        uStack_eb = (undefined1)(int)ROUND(fVar7);
        fVar8 = 0.0;
        if (0.0 <= fStack_78) {
          fVar8 = fStack_78;
        }
        fVar8 = fVar8 * 255.0;
        if (255.0 <= fVar8) {
          fVar8 = 255.0;
        }
        uStack_ea = (undefined1)(int)ROUND(fVar8);
        fVar9 = 0.0;
        if (0.0 <= fStack_58) {
          fVar9 = fStack_58;
        }
        fVar9 = fVar9 * 255.0;
        if (255.0 <= fVar9) {
          fVar9 = 255.0;
        }
        *piVar5 = local_c8;
        uVar2 = ((((int)ROUND(fVar9) & 0xffU) << 8 | (int)ROUND(fVar6) & 0xffU) << 8 |
                (int)ROUND(fVar7) & 0xffU) << 8 | (int)ROUND(fVar8) & 0xffU;
        piVar5[1] = iStack_c4;
        piVar5[2] = iStack_c0;
        piVar5[3] = (int)fStack_30;
        *puVar3 = uStack_a0;
        puVar3[1] = uStack_9c;
        puVar3[2] = uStack_98;
        puVar3[3] = uStack_bc;
        *puStack_94 = uStack_b8;
        puStack_94[1] = uStack_b4;
        puStack_94[2] = uStack_b0;
        *puStack_f4 = uVar2;
        *puStack_e8 = uStack_d0;
        piVar5 = (int *)((int)piVar5 + unaff_EBX);
        puVar3 = (undefined4 *)((int)puVar3 + unaff_EBX);
        puStack_94 = (undefined4 *)((int)puStack_94 + unaff_EBX);
        *piVar5 = local_c8;
        piVar5[1] = iStack_c4;
        piVar5[2] = iStack_c0;
        piVar5[3] = (int)fStack_30;
        *puVar3 = uStack_a0;
        puVar3[1] = uStack_9c;
        puVar3[2] = uStack_98;
        puVar3[3] = uStack_bc;
        *puStack_94 = uStack_b8;
        puStack_94[1] = uStack_b4;
        puStack_94[2] = uStack_b0;
        *(uint *)((int)puStack_f4 + unaff_EBX) = uVar2;
        *(uint *)((int)puStack_e8 + unaff_EBX) = uStack_d0 | 0xff0000;
        puStack_f4 = (uint *)((int)puStack_f4 + unaff_EBX + unaff_EBX);
        piVar5 = (int *)((int)piVar5 + unaff_EBX);
        puVar3 = (undefined4 *)((int)puVar3 + unaff_EBX);
        puStack_94 = (undefined4 *)((int)puStack_94 + unaff_EBX);
        puStack_e8 = (uint *)((int)puStack_e8 + unaff_EBX + unaff_EBX);
        *piVar5 = local_c8;
        piVar5[1] = iStack_c4;
        piVar5[2] = iStack_c0;
        piVar5[3] = (int)fStack_30;
        *puVar3 = uStack_a0;
        puVar3[1] = uStack_9c;
        puVar3[2] = uStack_98;
        puVar3[3] = uStack_bc;
        *puStack_94 = uStack_b8;
        puStack_94[1] = uStack_b4;
        puStack_94[2] = uStack_b0;
        *puStack_f4 = uVar2;
        *puStack_e8 = uStack_d0 | 0xffff00;
        puStack_f4 = (uint *)((int)puStack_f4 + unaff_EBX);
        piVar5 = (int *)((int)piVar5 + unaff_EBX);
        puVar3 = (undefined4 *)((int)puVar3 + unaff_EBX);
        puStack_94 = (undefined4 *)((int)puStack_94 + unaff_EBX);
        puStack_e8 = (uint *)((int)puStack_e8 + unaff_EBX);
        *piVar5 = local_c8;
        piVar5[1] = iStack_c4;
        piVar5[2] = iStack_c0;
        piVar5[3] = (int)fStack_30;
        *puVar3 = uStack_a0;
        puVar3[1] = uStack_9c;
        puVar3[2] = uStack_98;
        puVar3[3] = uStack_bc;
        *puStack_94 = uStack_b8;
        puStack_94[1] = uStack_b4;
        puStack_94[2] = uStack_b0;
        *puStack_f4 = uVar2;
        *puStack_e8 = uStack_d0 | 0xff00;
        piVar5 = (int *)((int)piVar5 + unaff_EBX);
        puStack_94 = (undefined4 *)((int)puStack_94 + unaff_EBX);
        puStack_f4 = (uint *)((int)puStack_f4 + unaff_EBX);
        puStack_e8 = (uint *)((int)puStack_e8 + unaff_EBX);
        puVar3 = (undefined4 *)((int)puVar3 + unaff_EBX);
        iStack_8c = iStack_8c + -1;
        fStack_5c = fStack_78;
        fStack_48 = fStack_58;
        fStack_44 = fStack_60;
        fStack_40 = fStack_64;
      } while (iStack_8c != 0);
      iStack_8c = 0;
    }
    iVar1 = iStack_68;
    (**(code **)(*param_2 + 8))((void *)(param_2));
  }
  return;
}
#undef puStack_f4
#undef iStack_f0
#undef local_ec
#undef uStack_eb
#undef uStack_ea
#undef uStack_e9
#undef puStack_e8
#undef local_e4
#undef uStack_e0
#undef uStack_dc
#undef iStack_d8
#undef uStack_d0
#undef uStack_cc
#undef uStack_ca
#undef local_c8
#undef iStack_c4
#undef iStack_c0
#undef uStack_bc
#undef uStack_b8
#undef uStack_b4
#undef uStack_b0
#undef uStack_ac
#undef uStack_a8
#undef fStack_a4
#undef uStack_a0
#undef uStack_9c
#undef uStack_98
#undef puStack_94
#undef iStack_90
#undef iStack_8c
#undef fStack_88
#undef local_84
#undef uStack_80
#undef local_7c
#undef fStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef iStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_30
#undef uStack_20

// FUN_00a8c850 @ 0x00a8c850 (SporeApp(V2).c:1053384)
#undef DAT_01678230
#undef DAT_01678234
#undef DAT_01678238
#undef DAT_0167827c
#undef DAT_01678280
#undef DAT_01678284
#define DAT_01678230 (*(float *)GIMG(0x1678230))
#define DAT_01678234 (*(float *)GIMG(0x1678234))
#define DAT_01678238 (*(float *)GIMG(0x1678238))
#define DAT_0167827c (*(float *)GIMG(0x167827c))
#define DAT_01678280 (*(float *)GIMG(0x1678280))
#define DAT_01678284 (*(float *)GIMG(0x1678284))
undefined4 * FUN_00a8c850(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)((int)this + 0xc) = &PTR_purecall_0140b5a0;
  *(undefined ***)((int)this + 0x10) = &PTR_purecall_0140b5a0;
  *(undefined4 *)((int)this + 0x14) = param_1;
  *(undefined4 *)((int)this + 0x18) = param_2;
  *(undefined ***)this = &PTR_FUN_014582f8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014582f4;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_014582f0;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_014582ec;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined2 *)((int)this + 0x2c) = 0;
  *(undefined2 *)((int)this + 0x2e) = 0;
  *(undefined4 *)((int)this + 0x30) = DAT_0167827c;
  *(undefined4 *)((int)this + 0x34) = DAT_01678280;
  *(undefined4 *)((int)this + 0x38) = DAT_01678284;
  *(undefined4 *)((int)this + 0x3c) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x40),(undefined4 *)&DAT_01678328);
  *(undefined2 *)((int)this + 100) = 0;
  *(undefined2 *)((int)this + 0x66) = 0;
  *(undefined4 *)((int)this + 0x68) = DAT_0167827c;
  *(undefined4 *)((int)this + 0x6c) = DAT_01678280;
  *(undefined4 *)((int)this + 0x70) = DAT_01678284;
  *(undefined4 *)((int)this + 0x74) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x78),(undefined4 *)&DAT_01678328);
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0xc61c4000;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0x461c4000;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xc4) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0xe0) = 0;
  *(undefined1 *)((int)this + 0xf8) = 0;
  *(undefined4 *)((int)this + 0xec) = 0xffffffff;
  *(undefined4 *)((int)this + 0xf0) = 0xffffffff;
  *(undefined4 *)((int)this + 0xf4) = 0xffffffff;
  *(undefined4 *)((int)this + 0x100) = DAT_0167827c;
  *(undefined4 *)((int)this + 0x104) = DAT_01678280;
  *(undefined4 *)((int)this + 0x108) = DAT_01678284;
  *(undefined4 *)((int)this + 0x10c) = DAT_01678230;
  *(undefined4 *)((int)this + 0x110) = DAT_01678234;
  *(undefined4 *)((int)this + 0x114) = DAT_01678238;
  *(undefined4 *)((int)this + 0x118) = 0;
  *(undefined4 *)((int)this + 0x11c) = 0;
  *(undefined4 *)((int)this + 0x120) = 0;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x130) = 0;
  *(undefined4 *)((int)this + 0x134) = 0;
  *(undefined4 *)((int)this + 0x138) = 0;
  *(undefined4 *)((int)this + 0x144) = 0;
  *(undefined4 *)((int)this + 0x148) = 0;
  *(undefined4 *)((int)this + 0x14c) = 0;
  *(undefined4 *)((int)this + 0x158) = 0;
  *(undefined4 *)((int)this + 0x15c) = 0;
  *(undefined4 *)((int)this + 0x160) = 0;
  *(undefined4 *)((int)this + 0x164) = 0;
  *(undefined4 *)((int)this + 0x168) = 0;
  *(undefined4 *)((int)this + 0x170) = 0x3f800000;
  *(undefined4 *)((int)this + 0x174) = 0x3f800000;
  *(undefined4 *)((int)this + 0x178) = 0x3f800000;
  *(undefined4 *)((int)this + 0x17c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x180) = 0x3f800000;
  *(undefined4 *)((int)this + 0x184) = 0x3f800000;
  *(undefined4 *)((int)this + 0x188) = 0x3f800000;
  *(undefined4 *)((int)this + 400) = 0;
  *(undefined4 *)((int)this + 0x18c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x194) = 1;
  *(undefined4 *)((int)this + 0x19c) = 0;
  *(undefined4 *)((int)this + 0x1a0) = 0;
  *(undefined4 *)((int)this + 0x1a4) = 0;
  return this;
}
#undef DAT_01678230
#undef DAT_01678234
#undef DAT_01678238
#undef DAT_0167827c
#undef DAT_01678280
#undef DAT_01678284
#define DAT_01678230 (*(undefined4 *)GIMG(0x1678230))
#define DAT_01678234 (*(undefined4 *)GIMG(0x1678234))
#define DAT_01678238 (*(undefined4 *)GIMG(0x1678238))
#define DAT_0167827c (*(undefined4 *)GIMG(0x167827c))
#define DAT_01678280 (*(undefined4 *)GIMG(0x1678280))
#define DAT_01678284 (*(undefined4 *)GIMG(0x1678284))

// FUN_00a8cb00 @ 0x00a8cb00 (SporeApp(V2).c:1053472) [ci_lift, vcall_unknown_this]
void FUN_00a8cb00_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_014582f8;
  param_1[1] = &PTR_LAB_014582f4;
  param_1[3] = &PTR_FUN_014582f0;
  param_1[4] = &PTR_LAB_014582ec;
  iVar1 = param_1[0x67];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x59] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x59] + 4))();
  }
  if ((int *)param_1[0x58] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x58] + 4))();
  }
  if ((int *)param_1[0x57] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x57] + 4))();
  }
  iVar1 = param_1[0x51];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x4c];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00a8c440(param_1 + 0x47);
  FUN_00a89da0(param_1 + 0x36);
  iVar1 = param_1[0x2f];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x2a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013f21d4;
  param_1[1] = &PTR_FUN_013ef094;
  return;
}

// FUN_00a8d090 @ 0x00a8d090 (SporeApp(V2).c:1053734) [vcall_this]
void FUN_00a8d090(void *this, int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  int *piVar6;
  char cVar7;
  undefined4 uVar8;
  int *piVar9;
  
  *(int **)((int)this + 0x1c) = param_1;
  uVar8 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
  piVar6 = param_2;
  *(undefined4 *)((int)this + 0x20) = uVar8;
  iVar1 = *(int *)((int)this + 0x14);
  *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)(iVar1 + 0x130);
  *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)(iVar1 + 0x134);
  uVar8 = *(undefined4 *)(iVar1 + 0x20);
  *(undefined4 *)((int)this + 0x10c) = uVar8;
  *(undefined4 *)((int)this + 0x110) = uVar8;
  *(undefined4 *)((int)this + 0x114) = uVar8;
  if ((*(uint *)(iVar1 + 0x118) & *(uint *)(iVar1 + 0x11c)) != 0xffffffff) {
    piVar9 = (int *)(**(code **)(*param_2 + 0x8c))
                              ((void *)(param_2), *(uint *)(iVar1 + 0x118),*(uint *)(iVar1 + 0x11c));
    piVar2 = *(int **)((int)this + 0x15c);
    if (piVar9 != piVar2) {
      if (piVar9 != (int *)0x0) {
        (**(code **)*piVar9)((void *)(piVar9));
      }
      *(int **)((int)this + 0x15c) = piVar9;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  uVar3 = *(uint *)(*(int *)((int)this + 0x14) + 0x120);
  uVar4 = *(uint *)(*(int *)((int)this + 0x14) + 0x124);
  if ((uVar3 & uVar4) != 0xffffffff) {
    piVar9 = (int *)(**(code **)(*piVar6 + 0x8c))((void *)(piVar6), uVar3,uVar4);
    piVar2 = *(int **)((int)this + 0x160);
    if (piVar9 != piVar2) {
      if (piVar9 != (int *)0x0) {
        (**(code **)*piVar9)((void *)(piVar9));
      }
      *(int **)((int)this + 0x160) = piVar9;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  uVar3 = *(uint *)(*(int *)((int)this + 0x14) + 0x128);
  uVar4 = *(uint *)(*(int *)((int)this + 0x14) + 300);
  if ((uVar3 & uVar4) != 0xffffffff) {
    piVar9 = (int *)(**(code **)(*piVar6 + 0x8c))((void *)(piVar6), uVar3,uVar4);
    piVar2 = *(int **)((int)this + 0x164);
    if (piVar9 != piVar2) {
      if (piVar9 != (int *)0x0) {
        (**(code **)*piVar9)((void *)(piVar9));
      }
      *(int **)((int)this + 0x164) = piVar9;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  if (*(int **)((int)this + 0x15c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x15c) + 8))((void *)(*(int *)((int)this + 0x15c)));
    cVar7 = (**(code **)(**(int **)((int)this + 0x15c) + 0x1c))((void *)(*(int *)((int)this + 0x15c)));
    if (cVar7 == '\0') {
      *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) & 0xffffff7f;
    }
    else {
      *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) | 0x80;
    }
    uVar8 = (**(code **)(**(int **)((int)this + 0x15c) + 0x10))((void *)(*(int *)((int)this + 0x15c)));
    *(undefined4 *)((int)this + 0x168) = uVar8;
  }
  if (*(int **)((int)this + 0x160) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x160) + 8))((void *)(*(int *)((int)this + 0x160)));
    cVar7 = (**(code **)(**(int **)((int)this + 0x160) + 0x1c))((void *)(*(int *)((int)this + 0x160)));
    if (cVar7 == '\0') {
      *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) & 0xfffffeff;
    }
    else {
      *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) | 0x100;
    }
  }
  if (*(int **)((int)this + 0x164) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x164) + 8))((void *)(*(int *)((int)this + 0x164)));
    cVar7 = (**(code **)(**(int **)((int)this + 0x164) + 0x1c))((void *)(*(int *)((int)this + 0x164)));
    if (cVar7 == '\0') {
      *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) & 0xfffffdff;
    }
    else {
      *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) | 0x200;
    }
  }
  iVar1 = *(int *)((int)this + 0x14);
  if (*(int *)(iVar1 + 0x104) != *(int *)(iVar1 + 0x108)) {
    param_1 = (int *)0x0;
    FUN_00a7fc10(piVar6,(int *)(iVar1 + 0x104),(void *)((int)this + 0x11c),(int *)&param_1,
                 (int *)((int)this + 0x158),(undefined1 *)0x0);
    FUN_004c0410((void *)((int)this + 0x130),(uint)param_1);
  }
  *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) | 2;
  if (*(int *)(*(int *)((int)this + 0x14) + 0x10) < 0) {
    *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) & 0xfffffffb;
  }
  else {
    *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) | 4;
  }
  if ((*(int *)(*(int *)((int)this + 0x14) + 0x10) < 0) &&
     ((uVar3 = *(uint *)(*(int *)((int)this + 0x14) + 8), (uVar3 >> 8 & 1) != 0 ||
      ((uVar3 >> 7 & 1) != 0)))) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  if (bVar5) {
    *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) | 0x2000;
    return;
  }
  *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) & 0xffffdfff;
  return;
}

// FUN_00a8d350 @ 0x00a8d350 (SporeApp(V2).c:1053866) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00a8d350_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x40);
  char param_1 = (char)param_1_;
  void *pvVar1;
  ushort *puVar2;
  int *piVar3;
  int iVar4;
#define local_40 GHIDRA_FARR(undefined4, [2], 0x40)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if ((*(int *)(*(int *)((int)this + 0x14) + 0x15c) != 0) &&
     ((*(int *)((int)this + 0xbc) != *(int *)((int)this + 0xc0) ||
      (*(int *)((int)this + 0xa8) != *(int *)((int)this + 0xac))))) {
    piVar3 = (int *)GetServer();
    if (piVar3 != (int *)0x0) {
      local_28 = *(uint *)((int)this + 0xf0);
      local_24 = *(uint *)((int)this + 0xf4);
      if ((local_28 & local_24) == 0xffffffff) {
        local_28 = *(uint *)(*(int *)((int)this + 0x14) + 0x138);
        local_24 = *(uint *)(*(int *)((int)this + 0x14) + 0x13c);
      }
      local_18 = *(undefined4 *)((int)this + 0x194);
      local_20 = *(undefined4 *)((int)this + 400);
      local_10 = (uint)(param_1 != '\0');
      local_8 = 0;
      local_40[0] = 0;
      local_38 = 0;
      local_30 = this;
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), *(undefined4 *)(*(int *)((int)this + 0x14) + 0x15c),local_40,0);
    }
  }
  *(undefined4 *)((int)this + 0xd0) = 0;
  pvVar1 = *(void **)((int)this + 0xbc);
  puVar2 = *(ushort **)((int)this + 0xc0);
  FUN_00a8a0a0(puVar2,puVar2,pvVar1);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)pvVar1) * -0x6bca1af3) >> 0x20);
  *(int *)((int)this + 0xc0) = *(int *)((int)this + 0xc0) + ((iVar4 >> 5) - (iVar4 >> 0x1f)) * 0x4c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_40
#undef local_38
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_18
#undef local_10
#undef local_8

// FUN_00a8d450 @ 0x00a8d450 (SporeApp(V2).c:1053917) [ci_lift, frame]
#undef _DAT_01678260
#undef _DAT_01678264
#undef _DAT_01678300
#define _DAT_01678260 (*(undefined4 *)GIMG(0x1678260))
#define _DAT_01678264 (*(undefined4 *)GIMG(0x1678264))
#define _DAT_01678300 (*(undefined4 *)GIMG(0x1678300))
void FUN_00a8d450_ghidra(void *this, undefined4 param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x1e0);
  ushort *puVar1;
  char cVar2;
  float *pfVar3;
  undefined4 uVar4;
  ushort uVar5;
  short sVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define local_1dc GHIDRA_FVAR(float, 0x1dc)
#define local_1d8 GHIDRA_FVAR(float, 0x1d8)
#define local_1d4 GHIDRA_FVAR(float, 0x1d4)
#define local_1cd GHIDRA_FVAR(byte, 0x1cd)
#define local_1cc GHIDRA_FVAR(float, 0x1cc)
#define local_1c8 GHIDRA_FVAR(float, 0x1c8)
#define local_1c4 GHIDRA_FVAR(float, 0x1c4)
#define local_1c0 GHIDRA_FVAR(float, 0x1c0)
#define local_1bc GHIDRA_FVAR(undefined4, 0x1bc)
#define local_1b8 GHIDRA_FVAR(undefined4, 0x1b8)
#define local_1b4 GHIDRA_FVAR(uint, 0x1b4)
#define local_1b0 GHIDRA_FVAR(float, 0x1b0)
#define local_1ac GHIDRA_FVAR(float, 0x1ac)
#define local_1a8 GHIDRA_FVAR(float, 0x1a8)
#define local_1a4 GHIDRA_FVAR(float, 0x1a4)
#define local_1a0 GHIDRA_FVAR(float, 0x1a0)
#define local_19c GHIDRA_FVAR(float, 0x19c)
#define local_198 GHIDRA_FVAR(float, 0x198)
#define local_194 GHIDRA_FVAR(float, 0x194)
#define local_190 GHIDRA_FVAR(float, 0x190)
#define local_18c GHIDRA_FVAR(float, 0x18c)
#define local_188 GHIDRA_FVAR(float, 0x188)
#define local_184 GHIDRA_FVAR(float, 0x184)
#define local_180 GHIDRA_FVAR(float, 0x180)
#define local_17c GHIDRA_FVAR(ushort, 0x17c)
#define local_17a GHIDRA_FVAR(short, 0x17a)
#define local_178 GHIDRA_FVAR(float, 0x178)
#define local_174 GHIDRA_FVAR(float, 0x174)
#define local_170 GHIDRA_FVAR(float, 0x170)
#define local_16c GHIDRA_FVAR(undefined4, 0x16c)
#define local_168 GHIDRA_FVAR(float, 0x168)
#define local_164 GHIDRA_FVAR(float, 0x164)
#define local_160 GHIDRA_FVAR(float, 0x160)
#define local_15c GHIDRA_FVAR(float, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(float, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FVAR(undefined4, 0x144)
#define local_140 GHIDRA_FVAR(undefined4, 0x140)
#define local_13c GHIDRA_FVAR(undefined4, 0x13c)
#define local_138 GHIDRA_FVAR(undefined4, 0x138)
#define local_134 GHIDRA_FVAR(int, 0x134)
#define local_130 GHIDRA_FVAR(ushort, 0x130)
#define local_12e GHIDRA_FVAR(short, 0x12e)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(undefined4, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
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
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(ushort, 0x54)
#define local_52 GHIDRA_FVAR(short, 0x52)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FARR(undefined1, [36], 0x40)
#define local_1c GHIDRA_FARR(float, [2], 0x1c)
#define local_14 GHIDRA_FARR(float, [2], 0x14)
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  local_1b0 = *(float *)((int)this + 0x30);
  local_1b4 = *(uint *)((int)this + 0x2c);
  local_1ac = *(float *)((int)this + 0x34);
  local_1a8 = *(float *)((int)this + 0x38);
  local_1a4 = *(float *)((int)this + 0x3c);
  FUN_0041cb40(&local_1a0,(undefined4 *)((int)this + 0x40));
  if (*(int *)((int)this + 0x118) != 0) {
    FUN_00537dc0(&local_1b4,*(ushort **)(*(int *)((int)this + 0x118) + 0x10));
  }
  local_54 = 0;
  local_52 = 0;
  FUN_0041cb40(local_40,(undefined4 *)&DAT_01678328);
  local_44 = *(undefined4 *)((int)this + 0x18c);
  local_1c4 = DAT_0167824c;
  local_1bc = 0;
  local_1b8 = 0;
  local_1c0 = DAT_01678250;
  uVar5 = local_54 | 2;
  sVar6 = local_52 + 2;
  FUN_00a7c3d0(&local_1c4,(float)(*(int *)(*(int *)((int)this + 0x14) + 0x18) + param_2));
  local_1cd = (byte)(*(uint *)(*(int *)((int)this + 0x14) + 8) >> 0xd) & 1;
  if (param_2 < param_3) {
    local_6c = local_1b4 & 2;
    do {
      FUN_00a7c350(&local_1c4);
      if ((local_1cd != 0) && ((char)local_1bc == '\0')) {
        FUN_00a7c3d0(&local_1c4,(float)(*(int *)(*(int *)((int)this + 0x14) + 0x18) + 1 + param_2));
      }
      local_1c8 = local_1c0;
      local_1cc = local_1c4;
      cVar2 = *(char *)(*(int *)((int)this + 0x14) + 0x1c);
      if (cVar2 == '\0') {
        local_1cc = local_1c4 * 2.0 - _DAT_01678260;
        local_1c8 = local_1c0 * 2.0 - _DAT_01678264;
        local_68 = local_1cc;
        local_64 = local_1c8;
      }
      else if (cVar2 == '\x01') {
        pfVar3 = (float *)FUN_00a7c630(local_14,local_1c4,local_1c0);
        local_1cc = *pfVar3;
        local_1c8 = pfVar3[1];
      }
      else if (cVar2 == '\x02') {
        pfVar3 = (float *)FUN_00a88490(local_1c,local_1c4,local_1c0,
                                       *(float *)(*(int *)((int)this + 0x14) + 0x5c));
        local_1cc = *pfVar3;
        local_1c8 = pfVar3[1];
      }
      local_78 = *(float *)((int)this + 0x110) * local_1c8;
      local_7c = *(float *)((int)this + 0x10c) * local_1cc;
      local_74 = *(float *)((int)this + 0x114) * 0.0;
      local_1dc = *(float *)((int)this + 0x100) + local_7c;
      local_1d8 = *(float *)((int)this + 0x104) + local_78;
      local_1d4 = *(float *)((int)this + 0x108) + local_74;
      if ((*(uint *)((int)this + 0x28) >> 4 & 1) == 0) {
        fVar10 = local_1dc;
        if ((*(uint *)((int)this + 0x28) >> 5 & 1) != 0) {
          pfVar3 = (float *)FUN_00a88400((int)local_c,&local_1dc);
          fVar10 = *pfVar3;
          local_1d8 = pfVar3[1];
          local_1d4 = pfVar3[2];
        }
      }
      else {
        local_70 = local_1d8 * DAT_0156502c * DAT_01678278 + 12582912.0;
        local_e0 = SQRT(1.0 - local_1dc * local_1dc);
        fVar9 = *(float *)(&DAT_01677840 + ((uint)local_70 & 0xf) * 8);
        fVar7 = local_1d8 * DAT_0156502c - (float)((int)local_70 + -0x4b400000) * _DAT_01678300;
        fVar8 = *(float *)(&DAT_01677844 + ((uint)local_70 & 0xf) * 8);
        fVar10 = (fVar8 - (fVar7 * fVar8 * 0.5 + fVar9) * fVar7) * local_e0;
        local_1d8 = ((fVar8 - fVar7 * fVar9 * 0.5) * fVar7 + fVar9) * local_e0;
        local_1d4 = local_1dc;
        local_d0 = fVar10;
        local_cc = local_1d8;
        local_c8 = local_1dc;
      }
      fVar9 = local_1d8;
      fVar8 = fVar10;
      if ((short)local_6c != 0) {
        fVar8 = local_1a0 * fVar10 + local_188 * local_1d4 + local_194 * local_1d8;
        fVar9 = local_190 * local_1d8 + local_184 * local_1d4 + local_19c * fVar10;
        local_1d4 = local_180 * local_1d4 + local_18c * local_1d8 + local_198 * fVar10;
        local_60 = fVar8;
        local_5c = fVar9;
        local_58 = local_1d4;
      }
      local_1d8 = local_1ac + fVar9 * local_1a4;
      local_1dc = local_1b0 + local_1a4 * fVar8;
      local_1d4 = local_1a8 + local_1d4 * local_1a4;
      if ((*(int *)((int)this + 0x15c) == 0) ||
         (uVar4 = FUN_00a89a90(this,&local_1dc), (char)uVar4 == '\0')) {
        if (*(int *)((int)this + 0x164) != 0) {
          FUN_00a89ce0(this,&local_1dc);
        }
        puVar1 = (ushort *)(*(int *)((int)this + 0x14) + 0x24);
        uVar5 = uVar5 | 4;
        sVar6 = sVar6 + 1;
        if ((*(float *)(*(int *)((int)this + 0x14) + 0x34) == 1.0) && ((*(byte *)puVar1 & 6) == 0))
        {
          local_16c = local_44;
          local_dc = local_1a0;
          local_d8 = local_19c;
          local_d4 = local_198;
          local_c4 = local_194;
          local_c0 = local_190;
          local_bc = local_18c;
          local_ac = local_188;
          local_168 = local_1a0;
          local_164 = local_19c;
          local_160 = local_198;
          local_a8 = local_184;
          local_15c = local_194;
          local_158 = local_190;
          local_154 = local_18c;
          local_a4 = local_180;
          local_150 = local_188;
          local_14c = local_184;
          local_148 = local_180;
          local_17c = uVar5;
          local_17a = sVar6;
          local_178 = local_1dc;
          local_174 = local_1d8;
          local_170 = local_1d4;
        }
        else {
          local_120 = local_44;
          local_b8 = local_1a0;
          local_b4 = local_19c;
          local_b0 = local_198;
          local_f8 = local_194;
          local_11c = local_1a0;
          local_f4 = local_190;
          local_f0 = local_18c;
          local_118 = local_19c;
          local_114 = local_198;
          local_a0 = local_188;
          local_110 = local_194;
          local_10c = local_190;
          local_9c = local_184;
          local_108 = local_18c;
          local_98 = local_180;
          local_104 = local_188;
          local_100 = local_184;
          local_fc = local_180;
          local_130 = uVar5;
          local_12e = sVar6;
          local_12c = local_1dc;
          local_128 = local_1d8;
          local_124 = local_1d4;
          FUN_00537f40(&local_130,puVar1);
          local_178 = local_12c;
          local_174 = local_128;
          local_170 = local_124;
          local_16c = local_120;
          local_94 = local_11c;
          local_90 = local_118;
          local_8c = local_114;
          local_17c = local_130;
          local_88 = local_110;
          local_17a = local_12e;
          local_84 = local_10c;
          local_168 = local_11c;
          local_164 = local_118;
          local_160 = local_114;
          local_80 = local_108;
          local_15c = local_110;
          local_158 = local_10c;
          local_ec = local_104;
          local_e8 = local_100;
          local_154 = local_108;
          local_e4 = local_fc;
          local_150 = local_104;
          local_14c = local_100;
          local_148 = local_fc;
        }
        local_144 = DAT_01678318;
        local_140 = DAT_0167831c;
        puVar1 = *(ushort **)((int)this + 0xc0);
        local_13c = DAT_01678320;
        local_138 = DAT_01678324;
        local_134 = param_2;
        if (puVar1 < *(ushort **)((int)this + 0xc4)) {
          *(ushort **)((int)this + 0xc0) = puVar1 + 0x26;
          if (puVar1 != (ushort *)0x0) {
            FUN_00a89de0(puVar1,&local_17c);
          }
        }
        else {
          FUN_00a8ce30((void *)((int)this + 0xbc),puVar1,&local_17c);
        }
      }
      param_2 = param_2 + 1;
    } while (param_2 < param_3);
  }
  return;
}
#undef local_1dc
#undef local_1d8
#undef local_1d4
#undef local_1cd
#undef local_1cc
#undef local_1c8
#undef local_1c4
#undef local_1c0
#undef local_1bc
#undef local_1b8
#undef local_1b4
#undef local_1b0
#undef local_1ac
#undef local_1a8
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_194
#undef local_190
#undef local_18c
#undef local_188
#undef local_184
#undef local_180
#undef local_17c
#undef local_17a
#undef local_178
#undef local_174
#undef local_170
#undef local_16c
#undef local_168
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12e
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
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
#undef local_52
#undef local_44
#undef local_40
#undef local_1c
#undef local_14
#undef local_c
#undef _DAT_01678260
#undef _DAT_01678264
#undef _DAT_01678300

// FUN_00a8dea0 @ 0x00a8dea0 (SporeApp(V2).c:1054239) [ci_lift, code_label, frame]
#undef DAT_0167827c
#undef DAT_01678280
#undef DAT_01678284
#undef _DAT_01678260
#undef _DAT_01678264
#undef _DAT_01678300
#define DAT_0167827c (*(float *)GIMG(0x167827c))
#define DAT_01678280 (*(float *)GIMG(0x1678280))
#define DAT_01678284 (*(float *)GIMG(0x1678284))
#define _DAT_01678260 (*(undefined4 *)GIMG(0x1678260))
#define _DAT_01678264 (*(undefined4 *)GIMG(0x1678264))
#define _DAT_01678300 (*(undefined4 *)GIMG(0x1678300))
ushort * FUN_00a8dea0_ghidra(void *this, undefined4 param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x198);
  extern uint LAB_00a8e79d();
  float fVar1;
  char cVar2;
  float *pfVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  ushort *this_00;
#define local_194 GHIDRA_FVAR(float, 0x194)
#define local_190 GHIDRA_FVAR(float, 0x190)
#define local_18c GHIDRA_FVAR(float, 0x18c)
#define local_185 GHIDRA_FVAR(char, 0x185)
#define local_184 GHIDRA_FVAR(float, 0x184)
#define local_180 GHIDRA_FVAR(float, 0x180)
#define local_17c GHIDRA_FVAR(float, 0x17c)
#define local_178 GHIDRA_FVAR(float, 0x178)
#define local_174 GHIDRA_FVAR(int, 0x174)
#define local_170 GHIDRA_FVAR(float, 0x170)
#define local_16c GHIDRA_FVAR(float, 0x16c)
#define local_168 GHIDRA_FVAR(int, 0x168)
#define local_164 GHIDRA_FVAR(undefined4, 0x164)
#define local_160 GHIDRA_FVAR(float, 0x160)
#define local_15c GHIDRA_FVAR(float, 0x15c)
#define local_158 GHIDRA_FVAR(undefined4, 0x158)
#define local_154 GHIDRA_FVAR(undefined4, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FVAR(float, 0x144)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(int, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(ushort, 0x110)
#define local_10e GHIDRA_FVAR(short, 0x10e)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(undefined4, 0x100)
#define local_fc GHIDRA_FARR(float, [9], 0xfc)
#define local_d8 GHIDRA_FVAR(ushort, 0xd8)
#define local_d6 GHIDRA_FVAR(undefined2, 0xd6)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FARR(float, [4], 0xc4)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(ushort, 0xa0)
#define local_9e GHIDRA_FVAR(short, 0x9e)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FARR(undefined1, [36], 0x8c)
#define local_68 GHIDRA_FARR(float, [2], 0x68)
#define local_60 GHIDRA_FARR(float, [2], 0x60)
#define local_58 GHIDRA_FARR(undefined1, [12], 0x58)
#define local_4c GHIDRA_FARR(undefined1, [76], 0x4c)
  
  local_d4 = *(float *)((int)this + 0x30);
  local_d6 = *(undefined2 *)((int)this + 0x2e);
  local_d8 = *(ushort *)((int)this + 0x2c);
  local_d0 = *(float *)((int)this + 0x34);
  local_cc = *(float *)((int)this + 0x38);
  local_c8 = *(float *)((int)this + 0x3c);
  FUN_0041cb40(local_c4,(undefined4 *)((int)this + 0x40));
  if (*(int *)((int)this + 0x118) != 0) {
    FUN_00537dc0(&local_d8,*(ushort **)(*(int *)((int)this + 0x118) + 0x10));
  }
  local_10c = DAT_0167827c;
  local_110 = 0;
  local_108 = DAT_01678280;
  local_10e = 0;
  local_104 = DAT_01678284;
  FUN_0041cb40(local_fc,(undefined4 *)&DAT_01678328);
  local_100 = *(undefined4 *)((int)this + 0x18c);
  pfVar3 = local_c4;
  pfVar9 = local_fc;
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar9 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar9 = pfVar9 + 1;
  }
  local_10e = local_10e + 2;
  iVar5 = *(int *)((int)this + 0x14);
  local_174 = *(int *)(iVar5 + 0x160);
  local_168 = 0;
  local_164 = 0;
  local_158 = 0;
  local_154 = 0;
  local_170 = DAT_0167824c;
  local_16c = DAT_01678250;
  local_160 = DAT_0167824c;
  local_15c = DAT_01678250;
  local_178 = *(float *)(iVar5 + 0x164);
  iVar6 = *(int *)(iVar5 + 0x18) + param_2;
  iVar5 = iVar6 / local_174;
  local_110 = local_110 | 2;
  FUN_00a7c3d0(&local_170,(float)(iVar6 % local_174 + (int)local_178));
  local_138 = (int)(0x50000000 / (longlong)local_174);
  uVar7 = (iVar6 - iVar5 * local_174) * local_138;
  uVar8 = uVar7 & 0xfffffff;
  FUN_00a7c3d0(&local_160,(float)((uVar7 >> 0x18) + iVar5 * 5));
  puVar4 = (ushort *)(*(uint *)(*(int *)((int)this + 0x14) + 8) >> 0xd & 0xffffff01);
  local_114 = 1.0 / (float)local_174;
  local_185 = (char)puVar4;
  iVar5 = local_174;
  do {
    if (param_3 <= param_2) {
      return puVar4;
    }
    local_174 = iVar5;
    FUN_00a7c350(&local_170);
    if ((local_185 == '\0') || ((char)local_168 != '\0')) {
      if ((local_168 == (int)local_178 + iVar5) && (FUN_00a7c3d0(&local_170,local_178), uVar8 != 0))
      {
        FUN_00a7c350(&local_160);
        uVar8 = 0;
      }
    }
    else {
      FUN_00a7c3d0(&local_170,
                   (float)((*(int *)(*(int *)((int)this + 0x14) + 0x18) + 1 + param_2) % iVar5 +
                          (int)local_178));
    }
    local_134 = local_160 - 0.5;
    local_150 = local_15c - 0.5;
    for (uVar8 = uVar8 + local_138; (uVar8 & 0xf0000000) != 0; uVar8 = uVar8 + 0xf0000000) {
      FUN_00a7c350(&local_160);
    }
    fVar13 = 0.5;
    local_184 = (float)(local_168 - (int)local_178);
    fVar10 = (float)(int)local_184;
    if ((int)local_184 < 0) {
      fVar10 = fVar10 + 4.2949673e+09;
    }
    iVar5 = *(int *)((int)this + 0x14);
    iVar6 = (*(int *)(iVar5 + 0x170) - (int)*(float **)(iVar5 + 0x16c) >> 2) + -1;
    if (iVar6 == 0) {
      fVar12 = **(float **)(iVar5 + 0x16c);
      puVar4 = (ushort *)0x0;
    }
    else {
      local_184 = (float)iVar6;
      if (iVar6 < 0) {
        local_184 = local_184 + 4.2949673e+09;
      }
      local_184 = local_184 * fVar10 * local_114;
      puVar4 = (ushort *)(int)local_184;
      fVar10 = (float)(int)puVar4;
      if (local_184 - fVar10 <= 0.0) {
        fVar12 = *(float *)(*(int *)(iVar5 + 0x16c) + (int)puVar4 * 4);
      }
      else {
        iVar6 = *(int *)(iVar5 + 0x16c);
        fVar12 = *(float *)(iVar6 + (int)puVar4 * 4);
        iVar5 = (int)puVar4 * 4;
        puVar4 = (ushort *)(iVar6 + (int)puVar4 * 4);
        fVar12 = (*(float *)(iVar6 + 4 + iVar5) - fVar12) * (local_184 - fVar10) + fVar12;
      }
    }
    if (local_134 * local_134 + local_150 * local_150 <= fVar12 * 0.5 * fVar12 * 0.5) {
      iVar5 = *(int *)((int)this + 0x14);
      cVar2 = *(char *)(iVar5 + 0x1c);
      fVar10 = local_134 * *(float *)(iVar5 + 0x168) + local_170;
      local_17c = local_16c + local_150 * *(float *)(iVar5 + 0x168);
      if (cVar2 == '\0') {
        fVar10 = fVar10 * 2.0 - _DAT_01678260;
        local_17c = local_17c * 2.0 - _DAT_01678264;
        local_180 = fVar10;
        local_140 = fVar10;
        local_13c = local_17c;
      }
      else if (cVar2 == '\x01') {
        pfVar3 = (float *)FUN_00a7c630(local_60,fVar10,local_17c);
        fVar10 = *pfVar3;
        local_17c = pfVar3[1];
        fVar13 = 0.5;
        local_180 = fVar10;
      }
      else if (cVar2 == '\x02') {
        pfVar3 = (float *)FUN_00a88490(local_68,fVar10,local_17c,*(float *)(iVar5 + 0x5c));
        fVar10 = *pfVar3;
        local_17c = pfVar3[1];
        local_180 = fVar10;
      }
      local_120 = fVar10 * *(float *)((int)this + 0x10c);
      local_11c = *(float *)((int)this + 0x110) * local_17c;
      local_118 = *(float *)((int)this + 0x114) * 0.0;
      local_194 = local_120 + *(float *)((int)this + 0x100);
      local_190 = *(float *)((int)this + 0x104) + local_11c;
      local_18c = *(float *)((int)this + 0x108) + local_118;
      if ((*(uint *)((int)this + 0x28) >> 4 & 1) == 0) {
        fVar10 = local_194;
        if ((*(uint *)((int)this + 0x28) >> 5 & 1) != 0) {
          pfVar3 = (float *)FUN_00a88400((int)local_58,&local_194);
          fVar10 = *pfVar3;
          local_190 = pfVar3[1];
          local_18c = pfVar3[2];
        }
      }
      else {
        local_130 = local_190 * DAT_0156502c * DAT_01678278 + 12582912.0;
        local_184 = SQRT(1.0 - local_194 * local_194);
        fVar12 = *(float *)(&DAT_01677840 + ((uint)local_130 & 0xf) * 8);
        fVar11 = local_190 * DAT_0156502c - (float)((int)local_130 + -0x4b400000) * _DAT_01678300;
        fVar1 = *(float *)(&DAT_01677844 + ((uint)local_130 & 0xf) * 8);
        fVar10 = (fVar1 - (fVar11 * fVar1 * fVar13 + fVar12) * fVar11) * local_184;
        local_190 = ((fVar1 - fVar11 * fVar12 * fVar13) * fVar11 + fVar12) * local_184;
        local_18c = local_194;
        local_14c = fVar10;
        local_148 = local_190;
        local_144 = local_194;
      }
      fVar13 = local_190;
      fVar12 = fVar10;
      if ((local_d8 & 2) != 0) {
        fVar12 = local_c4[0] * fVar10 + local_ac * local_18c + local_c4[3] * local_190;
        fVar13 = local_c4[1] * fVar10 + local_a8 * local_18c + local_b4 * local_190;
        local_18c = local_a4 * local_18c + local_b0 * local_190 + local_c4[2] * fVar10;
        local_12c = fVar12;
        local_128 = fVar13;
        local_124 = local_18c;
      }
      local_190 = local_d0 + fVar13 * local_c8;
      local_194 = local_d4 + local_c8 * fVar12;
      local_18c = local_cc + local_18c * local_c8;
      if ((*(int *)((int)this + 0x15c) == 0) ||
         (puVar4 = (ushort *)FUN_00a89a90(this,&local_194), (char)puVar4 == '\0')) {
        if (*(int *)((int)this + 0x164) != 0) {
          FUN_00a89ce0(this,&local_194);
        }
        local_110 = local_110 | 4;
        local_10e = local_10e + 1;
        local_10c = local_194;
        puVar4 = (ushort *)(*(int *)((int)this + 0x14) + 0x24);
        local_108 = local_190;
        local_104 = local_18c;
        if ((*(float *)(*(int *)((int)this + 0x14) + 0x34) == 1.0) && ((*(byte *)puVar4 & 6) == 0))
        {
          puVar4 = FUN_00a89980(local_4c,&local_110,param_2);
          this_00 = *(ushort **)((int)this + 0xc0);
          if (this_00 < *(ushort **)((int)this + 0xc4)) {
            *(ushort **)((int)this + 0xc0) = this_00 + 0x26;
            if (this_00 != (ushort *)0x0) {
              puVar4 = FUN_00a89de0(this_00,puVar4);
            }
          }
          else {
LAB_00a8e79d: ;
            puVar4 = (ushort *)FUN_00a8ce30((void *)((int)this + 0xbc),this_00,puVar4);
          }
        }
        else {
          local_90 = local_100;
          local_a0 = local_110;
          local_9e = local_10e;
          local_9c = local_194;
          local_98 = local_190;
          local_94 = local_18c;
          FUN_0041cb40(local_8c,local_fc);
          FUN_00537f40(&local_a0,puVar4);
          puVar4 = FUN_00a89980(local_4c,&local_a0,param_2);
          this_00 = *(ushort **)((int)this + 0xc0);
          if (*(ushort **)((int)this + 0xc4) <= this_00) goto LAB_00a8e79d;
          *(ushort **)((int)this + 0xc0) = this_00 + 0x26;
          if (this_00 != (ushort *)0x0) {
            puVar4 = FUN_00a89de0(this_00,puVar4);
          }
        }
      }
    }
    param_2 = param_2 + 1;
    iVar5 = local_174;
  } while( true );
}
#undef local_194
#undef local_190
#undef local_18c
#undef local_185
#undef local_184
#undef local_180
#undef local_17c
#undef local_178
#undef local_174
#undef local_170
#undef local_16c
#undef local_168
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10e
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_d8
#undef local_d6
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9e
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_68
#undef local_60
#undef local_58
#undef local_4c
#undef DAT_0167827c
#undef DAT_01678280
#undef DAT_01678284
#undef _DAT_01678260
#undef _DAT_01678264
#undef _DAT_01678300
#define DAT_0167827c (*(undefined4 *)GIMG(0x167827c))
#define DAT_01678280 (*(undefined4 *)GIMG(0x1678280))
#define DAT_01678284 (*(undefined4 *)GIMG(0x1678284))

// FUN_00a8f6a0 @ 0x00a8f6a0 (SporeApp(V2).c:1054928) [ci_lift, frame]
#undef DAT_01678230
#undef DAT_01678234
#undef DAT_01678238
#undef DAT_0167827c
#undef DAT_01678280
#undef DAT_01678284
#undef _DAT_01678300
#define DAT_01678230 (*(float *)GIMG(0x1678230))
#define DAT_01678234 (*(float *)GIMG(0x1678234))
#define DAT_01678238 (*(float *)GIMG(0x1678238))
#define DAT_0167827c (*(float *)GIMG(0x167827c))
#define DAT_01678280 (*(float *)GIMG(0x1678280))
#define DAT_01678284 (*(float *)GIMG(0x1678284))
#define _DAT_01678300 (*(undefined4 *)GIMG(0x1678300))
void FUN_00a8f6a0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x458);
  byte bVar1;
  byte bVar2;
  int iVar3;
  float *pfVar4;
  ushort *puVar5;
  ushort *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
#define local_458 GHIDRA_FVAR(float, 0x458)
#define local_454 GHIDRA_FVAR(float, 0x454)
#define local_450 GHIDRA_FVAR(float, 0x450)
#define local_44c GHIDRA_FVAR(int, 0x44c)
#define local_448 GHIDRA_FVAR(int, 0x448)
#define local_444 GHIDRA_FVAR(int, 0x444)
#define local_440 GHIDRA_FVAR(float, 0x440)
#define local_43c GHIDRA_FVAR(float, 0x43c)
#define local_438 GHIDRA_FVAR(float, 0x438)
#define local_434 GHIDRA_FVAR(float, 0x434)
#define local_430 GHIDRA_FVAR(float, 0x430)
#define local_42c GHIDRA_FVAR(ushort, 0x42c)
#define local_42a GHIDRA_FVAR(short, 0x42a)
#define local_428 GHIDRA_FVAR(float, 0x428)
#define local_424 GHIDRA_FVAR(float, 0x424)
#define local_420 GHIDRA_FVAR(float, 0x420)
#define local_41c GHIDRA_FVAR(float, 0x41c)
#define local_418 GHIDRA_FVAR(float, 0x418)
#define local_414 GHIDRA_FVAR(float, 0x414)
#define local_410 GHIDRA_FVAR(float, 0x410)
#define local_40c GHIDRA_FVAR(float, 0x40c)
#define local_408 GHIDRA_FVAR(float, 0x408)
#define local_404 GHIDRA_FVAR(float, 0x404)
#define local_400 GHIDRA_FVAR(float, 0x400)
#define local_3fc GHIDRA_FVAR(float, 0x3fc)
#define local_3f8 GHIDRA_FVAR(float, 0x3f8)
#define local_3f4 GHIDRA_FVAR(uint, 0x3f4)
#define local_3f0 GHIDRA_FVAR(float, 0x3f0)
#define local_3ec GHIDRA_FARR(float, [4], 0x3ec)
#define local_3dc GHIDRA_FVAR(float, 0x3dc)
#define local_3d8 GHIDRA_FVAR(float, 0x3d8)
#define local_3d4 GHIDRA_FVAR(float, 0x3d4)
#define local_3d0 GHIDRA_FVAR(float, 0x3d0)
#define local_3cc GHIDRA_FVAR(float, 0x3cc)
#define local_3c8 GHIDRA_FVAR(float, 0x3c8)
#define local_3c4 GHIDRA_FVAR(float, 0x3c4)
#define local_3c0 GHIDRA_FVAR(float, 0x3c0)
#define local_3bc GHIDRA_FVAR(float, 0x3bc)
#define local_3b8 GHIDRA_FVAR(float, 0x3b8)
#define local_3b4 GHIDRA_FVAR(float, 0x3b4)
#define local_3b0 GHIDRA_FVAR(float, 0x3b0)
#define local_3ac GHIDRA_FVAR(float, 0x3ac)
#define local_3a8 GHIDRA_FVAR(float, 0x3a8)
#define local_3a4 GHIDRA_FVAR(float, 0x3a4)
#define local_3a0 GHIDRA_FVAR(float, 0x3a0)
#define local_39c GHIDRA_FVAR(float, 0x39c)
#define local_398 GHIDRA_FVAR(ushort, 0x398)
#define local_396 GHIDRA_FVAR(short, 0x396)
#define local_394 GHIDRA_FVAR(float, 0x394)
#define local_390 GHIDRA_FVAR(float, 0x390)
#define local_38c GHIDRA_FVAR(float, 0x38c)
#define local_388 GHIDRA_FVAR(float, 0x388)
#define local_384 GHIDRA_FVAR(float, 0x384)
#define local_380 GHIDRA_FVAR(float, 0x380)
#define local_37c GHIDRA_FVAR(float, 0x37c)
#define local_378 GHIDRA_FVAR(float, 0x378)
#define local_374 GHIDRA_FVAR(float, 0x374)
#define local_370 GHIDRA_FVAR(float, 0x370)
#define local_36c GHIDRA_FVAR(float, 0x36c)
#define local_368 GHIDRA_FVAR(float, 0x368)
#define local_364 GHIDRA_FVAR(float, 0x364)
#define local_360 GHIDRA_FVAR(undefined4, 0x360)
#define local_35c GHIDRA_FVAR(float, 0x35c)
#define local_358 GHIDRA_FVAR(float, 0x358)
#define local_354 GHIDRA_FVAR(float, 0x354)
#define local_350 GHIDRA_FVAR(float, 0x350)
#define local_34c GHIDRA_FVAR(float, 0x34c)
#define local_348 GHIDRA_FVAR(float, 0x348)
#define local_344 GHIDRA_FVAR(float, 0x344)
#define local_340 GHIDRA_FVAR(float, 0x340)
#define local_33c GHIDRA_FVAR(float, 0x33c)
#define local_338 GHIDRA_FVAR(float, 0x338)
#define local_334 GHIDRA_FVAR(float, 0x334)
#define local_330 GHIDRA_FVAR(float, 0x330)
#define local_32c GHIDRA_FVAR(float, 0x32c)
#define local_328 GHIDRA_FVAR(float, 0x328)
#define local_324 GHIDRA_FVAR(float, 0x324)
#define local_320 GHIDRA_FVAR(float, 0x320)
#define local_31c GHIDRA_FVAR(float, 0x31c)
#define local_318 GHIDRA_FVAR(float, 0x318)
#define local_314 GHIDRA_FVAR(float, 0x314)
#define local_310 GHIDRA_FVAR(float, 0x310)
#define local_30c GHIDRA_FVAR(float, 0x30c)
#define local_308 GHIDRA_FVAR(float, 0x308)
#define local_304 GHIDRA_FVAR(float, 0x304)
#define local_300 GHIDRA_FVAR(float, 0x300)
#define local_2fc GHIDRA_FVAR(float, 0x2fc)
#define local_2f8 GHIDRA_FVAR(float, 0x2f8)
#define local_2f4 GHIDRA_FVAR(float, 0x2f4)
#define local_2f0 GHIDRA_FVAR(float, 0x2f0)
#define local_2ec GHIDRA_FVAR(float, 0x2ec)
#define local_2e8 GHIDRA_FVAR(float, 0x2e8)
#define local_2e4 GHIDRA_FVAR(float, 0x2e4)
#define local_2e0 GHIDRA_FVAR(float, 0x2e0)
#define local_2dc GHIDRA_FVAR(float, 0x2dc)
#define local_2d8 GHIDRA_FVAR(float, 0x2d8)
#define local_2d4 GHIDRA_FVAR(float, 0x2d4)
#define local_2d0 GHIDRA_FVAR(float, 0x2d0)
#define local_2cc GHIDRA_FVAR(float, 0x2cc)
#define local_2c8 GHIDRA_FVAR(float, 0x2c8)
#define local_2c4 GHIDRA_FVAR(float, 0x2c4)
#define local_2c0 GHIDRA_FVAR(float, 0x2c0)
#define local_2bc GHIDRA_FVAR(ushort, 0x2bc)
#define local_2ba GHIDRA_FVAR(short, 0x2ba)
#define local_2b8 GHIDRA_FVAR(float, 0x2b8)
#define local_2b4 GHIDRA_FVAR(float, 0x2b4)
#define local_2b0 GHIDRA_FVAR(float, 0x2b0)
#define local_2ac GHIDRA_FVAR(float, 0x2ac)
#define local_2a8 GHIDRA_FVAR(float, 0x2a8)
#define local_2a4 GHIDRA_FVAR(float, 0x2a4)
#define local_2a0 GHIDRA_FVAR(float, 0x2a0)
#define local_29c GHIDRA_FVAR(float, 0x29c)
#define local_298 GHIDRA_FVAR(float, 0x298)
#define local_294 GHIDRA_FVAR(float, 0x294)
#define local_290 GHIDRA_FVAR(float, 0x290)
#define local_28c GHIDRA_FVAR(float, 0x28c)
#define local_288 GHIDRA_FVAR(float, 0x288)
#define local_284 GHIDRA_FVAR(undefined4, 0x284)
#define local_280 GHIDRA_FVAR(undefined4, 0x280)
#define local_27c GHIDRA_FVAR(undefined4, 0x27c)
#define local_278 GHIDRA_FVAR(undefined4, 0x278)
#define local_274 GHIDRA_FVAR(float, 0x274)
#define local_270 GHIDRA_FVAR(ushort, 0x270)
#define local_26e GHIDRA_FVAR(short, 0x26e)
#define local_26c GHIDRA_FVAR(float, 0x26c)
#define local_268 GHIDRA_FVAR(float, 0x268)
#define local_264 GHIDRA_FVAR(float, 0x264)
#define local_260 GHIDRA_FVAR(float, 0x260)
#define local_25c GHIDRA_FVAR(float, 0x25c)
#define local_258 GHIDRA_FVAR(float, 0x258)
#define local_254 GHIDRA_FVAR(float, 0x254)
#define local_250 GHIDRA_FVAR(float, 0x250)
#define local_24c GHIDRA_FVAR(float, 0x24c)
#define local_248 GHIDRA_FVAR(float, 0x248)
#define local_244 GHIDRA_FVAR(float, 0x244)
#define local_240 GHIDRA_FVAR(float, 0x240)
#define local_23c GHIDRA_FVAR(float, 0x23c)
#define local_238 GHIDRA_FVAR(undefined4, 0x238)
#define local_234 GHIDRA_FVAR(undefined4, 0x234)
#define local_230 GHIDRA_FVAR(undefined4, 0x230)
#define local_22c GHIDRA_FVAR(undefined4, 0x22c)
#define local_228 GHIDRA_FVAR(float, 0x228)
#define local_224 GHIDRA_FVAR(float, 0x224)
#define local_220 GHIDRA_FVAR(float, 0x220)
#define local_21c GHIDRA_FARR(undefined1, [12], 0x21c)
#define local_210 GHIDRA_FARR(undefined2, [28], 0x210)
#define local_1d8 GHIDRA_FARR(undefined1, [76], 0x1d8)
#define local_18c GHIDRA_FARR(undefined1, [76], 0x18c)
#define local_140 GHIDRA_FARR(undefined1, [76], 0x140)
#define local_f4 GHIDRA_FARR(undefined1, [76], 0xf4)
#define local_a8 GHIDRA_FARR(undefined1, [76], 0xa8)
#define local_5c GHIDRA_FARR(undefined1, [88], 0x5c)
  
  local_35c = *(float *)((int)this + 0x30);
  local_360 = *(undefined4 *)((int)this + 0x2c);
  local_358 = *(float *)((int)this + 0x34);
  local_354 = *(float *)((int)this + 0x38);
  local_350 = *(float *)((int)this + 0x3c);
  FUN_0041cb40(&local_34c,(undefined4 *)((int)this + 0x40));
  if (*(int *)((int)this + 0x118) != 0) {
    FUN_00537dc0(&local_360,*(ushort **)(*(int *)((int)this + 0x118) + 0x10));
  }
  iVar3 = *(int *)((int)this + 0x14);
  local_41c = *(float *)(iVar3 + 0x20) * local_350;
  local_42a = GHIDRA_PART(ushort, local_360, 2) + 1;
  local_428 = local_35c;
  local_42c = (ushort)local_360 | 1;
  local_424 = local_358;
  local_360 = CONCAT22(local_42a,(ushort)local_360) | 1;
  local_420 = local_354;
  local_350 = local_41c;
  FUN_0041cb40(&local_418,&local_34c);
  iVar9 = *(int *)((int)this + 0xd4);
  local_3d8 = 1.0 / (float)iVar9;
  local_43c = 0.0;
  if ((*(uint *)(iVar3 + 8) >> 9 & 1) != 0) {
    local_42c = local_42c | 1;
    local_42a = local_42a + 1;
    local_41c = *(float *)((int)this + 0x10c) * local_3d8 * local_41c;
  }
  local_430 = local_3d8 * 2.0;
  local_3ec[3] = *(float *)((int)this + 0x10c) * local_3d8;
  local_3dc = *(float *)((int)this + 0x110) * local_3d8;
  local_3d8 = *(float *)((int)this + 0x114) * local_3d8;
  local_444 = iVar9;
  switch(*(undefined1 *)(iVar3 + 0x1c)) {
  case 0: ;
    FUN_00a8bf60(param_1,iVar9 * iVar9);
    FUN_00a8cc40((void *)((int)this + 0xbc),iVar9 * iVar9);
    local_44c = 0;
    if (0 < iVar9) {
      local_438 = (float)(iVar9 + -1) * 0.5;
      local_3f4 = local_360 & 2;
      do {
        local_434 = ((float)local_44c - local_438) * local_430;
        local_448 = 0;
        fVar10 = local_43c;
        do {
          local_3ec[1] = ((float)local_448 - local_438) * local_430 * *(float *)((int)this + 0x110);
          local_3ec[2] = *(float *)((int)this + 0x114) * 0.0;
          local_3ec[0] = *(float *)((int)this + 0x10c) * local_434;
          local_458 = *(float *)((int)this + 0x100) + local_3ec[0];
          pfVar4 = *(float **)((int)param_1 + 4);
          local_454 = local_3ec[1] + *(float *)((int)this + 0x104);
          local_450 = local_3ec[2] + *(float *)((int)this + 0x108);
          local_31c = local_3ec[3];
          local_318 = local_3dc;
          local_314 = local_3d8;
          local_328 = local_458;
          local_324 = local_454;
          local_320 = local_450;
          if (pfVar4 < *(float **)((int)param_1 + 8)) {
            *(float **)((int)param_1 + 4) = pfVar4 + 6;
            if (pfVar4 != (float *)0x0) {
              *pfVar4 = local_458;
              pfVar4[1] = local_454;
              pfVar4[2] = local_450;
              pfVar4[3] = local_3ec[3];
              pfVar4[4] = local_3dc;
              pfVar4[5] = local_3d8;
            }
          }
          else {
            FUN_00a8c540(param_1,pfVar4,&local_328);
          }
          fVar13 = local_350;
          if ((*(uint *)((int)this + 0x28) >> 4 & 1) == 0) {
            fVar15 = local_458;
            if ((*(uint *)((int)this + 0x28) >> 5 & 1) != 0) {
              pfVar4 = (float *)FUN_00a88400((int)local_21c,&local_458);
              fVar15 = *pfVar4;
              local_454 = pfVar4[1];
              local_450 = pfVar4[2];
            }
          }
          else {
            local_440 = local_454 * DAT_0156502c * DAT_01678278 + 12582912.0;
            local_43c = SQRT(1.0 - local_458 * local_458);
            fVar12 = *(float *)(&DAT_01677840 + ((uint)local_440 & 0xf) * 8);
            fVar11 = local_454 * DAT_0156502c -
                     (float)((int)local_440 + -0x4b400000) * _DAT_01678300;
            fVar14 = *(float *)(&DAT_01677844 + ((uint)local_440 & 0xf) * 8);
            fVar15 = (fVar14 - (fVar14 * fVar11 * 0.5 + fVar12) * fVar11) * local_43c;
            local_454 = ((fVar14 - fVar12 * fVar11 * 0.5) * fVar11 + fVar12) * local_43c;
            local_450 = local_458;
            local_3b0 = fVar15;
            local_3ac = local_454;
            local_3a8 = local_458;
          }
          fVar12 = local_454;
          fVar14 = fVar15;
          if ((short)local_3f4 != 0) {
            fVar14 = fVar15 * local_34c + local_334 * local_450 + local_340 * local_454;
            fVar12 = fVar15 * local_348 + local_330 * local_450 + local_33c * local_454;
            local_450 = fVar15 * local_344 + local_32c * local_450 + local_338 * local_454;
            local_3bc = fVar14;
            local_3b8 = fVar12;
            local_3b4 = local_450;
          }
          local_42c = local_42c | 4;
          local_42a = local_42a + 1;
          local_458 = fVar14 * fVar13 + local_35c;
          local_454 = local_358 + fVar12 * fVar13;
          local_450 = local_354 + local_450 * fVar13;
          local_428 = local_458;
          local_424 = local_454;
          local_420 = local_450;
          if ((*(int *)((int)this + 0x15c) == 0) ||
             (uVar16 = FUN_00a89a90(this,&local_458), (char)uVar16 == '\0')) {
            puVar5 = (ushort *)(*(int *)((int)this + 0x14) + 0x24);
            if ((*(float *)(*(int *)((int)this + 0x14) + 0x34) == 1.0) &&
               ((*(byte *)puVar5 & 6) == 0)) {
              puVar5 = &local_42c;
              puVar7 = local_140;
            }
            else {
              local_394 = local_428;
              local_390 = local_424;
              local_398 = local_42c;
              local_38c = local_420;
              local_396 = local_42a;
              local_388 = local_41c;
              FUN_0041cb40(&local_384,&local_418);
              FUN_00537f40(&local_398,puVar5);
              puVar5 = &local_398;
              puVar7 = local_a8;
            }
            puVar6 = FUN_00a89980(puVar7,puVar5,fVar10);
            puVar5 = *(ushort **)((int)this + 0xc0);
            if (puVar5 < *(ushort **)((int)this + 0xc4)) {
              *(ushort **)((int)this + 0xc0) = puVar5 + 0x26;
              if (puVar5 != (ushort *)0x0) {
                FUN_00a89de0(puVar5,puVar6);
              }
            }
            else {
              FUN_00a8ce30((void *)((int)this + 0xbc),puVar5,puVar6);
            }
            fVar10 = (float)((int)fVar10 + 1);
          }
          local_448 = local_448 + 1;
        } while (local_448 < local_444);
        local_44c = local_44c + 1;
        local_43c = fVar10;
      } while (local_44c < local_444);
      return;
    }
    break;
  default: ;
    if ((*(float *)(iVar3 + 0x34) == 1.0) && ((*(byte *)(iVar3 + 0x24) & 6) == 0)) {
      uVar16 = 0;
      puVar5 = &local_42c;
      puVar7 = local_5c;
    }
    else {
      uVar16 = 0;
      puVar5 = FUN_007d5590(local_210,(ushort *)(iVar3 + 0x24),&local_42c);
      puVar7 = local_f4;
    }
    puVar6 = FUN_00a89980(puVar7,puVar5,uVar16);
    puVar5 = *(ushort **)((int)this + 0xc0);
    if (puVar5 < *(ushort **)((int)this + 0xc4)) {
      *(ushort **)((int)this + 0xc0) = puVar5 + 0x26;
      if (puVar5 != (ushort *)0x0) {
        FUN_00a89de0(puVar5,puVar6);
      }
    }
    else {
      FUN_00a8ce30((void *)((int)this + 0xbc),puVar5,puVar6);
    }
    fVar11 = DAT_01678284;
    fVar14 = DAT_01678280;
    fVar12 = DAT_0167827c;
    fVar15 = DAT_01678238;
    fVar13 = DAT_01678234;
    fVar10 = DAT_01678230;
    pfVar4 = *(float **)((int)param_1 + 4);
    local_2d4 = DAT_0167827c;
    local_2d0 = DAT_01678280;
    local_2cc = DAT_01678284;
    local_2c8 = DAT_01678230;
    local_2c4 = DAT_01678234;
    local_2c0 = DAT_01678238;
    if (pfVar4 < *(float **)((int)param_1 + 8)) {
      *(float **)((int)param_1 + 4) = pfVar4 + 6;
      if (pfVar4 != (float *)0x0) {
        *pfVar4 = fVar12;
        pfVar4[1] = fVar14;
        pfVar4[2] = fVar11;
        pfVar4[3] = fVar10;
        pfVar4[4] = fVar13;
        pfVar4[5] = fVar15;
        return;
      }
    }
    else {
      FUN_00a8c540(param_1,pfVar4,&local_2d4);
    }
    break;
  case 3: ;
    uVar8 = iVar9 * iVar9 * 2;
    FUN_00a8bf60(param_1,uVar8);
    FUN_00a8cc40((void *)((int)this + 0xbc),uVar8);
    *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) | 0x10;
    local_318 = local_3dc * 0.5;
    local_448 = 0;
    if (0 < iVar9) {
      local_44c = iVar9 * 2;
      local_3dc = local_318;
      do {
        local_440 = 0.0;
        fVar10 = local_43c;
        if (0 < local_44c) {
          local_3f0 = ((float)local_448 - (float)(local_444 + -1) * 0.5) * local_430;
          local_3f4 = local_360 & 2;
          local_434 = (float)(local_44c + -1) * 0.5;
          do {
            local_3c4 = ((float)(int)local_440 - local_434) * local_430 * 0.5 *
                        *(float *)((int)this + 0x110);
            local_3c8 = *(float *)((int)this + 0x10c) * local_3f0;
            local_450 = *(float *)((int)this + 0x114) * 0.0;
            local_458 = local_3c8 + *(float *)((int)this + 0x100);
            pfVar4 = *(float **)((int)param_1 + 4);
            local_454 = *(float *)((int)this + 0x104) + local_3c4;
            local_320 = *(float *)((int)this + 0x108) + local_450;
            local_31c = local_3ec[3];
            local_314 = local_3d8;
            local_3c0 = local_450;
            local_328 = local_458;
            local_324 = local_454;
            if (pfVar4 < *(float **)((int)param_1 + 8)) {
              *(float **)((int)param_1 + 4) = pfVar4 + 6;
              if (pfVar4 != (float *)0x0) {
                *pfVar4 = local_458;
                pfVar4[1] = local_454;
                pfVar4[2] = local_320;
                pfVar4[3] = local_3ec[3];
                pfVar4[4] = local_318;
                pfVar4[5] = local_3d8;
              }
            }
            else {
              FUN_00a8c540(param_1,pfVar4,&local_328);
            }
            local_3cc = local_458;
            local_438 = local_454 * DAT_0156502c * DAT_01678278 + 12582912.0;
            local_43c = SQRT(1.0 - local_458 * local_458);
            fVar13 = *(float *)(&DAT_01677840 + ((uint)local_438 & 0xf) * 8);
            fVar12 = local_454 * DAT_0156502c -
                     (float)((int)local_438 + -0x4b400000) * _DAT_01678300;
            fVar15 = *(float *)(&DAT_01677844 + ((uint)local_438 & 0xf) * 8);
            local_3d4 = (fVar15 - (fVar12 * fVar15 * 0.5 + fVar13) * fVar12) * local_43c;
            local_3d0 = ((fVar15 - fVar12 * fVar13 * 0.5) * fVar12 + fVar13) * local_43c;
            fVar13 = local_3d4;
            local_454 = local_3d0;
            local_450 = local_458;
            if ((short)local_3f4 != 0) {
              local_3a4 = local_334 * local_458 + local_340 * local_3d0 + local_3d4 * local_34c;
              local_454 = local_330 * local_458 + local_33c * local_3d0 + local_3d4 * local_348;
              local_450 = local_32c * local_458 + local_338 * local_3d0 + local_3d4 * local_344;
              fVar13 = local_3a4;
              local_3a0 = local_454;
              local_39c = local_450;
            }
            local_458 = fVar13;
            local_42c = local_42c | 4;
            local_42a = local_42a + 1;
            local_458 = local_458 * local_350 + local_35c;
            local_454 = local_358 + local_454 * local_350;
            local_450 = local_354 + local_450 * local_350;
            local_428 = local_458;
            local_424 = local_454;
            local_420 = local_450;
            if ((*(int *)((int)this + 0x15c) == 0) ||
               (uVar16 = FUN_00a89a90(this,&local_458), (char)uVar16 == '\0')) {
              puVar5 = (ushort *)(*(int *)((int)this + 0x14) + 0x24);
              if ((*(float *)(*(int *)((int)this + 0x14) + 0x34) == 1.0) &&
                 ((*(byte *)puVar5 & 6) == 0)) {
                puVar5 = &local_42c;
                puVar7 = local_18c;
              }
              else {
                local_394 = local_428;
                local_390 = local_424;
                local_396 = local_42a;
                local_38c = local_420;
                local_398 = local_42c;
                local_388 = local_41c;
                FUN_0041cb40(&local_384,&local_418);
                FUN_00537f40(&local_398,puVar5);
                puVar5 = &local_398;
                puVar7 = local_1d8;
              }
              puVar6 = FUN_00a89980(puVar7,puVar5,fVar10);
              puVar5 = *(ushort **)((int)this + 0xc0);
              if (puVar5 < *(ushort **)((int)this + 0xc4)) {
                *(ushort **)((int)this + 0xc0) = puVar5 + 0x26;
                if (puVar5 != (ushort *)0x0) {
                  FUN_00a89de0(puVar5,puVar6);
                }
              }
              else {
                FUN_00a8ce30((void *)((int)this + 0xbc),puVar5,puVar6);
              }
              fVar10 = (float)((int)fVar10 + 1);
            }
            local_440 = (float)((int)local_440 + 1);
            local_318 = local_3dc;
          } while ((int)local_440 < local_44c);
        }
        local_43c = fVar10;
        local_448 = local_448 + 1;
      } while (local_448 < local_444);
      return;
    }
    break;
  case 4: ;
    uVar8 = iVar9 * iVar9 * iVar9;
    FUN_00a8bf60(param_1,uVar8);
    FUN_00a8cc40((void *)((int)this + 0xbc),uVar8);
    local_440 = 0.0;
    if (0 < local_444) {
      local_438 = (float)(local_444 + -1) * 0.5;
      local_3f4 = local_360 & 2;
      do {
        local_434 = ((float)(int)local_440 - local_438) * local_430;
        local_448 = 0;
        do {
          local_3f0 = ((float)local_448 - local_438) * local_430;
          local_44c = 0;
          fVar10 = local_43c;
          do {
            local_3bc = local_434 * *(float *)((int)this + 0x10c);
            local_3b8 = local_3f0 * *(float *)((int)this + 0x110);
            local_3b4 = ((float)local_44c - local_438) * local_430 * *(float *)((int)this + 0x114);
            local_458 = local_3bc + *(float *)((int)this + 0x100);
            pfVar4 = *(float **)((int)param_1 + 4);
            local_450 = *(float *)((int)this + 0x108) + local_3b4;
            local_454 = *(float *)((int)this + 0x104) + local_3b8;
            local_31c = local_3ec[3];
            local_318 = local_3dc;
            local_314 = local_3d8;
            local_328 = local_458;
            local_324 = local_454;
            local_320 = local_450;
            if (pfVar4 < *(float **)((int)param_1 + 8)) {
              *(float **)((int)param_1 + 4) = pfVar4 + 6;
              if (pfVar4 != (float *)0x0) {
                *pfVar4 = local_458;
                pfVar4[1] = local_454;
                pfVar4[2] = local_450;
                pfVar4[3] = local_3ec[3];
                pfVar4[4] = local_3dc;
                pfVar4[5] = local_3d8;
              }
            }
            else {
              FUN_00a8c540(param_1,pfVar4,&local_328);
            }
            fVar13 = local_454;
            fVar15 = local_458;
            if ((short)local_3f4 != 0) {
              fVar15 = local_334 * local_450 + local_340 * local_454 + local_458 * local_34c;
              fVar13 = local_330 * local_450 + local_33c * local_454 + local_458 * local_348;
              local_450 = local_32c * local_450 + local_338 * local_454 + local_458 * local_344;
              local_3b0 = fVar15;
              local_3ac = fVar13;
              local_3a8 = local_450;
            }
            local_42c = local_42c | 4;
            local_42a = local_42a + 1;
            local_458 = fVar15 * local_350 + local_35c;
            local_454 = local_358 + fVar13 * local_350;
            local_450 = local_354 + local_450 * local_350;
            local_428 = local_458;
            local_424 = local_454;
            local_420 = local_450;
            if ((*(int *)((int)this + 0x15c) == 0) ||
               (uVar16 = FUN_00a89a90(this,&local_458), (char)uVar16 == '\0')) {
              puVar5 = (ushort *)(*(int *)((int)this + 0x14) + 0x24);
              if ((*(float *)(*(int *)((int)this + 0x14) + 0x34) == 1.0) &&
                 ((*(byte *)puVar5 & 6) == 0)) {
                local_26c = local_428;
                local_268 = local_424;
                local_264 = local_420;
                local_260 = local_41c;
                local_3a4 = local_418;
                local_3a0 = local_414;
                local_39c = local_410;
                local_3d4 = local_40c;
                local_3d0 = local_408;
                local_3cc = local_404;
                local_3c8 = local_400;
                local_26e = local_42a;
                local_3c4 = local_3fc;
                local_254 = local_410;
                local_3c0 = local_3f8;
                local_270 = local_42c;
                local_248 = local_404;
                local_238 = DAT_01678318;
                local_25c = local_418;
                local_258 = local_414;
                local_234 = DAT_0167831c;
                local_23c = local_3f8;
                puVar5 = *(ushort **)((int)this + 0xc0);
                local_250 = local_40c;
                local_24c = local_408;
                local_230 = DAT_01678320;
                local_244 = local_400;
                local_240 = local_3fc;
                local_22c = DAT_01678324;
                local_228 = fVar10;
                if (puVar5 < *(ushort **)((int)this + 0xc4)) {
                  *(ushort **)((int)this + 0xc0) = puVar5 + 0x26;
                  if (puVar5 != (ushort *)0x0) {
                    FUN_00a89de0(puVar5,&local_270);
                  }
                }
                else {
                  puVar6 = &local_270;
LAB_00a9072f: ;
                  FUN_00a8ce30((void *)((int)this + 0xbc),puVar5,puVar6);
                }
              }
              else {
                local_394 = local_428;
                local_390 = local_424;
                local_38c = local_420;
                local_388 = local_41c;
                local_3ec[0] = local_418;
                local_3ec[1] = local_414;
                local_3ec[2] = local_410;
                local_398 = local_42c;
                local_2ec = local_40c;
                local_396 = local_42a;
                local_384 = local_418;
                local_2e8 = local_408;
                local_2e4 = local_404;
                local_380 = local_414;
                local_37c = local_410;
                local_304 = local_400;
                local_378 = local_40c;
                local_374 = local_408;
                local_300 = local_3fc;
                local_370 = local_404;
                local_2fc = local_3f8;
                local_36c = local_400;
                local_368 = local_3fc;
                local_364 = local_3f8;
                FUN_00537f40(&local_398,puVar5);
                local_2b8 = local_394;
                local_2b4 = local_390;
                local_2b0 = local_38c;
                local_2ac = local_388;
                local_310 = local_384;
                local_30c = local_380;
                local_308 = local_37c;
                local_2f8 = local_378;
                local_2bc = local_398;
                local_2ba = local_396;
                local_2f4 = local_374;
                local_2a8 = local_384;
                local_2a4 = local_380;
                local_2a0 = local_37c;
                local_2f0 = local_370;
                local_2e0 = local_36c;
                local_2dc = local_368;
                local_2d8 = local_364;
                local_294 = local_370;
                local_284 = DAT_01678318;
                local_280 = DAT_0167831c;
                local_288 = local_364;
                puVar5 = *(ushort **)((int)this + 0xc0);
                local_29c = local_378;
                local_298 = local_374;
                local_27c = DAT_01678320;
                local_290 = local_36c;
                local_28c = local_368;
                local_278 = DAT_01678324;
                local_274 = fVar10;
                if (*(ushort **)((int)this + 0xc4) <= puVar5) {
                  puVar6 = &local_2bc;
                  goto LAB_00a9072f;
                }
                *(ushort **)((int)this + 0xc0) = puVar5 + 0x26;
                if (puVar5 != (ushort *)0x0) {
                  FUN_00a89de0(puVar5,&local_2bc);
                }
              }
              fVar10 = (float)((int)fVar10 + 1);
            }
            local_44c = local_44c + 1;
          } while (local_44c < local_444);
          local_448 = local_448 + 1;
          local_43c = fVar10;
        } while (local_448 < local_444);
        local_440 = (float)((int)local_440 + 1);
        if (local_444 <= (int)local_440) {
          return;
        }
      } while( true );
    }
    break;
  case 6: ;
    local_3f0 = (float)(iVar9 * iVar9 * 6);
    FUN_00a8bf60(param_1,(uint)local_3f0);
    FUN_00a8cc40((void *)((int)this + 0xbc),(uint)local_3f0);
    *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) | 0x20;
    local_448 = 0;
    do {
      local_44c = 0;
      if (0 < iVar9) {
        local_224 = (float)local_448;
        local_438 = (float)(local_444 + -1) * 0.5;
        local_3f4 = local_360 & 2;
        do {
          local_3f0 = ((float)local_44c - local_438) * local_430;
          local_440 = 0.0;
          fVar10 = local_43c;
          do {
            local_3c8 = local_3f0 * *(float *)((int)this + 0x10c);
            local_3c0 = local_224 * *(float *)((int)this + 0x114);
            local_3c4 = ((float)(int)local_440 - local_438) * local_430 *
                        *(float *)((int)this + 0x110);
            local_458 = local_3c8 + *(float *)((int)this + 0x100);
            pfVar4 = *(float **)((int)param_1 + 4);
            local_450 = *(float *)((int)this + 0x108) + local_3c0;
            local_454 = *(float *)((int)this + 0x104) + local_3c4;
            local_2c8 = local_3ec[3];
            local_2c4 = local_3dc;
            local_2c0 = local_3d8;
            local_2d4 = local_458;
            local_2d0 = local_454;
            local_2cc = local_450;
            if (pfVar4 < *(float **)((int)param_1 + 8)) {
              *(float **)((int)param_1 + 4) = pfVar4 + 6;
              if (pfVar4 != (float *)0x0) {
                *pfVar4 = local_458;
                pfVar4[1] = local_454;
                pfVar4[2] = local_450;
                pfVar4[3] = local_3ec[3];
                pfVar4[4] = local_3dc;
                pfVar4[5] = local_3d8;
              }
            }
            else {
              FUN_00a8c540(param_1,pfVar4,&local_2d4);
            }
            local_434 = 1.0 / SQRT(local_458 * local_458 + local_454 * local_454 + 1.0);
            iVar3 = ((int)ROUND(local_450) >> 1) * 4;
            fVar13 = local_434;
            if (((int)ROUND(local_450) & 1U) != 0) {
              fVar13 = -local_434;
            }
            bVar1 = (&DAT_014582c5)[iVar3];
            local_220 = local_450;
            local_3ec[(byte)(&DAT_014582c4)[iVar3]] = fVar13 * local_458;
            bVar2 = (&DAT_014582c6)[iVar3];
            local_3ec[bVar1] = local_434 * local_454;
            local_3ec[bVar2] = fVar13;
            local_458 = local_3ec[0];
            local_454 = local_3ec[1];
            local_450 = local_3ec[2];
            if ((short)local_3f4 != 0) {
              local_458 = local_3ec[0] * local_34c + local_3ec[1] * local_340 +
                          local_3ec[2] * local_334;
              local_454 = local_3ec[0] * local_348 + local_3ec[1] * local_33c +
                          local_3ec[2] * local_330;
              local_450 = local_3ec[0] * local_344 + local_3ec[1] * local_338 +
                          local_3ec[2] * local_32c;
              local_3d4 = local_458;
              local_3d0 = local_454;
              local_3cc = local_450;
            }
            local_42c = local_42c | 4;
            local_42a = local_42a + 1;
            local_458 = local_458 * local_350 + local_35c;
            local_454 = local_358 + local_454 * local_350;
            local_450 = local_354 + local_450 * local_350;
            local_428 = local_458;
            local_424 = local_454;
            local_420 = local_450;
            if ((*(int *)((int)this + 0x15c) == 0) ||
               (uVar16 = FUN_00a89a90(this,&local_458), (char)uVar16 == '\0')) {
              puVar5 = (ushort *)(*(int *)((int)this + 0x14) + 0x24);
              if ((*(float *)(*(int *)((int)this + 0x14) + 0x34) == 1.0) &&
                 ((*(byte *)puVar5 & 6) == 0)) {
                local_2b8 = local_428;
                local_2b4 = local_424;
                local_2b0 = local_420;
                local_2ac = local_41c;
                local_3bc = local_418;
                local_3b8 = local_414;
                local_3b4 = local_410;
                local_3b0 = local_40c;
                local_3ac = local_408;
                local_3a8 = local_404;
                local_328 = local_400;
                local_2ba = local_42a;
                local_324 = local_3fc;
                local_2a0 = local_410;
                local_320 = local_3f8;
                local_2bc = local_42c;
                local_294 = local_404;
                local_284 = DAT_01678318;
                local_2a8 = local_418;
                local_2a4 = local_414;
                local_280 = DAT_0167831c;
                local_288 = local_3f8;
                puVar5 = *(ushort **)((int)this + 0xc0);
                local_29c = local_40c;
                local_298 = local_408;
                local_27c = DAT_01678320;
                local_290 = local_400;
                local_28c = local_3fc;
                local_278 = DAT_01678324;
                local_274 = fVar10;
                if (puVar5 < *(ushort **)((int)this + 0xc4)) {
                  *(ushort **)((int)this + 0xc0) = puVar5 + 0x26;
                  if (puVar5 != (ushort *)0x0) {
                    FUN_00a89de0(puVar5,&local_2bc);
                  }
                }
                else {
                  puVar6 = &local_2bc;
LAB_00a916bd: ;
                  FUN_00a8ce30((void *)((int)this + 0xbc),puVar5,puVar6);
                }
              }
              else {
                local_394 = local_428;
                local_390 = local_424;
                local_38c = local_420;
                local_388 = local_41c;
                local_3a4 = local_418;
                local_3a0 = local_414;
                local_39c = local_410;
                local_398 = local_42c;
                local_2e0 = local_40c;
                local_396 = local_42a;
                local_384 = local_418;
                local_2dc = local_408;
                local_2d8 = local_404;
                local_380 = local_414;
                local_37c = local_410;
                local_2f8 = local_400;
                local_378 = local_40c;
                local_374 = local_408;
                local_2f4 = local_3fc;
                local_370 = local_404;
                local_2f0 = local_3f8;
                local_36c = local_400;
                local_368 = local_3fc;
                local_364 = local_3f8;
                FUN_00537f40(&local_398,puVar5);
                local_26c = local_394;
                local_268 = local_390;
                local_264 = local_38c;
                local_260 = local_388;
                local_310 = local_384;
                local_30c = local_380;
                local_308 = local_37c;
                local_304 = local_378;
                local_270 = local_398;
                local_26e = local_396;
                local_300 = local_374;
                local_25c = local_384;
                local_258 = local_380;
                local_254 = local_37c;
                local_2fc = local_370;
                local_2ec = local_36c;
                local_2e8 = local_368;
                local_2e4 = local_364;
                local_248 = local_370;
                local_238 = DAT_01678318;
                local_234 = DAT_0167831c;
                local_23c = local_364;
                puVar5 = *(ushort **)((int)this + 0xc0);
                local_250 = local_378;
                local_24c = local_374;
                local_230 = DAT_01678320;
                local_244 = local_36c;
                local_240 = local_368;
                local_22c = DAT_01678324;
                local_228 = fVar10;
                if (*(ushort **)((int)this + 0xc4) <= puVar5) {
                  puVar6 = &local_270;
                  goto LAB_00a916bd;
                }
                *(ushort **)((int)this + 0xc0) = puVar5 + 0x26;
                if (puVar5 != (ushort *)0x0) {
                  FUN_00a89de0(puVar5,&local_270);
                }
              }
              fVar10 = (float)((int)fVar10 + 1);
            }
            local_440 = (float)((int)local_440 + 1);
          } while ((int)local_440 < local_444);
          local_44c = local_44c + 1;
          local_43c = fVar10;
        } while (local_44c < local_444);
      }
      local_448 = local_448 + 1;
      iVar9 = local_444;
      if (5 < local_448) {
        return;
      }
    } while( true );
  }
  return;
}
#undef local_458
#undef local_454
#undef local_450
#undef local_44c
#undef local_448
#undef local_444
#undef local_440
#undef local_43c
#undef local_438
#undef local_434
#undef local_430
#undef local_42c
#undef local_42a
#undef local_428
#undef local_424
#undef local_420
#undef local_41c
#undef local_418
#undef local_414
#undef local_410
#undef local_40c
#undef local_408
#undef local_404
#undef local_400
#undef local_3fc
#undef local_3f8
#undef local_3f4
#undef local_3f0
#undef local_3ec
#undef local_3dc
#undef local_3d8
#undef local_3d4
#undef local_3d0
#undef local_3cc
#undef local_3c8
#undef local_3c4
#undef local_3c0
#undef local_3bc
#undef local_3b8
#undef local_3b4
#undef local_3b0
#undef local_3ac
#undef local_3a8
#undef local_3a4
#undef local_3a0
#undef local_39c
#undef local_398
#undef local_396
#undef local_394
#undef local_390
#undef local_38c
#undef local_388
#undef local_384
#undef local_380
#undef local_37c
#undef local_378
#undef local_374
#undef local_370
#undef local_36c
#undef local_368
#undef local_364
#undef local_360
#undef local_35c
#undef local_358
#undef local_354
#undef local_350
#undef local_34c
#undef local_348
#undef local_344
#undef local_340
#undef local_33c
#undef local_338
#undef local_334
#undef local_330
#undef local_32c
#undef local_328
#undef local_324
#undef local_320
#undef local_31c
#undef local_318
#undef local_314
#undef local_310
#undef local_30c
#undef local_308
#undef local_304
#undef local_300
#undef local_2fc
#undef local_2f8
#undef local_2f4
#undef local_2f0
#undef local_2ec
#undef local_2e8
#undef local_2e4
#undef local_2e0
#undef local_2dc
#undef local_2d8
#undef local_2d4
#undef local_2d0
#undef local_2cc
#undef local_2c8
#undef local_2c4
#undef local_2c0
#undef local_2bc
#undef local_2ba
#undef local_2b8
#undef local_2b4
#undef local_2b0
#undef local_2ac
#undef local_2a8
#undef local_2a4
#undef local_2a0
#undef local_29c
#undef local_298
#undef local_294
#undef local_290
#undef local_28c
#undef local_288
#undef local_284
#undef local_280
#undef local_27c
#undef local_278
#undef local_274
#undef local_270
#undef local_26e
#undef local_26c
#undef local_268
#undef local_264
#undef local_260
#undef local_25c
#undef local_258
#undef local_254
#undef local_250
#undef local_24c
#undef local_248
#undef local_244
#undef local_240
#undef local_23c
#undef local_238
#undef local_234
#undef local_230
#undef local_22c
#undef local_228
#undef local_224
#undef local_220
#undef local_21c
#undef local_210
#undef local_1d8
#undef local_18c
#undef local_140
#undef local_f4
#undef local_a8
#undef local_5c
#undef DAT_01678230
#undef DAT_01678234
#undef DAT_01678238
#undef DAT_0167827c
#undef DAT_01678280
#undef DAT_01678284
#undef _DAT_01678300
#define DAT_01678230 (*(undefined4 *)GIMG(0x1678230))
#define DAT_01678234 (*(undefined4 *)GIMG(0x1678234))
#define DAT_01678238 (*(undefined4 *)GIMG(0x1678238))
#define DAT_0167827c (*(undefined4 *)GIMG(0x167827c))
#define DAT_01678280 (*(undefined4 *)GIMG(0x1678280))
#define DAT_01678284 (*(undefined4 *)GIMG(0x1678284))

// FUN_00a91860 @ 0x00a91860 (SporeApp(V2).c:1055821) [frame, vcall_this]
void FUN_00a91860(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x68);
  void *_Src;
  char cVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 *puVar8;
  float fVar9;
#define local_65 GHIDRA_FVAR(byte, 0x65)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(void *, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define afStack_24 GHIDRA_FARR(float, [4], 0x24)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  puVar8 = *(undefined4 **)((int)this + 0x11c);
  while ((puVar8 != *(undefined4 **)((int)this + 0x120) &&
         ((*(uint *)puVar8[1] & DAT_01565030) == 0))) {
    puVar8 = puVar8 + 6;
  }
  _Src = *(void **)((int)this + 0x148);
  iVar5 = *(int *)((int)this + 0x144);
  uVar2 = ((*(int *)((int)this + 0xc0) - *(int *)((int)this + 0xbc)) / 0x4c) *
          *(int *)((int)this + 0x158);
  local_64 = puVar8;
  if (uVar2 < (uint)((int)_Src - iVar5) || uVar2 - ((int)_Src - iVar5) == 0) {
    local_5c = (void *)(uVar2 + iVar5);
    memcpy(local_5c,_Src,0);
    *(int *)((int)this + 0x148) = (int)local_5c + (*(int *)((int)this + 0x148) - (int)_Src);
  }
  else {
    local_65 = 0;
    FUN_004c10e0((void *)((int)this + 0x144),_Src,(iVar5 - (int)_Src) + uVar2,&local_65);
  }
  if (puVar8 != *(undefined4 **)((int)this + 0x120)) {
    local_65 = (byte)(*(uint *)(*(int *)((int)this + 0x14) + 8) >> 0xf) & 1;
    if (puVar8[2] == 0) {
      local_60 = 0;
    }
    else {
      local_60 = *(int *)((int)this + 0x130) + puVar8[3];
    }
    if (param_1 < param_2) {
      iVar5 = param_1 * 0x4c;
      do {
        if (puVar8[4] == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)((int)this + 0x158) * param_1 + puVar8[5] + *(int *)((int)this + 0x144);
        }
        local_5c = (void *)param_1;
        cVar1 = (**(code **)(*(int *)*puVar8 + 0x10))
                          ((void *)(*puVar8), *(int *)((int)this + 0xbc) + iVar5 + 4,&local_4c,&local_40,&local_34,
                           local_60,iVar3);
        if (cVar1 != '\0') {
          fVar9 = *(float *)(puVar8[1] + 0x20);
          if (local_65 != 0) {
            fVar9 = *(float *)(iVar5 + 0x10 + *(int *)((int)this + 0xbc)) * fVar9;
          }
          local_4c = local_40 * fVar9 + local_4c;
          fStack_50 = fStack_28 * local_34;
          fStack_44 = fStack_38 * fVar9 + fStack_44;
          fStack_48 = fStack_3c * fVar9 + fStack_48;
          fStack_54 = local_34 * local_34;
          fStack_58 = fStack_2c * fStack_28;
          afStack_24[0] = 1.0 - (fStack_2c * fStack_2c + fStack_30 * fStack_30) * 2.0;
          afStack_24[1] = (fStack_58 + fStack_30 * local_34) * 2.0;
          afStack_24[2] = (fStack_2c * local_34 - fStack_30 * fStack_28) * 2.0;
          afStack_24[3] = (fStack_30 * local_34 - fStack_58) * 2.0;
          fStack_14 = 1.0 - (fStack_2c * fStack_2c + fStack_54) * 2.0;
          puVar4 = (ushort *)(*(int *)((int)this + 0xbc) + iVar5);
          fStack_10 = (fStack_50 + fStack_30 * fStack_2c) * 2.0;
          fStack_c = (fStack_30 * fStack_28 + fStack_2c * local_34) * 2.0;
          fStack_8 = (fStack_30 * fStack_2c - fStack_50) * 2.0;
          fStack_4 = 1.0 - (fStack_30 * fStack_30 + fStack_54) * 2.0;
          *puVar4 = *puVar4 | 2;
          pfVar6 = afStack_24;
          pfVar7 = (float *)(puVar4 + 10);
          for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
            *pfVar7 = *pfVar6;
            pfVar6 = pfVar6 + 1;
            pfVar7 = pfVar7 + 1;
          }
          puVar4[1] = puVar4[1] + 1;
          puVar4 = (ushort *)(*(int *)((int)this + 0xbc) + iVar5);
          *(float *)(puVar4 + 2) = local_4c;
          *(float *)(puVar4 + 4) = fStack_48;
          *puVar4 = *puVar4 | 4;
          puVar4[1] = puVar4[1] + 1;
          *(float *)(puVar4 + 6) = fStack_44;
          puVar8 = local_64;
        }
        param_1 = (int)local_5c + 1;
        iVar5 = iVar5 + 0x4c;
      } while (param_1 < param_2);
    }
  }
  return;
}
#undef local_65
#undef local_64
#undef local_60
#undef local_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef local_4c
#undef fStack_48
#undef fStack_44
#undef local_40
#undef fStack_3c
#undef fStack_38
#undef local_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef afStack_24
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00a91bc0 @ 0x00a91bc0 (SporeApp(V2).c:1055946) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00a91bc0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00a91de1();
  uint uVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  ushort *puVar5;
  char cVar6;
  undefined1 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  uint *puVar12;
  uint *puVar13;
#define auStack_20 GHIDRA_FARR(uint, [2], 0x20)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  if ((*(uint *)((int)param_1 + 0x28) >> 0xb & 1) != 0) {
    *(undefined4 *)((int)param_1 + 0xd4) = *(undefined4 *)(*(int *)((int)param_1 + 0x14) + 0xc);
    return;
  }
  iVar9 = *(int *)((int)param_1 + 0x14);
  if ((*(uint *)(iVar9 + 8) >> 0xe & 1) != 0) {
    piVar8 = (int *)(**(code **)(**(int **)((int)param_1 + 0x1c) + 0x30))((void *)(*(int *)((int)param_1 + 0x1c)));
    iVar9 = (**(code **)(*piVar8 + 0x70))
                      ((void *)(piVar8), *(undefined1 *)(*(int *)((int)param_1 + 0x14) + 0x14),
                       *(undefined4 *)(*(int *)((int)param_1 + 0x14) + 0x10),
                       *(undefined4 *)((int)param_1 + 0x18));
  }
  uVar1 = *(uint *)(iVar9 + 8);
  if ((uVar1 & 0x100) == 0) {
    *(uint *)((int)param_1 + 0x28) = *(uint *)((int)param_1 + 0x28) & 0xffffbfff;
  }
  else {
    *(uint *)((int)param_1 + 0x28) = *(uint *)((int)param_1 + 0x28) | 0x4000;
  }
  puVar12 = (uint *)(iVar9 + 0x138);
  puVar13 = auStack_20;
  for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar13 = *puVar12;
    puVar12 = puVar12 + 1;
    puVar13 = puVar13 + 1;
  }
  uVar2 = *(uint *)((int)param_1 + 0xf0);
  uVar3 = *(uint *)((int)param_1 + 0xf4);
  cVar6 = (char)(uStack_18 >> 8);
  if ((uVar2 & uVar3) == 0xffffffff) {
    if (auStack_20[0] == 0 && auStack_20[1] == 0) goto LAB_00a91de1;
  }
  else if ((((uVar1 & 0x100) == 0) && (cVar6 == '\x0f')) && ((uStack_8 & uStack_4) != 0xffffffff)) {
    uStack_8 = uVar2;
    uStack_4 = uVar3;
    if (uVar2 == 0 && uVar3 == 0) goto LAB_00a91de1;
  }
  else {
    auStack_20[0] = uVar2;
    auStack_20[1] = uVar3;
    if (uVar2 == 0 && uVar3 == 0) goto LAB_00a91de1;
  }
  uStack_18 = CONCAT31((int3)(uStack_18 >> 8),-((uVar1 & 0x100) != 0)) & 0xffffff09 | 0x40000;
  if (cVar6 == '\x0f') {
    if ((((uVar1 & 0x100) == 0) && ((uStack_8 & uStack_4) != 0xffffffff)) &&
       ((uVar2 & uVar3) != 0xffffffff)) {
      auStack_20[0] = *(uint *)(iVar9 + 0x138);
      auStack_20[1] = *(uint *)(iVar9 + 0x13c);
      uStack_8 = uVar2;
      uStack_4 = uVar3;
    }
    piVar8 = (int *)(**(code **)(**(int **)((int)param_1 + 0x1c) + 0x30))((void *)(*(int *)((int)param_1 + 0x1c)));
    piVar8 = (int *)(**(code **)(*piVar8 + 0x14))((void *)(piVar8));
    uVar7 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8), auStack_20[0],auStack_20[1],uStack_18 & 0xff);
    uStack_18 = CONCAT31(GHIDRA_PART(uint3, uStack_18, 1),uVar7);
  }
  piVar8 = (int *)(**(code **)(**(int **)((int)param_1 + 0x1c) + 0x20))((void *)(*(int *)((int)param_1 + 0x1c)));
  if ((uVar1 & 0x100) == 0) {
    pcVar11 = *(code **)(*piVar8 + 0x18);
    iVar9 = (int)param_1 + 0xc;
  }
  else {
    pcVar11 = *(code **)(*piVar8 + 0x2c);
    iVar9 = (int)param_1 + 0x10;
  }
  (*pcVar11)(iVar9,auStack_20,(int *)((int)param_1 + 0xec));
  iVar9 = *(int *)((int)param_1 + 0xec);
  if (-1 < iVar9) {
    if ((((*(uint *)((int)param_1 + 0x28) & 1) != 0) &&
        ((*(uint *)((int)param_1 + 0x28) >> 1 & 1) != 0)) &&
       ((0 < *(int *)((int)param_1 + 0xd4) &&
        (*(int *)((int)param_1 + 0xd4) == *(int *)((int)param_1 + 0xd0))))) {
      if ((uVar1 & 0x100) == 0) {
        pcVar11 = *(code **)(*piVar8 + 0x24);
      }
      else {
        pcVar11 = *(code **)(*piVar8 + 0x38);
      }
      (*pcVar11)(iVar9,1);
    }
    *(undefined1 *)((int)param_1 + 0xf8) = (undefined1)uStack_18;
    (**(code **)(*piVar8 + 0x10))((void *)(piVar8), uStack_18 & 0xff,(int)param_1 + 0xf9);
    *(undefined4 *)((int)param_1 + 0xd4) = *(undefined4 *)(*(int *)((int)param_1 + 0x14) + 0xc);
  }
LAB_00a91de1: ;
  if (*(int *)((int)param_1 + 0xec) < 0) {
    *(undefined4 *)((int)param_1 + 0xd4) = 0;
    FUN_00a8d350(param_1,'\0');
    pvVar4 = *(void **)((int)param_1 + 0xa8);
    puVar5 = *(ushort **)((int)param_1 + 0xac);
    FUN_00a8a0a0(puVar5,puVar5,pvVar4);
    iVar9 = (int)((ulonglong)((longlong)((int)puVar5 - (int)pvVar4) * -0x6bca1af3) >> 0x20);
    *(int *)((int)param_1 + 0xac) =
         *(int *)((int)param_1 + 0xac) + ((iVar9 >> 5) - (iVar9 >> 0x1f)) * 0x4c;
  }
  return;
}
#undef auStack_20
#undef uStack_18
#undef uStack_8
#undef uStack_4

// FUN_00a921c0 @ 0x00a921c0 (SporeApp(V2).c:1056194) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00a921c0_ghidra(int *param_1)
{
  int *piVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  
  (**(code **)(*param_1 + 0xc))((void *)(param_1), 1);
  if ((int *)param_1[0x57] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x57] + 0xc))();
    piVar1 = (int *)param_1[0x57];
    if (piVar1 != (int *)0x0) {
      param_1[0x57] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[0x58] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x58] + 0xc))();
    piVar1 = (int *)param_1[0x58];
    if (piVar1 != (int *)0x0) {
      param_1[0x58] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[0x59] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x59] + 0xc))();
    piVar1 = (int *)param_1[0x59];
    if (piVar1 != (int *)0x0) {
      param_1[0x59] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  iVar4 = param_1[9];
  if (iVar4 != 0) {
    FUN_007d4ae0(iVar4);
    FUN_00f47380(iVar4);
    param_1[9] = 0;
  }
  if ((*(char *)(param_1[5] + 0x14) != '\0') &&
     (iVar4 = param_1[0x37] - param_1[0x36] >> 2, 0 < iVar4)) {
    iVar5 = 0;
    do {
      (**(code **)(**(int **)(param_1[0x36] + iVar5 * 4) + 4))((void *)(*(int *)(param_1[0x36] + iVar5 * 4)));
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  FUN_00a8c4e0(param_1 + 0x36,(int *)param_1[0x36],(int *)param_1[0x37]);
  FUN_00a8d020(param_1 + 0x47,(int *)param_1[0x47],(int *)param_1[0x48]);
  pvVar2 = (void *)param_1[0x4d];
  pvVar3 = (void *)param_1[0x4c];
  memcpy(pvVar3,pvVar2,0);
  param_1[0x4d] = (int)pvVar3 + (param_1[0x4d] - (int)pvVar2);
  pvVar2 = (void *)param_1[0x52];
  pvVar3 = (void *)param_1[0x51];
  memcpy(pvVar3,pvVar2,0);
  param_1[0x52] = (int)pvVar3 + (param_1[0x52] - (int)pvVar2);
  return;
}

// FUN_00a92360 @ 0x00a92360 (SporeApp(V2).c:1056257) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00a92360_ghidra(void *this, undefined4 param_1)
{
  void *pvVar1;
  ushort *puVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  
  if ((*(byte *)((int)this + 0x28) & 1) != 0) {
    *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) & 0xfffffffe;
    piVar3 = (int *)((int)this + 0xd8);
    iVar6 = *(int *)((int)this + 0xdc) - *(int *)((int)this + 0xd8) >> 2;
    iVar5 = 0;
    if (0 < iVar6) {
      do {
        (**(code **)(**(int **)(*piVar3 + iVar5 * 4) + 0xc))((void *)(*(int *)(*piVar3 + iVar5 * 4)), param_1);
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar6);
    }
    if (*(char *)(*(int *)((int)this + 0x14) + 0x14) == '\0') {
      FUN_00a8c4e0(piVar3,(int *)*piVar3,*(int **)((int)this + 0xdc));
    }
    *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) & 0xffffefff;
    FUN_00a8d350(this,'\0');
    if (-1 < *(int *)((int)this + 0xec)) {
      if ((*(uint *)((int)this + 0x28) >> 0xe & 1) == 0) {
        piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x1c) + 0x20))((void *)(*(int *)((int)this + 0x1c)));
        pcVar4 = *(code **)(*piVar3 + 0x1c);
      }
      else {
        piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x1c) + 0x20))((void *)(*(int *)((int)this + 0x1c)));
        pcVar4 = *(code **)(*piVar3 + 0x30);
      }
      (*pcVar4)(*(undefined4 *)((int)this + 0xec));
      *(undefined4 *)((int)this + 0xec) = 0xffffffff;
    }
    pvVar1 = *(void **)((int)this + 0xa8);
    puVar2 = *(ushort **)((int)this + 0xac);
    FUN_00a8a0a0(puVar2,puVar2,pvVar1);
    iVar5 = (int)((ulonglong)((longlong)((int)puVar2 - (int)pvVar1) * -0x6bca1af3) >> 0x20);
    *(int *)((int)this + 0xac) =
         *(int *)((int)this + 0xac) + ((iVar5 >> 5) - (iVar5 >> 0x1f)) * 0x4c;
  }
  return;
}

// FUN_00a92b80 @ 0x00a92b80 (SporeApp(V2).c:1056307) [vcall_this]
bool FUN_00a92b80(void *this, int param_1, int *param_2)
{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  
  if (param_1 == 3) {
    if (((*(uint *)((int)this + 0x28) >> 0xd & 1) != 0) ||
       ((*(uint *)(*(int *)((int)this + 0x14) + 8) >> 0xe & 1) != 0)) {
      iVar9 = *(int *)((int)this + 0x14);
      if ((*(uint *)(iVar9 + 8) >> 0xe & 1) != 0) {
        piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x1c) + 0x30))((void *)(*(int *)((int)this + 0x1c)));
        iVar9 = (**(code **)(*piVar5 + 0x70))
                          ((void *)(piVar5), *(undefined1 *)(*(int *)((int)this + 0x14) + 0x14),
                           *(undefined4 *)(*(int *)((int)this + 0x14) + 0x10),
                           *(undefined4 *)((int)this + 0x18));
      }
      iVar11 = -1;
      iVar6 = -1;
      iVar8 = 0;
      if (0 < param_2[3]) {
        puVar10 = (uint *)(param_2 + 6);
        do {
          if (*puVar10 == (uint)*(byte *)(iVar9 + 0x158)) {
            iVar11 = param_2[(iVar8 + 1) * 4];
            iVar6 = param_2[(iVar8 + 1) * 4 + 1];
            break;
          }
          iVar8 = iVar8 + 1;
          puVar10 = puVar10 + 4;
        } while (iVar8 < param_2[3]);
      }
      if ((*(int *)((int)this + 0xf0) != iVar11) || (*(int *)((int)this + 0xf4) != iVar6)) {
        *(int *)((int)this + 0xf4) = iVar6;
        uVar1 = *(uint *)((int)this + 0x28);
        *(int *)((int)this + 0xf0) = iVar11;
        if (((uVar1 & 1) != 0) && (((uVar1 >> 0xd & 1) != 0 || ((uVar1 >> 0xc & 1) != 0)))) {
          FUN_00a89490((int)this);
          FUN_00a91bc0(this);
        }
      }
      if ((*(uint *)(*(int *)((int)this + 0x14) + 8) >> 0xe & 1) == 0) {
        return true;
      }
    }
  }
  else if (param_1 == 4) {
    *(int **)((int)this + 0x118) = param_2;
    if (param_2[3] == 3) {
      *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) | 0x10;
    }
    else {
      *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) & 0xffffffef;
    }
    if (*(int *)(*(int *)((int)this + 0x118) + 0xc) != 6) {
      *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) & 0xffffffdf;
      return true;
    }
    *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) | 0x20;
    return true;
  }
  iVar9 = 0;
  iVar11 = *(int *)((int)this + 0xdc) - *(int *)((int)this + 0xd8) >> 2;
  bVar2 = false;
  if (0 < iVar11) {
    do {
      cVar4 = (**(code **)(**(int **)(*(int *)((int)this + 0xd8) + iVar9 * 4) + 0x24))
                        ((void *)(*(int *)(*(int *)((int)this + 0xd8) + iVar9 * 4)), param_1,param_2);
      if ((cVar4 != '\0') || (bVar3 = false, bVar2)) {
        bVar3 = true;
      }
      bVar2 = bVar3;
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar11);
  }
  if (*(int *)((int)this + 0x24) == 0) {
    puVar7 = (undefined2 *)DoAllocateBuckets_e68c90(0xd8,"Swarm",0);
    if (puVar7 == (undefined2 *)0x0) {
      puVar7 = (undefined2 *)0x0;
    }
    else {
      puVar7 = FUN_007d55e0(puVar7);
    }
    *(undefined2 **)((int)this + 0x24) = puVar7;
  }
  iVar9 = *(int *)((int)this + 0x24);
  piVar5 = *(int **)(iVar9 + 0xb4 + param_1 * 4);
  if (param_2 != piVar5) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)(iVar9 + 0xb4 + param_1 * 4) = param_2;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  return bVar2;
}

// FUN_00a92d90 @ 0x00a92d90 (SporeApp(V2).c:1056417) [ci_lift, frame, vcall_this, vcall_unknown_this]
int FUN_00a92d90_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0xa8);
  float fVar1;
  byte bVar2;
  uint uVar3;
  float *pfVar4;
  int *piVar5;
  float fVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define piStack_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define iStack_94 GHIDRA_FVAR(int, 0x94)
#define piStack_90 GHIDRA_FVAR(int *, 0x90)
#define iStack_8c GHIDRA_FVAR(int, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_40 GHIDRA_FARR(int, [2], 0x40)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define local_28 GHIDRA_FVAR(undefined8, 0x28)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_9c = *(int *)((int)this + 0xd0);
  piVar9 = (int *)((int)this + 0xbc);
  iVar11 = *(int *)((int)this + 0x14);
  iVar12 = (*(int *)((int)this + 0xc0) - *(int *)((int)this + 0xbc)) / 0x4c;
  local_a4 = *(float *)((int)this + 0xd4);
  if ((*(uint *)(iVar11 + 8) & 1) == 0) {
    if (param_1 != 0) {
      if ((*(uint *)(iVar11 + 8) >> 0xd & 1) == 0) {
        local_98 = (float)(local_9c + param_1);
      }
      else {
        local_98 = (float)((*(int *)(iVar11 + 0x18) + local_9c + 0xff + param_1 & 0xffffff00U) -
                          *(int *)(iVar11 + 0x18));
      }
      pfVar4 = &local_a4;
      if ((int)local_98 <= (int)local_a4) {
        pfVar4 = &local_98;
      }
      local_a4 = *pfVar4;
    }
    if (*(byte *)(iVar11 + 0x1c) < 3) {
      if (*(int *)(iVar11 + 0x160) < 1) {
        FUN_00a8d450(this,*(undefined4 *)((int)this + 0xd4),local_9c,(int)local_a4);
      }
      else {
        FUN_00a8dea0(this,*(undefined4 *)((int)this + 0xd4),local_9c,(int)local_a4);
      }
    }
    else {
      FUN_00a8e7c0(this,*(undefined4 *)((int)this + 0xd4),local_9c,(int)local_a4);
    }
  }
  else {
    FUN_00a8f6a0(this,&local_54);
  }
  fVar1 = (float)((*(int *)((int)this + 0xc0) - *piVar9) / 0x4c);
  if (iVar12 < (int)fVar1) {
    if (*(int *)((int)this + 0x11c) != *(int *)((int)this + 0x120)) {
      FUN_00a91860(this,iVar12,(int)fVar1);
    }
    uVar3 = *(uint *)(*(int *)((int)this + 0x14) + 8);
    if (((uVar3 >> 4 & 1) != 0) || ((uVar3 >> 6 & 1) != 0)) {
      FUN_00a88800(this,iVar12,fVar1);
    }
    if ((*(uint *)(*(int *)((int)this + 0x14) + 8) >> 5 & 1) != 0) {
      FUN_00a88d50(this,iVar12,(int)fVar1);
    }
  }
  *(float *)((int)this + 0xd0) = local_a4;
  local_28 = CONCAT44(GHIDRA_PART(uint, local_28, 4),(undefined4)local_28);
  if (((*(int *)(*(int *)((int)this + 0x14) + 0x15c) != 0) &&
      (local_28 = CONCAT44(GHIDRA_PART(uint, local_28, 4),(undefined4)local_28), 0 < (int)local_a4)) &&
     (local_28 = CONCAT44(GHIDRA_PART(uint, local_28, 4),(undefined4)local_28),
     local_a4 == *(float *)((int)this + 0xd4))) {
    piVar5 = (int *)GetServer();
    if (piVar5 != (int *)0x0) {
      local_28 = cDistributeEffect_GetResourceID((int)this);
      local_6c = (undefined4)((ulonglong)local_28 >> 0x20);
      local_40[0] = (*(int *)((int)this + 0xc0) - *piVar9) / 0x4c;
      local_38 = *piVar9;
      local_20 = *(undefined4 *)((int)this + 400);
      local_18 = *(undefined4 *)((int)this + 0x194);
      local_8 = 0;
      local_10 = 0;
      local_30 = this;
      (**(code **)(*piVar5 + 0x14))((void *)(piVar5), *(undefined4 *)(*(int *)((int)this + 0x14) + 0x15c),local_40,0);
    }
    if (((*(uint *)((int)this + 0x28) >> 2 & 1) == 0) &&
       ((*(uint *)((int)this + 0x28) >> 0xd & 1) == 0)) {
      (**(code **)(*(int *)this + 0xc))((void *)(this), 0);
    }
  }
  if ((*(uint *)((int)this + 0x28) >> 2 & 1) == 0) {
    if ((*(int *)((int)this + 0xd0) == *(int *)((int)this + 0xd4)) &&
       (0 < *(int *)((int)this + 0xd0))) {
      piVar5 = (int *)((int)this + 0xa8);
      FUN_00a8cf50(piVar5,piVar9);
      FUN_00a8cfe0(piVar9);
      if (-1 < *(int *)((int)this + 0xec)) {
        FUN_006e9530((uint *)&fStack_88);
        iVar11 = (*(int *)((int)this + 0xac) - *piVar5) / 0x4c;
        fStack_a8 = 0.0;
        if (0 < iVar11) {
          iVar12 = 0;
          do {
            fVar1 = *(float *)(*piVar5 + 4 + iVar12);
            iVar8 = *piVar5 + iVar12;
            if (fVar1 < fStack_88) {
              fStack_88 = fVar1;
            }
            if (fStack_7c < *(float *)(iVar8 + 4)) {
              fStack_7c = *(float *)(iVar8 + 4);
            }
            if (*(float *)(iVar8 + 8) < fStack_84) {
              fStack_84 = *(float *)(iVar8 + 8);
            }
            if (fStack_78 < *(float *)(iVar8 + 8)) {
              fStack_78 = *(float *)(iVar8 + 8);
            }
            if (*(float *)(iVar8 + 0xc) < fStack_80) {
              fStack_80 = *(float *)(iVar8 + 0xc);
            }
            if (fStack_74 < *(float *)(iVar8 + 0xc)) {
              fStack_74 = *(float *)(iVar8 + 0xc);
            }
            fStack_68 = *(float *)(iVar8 + 0x10);
            if (*(float *)(iVar8 + 0x10) <= fStack_a8) {
              fStack_68 = fStack_a8;
            }
            iVar12 = iVar12 + 0x4c;
            iVar11 = iVar11 + -1;
            fStack_a8 = fStack_68;
          } while (iVar11 != 0);
        }
        piVar9 = (int *)(**(code **)(**(int **)((int)this + 0x1c) + 0x20))((void *)(*(int *)((int)this + 0x1c)));
        if ((*(uint *)(*(int *)((int)this + 0x14) + 8) >> 8 & 1) == 0) {
          (**(code **)(*piVar9 + 0x20))((void *)(piVar9), *(undefined4 *)((int)this + 0xec),&fStack_88,fStack_a8);
          pcVar10 = *(code **)(*piVar9 + 0x24);
        }
        else {
          (**(code **)(*piVar9 + 0x34))((void *)(piVar9));
          pcVar10 = *(code **)(*piVar9 + 0x38);
        }
        (*pcVar10)(*(undefined4 *)((int)this + 0xec),(byte)(*(uint *)((int)this + 0x28) >> 1) & 1);
      }
    }
  }
  else {
    piVar5 = (int *)((int)this + 0xd8);
    iVar11 = *(int *)((int)this + 0xdc) - *(int *)((int)this + 0xd8) >> 2;
    fVar1 = (float)((*(int *)((int)this + 0xc0) - *piVar9) / 0x4c);
    local_98 = fVar1;
    for (fVar6 = fVar1; (int)fVar6 < iVar11; fVar6 = (float)((int)fVar6 + 1)) {
      (**(code **)(**(int **)(*piVar5 + (int)fVar6 * 4) + 0xc))((void *)(*(int *)(*piVar5 + (int)fVar6 * 4)), 0);
      if (*(char *)(*(int *)((int)this + 0x14) + 0x14) != '\0') {
        (**(code **)(**(int **)(*piVar5 + (int)fVar6 * 4) + 4))((void *)(*(int *)(*piVar5 + (int)fVar6 * 4)));
      }
    }
    piVar9 = *(int **)((int)this + 0xdc);
    iVar12 = *piVar5;
    if ((uint)((int)piVar9 - iVar12 >> 2) < (uint)fVar1) {
      piStack_a0 = (int *)0x0;
      FUN_00a8c690(piVar5,piVar9,(void *)((int)fVar1 - ((int)piVar9 - iVar12 >> 2)),
                   (int *)&piStack_a0);
    }
    else {
      FUN_00a8c4e0(piVar5,(int *)(iVar12 + (int)fVar1 * 4),piVar9);
    }
    if (iVar11 <= (int)fVar1) {
      iVar12 = 0;
      if (0 < iVar11) {
        fStack_a8 = 0.0;
        do {
          piStack_a0 = *(int **)(*piVar5 + iVar12 * 4);
          (**(code **)(*piStack_a0 + 0x18))
                    ((void *)(piStack_a0), *(int *)((int)this + 0xbc) + (int)fStack_a8,(int)this + 100);
          fStack_a8 = (float)((int)fStack_a8 + 0x4c);
          iVar12 = iVar12 + 1;
        } while (iVar12 < iVar11);
      }
      piVar9 = *(int **)((int)this + 0xd4);
      iStack_8c = 0;
      piStack_a0 = piVar9;
      if (*(int *)((int)this + 0x194) != 0) {
        piStack_a0 = (int *)(*(int *)((int)this + 0x194) * (int)piVar9);
        iStack_8c = *(int *)((int)this + 400) * (int)piVar9;
      }
      if (iVar11 < (int)local_98) {
        iStack_94 = local_54 + iVar11 * 0x18;
        iVar12 = iVar11 * 0x4c;
        do {
          piVar9 = (int *)(*(int *)((int)this + 0xd8) + iVar11 * 4);
          piVar5 = FUN_00a714f0(*(void **)((int)this + 0x1c),
                                (uint)*(byte *)(*(int *)((int)this + 0x14) + 0x14),
                                *(uint *)(*(int *)((int)this + 0x14) + 0x10),
                                *(int *)((int)this + 0x18));
          piStack_90 = (int *)*piVar9;
          if (piVar5 != piStack_90) {
            if (piVar5 != (int *)0x0) {
              (**(code **)(*piVar5 + 0x34))((void *)(piVar5));
            }
            *piVar9 = (int)piVar5;
            if (piStack_90 != (int *)0x0) {
              (**(code **)(*piStack_90 + 0x38))((void *)(piStack_90));
            }
          }
          (**(code **)(*(int *)*piVar9 + 0x28))((void *)(*piVar9), (byte)(*(uint *)((int)this + 0x28) >> 1) & 1);
          if ((*(uint *)(*(int *)((int)this + 0x14) + 8) >> 0xe & 1) != 0) {
            *(uint *)(*piVar9 + 0x28) = *(uint *)(*piVar9 + 0x28) | 0x800;
          }
          if ((*(char *)(*(int *)((int)this + 0x14) + 0x14) != '\0') &&
             (*(int *)((int)this + 0x24) != 0)) {
            FUN_00a88640(*(int *)((int)this + 0x24),(int *)*piVar9);
          }
          if (iStack_58 != local_54) {
            (**(code **)(*(int *)*piVar9 + 0x1c))((void *)(*piVar9), 0x11,local_98,6);
            puVar7 = *(undefined4 **)((int)this + 0x118);
            if (puVar7 == (undefined4 *)0x0) {
              puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Swarm",0);
              if (puVar7 == (undefined4 *)0x0) {
                puVar7 = (undefined4 *)0x0;
              }
              else {
                bVar2 = *(byte *)(*(int *)((int)this + 0x14) + 0x1c);
                puVar7[1] = &PTR_FUN_013ef094;
                puVar7[2] = 0;
                *puVar7 = &PTR_FUN_014582dc;
                puVar7[1] = &PTR_LAB_014188c0;
                puVar7[3] = (uint)bVar2;
                puVar7[4] = (int)this + 0x2c;
              }
            }
            (**(code **)(*(int *)*piVar9 + 0x24))((void *)(*piVar9), 4,puVar7);
          }
          fStack_74 = (float)((int)piStack_90 + iVar11);
          fStack_70 = local_a4;
          (**(code **)(*(int *)*piVar9 + 0x20))((void *)(*piVar9), 4,&fStack_74,2);
          (**(code **)(*(int *)*piVar9 + 0x18))((void *)(*piVar9), *(int *)((int)this + 0xbc) + iVar12,(int)this + 100)
          ;
          fStack_70 = *(float *)(*(int *)((int)this + 0xbc) + 0x44 + iVar12) *
                      *(float *)((int)this + 0x180);
          iVar8 = *(int *)((int)this + 0xbc) + iVar12;
          fStack_80 = *(float *)(iVar8 + 0x38) * *(float *)((int)this + 0x170);
          fStack_7c = *(float *)(iVar8 + 0x3c) * *(float *)((int)this + 0x174);
          fStack_78 = *(float *)(iVar8 + 0x40) * *(float *)((int)this + 0x178);
          (**(code **)(*(int *)*piVar9 + 0x1c))((void *)(*piVar9), 4,&fStack_70,1);
          (**(code **)(*(int *)*piVar9 + 0x1c))((void *)(*piVar9), 5,&iStack_8c,3);
          (**(code **)(*(int *)*piVar9 + 8))((void *)(*piVar9), 0);
          iStack_94 = iStack_94 + 0x18;
          iVar11 = iVar11 + 1;
          iVar12 = iVar12 + 0x4c;
        } while (iVar11 < (int)local_98);
      }
    }
  }
  iVar11 = (int)local_a4 - local_9c;
  if ((local_54 != 0) && (*(int *)(local_54 + -4) != 0)) {
    FUN_00f47380(local_54);
  }
  return iVar11;
}
#undef fStack_a8
#undef local_a4
#undef piStack_a0
#undef local_9c
#undef local_98
#undef iStack_94
#undef piStack_90
#undef iStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef local_6c
#undef fStack_68
#undef iStack_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_40
#undef local_38
#undef local_30
#undef local_28
#undef local_20
#undef local_18
#undef local_10
#undef local_8

// FUN_00a934e0 @ 0x00a934e0 (SporeApp(V2).c:1056709) [ci_lift, code_label, vcall_this, vcall_unknown_this]
uint FUN_00a934e0_ghidra(void *this, undefined4 param_1, double param_2_, uint param_3)
{
  float param_2 = (float)param_2_;
  extern uint LAB_00a93658();
  extern uint LAB_00a937b9();
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  
  *(float *)((int)this + 0x17c) =
       ((*(float *)((int)this + 0x188) - *(float *)((int)this + 0x184)) * param_2 +
       *(float *)((int)this + 0x184)) * *(float *)((int)this + 0x180);
  if (-1 < *(int *)((int)this + 0xec)) {
    if ((*(uint *)(*(int *)((int)this + 0x14) + 8) >> 8 & 1) == 0) {
      piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x1c) + 0x20))((void *)(*(int *)((int)this + 0x1c)));
      pcVar6 = *(code **)(*piVar2 + 0x28);
    }
    else {
      piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x1c) + 0x20))((void *)(*(int *)((int)this + 0x1c)));
      pcVar6 = *(code **)(*piVar2 + 0x3c);
    }
    (*pcVar6)(*(undefined4 *)((int)this + 0xec),(int)this + 0x170,*(undefined4 *)((int)this + 0x17c)
             );
  }
  uVar3 = *(uint *)((int)this + 0x130);
  if ((uVar3 != *(uint *)((int)this + 0x134)) && ((*(uint *)((int)this + 0x28) >> 6 & 1) == 0)) {
    puVar8 = *(undefined4 **)((int)this + 0x11c);
    if (puVar8 != *(undefined4 **)((int)this + 0x120)) {
      do {
        uVar3 = (**(code **)(*(int *)*puVar8 + 0x20))
                          ((void *)(*puVar8), puVar8[1],(int)this + 0x2c,(int)this + 100,
                           puVar8[3] + *(int *)((int)this + 0x130));
        puVar8 = puVar8 + 6;
      } while (puVar8 != *(undefined4 **)((int)this + 0x120));
    }
    *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) | 0x40;
  }
  if (((*(int **)((int)this + 0x15c) != (int *)0x0) &&
      (uVar3 = *(uint *)((int)this + 0x28) >> 10, (uVar3 & 1) == 0)) &&
     (uVar3 = (**(code **)(**(int **)((int)this + 0x15c) + 0x10))((void *)(*(int *)((int)this + 0x15c))),
     *(uint *)((int)this + 0x168) != uVar3)) {
    *(uint *)((int)this + 0x168) = uVar3;
    uVar3 = FUN_00a8d350(this,'\x01');
    *(undefined4 *)((int)this + 0x16c) = 0;
  }
  uVar1 = param_3;
  if (*(int *)((int)this + 0xd4) != *(int *)((int)this + 0xd0)) {
    if ((*(uint *)(*(int *)((int)this + 0x14) + 8) >> 0xc & 1) == 0) {
      if (*(int *)(param_3 + 0x38) == 0) {
        uVar3 = *(uint *)(*(int *)((int)this + 0x20) + 0x18);
      }
      else {
        uVar3 = *(int *)(param_3 + 0x38) - *(int *)(param_3 + 0x34);
        param_3 = uVar3;
        if ((int)uVar3 < 1) goto LAB_00a93658;
        puVar4 = (uint *)(*(int *)((int)this + 0x20) + 0x18);
        if ((int)uVar3 < (int)*puVar4) {
          puVar4 = &param_3;
        }
        uVar3 = *puVar4;
      }
      uVar3 = FUN_00a92d90(this,uVar3);
      *(int *)(uVar1 + 0x34) = *(int *)(uVar1 + 0x34) + uVar3;
    }
    else {
      uVar3 = FUN_00a92d90(this,0);
    }
  }
LAB_00a93658: ;
  if ((*(int *)((int)this + 0xd4) == *(int *)((int)this + 0xd0)) &&
     (uVar3 = *(uint *)((int)this + 0x14), -1 < *(int *)(uVar3 + 0x10))) {
    if (*(char *)(uVar3 + 0x14) == '\0') {
      if ((*(int *)((int)this + 0x168) == 0) || ((*(uint *)(uVar3 + 8) >> 0xb & 1) != 0)) {
        iVar7 = 0;
        iVar5 = *(int *)((int)this + 0xdc) - *(int *)((int)this + 0xd8) >> 2;
        if (0 < iVar5) {
          do {
            uVar3 = (**(code **)(**(int **)(*(int *)((int)this + 0xd8) + iVar7 * 4) + 0x10))((void *)(*(int *)(*(int *)((int)this + 0xd8) + iVar7 * 4)));
            if ((char)uVar3 != '\0') goto LAB_00a937b9;
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar5);
        }
        uVar3 = (**(code **)(*(int *)this + 0xc))((void *)(this), 0);
      }
    }
    else if ((*(uint *)(uVar3 + 8) >> 0xe & 1) == 0) {
      iVar5 = 0;
      iVar7 = *(int *)((int)this + 0xdc) - *(int *)((int)this + 0xd8) >> 2;
      if (0 < iVar7) {
        do {
          uVar3 = (**(code **)(**(int **)(*(int *)((int)this + 0xd8) + iVar5 * 4) + 0x14))
                            ((void *)(*(int *)(*(int *)((int)this + 0xd8) + iVar5 * 4)), param_1,param_2,uVar1);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar7);
      }
      *(int *)(uVar1 + 8) =
           *(int *)(uVar1 + 8) + (*(int *)((int)this + 0xdc) - *(int *)((int)this + 0xd8) >> 2);
    }
    else if ((*(uint *)((int)this + 0x28) >> 0xc & 1) == 0) {
      uVar3 = FUN_00a91e40(this,param_1,param_2,uVar1);
    }
    else {
      uVar3 = cDistributeEffect_IsEmitMapDirty(**(int **)((int)this + 0xd8));
      if ((char)uVar3 != '\0') {
        iVar5 = 0;
        iVar7 = *(int *)((int)this + 0xdc) - *(int *)((int)this + 0xd8) >> 2;
        if (0 < iVar7) {
          do {
            uVar3 = (**(code **)(**(int **)(*(int *)((int)this + 0xd8) + iVar5 * 4) + 0x14))
                              ((void *)(*(int *)(*(int *)((int)this + 0xd8) + iVar5 * 4)), param_1,param_2,uVar1);
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar7);
        }
        *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) & 0xffffefff;
      }
    }
  }
LAB_00a937b9: ;
  if ((uVar1 != 0) && (-1 < *(int *)((int)this + 0xec))) {
    iVar5 = *(int *)((int)this + 0xac) - *(int *)((int)this + 0xa8);
    if ((*(uint *)(*(int *)((int)this + 0x14) + 8) >> 8 & 1) != 0) {
      *(int *)(uVar1 + 0x18) = *(int *)(uVar1 + 0x18) + iVar5 / 0x4c;
      iVar5 = *(int *)((int)this + 0xac) - *(int *)((int)this + 0xa8);
      *(int *)(uVar1 + 0x1c) = *(int *)(uVar1 + 0x1c) + (iVar5 / 0x4c) * *(int *)((int)this + 0x9c);
      *(undefined4 *)((int)this + 0x9c) = 0;
      return iVar5 * 0x6bca1af3;
    }
    *(int *)(uVar1 + 0x10) = *(int *)(uVar1 + 0x10) + iVar5 / 0x4c;
    iVar5 = *(int *)((int)this + 0xac) - *(int *)((int)this + 0xa8);
    uVar3 = iVar5 * 0x6bca1af3;
    *(int *)(uVar1 + 0x14) = *(int *)(uVar1 + 0x14) + (iVar5 / 0x4c) * *(int *)((int)this + 0x9c);
    *(undefined4 *)((int)this + 0x9c) = 0;
  }
  return uVar3;
}
