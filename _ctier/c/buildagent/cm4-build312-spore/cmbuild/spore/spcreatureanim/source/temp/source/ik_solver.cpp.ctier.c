/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
// FUN_009e7510 @ 0x009e7510 (SporeApp(V2).c:949167) [frame]
void FUN_009e7510(int param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  float fVar10;
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  iVar3 = param_1;
  iVar2 = DAT_01550a48;
  if (*(int *)(param_1 + 0x108) == 3) {
    if (*(char *)(param_1 + 0xe0) != '\0') {
      FUN_009e7100(*(int *)(param_1 + 0xd8),*(int *)(param_1 + 0xe4),*(int *)(param_1 + 0xf0),
                   *(float *)(param_1 + 0xdc),1.0);
    }
    if (*(char *)(param_1 + 0xec) != '\0') {
      FUN_009e7100(*(int *)(param_1 + 0xe4),*(int *)(param_1 + 0xf0),*(int *)(param_1 + 0xd8),
                   *(float *)(param_1 + 0xe8),1.0);
    }
    if (*(char *)(param_1 + 0xf8) != '\0') {
      FUN_009e7100(*(int *)(param_1 + 0xf0),*(int *)(param_1 + 0xd8),*(int *)(param_1 + 0xe4),
                   *(float *)(param_1 + 0xf4),1.0);
      return;
    }
  }
  else if ((*(int *)(param_1 + 0x108) == 4) &&
          ((*(char *)(param_1 + 0xe0) != '\0' || (*(char *)(param_1 + 0xec) != '\0')))) {
    iVar8 = DAT_01550a48 + 1;
    iVar9 = 0;
    param_1 = iVar8;
    if (0 < iVar8) {
      do {
        local_10[0] = 2;
        local_10[1] = 3;
        local_10[2] = 1;
        local_10[3] = 0;
        if (iVar9 != 0) {
          uVar6 = (iVar2 * param_2 + -1 + iVar9) % 0x18;
          uVar7 = uVar6 & 0x80000003;
          if ((int)uVar7 < 0) {
            uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
          }
          local_10[3] = local_10[uVar7];
          iVar5 = uVar6 + ((int)uVar6 >> 0x1f & 3U);
          local_10[uVar7] = 0;
          uVar4 = local_10[2];
          lVar1 = CONCAT44(iVar5 >> 0x1f,iVar5 >> 2);
          iVar5 = (int)(lVar1 % 3);
          uVar6 = (uint)(lVar1 / 3) & 0x80000001;
          local_10[2] = local_10[iVar5];
          local_10[iVar5] = uVar4;
          uVar4 = local_10[1];
          if ((int)uVar6 < 0) {
            uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
          }
          local_10[1] = local_10[uVar6];
          local_10[uVar6] = uVar4;
        }
        fVar10 = 1.0 / (float)param_1;
        iVar5 = 0;
        do {
          switch(local_10[iVar5]) {
          case 0: ;
            if (*(char *)(iVar3 + 0xe0) != '\0') {
              FUN_009e72b0(*(int *)(iVar3 + 0xd8),*(int *)(iVar3 + 0xe4),*(int *)(iVar3 + 0xf0),
                           *(int *)(iVar3 + 0xfc),*(float *)(iVar3 + 0xdc),fVar10);
            }
            break;
          case 1: ;
            if (*(char *)(iVar3 + 0xec) != '\0') {
              FUN_009e72b0(*(int *)(iVar3 + 0xd8),*(int *)(iVar3 + 0xfc),*(int *)(iVar3 + 0xe4),
                           *(int *)(iVar3 + 0xf0),*(float *)(iVar3 + 0xe8),fVar10);
            }
            break;
          case 2: ;
            if (*(char *)(iVar3 + 0xf8) != '\0') {
              FUN_009e72b0(*(int *)(iVar3 + 0xd8),*(int *)(iVar3 + 0xf0),*(int *)(iVar3 + 0xfc),
                           *(int *)(iVar3 + 0xe4),*(float *)(iVar3 + 0xf4),fVar10);
            }
            break;
          case 3: ;
            if (*(char *)(iVar3 + 0x104) != '\0') {
              FUN_009e72b0(*(int *)(iVar3 + 0xe4),*(int *)(iVar3 + 0xfc),*(int *)(iVar3 + 0xf0),
                           *(int *)(iVar3 + 0xd8),*(float *)(iVar3 + 0x100),fVar10);
            }
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < 4);
        iVar9 = iVar9 + 1;
        param_1 = param_1 + -1;
      } while (iVar9 < iVar8);
    }
  }
  return;
}
#undef local_10

// FUN_009eddc0 @ 0x009eddc0 (SporeApp(V2).c:951765) [ci_lift, frame]
void FUN_009eddc0_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x2e0);
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  float *pfVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
#define local_2dc GHIDRA_FVAR(float, 0x2dc)
#define local_2d8 GHIDRA_FARR(float, [4], 0x2d8)
#define local_2c8 GHIDRA_FVAR(float, 0x2c8)
#define local_2c4 GHIDRA_FVAR(float, 0x2c4)
#define local_2c0 GHIDRA_FVAR(float, 0x2c0)
#define afStack_2bc GHIDRA_FARR(float, [10], 0x2bc)
#define local_294 GHIDRA_FVAR(float, 0x294)
#define local_290 GHIDRA_FVAR(float, 0x290)
#define local_28c GHIDRA_FVAR(float, 0x28c)
#define local_288 GHIDRA_FARR(float, [4], 0x288)
#define local_278 GHIDRA_FVAR(float, 0x278)
#define local_274 GHIDRA_FVAR(float, 0x274)
#define local_270 GHIDRA_FVAR(float, 0x270)
#define fStack_26c GHIDRA_FVAR(float, 0x26c)
#define fStack_268 GHIDRA_FVAR(float, 0x268)
#define fStack_264 GHIDRA_FVAR(float, 0x264)
#define local_260 GHIDRA_FARR(float, [7], 0x260)
#define local_244 GHIDRA_FVAR(float, 0x244)
#define local_240 GHIDRA_FVAR(float, 0x240)
#define local_23c GHIDRA_FARR(float, [4], 0x23c)
#define local_22c GHIDRA_FVAR(float, 0x22c)
#define local_228 GHIDRA_FVAR(float, 0x228)
#define local_224 GHIDRA_FVAR(float, 0x224)
#define local_220 GHIDRA_FVAR(float, 0x220)
#define local_21c GHIDRA_FVAR(float, 0x21c)
#define local_218 GHIDRA_FVAR(float, 0x218)
#define local_214 GHIDRA_FVAR(float, 0x214)
#define local_210 GHIDRA_FVAR(float, 0x210)
#define local_20c GHIDRA_FVAR(float, 0x20c)
#define local_208 GHIDRA_FVAR(float, 0x208)
#define local_204 GHIDRA_FVAR(float, 0x204)
#define local_200 GHIDRA_FVAR(float, 0x200)
#define local_1fc GHIDRA_FVAR(float, 0x1fc)
#define local_1f8 GHIDRA_FVAR(float, 0x1f8)
#define local_1f4 GHIDRA_FARR(float, [4], 0x1f4)
#define fStack_1e4 GHIDRA_FVAR(float, 0x1e4)
#define fStack_1d8 GHIDRA_FVAR(float, 0x1d8)
#define fStack_1d4 GHIDRA_FVAR(float, 0x1d4)
#define fStack_1cc GHIDRA_FVAR(float, 0x1cc)
#define fStack_1c8 GHIDRA_FVAR(float, 0x1c8)
#define fStack_1c4 GHIDRA_FVAR(float, 0x1c4)
#define fStack_1c0 GHIDRA_FVAR(float, 0x1c0)
#define local_1bc GHIDRA_FVAR(float, 0x1bc)
#define fStack_1b8 GHIDRA_FVAR(float, 0x1b8)
#define local_1b4 GHIDRA_FVAR(float, 0x1b4)
#define local_1b0 GHIDRA_FVAR(float, 0x1b0)
#define fStack_1ac GHIDRA_FVAR(float, 0x1ac)
#define local_1a8 GHIDRA_FVAR(float, 0x1a8)
#define fStack_1a4 GHIDRA_FVAR(float, 0x1a4)
#define local_1a0 GHIDRA_FVAR(float, 0x1a0)
#define local_194 GHIDRA_FVAR(float, 0x194)
#define local_18c GHIDRA_FVAR(float, 0x18c)
#define local_188 GHIDRA_FVAR(float, 0x188)
#define afStack_184 GHIDRA_FARR(float, [4], 0x184)
#define fStack_174 GHIDRA_FVAR(float, 0x174)
#define fStack_170 GHIDRA_FVAR(float, 0x170)
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define fStack_15c GHIDRA_FVAR(float, 0x15c)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define fStack_150 GHIDRA_FVAR(float, 0x150)
#define fStack_14c GHIDRA_FVAR(float, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define afStack_13c GHIDRA_FARR(float, [13], 0x13c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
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
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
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
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  iVar3 = param_2[1];
  local_200 = *(float *)(iVar3 + 0x1b0);
  local_1fc = *(float *)(iVar3 + 0x1b4);
  local_1f8 = *(float *)(iVar3 + 0x1b8);
  iVar4 = *param_2;
  local_23c[3] = *(float *)(iVar4 + 0x1b0);
  local_22c = *(float *)(iVar4 + 0x1b4);
  local_228 = *(float *)(iVar4 + 0x1b8);
  pfVar1 = (float *)FUN_0099c1a0(local_1f4,(float *)(iVar3 + 0x19c),(float *)(param_2 + 0x19));
  local_260[3] = *pfVar1;
  local_260[4] = pfVar1[1];
  local_260[5] = pfVar1[2];
  pfVar7 = (float *)(param_2[1] + 0x19c);
  pfVar1 = (float *)FUN_0099c1a0(local_1f4,pfVar7,(float *)(param_2 + 0x1c));
  local_2d8[0] = *pfVar1;
  iVar3 = param_2[0x33];
  local_2d8[1] = pfVar1[1];
  local_2d8[2] = pfVar1[2];
  if (DAT_01550a3c <= iVar3) {
    pfVar1 = (float *)FUN_0099c1a0(local_1f4,pfVar7,(float *)(param_2 + 0x13));
    local_218 = *pfVar1;
    local_214 = pfVar1[1];
    local_210 = pfVar1[2];
    pfVar1 = (float *)FUN_0099c1a0(local_1f4,pfVar7,(float *)(param_2 + 0x16));
    local_20c = *pfVar1;
    local_208 = pfVar1[1];
    local_204 = pfVar1[2];
  }
  pfVar1 = (float *)(iVar4 + 0x19c);
  pfVar7 = (float *)FUN_0099c1a0(local_1f4,pfVar1,(float *)(param_2 + 0xd));
  local_288[0] = *pfVar7;
  local_288[1] = pfVar7[1];
  local_288[2] = pfVar7[2];
  pfVar7 = (float *)FUN_0099c1a0(local_1f4,pfVar1,(float *)(param_2 + 0x10));
  local_23c[0] = *pfVar7;
  local_23c[1] = pfVar7[1];
  local_23c[2] = pfVar7[2];
  if (DAT_01550a3c <= iVar3) {
    pfVar7 = (float *)FUN_0099c1a0(local_1f4,pfVar1,(float *)(param_2 + 7));
    local_224 = *pfVar7;
    local_220 = pfVar7[1];
    local_21c = pfVar7[2];
    pfVar1 = (float *)FUN_0099c1a0(local_1f4,pfVar1,(float *)(param_2 + 10));
    local_260[6] = *pfVar1;
    local_244 = pfVar1[1];
    local_240 = pfVar1[2];
  }
  local_2dc = 1.0;
  if ((param_2[0x25] & 0x800U) == 0) {
    local_2dc = SQRT((local_228 - local_1f8) * (local_228 - local_1f8) +
                     (local_22c - local_1fc) * (local_22c - local_1fc) +
                     (local_23c[3] - local_200) * (local_23c[3] - local_200)) / (float)param_2[0x32]
    ;
    if (local_2dc <= 0.0) {
      local_2dc = 0.0;
    }
    else if (1.0 < local_2dc) {
      local_2dc = 1.0;
    }
    local_218 = local_218 * local_2dc;
    local_214 = local_214 * local_2dc;
    local_210 = local_210 * local_2dc;
    local_224 = local_224 * local_2dc;
    local_220 = local_220 * local_2dc;
    local_21c = local_21c * local_2dc;
    local_20c = local_20c * local_2dc;
    local_208 = local_208 * local_2dc;
    local_204 = local_204 * local_2dc;
    local_260[6] = local_260[6] * local_2dc;
    local_244 = local_244 * local_2dc;
    local_240 = local_240 * local_2dc;
  }
  if (iVar3 < DAT_01550a3c) {
    local_260[0] = local_2d8[1] * local_260[5] - local_2d8[2] * local_260[4];
    local_260[1] = local_2d8[2] * local_260[3] - local_260[5] * local_2d8[0];
    local_260[2] = local_260[4] * local_2d8[0] - local_2d8[1] * local_260[3];
    iVar3 = 0;
    pfVar1 = afStack_13c + 10;
    do {
      iVar2 = iVar3 + 4;
      pfVar1[-1] = *(float *)((int)local_2d8 + iVar3);
      *pfVar1 = *(float *)((int)local_260 + iVar3 + 0xc);
      pfVar1[1] = *(float *)((int)local_260 + iVar3);
      iVar3 = iVar2;
      pfVar1 = pfVar1 + 3;
    } while (iVar2 < 0xc);
    FUN_009a4f10(&local_e8,afStack_13c + 9);
    local_260[0] = local_23c[1] * local_288[2] - local_23c[2] * local_288[1];
    local_260[1] = local_23c[2] * local_288[0] - local_288[2] * local_23c[0];
    local_260[2] = local_288[1] * local_23c[0] - local_23c[1] * local_288[0];
    iVar3 = 0;
    pfVar1 = afStack_13c + 10;
    do {
      iVar2 = iVar3 + 4;
      pfVar1[-1] = *(float *)((int)local_23c + iVar3);
      *pfVar1 = *(float *)((int)local_288 + iVar3);
      pfVar1[1] = *(float *)((int)local_260 + iVar3);
      iVar3 = iVar2;
      pfVar1 = pfVar1 + 3;
    } while (iVar2 < 0xc);
    FUN_009a4f10(local_2d8 + 3,afStack_13c + 9);
    if (local_2d8[3] * local_e8 + local_2c0 * local_dc + local_2c4 * local_e0 + local_2c8 * local_e4
        < 0.0) {
      local_2d8[3] = -local_2d8[3];
      local_2c8 = -local_2c8;
      local_2c4 = -local_2c4;
      local_2c0 = -local_2c0;
    }
    piVar6 = *(int **)(param_2[1] + 8);
    if (piVar6 != *(int **)(iVar4 + 8)) {
      do {
        fVar10 = (float)piVar6[0x95];
        fVar14 = 1.0 - fVar10;
        fVar11 = local_200 * fVar14 + local_23c[3] * fVar10;
        fVar12 = local_1f8 * fVar14 + local_228 * fVar10;
        fVar13 = local_1fc * fVar14 + local_22c * fVar10;
        fVar9 = local_e8 * fVar14 + local_2d8[3] * fVar10;
        fVar16 = local_dc * fVar14 + local_2c0 * fVar10;
        fVar15 = local_e0 * fVar14 + local_2c4 * fVar10;
        fVar14 = local_e4 * fVar14 + local_2c8 * fVar10;
        fVar10 = SQRT(fVar14 * fVar14 + fVar15 * fVar15 + fVar16 * fVar16 + fVar9 * fVar9);
        if (fVar10 != 0.0) {
          fVar10 = 1.0 / fVar10;
          fVar14 = fVar14 * fVar10;
          fVar15 = fVar15 * fVar10;
          fVar16 = fVar16 * fVar10;
          fVar9 = fVar10 * fVar9;
        }
        piVar6[0x99] = (int)fVar11;
        piVar6[0x9a] = (int)fVar13;
        piVar6[0x9b] = (int)fVar12;
        piVar6[0x6c] = (int)((fVar14 * fVar9 - fVar16 * fVar15) * 2.0 * (float)piVar6[0x97] +
                             (fVar16 * fVar14 + fVar15 * fVar9) * 2.0 * (float)piVar6[0x98] +
                             (1.0 - (fVar14 * fVar14 + fVar15 * fVar15) * 2.0) * (float)piVar6[0x96]
                            + fVar11);
        piVar6[0x6d] = (int)((fVar16 * fVar15 + fVar14 * fVar9) * 2.0 * (float)piVar6[0x96] +
                             (1.0 - (fVar15 * fVar15 + fVar9 * fVar9) * 2.0) * (float)piVar6[0x97] +
                             (fVar15 * fVar14 - fVar16 * fVar9) * 2.0 * (float)piVar6[0x98] + fVar13
                            );
        piVar6[0x6e] = (int)((fVar15 * fVar9 - fVar16 * fVar14) * 2.0 * (float)piVar6[0x96] +
                             (fVar16 * fVar9 + fVar15 * fVar14) * 2.0 * (float)piVar6[0x97] +
                             (1.0 - (fVar14 * fVar14 + fVar9 * fVar9) * 2.0) * (float)piVar6[0x98] +
                            fVar12);
        fVar13 = ((fVar16 * (float)piVar6[0x9c] + fVar9 * (float)piVar6[0x9f]) -
                 fVar15 * (float)piVar6[0x9d]) + fVar14 * (float)piVar6[0x9e];
        iVar3 = *param_1;
        fVar17 = (fVar15 * (float)piVar6[0x9f] - fVar14 * (float)piVar6[0x9c]) +
                 fVar16 * (float)piVar6[0x9e] + fVar9 * (float)piVar6[0x9d];
        piVar6[0x68] = (int)((fVar16 * (float)piVar6[0x9d] + fVar15 * (float)piVar6[0x9c] +
                             fVar14 * (float)piVar6[0x9f]) - fVar9 * (float)piVar6[0x9e]);
        piVar6[0x67] = (int)fVar13;
        piVar6[0x69] = (int)fVar17;
        piVar6[0x6a] = (int)(((fVar16 * (float)piVar6[0x9f] - fVar9 * (float)piVar6[0x9c]) -
                             fVar14 * (float)piVar6[0x9d]) - fVar15 * (float)piVar6[0x9e]);
        fVar10 = *(float *)(iVar3 + 0x70);
        iVar3 = *piVar6;
        fVar9 = (float)piVar6[0x6a];
        fVar11 = *(float *)(iVar3 + 0x144) * fVar10;
        fVar12 = *(float *)(iVar3 + 0x148) * fVar10;
        fVar10 = *(float *)(iVar3 + 0x14c) * fVar10;
        fVar16 = (float)piVar6[0x68];
        piVar6[100] = (int)((float)piVar6[0x6c] -
                           (((fVar17 * fVar13 + fVar16 * fVar9) * fVar10 +
                             (fVar16 * fVar13 - fVar17 * fVar9) * fVar12 +
                            (-(fVar17 * fVar17) + -(fVar16 * fVar16)) * fVar11) * 2.0 + fVar11));
        piVar6[0x65] = (int)((float)piVar6[0x6d] -
                            (((fVar17 * fVar16 - fVar13 * fVar9) * fVar10 +
                              (fVar16 * fVar13 + fVar17 * fVar9) * fVar11 +
                             (-(fVar17 * fVar17) + -(fVar13 * fVar13)) * fVar12) * 2.0 + fVar12));
        piVar6[0x66] = (int)((float)piVar6[0x6e] -
                            (((fVar17 * fVar16 + fVar13 * fVar9) * fVar12 +
                              (fVar17 * fVar13 - fVar16 * fVar9) * fVar11 +
                             (-(fVar16 * fVar16) + -(fVar13 * fVar13)) * fVar10) * 2.0 + fVar10));
        *(undefined1 *)(piVar6 + 0xe) = 1;
        piVar6 = (int *)piVar6[2];
      } while (piVar6 != *(int **)(*param_2 + 8));
      return;
    }
  }
  else {
    piVar6 = *(int **)(param_2[1] + 8);
    if (piVar6 != *(int **)(iVar4 + 8)) {
      do {
        afStack_2bc[9] = (float)piVar6[0x95];
        if ((*(int *)(param_2[1] + 0x244) == 0) && (local_2dc < 1.0)) {
          fVar8 = (float10)ghidra_CIpow();
          afStack_2bc[9] = (float)fVar8;
        }
        fVar9 = afStack_2bc[9] * afStack_2bc[9];
        fVar10 = fVar9 * afStack_2bc[9];
        fVar11 = fVar10 * afStack_2bc[9];
        fVar13 = fVar11 * afStack_2bc[9];
        fVar14 = fVar11 * 15.0;
        local_1bc = (fVar10 * 10.0 - fVar14) + fVar13 * 6.0;
        fVar12 = ((1.0 - fVar10 * 10.0) + fVar14) - fVar13 * 6.0;
        local_1b4 = ((afStack_2bc[9] - fVar10 * 6.0) + fVar11 * 8.0) - fVar13 * 3.0;
        local_1b0 = (fVar11 * 7.0 - fVar10 * 4.0) - fVar13 * 3.0;
        fVar16 = (((fVar9 - fVar10 * 3.0) + fVar11 * 3.0) - fVar13) * 0.5;
        fVar13 = ((fVar10 - fVar11 * 2.0) + fVar13) * 0.5;
        fStack_7c = local_260[6] * fVar13;
        fStack_78 = local_244 * fVar13;
        fStack_60 = local_20c * fVar16;
        fStack_5c = local_208 * fVar16;
        fStack_58 = local_204 * fVar16;
        fStack_44 = local_224 * local_1b0;
        fStack_40 = local_220 * local_1b0;
        fStack_74 = local_240 * fVar13;
        fStack_3c = local_21c * local_1b0;
        fStack_a8 = local_218 * local_1b4;
        fStack_a4 = local_214 * local_1b4;
        fStack_a0 = local_210 * local_1b4;
        fStack_18 = local_22c * local_1bc;
        afStack_184[3] =
             local_200 * fVar12 + local_23c[3] * local_1bc + local_218 * local_1b4 +
             local_224 * local_1b0 + local_20c * fVar16 + local_260[6] * fVar13;
        fStack_14 = local_228 * local_1bc;
        fStack_174 = local_1fc * fVar12 + local_22c * local_1bc + local_214 * local_1b4 +
                     local_220 * local_1b0 + local_208 * fVar16 + local_244 * fVar13;
        fStack_170 = local_1f8 * fVar12 + local_228 * local_1bc + local_210 * local_1b4 +
                     local_21c * local_1b0 + local_204 * fVar16 + local_240 * fVar13;
        fStack_48 = (fVar9 * 30.0 - fVar10 * 60.0) + fVar11 * 30.0;
        fVar13 = (fVar10 * 60.0 - fVar9 * 30.0) - fVar11 * 30.0;
        fVar12 = ((1.0 - fVar9 * 18.0) + fVar10 * 32.0) - fVar14;
        fVar14 = (fVar10 * 28.0 - fVar9 * 12.0) - fVar14;
        fVar16 = ((fVar9 * 3.0 - fVar10 * 8.0) + fVar11 * 5.0) * 0.5;
        fStack_8 = local_240 * fVar16;
        fVar10 = (((afStack_2bc[9] * 2.0 - fVar9 * 9.0) + fVar10 * 12.0) - fVar11 * 5.0) * 0.5;
        fStack_6c = local_20c * fVar10;
        fStack_68 = local_208 * fVar10;
        fStack_64 = local_204 * fVar10;
        fStack_b0 = local_220 * fVar14;
        fStack_ac = local_21c * fVar14;
        fStack_24 = local_214 * fVar12;
        fStack_20 = local_210 * fVar12;
        fStack_98 = local_23c[3] * fStack_48;
        fStack_94 = local_22c * fStack_48;
        fStack_90 = local_228 * fStack_48;
        fStack_38 = local_200 * fVar13 + local_23c[3] * fStack_48 + local_218 * fVar12 +
                    local_224 * fVar14 + local_20c * fVar10 + local_260[6] * fVar16;
        fStack_80 = local_1f8 * fVar13 + local_228 * fStack_48 + local_210 * fVar12 +
                    local_21c * fVar14 + local_204 * fVar10 + local_240 * fVar16;
        fStack_8c = local_1fc * fVar13 + local_22c * fStack_48 + local_214 * fVar12 +
                    local_220 * fVar14 + local_208 * fVar10 + local_244 * fVar16;
        local_288[3] = 1.0 / (SQRT(fStack_80 * fStack_80 +
                                   fStack_8c * fStack_8c + fStack_38 * fStack_38) + 1e-08);
        local_294 = fStack_38 * local_288[3];
        local_28c = local_288[3] * fStack_80;
        local_290 = local_288[3] * fStack_8c;
        fVar11 = local_28c * local_260[5] + local_290 * local_260[4] + local_260[3] * local_294;
        local_1f4[0] = local_28c * local_260[4] - local_290 * local_260[5];
        fVar9 = local_260[5] * local_294 - local_28c * local_260[3];
        fStack_50 = fVar9;
        fVar16 = local_290 * local_260[3] - local_260[4] * local_294;
        fStack_9c = fVar16;
        local_260[0] = local_1f4[0];
        fVar10 = SQRT(local_1f4[0] * local_1f4[0] + fVar16 * fVar16 + fVar9 * fVar9);
        if (fVar10 != 0.0) {
          fVar12 = 1.0 / fVar10;
          local_260[0] = fVar12 * local_1f4[0];
          fVar9 = fVar9 * fVar12;
          fVar16 = fVar16 * fVar12;
        }
        if (fVar10 <= 0.0) {
          if (fVar11 <= 0.0) {
            fStack_ec = 0.0;
            fStack_f0 = 0.0;
            fStack_f4 = 0.0;
            FUN_009a4a70(local_260 + 3,&fStack_f4,&local_e8);
            fStack_264 = fStack_ec * fStack_ec;
            afStack_2bc[0] = fStack_f4 * fStack_f4 - (1.0 - fStack_f4 * fStack_f4);
            fStack_1ac = fStack_f0 * fStack_f4 * 2.0;
            fStack_1b8 = fStack_f0 * 0.0;
            fVar9 = fStack_1ac - fStack_ec * 0.0;
            afStack_2bc[3] = fStack_ec * 0.0 + fStack_1ac;
            fVar11 = fStack_ec * fStack_f4 * 2.0;
            fVar10 = fStack_f0 * fStack_ec * 2.0;
            fVar12 = fStack_f0 * fStack_f0 - (1.0 - fStack_f0 * fStack_f0);
            afStack_2bc[5] = fVar10 - fStack_f4 * 0.0;
            fVar16 = fStack_1b8 + fVar11;
            afStack_2bc[7] = fStack_f4 * 0.0 + fVar10;
            afStack_2bc[6] = fVar11 - fStack_1b8;
            fVar10 = fStack_264 - (1.0 - fStack_264);
          }
          else {
            fVar10 = 1.0;
            afStack_2bc[1] = 0.0;
            fVar9 = 0.0;
            afStack_2bc[2] = 0.0;
            fVar16 = 0.0;
            afStack_2bc[3] = 0.0;
            afStack_2bc[4] = 0.0;
            afStack_2bc[5] = 0.0;
            afStack_2bc[6] = 0.0;
            afStack_2bc[7] = 0.0;
            afStack_2bc[8] = 0.0;
            fVar12 = 1.0;
            afStack_2bc[0] = 1.0;
          }
        }
        else {
          fStack_70 = fVar9 * fVar9;
          fStack_1c0 = fVar16 * fVar16;
          afStack_2bc[0] =
               (1.0 - local_260[0] * local_260[0]) * fVar11 + local_260[0] * local_260[0];
          fStack_88 = 1.0 - fVar11;
          fStack_4c = fVar16 * fStack_88;
          fStack_84 = fVar9 * fStack_88 * local_260[0];
          fStack_54 = fVar9 * fVar10;
          local_274 = fVar9 * fStack_4c;
          fVar9 = fStack_84 - fVar16 * fVar10;
          afStack_2bc[3] = fVar16 * fVar10 + fStack_84;
          fVar16 = fStack_54 + fStack_4c * local_260[0];
          fVar12 = (1.0 - fStack_70) * fVar11 + fStack_70;
          fStack_26c = fVar10 * local_260[0];
          afStack_2bc[5] = local_274 - fStack_26c;
          afStack_2bc[6] = fStack_4c * local_260[0] - fStack_54;
          afStack_2bc[7] = fStack_26c + local_274;
          fVar10 = (1.0 - fStack_1c0) * fVar11 + fStack_1c0;
        }
        local_260[3] = local_294;
        local_260[5] = local_28c;
        fVar9 = local_2d8[0] * afStack_2bc[0] + fVar16 * local_2d8[2] + fVar9 * local_2d8[1];
        fVar16 = afStack_2bc[3] * local_2d8[0] + afStack_2bc[5] * local_2d8[2] +
                 fVar12 * local_2d8[1];
        local_2d8[2] = afStack_2bc[6] * local_2d8[0] + fVar10 * local_2d8[2] +
                       afStack_2bc[7] * local_2d8[1];
        piVar6[0x99] = (int)afStack_184[3];
        piVar6[0x9a] = (int)fStack_174;
        piVar6[0x9b] = (int)fStack_170;
        local_260[4] = local_290;
        afStack_184[0] = fVar16 * local_28c - local_2d8[2] * local_290;
        local_2d8[1] = fVar16;
        local_2d8[0] = fVar9;
        afStack_184[1] = local_2d8[2] * local_294 - local_28c * fVar9;
        afStack_184[2] = local_290 * fVar9 - fVar16 * local_294;
        iVar3 = 0;
        pfVar1 = afStack_13c + 1;
        do {
          iVar4 = iVar3 + 4;
          pfVar1[-1] = *(float *)((int)local_2d8 + iVar3);
          *pfVar1 = *(float *)((int)local_260 + iVar3 + 0xc);
          pfVar1[1] = *(float *)((int)afStack_184 + iVar3);
          iVar3 = iVar4;
          pfVar1 = pfVar1 + 3;
        } while (iVar4 < 0xc);
        FUN_009a4f10(local_2d8 + 3,afStack_13c);
        fVar10 = (float)piVar6[0x98];
        fVar9 = (float)piVar6[0x97];
        fVar16 = (float)piVar6[0x96];
        piVar6[0x6c] = (int)(afStack_184[3] +
                            fVar9 * afStack_13c[1] + fVar10 * afStack_13c[2] +
                            fVar16 * afStack_13c[0]);
        piVar6[0x6d] = (int)(fVar16 * afStack_13c[3] + fVar9 * afStack_13c[4] +
                             fVar10 * afStack_13c[5] + fStack_174);
        piVar6[0x6e] = (int)(fVar16 * afStack_13c[6] + fVar9 * afStack_13c[7] +
                             fVar10 * afStack_13c[8] + fStack_170);
        fVar10 = (float)piVar6[0x9f];
        fVar9 = (float)piVar6[0x9c];
        fVar16 = (float)piVar6[0x9d];
        fVar11 = (float)piVar6[0x9e];
        fVar12 = ((fVar9 * local_2c0 + fVar10 * local_2d8[3]) - fVar16 * local_2c4) +
                 fVar11 * local_2c8;
        fVar14 = (fVar16 * local_2c0 + fVar9 * local_2c4 + fVar10 * local_2c8) -
                 fVar11 * local_2d8[3];
        iVar3 = *param_1;
        piVar6[0x69] = (int)((fVar10 * local_2c4 - fVar9 * local_2c8) + fVar11 * local_2c0 +
                            fVar16 * local_2d8[3]);
        piVar6[0x67] = (int)fVar12;
        piVar6[0x6a] = (int)(((fVar10 * local_2c0 - fVar9 * local_2d8[3]) - fVar16 * local_2c8) -
                            fVar11 * local_2c4);
        piVar6[0x68] = (int)fVar14;
        fStack_168 = *(float *)(iVar3 + 0x70);
        iVar3 = *piVar6;
        fVar10 = (float)piVar6[0x6a];
        fStack_164 = *(float *)(iVar3 + 0x14c) * fStack_168;
        fStack_16c = fStack_168 * *(float *)(iVar3 + 0x144);
        fStack_168 = *(float *)(iVar3 + 0x148) * fStack_168;
        fVar9 = (float)piVar6[0x69];
        fStack_268 = fVar14 * fVar10;
        local_278 = fVar9 * fVar10;
        local_270 = -(fVar12 * fVar12);
        piVar6[100] = (int)((float)piVar6[0x6c] -
                           (((fVar9 * fVar12 + fStack_268) * fStack_164 +
                             (fVar14 * fVar12 - local_278) * fStack_168 +
                            (-(fVar9 * fVar9) + -(fVar14 * fVar14)) * fStack_16c) * 2.0 + fStack_16c
                           ));
        piVar6[0x65] = (int)((float)piVar6[0x6d] -
                            (((-(fVar9 * fVar9) + local_270) * fStack_168 +
                              (fVar9 * fVar14 - fVar12 * fVar10) * fStack_164 +
                             (fVar14 * fVar12 + local_278) * fStack_16c) * 2.0 + fStack_168));
        piVar6[0x66] = (int)((float)piVar6[0x6e] -
                            (((-(fVar14 * fVar14) + local_270) * fStack_164 +
                              (fVar9 * fVar14 + fVar12 * fVar10) * fStack_168 +
                             (fVar9 * fVar12 - fStack_268) * fStack_16c) * 2.0 + fStack_164));
        *(undefined1 *)(piVar6 + 0xe) = 1;
        piVar6 = (int *)piVar6[2];
      } while (piVar6 != *(int **)(*param_2 + 8));
    }
    fStack_268 = local_2d8[2] * local_23c[0] - local_23c[2] * local_2d8[0];
    fVar8 = (float10)local_23c[2] * (float10)local_2d8[1] -
            (float10)local_23c[1] * (float10)local_2d8[2];
    fStack_264 = local_23c[1] * local_2d8[0] - local_2d8[1] * local_23c[0];
    if ((float10)1e-06 <
        fVar8 * fVar8 +
        (float10)fStack_264 * (float10)fStack_264 + (float10)fStack_268 * (float10)fStack_268) {
      afStack_2bc[1] = 0.0;
      afStack_2bc[2] = 0.0;
      afStack_2bc[3] = 0.0;
      afStack_2bc[5] = 0.0;
      afStack_2bc[6] = 0.0;
      afStack_2bc[7] = 0.0;
      afStack_2bc[8] = 1.0;
      afStack_2bc[4] = 1.0;
      afStack_2bc[0] = 1.0;
      fVar8 = (float10)fpatan((float10)fStack_268 * (float10)local_288[1] +
                              (float10)fStack_264 * (float10)local_288[2] +
                              (float10)local_288[0] * fVar8,
                              (float10)local_23c[0] * (float10)local_2d8[0] +
                              (float10)local_23c[1] * (float10)local_2d8[1] +
                              (float10)local_23c[2] * (float10)local_2d8[2]);
      afStack_184[1] = fStack_268;
      afStack_184[2] = fStack_264;
      FUN_009e5f50(afStack_2bc,(float)(fVar8 / (float10)param_2[0x33]));
      iVar3 = 0;
      do {
        iVar4 = iVar3 + 4;
        *(undefined4 *)((int)afStack_13c + iVar3) = *(undefined4 *)((int)afStack_2bc + iVar3);
        *(undefined4 *)((int)afStack_13c + iVar3 + 0xc) =
             *(undefined4 *)((int)afStack_2bc + iVar3 + 0xc);
        *(undefined4 *)((int)afStack_13c + iVar3 + 0x18) =
             *(undefined4 *)((int)afStack_2bc + iVar3 + 0x18);
        iVar3 = iVar4;
      } while (iVar4 < 0xc);
      iVar3 = *(int *)(param_2[1] + 8);
      if (iVar3 != *(int *)(*param_2 + 8)) {
        do {
          fVar10 = *(float *)(iVar3 + 0x274);
          fVar9 = *(float *)(iVar3 + 0x278);
          fVar16 = *(float *)(iVar3 + 0x270);
          fVar11 = *(float *)(iVar3 + 0x27c);
          fStack_1b8 = fVar9 * fVar10;
          fStack_268 = fVar10 * fVar16;
          fStack_264 = fVar16 * fVar16;
          afStack_13c[9] = 1.0 - (fVar9 * fVar9 + fVar10 * fVar10) * 2.0;
          afStack_13c[10] = (fStack_268 - fVar11 * fVar9) * 2.0;
          afStack_13c[0xb] = (fVar11 * fVar10 + fVar9 * fVar16) * 2.0;
          afStack_13c[0xc] = (fVar11 * fVar9 + fStack_268) * 2.0;
          fStack_108 = 1.0 - (fVar9 * fVar9 + fStack_264) * 2.0;
          fStack_104 = (fStack_1b8 - fVar11 * fVar16) * 2.0;
          fStack_100 = (fVar9 * fVar16 - fVar11 * fVar10) * 2.0;
          fStack_fc = (fVar11 * fVar16 + fStack_1b8) * 2.0;
          fStack_f8 = 1.0 - (fVar10 * fVar10 + fStack_264) * 2.0;
          FUN_009e5c30(&fStack_160,afStack_13c + 9,afStack_13c);
          fVar10 = *(float *)(iVar3 + 0x1a0);
          fVar9 = *(float *)(iVar3 + 0x19c);
          fVar16 = *(float *)(iVar3 + 0x1a4);
          fStack_1ac = *(float *)(iVar3 + 0x1a8);
          fStack_1c0 = fStack_1ac * fVar10;
          fStack_1e4 = 1.0 - (fVar10 * fVar10 + fVar16 * fVar16) * 2.0;
          fStack_1cc = (fVar16 * fVar9 - fStack_1c0) * 2.0;
          fStack_1d8 = (fVar10 * fVar9 + fStack_1ac * fVar16) * 2.0;
          fVar11 = (fVar10 * fVar9 - fStack_1ac * fVar16) * 2.0;
          fVar12 = (fVar16 * fVar9 + fStack_1c0) * 2.0;
          fStack_1d4 = 1.0 - (fVar9 * fVar9 + fVar16 * fVar16) * 2.0;
          fStack_1c8 = (fVar16 * fVar10 + fStack_1ac * fVar9) * 2.0;
          fVar16 = (fVar16 * fVar10 - fStack_1ac * fVar9) * 2.0;
          fStack_1c4 = 1.0 - (fVar9 * fVar9 + fVar10 * fVar10) * 2.0;
          fStack_d8 = fStack_148 * fVar12 + fStack_154 * fVar11 + fStack_160 * fStack_1e4;
          fStack_d4 = fStack_144 * fVar12 + fStack_150 * fVar11 + fStack_15c * fStack_1e4;
          fStack_cc = fStack_148 * fVar16 + fStack_154 * fStack_1d4 + fStack_1d8 * fStack_160;
          fStack_d0 = fStack_140 * fVar12 + fStack_14c * fVar11 + fStack_158 * fStack_1e4;
          fStack_c8 = fStack_144 * fVar16 + fStack_150 * fStack_1d4 + fStack_15c * fStack_1d8;
          fStack_c4 = fStack_140 * fVar16 + fStack_14c * fStack_1d4 + fStack_158 * fStack_1d8;
          fStack_c0 = fStack_148 * fStack_1c4 + fStack_154 * fStack_1c8 + fStack_1cc * fStack_160;
          fStack_bc = fStack_144 * fStack_1c4 + fStack_150 * fStack_1c8 + fStack_15c * fStack_1cc;
          fStack_b8 = fStack_140 * fStack_1c4 + fStack_14c * fStack_1c8 + fStack_158 * fStack_1cc;
          local_1a8 = fStack_d0 * fVar12 + fStack_d4 * fVar11 + fStack_d8 * fStack_1e4;
          local_1a0 = fStack_d0 * fStack_1c4 + fStack_d4 * fStack_1c8 + fStack_1cc * fStack_d8;
          fStack_1a4 = fStack_d0 * fVar16 + fStack_d4 * fStack_1d4 + fStack_1d8 * fStack_d8;
          fVar13 = fStack_c4 * fVar16 + fStack_c8 * fStack_1d4 + fStack_cc * fStack_1d8;
          local_194 = fStack_c4 * fStack_1c4 + fStack_c8 * fStack_1c8 + fStack_cc * fStack_1cc;
          fVar14 = fStack_c4 * fVar12 + fStack_c8 * fVar11 + fStack_cc * fStack_1e4;
          fVar10 = fStack_b8 * fVar12 + fStack_bc * fVar11 + fStack_c0 * fStack_1e4;
          local_18c = fStack_b8 * fVar16 + fStack_bc * fStack_1d4 + fStack_c0 * fStack_1d8;
          afStack_184[0] = *(float *)(iVar3 + 0x1b0) - *(float *)(iVar3 + 0x264);
          fVar9 = *(float *)(iVar3 + 0x1b8) - *(float *)(iVar3 + 0x26c);
          fVar16 = *(float *)(iVar3 + 0x1b4) - *(float *)(iVar3 + 0x268);
          local_188 = fStack_b8 * fStack_1c4 + fStack_bc * fStack_1c8 + fStack_c0 * fStack_1cc;
          fStack_26c = fVar9 * local_194 + fVar16 * fVar13;
          *(float *)(iVar3 + 0x1b4) =
               *(float *)(iVar3 + 0x268) + fStack_26c + fVar14 * afStack_184[0];
          *(float *)(iVar3 + 0x1b0) =
               afStack_184[0] * local_1a8 + fVar9 * local_1a0 + fVar16 * fStack_1a4 +
               *(float *)(iVar3 + 0x264);
          *(float *)(iVar3 + 0x1b8) =
               *(float *)(iVar3 + 0x26c) +
               fVar9 * local_188 + fVar16 * local_18c + fVar10 * afStack_184[0];
          fStack_b4 = *(float *)(iVar3 + 400) - *(float *)(iVar3 + 0x264);
          fVar16 = *(float *)(iVar3 + 0x194) - *(float *)(iVar3 + 0x268);
          fVar9 = *(float *)(iVar3 + 0x198) - *(float *)(iVar3 + 0x26c);
          *(float *)(iVar3 + 400) =
               fVar9 * local_1a0 + fVar16 * fStack_1a4 + fStack_b4 * local_1a8 +
               *(float *)(iVar3 + 0x264);
          *(float *)(iVar3 + 0x194) =
               *(float *)(iVar3 + 0x268) + fVar9 * local_194 + fVar16 * fVar13 + fVar14 * fStack_b4;
          *(float *)(iVar3 + 0x198) =
               *(float *)(iVar3 + 0x26c) +
               fVar9 * local_188 + fVar16 * local_18c + fVar10 * fStack_b4;
          puVar5 = (undefined4 *)FUN_009a4f10(local_2d8 + 3,&fStack_d8);
          *(undefined4 *)(iVar3 + 0x19c) = *puVar5;
          *(undefined4 *)(iVar3 + 0x1a0) = puVar5[1];
          *(undefined4 *)(iVar3 + 0x1a4) = puVar5[2];
          *(undefined4 *)(iVar3 + 0x1a8) = puVar5[3];
          afStack_13c[9] =
               afStack_2bc[6] * afStack_13c[2] + afStack_2bc[3] * afStack_13c[1] +
               afStack_13c[0] * afStack_2bc[0];
          afStack_13c[10] =
               afStack_2bc[7] * afStack_13c[2] + afStack_13c[1] * afStack_2bc[4] +
               afStack_2bc[1] * afStack_13c[0];
          afStack_13c[0xb] =
               afStack_2bc[5] * afStack_13c[1] + afStack_13c[2] * afStack_2bc[8] +
               afStack_2bc[2] * afStack_13c[0];
          fStack_108 = afStack_13c[5] * afStack_2bc[7] + afStack_13c[3] * afStack_2bc[1] +
                       afStack_13c[4] * afStack_2bc[4];
          fStack_104 = afStack_13c[4] * afStack_2bc[5] + afStack_13c[3] * afStack_2bc[2] +
                       afStack_13c[5] * afStack_2bc[8];
          fStack_100 = afStack_13c[8] * afStack_2bc[6] + afStack_13c[7] * afStack_2bc[3] +
                       afStack_13c[6] * afStack_2bc[0];
          afStack_13c[0xc] =
               afStack_13c[5] * afStack_2bc[6] + afStack_13c[4] * afStack_2bc[3] +
               afStack_13c[3] * afStack_2bc[0];
          fStack_fc = afStack_13c[8] * afStack_2bc[7] + afStack_13c[6] * afStack_2bc[1] +
                      afStack_13c[7] * afStack_2bc[4];
          fStack_f8 = afStack_13c[7] * afStack_2bc[5] + afStack_13c[6] * afStack_2bc[2] +
                      afStack_13c[8] * afStack_2bc[8];
          iVar3 = *(int *)(iVar3 + 8);
          iVar4 = *param_2;
          pfVar1 = afStack_13c + 9;
          pfVar7 = afStack_13c;
          for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
            *pfVar7 = *pfVar1;
            pfVar1 = pfVar1 + 1;
            pfVar7 = pfVar7 + 1;
          }
        } while (iVar3 != *(int *)(iVar4 + 8));
        return;
      }
    }
  }
  return;
}
#undef local_2dc
#undef local_2d8
#undef local_2c8
#undef local_2c4
#undef local_2c0
#undef afStack_2bc
#undef local_294
#undef local_290
#undef local_28c
#undef local_288
#undef local_278
#undef local_274
#undef local_270
#undef fStack_26c
#undef fStack_268
#undef fStack_264
#undef local_260
#undef local_244
#undef local_240
#undef local_23c
#undef local_22c
#undef local_228
#undef local_224
#undef local_220
#undef local_21c
#undef local_218
#undef local_214
#undef local_210
#undef local_20c
#undef local_208
#undef local_204
#undef local_200
#undef local_1fc
#undef local_1f8
#undef local_1f4
#undef fStack_1e4
#undef fStack_1d8
#undef fStack_1d4
#undef fStack_1cc
#undef fStack_1c8
#undef fStack_1c4
#undef fStack_1c0
#undef local_1bc
#undef fStack_1b8
#undef local_1b4
#undef local_1b0
#undef fStack_1ac
#undef local_1a8
#undef fStack_1a4
#undef local_1a0
#undef local_194
#undef local_18c
#undef local_188
#undef afStack_184
#undef fStack_174
#undef fStack_170
#undef fStack_16c
#undef fStack_168
#undef fStack_164
#undef fStack_160
#undef fStack_15c
#undef fStack_158
#undef fStack_154
#undef fStack_150
#undef fStack_14c
#undef fStack_148
#undef fStack_144
#undef fStack_140
#undef afStack_13c
#undef fStack_108
#undef fStack_104
#undef fStack_100
#undef fStack_fc
#undef fStack_f8
#undef fStack_f4
#undef fStack_f0
#undef fStack_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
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
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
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
#undef fStack_24
#undef fStack_20
#undef fStack_18
#undef fStack_14
#undef fStack_8
