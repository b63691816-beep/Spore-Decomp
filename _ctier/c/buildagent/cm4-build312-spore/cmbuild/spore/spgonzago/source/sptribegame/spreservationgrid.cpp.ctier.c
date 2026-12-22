/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00cc7080 @ 0x00cc7080 (SporeApp(V2).c:1409228)
int FUN_00cc7080(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  float fVar11;
  
  uVar4 = *(uint *)this;
  fVar1 = *param_1;
  fVar11 = (float)(int)uVar4 * 0.5;
  fVar5 = ABS(fVar1);
  fVar2 = param_1[1];
  fVar7 = ABS(fVar2);
  fVar3 = param_1[2];
  fVar6 = ABS(fVar3);
  if ((fVar6 < fVar5) || (fVar6 < fVar7)) {
    if (fVar7 < fVar5) {
      uVar8 = (uint)((fVar2 / fVar1 + 1.0) * fVar11);
      uVar9 = (uint)((param_1[2] / fVar5 + 1.0) * fVar11);
      iVar10 = 2;
      if (*param_1 < 0.0) {
        iVar10 = 3;
      }
    }
    else {
      uVar8 = (uint)((fVar3 / fVar2 + 1.0) * fVar11);
      uVar9 = (uint)((*param_1 / fVar7 + 1.0) * fVar11);
      if (param_1[1] < 0.0) {
        iVar10 = 5;
      }
      else {
        iVar10 = 4;
      }
    }
  }
  else {
    uVar8 = (uint)((fVar1 / fVar3 + 1.0) * fVar11);
    uVar9 = (uint)((param_1[1] / fVar6 + 1.0) * fVar11);
    if (param_1[2] < 0.0) {
      iVar10 = 1;
    }
    else {
      iVar10 = 0;
    }
  }
  if (uVar8 == uVar4) {
    uVar8 = uVar8 - 1;
  }
  if (uVar9 == uVar4) {
    uVar9 = uVar9 - 1;
  }
  return ((uVar8 & 0x1fff) + iVar10 * 0x2000) * 0x10000 + (uVar9 & 0xffff);
}

// FUN_00cc7240 @ 0x00cc7240 (SporeApp(V2).c:1409292)
float10 FUN_00cc7240(uint *param_1, float *param_2, float *param_3, float *param_4, uint param_5)
{
  float fVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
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
  
  uVar3 = *param_1;
  if (param_5 != 0) {
    uVar3 = param_5;
  }
  iVar2 = FUN_00b3d350();
  fVar4 = FUN_00b7e390(iVar2);
  fVar14 = (float)fVar4;
  fVar7 = 1.0 / (float)(int)uVar3;
  fVar5 = fVar7 - 1.0;
  fVar6 = 1.0 / SQRT(fVar5 * fVar5 + fVar5 * fVar5 + 1.0);
  fVar10 = fVar6 * fVar5;
  fVar5 = fVar6 * fVar5;
  fVar13 = 1.0 / SQRT(fVar10 * fVar10 + fVar5 * fVar5 + fVar6 * fVar6 + 1e-08);
  fVar11 = fVar7 - 1.0;
  fVar8 = fVar7 * 3.0 - 1.0;
  fVar12 = 1.0 / SQRT(fVar8 * fVar8 + fVar11 * fVar11 + 1.0);
  fVar8 = fVar12 * fVar8;
  fVar11 = fVar12 * fVar11;
  fVar1 = 1.0 / SQRT(fVar8 * fVar8 + fVar11 * fVar11 + fVar12 * fVar12 + 1e-08);
  fVar8 = fVar13 * fVar10 * fVar14 - fVar8 * fVar1 * fVar14;
  fVar6 = fVar13 * fVar6 * fVar14 - fVar1 * fVar12 * fVar14;
  fVar13 = fVar5 * fVar13 * fVar14 - fVar1 * fVar11 * fVar14;
  fVar5 = SQRT(fVar13 * fVar13 + fVar6 * fVar6 + fVar8 * fVar8);
  *param_3 = fVar5;
  *param_2 = fVar5;
  iVar2 = *param_1 - 1;
  fVar13 = (float)iVar2 + 0.5;
  fVar10 = fVar13 * fVar7 * 2.0 - 1.0;
  fVar11 = ((float)iVar2 + 0.5) * fVar7 * 2.0 - 1.0;
  fVar6 = 1.0 / SQRT(fVar11 * fVar11 + fVar10 * fVar10 + 1.0);
  fVar11 = fVar6 * fVar11;
  fVar10 = fVar6 * fVar10;
  fVar8 = fVar13 * fVar7 * 2.0 - 1.0;
  fVar13 = 1.0 / SQRT(fVar11 * fVar11 + fVar10 * fVar10 + fVar6 * fVar6 + 1e-08);
  fVar9 = ((float)(int)(*param_1 - 2) + 0.5) * fVar7 * 2.0 - 1.0;
  fVar12 = 1.0 / SQRT(fVar9 * fVar9 + fVar8 * fVar8 + 1.0);
  fVar9 = fVar12 * fVar9;
  fVar8 = fVar12 * fVar8;
  fVar1 = 1.0 / SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar12 * fVar12 + 1e-08);
  fVar11 = fVar13 * fVar11 * fVar14 - fVar1 * fVar9 * fVar14;
  fVar8 = fVar13 * fVar10 * fVar14 - fVar1 * fVar8 * fVar14;
  fVar6 = fVar13 * fVar6 * fVar14 - fVar1 * fVar12 * fVar14;
  fVar6 = SQRT(fVar8 * fVar8 + fVar6 * fVar6 + fVar11 * fVar11);
  if (*param_3 < fVar6) {
    *param_3 = fVar6;
  }
  if (fVar6 < *param_2) {
    *param_2 = fVar6;
  }
  uVar3 = *param_1 >> 1;
  fVar11 = ((float)uVar3 + 0.5) * fVar7 * 2.0 - 1.0;
  fVar10 = ((float)uVar3 + 0.5) * fVar7 * 2.0 - 1.0;
  fVar8 = ((float)uVar3 + 0.5) * fVar7 * 2.0 - 1.0;
  fVar6 = 1.0 / SQRT(fVar11 * fVar11 + fVar10 * fVar10 + 1.0);
  fVar11 = fVar6 * fVar11;
  fVar10 = fVar6 * fVar10;
  fVar13 = 1.0 / SQRT(fVar11 * fVar11 + fVar10 * fVar10 + fVar6 * fVar6 + 1e-08);
  fVar7 = ((float)(int)(uVar3 + 1) + 0.5) * fVar7 * 2.0 - 1.0;
  fVar12 = 1.0 / SQRT(fVar7 * fVar7 + fVar8 * fVar8 + 1.0);
  fVar7 = fVar12 * fVar7;
  fVar8 = fVar12 * fVar8;
  fVar1 = 1.0 / SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar12 * fVar12 + 1e-08);
  fVar12 = fVar13 * fVar6 * fVar14 - fVar1 * fVar12 * fVar14;
  fVar6 = fVar13 * fVar10 * fVar14 - fVar1 * fVar8 * fVar14;
  fVar14 = fVar13 * fVar11 * fVar14 - fVar1 * fVar7 * fVar14;
  fVar14 = SQRT(fVar14 * fVar14 + fVar6 * fVar6 + fVar12 * fVar12);
  if (*param_3 < fVar14) {
    *param_3 = fVar14;
  }
  if (fVar14 < *param_2) {
    *param_2 = fVar14;
  }
  fVar14 = (fVar14 + fVar5) * 0.5;
  *param_4 = fVar14;
  return (float10)fVar14;
}

// FUN_00cc7830 @ 0x00cc7830 (SporeApp(V2).c:1409390) [frame, partial_var]
float10 FUN_00cc7830(uint *param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  float10 fVar5;
  float fVar6;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  if (param_3 < 1.0) {
    iVar3 = FUN_00b3d350();
    fVar5 = FUN_00b7e390(iVar3);
    param_3 = (float)(fVar5 + (float10)30.0);
  }
  if (param_2 < 0.5) {
    param_2 = 0.5;
  }
  fVar6 = (DAT_0157eba0 * param_3) / param_2;
  lVar1 = (longlong)ROUND(fVar6);
  local_10 = (uint)lVar1;
  uVar2 = local_10;
  local_14 = local_10;
  local_10 = CONCAT44((int)((ulonglong)lVar1 >> 0x20),0x80);
  puVar4 = &local_14;
  if (uVar2 < 0x81) {
    puVar4 = &local_10;
  }
  *param_1 = *puVar4;
  FUN_00cc7240(param_1,(float *)(param_1 + 0x4c1),(float *)(param_1 + 0x4c0),
               (float *)(param_1 + 0x4c2),0);
  return (float10)fVar6;
}
#undef local_14
#undef local_10
#undef uStack_c

// FUN_00cc78f0 @ 0x00cc78f0 (SporeApp(V2).c:1409429) [ci_lift, unknown_ret]
undefined4 FUN_00cc78f0_ghidra(void *this, int param_1, uint param_2)
{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = ((float)(param_2 & 0xffff) + 0.5) * (1.0 / (float)*(int *)this) * 2.0 - 1.0;
  fVar3 = ((float)(param_2 >> 0x10 & 0x1fff) + 0.5) * (1.0 / (float)*(int *)this) * 2.0 - 1.0;
  iVar1 = ((int)(param_2 >> 0x1d) >> 1) * 4;
  fVar2 = 1.0 / SQRT(fVar3 * fVar3 + fVar4 * fVar4 + 1.0);
  fVar5 = fVar2;
  if ((param_2 >> 0x1d & 1) != 0) {
    fVar5 = -fVar2;
  }
  *(float *)(param_1 + (uint)(byte)(&DAT_01476a38)[iVar1] * 4) = fVar5 * fVar3;
  *(float *)(param_1 + (uint)(byte)(&DAT_01476a39)[iVar1] * 4) = fVar2 * fVar4;
  *(float *)(param_1 + (uint)(byte)(&DAT_01476a3a)[iVar1] * 4) = fVar5;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cc79d0 @ 0x00cc79d0 (SporeApp(V2).c:1409454) [frame]
uint FUN_00cc79d0(void *this, int *param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  uint *puVar1;
  uint uVar2;
  float *pfVar3;
  void *this_00;
  uint *puVar4;
  float fVar5;
  float *pfVar6;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  puVar1 = (uint *)param_1[1];
  puVar4 = (uint *)*param_1;
  local_20 = 0xffffffff;
  local_24 = 1e+07;
  if (puVar4 == puVar1) {
    return 0xffffffff;
  }
  do {
    uVar2 = *puVar4;
    pfVar3 = (float *)FUN_00cc78f0(this,(int)local_c,uVar2);
    pfVar6 = &local_18;
    this_00 = (void *)FUN_00b3d350();
    FUN_00b815a0(this_00,pfVar6,pfVar3);
    fVar5 = (local_10 - param_2[2]) * (local_10 - param_2[2]) +
            (local_14 - param_2[1]) * (local_14 - param_2[1]) +
            (local_18 - *param_2) * (local_18 - *param_2);
    if (fVar5 < local_24) {
      local_24 = fVar5;
      local_20 = uVar2;
    }
    puVar4 = puVar4 + 6;
  } while (puVar4 != puVar1);
  return local_20;
}
#undef local_24
#undef local_20
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00cc7c50 @ 0x00cc7c50 (SporeApp(V2).c:1409582)
void FUN_00cc7c50(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x984);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x994))) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 8);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x18))) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00cc8140 @ 0x00cc8140 (SporeApp(V2).c:1409848) [frame]
undefined4 FUN_00cc8140(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
#define local_18 GHIDRA_FARR(uint, [2], 0x18)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar1 = param_1;
  puVar3 = *(uint **)((int)this + 0xc);
  local_18[0] = param_1;
  puVar2 = (uint *)FUN_00612db0(*(int *)((int)this + 8),(int)puVar3,local_18);
  if (((puVar2 == puVar3) || (uVar1 < *puVar2)) || (puVar2 == puVar2 + 6)) {
    puVar2 = puVar3;
  }
  if (puVar2 == *(uint **)((int)this + 0xc)) {
    local_10 = uVar1 & 0xffff;
    local_4 = local_4 & 0xffff0000;
    puVar3 = FUN_00cc8040((void *)((int)this + 8),&param_1);
    *puVar3 = uVar1 >> 0x10 & 0x1fff;
    puVar3[1] = local_10;
    puVar3[2] = uVar1 >> 0x1d;
    puVar3[3] = 0;
    puVar3[4] = local_4;
    return CONCAT31((int3)((uint)puVar3 >> 8),1);
  }
  return (uint)puVar2 & 0xffffff00;
}
#undef local_18
#undef local_10
#undef local_4

// FUN_00cc81f0 @ 0x00cc81f0 (SporeApp(V2).c:1409881) [frame]
void FUN_00cc81f0(uint param_1, undefined4 *param_2, uint param_3)
{
  GHIDRA_FRAME(0x40);
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar9 = param_3;
  puVar3 = param_2;
  if (param_3 < 6) {
    puVar1 = (undefined4 *)*param_2;
    puVar2 = (undefined4 *)param_2[1];
    FUN_00720250(puVar2,puVar2,puVar1);
    iVar8 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x2aaaaaab) >> 0x20);
    puVar3[1] = puVar3[1] + ((iVar8 >> 2) - (iVar8 >> 0x1f)) * 0x18;
    uVar5 = param_1 >> 0x10 & 0x1fff;
    local_18 = param_1 >> 0x1d;
    iVar8 = uVar5 + 1 + uVar9;
    param_3 = uVar5 - uVar9;
    iVar7 = (param_1 & 0xffff) + 1 + uVar9;
    if ((int)param_3 < iVar8) {
      uVar9 = (param_1 & 0xffff) - uVar9;
      local_2c = iVar7;
      local_28 = iVar8;
      local_24 = uVar9;
      do {
        uVar5 = uVar9;
        if ((int)uVar9 < iVar7) {
          do {
            param_1 = local_18;
            local_3c = param_3;
            local_38 = uVar5;
            FUN_00684ca0(*local_34,&param_1,&local_3c,(int *)&local_38,(int *)0x0,(int *)0x0);
            uVar4 = local_3c;
            uVar9 = param_1;
            local_4 = local_4 & 0xffff0000;
            local_10 = local_38;
            local_30 = (param_1 * 0x2000 + (local_3c & 0x1fff)) * 0x10000 + (local_38 & 0xffff);
            puVar6 = FUN_00cc80c0(param_2,&local_30);
            *puVar6 = uVar4;
            puVar6[1] = local_10;
            puVar6[2] = uVar9;
            puVar6[3] = 0;
            uVar5 = uVar5 + 1;
            puVar6[4] = local_4;
            iVar7 = local_2c;
            uVar9 = local_24;
            iVar8 = local_28;
          } while ((int)uVar5 < local_2c);
        }
        param_3 = param_3 + 1;
      } while ((int)param_3 < iVar8);
    }
  }
  return;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_18
#undef local_10
#undef local_4

// FUN_00cc8350 @ 0x00cc8350 (SporeApp(V2).c:1409956) [ci_lift, frame, unknown_ret]
undefined4 FUN_00cc8350_ghidra(void *this, void *param_1, float *param_2, double param_3_, uint param_4)
{
  GHIDRA_FRAME(0x70);
  float param_3 = (float)param_3_;
  byte bVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  void *this_00;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  int iVar14;
  float *pfVar15;
  float *pfVar16;
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FARR(float, [4], 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_48 = this;
  local_58 = FUN_00cc7080(this,param_2);
  local_18 = local_58 >> 0x1d;
  fVar13 = (float)(local_58 & 0xffff);
  uVar11 = local_58 >> 0x10 & 0x1fff;
  local_24 = local_24 & 0xffff0000;
  local_30 = fVar13;
  puVar6 = FUN_00cc8040(param_1,&local_58);
  *puVar6 = uVar11;
  puVar6[1] = (uint)fVar13;
  puVar6[2] = local_18;
  puVar6[3] = param_4;
  puVar6[4] = local_24;
  iVar8 = uVar11 + 2;
  iVar14 = (int)fVar13 - uVar11;
  local_4c = param_3 * param_3;
  local_44 = iVar14;
  do {
    uVar11 = uVar11 - 1;
    iVar10 = iVar14 + iVar8;
    local_58 = iVar14 + uVar11;
    bVar3 = false;
    local_5c = iVar10;
    uVar7 = local_58;
    for (uVar9 = uVar11; (int)uVar9 < iVar8; uVar9 = uVar9 + 1) {
      uVar12 = uVar7;
      if ((int)uVar7 < iVar10) {
        do {
          if ((((uVar9 == uVar11) || (uVar9 == iVar8 - 1U)) || (uVar7 == uVar12)) ||
             (uVar7 == iVar10 - 1U)) {
            local_6c = local_18;
            local_68 = uVar9;
            local_64 = uVar7;
            FUN_00684ca0(*(int *)this,&local_6c,&local_68,(int *)&local_64,(int *)0x0,(int *)0x0);
            uVar5 = local_64;
            uVar4 = local_68;
            uVar12 = local_6c;
            local_54 = ((float)(int)local_64 + 0.5) * (1.0 / (float)*(int *)this) * 2.0 - 1.0;
            local_50 = ((float)(int)local_68 + 0.5) * (1.0 / (float)*(int *)this) * 2.0 - 1.0;
            iVar14 = ((int)local_6c >> 1) * 4;
            local_60 = 1.0 / SQRT(local_50 * local_50 + local_54 * local_54 + 1.0);
            fVar13 = local_60;
            if ((local_6c & 1) != 0) {
              fVar13 = -local_60;
            }
            bVar1 = (&DAT_01476a39)[iVar14];
            local_40[(byte)(&DAT_01476a38)[iVar14]] = fVar13 * local_50;
            bVar2 = (&DAT_01476a3a)[iVar14];
            local_40[bVar1] = local_60 * local_54;
            pfVar16 = local_40;
            pfVar15 = local_40 + 3;
            local_40[bVar2] = fVar13;
            this_00 = (void *)FUN_00b3d350();
            FUN_00b815a0(this_00,pfVar15,pfVar16);
            iVar10 = local_5c;
            if ((param_2[2] - local_2c) * (param_2[2] - local_2c) +
                (param_2[1] - local_30) * (param_2[1] - local_30) +
                (*param_2 - local_40[3]) * (*param_2 - local_40[3]) < local_4c) {
              local_c = uVar12;
              local_60 = (float)(((uVar4 & 0x1fff) + uVar12 * 0x2000) * 0x10000 + (uVar5 & 0xffff));
              bVar3 = true;
              local_4 = local_4 & 0xffff0000;
              puVar6 = FUN_00cc8040(param_1,(uint *)&local_60);
              *puVar6 = uVar4;
              puVar6[1] = uVar5;
              puVar6[2] = local_c;
              puVar6[3] = param_4;
              puVar6[4] = local_4;
              iVar10 = local_5c;
              this = local_48;
            }
          }
          uVar7 = uVar7 + 1;
          uVar12 = local_58;
          iVar14 = local_44;
        } while ((int)uVar7 < iVar10);
      }
      uVar7 = uVar12;
    }
    iVar8 = iVar8 + 1;
  } while (bVar3);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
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
#undef local_30
#undef local_2c
#undef local_24
#undef local_18
#undef local_c
#undef local_4

// FUN_00cc8670 @ 0x00cc8670 (SporeApp(V2).c:1410081)
void FUN_00cc8670(void *this, float *param_1, undefined4 *param_2, uint param_3)
{
  uint uVar1;
  
  uVar1 = FUN_00cc7080(this,param_1);
  FUN_00cc81f0(uVar1,param_2,param_3);
  return;
}

// FUN_00cc86a0 @ 0x00cc86a0 (SporeApp(V2).c:1410093) [frame]
void FUN_00cc86a0(undefined4 **param_1, uint param_2)
{
  GHIDRA_FRAME(0x9a0);
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
#define local_99c GHIDRA_FARR(uint, [2], 0x99c)
#define local_994 GHIDRA_FVAR(uint, 0x994)
#define local_990 GHIDRA_FVAR(uint, 0x990)
#define local_988 GHIDRA_FVAR(uint, 0x988)
#define local_980 GHIDRA_FVAR(uint *, 0x980)
#define local_97c GHIDRA_FVAR(undefined4 *, 0x97c)
#define local_978 GHIDRA_FVAR(undefined4 *, 0x978)
#define local_974 GHIDRA_FVAR(undefined1 *, 0x974)
#define local_96c GHIDRA_FVAR(undefined4 *, 0x96c)
#define local_964 GHIDRA_FARR(undefined4, [600], 0x964)
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  local_97c = local_964;
  local_974 = local_4;
  puVar8 = *param_1;
  puVar6 = param_1[1];
  bVar5 = false;
  local_980 = puVar6;
  local_978 = local_97c;
  local_96c = local_97c;
  if (puVar8 != puVar6) {
    puVar9 = puVar8 + 1;
    do {
      local_99c[0] = *puVar8;
      uVar1 = puVar9[3];
      uVar2 = *puVar9;
      local_994 = puVar9[1];
      local_990 = puVar9[2];
      local_988 = puVar9[4];
      if (uVar1 == param_2) {
        bVar5 = true;
      }
      else {
        puVar6 = FUN_00cc8040(&local_97c,local_99c);
        *puVar6 = uVar2;
        puVar6[1] = local_994;
        puVar6[2] = local_990;
        puVar6[3] = uVar1;
        puVar6[4] = local_988;
        puVar6 = local_980;
      }
      puVar8 = puVar8 + 6;
      puVar9 = puVar9 + 6;
    } while (puVar8 != puVar6);
    if (bVar5) {
      if (param_1 != &local_97c) {
        puVar3 = *param_1;
        puVar4 = param_1[1];
        FUN_00720250(puVar4,puVar4,puVar3);
        iVar7 = (int)((ulonglong)((longlong)((int)puVar4 - (int)puVar3) * -0x2aaaaaab) >> 0x20);
        param_1[1] = param_1[1] + ((iVar7 >> 2) - (iVar7 >> 0x1f)) * 6;
        FUN_00cc7d20(param_1,local_97c,local_978);
      }
      *(undefined1 *)(param_1 + 0x25e) = local_4[0];
    }
  }
  if ((local_97c != (undefined4 *)0x0) && (local_97c != local_96c)) {
    FUN_00f47380((int)local_97c);
  }
  return;
}
#undef local_99c
#undef local_994
#undef local_990
#undef local_988
#undef local_980
#undef local_97c
#undef local_978
#undef local_974
#undef local_96c
#undef local_964
#undef local_4
