/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00f927c0 @ 0x00f927c0 (SporeApp(V2).c:1838010) [frame]
float10 FUN_00f927c0(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float10 fVar8;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 == 0) {
    return (float10)*(float *)(param_1 + 0x34);
  }
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar5 = ABS(fVar1);
  fVar7 = ABS(fVar2);
  fVar6 = ABS(fVar3);
  if ((fVar5 <= fVar6) && (fVar7 <= fVar6)) {
    local_c = (fVar1 / fVar3 + 1.0) * 0.5;
    local_8 = (fVar2 / fVar6 + 1.0) * 0.5;
    if (0.0 <= fVar3) {
      local_4 = 0;
      fVar8 = FUN_00f8d620(iVar4,&local_c);
      return fVar8 * (float10)*(float *)(param_1 + 0x38) + (float10)*(float *)(param_1 + 0x34);
    }
    local_4 = 1;
    fVar8 = FUN_00f8d620(iVar4,&local_c);
    return fVar8 * (float10)*(float *)(param_1 + 0x38) + (float10)*(float *)(param_1 + 0x34);
  }
  if (fVar7 < fVar5) {
    local_c = (fVar2 / fVar1 + 1.0) * 0.5;
    local_8 = (fVar3 / fVar5 + 1.0) * 0.5;
    local_4 = 2;
    if (fVar1 < 0.0) {
      local_4 = 3;
    }
    fVar8 = FUN_00f8d620(iVar4,&local_c);
    return fVar8 * (float10)*(float *)(param_1 + 0x38) + (float10)*(float *)(param_1 + 0x34);
  }
  local_c = (fVar3 / fVar2 + 1.0) * 0.5;
  local_8 = (fVar1 / fVar7 + 1.0) * 0.5;
  if (0.0 <= fVar2) {
    local_4 = 4;
    fVar8 = FUN_00f8d620(iVar4,&local_c);
    return fVar8 * (float10)*(float *)(param_1 + 0x38) + (float10)*(float *)(param_1 + 0x34);
  }
  local_4 = 5;
  fVar8 = FUN_00f8d620(iVar4,&local_c);
  return fVar8 * (float10)*(float *)(param_1 + 0x38) + (float10)*(float *)(param_1 + 0x34);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00f92a50 @ 0x00f92a50 (SporeApp(V2).c:1838099)
undefined4 * FUN_00f92a50(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_01490090;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0x43fa0000;
  param_1[0xe] = 0x42c80000;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x11] = 0x3ccccccd;
  param_1[0x14] = 0xbf800000;
  param_1[0x15] = 0x3f800000;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Terrain/TerrainMapSet/cHeightRanges",0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_00f92540(puVar1);
    param_1[0x16] = puVar1;
    return param_1;
  }
  param_1[0x16] = 0;
  return param_1;
}

// FUN_00f92c20 @ 0x00f92c20 (SporeApp(V2).c:1838226) [ci_lift, frame, unknown_ret]
#undef _DAT_015b0fa4
#undef _DAT_015b0fa8
#undef _DAT_015b0fac
#define _DAT_015b0fa4 (*(undefined4 *)GIMG(0x15b0fa4))
#define _DAT_015b0fa8 (*(undefined4 *)GIMG(0x15b0fa8))
#define _DAT_015b0fac (*(undefined4 *)GIMG(0x15b0fac))
undefined4 FUN_00f92c20_ghidra(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (*(void **)((int)this + 0xc) != (void *)0x0) {
    fVar5 = *param_2;
    fVar6 = param_2[1];
    fVar1 = param_2[2];
    fVar2 = ABS(fVar5);
    fVar4 = ABS(fVar6);
    fVar3 = ABS(fVar1);
    if ((fVar3 < fVar2) || (fVar3 < fVar4)) {
      if (fVar4 < fVar2) {
        local_1c = (fVar6 / fVar5 + 1.0) * 0.5;
        local_18 = (fVar1 / fVar2 + 1.0) * 0.5;
        local_14 = 2;
        if (fVar5 < 0.0) {
          local_14 = 3;
        }
      }
      else {
        local_1c = (fVar1 / fVar6 + 1.0) * 0.5;
        local_18 = (fVar5 / fVar4 + 1.0) * 0.5;
        if (fVar6 < 0.0) {
          local_14 = 5;
        }
        else {
          local_14 = 4;
        }
      }
    }
    else {
      local_1c = (fVar5 / fVar1 + 1.0) * 0.5;
      local_18 = (fVar6 / fVar3 + 1.0) * 0.5;
      if (fVar1 < 0.0) {
        local_14 = 1;
      }
      else {
        local_14 = 0;
      }
    }
    FUN_00f89e50(*(void **)((int)this + 0xc),&local_10,&local_1c);
    fVar5 = local_c * 2.0 - _DAT_015b0fa8;
    fVar6 = local_8 * 2.0 - _DAT_015b0fac;
    *param_1 = local_10 * 2.0 - _DAT_015b0fa4;
    param_1[1] = fVar5;
    param_1[2] = fVar6;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = DAT_016c9c08;
  param_1[1] = DAT_016c9c0c;
  param_1[2] = DAT_016c9c10;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015b0fa4
#undef _DAT_015b0fa8
#undef _DAT_015b0fac
