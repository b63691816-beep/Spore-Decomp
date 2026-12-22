/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00f885b0 @ 0x00f885b0 (SporeApp(V2).c:1833370) [ci_lift, unknown_ret]
undefined4 FUN_00f885b0_ghidra(float *param_1, uint param_2)
{
  *param_1 = (float)(param_2 & 0xff);
  param_1[1] = (float)(param_2 >> 8 & 0xff);
  param_1[2] = (float)(param_2 >> 0x10 & 0xff);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f885f0 @ 0x00f885f0 (SporeApp(V2).c:1833383) [ci_lift, unknown_ret]
undefined4 FUN_00f885f0_ghidra(float *param_1, uint param_2)
{
  *param_1 = (float)(param_2 & 0xff);
  param_1[1] = (float)(param_2 >> 8 & 0xff);
  param_1[2] = (float)(param_2 >> 0x10 & 0xff);
  param_1[3] = (float)(param_2 >> 0x18);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f88650 @ 0x00f88650 (SporeApp(V2).c:1833395) [frame]
float10 FUN_00f88650(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x78);
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  uint *puVar14;
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  local_48 = param_2[2];
  fVar12 = (float)*(int *)(param_1 + 8);
  if (*(int *)(param_1 + 8) < 0) {
    fVar12 = fVar12 + 4.2949673e+09;
  }
  local_20 = *param_2 * fVar12 - 0.5;
  local_10 = param_2[1] * fVar12 - 0.5;
  local_44 = (uint)ROUND(local_20);
  if (local_20 < (float)(int)local_44) {
    local_44 = local_44 - 1;
  }
  local_34 = (uint)ROUND(local_10);
  if (local_10 < (float)(int)local_34) {
    local_34 = local_34 - 1;
  }
  local_50 = local_44 + 1;
  uVar7 = ~(*(int *)(param_1 + 8) - 1U);
  uVar8 = local_50 | local_34;
  local_4c = local_34 + 1;
  fVar12 = local_20 - (float)(int)local_44;
  uVar9 = local_34 | local_44;
  fVar13 = local_10 - (float)(int)local_34;
  local_40 = local_4c;
  local_3c = local_48;
  local_38 = local_50;
  local_30 = local_48;
  local_2c = local_44;
  local_28 = local_34;
  local_24 = local_48;
  switch((-(((local_4c | local_44 + 1) & uVar7) != 0) & 8U) + ((uVar9 & uVar7) != 0) +
         (-(((local_4c | local_44) & uVar7) != 0) & 4U) + (-((uVar8 & uVar7) != 0) & 2U)) {
  case 0: ;
    iVar3 = *(int *)(param_1 + 8);
    iVar1 = *(int *)(param_1 + 0x10);
    iVar2 = iVar3 * (int)local_48;
    iVar5 = (local_34 + iVar2) * iVar3;
    local_74 = (float)*(byte *)(iVar1 + 3 + (iVar5 + local_44) * 4);
    local_70 = (float)*(byte *)(iVar1 + 3 + (iVar5 + local_50) * 4);
    local_6c = (float)*(byte *)(iVar1 + 3 + ((local_4c + iVar2) * iVar3 + local_44) * 4);
    local_78 = (float)*(byte *)(iVar1 + 3 + ((iVar2 + local_4c) * iVar3 + local_50) * 4);
    break;
  default: ;
    return (float10)0;
  case 3: ;
    if ((uVar9 & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_24,&local_2c,(int *)&local_28,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    if ((~(iVar3 - 1U) & (local_34 | local_38)) == 0) goto LAB_00f888be;
    puVar14 = &local_34;
    puVar6 = &local_38;
    pfVar4 = &local_30;
    goto LAB_00f888a3;
  case 5: ;
    if ((uVar9 & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_24,&local_2c,(int *)&local_28,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    if (((local_40 | local_44) & ~(iVar3 - 1U)) != 0) {
      puVar14 = &local_40;
      puVar6 = &local_44;
      pfVar4 = &local_3c;
      goto LAB_00f888a3;
    }
    goto LAB_00f888be;
  case 7: ;
    local_78 = (float)*(byte *)(*(int *)(param_1 + 0x10) + 3 +
                               ((*(int *)(param_1 + 8) * (int)local_48 + local_4c) *
                                *(int *)(param_1 + 8) + local_50) * 4);
    if ((uVar8 & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_30,&local_38,(int *)&local_34,(int *)0x0,
                   (int *)0x0);
    }
    if (((local_40 | local_44) & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_3c,&local_44,(int *)&local_40,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    local_6c = (float)*(byte *)(*(int *)(param_1 + 0x10) + 3 +
                               (((int)local_3c * iVar3 + local_40) * iVar3 + local_44) * 4);
    local_70 = (float)*(byte *)(*(int *)(param_1 + 0x10) + 3 +
                               (((int)local_30 * iVar3 + local_34) * iVar3 + local_38) * 4);
    local_74 = (local_78 + local_6c + local_70) * 0.33333334;
    break;
  case 10: ;
    iVar3 = *(int *)(param_1 + 8);
    if ((uVar8 & ~(iVar3 - 1U)) != 0) {
      puVar14 = &local_34;
      puVar6 = &local_38;
      pfVar4 = &local_30;
LAB_00f88966: ;
      FUN_00684ca0(iVar3,(uint *)pfVar4,puVar6,(int *)puVar14,(int *)0x0,(int *)0x0);
    }
    goto LAB_00f88981;
  case 0xb: ;
    local_6c = (float)*(byte *)(*(int *)(param_1 + 0x10) + 3 +
                               ((*(int *)(param_1 + 8) * (int)local_48 + local_4c) *
                                *(int *)(param_1 + 8) + local_44) * 4);
    if ((uVar9 & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_24,&local_2c,(int *)&local_28,(int *)0x0,
                   (int *)0x0);
    }
    if (((local_4c | local_50) & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_48,&local_50,(int *)&local_4c,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    local_78 = (float)*(byte *)(*(int *)(param_1 + 0x10) + 3 +
                               (((int)local_48 * iVar3 + local_4c) * iVar3 + local_50) * 4);
    local_74 = (float)*(byte *)(*(int *)(param_1 + 0x10) + 3 +
                               (((int)local_24 * iVar3 + local_28) * iVar3 + local_2c) * 4);
    local_70 = (local_78 + local_6c + local_74) * 0.33333334;
    break;
  case 0xc: ;
    iVar3 = *(int *)(param_1 + 8);
    if (((local_4c | local_44) & ~(iVar3 - 1U)) != 0) {
      puVar14 = &local_40;
      puVar6 = &local_44;
      pfVar4 = &local_3c;
      goto LAB_00f88966;
    }
LAB_00f88981: ;
    iVar3 = *(int *)(param_1 + 8);
    if (((local_4c | local_50) & ~(iVar3 - 1U)) != 0) {
      puVar14 = &local_4c;
      puVar6 = &local_50;
      pfVar4 = &local_48;
LAB_00f888a3: ;
      FUN_00684ca0(iVar3,(uint *)pfVar4,puVar6,(int *)puVar14,(int *)0x0,(int *)0x0);
    }
LAB_00f888be: ;
    iVar3 = *(int *)(param_1 + 8);
    iVar1 = *(int *)(param_1 + 0x10);
    local_74 = (float)*(byte *)(iVar1 + 3 +
                               (((int)local_24 * iVar3 + local_28) * iVar3 + local_2c) * 4);
    local_70 = (float)*(byte *)(iVar1 + 3 +
                               (((int)local_30 * iVar3 + local_34) * iVar3 + local_38) * 4);
    local_6c = (float)*(byte *)(iVar1 + 3 +
                               (((int)local_3c * iVar3 + local_40) * iVar3 + local_44) * 4);
    local_78 = (float)*(byte *)(iVar1 + 3 +
                               (((int)local_48 * iVar3 + local_4c) * iVar3 + local_50) * 4);
    break;
  case 0xd: ;
    local_70 = (float)*(byte *)(*(int *)(param_1 + 0x10) + 3 +
                               ((*(int *)(param_1 + 8) * (int)local_48 + local_34) *
                                *(int *)(param_1 + 8) + local_50) * 4);
    if ((uVar9 & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_24,&local_2c,(int *)&local_28,(int *)0x0,
                   (int *)0x0);
    }
    if (((local_4c | local_50) & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_48,&local_50,(int *)&local_4c,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    local_78 = (float)*(byte *)(*(int *)(param_1 + 0x10) + 3 +
                               (((int)local_48 * iVar3 + local_4c) * iVar3 + local_50) * 4);
    local_74 = (float)*(byte *)(*(int *)(param_1 + 0x10) + 3 +
                               (((int)local_24 * iVar3 + local_28) * iVar3 + local_2c) * 4);
    local_6c = (local_78 + local_70 + local_74) * 0.33333334;
    break;
  case 0xe: ;
    local_74 = (float)*(byte *)(*(int *)(param_1 + 0x10) + 3 +
                               ((*(int *)(param_1 + 8) * (int)local_48 + local_34) *
                                *(int *)(param_1 + 8) + local_44) * 4);
    if ((uVar8 & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_30,&local_38,(int *)&local_34,(int *)0x0,
                   (int *)0x0);
    }
    if (((local_40 | local_44) & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_3c,&local_44,(int *)&local_40,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    local_6c = (float)*(byte *)(*(int *)(param_1 + 0x10) + 3 +
                               (((int)local_3c * iVar3 + local_40) * iVar3 + local_44) * 4);
    local_70 = (float)*(byte *)(*(int *)(param_1 + 0x10) + 3 +
                               (((int)local_30 * iVar3 + local_34) * iVar3 + local_38) * 4);
    local_78 = (local_6c + local_70 + local_74) * 0.33333334;
  }
  fVar10 = (float10)fVar12;
  fVar11 = (float10)1 - fVar10;
  return ((fVar11 * (float10)local_6c + (float10)local_78 * fVar10) * (float10)fVar13 +
         ((float10)local_70 * fVar10 + fVar11 * (float10)local_74) * ((float10)1 - (float10)fVar13))
         * (float10)0.003921569;
}
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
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
#undef local_10

// FUN_00f88eb0 @ 0x00f88eb0 (SporeApp(V2).c:1833624) [ci_lift, frame, unknown_ret]
#undef _DAT_015b0f84
#undef _DAT_015b0f88
#undef _DAT_015b0f8c
#define _DAT_015b0f84 (*(undefined4 *)GIMG(0x15b0f84))
#define _DAT_015b0f88 (*(undefined4 *)GIMG(0x15b0f88))
#define _DAT_015b0f8c (*(undefined4 *)GIMG(0x15b0f8c))
undefined4 FUN_00f88eb0_ghidra(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x210);
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
#define local_20c GHIDRA_FVAR(uint, 0x20c)
#define local_208 GHIDRA_FVAR(uint, 0x208)
#define local_204 GHIDRA_FVAR(float, 0x204)
#define local_200 GHIDRA_FVAR(uint, 0x200)
#define local_1fc GHIDRA_FVAR(uint, 0x1fc)
#define local_1f8 GHIDRA_FVAR(float, 0x1f8)
#define local_1f4 GHIDRA_FVAR(uint, 0x1f4)
#define local_1f0 GHIDRA_FVAR(uint, 0x1f0)
#define local_1ec GHIDRA_FVAR(float, 0x1ec)
#define local_1e8 GHIDRA_FVAR(uint, 0x1e8)
#define local_1e4 GHIDRA_FVAR(uint, 0x1e4)
#define local_1e0 GHIDRA_FVAR(float, 0x1e0)
#define local_1dc GHIDRA_FVAR(float, 0x1dc)
#define local_1d8 GHIDRA_FVAR(float, 0x1d8)
#define local_1d4 GHIDRA_FVAR(float, 0x1d4)
#define local_1d0 GHIDRA_FVAR(float, 0x1d0)
#define local_1cc GHIDRA_FVAR(float, 0x1cc)
#define local_1c8 GHIDRA_FVAR(float, 0x1c8)
#define local_1c4 GHIDRA_FVAR(float, 0x1c4)
#define local_1c0 GHIDRA_FVAR(float, 0x1c0)
#define local_1bc GHIDRA_FVAR(float, 0x1bc)
#define local_1b8 GHIDRA_FVAR(float, 0x1b8)
#define local_1b4 GHIDRA_FVAR(float, 0x1b4)
#define local_1b0 GHIDRA_FVAR(float, 0x1b0)
#define local_1ac GHIDRA_FVAR(uint, 0x1ac)
#define local_1a8 GHIDRA_FVAR(uint, 0x1a8)
#define local_1a0 GHIDRA_FVAR(uint, 0x1a0)
#define local_19c GHIDRA_FVAR(uint, 0x19c)
#define local_198 GHIDRA_FVAR(uint, 0x198)
#define local_194 GHIDRA_FVAR(float, 0x194)
#define local_190 GHIDRA_FVAR(float, 0x190)
#define local_18c GHIDRA_FVAR(uint, 0x18c)
#define local_188 GHIDRA_FARR(float, [4], 0x188)
#define local_178 GHIDRA_FARR(float, [4], 0x178)
#define local_168 GHIDRA_FARR(float, [3], 0x168)
#define local_15c GHIDRA_FARR(float, [3], 0x15c)
#define local_150 GHIDRA_FARR(float, [3], 0x150)
#define local_144 GHIDRA_FARR(float, [3], 0x144)
#define local_138 GHIDRA_FARR(float, [3], 0x138)
#define local_12c GHIDRA_FARR(float, [3], 0x12c)
#define local_120 GHIDRA_FARR(float, [3], 0x120)
#define local_114 GHIDRA_FARR(float, [3], 0x114)
#define local_108 GHIDRA_FARR(float, [3], 0x108)
#define local_fc GHIDRA_FARR(float, [3], 0xfc)
#define local_f0 GHIDRA_FARR(float, [3], 0xf0)
#define local_e4 GHIDRA_FARR(float, [3], 0xe4)
#define local_d8 GHIDRA_FARR(float, [3], 0xd8)
#define local_cc GHIDRA_FARR(float, [3], 0xcc)
#define local_c0 GHIDRA_FARR(float, [3], 0xc0)
#define local_b4 GHIDRA_FARR(float, [3], 0xb4)
#define local_a8 GHIDRA_FARR(float, [3], 0xa8)
#define local_9c GHIDRA_FARR(float, [3], 0x9c)
#define local_90 GHIDRA_FARR(float, [3], 0x90)
#define local_84 GHIDRA_FARR(float, [3], 0x84)
#define local_78 GHIDRA_FARR(float, [3], 0x78)
#define local_6c GHIDRA_FARR(float, [3], 0x6c)
#define local_60 GHIDRA_FARR(float, [3], 0x60)
#define local_54 GHIDRA_FARR(float, [3], 0x54)
#define local_48 GHIDRA_FARR(float, [3], 0x48)
#define local_3c GHIDRA_FARR(float, [3], 0x3c)
#define local_30 GHIDRA_FARR(float, [3], 0x30)
#define local_24 GHIDRA_FARR(float, [3], 0x24)
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  fVar8 = (float)*(int *)((int)this + 8);
  fVar7 = param_2[2];
  piVar1 = (int *)((int)this + 8);
  if (*piVar1 < 0) {
    fVar8 = fVar8 + 4.2949673e+09;
  }
  local_188[0] = fVar8 * *param_2 - 0.5;
  local_178[0] = param_2[1] * fVar8 - 0.5;
  local_200 = (uint)ROUND(local_188[0]);
  if (local_188[0] < (float)(int)local_200) {
    local_200 = local_200 - 1;
  }
  local_1f0 = (uint)ROUND(local_178[0]);
  if (local_178[0] < (float)(int)local_1f0) {
    local_1f0 = local_1f0 - 1;
  }
  local_20c = local_200 + 1;
  local_18c = ~(*piVar1 - 1U);
  local_19c = local_20c | local_1f0;
  local_208 = local_1f0 + 1;
  local_190 = local_188[0] - (float)(int)local_200;
  local_1ac = local_208 | local_200;
  local_198 = local_1f0 | local_200;
  local_194 = local_178[0] - (float)(int)local_1f0;
  local_204 = fVar7;
  local_1fc = local_208;
  local_1f8 = fVar7;
  local_1f4 = local_20c;
  local_1ec = fVar7;
  local_1e8 = local_200;
  local_1e4 = local_1f0;
  local_1e0 = fVar7;
  local_1a8 = local_200;
  local_1a0 = local_1f0;
  switch((-(((local_208 | local_200 + 1) & local_18c) != 0) & 8U) + ((local_198 & local_18c) != 0) +
         (-((local_1ac & local_18c) != 0) & 4U) + (-((local_19c & local_18c) != 0) & 2U)) {
  case 0: ;
    iVar5 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885b0(local_30,*(uint *)(iVar5 + ((*piVar1 * (int)fVar7 + local_1f0) *
                                                               *piVar1 + local_200) * 4));
    local_1c4 = *pfVar3;
    local_1c0 = pfVar3[1];
    local_1bc = pfVar3[2];
    pfVar3 = (float *)FUN_00f885b0(local_24,*(uint *)(iVar5 + ((*piVar1 * (int)fVar7 + local_1a0) *
                                                               *piVar1 + local_1f4) * 4));
    local_1b8 = *pfVar3;
    local_1b4 = pfVar3[1];
    local_1b0 = pfVar3[2];
    pfVar2 = (float *)FUN_00f885b0(local_c,*(uint *)(iVar5 + ((*piVar1 * (int)fVar7 + local_1fc) *
                                                              *piVar1 + local_1a8) * 4));
    local_1dc = *pfVar2;
    local_1d8 = pfVar2[1];
    iVar6 = *piVar1;
    iVar4 = iVar6 * (int)fVar7;
    pfVar3 = local_150;
    goto LAB_00f890fb;
  default: ;
    *param_1 = DAT_016c9bc8;
    param_1[1] = DAT_016c9bcc;
    param_1[2] = DAT_016c9bd0;
    return GHIDRA_UNKNOWN_RET;
  case 3: ;
    if ((local_198 & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_1e0,&local_1e8,(int *)&local_1e4,(int *)0x0,(int *)0x0);
    }
    if ((~(*piVar1 - 1U) & (local_1f4 | local_1f0)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_1ec,&local_1f4,(int *)&local_1f0,(int *)0x0,(int *)0x0);
    }
    fVar8 = local_1f8;
    fVar7 = local_204;
    iVar5 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885b0(local_a8,*(uint *)(iVar5 + (((int)local_1e0 * *piVar1 + local_1e4
                                                               ) * *piVar1 + local_1e8) * 4));
    local_1c4 = *pfVar3;
    local_1c0 = pfVar3[1];
    local_1bc = pfVar3[2];
    pfVar3 = (float *)FUN_00f885b0(local_138,
                                   *(uint *)(iVar5 + ((*piVar1 * (int)local_1ec + local_1f0) *
                                                      *piVar1 + local_1f4) * 4));
    local_1b8 = *pfVar3;
    local_1b4 = pfVar3[1];
    local_1b0 = pfVar3[2];
    pfVar2 = (float *)FUN_00f885b0(local_168,
                                   *(uint *)(iVar5 + ((*piVar1 * (int)fVar8 + local_1fc) * *piVar1 +
                                                     local_200) * 4));
    local_1dc = *pfVar2;
    local_1d8 = pfVar2[1];
    iVar6 = *piVar1;
    iVar4 = iVar6 * (int)fVar7;
    pfVar3 = local_120;
    goto LAB_00f890fb;
  case 5: ;
    if ((local_198 & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_1e0,&local_1e8,(int *)&local_1e4,(int *)0x0,(int *)0x0);
    }
    if ((~(*piVar1 - 1U) & (local_200 | local_1fc)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_1f8,&local_200,(int *)&local_1fc,(int *)0x0,(int *)0x0);
    }
    fVar8 = local_1f8;
    fVar7 = local_204;
    iVar5 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885b0(local_78,*(uint *)(iVar5 + ((*piVar1 * (int)local_1e0 + local_1e4
                                                               ) * *piVar1 + local_1e8) * 4));
    local_1c4 = *pfVar3;
    local_1c0 = pfVar3[1];
    local_1bc = pfVar3[2];
    pfVar3 = (float *)FUN_00f885b0(local_d8,*(uint *)(iVar5 + ((*piVar1 * (int)local_1ec + local_1f0
                                                               ) * *piVar1 + local_1f4) * 4));
    local_1b8 = *pfVar3;
    local_1b4 = pfVar3[1];
    local_1b0 = pfVar3[2];
    pfVar3 = (float *)FUN_00f885b0(local_18,*(uint *)(iVar5 + (((int)fVar8 * *piVar1 + local_1fc) *
                                                               *piVar1 + local_200) * 4));
    local_1dc = *pfVar3;
    local_1d8 = pfVar3[1];
    local_1d4 = pfVar3[2];
    uVar11 = *(uint *)(iVar5 + (((int)fVar7 * *piVar1 + local_208) * *piVar1 + local_20c) * 4);
    pfVar3 = local_c0;
    goto LAB_00f89112;
  case 7: ;
    pfVar3 = (float *)FUN_00f885b0(local_3c,*(uint *)(*(int *)((int)this + 0x10) +
                                                     ((*piVar1 * (int)fVar7 + local_208) * *piVar1 +
                                                     local_20c) * 4));
    local_1d0 = *pfVar3;
    local_1cc = pfVar3[1];
    local_1c8 = pfVar3[2];
    if ((local_19c & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_1ec,&local_1f4,(int *)&local_1f0,(int *)0x0,(int *)0x0);
      fVar7 = local_1f8;
    }
    if (((local_200 | local_1fc) & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_1f8,&local_200,(int *)&local_1fc,(int *)0x0,(int *)0x0);
      fVar7 = local_1f8;
    }
    iVar5 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885b0(local_178,
                                   *(uint *)(iVar5 + ((*piVar1 * (int)local_1ec + local_1f0) *
                                                      *piVar1 + local_1f4) * 4));
    local_1b8 = *pfVar3;
    local_1b4 = pfVar3[1];
    local_1b0 = pfVar3[2];
    pfVar3 = (float *)FUN_00f885b0(local_188,
                                   *(uint *)(iVar5 + ((*piVar1 * (int)fVar7 + local_1fc) * *piVar1 +
                                                     local_200) * 4));
    local_1dc = *pfVar3;
    local_1d8 = pfVar3[1];
    local_1d4 = pfVar3[2];
    local_1c4 = (local_1dc + local_1b8 + local_1d0) * 0.33333334;
    local_1c0 = (local_1d8 + local_1b4 + local_1cc) * 0.33333334;
    local_1bc = (local_1d4 + local_1b0 + local_1c8) * 0.33333334;
    break;
  case 10: ;
    if ((local_19c & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_1ec,&local_1f4,(int *)&local_1f0,(int *)0x0,(int *)0x0);
    }
    if ((~(*piVar1 - 1U) & (local_20c | local_208)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_204,&local_20c,(int *)&local_208,(int *)0x0,(int *)0x0);
    }
    fVar8 = local_1f8;
    fVar7 = local_204;
    iVar5 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885b0(local_60,*(uint *)(iVar5 + (((int)local_1e0 * *piVar1 + local_1e4
                                                               ) * *piVar1 + local_1e8) * 4));
    local_1c4 = *pfVar3;
    local_1c0 = pfVar3[1];
    local_1bc = pfVar3[2];
    pfVar3 = (float *)FUN_00f885b0(local_15c,
                                   *(uint *)(iVar5 + (((int)local_1ec * *piVar1 + local_1f0) *
                                                      *piVar1 + local_1f4) * 4));
    local_1b8 = *pfVar3;
    local_1b4 = pfVar3[1];
    local_1b0 = pfVar3[2];
    pfVar3 = (float *)FUN_00f885b0(local_144,
                                   *(uint *)(iVar5 + (((int)fVar8 * *piVar1 + local_1fc) * *piVar1 +
                                                     local_200) * 4));
    local_1dc = *pfVar3;
    local_1d8 = pfVar3[1];
    local_1d4 = pfVar3[2];
    pfVar3 = (float *)FUN_00f885b0(local_12c,
                                   *(uint *)(iVar5 + (((int)fVar7 * *piVar1 + local_208) * *piVar1 +
                                                     local_20c) * 4));
    local_1d0 = *pfVar3;
    local_1cc = pfVar3[1];
    local_1c8 = pfVar3[2];
    break;
  case 0xb: ;
    pfVar3 = (float *)FUN_00f885b0(local_84,*(uint *)(*(int *)((int)this + 0x10) +
                                                     ((*piVar1 * (int)fVar7 + local_208) * *piVar1 +
                                                     local_200) * 4));
    local_1dc = *pfVar3;
    local_1d8 = pfVar3[1];
    local_1d4 = pfVar3[2];
    fVar8 = fVar7;
    if ((local_198 & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_1e0,&local_1e8,(int *)&local_1e4,(int *)0x0,(int *)0x0);
      fVar7 = local_204;
      fVar8 = local_1e0;
    }
    if (((local_20c | local_208) & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_204,&local_20c,(int *)&local_208,(int *)0x0,(int *)0x0);
      fVar7 = local_204;
      fVar8 = local_1e0;
    }
    iVar5 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885b0(local_6c,*(uint *)(iVar5 + (((int)fVar8 * *piVar1 + local_1e4) *
                                                               *piVar1 + local_1e8) * 4));
    local_1c4 = *pfVar3;
    local_1c0 = pfVar3[1];
    local_1bc = pfVar3[2];
    pfVar3 = (float *)FUN_00f885b0(local_54,*(uint *)(iVar5 + ((*piVar1 * (int)fVar7 + local_208) *
                                                               *piVar1 + local_20c) * 4));
    local_1d0 = *pfVar3;
    local_1cc = pfVar3[1];
    local_1c8 = pfVar3[2];
    local_1b8 = (local_1dc + local_1c4 + local_1d0) * 0.33333334;
    local_1b4 = (local_1d8 + local_1c0 + local_1cc) * 0.33333334;
    local_1b0 = (local_1d4 + local_1bc + local_1c8) * 0.33333334;
    break;
  case 0xc: ;
    if ((local_1ac & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_1f8,&local_200,(int *)&local_1fc,(int *)0x0,(int *)0x0);
    }
    if ((~(*piVar1 - 1U) & (local_20c | local_208)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_204,&local_20c,(int *)&local_208,(int *)0x0,(int *)0x0);
    }
    fVar8 = local_1f8;
    fVar7 = local_204;
    iVar5 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885b0(local_90,*(uint *)(iVar5 + (((int)local_1e0 * *piVar1 + local_1e4
                                                               ) * *piVar1 + local_1e8) * 4));
    local_1c4 = *pfVar3;
    local_1c0 = pfVar3[1];
    local_1bc = pfVar3[2];
    pfVar3 = (float *)FUN_00f885b0(local_108,
                                   *(uint *)(iVar5 + ((*piVar1 * (int)local_1ec + local_1f0) *
                                                      *piVar1 + local_1f4) * 4));
    local_1b8 = *pfVar3;
    local_1b4 = pfVar3[1];
    local_1b0 = pfVar3[2];
    pfVar2 = (float *)FUN_00f885b0(local_48,*(uint *)(iVar5 + ((*piVar1 * (int)fVar8 + local_1fc) *
                                                               *piVar1 + local_200) * 4));
    local_1dc = *pfVar2;
    local_1d8 = pfVar2[1];
    iVar6 = *piVar1;
    iVar4 = iVar6 * (int)fVar7;
    pfVar3 = local_f0;
LAB_00f890fb: ;
    local_1d4 = pfVar2[2];
    uVar11 = *(uint *)(iVar5 + ((iVar4 + local_208) * iVar6 + local_20c) * 4);
LAB_00f89112: ;
    pfVar3 = (float *)FUN_00f885b0(pfVar3,uVar11);
    local_1d0 = *pfVar3;
    local_1cc = pfVar3[1];
    local_1c8 = pfVar3[2];
    break;
  case 0xd: ;
    pfVar3 = (float *)FUN_00f885b0(local_cc,*(uint *)(*(int *)((int)this + 0x10) +
                                                     ((*piVar1 * (int)fVar7 + local_1f0) * *piVar1 +
                                                     local_20c) * 4));
    local_1b8 = *pfVar3;
    local_1b4 = pfVar3[1];
    local_1b0 = pfVar3[2];
    fVar8 = fVar7;
    if ((local_198 & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_1e0,&local_1e8,(int *)&local_1e4,(int *)0x0,(int *)0x0);
      fVar7 = local_204;
      fVar8 = local_1e0;
    }
    if (((local_20c | local_208) & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_204,&local_20c,(int *)&local_208,(int *)0x0,(int *)0x0);
      fVar7 = local_204;
      fVar8 = local_1e0;
    }
    iVar5 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885b0(local_b4,*(uint *)(iVar5 + (((int)fVar8 * *piVar1 + local_1e4) *
                                                               *piVar1 + local_1e8) * 4));
    local_1c4 = *pfVar3;
    local_1c0 = pfVar3[1];
    local_1bc = pfVar3[2];
    pfVar3 = (float *)FUN_00f885b0(local_9c,*(uint *)(iVar5 + ((*piVar1 * (int)fVar7 + local_208) *
                                                               *piVar1 + local_20c) * 4));
    local_1d0 = *pfVar3;
    local_1cc = pfVar3[1];
    local_1c8 = pfVar3[2];
    local_1dc = (local_1b8 + local_1c4 + local_1d0) * 0.33333334;
    local_1d8 = (local_1c0 + local_1b4 + local_1cc) * 0.33333334;
    local_1d4 = (local_1bc + local_1b0 + local_1c8) * 0.33333334;
    break;
  case 0xe: ;
    pfVar3 = (float *)FUN_00f885b0(local_114,
                                   *(uint *)(*(int *)((int)this + 0x10) +
                                            ((*piVar1 * (int)fVar7 + local_1f0) * *piVar1 +
                                            local_200) * 4));
    local_1c4 = *pfVar3;
    local_1c0 = pfVar3[1];
    local_1bc = pfVar3[2];
    if ((local_19c & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_1ec,&local_1f4,(int *)&local_1f0,(int *)0x0,(int *)0x0);
      fVar7 = local_1f8;
    }
    if ((~(*piVar1 - 1U) & (local_200 | local_1fc)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_1f8,&local_200,(int *)&local_1fc,(int *)0x0,(int *)0x0);
      fVar7 = local_1f8;
    }
    iVar5 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885b0(local_fc,*(uint *)(iVar5 + ((*piVar1 * (int)local_1ec + local_1f0
                                                               ) * *piVar1 + local_1f4) * 4));
    local_1b8 = *pfVar3;
    local_1b4 = pfVar3[1];
    local_1b0 = pfVar3[2];
    pfVar3 = (float *)FUN_00f885b0(local_e4,*(uint *)(iVar5 + ((*piVar1 * (int)fVar7 + local_1fc) *
                                                               *piVar1 + local_200) * 4));
    local_1dc = *pfVar3;
    local_1d8 = pfVar3[1];
    local_1d4 = pfVar3[2];
    local_1d0 = (local_1dc + local_1b8 + local_1c4) * 0.33333334;
    local_1cc = (local_1d8 + local_1c0 + local_1b4) * 0.33333334;
    local_1c8 = (local_1d4 + local_1bc + local_1b0) * 0.33333334;
  }
  fVar8 = 1.0 - local_190;
  fVar10 = 1.0 - local_194;
  fVar9 = (fVar10 * (fVar8 * local_1c0 + local_1b4 * local_190) +
          (fVar8 * local_1d8 + local_1cc * local_190) * local_194) * 0.007843138 - _DAT_015b0f88;
  fVar7 = (fVar10 * (fVar8 * local_1bc + local_1b0 * local_190) +
          (fVar8 * local_1d4 + local_1c8 * local_190) * local_194) * 0.007843138 - _DAT_015b0f8c;
  *param_1 = (fVar10 * (local_1c4 * fVar8 + local_1b8 * local_190) +
             (local_1dc * fVar8 + local_1d0 * local_190) * local_194) * 0.007843138 - _DAT_015b0f84;
  param_1[1] = fVar9;
  param_1[2] = fVar7;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_20c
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
#undef local_1c0
#undef local_1bc
#undef local_1b8
#undef local_1b4
#undef local_1b0
#undef local_1ac
#undef local_1a8
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_194
#undef local_190
#undef local_18c
#undef local_188
#undef local_178
#undef local_168
#undef local_15c
#undef local_150
#undef local_144
#undef local_138
#undef local_12c
#undef local_120
#undef local_114
#undef local_108
#undef local_fc
#undef local_f0
#undef local_e4
#undef local_d8
#undef local_cc
#undef local_c0
#undef local_b4
#undef local_a8
#undef local_9c
#undef local_90
#undef local_84
#undef local_78
#undef local_6c
#undef local_60
#undef local_54
#undef local_48
#undef local_3c
#undef local_30
#undef local_24
#undef local_18
#undef local_c
#undef _DAT_015b0f84
#undef _DAT_015b0f88
#undef _DAT_015b0f8c

// FUN_00f89e50 @ 0x00f89e50 (SporeApp(V2).c:1834037) [frame]
void FUN_00f89e50(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x298);
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  float fVar6;
#define local_298 GHIDRA_FVAR(uint, 0x298)
#define local_294 GHIDRA_FVAR(uint, 0x294)
#define local_290 GHIDRA_FVAR(float, 0x290)
#define local_28c GHIDRA_FVAR(uint, 0x28c)
#define local_288 GHIDRA_FVAR(uint, 0x288)
#define local_284 GHIDRA_FVAR(float, 0x284)
#define local_280 GHIDRA_FVAR(uint, 0x280)
#define local_27c GHIDRA_FVAR(uint, 0x27c)
#define local_278 GHIDRA_FVAR(float, 0x278)
#define local_274 GHIDRA_FVAR(float, 0x274)
#define local_270 GHIDRA_FVAR(float, 0x270)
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
#define local_238 GHIDRA_FVAR(float, 0x238)
#define local_234 GHIDRA_FVAR(uint, 0x234)
#define local_230 GHIDRA_FVAR(uint, 0x230)
#define local_22c GHIDRA_FARR(float, [2], 0x22c)
#define local_224 GHIDRA_FVAR(uint, 0x224)
#define local_21c GHIDRA_FVAR(uint, 0x21c)
#define local_218 GHIDRA_FVAR(uint, 0x218)
#define local_214 GHIDRA_FVAR(uint, 0x214)
#define local_210 GHIDRA_FVAR(uint, 0x210)
#define local_20c GHIDRA_FVAR(float, 0x20c)
#define local_208 GHIDRA_FVAR(float, 0x208)
#define local_204 GHIDRA_FVAR(uint, 0x204)
#define local_200 GHIDRA_FARR(float, [4], 0x200)
#define local_1f0 GHIDRA_FARR(float, [4], 0x1f0)
#define local_1e0 GHIDRA_FARR(float, [4], 0x1e0)
#define local_1d0 GHIDRA_FARR(float, [4], 0x1d0)
#define local_1c0 GHIDRA_FARR(float, [4], 0x1c0)
#define local_1b0 GHIDRA_FARR(float, [4], 0x1b0)
#define local_1a0 GHIDRA_FARR(float, [4], 0x1a0)
#define local_190 GHIDRA_FARR(float, [4], 0x190)
#define local_180 GHIDRA_FARR(float, [4], 0x180)
#define local_170 GHIDRA_FARR(float, [4], 0x170)
#define local_160 GHIDRA_FARR(float, [4], 0x160)
#define local_150 GHIDRA_FARR(float, [4], 0x150)
#define local_140 GHIDRA_FARR(float, [4], 0x140)
#define local_130 GHIDRA_FARR(float, [4], 0x130)
#define local_120 GHIDRA_FARR(float, [4], 0x120)
#define local_110 GHIDRA_FARR(float, [4], 0x110)
#define local_100 GHIDRA_FARR(float, [4], 0x100)
#define local_f0 GHIDRA_FARR(float, [4], 0xf0)
#define local_e0 GHIDRA_FARR(float, [4], 0xe0)
#define local_d0 GHIDRA_FARR(float, [4], 0xd0)
#define local_c0 GHIDRA_FARR(float, [4], 0xc0)
#define local_b0 GHIDRA_FARR(float, [4], 0xb0)
#define local_a0 GHIDRA_FARR(float, [4], 0xa0)
#define local_90 GHIDRA_FARR(float, [4], 0x90)
#define local_80 GHIDRA_FARR(float, [4], 0x80)
#define local_70 GHIDRA_FARR(float, [4], 0x70)
#define local_60 GHIDRA_FARR(float, [4], 0x60)
#define local_50 GHIDRA_FARR(float, [4], 0x50)
#define local_40 GHIDRA_FARR(float, [4], 0x40)
#define local_30 GHIDRA_FARR(float, [4], 0x30)
#define local_20 GHIDRA_FARR(float, [4], 0x20)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  fVar6 = (float)*(int *)((int)this + 8);
  fVar5 = param_2[2];
  piVar1 = (int *)((int)this + 8);
  if (*piVar1 < 0) {
    fVar6 = fVar6 + 4.2949673e+09;
  }
  local_264 = fVar6 * *param_2 - 0.5;
  local_244 = param_2[1] * fVar6 - 0.5;
  local_280 = (uint)ROUND(local_264);
  if (local_264 < (float)(int)local_280) {
    local_280 = local_280 - 1;
  }
  local_288 = (uint)ROUND(local_244);
  if (local_244 < (float)(int)local_288) {
    local_288 = local_288 - 1;
  }
  local_298 = local_280 + 1;
  local_204 = ~(*piVar1 - 1U);
  local_210 = local_298 | local_288;
  local_294 = local_288 + 1;
  local_208 = local_264 - (float)(int)local_280;
  local_224 = local_294 | local_280;
  local_214 = local_288 | local_280;
  local_20c = local_244 - (float)(int)local_288;
  local_290 = fVar5;
  local_28c = local_298;
  local_284 = fVar5;
  local_27c = local_294;
  local_278 = fVar5;
  local_234 = local_280;
  local_230 = local_288;
  local_22c[0] = fVar5;
  local_21c = local_280;
  local_218 = local_288;
  switch((-(((local_294 | local_280 + 1) & local_204) != 0) & 8U) + ((local_214 & local_204) != 0) +
         (-((local_224 & local_204) != 0) & 4U) + (-((local_210 & local_204) != 0) & 2U)) {
  case 0: ;
    iVar4 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885f0(local_40,*(uint *)(iVar4 + ((*piVar1 * (int)fVar5 + local_288) *
                                                               *piVar1 + local_280) * 4));
    local_274 = *pfVar3;
    local_270 = pfVar3[1];
    local_26c = pfVar3[2];
    local_268 = pfVar3[3];
    pfVar3 = (float *)FUN_00f885f0(local_1e0,
                                   *(uint *)(iVar4 + ((*piVar1 * (int)fVar5 + local_218) * *piVar1 +
                                                     local_28c) * 4));
    local_254 = *pfVar3;
    local_250 = pfVar3[1];
    local_24c = pfVar3[2];
    local_248 = pfVar3[3];
    pfVar2 = (float *)FUN_00f885f0(local_80,*(uint *)(iVar4 + ((*piVar1 * (int)fVar5 + local_27c) *
                                                               *piVar1 + local_21c) * 4));
    local_264 = *pfVar2;
    local_25c = pfVar2[2];
    pfVar3 = local_1c0;
    goto LAB_00f8a0ae;
  default: ;
    *param_1 = DAT_016c9bd4;
    param_1[1] = DAT_016c9bd8;
    param_1[2] = DAT_016c9bdc;
    param_1[3] = DAT_016c9be0;
    return;
  case 3: ;
    if ((local_214 & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)local_22c,&local_234,(int *)&local_230,(int *)0x0,(int *)0x0);
    }
    if ((~(*piVar1 - 1U) & (local_28c | local_288)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_284,&local_28c,(int *)&local_288,(int *)0x0,(int *)0x0);
    }
    fVar6 = local_284;
    fVar5 = local_290;
    iVar4 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885f0(local_e0,*(uint *)(iVar4 + (((int)local_22c[0] * *piVar1 +
                                                               local_230) * *piVar1 + local_234) * 4
                                                     ));
    local_274 = *pfVar3;
    local_270 = pfVar3[1];
    local_26c = pfVar3[2];
    local_268 = pfVar3[3];
    pfVar3 = (float *)FUN_00f885f0(local_1a0,
                                   *(uint *)(iVar4 + (((int)fVar6 * *piVar1 + local_288) * *piVar1 +
                                                     local_28c) * 4));
    local_254 = *pfVar3;
    local_250 = pfVar3[1];
    local_24c = pfVar3[2];
    local_248 = pfVar3[3];
    pfVar3 = (float *)FUN_00f885f0(local_200,
                                   *(uint *)(iVar4 + (((int)local_278 * *piVar1 + local_27c) *
                                                      *piVar1 + local_280) * 4));
    local_264 = *pfVar3;
    local_260 = pfVar3[1];
    local_25c = pfVar3[2];
    local_258 = pfVar3[3];
    pfVar3 = local_180;
    goto LAB_00f8a248;
  case 5: ;
    if ((local_214 & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)local_22c,&local_234,(int *)&local_230,(int *)0x0,(int *)0x0);
    }
    if ((~(*piVar1 - 1U) & (local_280 | local_27c)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_278,&local_280,(int *)&local_27c,(int *)0x0,(int *)0x0);
    }
    fVar6 = local_284;
    fVar5 = local_290;
    iVar4 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885f0(local_a0,*(uint *)(iVar4 + (((int)local_22c[0] * *piVar1 +
                                                               local_230) * *piVar1 + local_234) * 4
                                                     ));
    local_274 = *pfVar3;
    local_270 = pfVar3[1];
    local_26c = pfVar3[2];
    local_268 = pfVar3[3];
    pfVar3 = (float *)FUN_00f885f0(local_120,
                                   *(uint *)(iVar4 + ((*piVar1 * (int)fVar6 + local_288) * *piVar1 +
                                                     local_28c) * 4));
    local_254 = *pfVar3;
    local_250 = pfVar3[1];
    local_24c = pfVar3[2];
    local_248 = pfVar3[3];
    pfVar3 = (float *)FUN_00f885f0(local_20,*(uint *)(iVar4 + ((*piVar1 * (int)local_278 + local_27c
                                                               ) * *piVar1 + local_280) * 4));
    local_264 = *pfVar3;
    local_260 = pfVar3[1];
    local_25c = pfVar3[2];
    local_258 = pfVar3[3];
    pfVar3 = local_100;
    goto LAB_00f8a248;
  case 7: ;
    pfVar3 = (float *)FUN_00f885f0(local_50,*(uint *)(*(int *)((int)this + 0x10) +
                                                     ((*piVar1 * (int)fVar5 + local_294) * *piVar1 +
                                                     local_298) * 4));
    local_244 = *pfVar3;
    local_240 = pfVar3[1];
    local_23c = pfVar3[2];
    local_238 = pfVar3[3];
    if ((local_210 & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_284,&local_28c,(int *)&local_288,(int *)0x0,(int *)0x0);
      fVar5 = local_284;
    }
    if (((local_280 | local_27c) & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_278,&local_280,(int *)&local_27c,(int *)0x0,(int *)0x0);
      fVar5 = local_284;
    }
    iVar4 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885f0(local_30,*(uint *)(iVar4 + ((*piVar1 * (int)fVar5 + local_288) *
                                                               *piVar1 + local_28c) * 4));
    local_254 = *pfVar3;
    local_250 = pfVar3[1];
    local_24c = pfVar3[2];
    local_248 = pfVar3[3];
    pfVar3 = (float *)FUN_00f885f0(local_10,*(uint *)(iVar4 + ((*piVar1 * (int)local_278 + local_27c
                                                               ) * *piVar1 + local_280) * 4));
    local_264 = *pfVar3;
    local_260 = pfVar3[1];
    local_25c = pfVar3[2];
    local_258 = pfVar3[3];
    local_274 = (local_264 + local_254 + local_244) * 0.33333334;
    local_270 = (local_260 + local_250 + local_240) * 0.33333334;
    local_26c = (local_25c + local_24c + local_23c) * 0.33333334;
    local_268 = (local_258 + local_248 + local_238) * 0.33333334;
    break;
  case 10: ;
    if ((local_210 & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_284,&local_28c,(int *)&local_288,(int *)0x0,(int *)0x0);
    }
    if ((~(*piVar1 - 1U) & (local_298 | local_294)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_290,&local_298,(int *)&local_294,(int *)0x0,(int *)0x0);
    }
    fVar6 = local_284;
    fVar5 = local_290;
    iVar4 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885f0(local_1f0,
                                   *(uint *)(iVar4 + (((int)local_22c[0] * *piVar1 + local_230) *
                                                      *piVar1 + local_234) * 4));
    local_274 = *pfVar3;
    local_270 = pfVar3[1];
    local_26c = pfVar3[2];
    local_268 = pfVar3[3];
    pfVar3 = (float *)FUN_00f885f0(local_1d0,
                                   *(uint *)(iVar4 + ((*piVar1 * (int)fVar6 + local_288) * *piVar1 +
                                                     local_28c) * 4));
    local_254 = *pfVar3;
    local_250 = pfVar3[1];
    local_24c = pfVar3[2];
    local_248 = pfVar3[3];
    pfVar2 = (float *)FUN_00f885f0(local_1b0,
                                   *(uint *)(iVar4 + ((*piVar1 * (int)local_278 + local_27c) *
                                                      *piVar1 + local_280) * 4));
    local_264 = *pfVar2;
    local_25c = pfVar2[2];
    pfVar3 = local_190;
LAB_00f8a0ae: ;
    local_260 = pfVar2[1];
    local_258 = pfVar2[3];
    pfVar3 = (float *)FUN_00f885f0(pfVar3,*(uint *)(iVar4 + ((*piVar1 * (int)fVar5 + local_294) *
                                                             *piVar1 + local_298) * 4));
    local_244 = *pfVar3;
    local_240 = pfVar3[1];
    local_23c = pfVar3[2];
    local_238 = pfVar3[3];
    break;
  case 0xb: ;
    pfVar3 = (float *)FUN_00f885f0(local_b0,*(uint *)(*(int *)((int)this + 0x10) +
                                                     ((*piVar1 * (int)fVar5 + local_294) * *piVar1 +
                                                     local_280) * 4));
    local_264 = *pfVar3;
    local_260 = pfVar3[1];
    local_25c = pfVar3[2];
    local_258 = pfVar3[3];
    fVar6 = fVar5;
    if ((local_214 & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)local_22c,&local_234,(int *)&local_230,(int *)0x0,(int *)0x0);
      fVar5 = local_290;
      fVar6 = local_22c[0];
    }
    if (((local_298 | local_294) & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_290,&local_298,(int *)&local_294,(int *)0x0,(int *)0x0);
      fVar5 = local_290;
      fVar6 = local_22c[0];
    }
    iVar4 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885f0(local_90,*(uint *)(iVar4 + (((int)fVar6 * *piVar1 + local_230) *
                                                               *piVar1 + local_234) * 4));
    local_274 = *pfVar3;
    local_270 = pfVar3[1];
    local_26c = pfVar3[2];
    local_268 = pfVar3[3];
    pfVar3 = (float *)FUN_00f885f0(local_70,*(uint *)(iVar4 + ((*piVar1 * (int)fVar5 + local_294) *
                                                               *piVar1 + local_298) * 4));
    local_244 = *pfVar3;
    local_240 = pfVar3[1];
    local_23c = pfVar3[2];
    local_238 = pfVar3[3];
    local_254 = (local_264 + local_274 + local_244) * 0.33333334;
    local_250 = (local_260 + local_270 + local_240) * 0.33333334;
    local_24c = (local_25c + local_26c + local_23c) * 0.33333334;
    local_248 = (local_258 + local_268 + local_238) * 0.33333334;
    break;
  case 0xc: ;
    if ((local_224 & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_278,&local_280,(int *)&local_27c,(int *)0x0,(int *)0x0);
    }
    if ((~(*piVar1 - 1U) & (local_298 | local_294)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_290,&local_298,(int *)&local_294,(int *)0x0,(int *)0x0);
    }
    fVar6 = local_284;
    fVar5 = local_290;
    iVar4 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885f0(local_c0,*(uint *)(iVar4 + (((int)local_22c[0] * *piVar1 +
                                                               local_230) * *piVar1 + local_234) * 4
                                                     ));
    local_274 = *pfVar3;
    local_270 = pfVar3[1];
    local_26c = pfVar3[2];
    local_268 = pfVar3[3];
    pfVar3 = (float *)FUN_00f885f0(local_160,
                                   *(uint *)(iVar4 + (((int)fVar6 * *piVar1 + local_288) * *piVar1 +
                                                     local_28c) * 4));
    local_254 = *pfVar3;
    local_250 = pfVar3[1];
    local_24c = pfVar3[2];
    local_248 = pfVar3[3];
    pfVar3 = (float *)FUN_00f885f0(local_60,*(uint *)(iVar4 + (((int)local_278 * *piVar1 + local_27c
                                                               ) * *piVar1 + local_280) * 4));
    local_264 = *pfVar3;
    local_260 = pfVar3[1];
    local_25c = pfVar3[2];
    local_258 = pfVar3[3];
    pfVar3 = local_140;
LAB_00f8a248: ;
    pfVar3 = (float *)FUN_00f885f0(pfVar3,*(uint *)(iVar4 + (((int)fVar5 * *piVar1 + local_294) *
                                                             *piVar1 + local_298) * 4));
    local_244 = *pfVar3;
    local_240 = pfVar3[1];
    local_23c = pfVar3[2];
    local_238 = pfVar3[3];
    break;
  case 0xd: ;
    pfVar3 = (float *)FUN_00f885f0(local_110,
                                   *(uint *)(*(int *)((int)this + 0x10) +
                                            ((*piVar1 * (int)fVar5 + local_288) * *piVar1 +
                                            local_298) * 4));
    local_254 = *pfVar3;
    local_250 = pfVar3[1];
    local_24c = pfVar3[2];
    local_248 = pfVar3[3];
    fVar6 = fVar5;
    if ((local_214 & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)local_22c,&local_234,(int *)&local_230,(int *)0x0,(int *)0x0);
      fVar5 = local_290;
      fVar6 = local_22c[0];
    }
    if (((local_298 | local_294) & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_290,&local_298,(int *)&local_294,(int *)0x0,(int *)0x0);
      fVar5 = local_290;
      fVar6 = local_22c[0];
    }
    iVar4 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885f0(local_f0,*(uint *)(iVar4 + (((int)fVar6 * *piVar1 + local_230) *
                                                               *piVar1 + local_234) * 4));
    local_274 = *pfVar3;
    local_270 = pfVar3[1];
    local_26c = pfVar3[2];
    local_268 = pfVar3[3];
    pfVar3 = (float *)FUN_00f885f0(local_d0,*(uint *)(iVar4 + ((*piVar1 * (int)fVar5 + local_294) *
                                                               *piVar1 + local_298) * 4));
    local_244 = *pfVar3;
    local_240 = pfVar3[1];
    local_23c = pfVar3[2];
    local_238 = pfVar3[3];
    local_264 = (local_254 + local_274 + local_244) * 0.33333334;
    local_260 = (local_270 + local_250 + local_240) * 0.33333334;
    local_25c = (local_26c + local_24c + local_23c) * 0.33333334;
    local_258 = (local_268 + local_248 + local_238) * 0.33333334;
    break;
  case 0xe: ;
    pfVar3 = (float *)FUN_00f885f0(local_170,
                                   *(uint *)(*(int *)((int)this + 0x10) +
                                            ((*piVar1 * (int)fVar5 + local_288) * *piVar1 +
                                            local_280) * 4));
    local_274 = *pfVar3;
    local_270 = pfVar3[1];
    local_26c = pfVar3[2];
    local_268 = pfVar3[3];
    if ((local_210 & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_284,&local_28c,(int *)&local_288,(int *)0x0,(int *)0x0);
      fVar5 = local_284;
    }
    if ((~(*piVar1 - 1U) & (local_280 | local_27c)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_278,&local_280,(int *)&local_27c,(int *)0x0,(int *)0x0);
      fVar5 = local_284;
    }
    iVar4 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885f0(local_150,
                                   *(uint *)(iVar4 + ((*piVar1 * (int)fVar5 + local_288) * *piVar1 +
                                                     local_28c) * 4));
    local_254 = *pfVar3;
    local_250 = pfVar3[1];
    local_24c = pfVar3[2];
    local_248 = pfVar3[3];
    pfVar3 = (float *)FUN_00f885f0(local_130,
                                   *(uint *)(iVar4 + ((*piVar1 * (int)local_278 + local_27c) *
                                                      *piVar1 + local_280) * 4));
    local_264 = *pfVar3;
    local_260 = pfVar3[1];
    local_25c = pfVar3[2];
    local_258 = pfVar3[3];
    local_244 = (local_264 + local_254 + local_274) * 0.33333334;
    local_240 = (local_260 + local_270 + local_250) * 0.33333334;
    local_23c = (local_25c + local_26c + local_24c) * 0.33333334;
    local_238 = (local_258 + local_268 + local_248) * 0.33333334;
  }
  fVar5 = 1.0 - local_208;
  fVar6 = 1.0 - local_20c;
  *param_1 = (fVar6 * (local_274 * fVar5 + local_254 * local_208) +
             (local_264 * fVar5 + local_244 * local_208) * local_20c) * 0.003921569;
  param_1[1] = (fVar6 * (fVar5 * local_270 + local_250 * local_208) +
               (fVar5 * local_260 + local_240 * local_208) * local_20c) * 0.003921569;
  param_1[2] = (fVar6 * (fVar5 * local_26c + local_24c * local_208) +
               (fVar5 * local_25c + local_23c * local_208) * local_20c) * 0.003921569;
  param_1[3] = (fVar6 * (fVar5 * local_268 + local_248 * local_208) +
               (fVar5 * local_258 + local_238 * local_208) * local_20c) * 0.003921569;
  return;
}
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
#undef local_224
#undef local_21c
#undef local_218
#undef local_214
#undef local_210
#undef local_20c
#undef local_208
#undef local_204
#undef local_200
#undef local_1f0
#undef local_1e0
#undef local_1d0
#undef local_1c0
#undef local_1b0
#undef local_1a0
#undef local_190
#undef local_180
#undef local_170
#undef local_160
#undef local_150
#undef local_140
#undef local_130
#undef local_120
#undef local_110
#undef local_100
#undef local_f0
#undef local_e0
#undef local_d0
#undef local_c0
#undef local_b0
#undef local_a0
#undef local_90
#undef local_80
#undef local_70
#undef local_60
#undef local_50
#undef local_40
#undef local_30
#undef local_20
#undef local_10

// FUN_00f8d620 @ 0x00f8d620 (SporeApp(V2).c:1835341) [frame]
float10 FUN_00f8d620(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x78);
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  uint *puVar14;
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  local_48 = param_2[2];
  fVar12 = (float)*(int *)(param_1 + 8);
  if (*(int *)(param_1 + 8) < 0) {
    fVar12 = fVar12 + 4.2949673e+09;
  }
  local_20 = *param_2 * fVar12 - 0.5;
  local_10 = param_2[1] * fVar12 - 0.5;
  local_44 = (uint)ROUND(local_20);
  if (local_20 < (float)(int)local_44) {
    local_44 = local_44 - 1;
  }
  local_34 = (uint)ROUND(local_10);
  if (local_10 < (float)(int)local_34) {
    local_34 = local_34 - 1;
  }
  local_50 = local_44 + 1;
  uVar7 = ~(*(int *)(param_1 + 8) - 1U);
  uVar8 = local_50 | local_34;
  local_4c = local_34 + 1;
  fVar12 = local_20 - (float)(int)local_44;
  uVar9 = local_34 | local_44;
  fVar13 = local_10 - (float)(int)local_34;
  local_40 = local_4c;
  local_3c = local_48;
  local_38 = local_50;
  local_30 = local_48;
  local_2c = local_44;
  local_28 = local_34;
  local_24 = local_48;
  switch((-(((local_4c | local_44 + 1) & uVar7) != 0) & 8U) + ((uVar9 & uVar7) != 0) +
         (-(((local_4c | local_44) & uVar7) != 0) & 4U) + (-((uVar8 & uVar7) != 0) & 2U)) {
  case 0: ;
    iVar3 = *(int *)(param_1 + 8);
    iVar1 = *(int *)(param_1 + 0x10);
    iVar2 = iVar3 * (int)local_48;
    iVar5 = (local_34 + iVar2) * iVar3;
    local_74 = (float)*(ushort *)(iVar1 + (iVar5 + local_44) * 2);
    local_70 = (float)*(ushort *)(iVar1 + (iVar5 + local_50) * 2);
    local_6c = (float)*(ushort *)(iVar1 + ((local_4c + iVar2) * iVar3 + local_44) * 2);
    local_78 = (float)*(ushort *)(iVar1 + ((iVar2 + local_4c) * iVar3 + local_50) * 2);
    break;
  default: ;
    return (float10)0;
  case 3: ;
    if ((uVar9 & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_24,&local_2c,(int *)&local_28,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    if ((~(iVar3 - 1U) & (local_34 | local_38)) == 0) goto LAB_00f8d88a;
    puVar14 = &local_34;
    puVar6 = &local_38;
    pfVar4 = &local_30;
    goto LAB_00f8d86f;
  case 5: ;
    if ((uVar9 & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_24,&local_2c,(int *)&local_28,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    if (((local_40 | local_44) & ~(iVar3 - 1U)) != 0) {
      puVar14 = &local_40;
      puVar6 = &local_44;
      pfVar4 = &local_3c;
      goto LAB_00f8d86f;
    }
    goto LAB_00f8d88a;
  case 7: ;
    local_78 = (float)*(ushort *)
                       (*(int *)(param_1 + 0x10) +
                       ((*(int *)(param_1 + 8) * (int)local_48 + local_4c) * *(int *)(param_1 + 8) +
                       local_50) * 2);
    if ((uVar8 & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_30,&local_38,(int *)&local_34,(int *)0x0,
                   (int *)0x0);
    }
    if (((local_40 | local_44) & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_3c,&local_44,(int *)&local_40,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    local_6c = (float)*(ushort *)
                       (*(int *)(param_1 + 0x10) +
                       (((int)local_3c * iVar3 + local_40) * iVar3 + local_44) * 2);
    local_70 = (float)*(ushort *)
                       (*(int *)(param_1 + 0x10) +
                       (((int)local_30 * iVar3 + local_34) * iVar3 + local_38) * 2);
    local_74 = (local_78 + local_6c + local_70) * 0.33333334;
    break;
  case 10: ;
    iVar3 = *(int *)(param_1 + 8);
    if ((uVar8 & ~(iVar3 - 1U)) != 0) {
      puVar14 = &local_34;
      puVar6 = &local_38;
      pfVar4 = &local_30;
LAB_00f8d92e: ;
      FUN_00684ca0(iVar3,(uint *)pfVar4,puVar6,(int *)puVar14,(int *)0x0,(int *)0x0);
    }
    goto LAB_00f8d949;
  case 0xb: ;
    local_6c = (float)*(ushort *)
                       (*(int *)(param_1 + 0x10) +
                       ((*(int *)(param_1 + 8) * (int)local_48 + local_4c) * *(int *)(param_1 + 8) +
                       local_44) * 2);
    if ((uVar9 & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_24,&local_2c,(int *)&local_28,(int *)0x0,
                   (int *)0x0);
    }
    if (((local_4c | local_50) & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_48,&local_50,(int *)&local_4c,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    local_78 = (float)*(ushort *)
                       (*(int *)(param_1 + 0x10) +
                       (((int)local_48 * iVar3 + local_4c) * iVar3 + local_50) * 2);
    local_74 = (float)*(ushort *)
                       (*(int *)(param_1 + 0x10) +
                       (((int)local_24 * iVar3 + local_28) * iVar3 + local_2c) * 2);
    local_70 = (local_78 + local_6c + local_74) * 0.33333334;
    break;
  case 0xc: ;
    iVar3 = *(int *)(param_1 + 8);
    if (((local_4c | local_44) & ~(iVar3 - 1U)) != 0) {
      puVar14 = &local_40;
      puVar6 = &local_44;
      pfVar4 = &local_3c;
      goto LAB_00f8d92e;
    }
LAB_00f8d949: ;
    iVar3 = *(int *)(param_1 + 8);
    if (((local_4c | local_50) & ~(iVar3 - 1U)) != 0) {
      puVar14 = &local_4c;
      puVar6 = &local_50;
      pfVar4 = &local_48;
LAB_00f8d86f: ;
      FUN_00684ca0(iVar3,(uint *)pfVar4,puVar6,(int *)puVar14,(int *)0x0,(int *)0x0);
    }
LAB_00f8d88a: ;
    iVar3 = *(int *)(param_1 + 8);
    iVar1 = *(int *)(param_1 + 0x10);
    local_74 = (float)*(ushort *)
                       (iVar1 + (((int)local_24 * iVar3 + local_28) * iVar3 + local_2c) * 2);
    local_70 = (float)*(ushort *)
                       (iVar1 + (((int)local_30 * iVar3 + local_34) * iVar3 + local_38) * 2);
    local_6c = (float)*(ushort *)
                       (iVar1 + (((int)local_3c * iVar3 + local_40) * iVar3 + local_44) * 2);
    local_78 = (float)*(ushort *)
                       (iVar1 + (((int)local_48 * iVar3 + local_4c) * iVar3 + local_50) * 2);
    break;
  case 0xd: ;
    local_70 = (float)*(ushort *)
                       (*(int *)(param_1 + 0x10) +
                       ((*(int *)(param_1 + 8) * (int)local_48 + local_34) * *(int *)(param_1 + 8) +
                       local_50) * 2);
    if ((uVar9 & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_24,&local_2c,(int *)&local_28,(int *)0x0,
                   (int *)0x0);
    }
    if (((local_4c | local_50) & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_48,&local_50,(int *)&local_4c,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    local_78 = (float)*(ushort *)
                       (*(int *)(param_1 + 0x10) +
                       (((int)local_48 * iVar3 + local_4c) * iVar3 + local_50) * 2);
    local_74 = (float)*(ushort *)
                       (*(int *)(param_1 + 0x10) +
                       (((int)local_24 * iVar3 + local_28) * iVar3 + local_2c) * 2);
    local_6c = (local_78 + local_70 + local_74) * 0.33333334;
    break;
  case 0xe: ;
    local_74 = (float)*(ushort *)
                       (*(int *)(param_1 + 0x10) +
                       ((*(int *)(param_1 + 8) * (int)local_48 + local_34) * *(int *)(param_1 + 8) +
                       local_44) * 2);
    if ((uVar8 & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_30,&local_38,(int *)&local_34,(int *)0x0,
                   (int *)0x0);
    }
    if (((local_40 | local_44) & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_3c,&local_44,(int *)&local_40,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    local_6c = (float)*(ushort *)
                       (*(int *)(param_1 + 0x10) +
                       (((int)local_3c * iVar3 + local_40) * iVar3 + local_44) * 2);
    local_70 = (float)*(ushort *)
                       (*(int *)(param_1 + 0x10) +
                       (((int)local_30 * iVar3 + local_34) * iVar3 + local_38) * 2);
    local_78 = (local_6c + local_70 + local_74) * 0.33333334;
  }
  fVar10 = (float10)fVar12;
  fVar11 = (float10)1 - fVar10;
  return (((fVar11 * (float10)local_6c + (float10)local_78 * fVar10) * (float10)fVar13 +
          ((float10)local_70 * fVar10 + fVar11 * (float10)local_74) * ((float10)1 - (float10)fVar13)
          ) - (float10)32768.0) * (float10)3.0517578e-05;
}
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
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
#undef local_10

// FUN_00f8fe60 @ 0x00f8fe60 (SporeApp(V2).c:1836924) [frame]
void FUN_00f8fe60(int param_1)
{
  GHIDRA_FRAME(0x150);
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  void *_Dst;
  uint *puVar6;
#define local_150 GHIDRA_FVAR(uint *, 0x150)
#define local_14c GHIDRA_FVAR(uint *, 0x14c)
#define local_148 GHIDRA_FVAR(uint *, 0x148)
#define local_144 GHIDRA_FVAR(uint *, 0x144)
#define local_140 GHIDRA_FVAR(uint *, 0x140)
#define local_13c GHIDRA_FVAR(int, 0x13c)
#define local_138 GHIDRA_FVAR(uint *, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(uint *, 0x124)
#define local_120 GHIDRA_FVAR(int, 0x120)
#define local_11c GHIDRA_FVAR(int, 0x11c)
#define local_118 GHIDRA_FVAR(int, 0x118)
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
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  puVar5 = *(uint **)(param_1 + 8);
  local_11c = (int)puVar5 * (int)puVar5;
  puVar6 = (uint *)0x0;
  local_14 = (void *)0x0;
  local_10 = (void *)0x0;
  local_c = 0;
  local_140 = puVar5;
  FUN_004cd3c0(&local_14,local_11c * 6);
  local_120 = ((int)puVar5 - 1U) * (int)puVar5;
  local_124 = (uint *)((int)puVar5 * 4 + (int)local_14);
  local_118 = 0;
  local_13c = 0;
  _Dst = local_14;
  do {
    puVar5 = (uint *)&DAT_00000001;
    if (1 < (int)((int)local_140 - 1U)) {
      local_138 = local_124;
      local_150 = (uint *)((int)_Dst + (local_118 + (int)local_140 * 2) * 4 + -4);
      do {
        iVar2 = *(int *)(param_1 + 8);
        local_14c = (uint *)0x1;
        local_148 = puVar5;
        local_144 = puVar6;
        if ((((uint)puVar5 | 1) & ~(iVar2 - 1U)) != 0) {
          FUN_00684ca0(iVar2,(uint *)&local_144,(uint *)&local_14c,(int *)&local_148,(int *)0x0,
                       (int *)0x0);
        }
        uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                         (int)((int)(iVar2 * (int)local_144 + (int)local_148) * iVar2 +
                              (int)local_14c) * 4);
        iVar2 = *(int *)(param_1 + 8);
        local_d8 = (float)(uVar1 >> 0x18) * 0.003921569;
        local_e4 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
        local_e0 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
        local_dc = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f98;
        local_144 = (uint *)0xfffffffe;
        local_14c = puVar6;
        local_148 = puVar5;
        if ((((uint)puVar5 | 0xfffffffe) & ~(iVar2 - 1U)) != 0) {
          FUN_00684ca0(iVar2,(uint *)&local_14c,(uint *)&local_144,(int *)&local_148,(int *)0x0,
                       (int *)0x0);
        }
        uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                         (int)((int)(iVar2 * (int)local_14c + (int)local_148) * iVar2 +
                              (int)local_144) * 4);
        local_14c = (uint *)(uVar1 >> 0x18);
        local_a8 = (float)(int)local_14c;
        local_b0 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
        local_ac = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f98;
        local_b4 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
        local_134 = (local_e4 * 2.0 + local_b4) * 0.33333334;
        local_130 = (local_e0 * 2.0 + local_b0) * 0.33333334;
        local_12c = (local_dc * 2.0 + local_ac) * 0.33333334;
        local_128 = (local_d8 * 2.0 + local_a8 * 0.003921569) * 0.33333334;
        uVar1 = FUN_00f87c10(&local_134);
        *local_138 = uVar1;
        iVar2 = *(int *)(param_1 + 8);
        local_14c = (uint *)((int)local_140 - 2);
        local_148 = puVar6;
        local_144 = puVar5;
        if ((~(iVar2 - 1U) & ((uint)local_14c | (uint)puVar5)) != 0) {
          FUN_00684ca0(iVar2,(uint *)&local_148,(uint *)&local_14c,(int *)&local_144,(int *)0x0,
                       (int *)0x0);
        }
        uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                         (int)((int)(iVar2 * (int)local_148 + (int)local_144) * iVar2 +
                              (int)local_14c) * 4);
        local_108 = (float)(uVar1 >> 0x18) * 0.003921569;
        iVar2 = *(int *)(param_1 + 8);
        local_14c = (uint *)((int)local_140 + 1);
        local_114 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
        local_110 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
        local_10c = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f98;
        local_148 = puVar6;
        local_144 = puVar5;
        if ((~(iVar2 - 1U) & ((uint)local_14c | (uint)puVar5)) != 0) {
          FUN_00684ca0(iVar2,(uint *)&local_148,(uint *)&local_14c,(int *)&local_144,(int *)0x0,
                       (int *)0x0);
        }
        uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                         (int)((int)(iVar2 * (int)local_148 + (int)local_144) * iVar2 +
                              (int)local_14c) * 4);
        local_14c = (uint *)(uVar1 >> 0x18);
        local_5c = (float)(uVar1 >> 0x10 & 0xff);
        local_58 = (float)(int)local_14c;
        local_64 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
        local_60 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
        local_134 = (local_114 * 2.0 + local_64) * 0.33333334;
        local_130 = (local_110 * 2.0 + local_60) * 0.33333334;
        local_12c = (local_10c * 2.0 + (local_5c * 0.003921569 * 2.0 - DAT_015b0f98)) * 0.33333334;
        local_128 = (local_108 * 2.0 + local_58 * 0.003921569) * 0.33333334;
        uVar1 = FUN_00f87c10(&local_134);
        *local_150 = uVar1;
        local_138 = local_138 + (int)local_140;
        local_150 = local_150 + (int)local_140;
        puVar5 = (uint *)((int)puVar5 + 1);
        _Dst = local_14;
      } while ((int)puVar5 < (int)((int)local_140 - 1U));
    }
    puVar5 = (uint *)0x1;
    if (1 < (int)((int)local_140 - 1U)) {
      local_144 = (uint *)(local_13c + local_120 * 4 + 4 + (int)_Dst);
      local_138 = (uint *)(local_13c + 4 + (int)_Dst);
      do {
        iVar2 = *(int *)(param_1 + 8);
        local_14c = (uint *)0x1;
        local_150 = puVar6;
        local_148 = puVar5;
        if ((((uint)puVar5 | 1) & ~(iVar2 - 1U)) != 0) {
          FUN_00684ca0(iVar2,(uint *)&local_150,(uint *)&local_148,(int *)&local_14c,(int *)0x0,
                       (int *)0x0);
        }
        uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                         (int)((int)(iVar2 * (int)local_150 + (int)local_14c) * iVar2 +
                              (int)local_148) * 4);
        iVar2 = *(int *)(param_1 + 8);
        local_88 = (float)(uVar1 >> 0x18) * 0.003921569;
        local_94 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
        local_90 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
        local_8c = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f98;
        local_14c = (uint *)0xfffffffe;
        local_150 = puVar6;
        local_148 = puVar5;
        if ((((uint)puVar5 | 0xfffffffe) & ~(iVar2 - 1U)) != 0) {
          FUN_00684ca0(iVar2,(uint *)&local_150,(uint *)&local_148,(int *)&local_14c,(int *)0x0,
                       (int *)0x0);
        }
        uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                         (int)((int)(iVar2 * (int)local_150 + (int)local_14c) * iVar2 +
                              (int)local_148) * 4);
        local_150 = (uint *)(uVar1 >> 0x18);
        local_b8 = (float)(int)local_150;
        local_c0 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
        local_bc = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f98;
        local_c4 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
        local_134 = (local_94 * 2.0 + local_c4) * 0.33333334;
        local_130 = (local_90 * 2.0 + local_c0) * 0.33333334;
        local_12c = (local_8c * 2.0 + local_bc) * 0.33333334;
        local_128 = (local_88 * 2.0 + local_b8 * 0.003921569) * 0.33333334;
        uVar1 = FUN_00f87c10(&local_134);
        *local_138 = uVar1;
        iVar2 = *(int *)(param_1 + 8);
        local_150 = (uint *)((int)local_140 - 2);
        local_14c = puVar6;
        local_148 = puVar5;
        if ((~(iVar2 - 1U) & ((uint)local_150 | (uint)puVar5)) != 0) {
          FUN_00684ca0(iVar2,(uint *)&local_14c,(uint *)&local_148,(int *)&local_150,(int *)0x0,
                       (int *)0x0);
        }
        uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                         (int)((int)(iVar2 * (int)local_14c + (int)local_150) * iVar2 +
                              (int)local_148) * 4);
        local_68 = (float)(uVar1 >> 0x18) * 0.003921569;
        iVar2 = *(int *)(param_1 + 8);
        local_150 = (uint *)((int)local_140 + 1);
        local_74 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
        local_70 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
        local_6c = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f98;
        local_14c = puVar6;
        local_148 = puVar5;
        if ((~(iVar2 - 1U) & ((uint)local_150 | (uint)puVar5)) != 0) {
          FUN_00684ca0(iVar2,(uint *)&local_14c,(uint *)&local_148,(int *)&local_150,(int *)0x0,
                       (int *)0x0);
        }
        uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                         (int)((int)(iVar2 * (int)local_14c + (int)local_150) * iVar2 +
                              (int)local_148) * 4);
        local_150 = (uint *)(uVar1 >> 0x18);
        local_3c = (float)(uVar1 >> 0x10 & 0xff);
        local_38 = (float)(int)local_150;
        local_44 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
        local_40 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
        local_134 = (local_74 * 2.0 + local_44) * 0.33333334;
        local_130 = (local_70 * 2.0 + local_40) * 0.33333334;
        local_12c = (local_6c * 2.0 + (local_3c * 0.003921569 * 2.0 - DAT_015b0f98)) * 0.33333334;
        local_128 = (local_68 * 2.0 + local_38 * 0.003921569) * 0.33333334;
        uVar1 = FUN_00f87c10(&local_134);
        local_138 = local_138 + 1;
        *local_144 = uVar1;
        puVar5 = (uint *)((int)puVar5 + 1);
        local_144 = local_144 + 1;
        _Dst = local_14;
      } while ((int)puVar5 < (int)((int)local_140 - 1U));
    }
    iVar2 = *(int *)(param_1 + 8);
    local_148 = (uint *)0x1;
    local_14c = (uint *)0x1;
    local_150 = puVar6;
    if ((~(iVar2 - 1U) & 1) != 0) {
      FUN_00684ca0(iVar2,(uint *)&local_150,(uint *)&local_148,(int *)&local_14c,(int *)0x0,
                   (int *)0x0);
    }
    uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                     (int)((int)(iVar2 * (int)local_150 + (int)local_14c) * iVar2 + (int)local_148)
                     * 4);
    iVar2 = *(int *)(param_1 + 8);
    local_98 = (float)(uVar1 >> 0x18) * 0.003921569;
    local_a4 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
    local_a0 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
    local_9c = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f98;
    local_148 = (uint *)0xfffffffe;
    local_14c = (uint *)0xfffffffe;
    local_150 = puVar6;
    if ((~(iVar2 - 1U) & 0xfffffffe) != 0) {
      FUN_00684ca0(iVar2,(uint *)&local_150,(uint *)&local_148,(int *)&local_14c,(int *)0x0,
                   (int *)0x0);
    }
    uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                     (int)((int)(iVar2 * (int)local_150 + (int)local_14c) * iVar2 + (int)local_148)
                     * 4);
    local_150 = (uint *)(uVar1 >> 0x18);
    local_78 = (float)(int)local_150;
    local_80 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
    local_7c = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f98;
    local_84 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
    local_134 = (local_a4 * 2.0 + local_84) * 0.33333334;
    local_130 = (local_a0 * 2.0 + local_80) * 0.33333334;
    local_12c = (local_9c * 2.0 + local_7c) * 0.33333334;
    local_128 = (local_98 * 2.0 + local_78 * 0.003921569) * 0.33333334;
    uVar1 = FUN_00f87c10(&local_134);
    *(uint *)(local_13c + (int)_Dst) = uVar1;
    iVar2 = *(int *)(param_1 + 8);
    local_150 = (uint *)((int)local_140 - 2);
    local_148 = (uint *)0x1;
    local_14c = puVar6;
    local_144 = local_150;
    if ((((uint)local_150 | 1) & ~(iVar2 - 1U)) != 0) {
      FUN_00684ca0(iVar2,(uint *)&local_14c,(uint *)&local_150,(int *)&local_148,(int *)0x0,
                   (int *)0x0);
    }
    uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                     (int)((int)(iVar2 * (int)local_14c + (int)local_148) * iVar2 + (int)local_150)
                     * 4);
    local_f8 = (float)(uVar1 >> 0x18) * 0.003921569;
    iVar2 = *(int *)(param_1 + 8);
    local_150 = (uint *)((int)local_140 + 1);
    local_104 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
    local_100 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
    local_fc = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f98;
    local_148 = (uint *)0xfffffffe;
    local_14c = puVar6;
    local_138 = local_150;
    if ((((uint)local_150 | 0xfffffffe) & ~(iVar2 - 1U)) != 0) {
      FUN_00684ca0(iVar2,(uint *)&local_14c,(uint *)&local_150,(int *)&local_148,(int *)0x0,
                   (int *)0x0);
    }
    uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                     (int)((int)(iVar2 * (int)local_14c + (int)local_148) * iVar2 + (int)local_150)
                     * 4);
    local_150 = (uint *)(uVar1 >> 0x18);
    local_1c = (float)(uVar1 >> 0x10 & 0xff);
    local_18 = (float)(int)local_150;
    local_24 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
    local_20 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
    iVar2 = local_13c + (int)local_140 * 4;
    local_134 = (local_104 * 2.0 + local_24) * 0.33333334;
    local_130 = (local_100 * 2.0 + local_20) * 0.33333334;
    local_12c = (local_fc * 2.0 + (local_1c * 0.003921569 * 2.0 - DAT_015b0f98)) * 0.33333334;
    local_128 = (local_f8 * 2.0 + local_18 * 0.003921569) * 0.33333334;
    uVar1 = FUN_00f87c10(&local_134);
    *(uint *)(iVar2 + -4 + (int)_Dst) = uVar1;
    iVar2 = *(int *)(param_1 + 8);
    local_148 = (uint *)0x1;
    local_150 = local_144;
    local_14c = puVar6;
    if ((((uint)local_144 | 1) & ~(iVar2 - 1U)) != 0) {
      FUN_00684ca0(iVar2,(uint *)&local_14c,(uint *)&local_148,(int *)&local_150,(int *)0x0,
                   (int *)0x0);
    }
    uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                     (int)((int)(iVar2 * (int)local_14c + (int)local_150) * iVar2 + (int)local_148)
                     * 4);
    local_e8 = (float)(uVar1 >> 0x18) * 0.003921569;
    iVar2 = *(int *)(param_1 + 8);
    local_f4 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
    local_f0 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
    local_ec = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f98;
    local_148 = (uint *)0xfffffffe;
    local_150 = local_138;
    local_14c = puVar6;
    if ((((uint)local_138 | 0xfffffffe) & ~(iVar2 - 1U)) != 0) {
      FUN_00684ca0(iVar2,(uint *)&local_14c,(uint *)&local_148,(int *)&local_150,(int *)0x0,
                   (int *)0x0);
    }
    uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                     (int)((int)(iVar2 * (int)local_14c + (int)local_150) * iVar2 + (int)local_148)
                     * 4);
    local_150 = (uint *)(uVar1 >> 0x18);
    local_4c = (float)(uVar1 >> 0x10 & 0xff);
    local_48 = (float)(int)local_150;
    local_54 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
    local_50 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
    local_134 = (local_f4 * 2.0 + local_54) * 0.33333334;
    local_130 = (local_f0 * 2.0 + local_50) * 0.33333334;
    local_12c = (local_ec * 2.0 + (local_4c * 0.003921569 * 2.0 - DAT_015b0f98)) * 0.33333334;
    local_128 = (local_e8 * 2.0 + local_48 * 0.003921569) * 0.33333334;
    iVar2 = local_13c + local_120 * 4;
    uVar1 = FUN_00f87c10(&local_134);
    *(uint *)(iVar2 + (int)_Dst) = uVar1;
    iVar2 = *(int *)(param_1 + 8);
    local_148 = local_144;
    local_150 = local_144;
    local_14c = puVar6;
    if ((~(iVar2 - 1U) & (uint)local_144) != 0) {
      FUN_00684ca0(iVar2,(uint *)&local_14c,(uint *)&local_148,(int *)&local_150,(int *)0x0,
                   (int *)0x0);
    }
    uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                     (int)((int)(iVar2 * (int)local_14c + (int)local_150) * iVar2 + (int)local_148)
                     * 4);
    local_c8 = (float)(uVar1 >> 0x18) * 0.003921569;
    iVar2 = *(int *)(param_1 + 8);
    local_148 = local_138;
    local_d4 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
    local_d0 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
    local_cc = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f98;
    local_150 = local_138;
    local_14c = puVar6;
    if (((uint)local_138 & ~(iVar2 - 1U)) != 0) {
      FUN_00684ca0(iVar2,(uint *)&local_14c,(uint *)&local_148,(int *)&local_150,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = local_11c;
    uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                     (int)((int)(iVar2 * (int)local_14c + (int)local_150) * iVar2 + (int)local_148)
                     * 4);
    local_150 = (uint *)(uVar1 >> 0x18);
    local_2c = (float)(uVar1 >> 0x10 & 0xff);
    local_28 = (float)(int)local_150;
    local_34 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
    local_30 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
    local_134 = (local_d4 * 2.0 + local_34) * 0.33333334;
    local_130 = (local_d0 * 2.0 + local_30) * 0.33333334;
    local_12c = (local_cc * 2.0 + (local_2c * 0.003921569 * 2.0 - DAT_015b0f98)) * 0.33333334;
    local_128 = (local_c8 * 2.0 + local_28 * 0.003921569) * 0.33333334;
    iVar2 = local_11c * 4;
    uVar1 = FUN_00f87c10(&local_134);
    local_118 = local_118 + local_11c;
    local_124 = local_124 + iVar3;
    puVar6 = (uint *)((int)puVar6 + 1);
    *(uint *)(local_13c + iVar2 + -4 + (int)_Dst) = uVar1;
    local_13c = local_13c + iVar2;
  } while ((int)puVar6 < 6);
  local_124 = (uint *)0x0;
  local_13c = 0;
  local_14c = (uint *)((int)local_140 * 4);
  local_148 = (uint *)0x6;
  do {
    if (0 < (int)local_140) {
      local_150 = local_140;
      iVar2 = local_13c;
      puVar5 = local_14c;
      do {
        *(undefined4 *)(iVar2 + *(int *)(param_1 + 0x10)) = *(undefined4 *)(iVar2 + (int)_Dst);
        *(undefined4 *)((int)puVar5 + *(int *)(param_1 + 0x10) + -4) =
             *(undefined4 *)((int)(puVar5 + -1) + (int)_Dst);
        iVar2 = iVar2 + (int)local_140 * 4;
        puVar5 = puVar5 + (int)local_140;
        local_150 = (uint *)((int)local_150 - 1);
      } while (local_150 != (uint *)0x0);
    }
    if (1 < (int)((int)local_140 - 1U)) {
      iVar2 = ((int)local_124 + local_120) * 4;
      iVar4 = (int)local_140 - 2;
      iVar3 = local_13c;
      do {
        iVar2 = iVar2 + 4;
        iVar3 = iVar3 + 4;
        *(undefined4 *)(iVar3 + *(int *)(param_1 + 0x10)) = *(undefined4 *)(iVar3 + (int)_Dst);
        *(undefined4 *)(iVar2 + *(int *)(param_1 + 0x10)) = *(undefined4 *)(iVar2 + (int)_Dst);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    local_124 = (uint *)((int)local_124 + local_11c);
    local_13c = local_13c + local_11c * 4;
    local_14c = local_14c + local_11c;
    local_148 = (uint *)((int)local_148 + -1);
  } while (local_148 != (uint *)0x0);
  memcpy(_Dst,local_10,0);
  if ((_Dst != (void *)0x0) && (*(int *)((int)_Dst + -4) != 0)) {
    FUN_00f47380((int)_Dst);
  }
  return;
}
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
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
