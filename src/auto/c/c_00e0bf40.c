/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e0bf40 @ 0x00e0bf40 (SporeApp(V2).c:1593923) [ci_lift, regvars, vcall_this]
void FUN_00e0bf40_ghidra(void *this, float *param_1, int *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int *piVar9;
  undefined *puVar10;
  int iVar11;
  int *piVar12;
  float fVar13;
  float fVar14;
  undefined4 unaff_retaddr;
  undefined4 uStack_10;
  
  pfVar8 = (float *)(**(code **)(*param_2 + 0x38))((void *)(param_2));
  fVar14 = *pfVar8;
  fVar1 = pfVar8[1];
  fVar2 = pfVar8[2];
  fVar3 = pfVar8[3];
  fVar4 = *param_1;
  fVar5 = param_1[1];
  fVar13 = (float)*(byte *)((int)(*(float *)((int)this + 0x218) * fVar5) + 0x280 + (int)this) *
           *(float *)((int)this + 0x220);
  piVar12 = (int *)((int)this + 4);
  uStack_10 = 1;
  pfVar8 = (float *)(**(code **)(*(int *)((int)this + 4) + 0x38))((void *)((int)this + 4));
  fVar6 = pfVar8[2];
  fVar7 = *pfVar8;
  piVar9 = (int *)FUN_0067dd10();
  puVar10 = (undefined *)(**(code **)(*piVar9 + 0x38))((void *)(piVar9));
  if (((puVar10 == &DAT_01654c02) || ((puVar10 == &DAT_01654c10 && (param_3 == '\0')))) &&
     ((fVar14 = (fVar2 - fVar14) * 2.0, fVar4 < fVar14 + fVar13 ||
      (((fVar6 - fVar7) - fVar13) - fVar14 < fVar4)))) {
    uStack_10 = 0;
  }
  fVar14 = (fVar3 - fVar1) * 0.5;
  if (((puVar10 != &DAT_01654c02) && ((puVar10 != &DAT_01654c10 || (param_3 != '\0')))) ||
     ((fVar14 <= fVar5 &&
      (iVar11 = (**(code **)(*piVar12 + 0x38))((void *)(piVar12)),
      fVar5 <= (*(float *)(iVar11 + 0xc) - *(float *)(iVar11 + 4)) - fVar14)))) {
    if ((fVar14 <= fVar5) &&
       (iVar11 = (**(code **)(*piVar12 + 0x38))((void *)(piVar12)),
       (*(float *)(iVar11 + 0xc) - *(float *)(iVar11 + 4)) - fVar14 < fVar5)) {
      (**(code **)(*piVar12 + 0x38))((void *)(piVar12));
    }
  }
  else {
    uStack_10 = 0;
  }
  (**(code **)(*param_2 + 0x7c))((void *)(param_2), 1,uStack_10);
  (**(code **)(*param_2 + 100))((void *)(param_2), fVar3 - fVar1,unaff_retaddr);
  return;
}

// FUN_00e0c1f0 @ 0x00e0c1f0 (SporeApp(V2).c:1593985) [vcall_this]
void FUN_00e0c1f0(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *param_1;
  fVar4 = 1.0 / SQRT(fVar1 * fVar1 + param_1[1] * param_1[1] + param_1[2] * param_1[2] + 1e-08);
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  *(float *)((int)this + 0x338) = fVar1 * fVar4;
  *(float *)((int)this + 0x33c) = fVar4 * fVar2;
  *(float *)((int)this + 0x340) = fVar4 * fVar3;
  (**(code **)(*(int *)((int)this + 4) + 0x90))((void *)((int)this + 4));
  (**(code **)(*(int *)this + 0x8c))((void *)(this));
  *(uint *)((int)this + 0x35c) = *(uint *)((int)this + 0x35c) | 3;
  return;
}

// FUN_00e0c2a0 @ 0x00e0c2a0 (SporeApp(V2).c:1594008) [vcall_this, vcall_this_var]
void FUN_00e0c2a0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  code *pcVar1;
  
  if (param_1 <= 0.0) {
    param_1 = 0.0;
  }
  if (1.0 <= param_1) {
    param_1 = 1.0;
  }
  pcVar1 = *(code **)(*(int *)((int)this + 4) + 0x90);
  *(float *)((int)this + 0x350) = (1.0 - param_1) * DAT_015a4c00;
  (*pcVar1)((void *)((int)this + 4));
  (**(code **)(*(int *)this + 0x8c))((void *)(this));
  *(uint *)((int)this + 0x35c) = *(uint *)((int)this + 0x35c) | 3;
  return;
}

// FUN_00e0c320 @ 0x00e0c320 (SporeApp(V2).c:1594031) [frame, vcall_this]
#undef _DAT_016a2068
#define _DAT_016a2068 (*(undefined4 *)GIMG(0x16a2068))
void FUN_00e0c320(void *this, int param_1_)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar10 = *(float *)((int)this + 0x990) - DAT_016a206c;
  fVar11 = *(float *)((int)this + 0x998) - DAT_016a206c;
  fVar7 = DAT_016a206c + *(float *)((int)this + 0x99c);
  fVar6 = DAT_016a206c + *(float *)((int)this + 0x994);
  *(float *)((int)this + 0x99c) = fVar7;
  fVar7 = fVar7 - fVar11;
  *(float *)((int)this + 0x994) = fVar6;
  fVar6 = fVar6 - fVar10;
  fVar8 = fVar7 * 2.0;
  *(float *)((int)this + 0x990) = fVar10;
  *(float *)((int)this + 0x998) = fVar11;
  fVar1 = _DAT_016a2068;
  fVar9 = fVar6;
  if (fVar6 < fVar8) {
    fVar9 = fVar8;
  }
  if (fVar9 < DAT_016a2064) {
    fVar9 = DAT_016a2064;
  }
  fVar10 = fVar6 * 0.5 + fVar10;
  *(float *)((int)this + 0x990) = fVar10 - fVar9 * 0.5;
  *(float *)((int)this + 0x994) = fVar9 * 0.5 + fVar10;
  fVar6 = fVar9;
  if (fVar1 < fVar9) {
    fVar6 = DAT_015a4bfc * 0.5;
  }
  *(float *)((int)this + 0x350) = fVar6 * 0.5;
  if (fVar9 <= fVar1) {
    fVar2 = (float10)fVar7 * (float10)0.5 + (float10)fVar11;
    fVar3 = (float10)(fVar6 * 0.5) + (float10)*(float *)((int)this + 0x990);
    fVar4 = (float10)fcos(fVar2);
    fVar5 = (float10)fsin(fVar3);
    local_c = (float)(fVar5 * fVar4);
    fVar3 = (float10)fcos(fVar3);
    local_8 = (float)(fVar3 * fVar4);
    fVar2 = (float10)fsin(fVar2);
    local_4 = (float)fVar2;
    FUN_00e0c1f0(this,&local_c);
  }
  if (param_1 != '\0') {
    (**(code **)(*(int *)((int)this + 4) + 0x90))((void *)((int)this + 4));
    (**(code **)(*(int *)this + 0x8c))((void *)(this));
    *(uint *)((int)this + 0x35c) = *(uint *)((int)this + 0x35c) | 3;
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_016a2068

// FUN_00e0c490 @ 0x00e0c490 (SporeApp(V2).c:1594098) [vcall_this]
undefined4 FUN_00e0c490(void *this, int *param_1, int *param_2)
{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  
  *(int *)((int)this + 0x304) = *param_1;
  *(int *)((int)this + 0x308) = param_1[1];
  *(int *)((int)this + 0x30c) = param_1[2];
  fVar1 = *(float *)((int)this + 0x304);
  fVar2 = 1.0 / SQRT(fVar1 * fVar1 + *(float *)((int)this + 0x308) * *(float *)((int)this + 0x308) +
                     *(float *)((int)this + 0x30c) * *(float *)((int)this + 0x30c) + 1e-08);
  *(float *)((int)this + 0x304) = fVar1 * fVar2;
  *(float *)((int)this + 0x308) = fVar2 * *(float *)((int)this + 0x308);
  *(float *)((int)this + 0x30c) = fVar2 * *(float *)((int)this + 0x30c);
  *(int *)((int)this + 0x310) = *param_2;
  *(int *)((int)this + 0x314) = param_2[1];
  *(int *)((int)this + 0x318) = param_2[2];
  fVar1 = *(float *)((int)this + 0x310);
  fVar2 = 1.0 / SQRT(fVar1 * fVar1 + *(float *)((int)this + 0x314) * *(float *)((int)this + 0x314) +
                     *(float *)((int)this + 0x318) * *(float *)((int)this + 0x318) + 1e-08);
  *(float *)((int)this + 0x310) = fVar1 * fVar2;
  *(float *)((int)this + 0x314) = *(float *)((int)this + 0x314) * fVar2;
  *(float *)((int)this + 0x318) = *(float *)((int)this + 0x318) * fVar2;
  (**(code **)(*(int *)((int)this + 4) + 0x90))((void *)((int)this + 4));
  uVar3 = (**(code **)(*(int *)this + 0x8c))((void *)(this));
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00e0c610 @ 0x00e0c610 (SporeApp(V2).c:1594130) [vcall_this]
undefined4 * FUN_00e0c610(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = *param_2;
  *(undefined4 *)((int)this + 8) = param_2[1];
  *(undefined4 *)((int)this + 0xc) = param_2[2];
  *(undefined4 *)((int)this + 0x10) = param_2[3];
  *(undefined4 *)((int)this + 0x14) = param_2[4];
  puVar1 = (undefined4 *)param_2[5];
  *(undefined4 **)((int)this + 0x18) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(undefined4 *)((int)this + 0x1c) = param_2[6];
  *(undefined4 *)((int)this + 0x20) = param_2[7];
  *(undefined4 *)((int)this + 0x24) = param_2[8];
  return this;
}

// FUN_00e0c670 @ 0x00e0c670 (SporeApp(V2).c:1594154) [vcall_this]
undefined4 * FUN_00e0c670(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined1 *)((int)this + 8) = *(undefined1 *)(param_1 + 2);
  puVar1 = (undefined4 *)param_1[3];
  *(undefined4 **)((int)this + 0xc) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  puVar1 = (undefined4 *)param_1[4];
  *(undefined4 **)((int)this + 0x10) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  return this;
}

// FUN_00e0c6b0 @ 0x00e0c6b0 (SporeApp(V2).c:1594177) [vcall_this]
undefined4 * FUN_00e0c6b0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  puVar1 = (undefined4 *)param_1[6];
  *(undefined4 **)((int)this + 0x18) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  return this;
}

// FUN_00e0c710 @ 0x00e0c710 (SporeApp(V2).c:1594201) [vcall_this]
undefined4 * FUN_00e0c710(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 != param_2) {
    piVar2 = param_1 + 3;
    piVar3 = param_3 + 3;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        piVar3[-2] = piVar2[-2];
        *(char *)(piVar3 + -1) = (char)piVar2[-1];
        puVar1 = (undefined4 *)*piVar2;
        *piVar3 = (int)puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)((void *)(puVar1));
        }
        puVar1 = (undefined4 *)piVar2[1];
        piVar3[1] = (int)puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)((void *)(puVar1));
        }
      }
      param_1 = param_1 + 5;
      piVar2 = piVar2 + 5;
      param_3 = param_3 + 5;
      piVar3 = piVar3 + 5;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00e0c780 @ 0x00e0c780 (SporeApp(V2).c:1594239) [ci_lift, vcall_this, vcall_unknown_this]
int FUN_00e0c780_ghidra(int param_1, int param_2, int param_3)
{
  int *piVar1;
  
  if (param_1 != param_2) {
    piVar1 = (int *)(param_1 + 0xc);
    do {
      if ((int *)piVar1[1] != (int *)0x0) {
        (**(code **)(*(int *)piVar1[1] + 4))();
      }
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
      }
      param_1 = param_1 + 0x14;
      piVar1 = piVar1 + 5;
      param_3 = param_3 + 0x14;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00e0c7d0 @ 0x00e0c7d0 (SporeApp(V2).c:1594264) [vcall_this]
undefined4 * FUN_00e0c7d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0x210) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x210) + 4))((void *)(*(int *)((int)this + 0x210)));
  }
  if (*(int **)((int)this + 0x20c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x20c) + 4))((void *)(*(int *)((int)this + 0x20c)));
  }
  FUN_00962740(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00e0cba0 @ 0x00e0cba0 (SporeApp(V2).c:1594429) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e0cba0_ghidra(undefined4 param_1, undefined1 *param_2, int param_3, int param_4, float *param_5)
{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  float10 fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float local_2c;
  
  if ((DAT_016a38b4 & 1) == 0) {
    DAT_016a38b4 = DAT_016a38b4 | 1;
    DAT_016a38b0 = PTR_DAT_015a4cc4 + 0x100;
  }
  if ((DAT_016a38b4 & 2) == 0) {
    DAT_016a38b4 = DAT_016a38b4 | 2;
    DAT_016a38ac = PTR_DAT_015a4cc0 + 0x100;
  }
  if (DAT_016a38a8 == 0) {
    DAT_016a38a8 = 1;
    local_2c = 0.0;
    uVar8 = 0;
    do {
      uVar9 = uVar8 + 4;
      fVar17 = (float10)fsin((float10)local_2c);
      local_2c = local_2c + 0.024543693;
      *(float *)((int)&DAT_016a2ca8 + uVar8) = (float)fVar17;
      uVar8 = uVar9;
    } while (uVar9 < 0xc00);
  }
  fVar17 = (float10)ghidra_CIacos();
  fVar18 = (float)fVar17;
  if (0.0 < *param_5) {
    fVar18 = DAT_016a2024 - fVar18;
  }
  iVar15 = (int)((fVar18 / DAT_016a2024) * 256.0);
  piVar10 = (int *)FUN_00f48aa0();
  iVar11 = (**(code **)(*piVar10 + 0xc))((void *)(piVar10));
  iVar2 = *(int *)(*(int *)(iVar11 + 8) + 0x10);
  iVar11 = *(int *)(*(int *)(iVar11 + 8) + 8);
  iVar12 = 0x7f - param_3;
  iVar13 = iVar12 - param_4;
  for (; iVar13 < iVar12; iVar12 = iVar12 + -1) {
    fVar18 = *(float *)(PTR_DAT_015a4cc4 + iVar12 * 4);
    fVar1 = *(float *)(DAT_016a38b0 + iVar12 * 4);
    if (iVar15 < iVar15 + 0x100) {
      fVar3 = ABS(fVar1);
      fVar7 = (float)iVar11;
      iVar16 = iVar15;
      if (iVar11 < 0) {
        fVar7 = fVar7 + 4.2949673e+09;
      }
      do {
        fVar5 = *(float *)(DAT_016a38ac + iVar16 * 4) * fVar18;
        fVar4 = -(*(float *)(PTR_DAT_015a4cc0 + iVar16 * 4) * fVar18);
        fVar20 = ABS(fVar4);
        fVar6 = ABS(fVar5);
        if ((fVar3 < fVar20) || (fVar3 < fVar6)) {
          if (fVar6 < fVar20) {
            fVar19 = (fVar5 / fVar4 + 1.0) * 0.5;
            fVar20 = (fVar1 / fVar20 + 1.0) * 0.5;
            iVar14 = 2;
            if (fVar4 < 0.0) {
              iVar14 = 3;
            }
          }
          else {
            fVar19 = (fVar1 / fVar5 + 1.0) * 0.5;
            fVar20 = (fVar4 / fVar6 + 1.0) * 0.5;
            if (fVar5 < 0.0) {
              iVar14 = 5;
            }
            else {
              iVar14 = 4;
            }
          }
        }
        else {
          fVar19 = (fVar4 / fVar1 + 1.0) * 0.5;
          fVar20 = (fVar5 / fVar3 + 1.0) * 0.5;
          if (fVar1 < 0.0) {
            iVar14 = 1;
          }
          else {
            iVar14 = 0;
          }
        }
        *param_2 = *(undefined1 *)
                    (iVar2 + 1 +
                    ((iVar14 * iVar11 + (int)(fVar7 * fVar20)) * iVar11 + (int)(fVar7 * fVar19)) * 2
                    );
        iVar16 = iVar16 + 1;
        param_2 = param_2 + 1;
      } while (iVar16 < iVar15 + 0x100);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e0d100 @ 0x00e0d100 (SporeApp(V2).c:1594601) [frame, regvars, vcall_this]
#undef _DAT_015a4be4
#define _DAT_015a4be4 (*(undefined4 *)GIMG(0x15a4be4))
void FUN_00e0d100(void *this, int *param_1, double param_2_, float *param_3)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  uint3 uVar1;
  int *piVar2;
  undefined *puVar3;
  float *pfVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 uVar6;
  int iVar5;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (*(int *)((int)this + 0x98c) != 0) {
    if (param_2 == 0.0) {
      FUN_00806fc0(param_1);
      uVar6 = extraout_var_01;
    }
    else {
      piVar2 = (int *)FUN_0067dd10();
      puVar3 = (undefined *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      FUN_00e0bf40(this,param_3,*(int **)((int)this + 0x98c),'\0');
      (**(code **)(*(int *)((int)this + 4) + 0xec))((void *)((int)this + 4), *(undefined4 *)((int)this + 0x98c));
      pfVar4 = (float *)(**(code **)(**(int **)((int)this + 0x98c) + 0x38))((void *)(*(int *)((int)this + 0x98c)));
      fVar7 = (float10)fsin((float10)ghidra_p2f((void *)(param_1)));
      fVar8 = (float10)fcos((float10)ghidra_p2f((void *)(param_1)));
      fVar9 = DAT_015a4be8;
      if (puVar3 == &DAT_01654c10) {
        fVar9 = DAT_015a4bec;
      }
      fStack_24 = -(fVar9 * (float)fVar8);
      fStack_18 = pfVar4[3] + -(fVar9 * (float)fVar7);
      fStack_1c = pfVar4[2] + fStack_24;
      fStack_20 = pfVar4[1] + -(fVar9 * (float)fVar7);
      fStack_24 = fStack_24 + *pfVar4;
      (**(code **)(**(int **)((int)this + 0x98c) + 0x6c))((void *)(*(int *)((int)this + 0x98c)), &fStack_24);
      FUN_00807340(*(int **)((int)this + 0x98c));
      param_2 = (float)fVar8 - DAT_015a4bfc;
      afStack_10[0] = 0.0;
      afStack_10[1] = 0.0;
      afStack_10[2] = 1.0;
      afStack_10[3] = param_2;
      FUN_00808230(*(int **)((int)this + 0x98c),afStack_10);
      uVar6 = extraout_var;
      if (puVar3 != &DAT_01654c10) {
        FUN_00808210(param_1,_DAT_015a4be4);
        uVar6 = extraout_var_00;
      }
    }
    uVar1 = CONCAT21(uVar6,(param_2 == 0.0) << 6 | NAN(param_2) << 2 | 2U | param_2 < 0.0);
    if (param_2 == 0.0) {
      iVar5 = (uint)uVar1 << 8;
    }
    else {
      iVar5 = CONCAT31(uVar1,1);
    }
    (**(code **)(**(int **)((int)this + 0x98c) + 0x7c))((void *)(*(int *)((int)this + 0x98c)), 1,iVar5);
  }
  return;
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef afStack_10
#undef _DAT_015a4be4

// FUN_00e0d2e0 @ 0x00e0d2e0 (SporeApp(V2).c:1594672) [code_label, frame, regvars, vcall_this]
undefined4 FUN_00e0d2e0(void *this, void *param_1)
{
  GHIDRA_FRAME(0xa0);
  extern uint LAB_00e0d6eb();
  extern uint LAB_00e0d92e();
  undefined4 in_EAX;
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  float *pfVar4;
  undefined *puVar5;
  int *piVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define afStack_84 GHIDRA_FARR(float, [2], 0x84)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  pfVar4 = (float *)((int)this + 0x304);
  if ((*(float *)((int)this + 0x304) * *(float *)((int)this + 0x304) +
       *(float *)((int)this + 0x308) * *(float *)((int)this + 0x308) +
       *(float *)((int)this + 0x30c) * *(float *)((int)this + 0x30c) <= 0.1) ||
     (*(float *)((int)this + 0x310) * *(float *)((int)this + 0x310) +
      *(float *)((int)this + 0x314) * *(float *)((int)this + 0x314) +
      *(float *)((int)this + 0x318) * *(float *)((int)this + 0x318) <= 0.9)) goto LAB_00e0d92e;
  local_64 = (int *)FUN_0095bc10(param_1,0);
  local_58 = 0xffffffff;
  local_44 = 0xffffffff;
  local_30 = 0xffffffff;
  local_1c = 0xffffffff;
  local_60 = 0.0;
  local_5c = 0.0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0.0;
  local_48 = 0.0;
  local_40 = 0x3f800000;
  local_3c = 0;
  local_38 = 0.0;
  local_34 = 0.0;
  local_2c = 0x3f800000;
  local_28 = 0x3f800000;
  local_24 = 0.0;
  local_20 = 0.0;
  local_18 = 0;
  local_14 = 0x3f800000;
  FUN_00e0bcb0(this,pfVar4,&local_7c,(float *)0x0);
  iVar1 = FUN_00b3d350();
  if (iVar1 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = *(int **)(iVar1 + 0x24);
  }
  if (piVar6 != (int *)0x0) {
    fVar8 = *(float *)((int)this + 0x350);
    pfVar11 = (float *)0x0;
    pfVar3 = (float *)((int)this + 0x338);
    pfVar10 = (float *)((int)this + 0x344);
    pfVar12 = pfVar4;
    uVar2 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6));
    pfVar3 = FUN_00e0b580(&local_90,uVar2,pfVar12,pfVar3,pfVar10,fVar8,pfVar11);
    fVar8 = *(float *)((int)this + 0x350);
    fStack_74 = *pfVar3;
    local_70 = pfVar3[1];
    pfVar11 = (float *)0x0;
    pfVar3 = (float *)((int)this + 0x344);
    fStack_9c = *(float *)((int)this + 0x310) * 0.3 + *pfVar4;
    pfVar10 = (float *)((int)this + 0x338);
    fStack_98 = *(float *)((int)this + 0x308) + *(float *)((int)this + 0x314) * 0.3;
    pfVar12 = &fStack_9c;
    fStack_94 = *(float *)((int)this + 0x30c) + *(float *)((int)this + 0x318) * 0.3;
    uVar2 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6));
    pfVar3 = FUN_00e0b580(&local_90,uVar2,pfVar12,pfVar10,pfVar3,fVar8,pfVar11);
    fVar8 = *(float *)((int)this + 0x350);
    fStack_9c = *pfVar3;
    fStack_98 = pfVar3[1];
    local_90 = *pfVar4 - *(float *)((int)this + 0x310) * 0.3;
    local_8c = *(float *)((int)this + 0x308) - *(float *)((int)this + 0x314) * 0.3;
    pfVar12 = (float *)0x0;
    fStack_88 = *(float *)((int)this + 0x30c) - *(float *)((int)this + 0x318) * 0.3;
    pfVar4 = (float *)((int)this + 0x344);
    pfVar3 = (float *)((int)this + 0x338);
    pfVar10 = &local_90;
    uVar2 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6));
    pfVar4 = FUN_00e0b580(afStack_84,uVar2,pfVar10,pfVar3,pfVar4,fVar8,pfVar12);
    local_90 = *pfVar4;
    local_8c = pfVar4[1];
    puVar5 = (undefined *)FUN_00b5b800();
    if ((puVar5 == &DAT_01654c05) || (puVar5 == &DAT_01654c04)) {
      fVar8 = fStack_9c - 1.0;
      if ((ABS(fStack_9c - fStack_74) <= ABS((fStack_9c - 1.0) - fStack_74)) &&
         (fVar8 = fStack_9c, ABS((fStack_9c + 1.0) - fStack_74) < ABS(fStack_9c - fStack_74))) {
        fVar8 = fStack_9c + 1.0;
      }
      fStack_9c = fVar8;
      afStack_84[0] = local_90 - 1.0;
      fVar8 = afStack_84[0];
      if ((ABS(fStack_74 - local_90) <= ABS(fStack_74 - afStack_84[0])) &&
         (afStack_84[0] = local_90 + 1.0, fVar8 = local_90,
         ABS(fStack_74 - afStack_84[0]) < ABS(fStack_74 - local_90))) {
        fVar8 = afStack_84[0];
      }
      local_90 = fVar8;
      if (SQRT((fStack_9c - fStack_74) * (fStack_9c - fStack_74) +
               (fStack_98 - local_70) * (fStack_98 - local_70)) <
          SQRT((fStack_74 - local_90) * (fStack_74 - local_90) +
               (local_70 - local_8c) * (local_70 - local_8c))) goto LAB_00e0d6eb;
      fVar8 = fStack_74 * 2.0;
      local_8c = local_70 * 2.0 - local_8c;
      afStack_84[0] = 0.999;
      fStack_74 = local_8c;
      if (local_8c <= 0.0) {
        fStack_74 = 0.0;
      }
      if (0.999 <= fStack_74) {
        fStack_74 = 0.999;
      }
      fStack_9c = (float)*(int *)((int)this + 0x240) * fStack_74;
      local_8c = local_8c * (float)*(int *)((int)this + 0x240);
      fVar7 = FUN_00e0aa80((int)this,(float)*(int *)((int)this + 0x23c) * (fVar8 - local_90),
                           fStack_9c);
    }
    else {
LAB_00e0d6eb: ;
      fStack_98 = (float)*(int *)((int)this + 0x240) * fStack_98;
      fVar7 = FUN_00e0aa80((int)this,(float)*(int *)((int)this + 0x23c) * fStack_9c,fStack_98);
      local_8c = fStack_98;
    }
    local_8c = local_8c - local_78;
    local_90 = (float)fVar7 - local_7c;
  }
  iVar1 = *(int *)((int)this + 0x250);
  local_70 = -local_90;
  fVar8 = ((float)*(int *)(iVar1 + 0x20) / SQRT(local_90 * local_90 + local_8c * local_8c)) * 0.4;
  fVar9 = local_90 * fVar8;
  fVar8 = local_8c * fVar8;
  fStack_9c = ((float)*(int *)(iVar1 + 0x1c) / SQRT(local_70 * local_70 + local_8c * local_8c)) *
              0.4;
  local_24 = local_8c * fStack_9c;
  local_20 = local_70 * fStack_9c;
  local_60 = (local_7c + fVar9) - local_24;
  local_5c = (fVar8 + local_78) - local_20;
  local_4c = local_24 + local_7c + fVar9;
  local_48 = local_20 + fVar8 + local_78;
  local_34 = local_20 + (local_78 - fVar8);
  local_38 = (local_7c - fVar9) + local_24;
  local_24 = (local_7c - fVar9) - local_24;
  local_20 = (local_78 - fVar8) - local_20;
  (**(code **)(*local_64 + 0x54))((void *)(local_64), &local_60,1,iVar1);
  in_EAX = FUN_0095bb20((int)param_1);
LAB_00e0d92e: ;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef local_90
#undef local_8c
#undef fStack_88
#undef afStack_84
#undef local_7c
#undef local_78
#undef fStack_74
#undef local_70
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
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_00e0d940 @ 0x00e0d940 (SporeApp(V2).c:1594862) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016a1f9c
#undef DAT_016a1fa0
#undef DAT_016a2028
#undef _DAT_015a4cb8
#undef _DAT_016a1fa4
#undef _DAT_016a1fa8
#undef _DAT_016a1fac
#undef _DAT_016a202c
#undef _DAT_016a203c
#define DAT_016a1f9c (*(int *)GIMG(0x16a1f9c))
#define DAT_016a1fa0 (*(char *)GIMG(0x16a1fa0))
#define DAT_016a2028 (*(DWORD *)GIMG(0x16a2028))
#define _DAT_015a4cb8 (*(undefined4 *)GIMG(0x15a4cb8))
#define _DAT_016a1fa4 (*(undefined4 *)GIMG(0x16a1fa4))
#define _DAT_016a1fa8 (*(undefined4 *)GIMG(0x16a1fa8))
#define _DAT_016a1fac (*(undefined4 *)GIMG(0x16a1fac))
#define _DAT_016a202c (*(undefined4 *)GIMG(0x16a202c))
#define _DAT_016a203c (*(undefined4 *)GIMG(0x16a203c))
undefined4 FUN_00e0d940_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_0137e8e0();
  undefined *puVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int *piVar9;
  int *piVar10;
  undefined4 unaff_EBX;
  undefined *unaff_ESI;
  int *piVar11;
  float10 fVar12;
  uint uVar13;
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined *, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define lStack_30 GHIDRA_FVAR(longlong, 0x30)
#define afStack_28 GHIDRA_FARR(float, [2], 0x28)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  piVar10 = (int *)((int)param_1 + 4);
  puVar4 = (undefined *)(**(code **)(*(int *)((int)param_1 + 4) + 0x28))((void *)((int)param_1 + 4));
  if (((uint)puVar4 & 1) != 0) {
    fVar12 = FUN_00805080();
    puVar1 = (undefined *)ghidra_f2p((float)fVar12);
    piVar9 = *(int **)((int)param_1 + 0x324);
    piStack_44 = (int *)((int)param_1 + 800);
    if (piVar9 != piStack_44) {
      do {
        iVar2 = piVar9[4];
        piVar11 = (int *)0x0;
        if (((piVar9[9] & 0x40103U) != 0) &&
           (piVar5 = (int *)(**(code **)(*piVar10 + 0xf0))((void *)(piVar10), iVar2,1), piVar5 != (int *)0x0)) {
          piVar11 = (int *)(**(code **)(*piVar5 + 0x10))((void *)(piVar5));
          piVar11 = (int *)(**(code **)(*piVar11 + 0xf0))((void *)(piVar11), iVar2 + 1,1);
          if ((piVar11 != (int *)0x0) && (*(char *)((int)param_1 + 0x238) == '\0')) {
            if (ghidra_p2f((void *)(puVar1)) < (float)piVar9[0xb] || ghidra_p2f((void *)(puVar1)) == (float)piVar9[0xb]) {
              uVar13 = (**(code **)(*piVar11 + 0x28))((void *)(piVar11));
              if ((uVar13 & 1) == 0) {
                (**(code **)(*piVar11 + 0x7c))((void *)(piVar11), 1,1);
              }
            }
            else {
              (**(code **)(*piVar11 + 0x7c))((void *)(piVar11), 1,0);
              if ((float)piVar9[0xb] + 1.0 < ghidra_p2f((void *)(puVar1))) {
                piVar5 = (int *)(**(code **)(*piVar11 + 0x10))((void *)(piVar11));
                (**(code **)(*piVar5 + 0xe0))((void *)(piVar5), piVar11);
                piVar11 = (int *)0x0;
                piVar9[0xc] = 0;
              }
            }
          }
        }
        if ((((piVar9[9] & 0x100U) != 0) && ((int *)piVar9[10] != (int *)0x0)) &&
           (iVar6 = (**(code **)(*(int *)piVar9[10] + 0xc))(&LAB_0137e8e0), iVar6 != 0)) {
          pfVar7 = (float *)(**(code **)(*(int *)(iVar6 + 0x34) + 0x2c))((void *)(iVar6 + 0x34));
          puStack_40 = (undefined *)ghidra_f2p(*pfVar7);
          fStack_1c = pfVar7[1];
          fStack_18 = pfVar7[2];
          pfVar8 = (float *)(piVar9 + 6);
          fStack_3c = 1.0 / SQRT(ghidra_p2f((void *)(puStack_40)) * ghidra_p2f((void *)(puStack_40)) + pfVar7[1] * pfVar7[1] +
                                 pfVar7[2] * pfVar7[2] + 1e-08);
          fStack_20 = ghidra_p2f((void *)(puStack_40)) * fStack_3c;
          *pfVar8 = fStack_20;
          fStack_1c = fStack_1c * fStack_3c;
          fStack_18 = fStack_18 * fStack_3c;
          piVar9[7] = (int)fStack_1c;
          piVar9[8] = (int)fStack_18;
          if (((*pfVar8 != _DAT_016a1fa4) || ((float)piVar9[7] != _DAT_016a1fa8)) ||
             ((float)piVar9[8] != _DAT_016a1fac)) {
            FUN_00e0bcb0(param_1,pfVar8,afStack_28,(float *)0x0);
            piVar5 = (int *)(**(code **)(*piVar10 + 0xf0))((void *)(piVar10), iVar2,1);
            if (piVar5 != (int *)0x0) {
              FUN_00e0bf40(param_1,afStack_28,piVar5,'\0');
            }
          }
        }
        if ((((piVar9[9] & 0x2000U) != 0) && ((int *)piVar9[10] != (int *)0x0)) &&
           (iVar6 = (**(code **)(*(int *)piVar9[10] + 0xc))(0x4f176642), iVar6 != 0)) {
          pfVar8 = (float *)(**(code **)(*(int *)(iVar6 + 0xc0) + 0x2c))((void *)(iVar6 + 0xc0));
          fStack_38 = *pfVar8;
          fStack_c = pfVar8[2];
          fStack_3c = 1.0 / SQRT(fStack_38 * fStack_38 + pfVar8[1] * pfVar8[1] + pfVar8[2] * pfVar8[2]
                                 + 1e-08);
          fStack_14 = fStack_38 * fStack_3c;
          fStack_10 = pfVar8[1] * fStack_3c;
          piVar9[6] = (int)fStack_14;
          piVar9[7] = (int)fStack_10;
          fStack_c = fStack_c * fStack_3c;
          piVar9[8] = (int)fStack_c;
          FUN_00e0bcb0(param_1,(float *)(piVar9 + 6),(float *)&lStack_30,(float *)0x0);
          if (piVar11 != (int *)0x0) {
            FUN_00e0bf40(param_1,(float *)&lStack_30,piVar11,'\0');
          }
          piVar11 = (int *)(**(code **)(*piVar10 + 0xf0))((void *)(piVar10), iVar2,1);
          if (piVar11 != (int *)0x0) {
            FUN_00e0bf40(param_1,(float *)&lStack_30,piVar11,'\0');
          }
        }
        piVar9 = eastl_RBTreeIncrement(piVar9);
      } while (piVar9 != piStack_44);
    }
    if ((DAT_016a1fa0 != '\0') &&
       ((DAT_016a2028 == 0 && _DAT_016a202c == 0 ||
        (lStack_30 = FUN_0093a3a0((uint *)&DAT_016a2028),
        _DAT_015a4cb8 <= (float)lStack_30 * _DAT_016a203c)))) {
      FUN_00e0b990(param_1,(float *)&DAT_016a2040,DAT_016a1f9c,DAT_016a1f98,'\x01');
    }
    puVar4 = (undefined *)FUN_00b5b800();
    if (((puVar4 != &DAT_01654c01) && (puVar4 != &DAT_01654c05)) && (puVar4 != &DAT_01654c02))
    goto LAB_00e0de31;
    puStack_40 = puVar4;
    piVar9 = (int *)WindowManager();
    piVar9 = (int *)(**(code **)(*piVar9 + 0x48))((void *)(piVar9), 1);
    puVar4 = (undefined *)0x0;
    if (piVar9 != (int *)0x0) {
      fStack_3c = (float)(**(code **)(*piVar9 + 0x1c))((void *)(piVar9));
      puVar4 = (undefined *)
               sym_1_find_5c3d00((void *)((int)param_1 + 0x31c),(int *)&puStack_40,(uint *)&fStack_3c);
      puVar3 = puStack_40;
      if ((puStack_40 == puVar1) ||
         (puVar4 = *(undefined **)(puStack_40 + 0x10), *(int *)(puStack_40 + 0x28) == 0))
      goto LAB_00e0de31;
      piVar10 = (int *)(**(code **)(*piVar10 + 0xf0))((void *)(piVar10), puVar4,1);
      puVar4 = (undefined *)0x0;
      if (piVar10 != (int *)0x0) {
        pfVar8 = (float *)(**(code **)(*piVar10 + 0x38))((void *)(piVar10));
        puVar4 = (undefined *)
                 (**(code **)(*piVar10 + 0xc0))
                           ((void *)(piVar10), &piStack_44,(pfVar8[2] - *pfVar8) * 0.5,(pfVar8[3] - pfVar8[1]) * 0.5);
        if (*(int **)(puVar3 + 0x28) != (int *)0x0) {
          piVar10 = (int *)(**(code **)(**(int **)(puVar3 + 0x28) + 0xc))((void *)(*(int *)(puVar3 + 0x28)), 0x17f243b);
          puVar4 = (undefined *)0x0;
          if (piVar10 != (int *)0x0) {
            puVar4 = (undefined *)(**(code **)(*piVar10 + 0x20))((void *)(piVar10));
            if (puVar4 == &DAT_018c43e8) {
              puVar4 = &DAT_018c43e8;
          LAB_00e0de0b: ;
              piVar10 = FUN_00ac80d0(piVar10,(int)puVar4);
              uVar13 = 0;
            }
            else {
              if (puVar4 != &DAT_018c6d19) {
                if ((puVar4 != (undefined *)0x52aa6122) || (unaff_ESI != &DAT_01654c01)) goto LAB_00e0de31;
                puVar4 = (undefined *)0x52aa6122;
                goto LAB_00e0de0b;
              }
              piVar10 = FUN_00ac80d0(piVar10,0x18c6d19);
              uVar13 = 0x5b598f6;
            }
            puVar4 = (undefined *)FUN_00b69aa0(piVar10,unaff_EBX,uStack_50,uVar13);
          }
        }
      }
    }
  }
LAB_00e0de31: ;
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}
#undef uStack_50
#undef piStack_44
#undef puStack_40
#undef fStack_3c
#undef fStack_38
#undef lStack_30
#undef afStack_28
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef DAT_016a1f9c
#undef DAT_016a1fa0
#undef DAT_016a2028
#undef _DAT_015a4cb8
#undef _DAT_016a1fa4
#undef _DAT_016a1fa8
#undef _DAT_016a1fac
#undef _DAT_016a202c
#undef _DAT_016a203c
#define DAT_016a1f9c (*(undefined4 *)GIMG(0x16a1f9c))
#define DAT_016a1fa0 (*(undefined1 *)GIMG(0x16a1fa0))
#define DAT_016a2028 (*(undefined4 *)GIMG(0x16a2028))

// FUN_00e0de40 @ 0x00e0de40 (SporeApp(V2).c:1595031) [frame, vcall_this]
uint FUN_00e0de40(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x18);
  void *this_00;
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  void *pvVar4;
  float *pfVar5;
  int *piVar6;
  float10 fVar7;
  float *pfVar8;
  float fVar9;
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  this_00 = (void *)FUN_00b3d350();
  if (this_00 == (void *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = *(int **)((int)this_00 + 0x24);
  }
  pvVar4 = this_00;
  if (piVar6 != (int *)0x0) {
    iVar1 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6));
    pvVar4 = (void *)0x0;
    if (iVar1 != 0) {
      fVar7 = FUN_00e0a9e0((int)this,*param_1,param_1[1]);
      pfVar3 = (float *)((int)this + 0x344);
      pfVar5 = (float *)((int)this + 0x338);
      pfVar8 = &fStack_14;
      fStack_10 = param_1[1] / (float)*(int *)((int)this + 0x240);
      fStack_14 = (float)(fVar7 / (float10)*(int *)((int)this + 0x23c));
      fVar9 = *(float *)((int)this + 0x350);
      uVar2 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6));
      pfVar3 = FUN_00e0cea0(afStack_c,uVar2,pfVar8,pfVar5,pfVar3,fVar9);
      *param_2 = *pfVar3;
      param_2[1] = pfVar3[1];
      param_2[2] = pfVar3[2];
      pfVar3 = (float *)FUN_00b815a0(this_00,afStack_c,param_2);
      *param_2 = *pfVar3;
      param_2[1] = pfVar3[1];
      fVar9 = pfVar3[2];
      param_2[2] = fVar9;
      return CONCAT31((int3)((uint)fVar9 >> 8),1);
    }
  }
  return (uint)pvVar4 & 0xffffff00;
}
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00e0df30 @ 0x00e0df30 (SporeApp(V2).c:1595085) [ci_lift, frame, regvars, stackref]
int FUN_00e0df30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = param_1;
  sym_1_find_5c3d00((void *)(param_1 + 0x31c),&local_4,(uint *)&stack0x00000004);
  if (local_4 != param_1 + 800) {
    return local_4 + 0x14;
  }
  return 0;
}
#undef local_4

// FUN_00e0df70 @ 0x00e0df70 (SporeApp(V2).c:1595100) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00e0df70_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000000;
  undefined4 stack0xffffffec;
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  float *unaff_retaddr;
#define local_c GHIDRA_FARR(float, [2], 0xc)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  uVar6 = sym_1_find_5c3d00((void *)((int)this + 0x31c),(int *)local_c,&param_1);
  if (local_c[0] != (float)((int)this + 800)) {
    piVar7 = (int *)(**(code **)(*(int *)((int)this + 4) + 0xf0))((void *)((int)this + 4), param_1,1);
    uVar6 = param_1;
    fVar2 = *unaff_retaddr;
    fVar3 = unaff_retaddr[1];
    fVar4 = unaff_retaddr[2];
    pfVar1 = (float *)((int)local_c[0] + 0x18);
    fVar5 = 1.0 / SQRT(fVar2 * fVar2 + unaff_retaddr[1] * unaff_retaddr[1] +
                       unaff_retaddr[2] * unaff_retaddr[2] + 1e-08);
    *pfVar1 = fVar2 * fVar5;
    *(float *)((int)local_c[0] + 0x1c) = fVar3 * fVar5;
    *(float *)((int)local_c[0] + 0x20) = fVar4 * fVar5;
    local_c[0] = fVar4 * fVar5;
    FUN_00e0bcb0(this,pfVar1,(float *)&stack0xffffffec,
                 (float *)(-(uint)((param_1 & 0xff) != 0) & (uint)&stack0x00000000));
    FUN_00e0bf40(this,(float *)&stack0xffffffec,piVar7,(char)uVar6);
    if ((char)uVar6 != '\0') {
      FUN_00e0d100(this,piVar7,0.0,(float *)&stack0xffffffec);
    }
    (**(code **)(*(int *)((int)this + 4) + 0x90))((void *)((int)this + 4));
    piVar8 = (int *)(**(code **)(*piVar7 + 0x10))((void *)(piVar7));
    iVar9 = (**(code **)(*piVar8 + 0xf0))((void *)(piVar8), iStack_4 + 1,0);
    uVar10 = 0;
    if (iVar9 != 0) {
      uVar10 = FUN_00807340(piVar7);
    }
    return CONCAT31((int3)((uint)uVar10 >> 8),1);
  }
  return uVar6 & 0xffffff00;
}
#undef local_c
#undef iStack_4

// FUN_00e0e0e0 @ 0x00e0e0e0 (SporeApp(V2).c:1595151) [frame, vcall_this]
void FUN_00e0e0e0(undefined4 *param_1, int *param_2)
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
  FUN_0041cb40(local_24,&DAT_016a2070);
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
  return;
}
#undef auStack_5c
#undef local_38
#undef local_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef local_28
#undef local_24

// FUN_00e0e1a0 @ 0x00e0e1a0 (SporeApp(V2).c:1595198) [ci_lift, code_label, frame, reloc_const, vcall_this]
#undef _DAT_016a40c0
#define _DAT_016a40c0 (*(undefined4 *)GIMG(0x16a40c0))
void FUN_00e0e1a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00e0e64b();
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  void *pvVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined *puVar12;
  float *pfVar13;
  uint uVar14;
  float fVar15;
  void *pvVar16;
#define local_48 GHIDRA_FVAR(void *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define afStack_38 GHIDRA_FARR(float, [3], 0x38)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define apuStack_1c GHIDRA_FARR(undefined4 *, [7], 0x1c)
  
  FUN_00b3d460();
  iVar5 = FUN_01021080();
  if (iVar5 != 0) {
    return;
  }
  pvVar16 = (void *)0x0;
  if (param_1[0x261] == 0) {
    return;
  }
  iVar5 = (-(uint)(*(char *)((int)param_1 + 0x239) != '\0') & 0xffffff80) + 0x100;
  local_20 = iVar5;
  if (param_1[0x93] == 0) {
    piVar6 = (int *)FUN_0067dd60();
    puVar7 = (undefined4 *)(**(code **)(*piVar6 + 0x40))((void *)(piVar6), iVar5,0x80,1,0x18,0x15,0);
    pvVar8 = (void *)DoAllocateBuckets_e68c90(0x14,"UI/MiniMapCivTexture",0);
    if (pvVar8 == (void *)0x0) {
      puVar9 = (undefined4 *)0x0;
    }
    else {
      puVar9 = (undefined4 *)FUN_008333b0(pvVar8,(int)puVar7);
    }
    param_1[0x9f] = (int)puVar9;
    FUN_00957c20(puVar9,1);
    if ((*(byte *)(puVar7 + 1) & 1) == 0) {
      piVar6 = (int *)FUN_0067dd60();
      (**(code **)(*piVar6 + 0x34))((void *)(piVar6), puVar7);
    }
    pvVar8 = (void *)*puVar7;
    piVar6 = (int *)(**(code **)(param_1[1] + 0x4c))((void *)(param_1 + 1));
    if (piVar6 != (int *)0x0) {
      pvVar16 = (void *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x5234b49);
    }
    iVar10 = FUN_007f54d0(param_1[0x9f]);
    FUN_0082eb80(pvVar16,1,iVar10);
    iVar10 = FUN_011ef750(pvVar8,2,0);
    if (iVar10 != 0) {
      memset(apuStack_1c[0],0,iVar5 * 0x200);
      rw_graphics_Raster_Unlock(pvVar8,(int)apuStack_1c);
    }
    pvVar16 = (void *)DoAllocateBuckets_e68c90(0x2c,"UI/cUIMinimapWin",0);
    if (pvVar16 == (void *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = FUN_009579f0(pvVar16,(undefined4 *)param_1[0x9f],iVar5,0x80,0,0,0x3f800000,0x3f800000
                            ,8);
    }
    FUN_00b5f950(param_1 + 0x93,piVar6);
  }
  piVar6 = (int *)param_1[0x9f];
  local_48 = (void *)0x0;
  if ((((piVar6 != (int *)0x0) && (local_48 = (void *)piVar6[1], local_48 == (void *)0x0)) &&
      (iVar10 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), "onBounceDuration"), iVar10 != 0)) &&
     (iVar11 = FUN_007f54d0(iVar10), (*(byte *)(iVar11 + 4) & 1) != 0)) {
    puVar7 = (undefined4 *)FUN_007f54d0(iVar10);
    local_48 = (void *)FUN_0046f260(puVar7);
  }
  if (param_1[0x93] == 0) {
    return;
  }
  if (local_48 == (void *)0x0) {
    return;
  }
  iVar10 = FUN_00b3d350();
  if (iVar10 == 0) {
    return;
  }
  iVar10 = FUN_00b3d350();
  if (*(int *)(iVar10 + 0x24) == 0) {
    return;
  }
  piVar6 = (int *)FUN_00f48aa0();
  iVar11 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6));
  iVar10 = DAT_016a40bc;
  if ((param_1[0xd7] & 4U) == 0) {
    if (DAT_016a40b8 != '\0') goto LAB_00e0e460;
    if (DAT_016a40bc != 0) goto LAB_00e0e64b;
    _DAT_016a40c0 = param_1[0xd7];
    param_1[0xd7] = 0;
  }
  else {
    if (iVar11 != 0) {
      puVar12 = (undefined *)FUN_00b5b800();
      if (((puVar12 == &DAT_01654c01) ||
          (puVar12 = (undefined *)FUN_00b5b800(), puVar12 == &DAT_01654c02)) ||
         (puVar12 = (undefined *)FUN_00b5b800(), puVar12 == &DAT_01654c10)) {
        param_1[0xd6] = 0x10;
        FUN_00e0c820(iVar11,&DAT_016a40c8,0,0x80,(float *)(param_1 + 0xce),(float)param_1[0xd4],
                     (*(byte *)(param_1 + 0xd7) & 3) != 0);
      }
      else {
        param_1[0xd6] = 10;
        FUN_00e0cba0(iVar11,&DAT_016a40c8,0,0x80,(float *)(param_1 + 0xce));
      }
      *(undefined1 *)(param_1 + 0xd9) = 1;
      param_1[0xd7] = 0;
      _DAT_016a40c0 = 0;
      DAT_016a40bc = 0;
      DAT_016a40b8 = '\x01';
      goto LAB_00e0e460;
    }
    if (DAT_016a40b8 != '\0') goto LAB_00e0e460;
    if (DAT_016a40bc != 0) goto LAB_00e0e64b;
  }
  if ((_DAT_016a40c0 & 2) != 0) {
LAB_00e0e64b: ;
    FUN_00e0cba0(iVar11,&DAT_016a40c8 + iVar5 * iVar10,iVar10,8,(float *)(param_1 + 0xce));
    _DAT_016a40c0 = _DAT_016a40c0 & 0xfffffffd;
    DAT_016a40bc = DAT_016a40bc + 8 & 0x7f;
    if (DAT_016a40bc != 0) {
      return;
    }
    DAT_016a40b8 = 1;
    return;
  }
LAB_00e0e460: ;
  piVar6 = (int *)FUN_01021260();
  FUN_00e0e0e0(&fStack_2c,piVar6);
  pfVar13 = FUN_00449c20(afStack_38,&fStack_2c);
  fStack_2c = *pfVar13;
  fStack_28 = pfVar13[1];
  fStack_24 = pfVar13[2];
  pfVar13 = FUN_00e0b580(afStack_38,0,&fStack_2c,(float *)(param_1 + 0xce),(float *)(param_1 + 0xd1)
                         ,(float)param_1[0xd4],(float *)0x0);
  fStack_2c = *pfVar13;
  fStack_28 = pfVar13[1];
  fVar15 = (float)((int)(fStack_2c * 256.0) + -0x40);
  afStack_38[0] = fVar15;
  if (((fVar15 != (float)param_1[0xd8]) &&
      (puVar12 = (undefined *)FUN_00b5b800(), puVar12 != &DAT_01654c02)) ||
     ((DAT_016a40b8 != '\0' || ((_DAT_016a40c0 & 1) != 0)))) {
    param_1[0xd8] = (int)fVar15;
    fVar15 = *(float *)(iVar11 + 0x3c);
    iVar10 = FUN_01021260();
    uVar4 = *(uint *)(*(int *)(param_1[0x261] + 0x28) +
                     (int)((float)(*(int *)(param_1[0x261] + 0x1c) + -1) *
                          *(float *)(*(int *)(iVar10 + 0x13c) + 0xb4)) * 4);
    piVar6 = (int *)FUN_00f48aa0();
    pfVar13 = (float *)(**(code **)(*piVar6 + 0xcc))((void *)(piVar6));
    fVar1 = *pfVar13;
    fVar2 = pfVar13[1];
    fVar3 = pfVar13[2];
    puVar12 = (undefined *)FUN_00b5b800();
    if (puVar12 == &DAT_01654c10) {
      uVar14 = 0xffffff;
    }
    else {
      piVar6 = (int *)FUN_00f48aa0();
      pfVar13 = (float *)(**(code **)(*piVar6 + 0xd0))((void *)(piVar6));
      uVar14 = ((int)(*pfVar13 * 255.0) << 8 | (int)(pfVar13[1] * 255.0)) << 8 |
               (int)(pfVar13[2] * 255.0);
    }
    FUN_00e0ad10(((int)GIMG(0x16a38b8)),(int)((fVar15 + 1.0) * 127.5),
                 ((int)(fVar1 * 255.0) << 8 | (int)(fVar2 * 255.0)) << 8 | (int)(fVar3 * 255.0),
                 uVar14,uVar4,param_1[0xd6]);
    iVar10 = FUN_011ef750(local_48,10,0);
    if (iVar10 != 0) {
      puStack_40 = apuStack_1c[0];
      puStack_44 = &DAT_016a40c8;
      uStack_3c = 0;
      do {
        fStack_2c = (float)(uint)*(byte *)((int)param_1 + uStack_3c + 0x280);
        fVar15 = fStack_2c;
        puVar7 = puStack_40;
        if (fStack_2c != 0.0) {
          for (; fVar15 != 0.0; fVar15 = (float)((int)fVar15 + -1)) {
            *puVar7 = 0;
            puVar7 = puVar7 + 1;
          }
          puVar7 = puStack_40 + (int)fStack_2c;
        }
        iVar11 = iVar5 + (int)fStack_2c * -2;
        iVar10 = 0;
        puVar9 = puVar7;
        if (0 < iVar11) {
          do {
            iVar5 = (iVar10 << 8) / iVar11;
            iVar10 = iVar10 + 1;
            puVar7 = puVar9 + 1;
            *puVar9 = *(undefined4 *)
                       (&DAT_016a38b8 +
                       (((iVar5 - (int)afStack_38[0]) * 2 & 0x100U) + (uint)(byte)puStack_44[iVar5])
                       * 4);
            iVar5 = local_20;
            puVar9 = puVar7;
          } while (iVar10 < iVar11);
        }
        fVar15 = fStack_2c;
        if (fStack_2c != 0.0) {
          for (; fVar15 != 0.0; fVar15 = (float)((int)fVar15 + -1)) {
            *puVar7 = 0;
            puVar7 = puVar7 + 1;
          }
        }
        puStack_44 = puStack_44 + iVar5;
        puStack_40 = puStack_40 + iVar5;
        uStack_3c = uStack_3c + 1;
      } while (uStack_3c < 0x80);
      rw_graphics_Raster_Unlock(local_48,(int)apuStack_1c);
    }
    _DAT_016a40c0 = _DAT_016a40c0 & 0xfffffffe;
    DAT_016a40b8 = '\0';
    (**(code **)(param_1[1] + 0x90))((void *)(param_1 + 1));
    (**(code **)(*param_1 + 0x8c))((void *)(param_1));
  }
  return;
}
#undef local_48
#undef puStack_44
#undef puStack_40
#undef uStack_3c
#undef afStack_38
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef local_20
#undef apuStack_1c
#undef _DAT_016a40c0

// FUN_00e0e840 @ 0x00e0e840 (SporeApp(V2).c:1595438) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00e0e840_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffcc;
  undefined4 stack0xffffffd0;
  int iVar1;
  char cVar2;
  int *piVar3;
  char *_Dst;
  char *pcVar4;
  int iVar5;
  int unaff_EBX;
  int unaff_ESI;
  uint uVar6;
  char *pcVar7;
  int unaff_EDI;
  int *piVar8;
  uint uVar9;
#define local_24 GHIDRA_FARR(int *, [5], 0x24)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  _Dst = (char *)(param_1 + 0x280);
  uVar6 = (-(uint)(*(char *)(param_1 + 0x239) != '\0') & 0xffffff80) + 0x100;
  local_10 = param_1;
  memset(_Dst,0,0x81);
  local_c = 0x361f52ed;
  local_8 = 0x3e421ed;
  local_4 = 0;
  local_24[0] = (int *)0x0;
  piVar3 = (int *)FUN_0067dcd0();
  piVar8 = local_24[0];
  if (local_24[0] != (int *)0x0) {
    local_24[0] = (int *)0x0;
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  uVar9 = 0;
  piVar8 = (int *)0x0;
  cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &local_c,local_24,0,0);
  if (cVar2 != '\0') {
    (**(code **)(piVar8[6] + 4))((void *)(piVar8 + 6), &stack0xffffffc8,&stack0xffffffcc,&stack0xffffffd0);
    iVar1 = uVar9 * 4;
    if ((int)uVar6 < (int)(uVar9 * 2)) {
      uVar9 = uVar6 >> 1;
    }
    if (0x80 < unaff_EDI * 2) {
      unaff_EDI = 0x40;
    }
    if (0 < unaff_EDI) {
      pcVar4 = (char *)(param_1 + 0x2ff);
      do {
        iVar5 = 0;
        if (0 < (int)uVar9) {
          pcVar7 = (char *)(unaff_ESI + 3);
          do {
            if (*pcVar7 != '\0') break;
            *_Dst = *_Dst + '\x01';
            *pcVar4 = *pcVar4 + '\x01';
            iVar5 = iVar5 + 1;
            pcVar7 = pcVar7 + 4;
          } while (iVar5 < (int)uVar9);
        }
        unaff_ESI = unaff_ESI + iVar1;
        _Dst = _Dst + 1;
        pcVar4 = pcVar4 + -1;
        unaff_EDI = unaff_EDI + -1;
        param_1 = unaff_EBX;
      } while (unaff_EDI != 0);
    }
    *(undefined1 *)(param_1 + 0x300) = *(undefined1 *)(param_1 + 0x2ff);
  }
  if (piVar8 != (int *)0x0) {
    piVar3 = (int *)0x0;
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  return;
}
#undef local_24
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e0e9a0 @ 0x00e0e9a0 (SporeApp(V2).c:1595521) [ci_lift, vcall_this, vcall_unknown_this]
uint FUN_00e0e9a0_ghidra(uint param_1, uint param_2)
{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 < param_2) {
    piVar2 = (int *)(param_1 + 0xc);
    uVar1 = (param_2 - param_1) - 1;
    param_1 = uVar1 * -0x33333333;
    iVar3 = uVar1 / 0x14 + 1;
    do {
      if ((int *)piVar2[1] != (int *)0x0) {
        param_1 = (**(code **)(*(int *)piVar2[1] + 4))();
      }
      if ((int *)*piVar2 != (int *)0x0) {
        param_1 = (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
      }
      piVar2 = piVar2 + 5;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return param_1;
}

// FUN_00e0e9f0 @ 0x00e0e9f0 (SporeApp(V2).c:1595549)
int FUN_00e0e9f0(int param_1, int param_2, uint *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_2 - param_1) / 0x14;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if (*(uint *)(param_1 + iVar1 * 0x14) < *param_3) {
        param_1 = param_1 + iVar1 * 0x14 + 0x14;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return param_1;
}

// FUN_00e0ea40 @ 0x00e0ea40 (SporeApp(V2).c:1595571) [vcall_this]
undefined4 * FUN_00e0ea40(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined1 *)((int)this + 4) = *(undefined1 *)(param_1 + 1);
  piVar1 = *(int **)((int)this + 8);
  piVar2 = (int *)param_1[2];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 8) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = (int *)param_1[3];
  piVar2 = *(int **)((int)this + 0xc);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0xc) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return this;
}

// FUN_00e0ef00 @ 0x00e0ef00 (SporeApp(V2).c:1595612) [ci_lift, unknown_ret]
undefined4 FUN_00e0ef00_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x38,"Simulator",0);
  if (piVar1 + 4 != (int *)0x0) {
    FUN_00e0c6b0(piVar1 + 4,param_3);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e0ef80 @ 0x00e0ef80 (SporeApp(V2).c:1595638) [code_label]
undefined4 * FUN_00e0ef80(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00e0efd5();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00e0efd5;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00e0efd5: ;
  FUN_00e0ef00(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00e0f010 @ 0x00e0f010 (SporeApp(V2).c:1595681)
undefined4 * FUN_00e0f010(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    FUN_00e0ea40(param_3 + 1,param_1 + 1);
    param_1 = param_1 + 5;
    param_3 = param_3 + 5;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00e0f050 @ 0x00e0f050 (SporeApp(V2).c:1595698) [vcall_this]
undefined4 * FUN_00e0f050(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  if (param_2 != param_1) {
    piVar3 = param_3 + 3;
    piVar5 = param_2 + 3;
    do {
      param_2 = param_2 + -5;
      param_3 = param_3 + -5;
      *param_3 = *param_2;
      piVar4 = piVar3 + -5;
      piVar3[-7] = piVar5[-7];
      *(char *)(piVar3 + -6) = (char)piVar5[-6];
      piVar1 = (int *)piVar5[-5];
      piVar2 = (int *)*piVar4;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *piVar4 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      piVar1 = (int *)piVar5[-4];
      piVar2 = (int *)piVar3[-4];
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        piVar3[-4] = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      piVar3 = piVar4;
      piVar5 = piVar5 + -5;
    } while (param_2 != param_1);
  }
  return param_3;
}

// FUN_00e0f100 @ 0x00e0f100 (SporeApp(V2).c:1595748) [frame]
void FUN_00e0f100(void *this, double param_1_, double param_2_, int param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float10 fVar1;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  fVar1 = FUN_00e0aa80((int)this,param_1,param_2);
  local_14 = (float)fVar1;
  local_10 = param_2;
  FUN_00e0de40(this,&local_14,local_c);
  FUN_00e0b990(this,local_c,param_3,param_4,'\0');
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00e0f160 @ 0x00e0f160 (SporeApp(V2).c:1595766) [ci_lift, vcall_unknown_this]
void FUN_00e0f160_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00e0f160((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((int *)param_1[10] != (int *)0x0) {
      (**(code **)(*(int *)param_1[10] + 4))();
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_00e0f1a0 @ 0x00e0f1a0 (SporeApp(V2).c:1595785) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_00e0f1a0_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar1 = eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  if ((int *)param_2[10] != (int *)0x0) {
    (**(code **)(*(int *)param_2[10] + 4))();
  }
  FUN_00f47380((int)param_2);
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e0f1f0 @ 0x00e0f1f0 (SporeApp(V2).c:1595803) [frame]
undefined4 * FUN_00e0f1f0(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00e0ef00(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00e0ef00(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00e0ef00(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00e0ef80(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00e0f2c0 @ 0x00e0f2c0 (SporeApp(V2).c:1595834) [frame, vcall_this]
void FUN_00e0f2c0(void *this, void *param_1, void *param_2)
{
  GHIDRA_FRAME(0xa8);
  int iVar1;
  int *piVar2;
  void *pvVar3;
  int *piVar4;
  uint uVar5;
  float *pfVar6;
  int *piVar7;
  float *pfVar8;
  float fVar9;
  int *piVar10;
  float **ppfVar11;
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define pfStack_a0 GHIDRA_FVAR(float *, 0xa0)
#define pfStack_9c GHIDRA_FVAR(float *, 0x9c)
#define pfStack_98 GHIDRA_FVAR(float *, 0x98)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define piStack_8c GHIDRA_FVAR(int *, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define uStack_80 GHIDRA_FVAR(uint, 0x80)
#define puStack_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define iStack_78 GHIDRA_FVAR(int, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define uStack_58 GHIDRA_FVAR(uint, 0x58)
#define afStack_54 GHIDRA_FARR(float, [5], 0x54)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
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
  
  iVar1 = FUN_00b3d350();
  if (iVar1 != 0) {
    if (param_2 == (void *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)((int)param_2 + 4);
    }
    piVar4 = *(int **)((int)this + 8);
    piVar7 = (int *)((int)this + 8);
    local_40 = piVar7;
    if (piVar4 != (int *)0x0) {
      *piVar7 = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    piVar2 = (int *)FUN_00828e30(param_1,piVar2,piVar7);
    puStack_7c = *(undefined4 **)((int)param_2 + 0x244);
    if (puStack_7c != (undefined4 *)0x0) {
      (**(code **)*puStack_7c)((void *)(puStack_7c));
    }
    iVar1 = *(int *)this;
    afStack_54[1] = 0.0;
    afStack_54[2] = 0.0;
    afStack_54[3] = 1.0;
    afStack_54[4] = 1.0;
    pvVar3 = (void *)FUN_00b3d300();
    piVar4 = FUN_00b25f40(pvVar3,iVar1);
    piStack_38 = piVar4;
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    uVar5 = (((int)((float)piVar4[0x31] * 255.0) | 0xffffff00U) << 8 |
            (int)((float)piVar4[0x32] * 255.0) & 0xffU) << 8 |
            (int)((float)piVar4[0x33] * 255.0) & 0xffU;
    uStack_58 = FUN_007f5eb0(uVar5,uVar5 | 0xffffff,0.4);
    ppfVar11 = &pfStack_a0;
    iVar1 = 0;
    pfStack_a0 = (float *)0x0;
    pfStack_9c = (float *)0x0;
    pfStack_98 = (float *)0x0;
    piVar10 = piVar4;
    pvVar3 = (void *)FUN_00b3d350();
    iStack_3c = FUN_00b86590(pvVar3,piVar10,iVar1,ppfVar11);
    iStack_78 = 0;
    pfVar6 = pfStack_a0;
    pfVar8 = pfStack_9c;
    if (0 < iStack_3c) {
      do {
        if (iStack_78 != 0) {
          ppfVar11 = &pfStack_a0;
          piVar7 = piVar4;
          iVar1 = iStack_78;
          pvVar3 = (void *)FUN_00b3d350();
          FUN_00b86590(pvVar3,piVar7,iVar1,ppfVar11);
          pfVar6 = pfStack_a0;
          pfVar8 = pfStack_9c;
        }
        if (1 < (uint)(((int)pfVar8 - (int)pfVar6) / 0xc)) {
          if (pfVar8 < pfStack_98) {
            pfStack_9c = pfVar8 + 3;
            if (pfVar8 != (float *)0x0) {
              *pfVar8 = *pfVar6;
              pfVar8[1] = pfVar6[1];
              pfVar8[2] = pfVar6[2];
              pfVar6 = pfStack_a0;
            }
          }
          else {
            FUN_004b5ad0(&pfStack_a0,pfVar8,pfVar6);
            pfVar6 = pfStack_a0;
          }
          piStack_8c = (int *)ghidra_f2p(*pfVar6);
          fStack_88 = pfVar6[1];
          fStack_84 = pfVar6[2];
          (**(code **)(*piVar2 + 4))((void *)(piVar2), uStack_58);
          FUN_00e0bcb0(param_2,&fStack_90,&fStack_6c,(float *)0x0);
          fStack_2c = fStack_6c - 2.0;
          fStack_28 = fStack_68 - 2.0;
          fStack_24 = fStack_6c + 2.0;
          fStack_20 = fStack_68 + 2.0;
          (**(code **)(*piVar2 + 0x58))((void *)(piVar2), &fStack_2c,uStack_80,afStack_54);
          uStack_80 = 1;
          pfVar6 = pfStack_a0;
          pfVar8 = pfStack_9c;
          if (1 < (uint)(((int)pfStack_9c - (int)pfStack_a0) / 0xc)) {
            iVar1 = 0xc;
            do {
              piVar7 = *(int **)((int)pfStack_a0 + iVar1);
              fStack_70 = *(float *)((int)pfStack_a0 + iVar1 + 4);
              fStack_6c = *(float *)((int)pfStack_a0 + iVar1 + 8);
              afStack_54[0] =
                   1.0 / SQRT((fStack_70 - fStack_88) * (fStack_70 - fStack_88) +
                              (fStack_6c - fStack_84) * (fStack_6c - fStack_84) +
                              (ghidra_p2f((void *)(piVar7)) - ghidra_p2f((void *)(piStack_8c))) *
                              (ghidra_p2f((void *)(piVar7)) - ghidra_p2f((void *)(piStack_8c))));
              if (1.0 < afStack_54[0]) {
                afStack_54[0] = 1.0;
              }
              local_a4 = 0.0;
              piStack_74 = piVar7;
              do {
                fVar9 = 1.0 - local_a4;
                fStack_34 = ghidra_p2f((void *)(piStack_8c)) * fVar9 + ghidra_p2f((void *)(piStack_74)) * local_a4;
                fStack_30 = fStack_88 * fVar9 + fStack_70 * local_a4;
                fStack_2c = fStack_84 * fVar9 + fStack_6c * local_a4;
                FUN_00e0bcb0(param_2,&fStack_34,&fStack_60,(float *)0x0);
                if (24.0 < (fStack_5c - fStack_64) * (fStack_5c - fStack_64) +
                           (fStack_60 - fStack_68) * (fStack_60 - fStack_68)) {
                  fStack_68 = fStack_60;
                  fStack_64 = fStack_5c;
                  (**(code **)(*piVar2 + 4))((void *)(piVar2), uStack_58);
                  fStack_1c = fStack_64 - 2.0;
                  fStack_18 = fStack_60 - 2.0;
                  fStack_14 = fStack_64 + 2.0;
                  fStack_10 = fStack_60 + 2.0;
                  (**(code **)(*piVar2 + 0x58))((void *)(piVar2), &fStack_1c,uStack_80,afStack_54);
                }
                local_a4 = local_a4 + afStack_54[0];
              } while (local_a4 < 1.001);
              fStack_84 = fStack_6c;
              fStack_88 = fStack_70;
              uStack_80 = uStack_80 + 1;
              iVar1 = iVar1 + 0xc;
              pfVar6 = pfStack_a0;
              piVar4 = piStack_38;
              pfVar8 = pfStack_9c;
              piStack_8c = piVar7;
            } while (uStack_80 < (uint)(((int)pfStack_9c - (int)pfStack_a0) / 0xc));
          }
        }
        iStack_78 = iStack_78 + 1;
        piVar7 = local_40;
      } while (iStack_78 < iStack_3c);
    }
    FUN_00828ef0((int)param_1,*piVar7);
    if ((pfStack_98 != (float *)0x0) && (pfStack_98[-1] != 0.0)) {
      FUN_00f47380((int)pfStack_98);
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    if (piStack_74 != (int *)0x0) {
      (**(code **)(*piStack_74 + 4))((void *)(piStack_74));
    }
  }
  return;
}
#undef local_a4
#undef pfStack_a0
#undef pfStack_9c
#undef pfStack_98
#undef fStack_90
#undef piStack_8c
#undef fStack_88
#undef fStack_84
#undef uStack_80
#undef puStack_7c
#undef iStack_78
#undef piStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef uStack_58
#undef afStack_54
#undef local_40
#undef iStack_3c
#undef piStack_38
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

// FUN_00e0f810 @ 0x00e0f810 (SporeApp(V2).c:1596032) [ci_lift, vcall_unknown_this]
void FUN_00e0f810_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_LAB_0147fcd8;
  param_1[1] = &PTR_LAB_0147fbb8;
  param_1[0x83] = &PTR_LAB_0147fba8;
  param_1[0x85] = &PTR_LAB_0147fb98;
  if ((int *)param_1[0x263] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x263] + 4))();
  }
  if ((int *)param_1[0x262] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x262] + 4))();
  }
  if ((int *)param_1[0x261] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x261] + 4))();
  }
  if ((int *)param_1[0x260] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x260] + 4))();
  }
  iVar1 = param_1[0xda];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00e0f160((undefined4 *)param_1[0xca]);
  if ((int *)param_1[0x96] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x96] + 8))();
  }
  if ((int *)param_1[0x95] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x95] + 4))();
  }
  if ((int *)param_1[0x94] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x94] + 4))();
  }
  if ((int *)param_1[0x93] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x93] + 4))();
  }
  if ((int *)param_1[0x92] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x92] + 4))();
  }
  if ((int *)param_1[0x91] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x91] + 4))();
  }
  piVar2 = (int *)param_1[0x89];
  if (piVar2 != (int *)0x0) {
    param_1[0x89] = 0;
    FUN_00571db0(piVar2,param_1[0x8a],param_1[0x8b],param_1[0x8c],param_1[0x8d]);
  }
  param_1[0x85] = &PTR_FUN_013eb394;
  param_1[0x83] = &PTR_FUN_013ec458;
  FUN_00962740(param_1);
  return;
}

// FUN_00e0f9c0 @ 0x00e0f9c0 (SporeApp(V2).c:1596090) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00e0f9c0_ghidra(void *this, int *param_1, undefined4 param_2, int *param_3)
{
  undefined4 stack0xfffffffc;
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int unaff_EBX;
  
  if (param_3 == (int *)0x0) {
    uVar3 = sym_1_find_5c3d00((void *)((int)this + 0x31c),(int *)&param_3,(uint *)&param_1);
    piVar2 = param_3;
    piVar5 = param_1;
    if (param_3 != (int *)((int)this + 800)) {
      piVar1 = (int *)((int)this + 4);
      iVar4 = (**(code **)(*(int *)((int)this + 4) + 0xf0))((void *)((int)this + 4), param_1,0);
      if (iVar4 != 0) {
        (**(code **)(*piVar1 + 0xe0))((void *)(piVar1), iVar4);
      }
      FUN_00e0f1a0((void *)((int)this + 0x31c),(undefined4 *)&stack0xfffffffc,piVar2);
      iVar4 = (**(code **)(*piVar1 + 0xf0))((void *)(piVar1), (int)piVar5 + 1,0);
      if (iVar4 != 0) {
        (**(code **)(*piVar1 + 0xe0))((void *)(piVar1), iVar4);
      }
      iVar4 = (**(code **)(*piVar1 + 0xf0))((void *)(piVar1), (int)piVar5 + 3,0);
      uVar3 = 0;
      if (iVar4 != 0) {
        uVar3 = (**(code **)(*piVar1 + 0xe0))((void *)(piVar1), iVar4);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
  }
  else {
    piVar5 = (int *)(**(code **)(*(int *)((int)this + 4) + 0xf0))((void *)((int)this + 4), param_3,0);
    if (piVar5 != (int *)0x0) {
      iVar4 = (**(code **)(*piVar5 + 0xf0))((void *)(piVar5), unaff_EBX,0);
      if (iVar4 != 0) {
        (**(code **)(*piVar5 + 0xe0))((void *)(piVar5), iVar4);
        iVar4 = (**(code **)(*piVar5 + 0xf0))((void *)(piVar5), unaff_EBX + 1,0);
        if (iVar4 != 0) {
          (**(code **)(*piVar5 + 0xe0))((void *)(piVar5), iVar4);
        }
        iVar4 = (**(code **)(*piVar5 + 0xf0))((void *)(piVar5), unaff_EBX + 3,0);
        if (iVar4 != 0) {
          (**(code **)(*piVar5 + 0xe0))((void *)(piVar5), iVar4);
        }
      }
    }
    uVar3 = sym_1_find_5c3d00((void *)((int)this + 0x31c),(int *)&param_1,(uint *)&stack0xfffffffc);
    if (param_1 != (int *)((int)this + 800)) {
      uVar3 = FUN_00e0f1a0((void *)((int)this + 0x31c),(undefined4 *)&stack0xfffffffc,param_1);
    }
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00e0fb50 @ 0x00e0fb50 (SporeApp(V2).c:1596149) [ci_lift]
void FUN_00e0fb50_ghidra(void *param_1)
{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  
  bVar2 = true;
  iVar1 = *(int *)((int)param_1 + 0x330);
  while (iVar1 != 0) {
    if ((bVar2) &&
       (uVar3 = FUN_00e0f9c0(param_1,*(int **)(*(int *)((int)param_1 + 0x324) + 0x10),1,(int *)0x0),
       (char)uVar3 != '\0')) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    iVar1 = *(int *)((int)param_1 + 0x330);
  }
  return;
}

// FUN_00e0fb90 @ 0x00e0fb90 (SporeApp(V2).c:1596174) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e0fb90_ghidra(void *this, uint param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = *(int **)((int)this + 0x324);
  if (piVar5 != (int *)((int)this + 800)) {
    do {
      iVar4 = piVar5[4];
      if ((piVar5[9] & param_1) == 0) {
        piVar3 = eastl_RBTreeIncrement(piVar5);
      }
      else {
        piVar1 = (int *)((int)this + 4);
        iVar2 = (**(code **)(*(int *)((int)this + 4) + 0xf0))((void *)((int)this + 4), iVar4,0);
        if (iVar2 != 0) {
          (**(code **)(*piVar1 + 0xe0))((void *)(piVar1), iVar2);
        }
        *(int *)((int)this + 0x330) = *(int *)((int)this + 0x330) + -1;
        piVar3 = eastl_RBTreeIncrement(piVar5);
        RBTreeErase(piVar5,(int *)((int)this + 800));
        if ((int *)piVar5[10] != (int *)0x0) {
          (**(code **)(*(int *)piVar5[10] + 4))();
        }
        FUN_00f47380((int)piVar5);
        iVar2 = (**(code **)(*piVar1 + 0xf0))((void *)(piVar1), iVar4 + 1,0);
        if (iVar2 != 0) {
          (**(code **)(*piVar1 + 0xe0))((void *)(piVar1), iVar2);
        }
        iVar4 = (**(code **)(*piVar1 + 0xf0))((void *)(piVar1), iVar4 + 3,0);
        if (iVar4 != 0) {
          (**(code **)(*piVar1 + 0xe0))((void *)(piVar1), iVar4);
        }
      }
      piVar5 = piVar3;
    } while (piVar3 != (int *)((int)this + 800));
  }
  return;
}

// FUN_00e0ff60 @ 0x00e0ff60 (SporeApp(V2).c:1596312)
undefined4 * FUN_00e0ff60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e0f810(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00e0ff80 @ 0x00e0ff80 (SporeApp(V2).c:1596324) [frame, vcall_this]
int * FUN_00e0ff80(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x50);
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FARR(undefined1, [24], 0x28)
#define local_10 GHIDRA_FVAR(int *, 0x10)
  
  puVar3 = (uint *)((int)this + 4);
  puVar4 = puVar3;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar1 = *(uint **)((int)this + 0xc);
    do {
      if (puVar1[4] < *param_1) {
        puVar2 = (uint *)*puVar1;
      }
      else {
        puVar2 = (uint *)puVar1[1];
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (puVar2 != (uint *)0x0);
  }
  if ((puVar4 == puVar3) || (*param_1 < puVar4[4])) {
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0xbf800000;
    local_3c = 1;
    local_38 = (int *)0x0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    puVar3 = FUN_00e0c610(local_28,param_1,&local_4c);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    FUN_00e0f1f0(this,&param_1,(int *)puVar4,puVar3);
    puVar4 = param_1;
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
    if (local_38 != (int *)0x0) {
      (**(code **)(*local_38 + 4))((void *)(local_38));
    }
  }
  return (int *)(puVar4 + 5);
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
#undef local_10

// FUN_00e100e0 @ 0x00e100e0 (SporeApp(V2).c:1596384)
void FUN_00e100e0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *this_00;
  undefined4 *puVar2;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 5;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00e0c670(puVar1,puVar1 + -5);
    }
    FUN_00e0f050(param_1,*(undefined4 **)((int)this + 4) + -5,*(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    FUN_00e0ea40(param_1 + 1,param_2 + 1);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x14;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00e1019c;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x14,"Simulator",0);
LAB_00e1019c: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00e0c710(puVar1,param_1,local_8);
  FUN_00e0c780((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (undefined4 *)0x0) {
    FUN_00e0c670(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar2 = FUN_00e0c710(param_1,puVar1,this_00 + 5);
  FUN_00e0c780((int)param_1,(int)puVar1,(int)(this_00 + 5));
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)((int)this + 4) = puVar2;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 5;
  return;
}

// FUN_00e10220 @ 0x00e10220 (SporeApp(V2).c:1596440) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_00e10220_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffd8;
  undefined4 stack0xffffffdc;
  undefined4 stack0xffffffe0;
  int *this_00;
  float fVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  uint uVar5;
  undefined *puVar6;
  int *piVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  uint *puVar11;
  code *pcVar12;
  float unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float *pfVar13;
  undefined4 *puVar14;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define auStack_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar7 = param_1;
  if (param_1[2] == 0x287259f6) {
    iVar2 = FUN_00b3d350();
    uVar5 = 0;
    if (iVar2 != 0) {
      param_1 = (int *)(**(code **)(*(int *)*piVar7 + 0x1c))((void *)(*piVar7));
      piVar3 = FUN_00e0ff80((void *)((int)this + 0x31c),(uint *)&param_1);
      pfVar13 = (float *)(piVar3 + 1);
      pfVar8 = afStack_c;
      pvVar4 = (void *)FUN_00b3d350();
      FUN_00b815a0(pvVar4,pfVar8,pfVar13);
      uVar5 = FUN_00e0b990(this,afStack_c,~((uint)piVar7[6] >> 2) & 2 | 1000,0,'\0');
    }
    return CONCAT31((int3)(uVar5 >> 8),1);
  }
  if (((param_1[2] == 0x13) && ((int *)*param_1 != (int *)0x0)) &&
     (piVar3 = (int *)(**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x8ed27e7a), piVar3 != (int *)0x0)) {
    uStack_14 = (**(code **)(*(int *)*piVar7 + 0x1c))((void *)(*piVar7));
    if (((uint)piVar7[3] >> 3 & 1) == 0) {
      if (((uint)piVar7[4] >> 3 & 1) != 0) {
        if (*(char *)(*(int *)((int)this + 0x988) + 0x44) != '\0') {
          piVar3 = (int *)FUN_00828100(*(int *)((int)this + 0x988));
          (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
          (**(code **)(**(int **)((int)this + 0x988) + 0x24))((void *)(*(int *)((int)this + 0x988)));
        }
        piVar3 = (int *)0x0;
        pvVar4 = (void *)FUN_0067cab0();
        FUN_008017f0(pvVar4,piVar3);
        piVar3 = *(int **)((int)this + 0x980);
        if (piVar3 != (int *)0x0) {
          *(undefined4 *)((int)this + 0x980) = 0;
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
          uVar5 = FUN_00950bb0(this,piVar7);
          return uVar5;
        }
      }
    }
    else if ((((uint)piVar7[4] >> 3 & 1) == 0) &&
            (sym_1_find_5c3d00((void *)((int)this + 0x31c),(int *)&fStack_18,&uStack_14),
            fVar1 = fStack_18, fStack_18 != (float)((int)this + 800))) {
      this_00 = *(int **)((int)fStack_18 + 0x28);
      uStack_14 = *(uint *)((int)fStack_18 + 0x10);
      piVar7 = param_1;
      if (this_00 != (int *)0x0) {
        uVar5 = *(uint *)((int)fStack_18 + 0x24);
        if ((uVar5 & 1) == 0) {
          if ((uVar5 & 0x100) == 0) {
            if ((uVar5 & 0x4000) == 0) {
              if ((uVar5 & 0x20) != 0) {
                FUN_00b5b800();
                puVar6 = (undefined *)FUN_00b5b800();
                piVar7 = param_1;
                if (((puVar6 == &DAT_01654c05) &&
                    (iVar2 = (**(code **)(*(int *)((int)this + 4) + 0xf0))((void *)((int)this + 4), uStack_14,1),
                    piVar7 = param_1, iVar2 != 0)) &&
                   ((iVar10 = FUN_00b1fc00(*(int **)((int)fVar1 + 0x28)), piVar7 = param_1,
                    iVar10 != 0 && (iVar10 = FUN_00c6aa30(iVar10), piVar7 = param_1, iVar10 != 0))))
                {
                  puVar11 = (uint *)(iVar10 + 0x504);
                  pvVar4 = (void *)FUN_010666a0();
                  FUN_01067e70(pvVar4,iVar2,puVar11);
                  piVar7 = param_1;
                }
              }
              goto LAB_00e10445;
            }
            iVar2 = (**(code **)(*this_00 + 0x4c))((void *)(this_00));
            piVar7 = param_1;
            if (iVar2 == -1) goto LAB_00e10445;
            pcVar12 = *(code **)(*this_00 + 0x4c);
          }
          else {
            pcVar12 = *(code **)(this_00[0x142] + 0x10);
          }
          iVar2 = (*pcVar12)();
          pvVar4 = (void *)FUN_00b3d300();
          piVar7 = FUN_00b25f40(pvVar4,iVar2);
        }
        else {
          puVar6 = (undefined *)FUN_00b5b800();
          if (puVar6 == &DAT_01654c04) {
            uStack_14 = 0;
            fStack_18 = 0.0;
            (**(code **)(**(int **)((int)this + 0x988) + 0x28))((void *)(*(int *)((int)this + 0x988)), 0x5b598f6);
            FUN_00bdde70(this_00,*(void **)((int)this + 0x988));
            piVar7 = (int *)FUN_00828100(*(int *)((int)this + 0x988));
            piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
            pfVar8 = (float *)(**(code **)(*piVar3 + 0x34))((void *)(piVar3));
            (**(code **)(*piVar3 + 0xc0))((void *)(piVar3), auStack_10,(pfVar8[2] - *pfVar8) * 0.5,0);
            puVar14 = (undefined4 *)&stack0xffffffe0;
            pfVar8 = (float *)&stack0xffffffd8;
            pfVar13 = (float *)&stack0xffffffdc;
            pfVar9 = (float *)(**(code **)(*piVar7 + 0x34))((void *)(piVar7));
            FUN_00e2e8d0(unaff_EBX,fStack_18,14.0,pfVar9,pfVar13,pfVar8,puVar14);
            (**(code **)(*piVar7 + 100))((void *)(piVar7), unaff_ESI,unaff_EDI);
            (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,1);
          }
          piVar7 = (int *)FUN_00bd9bf0((int)this_00);
        }
        FUN_00b5f950((void *)((int)this + 0x980),piVar7);
        piVar7 = param_1;
      }
    }
  }
LAB_00e10445: ;
  uVar5 = FUN_00950bb0(this,piVar7);
  return uVar5;
}
#undef fStack_18
#undef uStack_14
#undef auStack_10
#undef afStack_c

// FUN_00e10580 @ 0x00e10580 (SporeApp(V2).c:1596577) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined1 FUN_00e10580_ghidra(void *this, undefined4 param_1, undefined4 *param_2, int param_3)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0x00000000;
  undefined4 stack0xffffff8c;
  undefined4 stack0xffffff90;
  undefined4 stack0xffffff98;
  undefined4 stack0xffffffa4;
  undefined4 stack0xffffffa8;
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int *this_00;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint *puVar13;
  float *pfVar14;
  float fVar15;
  float fVar16;
  float fVar17;
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define bStack_3c GHIDRA_FVAR(byte, 0x3c)
#define apiStack_34 GHIDRA_FARR(int *, [4], 0x34)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_20 = (int *)param_2[1];
  local_24 = (int *)*param_2;
  uVar1 = param_2[4];
  local_1c = param_2[2];
  piVar7 = (int *)param_2[5];
  local_18 = param_2[3];
  local_14 = uVar1;
  local_10 = piVar7;
  if (piVar7 != (int *)0x0) {
    (**(code **)*piVar7)((void *)(piVar7));
  }
  local_8 = param_2[7];
  local_4 = param_2[8];
  local_c = param_2[6];
  if ((param_3 != 0) && (iVar4 = (**(code **)(*(int *)((int)this + 4) + 0xf0))((void *)((int)this + 4)), iVar4 == 0)) {
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    return 0;
  }
  piVar5 = (int *)FUN_0067dd10();
  puVar6 = (undefined *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
  uVar10 = local_14 & 0xff;
  uVar12 = uVar1;
  if (((((local_14 & 8) == 0) && (piVar7 != (int *)0x0)) &&
      (piVar7 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7)), piVar7 != (int *)0x0)) &&
     (cVar2 = (**(code **)(*piVar7 + 0x58))((void *)(piVar7)), cVar2 != '\0')) {
    uVar12 = uVar1 | 8;
    uVar10 = uVar1 & 0xff | 8;
    local_14 = uVar12;
  }
  if ((uVar10 & 1) == 0) {
    if ((uVar10 & 2) == 0) {
      if ((uVar12 & 0x1000) == 0) {
        if ((uVar10 & 0x10) == 0) {
          if ((uVar12 & 0x40000) == 0) {
            iVar4 = local_4;
            if ((uVar10 & 0x20) == 0) {
              if ((uVar10 & 0x40) == 0) {
                if ((char)uVar10 < '\0') {
                  if (puVar6 != &DAT_01654c10) {
                    iVar4 = 0x5e51b25;
                  }
                }
                else if ((uVar12 & 0x100) == 0) {
                  if ((uVar12 & 0x2000) == 0) {
                    if ((uVar12 & 0x4000) == 0) {
                      if ((uVar12 & 0x10000) == 0) {
                        if ((uVar12 & 0x8000) == 0) {
                          iVar4 = (-(uint)((uVar12 & 0x20000) != 0) & 0x122) + 0x5e51ad8;
                        }
                        else {
                          iVar4 = 0x5e51bc1;
                        }
                      }
                      else {
                        iVar4 = 0x5e51bb6;
                      }
                    }
                    else {
                      iVar4 = 0x5e51ad8;
                    }
                  }
                  else {
                    iVar4 = 0x5e51b19;
                  }
                }
                else {
                  iVar4 = 0x5e51aef;
                }
              }
              else if ((uVar10 & 8) == 0) {
                iVar4 = (-(uint)(puVar6 != &DAT_01654c10) & 0xfe415759) + 0x7a3c3c0;
              }
              else {
                iVar4 = 0x5e51b19;
              }
            }
            else if ((uVar10 & 8) == 0) {
              if ((uVar12 & 0x80000) == 0) {
                if ((uVar12 & 0x100000) == 0) {
                  iVar4 = (-(uint)((uVar12 & 0x200000) != 0) & 0xadb5da70) + 0x5e51bce;
                }
                else {
                  iVar4 = 0x71abd9ca;
                }
              }
              else {
                iVar4 = -0x332e0fe2;
              }
            }
            else if (puVar6 != &DAT_01654c10) {
              iVar4 = 0x5e51bd7;
            }
          }
          else {
            iVar4 = 0x5e51b03;
          }
        }
        else {
          iVar4 = (-(uint)((uVar10 & 8) != 0) & 0xb) + 0x5e51aef;
        }
      }
      else {
        iVar4 = 0x5e51b2f;
      }
    }
    else if ((uVar10 & 8) == 0) {
      iVar4 = (-(uint)((uVar12 & 0x100000) != 0) & 10) + 0x5e51b25;
    }
    else {
      iVar4 = 0x5e51b4c;
    }
  }
  else if ((uVar10 & 8) == 0) {
    iVar4 = 0x5e51b58;
  }
  else {
    iVar4 = 0x5e51b64;
  }
  puVar8 = (undefined4 *)FUN_008061c0(*(void **)((int)this + 600),iVar4);
  puVar11 = (undefined4 *)0x0;
  if (puVar8 != (undefined4 *)0x0) {
    (**(code **)*puVar8)((void *)(puVar8));
    puVar11 = puVar8;
  }
  piVar7 = (int *)FUN_009512c0();
  puVar9 = FUN_009512d0(0x888,4,"UI/CivMinimap/CityIcon",piVar7);
  if (puVar9 == (uint *)0x0) {
    puVar13 = (uint *)0x0;
  }
  else {
    FUN_00966f90(puVar9);
    puVar13 = puVar9 + 0x83;
    *puVar9 = (uint)&PTR_thunk_FUN_0095f990_0147f860;
    puVar9[1] = (uint)&PTR_LAB_0147f740;
    *puVar13 = (uint)&PTR_LAB_0147f6d0;
  }
  piVar7 = (int *)(**(code **)(*puVar13 + 0x10))((void *)(puVar13));
  piVar5 = (int *)FUN_009512c0();
  puVar9 = FUN_009512d0(0x18,4,"UI/CivMinimap/CityIconDrawable",piVar5);
  if (puVar9 == (uint *)0x0) {
    puVar9 = (uint *)0x0;
  }
  else {
    FUN_00966dc0(puVar9);
    *puVar9 = (uint)&PTR_thunk_FUN_0083f5d0_0141788c;
    puVar9[1] = (uint)&PTR_LAB_01417874;
    puVar9 = puVar9 + 3;
    *puVar9 = (uint)&PTR_FUN_0141785c;
  }
  fVar17 = 0.0;
  puVar8 = puVar11;
  (**(code **)(*puVar9 + 0x14))((void *)(puVar9));
  fStack_4c = (float)(int)puVar11[8];
  piVar5 = (int *)(**(code **)(*puVar9 + 0x10))((void *)(puVar9));
  fVar16 = 0.0;
  (**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  (**(code **)(*puVar13 + 0x60))((void *)(puVar13));
  (**(code **)(*piVar7 + 0x50))((void *)(piVar7), local_14);
  (**(code **)(*piVar7 + 0xac))((void *)(piVar7));
  fVar15 = fStack_44;
  if (fStack_44 == 0.0) {
    fVar15 = -ghidra_nanf;
  }
  (**(code **)(*piVar7 + 0x5c))((void *)(piVar7), fVar15);
  fStack_4c = fVar17;
  (**(code **)(*piVar7 + 0x60))((void *)(piVar7), &stack0xffffffa8);
  if ((bStack_3c & 2) != 0) {
    if (&stack0x00000000 == (undefined1 *)GIMG(0x1654c52)) {
      *(undefined1 *)(puVar9 + 0xd9) = 1;
    }
    else {
      (**(code **)(*piVar7 + 0x68))((void *)(piVar7), fVar16 * 0.5,ghidra_p2f((void *)(puVar8)) * 0.5);
    }
  }
  fVar15 = 1.0 / SQRT(fStack_48 * fStack_48 +
                      fStack_44 * fStack_44 + ghidra_p2f((void *)(piStack_40)) * ghidra_p2f((void *)(piStack_40)) + 1e-08);
  fStack_48 = fVar15 * fStack_48;
  fStack_44 = fStack_44 * fVar15;
  piStack_40 = (int *)ghidra_f2p((ghidra_p2f((void *)(piStack_40)) * fVar15));
  FUN_00e0bcb0(puVar9,&fStack_48,(float *)&stack0xffffff98,
               (float *)(-(uint)((char)local_18 != '\0') & (uint)&stack0xffffff8c));
  FUN_00e0bf40(puVar9,(float *)&stack0xffffff98,piVar7,'\0');
  piVar5 = local_20;
  if (local_20 == (int *)0x0) {
    pfVar14 = &fStack_4c;
    piVar5 = FUN_00e0ff80(puVar9 + 199,(uint *)&local_24);
    FUN_00e0bdc0(piVar5,pfVar14);
    uVar3 = (**(code **)(puVar9[1] + 0xd8))((void *)(puVar9 + 1), piVar7);
    uVar1 = puVar9[1];
    if (puVar9 == (uint *)&DAT_01654c10) {
      if (((uint)piStack_40 & 0x80) != 0) {
        (**(code **)(uVar1 + 0xe8))();
        goto LAB_00e10bcc;
      }
    }
    else if (((uint)piStack_40 & 0x18021) == 0) {
      (**(code **)(uVar1 + 0xe8))(piVar7);
      goto LAB_00e10bcc;
    }
    (**(code **)(uVar1 + 0xec))();
  }
  else {
    (**(code **)(*local_20 + 0x38))((void *)(local_20));
    FUN_00806d10(piVar7,(float *)&stack0xffffffa4);
    (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,1);
    (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 0x10,1);
    puVar11 = (undefined4 *)&stack0xffffffa4;
    this_00 = FUN_00e0ff80(puVar9 + 199,(uint *)apiStack_34);
    FUN_00e0bdc0(this_00,puVar11);
    uVar3 = (**(code **)(*piVar5 + 0xd8))((void *)(piVar5), piVar7);
    (**(code **)(*apiStack_34[0] + 0xe8))(piVar7);
  }
LAB_00e10bcc: ;
  if ((char)local_20 != '\0') {
    FUN_00e0d100((void *)0x0,piVar7,ghidra_p2f((void *)(puVar9)),(float *)&stack0xffffff90);
  }
  (**(code **)(*local_24 + 4))((void *)(local_24));
  if (piStack_40 != (int *)0x0) {
    (**(code **)(*piStack_40 + 4))((void *)(piStack_40));
  }
  return uVar3;
}
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef piStack_40
#undef bStack_3c
#undef apiStack_34
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e10c10 @ 0x00e10c10 (SporeApp(V2).c:1596841)
int FUN_00e10c10(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *this_00;
  int iVar1;
  
  this_00 = *(undefined4 **)((int)this + 4);
  iVar1 = ((int)param_1 - *(int *)this) / 0x14;
  if ((param_1 == this_00) && (this_00 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = this_00 + 5;
    if (this_00 != (undefined4 *)0x0) {
      FUN_00e0c670(this_00,param_2);
      return *(int *)this + iVar1 * 0x14;
    }
  }
  else {
    FUN_00e100e0(this,param_1,param_2);
  }
  return *(int *)this + iVar1 * 0x14;
}

// FUN_00e10c80 @ 0x00e10c80 (SporeApp(V2).c:1596864) [vcall_this]
#undef DAT_016a204c
#define DAT_016a204c (*(undefined4 *)GIMG(0x16a204c))
void FUN_00e10c80(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  piVar1 = *(int **)(param_1 + 0x224);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x224) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x228),*(int *)(param_1 + 0x22c),
                 *(uint *)(param_1 + 0x230),*(undefined4 *)(param_1 + 0x234));
  }
  piVar1 = *(int **)(param_1 + 0x24c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x24c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x250);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x250) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 600);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 600) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x244);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x244) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x248);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x248) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  *(undefined4 *)(param_1 + 0x27c) = 0;
  piVar1 = *(int **)(param_1 + 0x254);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x254) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00e0f160(*(undefined4 **)(param_1 + 0x328));
  iVar5 = param_1 + 800;
  *(int *)iVar5 = iVar5;
  *(int *)(param_1 + 0x324) = iVar5;
  *(undefined4 *)(param_1 + 0x328) = 0;
  *(undefined1 *)(param_1 + 0x32c) = 0;
  *(undefined4 *)(param_1 + 0x330) = 0;
  piVar1 = *(int **)(param_1 + 0x988);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x988) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_0050f740((void *)(param_1 + 0x368),*(undefined4 **)(param_1 + 0x368),
               *(undefined4 **)(param_1 + 0x36c));
  puVar3 = DAT_016a2050;
  puVar2 = DAT_016a204c;
  puVar4 = FUN_00e0f010(DAT_016a2050,DAT_016a2050,DAT_016a204c);
  FUN_00e0e9a0((uint)puVar4,(uint)DAT_016a2050);
  iVar5 = (int)((ulonglong)((longlong)((int)puVar3 - (int)puVar2) * -0x66666667) >> 0x20);
  DAT_016a2050 = DAT_016a2050 + ((iVar5 >> 3) - (iVar5 >> 0x1f)) * 5;
  piVar1 = *(int **)(param_1 + 0x980);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x980) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x984);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x984) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00961e80(param_1);
  return;
}
#undef DAT_016a204c
#define DAT_016a204c (*(undefined4 * *)GIMG(0x16a204c))

// FUN_00e10e30 @ 0x00e10e30 (SporeApp(V2).c:1596948) [code_label, frame, vcall_this]
void FUN_00e10e30(void *this, int *param_1)
{
  GHIDRA_FRAME(0xc0);
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00e10060();
  float *pfVar1;
  undefined *puVar2;
  void *this_00;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *this_01;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
  float *pfVar15;
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FVAR(void *, 0x9c)
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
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
#define afStack_48 GHIDRA_FARR(float, [6], 0x48)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_28 GHIDRA_FARR(float, [9], 0x28)
  
  afStack_48[1] = 0.0;
  afStack_48[2] = 0.0;
  afStack_48[3] = 1.0;
  afStack_48[4] = 1.0;
  local_9c = this;
  puVar2 = (undefined *)FUN_00b5b800();
  if ((puVar2 == &DAT_01654c01) || (puVar2 == &DAT_01654c02)) {
    (**(code **)(*param_1 + 4))((void *)(param_1), 0xffbfbfff);
    iVar4 = FUN_00b3d350();
    if (iVar4 == 0) {
      piStack_98 = (int *)0x0;
    }
    else {
      piStack_98 = *(int **)(iVar4 + 0x24);
    }
    piVar8 = piStack_98;
    this_01 = this;
    if ((*(char *)((int)this + 0x364) != '\0') && (piStack_98 != (int *)0x0)) {
      *(undefined1 *)((int)this + 0x364) = 0;
      FUN_0050f740((undefined4 *)((int)this + 0x368),*(undefined4 **)((int)this + 0x368),
                   *(undefined4 **)((int)this + 0x36c));
      fVar11 = *(float *)((int)this + 0x350);
      pfVar9 = (float *)((int)this + 0x344);
      pfVar1 = (float *)((int)this + 0x338);
      pfVar14 = &local_78;
      local_78 = 0.0;
      fStack_74 = 1.0;
      pfVar15 = pfVar1;
      uVar5 = (**(code **)(*piVar8 + 0xc))((void *)(piVar8));
      FUN_00e0cea0(&fStack_bc,uVar5,pfVar14,pfVar15,pfVar9,fVar11);
      fStack_a4 = 1.0 / SQRT(local_b8 * local_b8 + local_b4 * local_b4 + fStack_bc * fStack_bc +
                             1e-08);
      fVar11 = *pfVar1 - fStack_a4 * fStack_bc;
      fVar12 = *(float *)((int)this + 0x33c) - local_b8 * fStack_a4;
      fVar13 = *(float *)((int)this + 0x340) - local_b4 * fStack_a4;
      local_9c = (void *)ghidra_f2p((fVar13 * fVar13 + fVar12 * fVar12 + fVar11 * fVar11));
      fStack_84 = (float)(**(code **)(*piVar8 + 200))((void *)(piVar8));
      local_94 = 0.0;
      if (0 < (int)fStack_84) {
        do {
          iVar4 = (**(code **)(*piVar8 + 0xc4))((void *)(piVar8), local_94);
          if ((iVar4 != 0) && (1 < (uint)((*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4)) / 0x24))) {
            pfVar9 = *(float **)(iVar4 + 4);
            local_b0 = *pfVar9;
            fStack_ac = pfVar9[1];
            fStack_a8 = pfVar9[2];
            FUN_00e0bcb0(this_01,&local_b0,&local_8c,(float *)0x0);
            fStack_a4 = 1.0 / SQRT(local_b0 * local_b0 +
                                   fStack_ac * fStack_ac + fStack_a8 * fStack_a8 + 1e-08);
            fVar11 = *pfVar1 - fStack_a4 * local_b0;
            fVar12 = *(float *)((int)this + 0x33c) - fStack_ac * fStack_a4;
            fVar13 = *(float *)((int)this + 0x340) - fStack_a8 * fStack_a4;
            if (fVar13 * fVar13 + fVar12 * fVar12 + fVar11 * fVar11 < ghidra_p2f((void *)(local_9c))) {
              afStack_48[4] = local_8c;
              afStack_48[5] = fStack_88;
              uStack_30 = *(undefined4 *)(*(int *)(iVar4 + 4) + 0xc);
              FUN_004739d0((void *)((int)this_01 + 0x368),afStack_48 + 4);
            }
            uVar7 = 1;
            this_01 = local_a0;
            if (1 < (uint)((*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4)) / 0x24)) {
              local_90 = 5.04467e-44;
              do {
                fStack_6c = *(float *)((int)local_90 + 0xc + *(int *)(iVar4 + 4));
                pfVar9 = (float *)((int)local_90 + *(int *)(iVar4 + 4));
                fStack_bc = *pfVar9;
                local_b8 = pfVar9[1];
                local_b4 = pfVar9[2];
                fStack_a4 = 1.0 / SQRT(local_b8 * local_b8 +
                                       local_b4 * local_b4 + fStack_bc * fStack_bc + 1e-08);
                fVar11 = *pfVar1 - fStack_a4 * fStack_bc;
                fVar12 = *(float *)((int)this + 0x33c) - local_b8 * fStack_a4;
                fVar13 = *(float *)((int)this + 0x340) - local_b4 * fStack_a4;
                if (fVar11 * fVar11 + fVar13 * fVar13 + fVar12 * fVar12 < ghidra_p2f((void *)(local_9c))) {
                  fStack_7c = 0.0;
                  fStack_a4 = 2.0 / SQRT((local_b4 - fStack_a8) * (local_b4 - fStack_a8) +
                                         (fStack_bc - local_b0) * (fStack_bc - local_b0) +
                                         (local_b8 - fStack_ac) * (local_b8 - fStack_ac));
                  do {
                    fStack_7c = fStack_a4 + fStack_7c;
                    fVar11 = 1.0 - fStack_7c;
                    fStack_58 = local_b0 * fVar11 + fStack_bc * fStack_7c;
                    fStack_54 = fStack_ac * fVar11 + local_b8 * fStack_7c;
                    fStack_50 = fStack_a8 * fVar11 + local_b4 * fStack_7c;
                    FUN_00e0bcb0(local_a0,&fStack_58,&local_78,(float *)0x0);
                    if (12.0 < (local_78 - local_8c) * (local_78 - local_8c) +
                               (fStack_74 - fStack_88) * (fStack_74 - fStack_88)) {
                      fStack_88 = fStack_74;
                      local_8c = local_78;
                      pfVar9 = *(float **)((int)local_a0 + 0x36c);
                      fStack_68 = local_78;
                      fStack_64 = fStack_74;
                      fStack_60 = fStack_6c;
                      if (pfVar9 < *(float **)((int)local_a0 + 0x370)) {
                        *(float **)((int)local_a0 + 0x36c) = pfVar9 + 3;
                        if (pfVar9 != (float *)0x0) {
                          *pfVar9 = local_78;
                          pfVar9[1] = fStack_74;
                          pfVar9[2] = fStack_6c;
                        }
                      }
                      else {
                        FUN_004b5ad0((void *)((int)local_a0 + 0x368),pfVar9,&fStack_68);
                      }
                    }
                  } while (fStack_7c < 1.0);
                }
                fStack_ac = local_b8;
                local_b0 = fStack_bc;
                fStack_a8 = local_b4;
                local_90 = (float)((int)local_90 + 0x24);
                uVar7 = uVar7 + 1;
                this_01 = local_a0;
              } while (uVar7 < (uint)((*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4)) / 0x24));
            }
          }
          local_94 = (float)((int)local_94 + 1);
          piVar8 = piStack_98;
        } while ((int)local_94 < (int)fStack_84);
      }
    }
    local_9c = (void *)((*(int *)((int)this_01 + 0x36c) - *(int *)((int)this_01 + 0x368)) / 0xc);
    if (local_9c != (void *)0x0) {
      iVar4 = 0;
      do {
        iVar6 = *(int *)((int)this_01 + 0x368);
        fStack_bc = *(float *)(iVar6 + iVar4);
        local_b8 = *(float *)(iVar6 + 4 + iVar4);
        local_b4 = *(float *)(iVar6 + iVar4 + 8);
        fStack_5c = local_b4 * 1.5;
        fStack_68 = fStack_bc - fStack_5c;
        fStack_64 = local_b8 - fStack_5c;
        fStack_60 = fStack_bc + fStack_5c;
        fStack_5c = local_b8 + fStack_5c;
        (**(code **)(*param_1 + 0x58))((void *)(param_1), &fStack_68,*(undefined4 *)((int)this_01 + 0x248),afStack_48);
        iVar4 = iVar4 + 0xc;
        local_9c = (void *)((int)local_9c + -1);
      } while (local_9c != (void *)0x0);
    }
  }
  else {
    local_28[0] = 0.5;
    local_28[1] = 0.5;
    local_28[3] = 20.0;
    local_28[4] = 1.0;
    local_28[5] = 1.0;
    local_28[2] = -ghidra_nanf;
    local_28[6] = -ghidra_nanf;
    local_28[7] = 6.0;
    this_00 = (void *)FUN_00b3d300();
    pcVar3 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00e10060,&LAB_00b1e500,0x2b8a4e7)
    ;
    iVar4 = *(int *)(pcVar3 + 4);
    local_a0 = (int *)(pcVar3 + 4);
    local_94 = 0.0;
    if (*(int *)(pcVar3 + 8) - iVar4 >> 2 != 0) {
      do {
        iVar4 = *(int *)(iVar4 + (int)local_94 * 4);
        pfVar9 = local_28;
        if (*(int *)(iVar4 + 0x124) == 1) {
          pfVar9 = local_28 + 4;
        }
        pfVar1 = *(float **)(iVar4 + 0x128);
        if (1 < (uint)((*(int *)(iVar4 + 300) - (int)pfVar1) / 0xc)) {
          local_90 = *pfVar9;
          local_8c = pfVar9[1];
          local_78 = (local_90 + local_8c) * pfVar9[3];
          local_b8 = *pfVar1;
          local_b4 = pfVar1[1];
          local_b0 = pfVar1[2];
          FUN_00e0bcb0(this,&local_b8,&local_80,(float *)0x0);
          (**(code **)(*param_1 + 4))((void *)(param_1), pfVar9[2]);
          fStack_68 = fStack_84 - local_94;
          fStack_60 = local_94 + fStack_84;
          fStack_64 = local_80 - local_90;
          fStack_5c = local_90 + local_80;
          (**(code **)(*param_1 + 0x58))((void *)(param_1), &fStack_68,local_a0[0x92],afStack_48);
          iVar6 = *(int *)(iVar4 + 0x128);
          uVar7 = 1;
          this = local_9c;
          if (1 < (uint)((*(int *)(iVar4 + 300) - iVar6) / 0xc)) {
            iVar10 = 0xc;
            do {
              fStack_ac = *(float *)(iVar6 + iVar10);
              fStack_a8 = *(float *)(iVar6 + 4 + iVar10);
              fStack_a4 = *(float *)(iVar6 + 8 + iVar10);
              fStack_68 = 0.0;
              piStack_98 = (int *)ghidra_f2p((2.0 / SQRT((fStack_a4 - local_b0) * (fStack_a4 - local_b0) +
                                              (fStack_a8 - local_b4) * (fStack_a8 - local_b4) +
                                              (fStack_ac - local_b8) * (fStack_ac - local_b8))));
              do {
                fStack_68 = ghidra_p2f((void *)(piStack_98)) + fStack_68;
                fVar11 = 1.0 - fStack_68;
                fStack_74 = local_b8 * fVar11 + fStack_ac * fStack_68;
                fStack_70 = local_b4 * fVar11 + fStack_a8 * fStack_68;
                fStack_6c = local_b0 * fVar11 + fStack_a4 * fStack_68;
                FUN_00e0bcb0(local_9c,&fStack_74,&fStack_88,(float *)0x0);
                if (local_78 <
                    (fStack_84 - fStack_7c) * (fStack_84 - fStack_7c) +
                    (fStack_88 - local_80) * (fStack_88 - local_80)) {
                  fStack_7c = fStack_84;
                  local_80 = fStack_88;
                  fStack_54 = fStack_88 - local_90;
                  fStack_50 = fStack_84 - local_8c;
                  fStack_4c = local_90 + fStack_88;
                  afStack_48[0] = local_8c + fStack_84;
                  (**(code **)(*param_1 + 0x58))
                            ((void *)(param_1), &fStack_54,*(undefined4 *)((int)local_9c + 0x248),afStack_48 + 1);
                }
              } while (fStack_68 < 1.0);
              local_b8 = fStack_ac;
              local_b4 = fStack_a8;
              local_b0 = fStack_a4;
              iVar6 = *(int *)(iVar4 + 0x128);
              uVar7 = uVar7 + 1;
              iVar10 = iVar10 + 0xc;
              this = local_9c;
            } while (uVar7 < (uint)((*(int *)(iVar4 + 300) - iVar6) / 0xc));
          }
        }
        iVar4 = *local_a0;
        local_94 = (float)((int)local_94 + 1);
      } while ((uint)local_94 < (uint)(local_a0[1] - iVar4 >> 2));
      return;
    }
  }
  return;
}
#undef fStack_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef local_a0
#undef local_9c
#undef piStack_98
#undef local_94
#undef local_90
#undef local_8c
#undef fStack_88
#undef fStack_84
#undef local_80
#undef fStack_7c
#undef local_78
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
#undef afStack_48
#undef uStack_30
#undef local_28

// FUN_00e118b0 @ 0x00e118b0 (SporeApp(V2).c:1597232)
int * FUN_00e118b0(void *this, int *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00e0e9f0(*(int *)this,(int)puVar1,param_2);
  if ((puVar2 != puVar1) && (*puVar2 <= *param_2)) {
    *param_1 = (int)puVar2;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  iVar3 = FUN_00e10c10(this,puVar2,param_2);
  *param_1 = iVar3;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00e11910 @ 0x00e11910 (SporeApp(V2).c:1597254) [frame, vcall_this]
uint * FUN_00e11910(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define local_14 GHIDRA_FARR(uint, [2], 0x14)
#define local_c GHIDRA_FVAR(undefined1, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar1 = *(uint **)((int)this + 4);
  puVar4 = (uint *)FUN_00e0e9f0(*(int *)this,(int)puVar1,&param_1);
  uVar3 = param_1;
  if (((puVar4 == puVar1) || (param_1 < *puVar4)) || (puVar4 == puVar4 + 5)) {
    puVar4 = puVar1;
  }
  if (puVar4 == puVar1) {
    local_14[0] = param_1;
    local_14[1] = 0;
    local_c = 1;
    local_8 = (int *)0x0;
    local_4 = (int *)0x0;
    piVar5 = FUN_00e118b0(this,local_1c,local_14);
    iVar2 = *piVar5;
    if (local_4 != (int *)0x0) {
      (**(code **)(*local_4 + 4))((void *)(local_4));
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
    *(uint *)(iVar2 + 4) = uVar3;
    *(undefined1 *)(iVar2 + 8) = 1;
    return (uint *)(iVar2 + 4);
  }
  return puVar4 + 1;
}
#undef local_1c
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_00e119c0 @ 0x00e119c0 (SporeApp(V2).c:1597297) [frame, vcall_this]
#undef DAT_016a204c
#define DAT_016a204c (*(undefined4 *)GIMG(0x16a204c))
undefined4 FUN_00e119c0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *this_00;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (this == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)((int)this + 4);
  }
  FUN_00e0af90(piVar1);
  piVar1 = (int *)FUN_0095bc10(param_1,0);
  if (*(int *)((int)this + 0x24c) != 0) {
    local_20 = 0;
    local_1c = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = (float)*(int *)((int)this + 0x23c);
    local_4 = (float)*(int *)((int)this + 0x240);
    local_18 = 0x3f800000;
    local_14 = 0x3f800000;
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1), &local_10,*(int *)((int)this + 0x24c),&local_20);
  }
  FUN_00e10e30(this,piVar1);
  uVar2 = FUN_0095bb20((int)param_1);
  if (*(int **)((int)this + 0x980) != (int *)0x0) {
    uVar3 = (**(code **)(**(int **)((int)this + 0x980) + 0x4c))((void *)(*(int *)((int)this + 0x980)));
    this_00 = FUN_00e11910(&DAT_016a204c,uVar3);
    if ((char)this_00[1] != '\0') {
      FUN_00e0f2c0(this_00,param_1,this);
      *(undefined1 *)(this_00 + 1) = 0;
    }
    uVar2 = FUN_0095bbc0(param_1,(undefined4 *)this_00[2]);
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016a204c
#define DAT_016a204c (*(undefined4 * *)GIMG(0x16a204c))

// sSetVisible @ 0x00e12f80 (SporeApp(V2).c:1597348) [vcall_this]
void sSetVisible(int *param_1, undefined4 param_2)
{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x7c))((void *)(param_1), 1,param_2);
  }
  return;
}

// FUN_00e12fa0 @ 0x00e12fa0 (SporeApp(V2).c:1597359) [vcall_this]
void FUN_00e12fa0(int *param_1, undefined4 param_2)
{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x7c))((void *)(param_1), 2,param_2);
  }
  return;
}

// FUN_00e12fc0 @ 0x00e12fc0 (SporeApp(V2).c:1597370) [vcall_this]
void FUN_00e12fc0(int *param_1, undefined4 param_2)
{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x80))((void *)(param_1), param_2);
  }
  return;
}

// FUN_00e13000 @ 0x00e13000 (SporeApp(V2).c:1597381)
void FUN_00e13000(int param_1)
{
  uint uVar1;
  
  FUN_00805080();
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = FUN_007f6340(*(int *)(param_1 + 0x28));
    if ((char)uVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x11) = 1;
      FUN_007f63b0(*(int *)(param_1 + 0x28));
      return;
    }
  }
  return;
}

// FUN_00e130b0 @ 0x00e130b0 (SporeApp(V2).c:1597400) [vcall_this]
uint FUN_00e130b0(void *this, undefined4 param_1, int param_2)
{
  undefined4 uVar1;
  void *this_00;
  uint uVar2;
  
  if (*(int *)(param_2 + 8) == 0xc) {
    (**(code **)(*(int *)this + 0x24))((void *)(this));
  }
  uVar2 = *(uint *)(param_2 + 0xc);
  if (uVar2 == 0x5235138) {
    if (*(int *)(param_2 + 8) == 0x287259f6) {
      uVar2 = 0xfffffff4;
      this_00 = (void *)FUN_00b3d3f0();
      uVar2 = FUN_00e18dd0(this_00,uVar2,this);
    }
  }
  else {
    if (uVar2 != 0x5235aa8) {
      return uVar2 & 0xffffff00;
    }
    if (*(int *)(param_2 + 8) == 0x287259f6) {
      uVar1 = (**(code **)(*(int *)this + 0x20))((void *)(this));
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_00e13160 @ 0x00e13160 (SporeApp(V2).c:1597432) [vcall_this]
undefined4 FUN_00e13160(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint3 uVar4;
  
  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x334c6eec);
  }
  if (param_2 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0x334c6eec);
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x334c6eef);
  }
  if (param_2 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0x334c6eef);
  }
  uVar4 = (uint3)((uint)iVar3 >> 8);
  if (iVar1 != 0) {
    if (iVar2 != 0) {
      if (*(float *)(iVar2 + 0x98) <= *(float *)(iVar1 + 0x98) &&
          *(float *)(iVar1 + 0x98) != *(float *)(iVar2 + 0x98)) {
        return 1;
      }
      return 0;
    }
    if (iVar3 != 0) {
      return CONCAT31(uVar4,1);
    }
  }
  return (uint)uVar4 << 8;
}

// FUN_00e13210 @ 0x00e13210 (SporeApp(V2).c:1597479) [ci_lift, vcall_unknown_this]
void FUN_00e13210_ghidra(undefined4 *param_1)
{
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 8))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 8))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_00e132c0 @ 0x00e132c0 (SporeApp(V2).c:1597522) [vcall_this]
void FUN_00e132c0(int param_1)
{
  int *piVar1;
  
  (**(code **)(**(int **)(param_1 + 0x24) + 0x108))((void *)(*(int *)(param_1 + 0x24)), param_1);
  piVar1 = *(int **)(param_1 + 0x24);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00811ad0(*(void **)(param_1 + 0x1c),'\x01');
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  if (*(undefined4 **)(param_1 + 0x28) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x28))((void *)(*(int *)(param_1 + 0x28)), 1);
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0xc),'\x01');
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_00e2ed40(*(int *)(param_1 + 0x20));
    piVar1 = *(int **)(param_1 + 0x20);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
                    // WARNING: Could not recover jumptable at 0x00e1334e. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00e13360 @ 0x00e13360 (SporeApp(V2).c:1597567) [vcall_this]
void FUN_00e13360(void *this, undefined4 param_1)
{
  if (*(void **)((int)this + 0x1c) != (void *)0x0) {
    FUN_00810590(*(void **)((int)this + 0x1c),param_1);
    if (*(int **)((int)this + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x24) + 0x7c))((void *)(*(int *)((int)this + 0x24)), 1,param_1);
    }
  }
  return;
}

// SP_cUICard_FindWindowByID @ 0x00e13390 (SporeApp(V2).c:1597581) [ci_lift, unknown_ret, vcall_this]
undefined4 SP_cUICard_FindWindowByID_ghidra(void *this, undefined4 param_1)
{
  (**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), param_1,1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e133b0 @ 0x00e133b0 (SporeApp(V2).c:1597590) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00e133b0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0xd8);
  extern uint LAB_00e13756();
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined *puVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  float unaff_EBP;
  bool bVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define puStack_cc GHIDRA_FVAR(undefined4 *, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define auStack_a0 GHIDRA_FARR(undefined4, [4], 0xa0)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
  
  uVar4 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
  piVar5 = (int *)(**(code **)(*(int *)param_1[9] + 0xf0))(uVar4);
  piVar8 = (int *)param_1[0x10];
  if ((piVar8 != (int *)0x0) && (piVar8 != piVar5)) {
    (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,0);
  }
  piVar8 = (int *)param_1[0x10];
  if (piVar5 != piVar8) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    param_1[0x10] = (int)piVar5;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  if (param_1[0xc] == 0) {
    return;
  }
  if (param_1[0xe] == 0) {
    return;
  }
  if (param_1[0xf] == 0) {
    return;
  }
  if (param_1[0x11] == 0) {
    return;
  }
  if (piVar5 == (int *)0x0) {
    return;
  }
  fVar12 = FUN_00805080();
  fStack_d8 = (float)fVar12;
  FUN_007f8f00(param_1[10]);
  fStack_b8 = (float)(**(code **)(*(int *)param_1[0xe] + 0x38))();
  uStack_90 = (**(code **)(*(int *)param_1[0xf] + 0x38))();
  fStack_c4 = (float)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
  fStack_c0 = (float)(**(code **)(*(int *)param_1[0x11] + 0x38))();
  FUN_00806e40((int *)param_1[0xc],0);
  iVar6 = (**(code **)(*(int *)param_1[0xc] + 0x38))();
  fStack_d0 = *(float *)(iVar6 + 4);
  fStack_c8 = *(float *)(iVar6 + 0xc);
  puVar7 = (undefined *)FUN_00b5b800();
  fVar13 = fStack_c8;
  if (puVar7 == &DAT_01654c10) {
    piVar8 = (int *)SP_cUICard_FindWindowByID(param_1,0x7f453b8);
    piVar9 = (int *)SP_cUICard_FindWindowByID(param_1,0x7f5abd0);
    (**(code **)(*piVar9 + 0x38))((void *)(piVar9));
    iVar6 = (**(code **)(*(int *)param_1[0xc] + 0x38))();
    fVar13 = *(float *)(iVar6 + 0xc) - *(float *)(iVar6 + 4);
    iVar6 = (**(code **)(*piVar8 + 0x38))((void *)(piVar8));
    bVar11 = *(float *)(iVar6 + 0xc) - *(float *)(iVar6 + 4) < fVar13;
    sSetVisible(piVar8,CONCAT31((int3)((uint)fVar13 >> 8),bVar11));
    sSetVisible((int *)param_1[0xc],(uint)!bVar11);
    fVar13 = fStack_c8;
    if (bVar11) {
      iVar6 = (**(code **)(*piVar8 + 0x38))((void *)(piVar8));
      fStack_d0 = *(float *)(iVar6 + 4);
      fVar13 = *(float *)(iVar6 + 0xc);
    }
  }
  piVar8 = param_1 + 0xb;
  fVar13 = (fVar13 - fStack_d0) + fStack_d0;
  if (((int *)param_1[0xb] != (int *)0x0) &&
     (iVar6 = (**(code **)(*(int *)param_1[0xb] + 0x3c))(), iVar6 != 0)) {
    iVar6 = *(int *)*piVar8;
    puVar10 = (undefined4 *)(**(code **)(iVar6 + 0x38))();
    (**(code **)(iVar6 + 0x70))(*puVar10,fVar13);
    piVar9 = (int *)FUN_005e1fd0(piVar8);
    (**(code **)(*piVar9 + 0x14))((void *)(piVar9), 1);
    iVar6 = (**(code **)(*(int *)*piVar8 + 0x38))((void *)(*piVar8));
    fVar13 = (*(float *)(iVar6 + 0xc) - *(float *)(iVar6 + 4)) + fVar13;
  }
  iVar6 = *(int *)param_1[0xd];
  puVar10 = (undefined4 *)(**(code **)(iVar6 + 0x38))();
  (**(code **)(iVar6 + 0x70))(*puVar10);
  puVar7 = (undefined *)FUN_00b5b800();
  bVar11 = puVar7 != &DAT_01654c10;
  piVar8 = (int *)FUN_005e1fd0(param_1 + 0xd);
  if (bVar11) {
    (**(code **)(*piVar8 + 0x14))((void *)(piVar8), 1);
  }
  iVar6 = (**(code **)(*(int *)param_1[0xd] + 0x38))();
  puVar10 = puStack_cc;
  (**(code **)(*piVar5 + 0x70))
            ((void *)(piVar5), *puStack_cc,(*(float *)(iVar6 + 0xc) - *(float *)(iVar6 + 4)) + *(float *)(iVar6 + 4));
  uVar20 = 1;
  uVar4 = 1;
  (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
  fVar14 = ((float)puVar10[3] - (float)puVar10[1]) + fVar13;
  if (iStack_18 == 1) {
    uVar19 = 0x574efda;
  }
  else {
    if (iStack_18 != 2) goto LAB_00e13756;
    uVar19 = 0xf5a74bec;
  }
  piVar8 = (int *)SP_cUICard_FindWindowByID(param_1,uVar19);
  if (piVar8 != (int *)0x0) {
    puVar10 = (undefined4 *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
    fVar18 = (float)puVar10[3] - (float)puVar10[1];
    if (fVar14 - 1.4013e-45 < fVar18) {
      fVar14 = (fVar18 - (fVar14 - 1.4013e-45)) + fVar14;
    }
    (**(code **)(*piVar8 + 0x70))
              ((void *)(piVar8), *puVar10,((fVar14 - 1.4013e-45) * 0.5 + 1.4013e-45) - fVar18 * 0.5);
  }
LAB_00e13756: ;
  fStack_c4 = (float)param_1[0x1b];
  fStack_c8 = (float)param_1[0x1a];
  fVar18 = (float)param_1[0x22];
  fVar17 = (float)param_1[0x23];
  fStack_c0 = ((float)param_1[0x1c] - fStack_c8) + fStack_c8;
  fStack_b8 = (float)param_1[0x1e];
  fStack_bc = ABS(fVar14 - (float)param_1[0x1b]) + fStack_c4 + 8.0;
  fStack_b0 = ((float)param_1[0x20] - fStack_b8) + fStack_b8;
  fStack_b4 = (float)param_1[0x1f];
  fVar15 = ((float)param_1[0x24] - fVar18) + fVar18;
  fVar16 = fStack_bc - (float)param_1[0x1d];
  fVar3 = (float)param_1[0x25];
  fStack_ac = ABS(fVar14 - (float)param_1[0x1f]) + fStack_b4 + 8.0;
  piVar8 = (int *)SP_cUICard_FindWindowByID(param_1,0x35b08191);
  puVar10 = (undefined4 *)ghidra_f2p((fStack_bc - fStack_c4));
  if ((char)uStack_1c == '\0') {
    (**(code **)(*(int *)param_1[0xe] + 0x68))(fStack_c0 - fStack_c8,puVar10);
    if (bVar11) {
      (**(code **)(*(int *)param_1[0xf] + 0x68))(fStack_b8 - fStack_c0,fStack_b4 - fStack_bc);
    }
    fVar17 = fVar17 - unaff_EBP;
    fVar18 = fVar18 - fVar13;
    (**(code **)(*(int *)param_1[0x11] + 0x68))(fVar18,fVar17);
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0x68))((void *)(piVar8), fVar13,fVar14,uVar4,uVar20,fVar17,fVar18);
    }
  }
  else {
    pfVar1 = (float *)((int)fStack_d0 + 0xc);
    piVar5 = (int *)param_1[0xe];
    pfVar2 = (float *)((int)fStack_d0 + 4);
    fStack_d0 = fStack_c0 - fStack_c8;
    iVar6 = 0;
    puStack_cc = puVar10;
    puVar10 = SPUICreateWindowAnimationTargetSize(auStack_a0,piVar5,(int *)&fStack_d0,unaff_EBP,
                           (undefined **)ghidra_f2p((ABS(ghidra_p2f((void *)(puVar10)) - (*pfVar1 - *pfVar2)) * 0.002)),1);
    FUN_007f8d10((void *)param_1[10],(int)puVar10,piVar5,iVar6);
    FUN_0059a1e0(auStack_a0);
    if (bVar11) {
      pfVar1 = (float *)((int)fStack_a8 + 0xc);
      pfVar2 = (float *)((int)fStack_a8 + 4);
      fStack_d0 = fStack_ac - fStack_b4;
      piVar5 = (int *)param_1[0xf];
      fStack_a8 = fStack_b0 - fStack_b8;
      iVar6 = 0;
      fStack_a4 = fStack_d0;
      puVar10 = SPUICreateWindowAnimationTargetSize(auStack_a0,piVar5,(int *)&fStack_a8,unaff_EBP,
                             (undefined **)ghidra_f2p((ABS(fStack_d0 - (*pfVar1 - *pfVar2)) * 0.002)),1);
      FUN_007f8d10((void *)param_1[10],(int)puVar10,piVar5,iVar6);
      FUN_0059a1e0(auStack_a0);
    }
    fVar13 = fStack_d8;
    pfVar1 = (float *)((int)fStack_d8 + 0xc);
    pfVar2 = (float *)((int)fStack_d8 + 4);
    fVar17 = (fVar16 + (fVar3 - fVar17) + fVar17) - fVar17;
    piVar5 = (int *)param_1[0x11];
    fVar15 = fVar15 - fVar18;
    iVar6 = 0;
    fStack_d8 = fVar15;
    fStack_d4 = fVar17;
    puVar10 = SPUICreateWindowAnimationTargetSize(auStack_a0,piVar5,(int *)&fStack_d8,unaff_EBP,
                           (undefined **)ghidra_f2p((ABS(fVar17 - (*pfVar1 - *pfVar2)) * 0.002)),1);
    FUN_007f8d10((void *)param_1[10],(int)puVar10,piVar5,iVar6);
    FUN_0059a1e0(auStack_a0);
    if (piVar8 != (int *)0x0) {
      iVar6 = 0;
      fStack_d8 = fVar15;
      fStack_d4 = fVar17;
      puVar10 = SPUICreateWindowAnimationTargetSize(auStack_a0,piVar8,(int *)&fStack_d8,unaff_EBP,
                             (undefined **)ghidra_f2p(
                             (ABS(fVar17 - (*(float *)((int)fVar13 + 0xc) -
                                           *(float *)((int)fVar13 + 4))) * 0.002)),1);
      FUN_007f8d10((void *)param_1[10],(int)puVar10,piVar8,iVar6);
      FUN_0059a1e0(auStack_a0);
    }
  }
  piVar8 = (int *)SP_cUICard_FindWindowByID(param_1,0x5397388);
  if ((piVar8 != (int *)0x0) && (piVar8 = (int *)FUN_005ca960(piVar8), piVar8 != (int *)0x0)) {
    iStack_18 = 1;
    uStack_1c = 4;
                    // WARNING: Could not recover jumptable at 0x00e13b14. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar8 + 0x28))((void *)(piVar8));
    return;
  }
  return;
}
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef puStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef auStack_a0
#undef uStack_90
#undef uStack_1c
#undef iStack_18

// FUN_00e13b50 @ 0x00e13b50 (SporeApp(V2).c:1597831) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00e13b50_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0xc0);
  extern uint LAB_00e13dcf();
  float *pfVar1;
  float *pfVar2;
  bool bVar3;
  float fVar4;
  int iVar5;
  undefined *puVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  float10 fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define auStack_88 GHIDRA_FARR(undefined4, [31], 0x88)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  if (*(int *)((int)this + 0x30) == 0) {
    return;
  }
  if (*(int *)((int)this + 0x38) == 0) {
    return;
  }
  if (*(int *)((int)this + 0x3c) == 0) {
    return;
  }
  if (*(int *)((int)this + 0x44) == 0) {
    return;
  }
  fVar10 = FUN_00805080();
  local_b0 = (float)fVar10;
  FUN_007f8f00(*(int *)((int)this + 0x28));
  auStack_88[0] = (**(code **)(**(int **)((int)this + 0x38) + 0x38))((void *)(*(int *)((int)this + 0x38)));
  fStack_b8 = (float)(**(code **)(**(int **)((int)this + 0x3c) + 0x38))((void *)(*(int *)((int)this + 0x3c)));
  fVar4 = (float)(**(code **)(**(int **)((int)this + 0x44) + 0x38))((void *)(*(int *)((int)this + 0x44)));
  fStack_9c = fVar4;
  FUN_00806e40(*(int **)((int)this + 0x30),0);
  iVar5 = (**(code **)(**(int **)((int)this + 0x30) + 0x38))((void *)(*(int *)((int)this + 0x30)));
  fStack_a8 = *(float *)(iVar5 + 4);
  fStack_a0 = *(float *)(iVar5 + 0xc);
  puVar6 = (undefined *)FUN_00b5b800();
  fVar12 = fStack_a0;
  if (puVar6 == &DAT_01654c10) {
    piVar7 = (int *)SP_cUICard_FindWindowByID(this,0x7f453b8);
    piVar8 = (int *)SP_cUICard_FindWindowByID(this,0x7f5abd0);
    (**(code **)(*piVar8 + 0x38))((void *)(piVar8));
    iVar5 = (**(code **)(**(int **)((int)this + 0x30) + 0x38))((void *)(*(int *)((int)this + 0x30)));
    fStack_bc = *(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4);
    iVar5 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7));
    bVar3 = *(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4) < fStack_bc;
    fStack_bc = (float)CONCAT31(GHIDRA_PART(uint3, fStack_bc, 1),bVar3);
    sSetVisible(piVar7,fStack_bc);
    sSetVisible(*(int **)((int)this + 0x30),(uint)!bVar3);
    fVar12 = fStack_a0;
    if (bVar3) {
      iVar5 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7));
      fStack_a8 = *(float *)(iVar5 + 4);
      fVar12 = *(float *)(iVar5 + 0xc);
    }
  }
  piVar7 = (int *)((int)this + 0x2c);
  fStack_c0 = (fVar12 - fStack_a8) + fStack_a8;
  if ((*(int **)((int)this + 0x2c) != (int *)0x0) &&
     (iVar5 = (**(code **)(**(int **)((int)this + 0x2c) + 0x3c))((void *)(*(int *)((int)this + 0x2c))), iVar5 != 0)) {
    iVar5 = *(int *)*piVar7;
    puVar9 = (undefined4 *)(**(code **)(iVar5 + 0x38))();
    (**(code **)(iVar5 + 0x70))(*puVar9,fStack_c0);
    piVar8 = (int *)FUN_005e1fd0(piVar7);
    (**(code **)(*piVar8 + 0x14))((void *)(piVar8), 1);
    iVar5 = (**(code **)(*(int *)*piVar7 + 0x38))((void *)(*piVar7));
    fStack_c0 = (*(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4)) + fStack_c0;
    fVar4 = fStack_9c;
  }
  if (param_2 == 1) {
    uVar13 = 0x574efda;
  }
  else {
    if (param_2 != 2) goto LAB_00e13dcf;
    uVar13 = 0xf5a74bec;
  }
  piVar7 = (int *)SP_cUICard_FindWindowByID(this,uVar13);
  if (piVar7 != (int *)0x0) {
    puVar9 = (undefined4 *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
    fVar12 = (float)puVar9[3] - (float)puVar9[1];
    if (fStack_c0 - fStack_a8 < fVar12) {
      fStack_c0 = (fVar12 - (fStack_c0 - fStack_a8)) + fStack_c0;
    }
    (**(code **)(*piVar7 + 0x70))
              ((void *)(piVar7), *puVar9,((fStack_c0 - fStack_a8) * 0.5 + fStack_a8) - fVar12 * 0.5);
  }
LAB_00e13dcf: ;
  fStack_94 = *(float *)((int)this + 0x6c);
  fStack_98 = *(float *)((int)this + 0x68);
  fStack_ac = *(float *)((int)this + 0x88);
  fStack_a8 = *(float *)((int)this + 0x8c);
  fStack_90 = (*(float *)((int)this + 0x70) - fStack_98) + fStack_98;
  fStack_8c = ABS((fStack_c0 + 8.0) - *(float *)((int)this + 0x6c)) + fStack_94;
  fStack_a4 = (*(float *)((int)this + 0x90) - fStack_ac) + fStack_ac;
  uVar14 = 1;
  fStack_a0 = (fStack_8c - *(float *)((int)this + 0x74)) +
              (*(float *)((int)this + 0x94) - fStack_a8) + fStack_a8;
  uVar13 = 0x35b08191;
  piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x35b08191,1);
  puVar6 = (undefined *)FUN_00b5b800();
  fVar12 = fStack_94 - fStack_9c;
  if (cStack_4 == '\0') {
    (**(code **)(**(int **)((int)this + 0x38) + 0x68))((void *)(*(int *)((int)this + 0x38)), fStack_98 - fStack_a0,fVar12);
    if (puVar6 != &DAT_01654c10) {
      (**(code **)(**(int **)((int)this + 0x3c) + 0x68))
                ((void *)(*(int *)((int)this + 0x3c)), *(float *)((int)this + 0x80) - *(float *)((int)this + 0x78),
                 *(float *)((int)this + 0x84) - *(float *)((int)this + 0x7c));
    }
    fVar4 = local_b0 - fStack_b8;
    fVar12 = fStack_b4 - fStack_bc;
    (**(code **)(**(int **)((int)this + 0x44) + 0x68))((void *)(*(int *)((int)this + 0x44)), fVar12,fVar4);
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0x68))((void *)(piVar7), unaff_ESI,unaff_EBX,uVar13,uVar14,fVar4,fVar12);
    }
  }
  else {
    pfVar1 = (float *)((int)fStack_90 + 0xc);
    piVar8 = *(int **)((int)this + 0x38);
    pfVar2 = (float *)((int)fStack_90 + 4);
    fStack_90 = fStack_98 - fStack_a0;
    iVar5 = 0;
    fStack_a4 = fVar12;
    fStack_8c = fVar12;
    puVar9 = SPUICreateWindowAnimationTargetSize(auStack_88,piVar8,(int *)&fStack_90,fStack_b8,
                          (undefined **)ghidra_f2p((ABS(fVar12 - (*pfVar1 - *pfVar2)) * 0.002)),1);
    FUN_007f8d10(*(void **)((int)this + 0x28),(int)puVar9,piVar8,iVar5);
    FUN_0059a1e0(auStack_88);
    if (puVar6 != &DAT_01654c10) {
      piVar8 = *(int **)((int)this + 0x3c);
      pfVar1 = (float *)((int)fStack_c0 + 0xc);
      pfVar2 = (float *)((int)fStack_c0 + 4);
      fStack_c0 = *(float *)((int)this + 0x80) - *(float *)((int)this + 0x78);
      iVar5 = 0;
      fStack_bc = *(float *)((int)this + 0x84) - *(float *)((int)this + 0x7c);
      puVar9 = SPUICreateWindowAnimationTargetSize(auStack_88,piVar8,(int *)&fStack_c0,fStack_b8,
                            (undefined **)ghidra_f2p(
                            (ABS((*(float *)((int)this + 0x84) - *(float *)((int)this + 0x7c)) -
                                 (*pfVar1 - *pfVar2)) * 0.002)),1);
      FUN_007f8d10(*(void **)((int)this + 0x28),(int)puVar9,piVar8,iVar5);
      FUN_0059a1e0(auStack_88);
    }
    fVar12 = fStack_a8 - local_b0;
    piVar8 = *(int **)((int)this + 0x44);
    fVar11 = fStack_ac - fStack_b4;
    iVar5 = 0;
    fStack_c0 = fVar11;
    fStack_bc = fVar12;
    puVar9 = SPUICreateWindowAnimationTargetSize(auStack_88,piVar8,(int *)&fStack_c0,fStack_b8,
                          (undefined **)ghidra_f2p(
                          (ABS(fVar12 - (*(float *)((int)fVar4 + 0xc) - *(float *)((int)fVar4 + 4)))
                          * 0.002)),1);
    FUN_007f8d10(*(void **)((int)this + 0x28),(int)puVar9,piVar8,iVar5);
    FUN_0059a1e0(auStack_88);
    if (piVar7 != (int *)0x0) {
      iVar5 = 0;
      fStack_c0 = fVar11;
      fStack_bc = fVar12;
      puVar9 = SPUICreateWindowAnimationTargetSize(auStack_88,piVar7,(int *)&fStack_c0,fStack_b8,
                            (undefined **)ghidra_f2p(
                            (ABS(fVar12 - (*(float *)((int)fVar4 + 0xc) - *(float *)((int)fVar4 + 4)
                                          )) * 0.002)),1);
      FUN_007f8d10(*(void **)((int)this + 0x28),(int)puVar9,piVar7,iVar5);
      FUN_0059a1e0(auStack_88);
    }
  }
  piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x5397388,1);
  if ((piVar7 != (int *)0x0) && (piVar7 = (int *)FUN_005ca960(piVar7), piVar7 != (int *)0x0)) {
    uStack_8 = 0;
    uStack_c = 4;
                    // WARNING: Could not recover jumptable at 0x00e1416f. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar7 + 0x28))((void *)(piVar7));
    return;
  }
  return;
}
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef local_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef auStack_88
#undef uStack_c
#undef uStack_8
#undef cStack_4

// FUN_00e141a0 @ 0x00e141a0 (SporeApp(V2).c:1598035) [ci_lift, unknown_ret]
undefined4 FUN_00e141a0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *param_1 = &PTR_FUN_0147fe0c;
  param_1[1] = &PTR_LAB_0147fdfc;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e14220 @ 0x00e14220 (SporeApp(V2).c:1598065) [vcall_this]
void FUN_00e14220(int param_1)
{
  void *this;
  int *piVar1;
  
  if (*(int **)(param_1 + 0x9c) != (int *)0x0) {
    this = (void *)(**(code **)(**(int **)(param_1 + 0x9c) + 0xc))((void *)(*(int *)(param_1 + 0x9c)), 0x2aa5ada);
    if (this != (void *)0x0) {
      FUN_00c44ed0(this,'\0');
    }
  }
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x94a4a6ea,1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1);
  }
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x54bf5692,1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1);
  }
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x5397388,1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1);
  }
  FUN_00e132c0(param_1);
  return;
}

// FUN_00e142c0 @ 0x00e142c0 (SporeApp(V2).c:1598095) [ci_lift, vcall_this, vcall_unknown_this]
int FUN_00e142c0_ghidra(int param_1)
{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  if ((*(int *)(param_1 + 0x9c) != 0) && (*(int **)(param_1 + 0x9c) != (int *)0x0)) {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x9c) + 0xc))((void *)(*(int *)(param_1 + 0x9c)), 0x2aa5ada);
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x158))((void *)(piVar2));
      iVar3 = *piVar2;
      if (cVar1 == '\0') {
LAB_00e1431d: ;
        cVar1 = (**(code **)(iVar3 + 0xf8))();
        if (cVar1 != '\0') {
          return -0x6c405a;
        }
        cVar1 = (**(code **)(*piVar2 + 0xfc))((void *)(piVar2));
        return (-(uint)(cVar1 != '\0') & 0x3e2e7) - 0x445241;
      }
      iVar3 = (**(code **)(iVar3 + 0xc))(0x422227c);
      if (iVar3 != 0) {
        piVar2 = (int *)FUN_00c59d90(iVar3);
        if (piVar2 != (int *)0x0) {
          iVar3 = *piVar2;
          goto LAB_00e1431d;
        }
      }
    }
  }
  return 0;
}

// FUN_00e14360 @ 0x00e14360 (SporeApp(V2).c:1598131) [ci_lift, code_label, regvars, stackref, vcall_this]
uint FUN_00e14360_ghidra(void *this, int *param_1, int param_2)
{
  extern uint LAB_00e1456c();
  undefined4 stack0xffffffb4;
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined *puVar4;
  uint uVar5;
  
  if (*(int *)(param_2 + 8) == 0xc) {
    (**(code **)(*(int *)this + 0x24))((void *)(this));
  }
  if ((((*(int *)(param_2 + 8) == 10) && (*(int *)(param_2 + 0xc) == 1)) &&
      ((iVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1)), iVar1 == 0x54bf5692 ||
       (iVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1)), iVar1 == 0x5397388)))) &&
     ((*(int **)((int)this + 0x9c) != (int *)0x0 &&
      (pvVar2 = (void *)(**(code **)(**(int **)((int)this + 0x9c) + 0xc))((void *)(*(int *)((int)this + 0x9c)), 0x2aa5ada),
      pvVar2 != (void *)0x0)))) {
    FUN_00c44ed0(pvVar2,param_1 == *(int **)(param_2 + 0x18));
  }
  uVar5 = *(uint *)(param_2 + 0xc);
  if (uVar5 == 0xf4e6882f) {
    if ((*(int *)(param_2 + 8) == 0x287259f6) && (*(int **)((int)this + 0x9c) != (int *)0x0)) {
      iVar1 = (**(code **)(**(int **)((int)this + 0x9c) + 0xc))((void *)(*(int *)((int)this + 0x9c)), 0x7406a570);
      uVar5 = 0;
      if (iVar1 != 0) {
        FUN_00644b10((undefined4 *)&stack0xffffffb4);
        uVar3 = FUN_00b5b800();
        switch(uVar3) {
        case 0x1654c00: ;
          break;
        case 0x1654c01: ;
          break;
        case 0x1654c02: ;
          break;
        case 0x1654c04: ;
          break;
        case 0x1654c05: ;
        }
        FUN_00c2e780(iVar1);
        FUN_0064a990((int *)&stack0xffffffb4);
        uVar5 = FUN_00644b60((int)&stack0xffffffb4);
      }
    }
  }
  else if (uVar5 == 0x5235138) {
    if ((*(int *)(param_2 + 8) == 0x287259f6) &&
       ((puVar4 = (undefined *)FUN_00b5b800(), puVar4 != &DAT_01654c04 ||
        (uVar5 = FUN_00cf74c0(), *(char *)(uVar5 + 0x148) == '\0')))) {
      puVar4 = (undefined *)FUN_00b5b800();
      if (puVar4 == &DAT_01654c02) {
        FUN_00cd40b0();
        uVar5 = FUN_00cd44a0();
        if ((char)uVar5 != '\0') goto LAB_00e1456c;
      }
      puVar4 = (undefined *)FUN_00b5b800();
      if (puVar4 == &DAT_01654c05) {
        iVar1 = FUN_010666a0();
        uVar5 = FUN_01065e20(iVar1);
        if ((char)uVar5 != '\0') goto LAB_00e1456c;
      }
      uVar3 = *(undefined4 *)((int)this + 0x9c);
      uVar5 = 0xfffffff2;
      pvVar2 = (void *)FUN_00b3d3f0();
      uVar3 = FUN_00e18dd0(pvVar2,uVar5,uVar3);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  else {
    if (uVar5 != 0x5235aa8) {
      return uVar5 & 0xffffff00;
    }
    if (*(int *)(param_2 + 8) == 0x287259f6) {
      uVar3 = (**(code **)(*(int *)this + 0x20))((void *)(this));
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
LAB_00e1456c: ;
  return CONCAT31((int3)(uVar5 >> 8),1);
}

// FUN_00e145b0 @ 0x00e145b0 (SporeApp(V2).c:1598214) [ci_lift, regvars, vcall_this, vcall_unknown_this]
void FUN_00e145b0_ghidra(int param_1)
{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *unaff_EDI;
  
  piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x574efda,1);
  piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x7591f955,1);
  if ((piVar3 != (int *)0x0) && (piVar4 != (int *)0x0)) {
    cVar2 = (**(code **)(*unaff_EDI + 100))((void *)(unaff_EDI));
    if (cVar2 == '\0') {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), 0xffffffff);
      if (*(int **)(param_1 + 0x44) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x44) + 0x7c))((void *)(*(int *)(param_1 + 0x44)), 1,1);
        iVar1 = **(int **)(param_1 + 0x44);
        uVar5 = (**(code **)(iVar1 + 0x30))();
        (**(code **)(iVar1 + 0x5c))(uVar5 & 0xffffff);
      }
    }
    else {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), 0x55ffffff);
      if (*(int **)(param_1 + 0x44) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x44) + 0x7c))((void *)(*(int *)(param_1 + 0x44)), 1,1);
        iVar1 = **(int **)(param_1 + 0x44);
        uVar5 = (**(code **)(iVar1 + 0x30))();
        (**(code **)(iVar1 + 0x5c))(uVar5 | 0x99000000);
        return;
      }
    }
  }
  return;
}

// FUN_00e14690 @ 0x00e14690 (SporeApp(V2).c:1598255) [ci_lift, regvars, vcall_this, vcall_unknown_this]
void FUN_00e14690_ghidra(int param_1)
{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *unaff_EDI;
  
  piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0xf5a74bec,1);
  piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x7591f955,1);
  if ((piVar3 != (int *)0x0) && (piVar4 != (int *)0x0)) {
    cVar2 = (**(code **)(*unaff_EDI + 0x68))((void *)(unaff_EDI));
    if (cVar2 == '\0') {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), 0xffffffff);
      piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x35b08191,1);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
        iVar1 = *piVar3;
        uVar5 = (**(code **)(iVar1 + 0x30))();
        (**(code **)(iVar1 + 0x5c))(uVar5 & 0xffffff);
      }
    }
    else {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), 0x55ffffff);
      piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x35b08191,1);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
        iVar1 = *piVar3;
        uVar5 = (**(code **)(iVar1 + 0x30))();
        (**(code **)(iVar1 + 0x5c))(uVar5 | 0x99000000);
        return;
      }
    }
  }
  return;
}

// FUN_00e147a0 @ 0x00e147a0 (SporeApp(V2).c:1598298) [ci_lift, unknown_ret]
undefined4 FUN_00e147a0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *param_1 = &PTR_FUN_0147fe58;
  param_1[1] = &PTR_LAB_0147fe48;
  param_1[0x26] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e14810 @ 0x00e14810 (SporeApp(V2).c:1598327)
undefined4 * FUN_00e14810(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *param_1 = &PTR_FUN_0147fea4;
  param_1[1] = &PTR_LAB_0147fe94;
  param_1[0x26] = 0;
  FUN_0093a560(param_1 + 0x2c,5,'\0');
  FUN_0093a480(param_1 + 0x2c,0,'\0');
  FUN_0093a560(param_1 + 0x34,4,'\0');
  FUN_0093a480(param_1 + 0x34,0,'\0');
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  return param_1;
}

// FUN_00e148d0 @ 0x00e148d0 (SporeApp(V2).c:1598362) [vcall_this]
void FUN_00e148d0(int param_1)
{
  if (*(void **)(param_1 + 0x1c) != (void *)0x0) {
    FUN_00810590(*(void **)(param_1 + 0x1c),1);
    if (*(int **)(param_1 + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x24) + 0x7c))((void *)(*(int *)(param_1 + 0x24)), 1,1);
    }
  }
  *(undefined4 *)(param_1 + 0xf0) = 1;
  return;
}

// FUN_00e14900 @ 0x00e14900 (SporeApp(V2).c:1598377) [ci_lift, frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00e14900_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
#define auStack_2c GHIDRA_FARR(uint, [3], 0x2c)
  
  if (*(int *)(param_1 + 0xf0) != 1) {
    iVar1 = *(int *)(*(int *)(DAT_016c7aa4 + 0x78) + 0xb8);
    auStack_2c[2] = 0xe1492b;
    iVar2 = FUN_00f3be30(*(int *)(DAT_016c7aa4 + 0x74));
    auStack_2c[2] = 1;
    auStack_2c[1] = 0x74b5328;
    auStack_2c[0] = 0xe14941;
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)));
    if (piVar3 != (int *)0x0) {
      auStack_2c[0] = (uint)(0 < iVar1);
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2);
    }
    auStack_2c[0] = 1;
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x74b5329);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,iVar1 < iVar2 + -1);
    }
    SP_cString_cString_df0910(auStack_2c + 2,0x21851ebe,0x74bb7ec);
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x74b6990,1);
    uVar4 = SP_cString_c_str((int)auStack_2c);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x80))((void *)(piVar3), uVar4);
    }
    SP_cString_cString((int *)auStack_2c);
  }
  return;
}
#undef auStack_2c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00e149e0 @ 0x00e149e0 (SporeApp(V2).c:1598416) [vcall_this]
void FUN_00e149e0(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x7a15028,1);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x7a15027,1);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  return;
}

// FUN_00e14a30 @ 0x00e14a30 (SporeApp(V2).c:1598430) [vcall_this]
uint FUN_00e14a30(void *this, undefined4 param_1, int param_2)
{
  uint uVar1;
  undefined4 uVar2;
  void *this_00;
  undefined4 uVar3;
  
  uVar1 = *(uint *)(param_2 + 8);
  if (uVar1 < 0x1d) {
    if (uVar1 == 0x1c) {
      if ((*(int *)(param_2 + 0xc) == 1) &&
         (uVar1 = (**(code **)(**(int **)(param_2 + 0x18) + 0x1c))((void *)(*(int *)(param_2 + 0x18))), uVar1 == 0x5397388)) {
        uVar1 = FUN_00834c60(*(void **)((int)this + 0xf4),'\0');
        return uVar1 & 0xffffff00;
      }
    }
    else {
      if (uVar1 == 0xc) {
        uVar1 = (**(code **)(*(int *)this + 0x24))((void *)(this));
        return uVar1 & 0xffffff00;
      }
      if (((uVar1 == 0x1b) && (*(int *)(param_2 + 0xc) == 1)) &&
         (uVar1 = (**(code **)(**(int **)(param_2 + 0x18) + 0x1c))((void *)(*(int *)(param_2 + 0x18))), uVar1 == 0x5397388)) {
        uVar1 = FUN_00834a00(*(void **)((int)this + 0xf4),0);
        return uVar1 & 0xffffff00;
      }
    }
  }
  else if (uVar1 == 0x287259f6) {
    if (*(int *)(param_2 + 0xc) == 0x5235138) {
      uVar1 = 0xfffffff4;
      this_00 = (void *)FUN_00b3d3f0();
      uVar2 = FUN_00e18dd0(this_00,uVar1,this);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    if (*(int *)(param_2 + 0xc) == 0x5235aa8) {
      if (*(char *)((int)this + 0x10) == '\0') {
        uVar2 = FUN_00435e90();
        uVar3 = 0x6e649e21;
      }
      else {
        uVar2 = FUN_00435e90();
        uVar3 = 0xcc089e57;
      }
      FUN_00435ed0(uVar3,uVar2);
      uVar2 = (**(code **)(*(int *)this + 0x20))((void *)(this));
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}

// FUN_00e14b30 @ 0x00e14b30 (SporeApp(V2).c:1598485) [vcall_this]
void FUN_00e14b30(int param_1)
{
  int *piVar1;
  
  if (*(void **)(param_1 + 0xf4) != (void *)0x0) {
    FUN_00834e30(*(void **)(param_1 + 0xf4));
    piVar1 = *(int **)(param_1 + 0xf4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xf4) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  FUN_00e132c0(param_1);
  return;
}

// FUN_00e14b70 @ 0x00e14b70 (SporeApp(V2).c:1598504) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e14b70_ghidra(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined4 local_8;
  
  uVar1 = *(undefined4 *)(param_1 + 0x60);
  iVar3 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28) >> 2;
  fVar5 = *(float *)(param_1 + 0x5c);
  iVar4 = 0;
  local_8 = fVar5;
  if (0 < iVar3) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x28) + iVar4 * 4);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x14) = uVar1;
        *(float *)(iVar2 + 0x18) = fVar5;
        (**(code **)(**(int **)(iVar2 + 0x24) + 0x70))((void *)(*(int *)(iVar2 + 0x24)), uVar1,local_8);
        iVar2 = (**(code **)(**(int **)(iVar2 + 0x38) + 0x34))((void *)(*(int *)(iVar2 + 0x38)));
        fVar5 = (*(float *)(iVar2 + 0xc) - *(float *)(iVar2 + 4)) + *(float *)(param_1 + 0x58) +
                local_8;
        local_8 = fVar5;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e14c10 @ 0x00e14c10 (SporeApp(V2).c:1598539) [vcall_this]
void FUN_00e14c10(void *this, undefined4 param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = *(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28) >> 2;
  if (0 < iVar3) {
    do {
      iVar1 = *(int *)(*(int *)((int)this + 0x28) + iVar2 * 4);
      if ((iVar1 != 0) && (*(void **)(iVar1 + 0x1c) != (void *)0x0)) {
        FUN_00810590(*(void **)(iVar1 + 0x1c),param_1);
        if (*(int **)(iVar1 + 0x24) != (int *)0x0) {
          (**(code **)(**(int **)(iVar1 + 0x24) + 0x7c))((void *)(*(int *)(iVar1 + 0x24)), 1,param_1);
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return;
}

// FUN_00e14c70 @ 0x00e14c70 (SporeApp(V2).c:1598565) [frame, vcall_this]
undefined4 FUN_00e14c70(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  if (*(int *)(param_1 + 0x54) == 0) {
    local_c[0] = 0x2ac364a7;
    local_c[2] = 0x40464100;
    local_c[1] = 0x510a95b;
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
    }
    piVar1 = *(int **)(param_1 + 0x54);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)(param_1 + 0x54) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    cSPUILayout_Init(*(void **)(param_1 + 0x54),local_c,'\0',0x5b598fa);
  }
  return *(undefined4 *)(param_1 + 0x54);
}
#undef local_c

// FUN_00e14d00 @ 0x00e14d00 (SporeApp(V2).c:1598601) [vcall_this]
void FUN_00e14d00(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (*(int *)((int)this + 0x3c) == 0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xa4,"Simulator",0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_00e4a6e0(puVar2);
    }
    piVar1 = *(int **)((int)this + 0x3c);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
      *(int **)((int)this + 0x3c) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
      }
    }
    SP_cSpaceRelationshipTuning_HandleMessage(*(void **)((int)this + 0x3c),(int *)0x0);
  }
  FUN_00e4a790(*(void **)((int)this + 0x3c),param_1,param_2,param_3);
  return;
}

// FUN_00e14d90 @ 0x00e14d90 (SporeApp(V2).c:1598634) [vcall_this]
void FUN_00e14d90(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  
  piVar5 = param_1;
  if (param_1 != param_2) {
    while (piVar5 = piVar5 + 1, piVar5 != param_2) {
      piVar1 = (int *)*piVar5;
      piVar4 = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      while ((piVar4 != param_1 &&
             (uVar6 = FUN_00e13160(piVar1,(int *)piVar4[-1]), (char)uVar6 != '\0'))) {
        piVar2 = (int *)piVar4[-1];
        piVar3 = (int *)*piVar4;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          *piVar4 = (int)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
        piVar4 = piVar4 + -1;
      }
      piVar2 = (int *)*piVar4;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *piVar4 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_00e14e60 @ 0x00e14e60 (SporeApp(V2).c:1598687) [vcall_this]
void FUN_00e14e60(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  undefined4 uVar6;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    uVar6 = FUN_00e13160(piVar1,(int *)param_1[-1]);
    cVar5 = (char)uVar6;
    piVar4 = param_1;
    while (cVar5 != '\0') {
      piVar2 = (int *)piVar4[-1];
      piVar3 = (int *)*piVar4;
      if (piVar2 != piVar3) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *piVar4 = (int)piVar2;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      uVar6 = FUN_00e13160(piVar1,(int *)piVar4[-2]);
      piVar4 = piVar4 + -1;
      cVar5 = (char)uVar6;
    }
    piVar2 = (int *)*piVar4;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar4 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00e14f30 @ 0x00e14f30 (SporeApp(V2).c:1598740) [ci_lift]
undefined4 * FUN_00e14f30_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00e13160((int *)*param_1,(int *)*param_2);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_00e13160((int *)*param_1,(int *)*param_3);
    if ((char)uVar1 != '\0') {
      return param_1;
    }
    uVar1 = FUN_00e13160((int *)*param_2,(int *)*param_3);
    if ((char)uVar1 != '\0') {
      return param_3;
    }
  }
  else {
    uVar1 = FUN_00e13160((int *)*param_2,(int *)*param_3);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_00e13160((int *)*param_1,(int *)*param_3);
      if ((char)uVar1 == '\0') {
        return param_1;
      }
      return param_3;
    }
  }
  return param_2;
}

// FUN_00e14fb0 @ 0x00e14fb0 (SporeApp(V2).c:1598771) [ci_lift, vcall_this]
void FUN_00e14fb0_ghidra(int param_1, int param_2, int param_3, int *param_4)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  while (iVar3 = param_3, param_2 < iVar3) {
    param_3 = iVar3 + -1 >> 1;
    uVar4 = FUN_00e13160(*(int **)(param_1 + param_3 * 4),param_4);
    if ((char)uVar4 == '\0') break;
    piVar1 = *(int **)(param_1 + iVar3 * 4);
    piVar2 = *(int **)(param_1 + param_3 * 4);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + iVar3 * 4) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  piVar1 = *(int **)(param_1 + iVar3 * 4);
  if (param_4 != piVar1) {
    if (param_4 != (int *)0x0) {
      (**(code **)*param_4)((void *)(param_4));
    }
    *(int **)(param_1 + iVar3 * 4) = param_4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (param_4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e15056. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_4 + 4))((void *)(param_4));
    return;
  }
  return;
}

// SP_cUICard_Init @ 0x00e15060 (SporeApp(V2).c:1598816) [code_label, vcall_this]
uint SP_cUICard_Init(void *this, undefined4 param_1)
{
  extern uint LAB_00e150b7();
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  wchar_t *pwVar6;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)cSPUILayout_cSPUILayout(puVar1);
  }
  piVar5 = *(int **)((int)this + 0x1c);
  piVar3 = piVar2;
  if (piVar2 != piVar5) {
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)((int)this + 0x1c) = piVar2;
    if (piVar5 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  if (*(int *)((int)this + 0x1c) == 0) goto LAB_00e150b7;
  uVar4 = FUN_00b5b800();
  switch(uVar4) {
  case 0x1654c00: ;
    pwVar6 = L"ClgMissionCard";
    break;
  case 0x1654c01: ;
    pwVar6 = L"CrgMissionCard";
    break;
  case 0x1654c02: ;
    pwVar6 = L"TrgMissionCard";
    break;
  default: ;
    goto switchD_00e150d9_caseD_1654c03;
  case 0x1654c04: ;
    pwVar6 = L"CvgMissionCard";
    break;
  case 0x1654c05: ;
    pwVar6 = L"SpgMissionCard";
    break;
  case 0x1654c10: ;
    pwVar6 = L"ScenarioMissionCard";
  }
  cSPUILayout_Init_fb5740(*(void **)((int)this + 0x1c),pwVar6,0x40464100,'\x01',0xec2fd2c3);
switchD_00e150d9_caseD_1654c03: ;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x1c),0x55ebc68,'\x01');
  piVar2 = *(int **)((int)this + 0x24);
  piVar3 = piVar5;
  if (piVar5 != piVar2) {
    if (piVar5 != (int *)0x0) {
      piVar3 = (int *)(**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)this + 0x24) = piVar5;
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int *)((int)this + 0x24) != 0) {
    FUN_00810590(*(void **)((int)this + 0x1c),param_1);
    (**(code **)(**(int **)((int)this + 0x24) + 0x7c))((void *)(*(int *)((int)this + 0x24)), 1,param_1);
    if (*(int *)((int)this + 0x28) == 0) {
      puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"UI/MissionCardAnimator",0);
      if (puVar1 == (undefined4 *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_007f83e0(puVar1);
      }
      *(undefined4 *)((int)this + 0x28) = uVar4;
    }
    (**(code **)(**(int **)((int)this + 0x24) + 0x104))((void *)(*(int *)((int)this + 0x24)), this);
    (**(code **)(**(int **)((int)this + 0x24) + 0x70))
              ((void *)(*(int *)((int)this + 0x24)), *(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0x18));
    *(undefined1 *)((int)this + 0x11) = 1;
    piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x65b94b7,1);
    piVar2 = *(int **)((int)this + 0x2c);
    if (piVar5 != piVar2) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x2c) = piVar5;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x5235140,1);
    piVar2 = *(int **)((int)this + 0x30);
    if (piVar5 != piVar2) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x30) = piVar5;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x74cb0c14,1);
    piVar2 = *(int **)((int)this + 0x34);
    if (piVar5 != piVar2) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x34) = piVar5;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x54bf5692,1);
    piVar2 = *(int **)((int)this + 0x38);
    if (piVar5 != piVar2) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x38) = piVar5;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x74bf56ae,1);
    piVar2 = *(int **)((int)this + 0x3c);
    if (piVar5 != piVar2) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x3c) = piVar5;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0xd5a34260,1);
    piVar2 = *(int **)((int)this + 0x44);
    piVar5 = piVar3;
    if (piVar3 != piVar2) {
      if (piVar3 != (int *)0x0) {
        piVar5 = (int *)(**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)((int)this + 0x44) = piVar3;
      if (piVar2 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if ((((*(int **)((int)this + 0x30) != (int *)0x0) && (*(int *)((int)this + 0x38) != 0)) &&
        (*(int *)((int)this + 0x3c) != 0)) && (*(int *)((int)this + 0x44) != 0)) {
      puVar1 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x30) + 0x38))((void *)(*(int *)((int)this + 0x30)));
      FUN_00572600((void *)((int)this + 0x58),puVar1);
      puVar1 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x38) + 0x38))((void *)(*(int *)((int)this + 0x38)));
      FUN_00572600((void *)((int)this + 0x68),puVar1);
      puVar1 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x3c) + 0x38))((void *)(*(int *)((int)this + 0x3c)));
      FUN_00572600((void *)((int)this + 0x78),puVar1);
      puVar1 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x44) + 0x38))((void *)(*(int *)((int)this + 0x44)));
      piVar5 = (int *)FUN_00572600((void *)((int)this + 0x88),puVar1);
    }
    if (*(int **)((int)this + 0x2c) != (int *)0x0) {
      piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x2c) + 0x38))((void *)(*(int *)((int)this + 0x2c)));
      *(int *)((int)this + 0x48) = *piVar5;
      *(int *)((int)this + 0x4c) = piVar5[1];
      *(int *)((int)this + 0x50) = piVar5[2];
      *(int *)((int)this + 0x54) = piVar5[3];
    }
    return CONCAT31((int3)((uint)piVar5 >> 8),1);
  }
LAB_00e150b7: ;
  return (uint)piVar3 & 0xffffff00;
}

// FUN_00e15430 @ 0x00e15430 (SporeApp(V2).c:1598991) [vcall_this]
undefined4 * FUN_00e15430(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0x9c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x9c) + 4))((void *)(*(int *)((int)this + 0x9c)));
  }
  FUN_00e13210(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e15470 @ 0x00e15470 (SporeApp(V2).c:1599006)
undefined4 * FUN_00e15470(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e13210(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e15490 @ 0x00e15490 (SporeApp(V2).c:1599018) [vcall_this]
undefined4 * FUN_00e15490(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0xf4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xf4) + 8))((void *)(*(int *)((int)this + 0xf4)));
  }
  FUN_00e13210(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e154d0 @ 0x00e154d0 (SporeApp(V2).c:1599033) [ci_lift, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00e154d0_ghidra(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_34;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x7a15028,1);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x7a15027,1);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x7a15027,1);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1);
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x792f6d1,1);
  uVar2 = (**(code **)(*piVar1 + 0xa4))((void *)(piVar1));
  uStack_34 = FUN_00f19bc0(*(int *)(DAT_016c7aa4 + 0x78));
  if (0 < uStack_34) {
    iVar3 = 0x792dcc5;
    do {
      piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), iVar3 + 0x41,1);
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
      piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), iVar3,1);
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,0);
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
      (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), 1,uVar2);
      piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), iVar3 + 0x101b8b,1);
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
      iVar3 = iVar3 + 1;
      uStack_34 = uStack_34 + -1;
    } while (uStack_34 != 0);
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00e15620 @ 0x00e15620 (SporeApp(V2).c:1599070) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00e15620(int param_1)
{
  void *this;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  float10 fVar6;
  int iVar7;
  int iVar8;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x7a15028,1);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x7a15027,1);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x7a15028,1);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
  this = *(void **)(DAT_016c7aa4 + 0x78);
  iVar7 = (uint)(*(int *)(DAT_016c7aa4 + 0xd0) == 0) << 0x18;
  uVar5 = 0;
  iVar2 = FUN_00f19bc0((int)this);
  iVar8 = iVar2;
  if (0 < iVar2) {
    do {
      uVar3 = FUN_00f19be0(this,uVar5);
      if (((char)uVar3 != '\0') || ((char)((uint)iVar7 >> 0x18) != '\0')) {
        uVar4 = FUN_00f19c80(this,uVar5);
        if ((char)uVar4 == '\0') {
          piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), uVar5 + 0x792dd06,1);
          (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
          piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), uVar5 + 0x7a286d0,1);
          iVar2 = iVar8;
          (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
          iVar8 = iVar2;
        }
      }
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < iVar2);
  }
  fVar6 = FUN_00f19160((int)this);
  if (fVar6 <= (float10)0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x754f66e,1);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xf15f4bd);
    }
    (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0xffff0000);
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00e15780 @ 0x00e15780 (SporeApp(V2).c:1599127) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00e15780(void *this, undefined4 param_1)
{
  uint uVar1;
  void *this_00;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  
  uVar2 = SP_cUICard_Init(this,param_1);
  if ((char)uVar2 != '\0') {
    *(undefined2 *)((int)this + 0xa8) = 0;
    *(undefined1 *)((int)this + 0xaa) = 0;
    *(undefined4 *)((int)this + 0x9c) = 0;
    *(undefined4 *)((int)this + 0xa0) = 0;
    *(undefined4 *)((int)this + 0xa4) = 0;
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x792dcc5,1);
    iVar4 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    *(float *)((int)this + 0x98) = *(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4);
    if (*(int *)(DAT_016c7aa4 + 0xd0) != 0) {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x796d0f0,1);
      puVar5 = (uint *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      uVar1 = puVar5[1];
      *(uint *)((int)this + 0x14) = *puVar5 ^ 0x80000000;
      *(uint *)((int)this + 0x18) = uVar1 ^ 0x80000000;
      (**(code **)(**(int **)((int)this + 0x24) + 0x70))
                ((void *)(*(int *)((int)this + 0x24)), *(undefined4 *)((int)this + 0x14),uVar1 ^ 0x80000000);
    }
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x78,"UI/cSPUITextZoom",0);
    if (puVar6 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_008345c0(puVar6);
    }
    piVar7 = *(int **)((int)this + 0xf4);
    if (piVar3 != piVar7) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)((int)this + 0xf4) = piVar3;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 8))((void *)(piVar7));
      }
    }
    piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x52350c8,1);
    piVar3 = *(int **)((int)this + 0x24);
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0xf15f4bd);
    }
    this_00 = *(void **)((int)this + 0xf4);
    iVar4 = 0;
    uVar8 = 0;
    piVar9 = (int *)0x0;
    piVar10 = (int *)0x0;
    uVar2 = 0;
    piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
    FUN_00834fa0(this_00,piVar7,piVar3,uVar2,uVar8,iVar4,piVar9,piVar10);
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00e15910 @ 0x00e15910 (SporeApp(V2).c:1599200) [ci_lift, vcall_unknown_this]
void FUN_00e15910_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_LAB_0147ffe0;
  param_1[1] = &PTR_LAB_0147ffd8;
  param_1[7] = &PTR_LAB_0147ffc8;
  param_1[9] = &PTR_LAB_0147ffc0;
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 8))();
  }
  piVar1 = (int *)param_1[0x10];
  if (piVar1 != (int *)0x0) {
    param_1[0x10] = 0;
    FUN_00571db0(piVar1,param_1[0x11],param_1[0x12],param_1[0x13],param_1[0x14]);
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 0xc))();
  }
  FUN_00ae6970(param_1 + 10);
  param_1[9] = &PTR_FUN_013eb394;
  param_1[7] = &PTR_FUN_013ec458;
  FUN_00b5b9a0(param_1);
  return;
}

// FUN_00e159e0 @ 0x00e159e0 (SporeApp(V2).c:1599229) [vcall_this]
int FUN_00e159e0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20) + -1;
  *(int *)(param_1 + 0x20) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x20) = 1;
    (*(code *)**(undefined4 **)(param_1 + 0x1c))((void *)(param_1 + 0x1c), 1);
    iVar1 = 0;
  }
  return iVar1;
}

// FUN_00e15a10 @ 0x00e15a10 (SporeApp(V2).c:1599246) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00e15a10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffff4;
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *unaff_EBX;
  int iVar5;
  int *unaff_EBP;
  undefined4 *unaff_ESI;
  uint uVar6;
  int *unaff_EDI;
#define ppiStack_1c GHIDRA_FVAR(int **, 0x1c)
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  uVar6 = 0;
  if (param_1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = param_1 + 0x24;
  }
  ppiStack_1c = (int **)0xe15a2b;
  piVar2 = (int *)SP_MessageServer();
  *(int **)(param_1 + 0x40) = piVar2;
  *(int *)(param_1 + 0x44) = iVar5;
  *(undefined4 **)(param_1 + 0x48) = &DAT_0147fdc8;
  *(undefined4 *)(param_1 + 0x4c) = 3;
  *(undefined4 *)(param_1 + 0x50) = 0;
  if ((piVar2 != (int *)0x0) && (iVar5 != 0)) {
    do {
      ppiStack_1c = *(int ***)((int)&DAT_0147fdc8 + uVar6);
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar5);
      uVar6 = uVar6 + 4;
    } while (uVar6 < 0xc);
  }
  local_8[0] = (int *)0x0;
  ppiStack_1c = (int **)0xe15a74;
  piVar3 = (int *)PropertyManager();
  piVar2 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    ppiStack_1c = (int **)0xe15a89;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  ppiStack_1c = local_8;
  piVar2 = (int *)0x5c770db7;
  cVar1 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  if (cVar1 != '\0') {
    if (unaff_EBP == (int *)0x0) {
      return;
    }
    cVar1 = (**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0xedf3b85e,&stack0xfffffff4);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(unaff_ESI);
      *(undefined4 *)(param_1 + 0x58) = *puVar4;
    }
    if (unaff_EDI == (int *)0x0) {
      return;
    }
    cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x59d87305,&stack0xffffffec);
    if ((cVar1 != '\0') && (*(short *)((int)ppiStack_1c + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(ppiStack_1c);
      *(undefined4 *)(param_1 + 0x60) = *puVar4;
    }
    if (piVar2 == (int *)0x0) {
      return;
    }
    cVar1 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x296a0412,&ppiStack_1c);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(unaff_EBX);
      *(undefined4 *)(param_1 + 0x5c) = *puVar4;
    }
  }
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
  }
  return;
}
#undef ppiStack_1c
#undef local_8

// FUN_00e15b60 @ 0x00e15b60 (SporeApp(V2).c:1599329)
void FUN_00e15b60(void *param_1)
{
  FUN_00e14c10(param_1,0);
  return;
}

// FUN_00e15b70 @ 0x00e15b70 (SporeApp(V2).c:1599338)
void FUN_00e15b70(void *param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00b2f740();
  if ((char)uVar1 == '\0') {
    FUN_00e14c10(param_1,1);
  }
  return;
}

// FUN_00e15b90 @ 0x00e15b90 (SporeApp(V2).c:1599352) [vcall_this]
void FUN_00e15b90(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = *(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28) >> 2;
  if (0 < iVar3) {
    do {
      piVar1 = *(int **)(*(int *)((int)this + 0x28) + iVar2 * 4);
      if (((piVar1 != (int *)0x0) &&
          (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x334c6eec), piVar1 != (int *)0x0)) &&
         (piVar1[0x27] == param_1)) {
                    // WARNING: Could not recover jumptable at 0x00e15bf4. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
        return;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return;
}

// FUN_00e15c00 @ 0x00e15c00 (SporeApp(V2).c:1599380) [vcall_this]
void FUN_00e15c00(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = *(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28) >> 2;
  if (0 < iVar3) {
    do {
      piVar1 = *(int **)(*(int *)((int)this + 0x28) + iVar2 * 4);
      if (((piVar1 != (int *)0x0) &&
          (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x334c6eec), piVar1 != (int *)0x0)) &&
         (piVar1[0x27] == param_1)) {
                    // WARNING: Could not recover jumptable at 0x00e15c64. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
        return;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return;
}

// FUN_00e15c70 @ 0x00e15c70 (SporeApp(V2).c:1599408) [vcall_this]
void FUN_00e15c70(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = *(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28) >> 2;
  if (0 < iVar3) {
    do {
      piVar1 = *(int **)(*(int *)((int)this + 0x28) + iVar2 * 4);
      if (((piVar1 != (int *)0x0) &&
          (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x334c6eec), piVar1 != (int *)0x0)) &&
         (piVar1[0x27] != param_1)) {
        (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return;
}

// FUN_00e15cd0 @ 0x00e15cd0 (SporeApp(V2).c:1599433) [regvars, vcall_this]
uint FUN_00e15cd0(void *this, int param_1)
{
  int *piVar1;
  uint in_EAX;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = *(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28) >> 2;
  if (0 < iVar3) {
    do {
      piVar1 = *(int **)(*(int *)((int)this + 0x28) + iVar2 * 4);
      in_EAX = *(int *)((int)this + 0x28) + iVar2 * 4;
      if (((piVar1 != (int *)0x0) &&
          (in_EAX = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x334c6eec), in_EAX != 0)) &&
         (*(int *)(in_EAX + 0x9c) == param_1)) {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return in_EAX & 0xffffff00;
}

// FUN_00e15d30 @ 0x00e15d30 (SporeApp(V2).c:1599460) [ci_lift, regvars, vcall_this, vcall_unknown_this]
uint FUN_00e15d30_ghidra(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  int *in_EAX;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28) >> 2;
  iVar5 = 0;
  if (0 < iVar4) {
    do {
      piVar1 = *(int **)(*(int *)((int)this + 0x28) + iVar5 * 4);
      in_EAX = (int *)(*(int *)((int)this + 0x28) + iVar5 * 4);
      if (((piVar1 != (int *)0x0) &&
          (in_EAX = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x334c6eef), in_EAX != (int *)0x0)) &&
         (in_EAX[0x26] == param_1)) {
        (**(code **)(*in_EAX + 0x1c))((void *)(in_EAX));
        iVar4 = *(int *)((int)this + 0x28);
        piVar1 = *(int **)(iVar4 + iVar5 * 4);
        piVar2 = *(int **)(*(int *)((int)this + 0x2c) + -4);
        if (piVar2 != piVar1) {
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          *(int **)(iVar4 + iVar5 * 4) = piVar2;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
        }
        *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + -4;
        if ((int *)**(int **)((int)this + 0x2c) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)((int)this + 0x2c) + 4))();
        }
        uVar3 = FUN_00e14b70((int)this);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00e15de0 @ 0x00e15de0 (SporeApp(V2).c:1599507) [ci_lift]
void FUN_00e15de0_ghidra(int param_1)
{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  
  bVar2 = false;
  iVar4 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28) >> 2;
  iVar5 = 0;
  bVar3 = false;
  if (0 < iVar4) {
    do {
      bVar2 = bVar3;
      iVar1 = *(int *)(*(int *)(param_1 + 0x28) + iVar5 * 4);
      if ((iVar1 != 0) && (*(char *)(iVar1 + 0x11) != '\0')) {
        bVar2 = true;
        *(undefined1 *)(iVar1 + 0x11) = 0;
      }
      iVar5 = iVar5 + 1;
      bVar3 = bVar2;
    } while (iVar5 < iVar4);
  }
  if (*(void **)(param_1 + 0x3c) != (void *)0x0) {
    FUN_00e49f80(*(void **)(param_1 + 0x3c));
  }
  if (bVar2) {
    FUN_00e14b70(param_1);
  }
  return;
}

// FUN_00e15e70 @ 0x00e15e70 (SporeApp(V2).c:1599543) [ci_lift, vcall_this]
void FUN_00e15e70_ghidra(int param_1)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28) >> 2;
  if (0 < iVar5) {
    iVar4 = 0;
    do {
      piVar3 = *(int **)(*(int *)(param_1 + 0x28) + iVar4 * 4);
      if ((piVar3 != (int *)0x0) &&
         (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x334c6eec), piVar3 != (int *)0x0)) {
        piVar1 = (int *)piVar3[0x27];
        if ((void *)piVar3[3] != (void *)0x0) {
          FUN_00e2e790((void *)piVar3[3],piVar1);
        }
        cVar2 = (**(code **)(*piVar1 + 100))((void *)(piVar1));
        if (cVar2 != '\0') {
          if ((char)piVar3[4] == '\0') {
            FUN_00e13b50(piVar3,1,1);
          }
          else {
            FUN_00e133b0(piVar3);
          }
        }
        FUN_00e145b0((int)piVar3);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  FUN_00e15de0(param_1);
  return;
}

// FUN_00e15f20 @ 0x00e15f20 (SporeApp(V2).c:1599583) [vcall_this, vcall_this_explicit]
void FUN_00e15f20(int param_1, int param_2, int param_3, int param_4, int *param_5, undefined4 param_6)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  while( true ) {
    iVar4 = param_4;
    iVar2 = iVar4 * 2;
    param_4 = iVar2 + 2;
    if (param_3 <= param_4) break;
    uVar3 = FUN_00e13160(*(int **)(param_1 + param_4 * 4),*(int **)(param_1 + -4 + param_4 * 4));
    if ((char)uVar3 != '\0') {
      param_4 = iVar2 + 1;
    }
    piVar5 = *(int **)(param_1 + iVar4 * 4);
    piVar1 = *(int **)(param_1 + param_4 * 4);
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(param_1 + iVar4 * 4) = piVar1;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
  }
  if (param_4 == param_3) {
    piVar5 = *(int **)(param_1 + iVar4 * 4);
    piVar1 = *(int **)(param_1 + -4 + param_4 * 4);
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(param_1 + iVar4 * 4) = piVar1;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    iVar4 = iVar2 + 1;
  }
  piVar5 = param_5;
  if (param_5 != (int *)0x0) {
    (**(code **)*param_5)(param_5,param_6);
  }
  FUN_00e14fb0(param_1,param_2,iVar4,piVar5);
  if (param_5 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e15ff3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_5 + 4))((void *)(param_5));
    return;
  }
  return;
}

// FUN_00e16000 @ 0x00e16000 (SporeApp(V2).c:1599644) [vcall_this]
void FUN_00e16000(int *param_1, int param_2, undefined4 param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + -4);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar3 = (int *)*param_1;
  piVar2 = *(int **)(param_2 + -4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_2 + -4) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  FUN_00e15f20((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e1607e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00e16090 @ 0x00e16090 (SporeApp(V2).c:1599684) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00e16090_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x68);
  undefined4 stack0xffffff68;
  undefined4 stack0xffffff88;
  undefined4 stack0xffffff94;
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  float fVar6;
  int *piVar7;
  void *pvVar8;
  float *pfVar9;
  float *pfVar10;
  undefined1 *this_00;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 *puVar11;
  int *piVar12;
  uint uVar13;
  undefined4 *puVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined1 *puVar24;
  undefined4 uVar25;
  undefined4 uVar26;
#define puStack_68 GHIDRA_FVAR(undefined *, 0x68)
#define iStack_60 GHIDRA_FVAR(int, 0x60)
#define puStack_58 GHIDRA_FVAR(undefined *, 0x58)
#define puStack_54 GHIDRA_FVAR(undefined *, 0x54)
#define puStack_50 GHIDRA_FVAR(undefined2 *, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined2 *, 0x4c)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define puStack_38 GHIDRA_FVAR(undefined *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined2 *, 0x30)
#define uStack_24 GHIDRA_FVAR(undefined1, 0x24)
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x84))((void *)(param_1));
    if (*(int *)((int)this + 0x2c) != 0) {
      iVar2 = (**(code **)(*param_1 + 0xa4))((void *)(param_1));
      iVar3 = (**(code **)(*param_1 + 0x60))((void *)(param_1));
      if ((iVar3 == 5) || (iVar2 == 0)) {
        (**(code **)(**(int **)((int)this + 0x2c) + 0x7c))((void *)(*(int *)((int)this + 0x2c)));
        (**(code **)(**(int **)((int)this + 0x2c) + 0x80))((void *)(*(int *)((int)this + 0x2c)));
      }
      else {
        (**(code **)(**(int **)((int)this + 0x2c) + 0x7c))((void *)(*(int *)((int)this + 0x2c)));
        puStack_58 = &_Src_01667bac;
        puStack_54 = &_Src_01667bac;
        puStack_50 = &DAT_01667bae;
        (**(code **)(*param_1 + 0xa8))((void *)(param_1));
        (**(code **)(**(int **)((int)this + 0x2c) + 0x80))((void *)(*(int *)((int)this + 0x2c)));
        if ((2 < (int)(iStack_48 - (int)puStack_50 & 0xfffffffeU)) &&
           (puStack_50 != (undefined2 *)0x0)) {
          FUN_00f47380((int)puStack_50);
        }
      }
    }
    piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)));
    piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)));
    fVar6 = (float)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)));
    if (((piVar4 != (int *)0x0) && (piVar5 != (int *)0x0)) && (fVar6 != 0.0)) {
      piVar12 = (int *)&stack0xffffff88;
      (**(code **)(*param_1 + 0xb4))((void *)(param_1));
      iVar2 = 1;
      uVar26 = 1;
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4));
      uVar25 = 1;
      (**(code **)(*piVar4 + 0x80))((void *)(piVar4));
      piVar7 = (int *)FUN_005994b0(piVar4);
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0);
      }
      uStack_24 = 0;
      iVar2 = FUN_00c2ec30(param_1,uVar25,uVar26,iVar2);
      if (iVar2 == 0) {
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
      }
      else {
        uStack_24 = 1;
        iVar3 = FUN_00b3d400();
        pvVar8 = (void *)FUN_00e14c70(iVar3);
        FUN_00806a60(piVar5,pvVar8,iVar2,0xffffffff);
      }
      pfVar9 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
      pfVar10 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
      fVar16 = *pfVar9 - 5.0;
      fVar17 = fVar16 - (pfVar10[2] - *pfVar10);
      (**(code **)(*piVar5 + 0x6c))((void *)(piVar5), &stack0xffffff88);
      puStack_68 = &_Src_01667bac;
      (**(code **)(*param_1 + 0x8c))((void *)(param_1), &stack0xffffff94);
      (**(code **)(*piVar12 + 0x80))((void *)(piVar12), fVar16);
      pfVar9 = (float *)(**(code **)(*piVar12 + 0x38))((void *)(piVar12));
      if ((char)puStack_30 != '\0') {
        fVar6 = 1.4013e-45;
      }
      (**(code **)(*piVar12 + 0x68))((void *)(piVar12), fVar6 - *pfVar9,pfVar9[3] - pfVar9[1]);
      if ((2 < (int)((int)puStack_50 - (int)puStack_58 & 0xfffffffeU)) &&
         (puStack_58 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_58);
      }
      if ((2 < (int)((int)fVar16 - (int)fVar17 & 0xfffffffeU)) && (fVar17 != 0.0)) {
        FUN_00f47380((int)fVar17);
      }
    }
    puStack_38 = &_Src_01667bac;
    puStack_34 = &_Src_01667bac;
    puStack_30 = &DAT_01667bae;
    (**(code **)(*param_1 + 0xa0))((void *)(param_1));
    iVar2 = 1;
    piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x5235140);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x80))((void *)(piVar4), uStack_44);
    }
    puStack_54 = &_Src_01667bac;
    puStack_50 = (undefined2 *)&_Src_01667bac;
    puStack_4c = &DAT_01667bae;
    (**(code **)(*param_1 + 0x98))((void *)(param_1), &puStack_54);
    puVar24 = &DAT_00000001;
    uVar25 = 0x74cb0c14;
    piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)));
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x80))((void *)(piVar4), iStack_60);
    }
    uVar26 = 0x7406a570;
    this_00 = (undefined1 *)(**(code **)(*param_1 + 0xc))((void *)(param_1));
    puVar14 = (undefined4 *)0x0;
    if (this_00 != (undefined1 *)0x0) {
      piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x5235098,1);
      puStack_38 = (undefined *)0x0;
      if ((piVar4 != (int *)0x0) &&
         (iVar3 = FUN_00c2f320(this_00,(int *)&puStack_38), (char)iVar3 != '\0')) {
        pvVar8 = (void *)DoAllocateBuckets_e68c90(0x14,&DAT_013f6b3c,0);
        this_00 = puVar24;
        if (pvVar8 != (void *)0x0) {
          puVar14 = (undefined4 *)FUN_008333b0(pvVar8,(int)puStack_38);
          this_00 = puVar24;
        }
        pvVar8 = (void *)DoAllocateBuckets_e68c90(0x2c,"UI/Image",0);
        if (pvVar8 == (void *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          uVar22 = 0;
          uVar21 = 0x3f800000;
          uVar20 = 0x3f800000;
          uVar19 = 0;
          uVar18 = 0;
          uVar1 = FUN_008332d0((int)puVar14);
          uVar23 = CONCAT22(extraout_var,uVar1);
          uVar1 = FUN_008332a0((int)puVar14);
          piVar5 = FUN_009579f0(pvVar8,puVar14,CONCAT22(extraout_var_00,uVar1),uVar23,uVar18,uVar19,
                                uVar20,uVar21,uVar22);
          if (piVar5 != (int *)0x0) {
            (**(code **)*piVar5)((void *)(piVar5));
          }
        }
        FUN_008068d0(piVar4,(int)piVar5,0xffffffff);
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      FUN_00c2e820((int)this_00);
      piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x94a4a6ea,1);
      if (piVar4 != (int *)0x0) {
        puVar14 = (undefined4 *)((int)this + 0x20);
        if (*(int *)((int)this + 0x20) == 0) {
          puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,&DAT_013f6b3c,0);
          if (puVar11 == (undefined4 *)0x0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)FUN_00e2ec40(puVar11);
          }
          FUN_00572620(puVar14,piVar5);
          SP_cSPUIRelationshipStrip_Init((void *)*puVar14,piVar4);
        }
        FUN_00e2ed70((void *)*puVar14,iVar2);
        (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
      }
    }
    uVar23 = 0x34364118;
    iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
    if (iVar2 != 0) {
      fVar15 = (float10)FUN_00c2f650(iVar2);
      puStack_34 = (undefined *)ghidra_f2p((float)fVar15);
      piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x94a4a6ea,1);
      if (piVar4 != (int *)0x0) {
        piVar5 = (int *)((int)this + 0x20);
        if (*(int *)((int)this + 0x20) == 0) {
          puVar14 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,&DAT_013f6b3c,0);
          if (puVar14 == (undefined4 *)0x0) {
            piVar12 = (int *)0x0;
          }
          else {
            piVar12 = (int *)FUN_00e2ec40(puVar14);
          }
          FUN_00572620(piVar5,piVar12);
          SP_cSPUIRelationshipStrip_Init((void *)*piVar5,piVar4);
        }
        FUN_00e2ef80(*piVar5);
        (**(code **)(*piVar4 + 0x104))((void *)(piVar4), this);
        (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
      }
    }
    iVar2 = FUN_00c2ec80(param_1,uVar23,uVar26,uVar25);
    if (((iVar2 != 0) &&
        (piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x1c),iVar2,'\x01'), piVar4 != (int *)0x0)) &&
       (uVar13 = FUN_00c2e4f0(param_1,&stack0xffffff68), (char)uVar13 != '\0')) {
      piVar5 = (int *)((int)this + 0xc);
      if (*(void **)((int)this + 0xc) != (void *)0x0) {
        FUN_00811ad0(*(void **)((int)this + 0xc),'\x01');
        piVar12 = (int *)*piVar5;
        if (piVar12 != (int *)0x0) {
          *piVar5 = 0;
          (**(code **)(*piVar12 + 8))((void *)(piVar12));
        }
      }
      puVar14 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
      if (puVar14 == (undefined4 *)0x0) {
        piVar12 = (int *)0x0;
      }
      else {
        piVar12 = (int *)cSPUILayout_cSPUILayout(puVar14);
      }
      FUN_00572620(piVar5,piVar12);
      cSPUILayout_Init((void *)*piVar5,(int *)&stack0xffffff68,'\x01',0x5b598fa);
      FUN_008121b0((void *)*piVar5,piVar4,'\x01',0x5b598fa);
      (**(code **)(*piVar4 + 0x94))((void *)(piVar4));
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
      FUN_00e2e790((void *)*piVar5,param_1);
    }
    FUN_00e145b0((int)this);
    FUN_00e14690((int)this);
    fVar15 = (float10)(**(code **)(*param_1 + 0x7c))((void *)(param_1));
    *(float *)((int)this + 0x98) = (float)fVar15;
    (**(code **)(*param_1 + 0x88))((void *)(param_1));
    if ((2 < (int)(iStack_60 - (int)puStack_68 & 0xfffffffeU)) && (puStack_68 != (undefined *)0x0))
    {
      FUN_00f47380((int)puStack_68);
    }
    if ((2 < (int)((int)puStack_50 - (int)puStack_58 & 0xfffffffeU)) &&
       (puStack_58 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_58);
    }
  }
  return;
}
#undef puStack_68
#undef iStack_60
#undef puStack_58
#undef puStack_54
#undef puStack_50
#undef puStack_4c
#undef iStack_48
#undef uStack_44
#undef puStack_38
#undef puStack_34
#undef puStack_30
#undef uStack_24

// FUN_00e16800 @ 0x00e16800 (SporeApp(V2).c:1599944) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00e16800_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe8;
  int iVar1;
  void *this;
  int *piVar2;
  int unaff_EDI;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  iVar1 = FUN_01002bd0();
  this = (void *)FUN_00bfc5f0(iVar1);
  FUN_00fe4710(this,*(uint *)(param_1 + 0x98),&local_10);
  iVar1 = 0x5235140;
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x5235140,1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x80))((void *)(piVar2), unaff_EDI);
  }
  FUN_00fe4900(this,*(uint *)(param_1 + 0x98),&stack0xffffffe8);
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x74cb0c14,1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x80))((void *)(piVar2), iVar1);
  }
  if ((2 < (int)(unaff_EDI - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00e168d0 @ 0x00e168d0 (SporeApp(V2).c:1599979) [ci_lift, frame, regvars, ret_tailcall, stackref, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00e168d0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffd0;
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define cStack_10 GHIDRA_FVAR(char, 0x10)
  
  uVar1 = SP_cUICard_Init(param_1,1);
  if ((char)uVar1 != '\0') {
    SP_cString_cString_df0910(&local_14,0x2db6dad3,0x43af52b);
    piVar2 = (int *)(**(code **)(*(int *)param_1[9] + 0xf0))(0x52350c8,1);
    if (piVar2 != (int *)0x0) {
      iVar5 = *piVar2;
      uVar1 = SP_cString_c_str((int)auStack_1c);
      (**(code **)(iVar5 + 0x80))(uVar1);
    }
    piVar2 = (int *)(**(code **)(*(int *)param_1[9] + 0xf0))(0x55d3e68,1);
    piVar3 = (int *)(**(code **)(*(int *)param_1[9] + 0xf0))(0x740ea83e,1);
    if ((piVar2 != (int *)0x0) && (piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      pfVar4 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      fVar10 = pfVar4[1];
      fVar9 = *pfVar4;
      fVar11 = pfVar4[2];
      iVar5 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      (**(code **)(*piVar2 + 0x70))((void *)(piVar2), *(float *)(iVar5 + 8) - (fVar11 - fVar9),fVar10);
      (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), 0xffffff00);
      uVar8 = 0xffffffff;
      iVar7 = 0x678d000;
      iVar5 = FUN_00b3d400();
      pvVar6 = (void *)FUN_00e14c70(iVar5);
      FUN_00806a60(piVar2,pvVar6,iVar7,uVar8);
    }
    param_1[0x26] = local_14;
    FUN_00e16800((int)param_1);
    if (cStack_10 != '\0') {
      (**(code **)(*param_1 + 0x28))((void *)(param_1));
      return (undefined4)SP_cString_cString((int *)&stack0xffffffd0);
    }
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), 0);
    SP_cString_cString((int *)&stack0xffffffd0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_1c
#undef local_14
#undef cStack_10

// FUN_00e16a70 @ 0x00e16a70 (SporeApp(V2).c:1600040) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_016c7aa4
#undef _DAT_015a4cd8
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define _DAT_015a4cd8 (*(undefined4 *)GIMG(0x15a4cd8))
void FUN_00e16a70_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x88);
  char param_1 = (char)param_1_;
  extern uint LAB_00e16c22();
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  void *unaff_ESI;
  void *this_00;
  float unaff_EDI;
  float10 fVar10;
  char cVar11;
  int iVar12;
  void *this_01;
  uint uVar13;
  undefined4 uVar14;
  void *pvVar15;
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(void *, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define piStack_60 GHIDRA_FVAR(int *, 0x60)
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(undefined *, 0x54)
#define local_50 GHIDRA_FVAR(undefined2 *, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined2 *, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
  
  local_58 = (int *)&_Src_01667bac;
  local_54 = &_Src_01667bac;
  local_50 = &DAT_01667bae;
  local_78 = *(void **)(DAT_016c7aa4 + 0x78);
  uStack_84 = (float)CONCAT13(*(int *)(DAT_016c7aa4 + 0xd0) == 0,(undefined3)uStack_84);
  if (param_1 == '\0') {
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x52350c8,1);
    if (piVar2 != (int *)0x0) {
      FUN_00f1b9b0(local_78,&local_58);
      (**(code **)(*piVar2 + 0x80))((void *)(piVar2), local_58);
    }
    if (*(int *)((int)this + 0x30) != 0) {
      FUN_00f1ba00(local_78,&local_58);
      (**(code **)(**(int **)((int)this + 0x30) + 0x80))((void *)(*(int *)((int)this + 0x30)), local_58);
      piVar2 = piStack_5c;
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x7f5abd0,1);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x80))((void *)(piVar3), piVar2);
      }
    }
    if (*(int *)((int)this + 0x34) != 0) {
      uVar14 = 0x792f6d0;
      uStack_6c = 0;
      piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x792f6d0,1);
      iStack_3c = (**(code **)(*piVar2 + 0xa4))((void *)(piVar2));
      uVar13 = 1;
      this_01 = (void *)0x792f6d1;
      piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)));
      uStack_40 = (**(code **)(*piVar2 + 0xa4))((void *)(piVar2));
      iVar12 = 0x7d78b80;
      piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x7d78b80,1);
      fVar4 = (float)(**(code **)(*piVar2 + 0xa4))((void *)(piVar2));
      this_00 = (void *)0x0;
      pvVar15 = (void *)0x0;
      piStack_60 = (int *)FUN_00f19bc0((int)local_78);
      local_78 = (void *)((int)this + 0x9c);
      do {
        iVar8 = (int)this_00 + 0x792dcc5;
        piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))
                                  ((void *)(*(int *)((int)this + 0x24)), (int)this_00 + 0x795a200,1);
        local_58 = piVar2;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,1);
        }
        if ((int)this_00 < (int)piStack_60) {
          uVar5 = FUN_00f19be0(unaff_ESI,(int)this_00);
          uVar14 = CONCAT13((char)((uint)uVar14 >> 0x18),CONCAT12(1,(short)uVar14));
          if ((char)uVar5 == '\0') goto LAB_00e16c22;
        }
        else {
LAB_00e16c22: ;
          uVar14 = CONCAT13((char)((uint)uVar14 >> 0x18),(uint3)(ushort)uVar14);
        }
        if (((int)this_00 < (int)piStack_60) &&
           (((char)((uint)uVar14 >> 0x10) != '\0' || ((char)((uint)uVar14 >> 0x18) != '\0')))) {
          fStack_7c = (float)CONCAT31(GHIDRA_PART(uint3, fStack_7c, 1),1);
        }
        else {
          fStack_7c = (float)((uint)GHIDRA_PART(uint3, fStack_7c, 1) << 8);
        }
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,fStack_7c);
        }
        if (GHIDRA_PART(uchar, fStack_7c, 0) != '\0') {
          piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), iVar8,1);
          if (piVar3 == (int *)0x0) {
            piVar6 = (int *)0x0;
            this_00 = pvVar15;
          }
          else {
            piVar6 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
            this_00 = pvVar15;
          }
          if (((char)((uint)this_01 >> 0x18) != '\0') && ((char)((uint)this_01 >> 0x10) == '\0')) {
            (**(code **)(*piVar6 + 0x4c))((void *)(piVar6), 0,unaff_EDI);
            (**(code **)(*piVar6 + 0x4c))((void *)(piVar6), 4,uVar14);
            (**(code **)(*piVar6 + 0x4c))((void *)(piVar6), 5,this_01);
            (**(code **)(*piVar6 + 0x4c))((void *)(piVar6), 6,iVar12);
            (**(code **)(*piVar6 + 0x4c))((void *)(piVar6), 7,iVar8);
          }
          puStack_4c = &_Src_01667bac;
          puStack_48 = &_Src_01667bac;
          puStack_44 = &DAT_01667bae;
          FUN_00f1ba50(this_00,uVar13,&puStack_4c);
          uVar7 = FUN_00f19cc0(this_00,uVar13);
          this_01 = (void *)CONCAT13((char)((uint)this_01 >> 0x18),
                                     CONCAT12((char)uVar7,(short)this_01));
          uVar7 = FUN_00f19c80(this_00,uVar13);
          uVar14 = CONCAT13((char)uVar7,(int3)uVar14);
          if ((char)uVar7 == '\0') {
            *(undefined1 *)(uVar13 + 0xa8 + (int)this) = 0;
          }
          else if (((char)((uint)this_01 >> 0x10) == '\0') &&
                  (*(char *)(uVar13 + 0xa8 + (int)this) == '\0')) {
            *(undefined1 *)(uVar13 + 0xa8 + (int)this) = 1;
            FUN_00e154d0((int)this);
            FUN_0093a480((void *)((int)this + 0xb0),DAT_015a4cc8,'\x01');
          }
          iVar8 = FUN_00f19c20(this_00,uVar13);
          if ((iVar8 != *piStack_80) && (*piStack_80 = iVar8, piVar2 != (int *)0x0)) {
            (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,0);
          }
          unaff_ESI = (void *)0x0;
          if (piVar6 != (int *)0x0) {
            if (((char)((uint)this_01 >> 0x18) == '\0') || ((char)((uint)uVar14 >> 0x18) != '\0')) {
              uVar1 = 0;
            }
            else {
              uVar1 = 1;
            }
            (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,uVar1);
            piVar2 = piStack_5c;
            if ((char)unaff_ESI == '\0') {
              piVar2 = local_58;
            }
            (**(code **)(*piVar6 + 0x4c))((void *)(piVar6), 1,piVar2);
            pfVar9 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
            fStack_74 = pfVar9[3] - pfVar9[1];
            fStack_68 = pfVar9[2] - *pfVar9;
            (**(code **)(*piVar3 + 0x80))((void *)(piVar3), piStack_5c);
            (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 1);
            fStack_74 = pfVar9[3] - pfVar9[1];
            pfVar9 = (float *)((int)this + 0x98);
            if (*(float *)((int)this + 0x98) <= fStack_74 &&
                fStack_74 != *(float *)((int)this + 0x98)) {
              pfVar9 = &fStack_74;
            }
            unaff_EDI = *pfVar9;
            piVar2 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
            (**(code **)(*piVar2 + 0x74))((void *)(piVar2), uStack_70,unaff_EDI);
            unaff_ESI = (void *)ghidra_f2p((fStack_7c - fStack_64));
            piVar2 = piStack_60;
          }
          piVar6 = (int *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
          iStack_3c = *piVar6;
          fStack_30 = ((float)piVar6[3] - (float)piVar6[1]) + ghidra_p2f((void *)(unaff_ESI)) + fVar4;
          piVar3 = &iStack_3c;
          iStack_34 = piVar6[2];
          fStack_38 = fVar4;
          (**(code **)(*piVar2 + 0x6c))((void *)(piVar2), piVar3);
          cVar11 = (char)((uint)piVar3 >> 0x18);
          piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))
                                    ((void *)(*(int *)((int)this + 0x24)), (int)this_01 + 0x792dd06,1);
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,unaff_EDI);
            (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 0x10,cVar11 == '\0');
            if (SUB41(unaff_EDI,0) != '\0') {
              iVar8 = FUN_00f19c00(this_01,iVar12);
              FUN_00edcac0(&fStack_38,iVar8);
              FUN_00807cb0(piVar2,&fStack_38,0);
            }
          }
          piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), iVar12 + 0x7a2f850,1);
          (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,(char)uVar14 == '\0');
          uStack_84 = ((float)piVar6[3] - (float)piVar6[1]) + uStack_84;
          if ((2 < (int)(iStack_3c - (int)puStack_44 & 0xfffffffeU)) &&
             (puStack_44 != (undefined2 *)0x0)) {
            FUN_00f47380((int)puStack_44);
          }
        }
        local_78 = (void *)((int)local_78 + 4);
        this_00 = (void *)((int)this_00 + 1);
        pvVar15 = this_00;
      } while ((int)this_00 < 3);
      piVar2 = *(int **)((int)this + 0x34);
      pfVar9 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      (**(code **)(*piVar2 + 0x74))((void *)(piVar2), pfVar9[2] - *pfVar9,uStack_84);
    }
  }
  piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x754f66e,1);
  if (piVar2 != (int *)0x0) {
    uVar14 = FUN_00f19b80((int)local_78);
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    if ((char)uVar14 != '\0') {
      FUN_00f1dc50(&piStack_60);
      (**(code **)(*piVar2 + 0x80))((void *)(piVar2), piStack_60);
      fVar10 = FUN_00f19160((int)local_78);
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,fVar10 < (float10)_DAT_015a4cd8);
    }
  }
  if ((2 < (int)((int)local_58 - (int)piStack_60 & 0xfffffffeU)) && (piStack_60 != (int *)0x0)) {
    FUN_00f47380((int)piStack_60);
  }
  return;
}
#undef uStack_84
#undef piStack_80
#undef fStack_7c
#undef local_78
#undef fStack_74
#undef uStack_70
#undef uStack_6c
#undef fStack_68
#undef fStack_64
#undef piStack_60
#undef piStack_5c
#undef local_58
#undef local_54
#undef local_50
#undef puStack_4c
#undef puStack_48
#undef puStack_44
#undef uStack_40
#undef iStack_3c
#undef fStack_38
#undef iStack_34
#undef fStack_30
#undef DAT_016c7aa4
#undef _DAT_015a4cd8
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00e170f0 @ 0x00e170f0 (SporeApp(V2).c:1600273) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00e170f0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  void *this;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  if (param_1[0x2c] != 0 || param_1[0x2d] != 0) {
    QueryPerformanceCounter(&local_8);
    bVar7 = (int)((param_1[0x33] - GHIDRA_PART(uint, local_8, 4)) - (uint)((uint)param_1[0x32] < local_8.s.LowPart))
            < 0;
    if ((param_1[0x33] - GHIDRA_PART(uint, local_8, 4) == (uint)((uint)param_1[0x32] < local_8.s.LowPart) || bVar7)
       && (bVar7)) {
      FUN_0093a2e0((uint *)(param_1 + 0x2c));
      FUN_00e149e0((int)param_1);
    }
  }
  switch(param_1[0x3c]) {
  case 1: ;
    piVar4 = (int *)(**(code **)(*(int *)param_1[9] + 0xf0))(0x7a15027,1);
    uVar5 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
    if ((uVar5 & 1) == 0) {
      if ((int *)param_1[9] != (int *)0x0) {
        (**(code **)(*(int *)param_1[9] + 0x7c))(2,0);
      }
      FUN_0093a480(param_1 + 0x34,DAT_015a4ccc,'\x01');
      param_1[0x3c] = 2;
    }
    break;
  case 2: ;
    if ((param_1[0x34] != 0 || param_1[0x35] != 0) &&
       (uVar2 = FUN_005ff1c0((int)(param_1 + 0x34)), (char)uVar2 != '\0')) {
      FUN_00e12fa0((int *)param_1[9],1);
      FUN_00e14900((int)param_1);
      FUN_00e16a70(param_1,'\0');
      FUN_00e133b0(param_1);
      (**(code **)(*param_1 + 0x2c))((void *)(param_1), 0);
      FUN_0093a480(param_1 + 0x34,DAT_015a4ccc,'\x01');
      param_1[0x3c] = 3;
    }
    break;
  case 3: ;
    if ((param_1[0x34] != 0 || param_1[0x35] != 0) &&
       (uVar2 = FUN_005ff1c0((int)(param_1 + 0x34)), (char)uVar2 != '\0')) {
      FUN_0093a480(param_1 + 0x34,DAT_015a4cd0,'\x01');
      param_1[0x3c] = 4;
    }
    break;
  case 4: ;
    if ((param_1[0x34] != 0 || param_1[0x35] != 0) &&
       (uVar2 = FUN_005ff1c0((int)(param_1 + 0x34)), (char)uVar2 != '\0')) {
      (**(code **)(*param_1 + 0x28))((void *)(param_1), 1);
      FUN_0093a480(param_1 + 0x34,DAT_015a4cd4,'\x01');
      param_1[0x3c] = 5;
    }
    break;
  case 5: ;
    if ((param_1[0x34] != 0 || param_1[0x35] != 0) &&
       (uVar2 = FUN_005ff1c0((int)(param_1 + 0x34)), (char)uVar2 != '\0')) {
      iVar1 = *(int *)(DAT_016c7aa4 + 0xd0);
      this = *(void **)(DAT_016c7aa4 + 0x78);
      iVar6 = 0;
      iVar3 = FUN_00f19bc0((int)this);
      if (0 < iVar3) {
        do {
          uVar2 = FUN_00f19be0(this,iVar6);
          if (((char)uVar2 != '\0') || (iVar1 == 0)) {
            piVar4 = (int *)(**(code **)(*(int *)param_1[9] + 0xf0))(iVar6 + 0x795a200,1);
            if (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,0);
            }
            break;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar3);
      }
      FUN_0093a2e0((uint *)(param_1 + 0x34));
      param_1[0x3c] = 0;
    }
  }
  FUN_00805080();
  if ((param_1[10] != 0) && (uVar5 = FUN_007f6340(param_1[10]), (char)uVar5 == '\0')) {
    *(undefined1 *)((int)param_1 + 0x11) = 1;
    FUN_007f63b0(param_1[10]);
    return;
  }
  return;
}
#undef local_8
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00e173d0 @ 0x00e173d0 (SporeApp(V2).c:1600370)
undefined4 * FUN_00e173d0(undefined4 *param_1)
{
  FUN_00b5b960(param_1);
  param_1[7] = &PTR_FUN_013ec458;
  param_1[8] = 0;
  param_1[9] = &PTR_FUN_013eb394;
  *param_1 = &PTR_LAB_0147ffe0;
  param_1[1] = &PTR_LAB_0147ffd8;
  param_1[7] = &PTR_LAB_0147ffc8;
  param_1[9] = &PTR_LAB_0147ffc0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0x41200000;
  param_1[0x17] = 0x40a00000;
  param_1[0x18] = 0x40a00000;
  return param_1;
}

// FUN_00e17450 @ 0x00e17450 (SporeApp(V2).c:1600399)
undefined4 * FUN_00e17450(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e15910(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e17470 @ 0x00e17470 (SporeApp(V2).c:1600411) [ci_lift, vcall_this]
void FUN_00e17470_ghidra(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = *(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28) >> 2;
  if (0 < iVar4) {
    do {
      piVar1 = *(int **)(*(int *)((int)this + 0x28) + iVar3 * 4);
      if (((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x334c6eef), iVar2 != 0))
         && (*(int *)(iVar2 + 0x98) == param_1)) {
        FUN_00e16800(iVar2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  return;
}

// FUN_00e174d0 @ 0x00e174d0 (SporeApp(V2).c:1600436) [vcall_this]
void FUN_00e174d0(int param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      iVar2 = iVar2 + -1;
      piVar3 = *(int **)(param_1 + iVar2 * 4);
      uVar4 = param_3;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      FUN_00e15f20(param_1,iVar2,iVar1,iVar2,piVar3,uVar4);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00e17520 @ 0x00e17520 (SporeApp(V2).c:1600462)
void FUN_00e17520(int *param_1, int param_2, undefined4 param_3)
{
  uint uVar1;
  
  for (uVar1 = param_2 - (int)param_1; 4 < (int)(uVar1 & 0xfffffffc); uVar1 = uVar1 - 4) {
    FUN_00e16000(param_1,param_2,param_3);
    param_2 = param_2 + -4;
  }
  return;
}

// FUN_00e17570 @ 0x00e17570 (SporeApp(V2).c:1600476) [ci_lift, code_label, frame, regvars, reloc_const, stackref, vcall_this, vcall_unknown_this]
void FUN_00e17570_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x110);
  extern uint LAB_00e17852();
  undefined4 stack0xffffff34;
  char cVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  void *pvVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint3 uVar13;
  float unaff_ESI;
  int *unaff_EDI;
  float fVar14;
#define puStack_110 GHIDRA_FVAR(undefined2 *, 0x110)
#define uStack_10c GHIDRA_FVAR(undefined4, 0x10c)
#define puStack_104 GHIDRA_FVAR(undefined *, 0x104)
#define puStack_100 GHIDRA_FVAR(undefined *, 0x100)
#define puStack_fc GHIDRA_FVAR(undefined2 *, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define uStack_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define puStack_e0 GHIDRA_FVAR(undefined4 *, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define ppuStack_d4 GHIDRA_FVAR(undefined **, 0xd4)
#define apuStack_c0 GHIDRA_FARR(undefined4 *, [3], 0xc0)
#define local_b4 GHIDRA_FVAR(undefined *, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined *, 0xb0)
#define local_ac GHIDRA_FVAR(undefined2 *, 0xac)
  
  local_b4 = &_Src_01667bac;
  local_b0 = &_Src_01667bac;
  ppuStack_d4 = &local_b4;
  local_ac = &DAT_01667bae;
  uStack_d8 = 0xe175a8;
  (**(code **)(*param_1 + 0xb8))((void *)(param_1));
  uStack_d8 = 1;
  uStack_dc = 0x5235140;
  puStack_e0 = (undefined4 *)0xe175bc;
  piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)));
  if (piVar3 != (int *)0x0) {
    puStack_e0 = apuStack_c0[0];
    (**(code **)(*piVar3 + 0x80))((void *)(piVar3));
    if ((*(byte *)(param_1 + 0x4c) & 1) != 0) {
      puStack_e0 = (undefined4 *)0xffae2233;
      (**(code **)(*piVar3 + 0x5c))((void *)(piVar3));
    }
  }
  puStack_e0 = apuStack_c0;
  (**(code **)(*param_1 + 0xbc))((void *)(param_1));
  piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)));
  if (piVar3 != (int *)0x0) {
    uStack_f0 = 0xe17626;
    (**(code **)(*piVar3 + 0x80))((void *)(piVar3));
    if ((*(byte *)(param_1 + 0x4c) & 1) != 0) {
      uStack_f0 = 0xe1763d;
      (**(code **)(*piVar3 + 0x5c))((void *)(piVar3));
    }
  }
  uStack_f0 = 1;
  uStack_f4 = 0x740ea83e;
  fStack_f8 = 2.0705432e-38;
  piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)));
  fStack_f8 = 1.4013e-45;
  puStack_fc = (undefined2 *)0x55d3e68;
  puStack_100 = (undefined *)0xe17668;
  piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)));
  puStack_100 = (undefined *)0x1;
  puStack_104 = (undefined *)0x52350c8;
  iVar5 = (**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)));
  if (((piVar3 != (int *)0x0) && (piVar4 != (int *)0x0)) && (iVar5 != 0)) {
    uStack_10c = 1;
    puStack_110 = (undefined2 *)0xe176a7;
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
    puStack_110 = &DAT_013ec468;
    (**(code **)(*piVar3 + 0x80))((void *)(piVar3));
    iVar6 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    iVar5 = *(int *)(iVar6 + 8);
    apuStack_c0[0] = *(undefined4 **)(iVar6 + 0xc);
    (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), &stack0xffffff34);
    pfVar7 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    puStack_100 = (undefined *)ghidra_f2p(pfVar7[1]);
    fStack_f8 = pfVar7[3];
    puStack_104 = (undefined *)ghidra_f2p((unaff_ESI - (pfVar7[2] - *pfVar7)));
    (**(code **)(*piVar4 + 0x6c))((void *)(piVar4), &puStack_104);
    piVar3 = param_1;
    pvVar8 = (void *)FUN_00feb9f0();
    uVar9 = FUN_00febf80(pvVar8,(int)piVar3);
    fVar14 = 1.4013e-45;
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,1);
    (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), uVar9);
    pfVar7 = (float *)(**(code **)(*unaff_EDI + 0x38))((void *)(unaff_EDI));
    (**(code **)(*unaff_EDI + 0x68))((void *)(unaff_EDI), fVar14 - *pfVar7,pfVar7[3] - pfVar7[1]);
    puStack_104 = &_Src_01667bac;
    puStack_100 = &_Src_01667bac;
    puStack_fc = &DAT_01667bae;
    cVar1 = (**(code **)(*param_1 + 0x108))((void *)(param_1));
    if (cVar1 == '\0') {
LAB_00e17852: ;
      (**(code **)(*param_1 + 200))((void *)(param_1), &puStack_104);
    }
    else {
      bVar2 = FUN_00c44c80((int)param_1);
      if (!bVar2) goto LAB_00e17852;
      cVar1 = (**(code **)(*param_1 + 0xfc))((void *)(param_1));
      if (cVar1 != '\0') goto LAB_00e17852;
      uVar10 = (**(code **)(*param_1 + 0xac))((void *)(param_1));
      FUN_00881730(0,(int)(((ulonglong)uVar10 / 1000) / 0x3c),
                   (int)(((ulonglong)uVar10 / 1000) % 0x3c),(wchar_t *)&puStack_e0,0x40,((int)GIMG(0x146d3bc)));
      FUN_005c3d90(&puStack_104,(short *)&puStack_e0);
    }
    (**(code **)(*unaff_EDI + 0x80))((void *)(unaff_EDI), puStack_104);
    if ((2 < (int)(iVar5 - (int)ppuStack_d4 & 0xfffffffeU)) && (ppuStack_d4 != (undefined **)0x0)) {
      uStack_10c = 0xe17890;
      FUN_00f47380((int)ppuStack_d4);
    }
  }
  uStack_10c = 0x5397388;
  puStack_110 = (undefined2 *)0xe178a7;
  piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)));
  if (piVar3 != (int *)0x0) {
    iVar5 = *piVar3;
    puStack_110 = (undefined2 *)0xe178b8;
    puStack_110 = (undefined2 *)FUN_00e142c0((int)this);
    (**(code **)(iVar5 + 0x5c))();
  }
  puStack_110 = (undefined2 *)0x1;
  piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x54bf5692);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), this);
  }
  piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x5397388,1);
  (**(code **)(*piVar3 + 0x104))((void *)(piVar3), this);
  iVar5 = (**(code **)(*param_1 + 0x178))((void *)(param_1));
  if (iVar5 == 0) {
    if (*(void **)((int)this + 0xc) != (void *)0x0) {
      FUN_00811ad0(*(void **)((int)this + 0xc),'\x01');
      piVar3 = *(int **)((int)this + 0xc);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)((int)this + 0xc) = 0;
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
    }
  }
  else {
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x1c),iVar5,'\x01');
    if (piVar3 != (int *)0x0) {
      puStack_110 = (undefined2 *)0x0;
      uStack_10c = 0;
      cVar1 = (**(code **)(*param_1 + 0x17c))((void *)(param_1), &puStack_110);
      if (cVar1 != '\0') {
        piVar4 = (int *)((int)this + 0xc);
        if (*(void **)((int)this + 0xc) != (void *)0x0) {
          FUN_00811ad0(*(void **)((int)this + 0xc),'\x01');
          piVar12 = (int *)*piVar4;
          if (piVar12 != (int *)0x0) {
            *piVar4 = 0;
            (**(code **)(*piVar12 + 8))((void *)(piVar12));
          }
        }
        puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
        if (puVar11 == (undefined4 *)0x0) {
          piVar12 = (int *)0x0;
        }
        else {
          piVar12 = (int *)cSPUILayout_cSPUILayout(puVar11);
        }
        FUN_00572620(piVar4,piVar12);
        cSPUILayout_Init((void *)*piVar4,(int *)&puStack_110,'\x01',0x5b598fa);
        FUN_008121b0((void *)*piVar4,piVar3,'\x01',0x5b598fa);
        (**(code **)(*piVar3 + 0x94))((void *)(piVar3));
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
        FUN_00e2e790((void *)*piVar4,param_1);
      }
    }
  }
  FUN_00e145b0((int)this);
  FUN_00e14690((int)this);
  iVar5 = FUN_01002bd0();
  if (*(int *)(iVar5 + 0x20) != 0) {
    iVar5 = FUN_01002bd0();
    bVar2 = FUN_00d09660(*(int *)(iVar5 + 0x20));
    if (bVar2) {
      bVar2 = true;
      goto LAB_00e17a49;
    }
  }
  bVar2 = false;
LAB_00e17a49: ;
  iVar5 = FUN_00b3d4a0();
  uVar9 = FUN_00ae9390(iVar5);
  uVar13 = (uint3)((uint)uVar9 >> 8);
  if ((bVar2) || ((char)uVar9 != '\0')) {
    iVar5 = (uint)uVar13 << 8;
  }
  else {
    iVar5 = CONCAT31(uVar13,1);
  }
  pvVar8 = (void *)FUN_00b3d400();
  FUN_00e14c10(pvVar8,iVar5);
  if ((2 < (int)((int)fStack_f8 - (int)puStack_100 & 0xfffffffeU)) &&
     (puStack_100 != (undefined *)0x0)) {
    FUN_00f47380((int)puStack_100);
  }
  return;
}
#undef puStack_110
#undef uStack_10c
#undef puStack_104
#undef puStack_100
#undef puStack_fc
#undef fStack_f8
#undef uStack_f4
#undef uStack_f0
#undef puStack_e0
#undef uStack_dc
#undef uStack_d8
#undef ppuStack_d4
#undef apuStack_c0
#undef local_b4
#undef local_b0
#undef local_ac

// FUN_00e17aa0 @ 0x00e17aa0 (SporeApp(V2).c:1600692) [ci_lift, vcall_this]
int * FUN_00e17aa0_ghidra(int *param_1, int *param_2, int *param_3)
{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  
  while( true ) {
    while (uVar2 = FUN_00e13160((int *)*param_1,param_3), (char)uVar2 != '\0') {
      param_1 = param_1 + 1;
    }
    uVar2 = FUN_00e13160(param_3,(int *)param_2[-1]);
    cVar1 = (char)uVar2;
    piVar3 = param_2;
    while (param_2 = piVar3 + -1, cVar1 != '\0') {
      uVar2 = FUN_00e13160(param_3,(int *)piVar3[-2]);
      piVar3 = param_2;
      cVar1 = (char)uVar2;
    }
    if (param_2 <= param_1) break;
    SwapRefs(param_1,param_2);
    param_1 = param_1 + 1;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))((void *)(param_3));
  }
  return param_1;
}

// FUN_00e17b30 @ 0x00e17b30 (SporeApp(V2).c:1600723) [vcall_this]
void FUN_00e17b30(int *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  
  FUN_00e174d0((int)param_1,(int)param_2,param_4);
  for (piVar4 = param_2; piVar4 < param_3; piVar4 = piVar4 + 1) {
    uVar3 = FUN_00e13160((int *)*piVar4,(int *)*param_1);
    if ((char)uVar3 != '\0') {
      piVar1 = (int *)*piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      piVar5 = (int *)*param_1;
      piVar2 = (int *)*piVar4;
      if (piVar5 != piVar2) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *piVar4 = (int)piVar5;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      piVar5 = piVar1;
      uVar3 = param_4;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      FUN_00e15f20((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,piVar5,uVar3);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  FUN_00e17520(param_1,(int)param_2,param_4);
  return;
}

// FUN_00e17c10 @ 0x00e17c10 (SporeApp(V2).c:1600768) [ci_lift, vcall_this]
void FUN_00e17c10_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  if (*(int *)((int)this + 0x9c) != 0) {
    uVar2 = FUN_00b5b800();
    switch(uVar2) {
    case 0x1654c00: ;
    case 0x1654c01: ;
    case 0x1654c02: ;
    case 0x1654c04: ;
      if (*(int **)((int)this + 0x9c) == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x9c) + 0xc))((void *)(*(int *)((int)this + 0x9c)), 0x14066ce5);
      }
      FUN_00e16090(this,piVar3);
      break;
    case 0x1654c05: ;
      if (*(int **)((int)this + 0x9c) == (int *)0x0) {
        FUN_00e17570(this,(int *)0x0);
      }
      else {
        piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x9c) + 0xc))((void *)(*(int *)((int)this + 0x9c)), 0x2aa5ada);
        FUN_00e17570(this,piVar3);
      }
    }
    if (param_1 == '\0') {
      cVar1 = (**(code **)(**(int **)((int)this + 0x9c) + 100))((void *)(*(int *)((int)this + 0x9c)));
      if (cVar1 == '\0') {
        cVar1 = (**(code **)(**(int **)((int)this + 0x9c) + 0x68))((void *)(*(int *)((int)this + 0x9c)));
        if (cVar1 == '\0') {
          iVar4 = 0;
        }
        else {
          iVar4 = 2;
        }
      }
      else {
        iVar4 = 1;
      }
      if (*(char *)((int)this + 0x10) != '\0') {
        FUN_00e133b0(this);
        return;
      }
      FUN_00e13b50(this,1,iVar4);
    }
  }
  return;
}

// FUN_00e17cf0 @ 0x00e17cf0 (SporeApp(V2).c:1600826) [ci_lift, frame, vcall_this]
void FUN_00e17cf0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
#define pppuStack_4c GHIDRA_FVAR(undefined ***, 0x4c)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  *(undefined1 *)((int)param_1 + 0x10) = 1;
  *(undefined1 *)((int)param_1 + 0x11) = 1;
  pppuStack_4c = (undefined ***)0xe17d05;
  FUN_00e17c10(param_1,'\0');
  local_10 = 0xf46092d0;
  LOCK();
  local_3c = 0;
  UNLOCK();
  local_38 = *(undefined4 *)((int)param_1 + 0x9c);
  local_40 = &PTR_FUN_013eb844;
  local_8 = 0;
  piVar1 = (int *)SP_MessageServer();
  pppuStack_4c = &local_40;
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), local_10);
  FUN_00421cf0(&pppuStack_4c);
  return;
}
#undef pppuStack_4c
#undef local_40
#undef local_3c
#undef local_38
#undef local_10
#undef local_8

// FUN_00e17d70 @ 0x00e17d70 (SporeApp(V2).c:1600857) [vcall_this]
void FUN_00e17d70(void *param_1)
{
  bool bVar1;
  uint uVar2;
  undefined *puVar3;
  int *piVar4;
  int iVar5;
  
  FUN_00805080();
  if ((*(int *)((int)param_1 + 0x28) != 0) &&
     (uVar2 = FUN_007f6340(*(int *)((int)param_1 + 0x28)), (char)uVar2 == '\0')) {
    *(undefined1 *)((int)param_1 + 0x11) = 1;
    FUN_007f63b0(*(int *)((int)param_1 + 0x28));
  }
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c05) {
    if (*(int **)((int)param_1 + 0x9c) == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(**(int **)((int)param_1 + 0x9c) + 0xc))((void *)(*(int *)((int)param_1 + 0x9c)), 0x2aa5ada);
    }
    bVar1 = FUN_00c44c90(piVar4);
    if ((bVar1) && (iVar5 = (**(code **)(*piVar4 + 0xac))((void *)(piVar4)), iVar5 != 0)) {
      FUN_00e17c10(param_1,'\x01');
    }
  }
  return;
}

// FUN_00e17df0 @ 0x00e17df0 (SporeApp(V2).c:1600890) [vcall_this]
void FUN_00e17df0(int param_1)
{
  int *piVar1;
  void *this;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28) >> 2;
  if (0 < iVar3) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x28) + iVar2 * 4);
      if (piVar1 != (int *)0x0) {
        this = (void *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x334c6eec);
        if (this != (void *)0x0) {
          FUN_00e17c10(this,'\0');
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return;
}

// FUN_00e17e40 @ 0x00e17e40 (SporeApp(V2).c:1600917) [vcall_this]
void FUN_00e17e40(void *this, int param_1)
{
  int *piVar1;
  void *this_00;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = *(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28) >> 2;
  if (0 < iVar3) {
    do {
      piVar1 = *(int **)(*(int *)((int)this + 0x28) + iVar2 * 4);
      if (((piVar1 != (int *)0x0) &&
          (this_00 = (void *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x334c6eec), this_00 != (void *)0x0)) &&
         (*(int *)((int)this_00 + 0x9c) == param_1)) {
        FUN_00e17c10(this_00,'\0');
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return;
}

// FUN_00e17ea0 @ 0x00e17ea0 (SporeApp(V2).c:1600943) [vcall_this_explicit]
void FUN_00e17ea0(int *param_1, int *param_2, int param_3, undefined4 param_4)
{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    uVar3 = param_4;
    piVar2 = FUN_00e14f30(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1);
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)(piVar2,uVar3);
    }
    piVar2 = FUN_00e17aa0(param_1,param_2,piVar2);
    param_3 = param_3 + -1;
    FUN_00e17ea0(piVar2,param_2,param_3,param_4);
    uVar1 = (int)piVar2 - (int)param_1;
    param_2 = piVar2;
  }
  if (param_3 == 0) {
    FUN_00e17b30(param_1,param_2,param_2,param_4);
  }
  return;
}

// FUN_00e17f40 @ 0x00e17f40 (SporeApp(V2).c:1600974) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e17f40_ghidra(void *this, int *param_1, int param_2_, undefined4 param_3)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = SP_cUICard_Init(this,param_3);
  if ((char)uVar2 != '\0') {
    piVar1 = *(int **)((int)this + 0x9c);
    if (param_1 != piVar1) {
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      *(int **)((int)this + 0x9c) = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_00e17c10(this,'\0');
    if (param_2 != '\0') {
      (**(code **)(*(int *)this + 0x28))((void *)(this));
      return GHIDRA_UNKNOWN_RET;
    }
    (**(code **)(*(int *)this + 0x2c))((void *)(this), 0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e17fb0 @ 0x00e17fb0 (SporeApp(V2).c:1601004) [ci_lift, regvars, vcall_this, vcall_unknown_this]
uint FUN_00e17fb0_ghidra(void *this, int param_1)
{
  uint in_EAX;
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  
  piVar2 = *(int **)((int)this + 0x2c);
  piVar4 = *(int **)((int)this + 0x28);
  do {
    if (piVar4 == piVar2) {
      return in_EAX & 0xffffff00;
    }
    if ((int *)*piVar4 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*(int *)*piVar4 + 0xc))((void *)(*piVar4), 0x334c6eec);
      in_EAX = 0;
      if ((piVar1 != (int *)0x0) && (in_EAX = param_1, piVar1[0x27] == param_1)) {
        if ((*(int *)((int)this + 0x3c) != 0) &&
           (piVar2 = (int *)FUN_006c0200(*(int *)((int)this + 0x3c)), piVar2 == piVar1)) {
          FUN_00e49360(*(void **)((int)this + 0x3c),(int *)0x0);
        }
        (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
        if (piVar4 + 1 < *(int **)((int)this + 0x2c)) {
          FUN_006782c0(piVar4 + 1,*(int **)((int)this + 0x2c),piVar4);
        }
        *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + -4;
        if ((int *)**(int **)((int)this + 0x2c) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)((int)this + 0x2c) + 4))();
        }
        uVar3 = FUN_00e14b70((int)this);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
    piVar4 = piVar4 + 1;
  } while( true );
}

// FUN_00e18050 @ 0x00e18050 (SporeApp(V2).c:1601045)
void FUN_00e18050(int *param_1, int *param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00e17ea0(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_00e14d90(param_1,param_1 + 0x1c);
      FUN_00e14e60(param_1 + 0x1c,param_2);
      return;
    }
    FUN_00e14d90(param_1,param_2);
  }
  return;
}

// FUN_00e180d0 @ 0x00e180d0 (SporeApp(V2).c:1601071) [vcall_this]
void FUN_00e180d0(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0x28);
  iVar3 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28) >> 2;
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      (**(code **)(**(int **)(*piVar1 + iVar2 * 4) + 0x1c))((void *)(*(int *)(*piVar1 + iVar2 * 4)));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  FUN_00e25bd0(piVar1,(int *)*piVar1,*(int **)(param_1 + 0x2c));
  if (*(void **)(param_1 + 0x54) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x54),'\x01');
    piVar1 = *(int **)(param_1 + 0x54);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x54) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_00e492d0(*(int *)(param_1 + 0x3c));
    piVar1 = *(int **)(param_1 + 0x3c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
                    // WARNING: Could not recover jumptable at 0x00e18147. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00e18150 @ 0x00e18150 (SporeApp(V2).c:1601112) [ci_lift, code_label, frame, vcall_this]
int * FUN_00e18150_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00e181d4();
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = param_1;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,&DAT_013f6b3c,0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00e147a0(puVar2);
  }
  local_4 = piVar3;
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)((void *)(piVar3));
  }
  piVar1 = (int *)param_1[0xb];
  if (piVar1 < (int *)param_1[0xc]) {
    param_1[0xb] = (int)(piVar1 + 1);
    piVar4 = piVar3;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar3;
      if (piVar3 == (int *)0x0) goto LAB_00e181d4;
      (**(code **)*piVar3)((void *)(piVar3));
    }
  }
  else {
    FUN_00aea5d0(param_1 + 10,piVar1,(int *)&local_4);
    piVar4 = local_4;
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
LAB_00e181d4: ;
  FUN_00e168d0(piVar3);
  FUN_00e14b70((int)param_1);
  return piVar3;
}
#undef local_4

// FUN_00e18200 @ 0x00e18200 (SporeApp(V2).c:1601158) [code_label, frame, vcall_this]
int * FUN_00e18200(void *this, int *param_1, int param_2_, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x8);
  char param_2 = (char)param_2_;
  extern uint LAB_00e18287();
  undefined4 *puVar1;
  int *this_00;
  int *piVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = this;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xa0,&DAT_013f6b3c,0);
  if (puVar1 == (undefined4 *)0x0) {
    this_00 = (int *)0x0;
  }
  else {
    this_00 = (int *)FUN_00e141a0(puVar1);
  }
  local_4 = this_00;
  if (this_00 != (int *)0x0) {
    (**(code **)*this_00)((void *)(this_00));
  }
  piVar2 = *(int **)((int)this + 0x2c);
  if (piVar2 < *(int **)((int)this + 0x30)) {
    *(int **)((int)this + 0x2c) = piVar2 + 1;
    piVar3 = this_00;
    if (piVar2 != (int *)0x0) {
      *piVar2 = (int)this_00;
      if (this_00 == (int *)0x0) goto LAB_00e18287;
      (**(code **)*this_00)((void *)(this_00));
    }
  }
  else {
    FUN_00aea5d0((undefined4 *)((int)this + 0x28),piVar2,(int *)&local_4);
    piVar3 = local_4;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
LAB_00e18287: ;
  FUN_00e17f40(this_00,param_1,param_2,param_3);
  FUN_00e18050(*(int **)((int)this + 0x28),*(int **)((int)this + 0x2c),param_4);
  FUN_00e14b70((int)this);
  if ((char)param_4 != '\0') {
    if (*(void **)((int)this + 0x3c) == (void *)0x0) {
      puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xa4,"Simulator",0);
      if (puVar1 == (undefined4 *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = FUN_00e4a6e0(puVar1);
      }
      piVar3 = *(int **)((int)this + 0x3c);
      if (piVar2 != piVar3) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
        *(int **)((int)this + 0x3c) = piVar2;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
        }
      }
      SP_cSpaceRelationshipTuning_HandleMessage(*(void **)((int)this + 0x3c),this_00);
      return this_00;
    }
    FUN_00e49360(*(void **)((int)this + 0x3c),this_00);
  }
  return this_00;
}
#undef local_4

// FUN_00e18340 @ 0x00e18340 (SporeApp(V2).c:1601230)
void FUN_00e18340(int param_1)
{
  int *piVar1;
  
  FUN_00e180d0(param_1);
  piVar1 = *(int **)(param_1 + 0x40);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x44),*(int *)(param_1 + 0x48),
                 *(uint *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50));
  }
  return;
}

// FUN_00e184d0 @ 0x00e184d0 (SporeApp(V2).c:1601247) [code_label]
void FUN_00e184d0(int *param_1)
{
  extern uint LAB_00e18543();
  extern uint LAB_00e18561();
  undefined *puVar1;
  int *piVar2;
  undefined4 uVar3;
  void *this;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint *puVar10;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c05) {
    FUN_00feb9f0();
    piVar2 = (int *)FUN_00fedd50();
    iVar7 = 0;
    iVar9 = piVar2[1] - *piVar2 >> 2;
    if (0 < iVar9) {
      do {
        piVar6 = *(int **)(*piVar2 + iVar7 * 4);
        if (piVar6 != (int *)0x0) {
          piVar8 = (int *)piVar6[0x5f];
          if ((int *)piVar6[0x5f] == (int *)0x0) {
            piVar8 = piVar6;
          }
          uVar3 = FUN_00e15cd0(param_1,(int)piVar8);
          if ((char)uVar3 == '\0') {
            if (piVar8 == (int *)0x0) {
LAB_00e18543: ;
              iVar5 = FUN_00feb9f0();
              piVar6 = (int *)FUN_00febc70(iVar5);
              if (piVar6 != piVar8) goto LAB_00e18561;
            }
            else {
              puVar10 = (uint *)0x0;
              piVar6 = piVar8;
              this = (void *)FUN_00feb9f0();
              uVar4 = FUN_00febe50(this,(int)piVar6,puVar10);
              if ((char)uVar4 == '\0') goto LAB_00e18543;
            }
            FUN_00e18200(param_1,piVar8,'\0',1,0);
          }
        }
LAB_00e18561: ;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar9);
    }
    iVar7 = FUN_01002bd0();
    iVar7 = FUN_00bfc5f0(iVar7);
    iVar7 = FUN_00575ea0(iVar7);
    if (iVar7 != 0) {
      FUN_00e18150(param_1);
    }
  }
  return;
}

// FUN_00e18600 @ 0x00e18600 (SporeApp(V2).c:1601310) [regvars, vcall_this]
undefined4 FUN_00e18600(void *this, int param_1, int param_2)
{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint in_EAX;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (((param_1 == 0x65ff54a) && (*(int *)((int)this + 0xc) != 0)) &&
     (in_EAX = param_2, *(int *)(param_2 + 0x10) == 0x40464100)) {
    uVar2 = *(uint *)(param_2 + 0x18);
    piVar1 = (int *)((int)this + -0xc);
    uVar5 = (**(code **)(*(int *)((int)this + -0xc) + 0x30))((void *)((int)this + -0xc), *(undefined4 *)((int)this + 4));
    if (uVar2 == uVar5) {
      uVar8 = *(undefined4 *)((int)this + 8);
      uVar3 = *(undefined4 *)((int)this + 4);
      uVar6 = FUN_00810570(*(int *)((int)this + 0xc));
      uVar4 = *(undefined4 *)((int)this + 0x10);
      uVar7 = FUN_00810070(*(int *)((int)this + 0xc));
      if ((char)uVar7 != '\0') {
        (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      }
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1));
      uVar8 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1), uVar3,uVar8,uVar6,uVar4);
      if ((char)uVar7 != '\0') {
        uVar8 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), 0);
      }
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
    return uVar5 & 0xffffff00;
  }
  return in_EAX & 0xffffff00;
}

// FUN_00e186d0 @ 0x00e186d0 (SporeApp(V2).c:1601351) [ci_lift, regvars, stackref, vcall_this]
void FUN_00e186d0_ghidra(void *this, int param_1, int *param_2)
{
  undefined4 stack0xfffffff0;
  int *piVar1;
  void *this_00;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  (**(code **)(*(int *)this + 0x14))((void *)(this));
  (**(code **)(*(int *)this + 0x30))((void *)(this), param_1);
  *(int *)((int)this + 0x10) = param_1;
  *(int *)((int)this + 0x14) = param_1;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = *(int **)((int)this + 0x18);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 0x18) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  uVar4 = cSPUILayout_Init(*(void **)((int)this + 0x18),(int *)&stack0xfffffff0,'\0',0x5b598fa);
  if ((char)uVar4 == '\0') {
    FUN_00811ad0(*(void **)((int)this + 0x18),'\x01');
    piVar3 = *(int **)((int)this + 0x18);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x18) = 0;
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  FUN_008121b0(*(void **)((int)this + 0x18),param_2,'\x01',0x5b598fa);
  FUN_00810590(*(void **)((int)this + 0x18),0);
  this_00 = *(void **)((int)this + 0x18);
  iVar5 = (**(code **)(*(int *)this + 0x34))((void *)(this), param_1,1);
  piVar3 = cSPUILayout_FindWindowByID(this_00,iVar5,(char)param_1);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), (int)this + 8);
  }
  piVar3 = *(int **)((int)this + 0x1c);
  if (param_2 != piVar3) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)((int)this + 0x1c) = param_2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  return;
}

// FUN_00e18810 @ 0x00e18810 (SporeApp(V2).c:1601414) [vcall_this]
void FUN_00e18810(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(void **)(param_1 + 0x18) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x18),'\x01');
    piVar1 = *(int **)(param_1 + 0x18);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  return;
}

// FUN_00e18860 @ 0x00e18860 (SporeApp(V2).c:1601438) [ci_lift]
void FUN_00e18860_ghidra(int param_1)
{
  if (*(void **)(param_1 + 0x18) != (void *)0x0) {
    FUN_00810590(*(void **)(param_1 + 0x18),1);
    return;
  }
  return;
}

// FUN_00e18890 @ 0x00e18890 (SporeApp(V2).c:1601450) [ci_lift, vcall_this]
void FUN_00e18890_ghidra(int param_1)
{
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e1889f. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x80))((void *)(*(int *)(param_1 + 0x1c)));
    return;
  }
  return;
}

// FUN_00e188b0 @ 0x00e188b0 (SporeApp(V2).c:1601464) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00e188b0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = *(int **)((int)this + 0x30);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 0x30) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  local_c[0] = param_1;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  uVar4 = cSPUILayout_Init(*(void **)((int)this + 0x30),local_c,'\x01',0x8b96f855);
  piVar3 = *(int **)((int)this + 0x30);
  if ((char)uVar4 != '\0') {
    FUN_00810590(piVar3,0);
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),-1,'\x01');
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), this);
    return GHIDRA_UNKNOWN_RET;
  }
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x30) = 0;
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c

// FUN_00e18980 @ 0x00e18980 (SporeApp(V2).c:1601510) [ci_lift, vcall_unknown_this]
void FUN_00e18980_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_014800b4;
  param_1[2] = &PTR_FUN_01480098;
  param_1[3] = &PTR_LAB_01480090;
  puVar3 = (undefined4 *)param_1[0xd];
  while (puVar3 != param_1 + 0xd) {
    puVar1 = (undefined4 *)*puVar3;
    FUN_00f47380((int)puVar3);
    puVar3 = puVar1;
  }
  piVar2 = (int *)param_1[8];
  if (piVar2 != (int *)0x0) {
    param_1[8] = 0;
    FUN_00571db0(piVar2,param_1[9],param_1[10],param_1[0xb],param_1[0xc]);
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 8))();
  }
  param_1[3] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00e18a30 @ 0x00e18a30 (SporeApp(V2).c:1601545)
void FUN_00e18a30(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = FUN_00b3d3f0();
  FUN_00e30a60(*(void **)(iVar4 + 0x5c),*(int *)(param_1 + 0x14));
  iVar4 = FUN_00b3d3f0();
  FUN_00e30ae0(*(void **)(iVar4 + 0x5c),-0xba08288);
  puVar1 = (undefined4 *)(param_1 + 0x34);
  puVar3 = *(undefined4 **)(param_1 + 0x34);
  while (puVar3 != puVar1) {
    puVar2 = (undefined4 *)*puVar3;
    FUN_00f47380((int)puVar3);
    puVar3 = puVar2;
  }
  *puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0x38) = puVar1;
  if (*(void **)(param_1 + 0x18) != (void *)0x0) {
    FUN_00810590(*(void **)(param_1 + 0x18),0);
  }
  return;
}

// FUN_00e18ac0 @ 0x00e18ac0 (SporeApp(V2).c:1601574) [ci_lift, vcall_unknown_this]
void FUN_00e18ac0_ghidra(void *this, undefined4 param_1, int param_2)
{
  int *piVar1;
  
  if (*(void **)((int)this + 0x58) != (void *)0x0) {
    FUN_00e30990(*(void **)((int)this + 0x58),param_2);
  }
  for (piVar1 = *(int **)((int)this + 0x40); piVar1 != (int *)((int)this + 0x3c);
      piVar1 = eastl_RBTreeIncrement(piVar1)) {
    (**(code **)(*(int *)piVar1[5] + 0x18))(param_1);
  }
  return;
}

// FUN_00e18b10 @ 0x00e18b10 (SporeApp(V2).c:1601591) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00e18b10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = param_1;
  sym_1_find_5c3d00((void *)(param_1 + 0x3c),&local_4,(uint *)&stack0x00000004);
  if (param_1 + 0x40 != local_4) {
    return *(undefined4 *)(local_4 + 0x14);
  }
  return 0;
}
#undef local_4

// FUN_00e18b50 @ 0x00e18b50 (SporeApp(V2).c:1601606) [ci_lift, vcall_unknown_this]
void FUN_00e18b50_ghidra(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  if (*(void **)(param_1 + 0x5c) != (void *)0x0) {
    FUN_00e30a60(*(void **)(param_1 + 0x5c),0x6244208);
  }
  puVar1 = (undefined4 *)(param_1 + 0x74);
  puVar3 = *(undefined4 **)(param_1 + 0x74);
  while (puVar3 != puVar1) {
    puVar2 = (undefined4 *)*puVar3;
    FUN_00f47380((int)puVar3);
    puVar3 = puVar2;
  }
  *puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0x78) = puVar1;
  for (piVar4 = *(int **)(param_1 + 0x44); piVar4 != (int *)(param_1 + 0x40);
      piVar4 = eastl_RBTreeIncrement(piVar4)) {
    (**(code **)(*(int *)piVar4[5] + 0x2c))();
  }
  return;
}

// FUN_00e18bb0 @ 0x00e18bb0 (SporeApp(V2).c:1601635) [frame, vcall_this]
undefined4 * FUN_00e18bb0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_01442690;
  param_1[3] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_014800b4;
  param_1[2] = &PTR_FUN_01480098;
  param_1[3] = &PTR_LAB_01480090;
  param_1[4] = 0xffffffff;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  puVar1 = param_1 + 3;
  puVar2 = param_1 + 0xd;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *puVar2 = puVar2;
  param_1[0xe] = puVar2;
  local_4 = 0x65ff54a;
  piVar3 = (int *)SP_MessageServer();
  param_1[8] = piVar3;
  param_1[9] = puVar1;
  param_1[10] = &local_4;
  param_1[0xb] = 1;
  param_1[0xc] = 0;
  if ((piVar3 != (int *)0x0) && (puVar1 != (undefined4 *)0x0)) {
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3), puVar1,local_4);
  }
  return param_1;
}
#undef local_4

// FUN_00e18c50 @ 0x00e18c50 (SporeApp(V2).c:1601677)
undefined4 * FUN_00e18c50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e18980(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e18c70 @ 0x00e18c70 (SporeApp(V2).c:1601689) [ci_lift, regvars]
uint FUN_00e18c70_ghidra(void *this, int param_1)
{
  uint in_EAX;
  int iVar1;
  
  if (*(int *)((int)this + 0x30) != 0) {
    in_EAX = FUN_00810070(*(int *)((int)this + 0x30));
    if ((char)in_EAX != '\0') {
      if (param_1 != 0) {
        iVar1 = FUN_00e18b10((int)this);
        if (iVar1 != *(int *)((int)this + 0x38)) {
          return 0;
        }
      }
      return 1;
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00e18cb0 @ 0x00e18cb0 (SporeApp(V2).c:1601712) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00e18cb0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  uVar2 = param_1;
  local_4 = this;
  sym_1_find_5c3d00((void *)((int)this + 0x3c),(int *)&local_4,&param_1);
  if (((void *)((int)this + 0x40) != local_4) &&
     (piVar1 = *(int **)((int)local_4 + 0x14), piVar1 != (int *)0x0)) {
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),uVar2,'\x01');
    if ((piVar3 != (int *)0x0) &&
       (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a), piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,1);
    }
    *(uint *)((int)this + 0x34) = uVar2;
    piVar3 = *(int **)((int)this + 0x38);
    if (piVar1 != piVar3) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      *(int **)((int)this + 0x38) = piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_00e18d40 @ 0x00e18d40 (SporeApp(V2).c:1601745) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e18d40_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if ((uint *)(piVar2 + 4) != (uint *)0x0) {
    piVar2[4] = *param_3;
    piVar1 = (int *)param_3[1];
    piVar2[5] = (int)piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e18dd0 @ 0x00e18dd0 (SporeApp(V2).c:1601777) [ci_lift, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00e18dd0_ghidra(void *this, uint param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  
  iVar4 = FUN_00b3d4d0();
  if ((*(int *)(iVar4 + 0x2c) != 1) && (*(int *)(iVar4 + 0x2c) != 2)) {
    piVar5 = (int *)WindowManager();
    iVar4 = (**(code **)(*piVar5 + 0x84))((void *)(piVar5));
    if (iVar4 != 0) {
      piVar5 = (int *)WindowManager();
      piVar6 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),-1,'\x01');
      piVar5 = (int *)(**(code **)(*piVar5 + 0x84))((void *)(piVar5));
      if (piVar6 != piVar5) {
        return GHIDRA_UNKNOWN_RET;
      }
    }
    if (((*(int *)((int)this + 0x30) == 0) ||
        (uVar7 = FUN_00810070(*(int *)((int)this + 0x30)), (char)uVar7 == '\0')) || (param_1 == 0))
    {
      if (*(int *)((int)this + 0x30) != 0) {
        if ((*(void **)((int)this + 0x5c) != (void *)0x0) &&
           (uVar8 = FUN_00e2f3c0(*(void **)((int)this + 0x5c),0x6244208), (char)uVar8 == '\0')) {
          FUN_00e18b50((int)this);
        }
        FUN_00810590(*(void **)((int)this + 0x30),1);
        piVar5 = (int *)EA_Audio_GetSystemAT();
        if (piVar5 == (int *)0x0) {
          uVar7 = 0;
        }
        else {
          uVar7 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
        }
        FUN_00435ed0(0xea8555f2,uVar7);
        if (param_1 != 0) {
          FUN_00e18cb0(this,param_1);
        }
        if (*(int **)((int)this + 0x38) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x38) + 0x1c))((void *)(*(int *)((int)this + 0x38)), param_2);
        }
        piVar5 = *(int **)((int)this + 0x44);
        if (piVar5 != (int *)((int)this + 0x40)) {
          do {
            piVar6 = (int *)piVar5[5];
            piVar9 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),piVar5[4],'\x01');
            if (piVar9 != (int *)0x0) {
              iVar4 = *piVar9;
              uVar2 = (**(code **)(*piVar6 + 0x24))((void *)(piVar6));
              (**(code **)(iVar4 + 0x7c))(2,uVar2);
            }
            piVar5 = eastl_RBTreeIncrement(piVar5);
          } while (piVar5 != (int *)((int)this + 0x40));
        }
        piVar6 = (int *)FUN_0067ddd0();
        piVar5 = *(int **)((int)this + 0x58);
        puVar1 = (undefined4 *)((int)this + 0x58);
        if (piVar5 != (int *)0x0) {
          *puVar1 = 0;
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
        cVar3 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), 0x4c4ba0a9,0,puVar1);
        if (cVar3 != '\0') {
          (**(code **)(*(int *)*puVar1 + 8))((void *)(*puVar1), 0);
        }
        if (*(undefined **)((int)this + 0x2c) != &DAT_01654c05) {
          cVar3 = '\x01';
          uVar7 = 0;
          piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),-1,'\x01');
          FUN_008099a0(piVar5,uVar7,cVar3);
        }
        piVar5 = (int *)WindowManager();
        iVar4 = *piVar5;
        piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),-1,'\x01');
        (**(code **)(iVar4 + 0x4c))(0,piVar5);
        iVar4 = FUN_00b3d380();
        FUN_00b32220(iVar4);
        for (puVar1 = *(undefined4 **)((int)this + 0x74); puVar1 != (undefined4 *)((int)this + 0x74)
            ; puVar1 = (undefined4 *)*puVar1) {
          FUN_00e30e20(*(void **)((int)this + 0x5c),puVar1[2],(int *)0x6244208,0xce0a0762,1,
                       0x68b5a48);
        }
      }
    }
    else {
      if (*(int **)((int)this + 0x38) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x38) + 0x20))((void *)(*(int *)((int)this + 0x38)));
      }
      FUN_00e18cb0(this,param_1);
      if (*(int **)((int)this + 0x38) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x38) + 0x1c))((void *)(*(int *)((int)this + 0x38)), param_2);
        return GHIDRA_UNKNOWN_RET;
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e19010 @ 0x00e19010 (SporeApp(V2).c:1601884) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e19010_ghidra(int param_1)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    uVar1 = FUN_00810070(*(int *)(param_1 + 0x30));
    if ((char)uVar1 != '\0') {
      FUN_00e18b50(param_1);
      uVar1 = 0;
      piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x30),-1,'\x01');
      FUN_00809c50(piVar2,uVar1);
      if (*(int **)(param_1 + 0x58) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x58) + 0xc))((void *)(*(int *)(param_1 + 0x58)), 1);
        piVar2 = *(int **)(param_1 + 0x58);
        if (piVar2 != (int *)0x0) {
          *(undefined4 *)(param_1 + 0x58) = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      piVar2 = (int *)EA_Audio_GetSystemAT();
      if (piVar2 == (int *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      }
      FUN_00435ed0(0x5dc7f7a6,uVar1);
      FUN_00810590(*(void **)(param_1 + 0x30),0);
      if (*(int **)(param_1 + 0x38) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x38) + 0x20))((void *)(*(int *)(param_1 + 0x38)));
      }
      iVar3 = FUN_00b3d380();
      FUN_00b32250(iVar3);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e190c0 @ 0x00e190c0 (SporeApp(V2).c:1601927) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00e190c0_ghidra(void *this, uint param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  
  if (((*(int *)((int)this + 0x30) != 0) &&
      (uVar1 = FUN_00810070(*(int *)((int)this + 0x30)), (char)uVar1 != '\0')) &&
     ((param_1 == 0 || (iVar2 = FUN_00e18b10((int)this), iVar2 == *(int *)((int)this + 0x38))))) {
    return (undefined4)FUN_00e19010((int)this);
  }
  puVar3 = (undefined *)FUN_00b5b800();
  if ((puVar3 == &DAT_01654c04) && (iVar2 = FUN_00cf74c0(), *(char *)(iVar2 + 0x148) != '\0')) {
    return GHIDRA_UNKNOWN_RET;
  }
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c02) {
    FUN_00cd40b0();
    uVar1 = FUN_00cd44a0();
    if ((char)uVar1 != '\0') {
      return GHIDRA_UNKNOWN_RET;
    }
  }
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c05) {
    iVar2 = FUN_010666a0();
    iVar2 = FUN_01065e20(iVar2);
    if ((char)iVar2 != '\0') {
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return (undefined4)FUN_00e18dd0(this,param_1,0);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e19160 @ 0x00e19160 (SporeApp(V2).c:1601966) [ci_lift, vcall_unknown_this]
void FUN_00e19160_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00e19160((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((int *)param_1[5] != (int *)0x0) {
      (**(code **)(*(int *)param_1[5] + 8))();
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_00e191a0 @ 0x00e191a0 (SporeApp(V2).c:1601985) [code_label]
undefined4 * FUN_00e191a0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00e191f5();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00e191f5;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00e191f5: ;
  FUN_00e18d40(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}
