/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
// FUN_009e56d0 @ 0x009e56d0 (SporeApp(V2).c:948057) [frame]
#undef _DAT_01551610
#define _DAT_01551610 (*(undefined4 *)GIMG(0x1551610))
undefined4 * FUN_009e56d0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x1b8);
  int *piVar1;
  int iVar2;
  undefined4 *this;
  void *this_00;
  float *pfVar3;
  float10 fVar4;
  double dVar5;
#define local_1b8 GHIDRA_FVAR(int, 0x1b8)
#define local_1b4 GHIDRA_FVAR(float, 0x1b4)
#define local_1b0 GHIDRA_FVAR(float, 0x1b0)
#define local_1ac GHIDRA_FVAR(undefined4, 0x1ac)
#define local_1a4 GHIDRA_FVAR(int, 0x1a4)
#define local_1a0 GHIDRA_FVAR(int, 0x1a0)
#define local_19c GHIDRA_FVAR(int, 0x19c)
#define local_198 GHIDRA_FVAR(int, 0x198)
#define local_194 GHIDRA_FVAR(int *, 0x194)
#define local_190 GHIDRA_FVAR(float, 0x190)
#define local_18c GHIDRA_FVAR(undefined4, 0x18c)
#define local_188 GHIDRA_FARR(undefined4, [2], 0x188)
#define local_180 GHIDRA_FVAR(undefined4, 0x180)
#define local_17c GHIDRA_FVAR(int, 0x17c)
#define local_178 GHIDRA_FVAR(float *, 0x178)
#define local_174 GHIDRA_FVAR(float *, 0x174)
#define local_168 GHIDRA_FVAR(uint, 0x168)
#define local_164 GHIDRA_FVAR(uint, 0x164)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FARR(undefined4, [3], 0xe0)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_c0 GHIDRA_FVAR(uint, 0xc0)
#define local_bc GHIDRA_FVAR(uint, 0xbc)
  
  local_190 = 0.8;
  FUN_009e1df0(local_188);
  local_180 = *param_1;
  piVar1 = (int *)FUN_009ce420((int)param_1);
  FUN_009df630(&local_17c,piVar1[1] - *piVar1 >> 2);
  FUN_00936050((int)&local_198,4);
  FUN_00936090(&local_19c,local_198);
  piVar1 = (int *)FUN_00ff3ba0((int)param_1);
  local_1b8 = (piVar1[1] - *piVar1) / 0x38;
  local_194 = piVar1;
  if (0 < local_1b8) {
    local_1a4 = 0;
    pfVar3 = local_178;
    do {
      iVar2 = *(int *)(local_1a4 + 8 + *piVar1) - *(int *)(local_1a4 + 4 + *piVar1) >> 2;
      if (0 < iVar2) {
        do {
          local_1a0 = iVar2;
          fVar4 = FUN_009360d0(&local_19c);
          fVar4 = (fVar4 - (float10)0.5) * (float10)_DAT_01551610;
          local_1ac = 0;
          local_1b4 = (float)fVar4;
          dVar5 = floor((double)fVar4);
          local_1b4 = local_1b4 - (float)dVar5;
          fVar4 = FUN_00c370d0((int)param_1);
          local_1b0 = (float)fVar4;
          if (pfVar3 < local_174) {
            local_178 = pfVar3 + 3;
            if (pfVar3 != (float *)0x0) {
              *pfVar3 = local_1b4;
              pfVar3[1] = local_1b0;
              pfVar3[2] = 0.0;
            }
          }
          else {
            FUN_009e04e0(&local_17c,pfVar3,&local_1b4);
          }
          pfVar3 = local_178;
          iVar2 = local_1a0 + -1;
        } while (local_1a0 + -1 != 0);
        local_1a0 = 0;
        piVar1 = local_194;
      }
      local_1a4 = local_1a4 + 0x38;
      local_1b8 = local_1b8 + -1;
    } while (local_1b8 != 0);
  }
  this = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Anim/grsd",0);
  if (this == (undefined4 *)0x0) {
    this = (undefined4 *)0x0;
  }
  else {
    *this = 0;
    this[1] = 0;
    this[3] = 0;
    this[2] = 0;
    this[6] = 0;
    FUN_009e4630(this + 7,0);
    FUN_009e4aa0(this);
    local_1b4 = 0.0;
    local_1b0 = local_190;
    local_1ac = local_18c;
    FUN_009e1610(this,&local_1b4);
    FUN_009e1df0(local_e0);
    local_e4 = 0.0;
    FUN_009dbc60(local_e0,local_188);
    FUN_009e1370(this_00,(int)local_188);
    if (DAT_015515dc != 0) {
      FUN_009e22f0(local_e0,(int)local_188);
    }
    FUN_009e4a00(this + 6,&local_e4);
    FUN_009de770(local_c0,local_bc);
    if ((local_c0 != 0) && (*(int *)(local_c0 - 4) != 0)) {
      FUN_00f47380(local_c0);
    }
    if ((local_d4 != 0) && (*(int *)(local_d4 + -4) != 0)) {
      FUN_00f47380(local_d4);
    }
  }
  FUN_009de770(local_168,local_164);
  if ((local_168 != 0) && (*(int *)(local_168 - 4) != 0)) {
    FUN_00f47380(local_168);
  }
  if ((local_17c != 0) && (*(int *)(local_17c + -4) != 0)) {
    FUN_00f47380(local_17c);
  }
  return this;
}
#undef local_1b8
#undef local_1b4
#undef local_1b0
#undef local_1ac
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_194
#undef local_190
#undef local_18c
#undef local_188
#undef local_180
#undef local_17c
#undef local_178
#undef local_174
#undef local_168
#undef local_164
#undef local_e4
#undef local_e0
#undef local_d4
#undef local_c0
#undef local_bc
#undef _DAT_01551610

// FUN_00f4d9c0 @ 0x00f4d9c0 (SporeApp(V2).c:1802926) [code_label, frame]
void FUN_00f4d9c0(void *param_1)
{
  GHIDRA_FRAME(0x418);
  extern uint LAB_00f4ed18();
  float fVar1;
  float fVar2;
  void *this;
  undefined4 *puVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  float *pfVar11;
  undefined4 *puVar12;
  float10 fVar13;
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
#define local_414 GHIDRA_FVAR(int, 0x414)
#define local_410 GHIDRA_FVAR(uint, 0x410)
#define local_404 GHIDRA_FVAR(float, 0x404)
#define local_3c8 GHIDRA_FVAR(float, 0x3c8)
#define local_3b4 GHIDRA_FVAR(float *, 0x3b4)
#define local_3b0 GHIDRA_FVAR(undefined4 *, 0x3b0)
#define local_3ac GHIDRA_FVAR(undefined4 *, 0x3ac)
#define local_3a0 GHIDRA_FARR(float, [6], 0x3a0)
#define local_388 GHIDRA_FVAR(float, 0x388)
#define local_384 GHIDRA_FVAR(float, 0x384)
#define local_380 GHIDRA_FVAR(float, 0x380)
#define local_37c GHIDRA_FVAR(float, 0x37c)
#define local_378 GHIDRA_FVAR(float, 0x378)
#define local_374 GHIDRA_FVAR(float, 0x374)
#define local_370 GHIDRA_FVAR(float, 0x370)
#define local_36c GHIDRA_FVAR(int, 0x36c)
#define local_368 GHIDRA_FVAR(void *, 0x368)
#define local_364 GHIDRA_FVAR(float, 0x364)
#define local_360 GHIDRA_FVAR(float *, 0x360)
#define local_35c GHIDRA_FVAR(int, 0x35c)
#define local_358 GHIDRA_FVAR(undefined4, 0x358)
#define local_34c GHIDRA_FVAR(float *, 0x34c)
#define local_348 GHIDRA_FVAR(int, 0x348)
#define local_344 GHIDRA_FVAR(undefined4, 0x344)
#define local_338 GHIDRA_FARR(float, [4], 0x338)
#define local_328 GHIDRA_FVAR(float, 0x328)
#define local_324 GHIDRA_FVAR(float, 0x324)
#define local_320 GHIDRA_FVAR(float, 0x320)
#define local_31c GHIDRA_FVAR(float, 0x31c)
#define local_318 GHIDRA_FVAR(float, 0x318)
#define local_314 GHIDRA_FVAR(float, 0x314)
#define local_310 GHIDRA_FVAR(int, 0x310)
#define local_30c GHIDRA_FVAR(float, 0x30c)
#define local_308 GHIDRA_FVAR(float, 0x308)
#define local_304 GHIDRA_FVAR(int, 0x304)
#define local_300 GHIDRA_FVAR(float *, 0x300)
#define local_2fc GHIDRA_FVAR(float *, 0x2fc)
#define local_2f0 GHIDRA_FVAR(float, 0x2f0)
#define local_2ec GHIDRA_FVAR(float, 0x2ec)
#define local_2e8 GHIDRA_FVAR(float, 0x2e8)
#define local_2e4 GHIDRA_FVAR(float, 0x2e4)
#define local_2e0 GHIDRA_FVAR(float, 0x2e0)
#define local_2dc GHIDRA_FVAR(float, 0x2dc)
#define local_2d8 GHIDRA_FVAR(int, 0x2d8)
#define local_2d4 GHIDRA_FVAR(float, 0x2d4)
#define local_2d0 GHIDRA_FARR(float, [6], 0x2d0)
#define local_2b8 GHIDRA_FVAR(float, 0x2b8)
#define local_2b4 GHIDRA_FVAR(float, 0x2b4)
#define local_2b0 GHIDRA_FVAR(int, 0x2b0)
#define local_2ac GHIDRA_FVAR(undefined4 *, 0x2ac)
#define local_2a8 GHIDRA_FVAR(undefined4 *, 0x2a8)
#define local_29c GHIDRA_FARR(ushort, [2], 0x29c)
#define local_298 GHIDRA_FVAR(undefined4, 0x298)
#define local_294 GHIDRA_FVAR(undefined4, 0x294)
#define local_290 GHIDRA_FVAR(undefined4, 0x290)
#define local_28c GHIDRA_FVAR(undefined4, 0x28c)
#define local_288 GHIDRA_FARR(undefined4, [9], 0x288)
#define local_264 GHIDRA_FVAR(float, 0x264)
#define local_260 GHIDRA_FVAR(float, 0x260)
#define local_258 GHIDRA_FARR(float, [5], 0x258)
#define local_244 GHIDRA_FVAR(float, 0x244)
#define local_238 GHIDRA_FVAR(float, 0x238)
#define local_22c GHIDRA_FVAR(float, 0x22c)
#define local_21c GHIDRA_FVAR(float, 0x21c)
#define local_214 GHIDRA_FVAR(float, 0x214)
#define local_208 GHIDRA_FARR(undefined4, [11], 0x208)
#define local_1dc GHIDRA_FVAR(uint, 0x1dc)
#define local_1d8 GHIDRA_FVAR(float, 0x1d8)
#define local_1d4 GHIDRA_FVAR(float, 0x1d4)
#define local_1d0 GHIDRA_FVAR(uint, 0x1d0)
#define local_1cc GHIDRA_FVAR(float, 0x1cc)
#define local_1c8 GHIDRA_FVAR(float, 0x1c8)
#define local_1c4 GHIDRA_FARR(undefined4, [113], 0x1c4)
  
  local_298 = DAT_016c8ff0;
  iVar10 = 0;
  local_294 = DAT_016c8ff4;
  local_29c[1] = 0;
  local_290 = DAT_016c8ff8;
  local_34c = (float *)0x0;
  local_348 = 0;
  local_344 = 0;
  local_360 = (float *)0x0;
  local_35c = 0;
  local_358 = 0;
  local_29c[0] = 0;
  local_28c = 0x3f800000;
  local_368 = param_1;
  FUN_0041cb40(local_288,&DAT_016c9020);
  iVar6 = *(int *)(*(int *)((int)param_1 + 0xc) + 0xfc);
  puVar9 = (undefined4 *)0x0;
  local_2b0 = 0;
  local_2ac = (undefined4 *)0x0;
  local_2a8 = (undefined4 *)0x0;
  local_304 = 0;
  local_300 = (float *)0x0;
  local_2fc = (float *)0x0;
  local_414 = 0;
  if (0 < (*(int *)((int)param_1 + 200) - *(int *)((int)param_1 + 0xc4)) / 0x1c) {
    do {
      pfVar11 = local_300;
      puVar3 = (undefined4 *)(*(int *)((int)param_1 + 0xc4) + iVar10);
      if (puVar9 < local_2a8) {
        local_2ac = puVar9 + 3;
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = *puVar3;
          puVar9[1] = puVar3[1];
          puVar9[2] = puVar3[2];
        }
      }
      else {
        FUN_007ed1b0(&local_2b0,puVar9,puVar3);
      }
      puVar9 = local_2ac;
      local_37c = *(float *)(*(int *)((int)param_1 + 0xc4) + 0x18 + iVar10);
      local_378 = *(float *)(*(int *)((int)param_1 + 0xc4) + 0x14 + iVar10);
      local_374 = 0.0;
      if (pfVar11 < local_2fc) {
        local_300 = pfVar11 + 3;
        if (pfVar11 != (float *)0x0) {
          *pfVar11 = local_37c;
          pfVar11[1] = local_378;
          pfVar11[2] = 0.0;
        }
      }
      else {
        FUN_007ed1b0(&local_304,pfVar11,&local_37c);
      }
      local_414 = local_414 + iVar6;
      iVar10 = iVar10 + iVar6 * 0x1c;
    } while (local_414 < (*(int *)((int)param_1 + 200) - *(int *)((int)param_1 + 0xc4)) / 0x1c);
  }
  puVar3 = &DAT_016c9020;
  puVar12 = local_288;
  for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar12 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar12 = puVar12 + 1;
  }
  local_290 = DAT_016c8ff8;
  local_298 = DAT_016c8ff0;
  local_29c[0] = 0;
  local_294 = DAT_016c8ff4;
  local_29c[1] = 0;
  local_28c = 0x3f800000;
  FUN_00a7ab40(((int)puVar9 - local_2b0) / 0xc,local_2b0,1.0,local_29c,&local_34c);
  FUN_00a7ab40(((int)local_300 - local_304) / 0xc,local_304,1.0,local_29c,&local_360);
  iVar6 = (local_348 - (int)local_34c) / 0x1c;
  local_414 = 0;
  iVar10 = 0;
  if (0 < iVar6) {
    do {
      fVar26 = (float)local_414;
      fVar14 = (float)(iVar6 + -1);
      if (iVar6 + -1 < 0) {
        fVar14 = fVar14 + 4.2949673e+09;
      }
      *(float *)((int)local_34c + iVar10 + 0x18) = (fVar26 / fVar14) * local_34c[iVar6 * 7 + -1];
      iVar8 = (local_35c - (int)local_360) / 0x1c;
      iVar6 = iVar8 + -1;
      fVar14 = (float)iVar6;
      if (iVar6 < 0) {
        fVar14 = fVar14 + 4.2949673e+09;
      }
      local_414 = local_414 + 1;
      *(float *)((int)local_360 + iVar10 + 0x18) = (fVar26 / fVar14) * local_360[iVar8 * 7 + -1];
      iVar6 = (local_348 - (int)local_34c) / 0x1c;
      iVar10 = iVar10 + 0x1c;
    } while (local_414 < iVar6);
  }
  uVar4 = *(uint *)(*(int *)((int)param_1 + 0xc) + 0xf4);
  local_310 = *(int *)(*(int *)((int)param_1 + 0xc) + 0xf0);
  if ((int)uVar4 % local_310 != 0) {
    uVar4 = ((int)uVar4 / local_310 + 1) * local_310;
  }
  local_36c = (int)uVar4 / local_310;
  local_3a0[0] = 0.0;
  local_3a0[1] = local_34c[((local_348 - (int)local_34c) / 0x1c) * 7 + -1];
  local_3a0[2] = 0.0;
  local_3a0[4] = 0.0;
  local_3a0[3] = 0.0;
  local_3a0[5] = local_34c[3];
  local_388 = local_34c[4];
  local_384 = local_34c[5];
  local_2d0[0] = 0.0;
  local_2d0[1] = local_360[((local_35c - (int)local_360) / 0x1c) * 7 + -1];
  local_2d0[2] = 0.0;
  local_2d0[4] = 0.0;
  local_2d0[3] = 0.0;
  local_2d0[5] = local_360[3];
  local_2b8 = local_360[4];
  local_2b4 = local_360[5];
  local_3b4 = (float *)0x0;
  local_3b0 = (undefined4 *)0x0;
  local_3ac = (undefined4 *)0x0;
  FUN_00f4c0a0(&local_3b4,uVar4);
  iVar6 = FUN_00a68fb0(&DAT_016778dc,*(uint *)(*(int *)((int)param_1 + 0xc) + 0xf8));
  FUN_00a79f60(local_3a0,0.0,&local_34c,local_34c,local_34c + 3,local_29c);
  FUN_00a79f60(local_2d0,0.0,&local_360,local_360,local_360 + 3,local_29c);
  local_404 = local_2d0[2];
  pfVar11 = local_3a0;
  pfVar7 = local_338;
  for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar7 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    pfVar7 = pfVar7 + 1;
  }
  iVar8 = 0;
  pfVar11 = local_2d0;
  pfVar7 = local_258;
  for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar7 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    pfVar7 = pfVar7 + 1;
  }
  if (0 < (int)uVar4) {
    local_380 = (float)(int)uVar4;
    local_308 = (float)iVar6;
    local_2f0 = (float)(iVar6 + 1);
    local_2d8 = local_36c / 2;
    local_410 = -(local_36c / 2);
    do {
      iVar6 = local_2d8;
      puVar9 = local_3b0;
      FUN_00a79f60(local_3a0,
                   (local_34c[((local_348 - (int)local_34c) / 0x1c) * 7 + -1] - 0.001) / local_380,
                   &local_34c,local_34c,local_34c + 3,local_29c);
      FUN_00a79f60(local_2d0,
                   (local_360[((local_35c - (int)local_360) / 0x1c) * 7 + -1] - 0.001) / local_380,
                   &local_360,local_360,local_360 + 3,local_29c);
      fVar25 = local_2d0[3];
      fVar24 = local_3a0[4];
      fVar23 = local_3a0[3];
      fVar19 = local_3a0[2];
      fVar14 = 1.0 / SQRT(local_324 * local_324 + local_320 * local_320 + local_31c * local_31c);
      fVar27 = fVar14 * local_324;
      fVar21 = local_320 * fVar14;
      fVar14 = local_31c * fVar14;
      fVar26 = 1.0 / SQRT(local_338[2] * local_338[2] +
                          local_338[3] * local_338[3] + local_328 * local_328);
      fVar16 = local_338[2] * fVar26;
      local_238 = fVar16;
      fVar17 = local_338[3] * fVar26;
      fVar26 = local_328 * fVar26;
      fVar22 = 1.0 / SQRT(local_3a0[5] * local_3a0[5] +
                          local_388 * local_388 + local_384 * local_384);
      local_22c = fVar22 * local_3a0[5];
      fVar18 = 1.0 / SQRT(local_3a0[2] * local_3a0[2] +
                          local_3a0[3] * local_3a0[3] + local_3a0[4] * local_3a0[4]);
      local_37c = fVar18 * local_3a0[2];
      local_374 = local_3a0[4] * fVar18;
      local_2e4 = local_374 * local_388 * fVar22 - local_3a0[3] * fVar18 * local_384 * fVar22;
      local_2dc = local_3a0[3] * fVar18 * local_22c - local_388 * fVar22 * local_37c;
      fVar18 = (float)*(int *)(*(int *)((int)local_368 + 0xc) + 0xf8);
      local_2e0 = local_384 * fVar22 * local_37c - local_374 * local_22c;
      fVar22 = local_2f0 / fVar18;
      local_2d4 = local_2d0[2];
      local_30c = local_308 / fVar18;
      if (iVar8 < iVar6) {
        local_3c8 = ((float)iVar8 / (float)iVar6) * 0.25;
        fVar18 = ((float)(iVar8 + 1) / (float)iVar6) * 0.25;
      }
      else {
        if (iVar8 < local_36c * local_310 - iVar6) {
          fVar28 = 0.25;
          local_3c8 = ((float)((int)local_410 % local_36c) / (float)local_36c) * 0.5 + 0.25;
          fVar18 = ((float)((int)local_410 % local_36c + 1) / (float)local_36c) * 0.5;
        }
        else {
          fVar28 = 0.75;
          iVar10 = (iVar6 - local_36c * local_310) + iVar8;
          local_3c8 = ((float)iVar10 / (float)iVar6) * 0.25 + 0.75;
          fVar18 = ((float)(iVar10 + 1) / (float)iVar6) * 0.25;
        }
        fVar18 = fVar18 + fVar28;
      }
      if (puVar9 < local_3ac) {
        local_3b0 = puVar9 + 0x71;
      }
      else {
        FUN_00f4c180(&local_3b4,puVar9,local_1c4);
      }
      local_364 = (fVar14 * fVar16 - fVar26 * fVar27) * local_258[2];
      local_214 = local_258[2] * (fVar26 * fVar21 - fVar17 * fVar14);
      local_370 = (fVar17 * fVar27 - fVar21 * fVar16) * local_258[2];
      local_264 = local_338[2] - local_214;
      local_260 = local_338[3] - local_364;
      local_3b0[-0x71] = 4;
      local_3b0[-0x6e] = local_328 - local_370;
      local_3b0[-0x70] = local_338[2] - local_214;
      local_3b0[-0x6f] = local_338[3] - local_364;
      local_3b0[-0x68] = local_364 + local_338[3];
      local_3b0[-0x67] = local_370 + local_328;
      local_3b0[-0x69] = local_338[2] + local_214;
      local_2e8 = local_3c8;
      local_314 = local_3c8;
      local_3b0[-0x6b] = local_258[3];
      local_3b0[-100] = local_258[3];
      local_318 = fVar22;
      local_2ec = local_30c;
      local_3b0[-0x6d] = local_30c;
      local_3b0[-0x6c] = local_3c8;
      local_3b0[-0x66] = fVar22;
      local_3b0[-0x65] = local_3c8;
      local_21c = local_2e0 * local_2d4 + fVar23;
      local_3b0[-0x62] = local_2d4 * local_2e4 + fVar19;
      local_3b0[-0x61] = local_21c;
      local_3b0[-0x60] = local_2dc * local_2d4 + fVar24;
      local_3b0[-0x5b] = fVar19 - local_2d4 * local_2e4;
      local_3b0[-0x5a] = fVar23 - local_2e0 * local_2d4;
      local_3b0[-0x59] = fVar24 - local_2dc * local_2d4;
      local_410 = local_410 + 1;
      local_404 = local_2d4 + local_404;
      local_3b0[-0x5f] = fVar22;
      local_3b0[-0x5e] = fVar18;
      local_3b0[-0x58] = local_30c;
      local_3b0[-0x57] = fVar18;
      local_3b0[-0x5d] = fVar25;
      local_3b0[-0x56] = fVar25;
      pfVar11 = local_3a0;
      pfVar7 = local_338;
      for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
        *pfVar7 = *pfVar11;
        pfVar11 = pfVar11 + 1;
        pfVar7 = pfVar7 + 1;
      }
      iVar8 = iVar8 + 1;
      pfVar11 = local_2d0;
      pfVar7 = local_258;
      for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
        *pfVar7 = *pfVar11;
        pfVar11 = pfVar11 + 1;
        pfVar7 = pfVar7 + 1;
      }
    } while (iVar8 < (int)uVar4);
  }
  local_404 = local_404 / (float)(int)(uVar4 - 1);
  local_410 = 0;
  if (local_404 <= 384.0) {
    if (local_404 <= 179.2) {
      if (51.2 < local_404) {
        local_410 = 1;
      }
    }
    else {
      local_410 = 2;
    }
  }
  else {
    local_410 = 3;
  }
  puVar9 = local_3b0;
  pfVar11 = local_3b4;
  if (local_410 < 4) {
    if (local_410 < 2) goto LAB_00f4ed18;
  }
  else {
    local_410 = 3;
  }
  local_404 = (float)(((int)local_3b0 - (int)local_3b4) / 0x1c4);
  if (0 < (int)local_404) {
    fVar14 = 1.0 / (float)local_410;
    iVar6 = 0;
    do {
      fVar23 = (*(float *)((int)pfVar11 + iVar6 + 0x28) - *(float *)((int)pfVar11 + iVar6 + 0xc)) *
               fVar14;
      fVar18 = (*(float *)((int)pfVar11 + iVar6 + 0x24) - *(float *)((int)pfVar11 + iVar6 + 8)) *
               fVar14;
      fVar24 = (*(float *)((int)pfVar11 + iVar6 + 0x30) - *(float *)((int)pfVar11 + iVar6 + 0x14)) *
               fVar14;
      fVar19 = (*(float *)((int)pfVar11 + iVar6 + 0x2c) - *(float *)((int)pfVar11 + iVar6 + 0x10)) *
               fVar14;
      fVar27 = (*(float *)((int)pfVar11 + iVar6 + 0x44) - *(float *)((int)pfVar11 + iVar6 + 0x60)) *
               fVar14;
      fVar25 = (*(float *)((int)pfVar11 + iVar6 + 0x4c) - *(float *)((int)pfVar11 + iVar6 + 0x68)) *
               fVar14;
      fVar16 = (*(float *)((int)pfVar11 + iVar6 + 0x3c) - *(float *)((int)pfVar11 + iVar6 + 0x58)) *
               fVar14;
      fVar28 = (*(float *)((int)pfVar11 + iVar6 + 0x48) - *(float *)((int)pfVar11 + iVar6 + 100)) *
               fVar14;
      *(float *)((int)pfVar11 + iVar6 + 0x28) = *(float *)((int)pfVar11 + iVar6 + 0xc) + fVar23;
      *(float *)((int)pfVar11 + iVar6 + 0x24) = *(float *)((int)pfVar11 + iVar6 + 8) + fVar18;
      fVar21 = (*(float *)((int)pfVar11 + iVar6 + 0x20) - *(float *)((int)pfVar11 + iVar6 + 4)) *
               fVar14;
      *(float *)((int)pfVar11 + iVar6 + 0x20) = *(float *)((int)pfVar11 + iVar6 + 4) + fVar21;
      *(float *)((int)pfVar11 + iVar6 + 0x2c) = *(float *)((int)pfVar11 + iVar6 + 0x10) + fVar19;
      *(float *)((int)pfVar11 + iVar6 + 0x30) = *(float *)((int)pfVar11 + iVar6 + 0x14) + fVar24;
      fVar26 = (*(float *)((int)pfVar11 + iVar6 + 0x34) - *(float *)((int)pfVar11 + iVar6 + 0x18)) *
               fVar14;
      *(float *)((int)pfVar11 + iVar6 + 0x34) = fVar26 + *(float *)((int)pfVar11 + iVar6 + 0x18);
      *(float *)((int)pfVar11 + iVar6 + 0x3c) = *(float *)((int)pfVar11 + iVar6 + 0x58) + fVar16;
      fVar17 = (*(float *)((int)pfVar11 + iVar6 + 0x40) - *(float *)((int)pfVar11 + iVar6 + 0x5c)) *
               fVar14;
      *(float *)((int)pfVar11 + iVar6 + 0x40) = *(float *)((int)pfVar11 + iVar6 + 0x5c) + fVar17;
      *(float *)((int)pfVar11 + iVar6 + 0x44) = *(float *)((int)pfVar11 + iVar6 + 0x60) + fVar27;
      fVar22 = (*(float *)((int)pfVar11 + iVar6 + 0x50) - *(float *)((int)pfVar11 + iVar6 + 0x6c)) *
               fVar14;
      *(float *)((int)pfVar11 + iVar6 + 0x48) = *(float *)((int)pfVar11 + iVar6 + 100) + fVar28;
      *(float *)((int)pfVar11 + iVar6 + 0x4c) = *(float *)((int)pfVar11 + iVar6 + 0x68) + fVar25;
      iVar10 = 1;
      *(float *)((int)pfVar11 + iVar6 + 0x50) = fVar22 + *(float *)((int)pfVar11 + iVar6 + 0x6c);
      local_324 = fVar22;
      local_244 = fVar26;
      if (1 < local_410) {
        do {
          if (puVar9 < local_3ac) {
            local_3b0 = puVar9 + 0x71;
          }
          else {
            FUN_00f4c180(&local_3b4,puVar9,local_1c4);
            pfVar11 = local_3b4;
            fVar26 = local_244;
            fVar22 = local_324;
          }
          local_3b0[-0x71] = 4;
          fVar1 = *(float *)((int)pfVar11 + iVar6 + 4);
          fVar15 = (float)iVar10;
          fVar2 = *(float *)((int)pfVar11 + iVar6 + 8);
          local_3b0[-0x6e] = *(float *)((int)pfVar11 + iVar6 + 0xc) + fVar23 * fVar15;
          local_3b0[-0x6f] = fVar2 + fVar18 * fVar15;
          local_3b0[-0x70] = fVar1 + fVar15 * fVar21;
          fVar1 = *(float *)((int)pfVar11 + iVar6 + 0x10);
          local_3b0[-0x6c] = *(float *)((int)pfVar11 + iVar6 + 0x14) + fVar24 * fVar15;
          local_3b0[-0x6d] = fVar19 * fVar15 + fVar1;
          local_3b0[-0x6b] = fVar15 * fVar26 + *(float *)((int)pfVar11 + iVar6 + 0x18);
          iVar10 = iVar10 + 1;
          fVar20 = (float)iVar10;
          fVar1 = *(float *)((int)pfVar11 + iVar6 + 8);
          fVar2 = *(float *)((int)pfVar11 + iVar6 + 0xc);
          local_3b0[-0x69] = fVar20 * fVar21 + *(float *)((int)pfVar11 + iVar6 + 4);
          local_3b0[-0x67] = fVar2 + fVar23 * fVar20;
          local_3b0[-0x68] = fVar1 + fVar18 * fVar20;
          fVar1 = *(float *)((int)pfVar11 + iVar6 + 0x14);
          local_3b0[-0x66] = fVar19 * fVar20 + *(float *)((int)pfVar11 + iVar6 + 0x10);
          local_3b0[-0x65] = fVar1 + fVar24 * fVar20;
          local_3b0[-100] = fVar20 * fVar26 + *(float *)((int)pfVar11 + iVar6 + 0x18);
          fVar1 = *(float *)((int)pfVar11 + iVar6 + 0x5c);
          fVar2 = *(float *)((int)pfVar11 + iVar6 + 0x60);
          local_3b0[-0x62] = fVar16 * fVar20 + *(float *)((int)pfVar11 + iVar6 + 0x58);
          local_3b0[-0x61] = fVar1 + fVar17 * fVar20;
          local_3b0[-0x60] = fVar2 + fVar27 * fVar20;
          fVar1 = *(float *)((int)pfVar11 + iVar6 + 0x68);
          local_3b0[-0x5f] = fVar28 * fVar20 + *(float *)((int)pfVar11 + iVar6 + 100);
          local_3b0[-0x5e] = fVar1 + fVar25 * fVar20;
          local_3b0[-0x5d] = fVar20 * fVar22 + *(float *)((int)pfVar11 + iVar6 + 0x6c);
          fVar1 = *(float *)((int)pfVar11 + iVar6 + 0x5c);
          fVar2 = *(float *)((int)pfVar11 + iVar6 + 0x60);
          local_3b0[-0x5b] = fVar16 * fVar15 + *(float *)((int)pfVar11 + iVar6 + 0x58);
          local_3b0[-0x59] = fVar2 + fVar27 * fVar15;
          local_3b0[-0x5a] = fVar1 + fVar17 * fVar15;
          fVar1 = *(float *)((int)pfVar11 + iVar6 + 0x68);
          local_3b0[-0x58] = fVar15 * fVar28 + *(float *)((int)pfVar11 + iVar6 + 100);
          local_3b0[-0x57] = fVar1 + fVar25 * fVar15;
          local_3b0[-0x56] = fVar15 * fVar22 + *(float *)((int)pfVar11 + iVar6 + 0x6c);
          puVar9 = local_3b0;
        } while (iVar10 < (int)local_410);
      }
      iVar6 = iVar6 + 0x1c4;
      local_404 = (float)((int)local_404 + -1);
    } while (local_404 != 0.0);
  }
LAB_00f4ed18: ;
  this = local_368;
  iVar6 = ((int)puVar9 - (int)pfVar11) / 0x1c4;
  pfVar7 = pfVar11;
  iVar10 = iVar6;
  if (0 < iVar6) {
    do {
      iVar8 = 0;
      if (0 < (int)*pfVar7) {
        pfVar5 = pfVar7 + 3;
        do {
          fVar14 = pfVar5[-2];
          iVar8 = iVar8 + 1;
          fVar26 = 1.0 / SQRT(fVar14 * fVar14 + pfVar5[-1] * pfVar5[-1] + *pfVar5 * *pfVar5);
          pfVar5[-2] = fVar26 * fVar14;
          pfVar5[-1] = fVar26 * pfVar5[-1];
          *pfVar5 = *pfVar5 * fVar26;
          pfVar5 = pfVar5 + 7;
        } while (iVar8 < (int)*pfVar7);
      }
      iVar10 = iVar10 + -1;
      pfVar7 = pfVar7 + 0x71;
    } while (iVar10 != 0);
  }
  local_1c8 = 0.0;
  if (*(char *)(*(int *)((int)local_368 + 0xc) + 0x54) != '\0') {
    iVar10 = FUN_00f48a70();
    FUN_00f678d0(iVar10);
    fVar13 = FUN_00f678d0(iVar10);
    local_1c8 = (float)(fVar13 - (float10)0.5);
  }
  iVar10 = *(int *)((int)this + 0xc);
  local_1dc = (uint)*(byte *)(iVar10 + 0xa0);
  local_1d0 = (uint)*(byte *)(iVar10 + 0xac);
  local_1d8 = *(float *)(iVar10 + 0xa4) + local_1c8;
  local_1d4 = *(float *)(iVar10 + 0xa8) + local_1c8;
  local_1cc = *(float *)(iVar10 + 0xb0) + local_1c8;
  local_1c8 = *(float *)(iVar10 + 0xb4) + local_1c8;
  FUN_00f4baa0(this,0x3f800000,iVar6,pfVar11,local_208);
  if ((pfVar11 != (float *)0x0) && (pfVar11[-1] != 0.0)) {
    FUN_00f47380((int)pfVar11);
  }
  if ((local_304 != 0) && (*(int *)(local_304 + -4) != 0)) {
    FUN_00f47380(local_304);
  }
  if ((local_2b0 != 0) && (*(int *)(local_2b0 + -4) != 0)) {
    FUN_00f47380(local_2b0);
  }
  if ((local_360 != (float *)0x0) && (local_360[-1] != 0.0)) {
    FUN_00f47380((int)local_360);
  }
  if ((local_34c != (float *)0x0) && (local_34c[-1] != 0.0)) {
    FUN_00f47380((int)local_34c);
  }
  return;
}
#undef local_414
#undef local_410
#undef local_404
#undef local_3c8
#undef local_3b4
#undef local_3b0
#undef local_3ac
#undef local_3a0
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
#undef local_34c
#undef local_348
#undef local_344
#undef local_338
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
#undef local_2f0
#undef local_2ec
#undef local_2e8
#undef local_2e4
#undef local_2e0
#undef local_2dc
#undef local_2d8
#undef local_2d4
#undef local_2d0
#undef local_2b8
#undef local_2b4
#undef local_2b0
#undef local_2ac
#undef local_2a8
#undef local_29c
#undef local_298
#undef local_294
#undef local_290
#undef local_28c
#undef local_288
#undef local_264
#undef local_260
#undef local_258
#undef local_244
#undef local_238
#undef local_22c
#undef local_21c
#undef local_214
#undef local_208
#undef local_1dc
#undef local_1d8
#undef local_1d4
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef local_1c4
