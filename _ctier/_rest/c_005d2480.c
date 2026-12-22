/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005d2480 @ 0x005d2480 (SporeApp(V2).c:230445) [frame]
void FUN_005d2480(void *this, double param_1_)
{
  GHIDRA_FRAME(0x68);
  float param_1 = (float)param_1_;
  int *piVar1;
  int *piVar2;
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FARR(int, [4], 0x60)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  if (param_1 != 0.0) {
    local_68 = param_1;
    piVar1 = (int *)sym_1_find_5c3d00((void *)((int)this + 0xcc),&local_64,(uint *)&local_68);
    if (*piVar1 == (int)this + 0xd0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = FUN_00632e90((void *)((int)this + 0xcc),(uint *)&local_68);
    }
    FUN_005cdae0(this,piVar1);
    local_68 = *(float *)((int)param_1 + 0x1d8);
    local_1c = *(undefined4 *)((int)param_1 + 0x4c);
    local_18 = *(undefined4 *)((int)param_1 + 0x50);
    local_50 = 0x3f800000;
    local_3c = 0x3f800000;
    local_28 = 0x3f800000;
    local_20 = *(undefined4 *)((int)param_1 + 0x48);
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_24 = 0;
    local_14 = 0;
    FUN_004a92c0((undefined4 *)((int)param_1 + 0x60),&local_50);
    FUN_005cd670(&local_50,0);
    piVar2 = FUN_005ce060(this,local_60,local_68,&local_50);
    *piVar1 = *piVar2;
    piVar1[1] = piVar2[1];
    piVar1[2] = piVar2[2];
    piVar1[3] = piVar2[3];
  }
  return;
}
#undef local_68
#undef local_64
#undef local_60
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

// FUN_005d25c0 @ 0x005d25c0 (SporeApp(V2).c:230510) [frame]
void FUN_005d25c0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  void *this_00;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  float10 fVar9;
  float fVar10;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  this_00 = (void *)((int)this + 0xcc);
  piVar5 = (int *)sym_1_find_5c3d00(this_00,(int *)&local_4,&param_1);
  if (*piVar5 == (int)this + 0xd0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_00632e90(this_00,&param_1);
  }
  param_1 = piVar5[3];
  if (((-1 < (int)param_1) && ((int)param_1 < *(int *)((int)this + 0xe0))) &&
     (uVar6 = *(uint *)((int)this + 0xe8), uVar6 != 0)) {
    uVar8 = -param_1;
    do {
      puVar1 = (undefined4 *)((int)this + 0xd0);
      puVar4 = *(undefined4 **)((int)this + 0xd8);
      puVar7 = puVar1;
      while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
        if ((uint)puVar3[4] < uVar6) {
          puVar4 = (undefined4 *)*puVar3;
        }
        else {
          puVar4 = (undefined4 *)puVar3[1];
          puVar7 = puVar3;
        }
      }
      if ((puVar7 == puVar1) || (uVar6 < (uint)puVar7[4])) {
        puVar7 = puVar1;
      }
      if (puVar7 == (undefined4 *)((int)this + 0xd0)) {
        piVar5 = (int *)0x0;
      }
      else {
        local_8 = uVar6;
        piVar5 = FUN_00632e90(this_00,&local_8);
      }
      local_4 = *(float *)((int)this + 0x9c);
      local_8 = uVar8;
      if ((int)uVar8 < 0) {
        local_8 = param_1;
      }
      if ((int)local_8 < (int)local_4) {
        fVar9 = (float10)fcos(((float10)(int)local_8 * (float10)3.1415927) / (float10)(int)local_4);
        fVar10 = (float)(((float10)1 - fVar9) * (float10)0.5);
        local_4 = fVar10;
      }
      else {
        fVar10 = 1.0;
      }
      iVar2 = *(int *)(*piVar5 + 0x58);
      *(float *)(iVar2 + 200) =
           (*(float *)((int)this + 0xa8) - *(float *)((int)this + 0xa0)) * fVar10 +
           *(float *)((int)this + 0xa0);
      *(float *)(iVar2 + 0xcc) =
           (*(float *)((int)this + 0xac) - *(float *)((int)this + 0xa4)) * fVar10 +
           *(float *)((int)this + 0xa4);
      uVar6 = FUN_004a5970(uVar6);
      param_1 = param_1 - 1;
      uVar8 = uVar8 + 1;
    } while (uVar6 != 0);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_005d2740 @ 0x005d2740 (SporeApp(V2).c:230592)
void FUN_005d2740(int param_1)
{
  int iVar1;
  int *piVar2;
  
  for (piVar2 = *(int **)(param_1 + 0xd4); piVar2 != (int *)(param_1 + 0xd0);
      piVar2 = eastl_RBTreeIncrement(piVar2)) {
    iVar1 = *(int *)(piVar2[5] + 0x58);
    *(undefined4 *)(iVar1 + 200) = *(undefined4 *)(param_1 + 0xa8);
    *(undefined4 *)(iVar1 + 0xcc) = *(undefined4 *)(param_1 + 0xac);
  }
  FUN_005d1ba0(param_1);
  return;
}

// FUN_005d3010 @ 0x005d3010 (SporeApp(V2).c:230913) [vcall_this]
undefined4 FUN_005d3010(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = 0;
  iVar8 = *(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2;
  if (0 < iVar8) {
    do {
      FUN_0048a4c0(*(int *)(*(int *)((int)this + 0x108) + iVar7 * 4));
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar8);
  }
  if (*(char *)((int)this + 0xc5) != '\0') {
    FUN_005d14a0((int)this);
    *(undefined1 *)((int)this + 0xc5) = 0;
  }
  puVar1 = (undefined4 *)((int)this + 0xd0);
  puVar3 = *(undefined4 **)((int)this + 0xd8);
  puVar6 = puVar1;
  while (puVar2 = puVar3, puVar2 != (undefined4 *)0x0) {
    if ((uint)puVar2[4] < param_1) {
      puVar3 = (undefined4 *)*puVar2;
    }
    else {
      puVar3 = (undefined4 *)puVar2[1];
      puVar6 = puVar2;
    }
  }
  if ((puVar6 == puVar1) || (param_1 < (uint)puVar6[4])) {
    puVar6 = puVar1;
  }
  if ((puVar6 != (undefined4 *)((int)this + 0xd0)) &&
     (piVar4 = FUN_00632e90((void *)((int)this + 0xcc),&param_1), piVar4 != (int *)0x0)) {
    FUN_005d2740((int)this);
    uVar5 = 0;
    if (*(int **)((int)this + 0x3c) != (int *)0x0) {
      uVar5 = FUN_01086f40(*(void **)((int)this + 0x14),*(int **)((int)this + 0x3c));
      puVar1 = *(undefined4 **)((int)this + 0x3c);
      if (*(short *)(puVar1 + 1) != 0) {
        *(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1;
        uVar5 = (uint)*(ushort *)((int)puVar1 + 6);
        if (*(ushort *)((int)puVar1 + 6) == 0) {
          uVar5 = (**(code **)*puVar1)((void *)(puVar1), 1);
        }
      }
      *(undefined4 *)((int)this + 0x3c) = 0;
    }
    return CONCAT31((int3)(uVar5 >> 8),1);
  }
  return 0;
}

// FUN_005d35c0 @ 0x005d35c0 (SporeApp(V2).c:231238) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_005d35c0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  DAT_015ba0d4 = param_1[4];
  DAT_015ba0d0 = param_1[3];
  *param_1 = &PTR_FUN_013f89d4;
  param_1[2] = &PTR_FUN_013f89c4;
  if ((undefined4 *)param_1[7] != (undefined4 *)0x0) {
    hkWorldObject_removeReference((undefined4 *)param_1[7]);
  }
  puVar1 = (undefined4 *)param_1[0xf];
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  puVar1 = (undefined4 *)param_1[5];
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  FUN_005d31b0((int)param_1);
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 0x10))(1);
  }
  iVar2 = param_1[0x42];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((int *)param_1[0x3e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3e] + 4))();
  }
  if ((int *)param_1[0x3d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3d] + 4))();
  }
  if ((int *)param_1[0x3b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3b] + 8))();
  }
  if ((int *)param_1[0x3a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3a] + 8))();
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x36]);
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_005d47c0 @ 0x005d47c0 (SporeApp(V2).c:231911)
void FUN_005d47c0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 9;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-9];
      puVar1[1] = puVar1[-8];
      puVar1[2] = puVar1[-7];
      puVar1[3] = puVar1[-6];
      FUN_005d1240(puVar1 + 4,puVar1 + -5);
    }
    FUN_005d1450((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -9),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    FUN_005d12c0(param_1 + 4,param_2 + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x24;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x24;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_005d48aa;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x24,"Editor",0);
LAB_005d48aa: ;
  puVar1 = *(undefined4 **)this;
  puVar3 = FUN_005d13f0(puVar1,param_1,local_8);
  FUN_005cf7f0((int)puVar1,(int)param_1,(int)local_8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    FUN_005d1240(puVar3 + 4,param_2 + 4);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar4 = FUN_005d13f0(param_1,puVar1,puVar3 + 9);
  FUN_005cf7f0((int)param_1,(int)puVar1,(int)(puVar3 + 9));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 9;
  return;
}

// FUN_005d4950 @ 0x005d4950 (SporeApp(V2).c:231981)
undefined4 * FUN_005d4950(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005d35c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// SP_cArcStep_GetLength @ 0x005d4fe0 (SporeApp(V2).c:232247)
float10 SP_cArcStep_GetLength(int param_1)
{
  return ABS((float10)*(float *)(param_1 + 0x14)) * (float10)*(float *)(param_1 + 0x18);
}

// IsOnRightOf @ 0x005d4ff0 (SporeApp(V2).c:232255)
undefined4 IsOnRightOf(float *param_1, float *param_2, float *param_3)
{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_1 >> 8);
  if ((param_1[1] - param_2[1]) * (*param_3 - *param_2) -
      (param_3[1] - param_2[1]) * (*param_1 - *param_2) < 0.0) {
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}

// FUN_005d5050 @ 0x005d5050 (SporeApp(V2).c:232270) [vcall_this]
undefined4 * FUN_005d5050(void *this, undefined4 *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int *piVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  
  iVar2 = *(int *)this;
  param_2 = *(float *)((int)this + 0x14) * param_2;
  uVar3 = 0;
  if (*(int *)((int)this + 4) - iVar2 >> 2 != 0) {
    do {
      piVar1 = *(int **)(iVar2 + uVar3 * 4);
      fVar4 = (float10)(**(code **)*piVar1)((void *)(piVar1));
      if ((float10)param_2 <= fVar4) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1), param_1,param_2 / (float)fVar4);
        return param_1;
      }
      iVar2 = *(int *)this;
      param_2 = param_2 - (float)fVar4;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)((int)this + 4) - iVar2 >> 2));
  }
  iVar2 = *(int *)((int)this + 4) - *(int *)this >> 2;
  if (iVar2 != 0) {
    (**(code **)(**(int **)(*(int *)this + -4 + iVar2 * 4) + 4))((void *)(*(int *)(*(int *)this + -4 + iVar2 * 4)), param_1,0x3f800000);
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}

// FUN_005d5120 @ 0x005d5120 (SporeApp(V2).c:232306) [ci_lift, unknown_ret]
undefined4 FUN_005d5120_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
    }
    param_3 = param_3 + 5;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_cLineStep_GetLength @ 0x005d51e0 (SporeApp(V2).c:232324)
float10 SP_cLineStep_GetLength(int param_1)
{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)*(float *)(param_1 + 0xc) - (float10)*(float *)(param_1 + 4);
  fVar2 = (float10)*(float *)(param_1 + 0x10) - (float10)*(float *)(param_1 + 8);
  return SQRT(fVar2 * fVar2 + fVar1 * fVar1);
}

// FUN_005d5250 @ 0x005d5250 (SporeApp(V2).c:232337)
undefined4 FUN_005d5250(void *this, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = *param_1 - *(float *)this;
  fVar4 = param_1[1] - *(float *)((int)this + 4);
  fVar6 = fVar4 * fVar4 + fVar3 * fVar3;
  fVar2 = SQRT(fVar6);
  if ((fVar2 <= *(float *)((int)this + 8) + param_1[2]) &&
     (ABS(param_1[2] - *(float *)((int)this + 8)) <= fVar2)) {
    fVar1 = ((*(float *)((int)this + 8) * *(float *)((int)this + 8) - param_1[2] * param_1[2]) +
            fVar6) / (fVar2 * 2.0);
    fVar2 = 1.0 / fVar2;
    fVar6 = SQRT(*(float *)((int)this + 8) * *(float *)((int)this + 8) - fVar1 * fVar1);
    fVar5 = *(float *)this + fVar2 * fVar3 * fVar1;
    fVar1 = *(float *)((int)this + 4) + fVar2 * fVar4 * fVar1;
    if (1.5258789e-05 <= fVar6) {
      fVar4 = fVar2 * fVar4 * fVar6;
      fVar2 = fVar2 * -fVar3 * fVar6;
      *param_2 = fVar4 + fVar5;
      param_2[1] = fVar2 + fVar1;
      param_2[2] = fVar5 - fVar4;
      param_2[3] = fVar1 - fVar2;
      return 2;
    }
    *param_2 = fVar5;
    param_2[1] = fVar1;
    return 1;
  }
  return 0;
}

// FUN_005d53e0 @ 0x005d53e0 (SporeApp(V2).c:232377) [ci_lift]
int FUN_005d53e0_ghidra(void *this, float *param_1, int param_2_, int *param_3)
{
  char param_2 = (char)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  float10 fVar10;
  float *pfVar11;
  
  fVar1 = param_1[1];
  fVar2 = *param_1;
  iVar7 = 0;
  uVar9 = 0;
  param_1 = DAT_015ee798;
  iVar5 = 0;
  if ((*(int *)((int)this + 0x14) - *(int *)((int)this + 0x10)) / 0x14 != 0) {
    iVar8 = *(int *)((int)this + 0x10);
    do {
      if ((1.5258789e-05 <= ABS(fVar2 - *(float *)(iVar8 + 8))) ||
         (1.5258789e-05 <= ABS(fVar1 - *(float *)(iVar8 + 0xc)))) {
        fVar3 = *(float *)(iVar8 + 0xc);
        fVar4 = *(float *)(iVar8 + 8);
        fVar10 = (float10)ghidra_CIacos();
        pfVar11 = (float *)ghidra_f2p((float)fVar10);
        if (0.0 <= (fVar2 - *(float *)((int)this + 4)) * (fVar3 - *(float *)((int)this + 8)) -
                   (fVar1 - *(float *)((int)this + 8)) * (fVar4 - *(float *)((int)this + 4))) {
          pfVar11 = (float *)ghidra_f2p((ghidra_p2f((void *)(DAT_015ee798)) - ghidra_p2f((void *)(pfVar11))));
        }
        if (param_2 == '\0') {
          pfVar11 = (float *)ghidra_f2p((ghidra_p2f((void *)(DAT_015ee798)) - ghidra_p2f((void *)(pfVar11))));
        }
        if (ghidra_p2f((void *)(pfVar11)) < ghidra_p2f((void *)(param_1))) {
          iVar7 = iVar8;
          param_1 = pfVar11;
        }
      }
      iVar6 = *(int *)((int)this + 0x14) - *(int *)((int)this + 0x10);
      iVar5 = iVar6 * 0x66666667;
      uVar9 = uVar9 + 1;
      iVar8 = iVar8 + 0x14;
    } while (uVar9 < (uint)(iVar6 / 0x14));
  }
  *param_3 = iVar7;
  return iVar5;
}

// FUN_005d57b0 @ 0x005d57b0 (SporeApp(V2).c:232477) [ci_lift, unknown_ret]
undefined4 FUN_005d57b0_ghidra(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005d57d0 @ 0x005d57d0 (SporeApp(V2).c:232489) [frame]
undefined4 * FUN_005d57d0(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  float10 fVar1;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)this = param_1;
  FUN_004a5d10(&local_c,param_2);
  *(undefined4 *)((int)this + 4) = local_8;
  *(undefined4 *)((int)this + 8) = local_4;
  fVar1 = (float10)FUN_004a5bd0(param_2);
  *(float *)((int)this + 0xc) = (float)fVar1;
  return this;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_005d5830 @ 0x005d5830 (SporeApp(V2).c:232511)
void FUN_005d5830(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 5;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-5];
      puVar2[1] = puVar2[-4];
      puVar2[2] = puVar2[-3];
      puVar2[3] = puVar2[-2];
      puVar2[4] = puVar2[-1];
    }
    void_3bbfb0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -5),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0x14;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_005d58f8;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0x14,"Editor",0);
LAB_005d58f8: ;
  puVar3 = (undefined4 *)FUN_005d5120(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
  }
  uVar4 = FUN_005d5120(param_1,*(undefined4 **)((int)this + 4),puVar3 + 5);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 5;
  return;
}

// FUN_005d5970 @ 0x005d5970 (SporeApp(V2).c:232576)
void FUN_005d5970(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 5;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      puVar1[4] = param_1[4];
      return;
    }
  }
  else {
    FUN_005d5830(this,puVar1,param_1);
  }
  return;
}

// FUN_005d59c0 @ 0x005d59c0 (SporeApp(V2).c:232601)
void FUN_005d59c0(int *param_1)
{
  void *_Src;
  void *_Dst;
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_1[1] - *param_1 >> 2 != 0) {
    do {
      FUN_00f47380(*(int *)(*param_1 + uVar2 * 4));
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(param_1[1] - *param_1 >> 2));
  }
  _Src = (void *)param_1[1];
  _Dst = (void *)*param_1;
  memcpy(_Dst,_Src,0);
  param_1[1] = param_1[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_005d5ad0 @ 0x005d5ad0 (SporeApp(V2).c:232672) [vcall_this]
void FUN_005d5ad0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  float10 fVar3;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Editor",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = &PTR_FUN_013f8a44;
    puVar2[1] = *param_1;
    puVar2[2] = param_1[1];
    puVar2[3] = *param_2;
    puVar2[4] = param_2[1];
  }
  fVar3 = (float10)(**(code **)*puVar2)((void *)(puVar2));
  puVar1 = *(undefined4 **)((int)this + 4);
  *(float *)((int)this + 0x14) = (float)(fVar3 + (float10)*(float *)((int)this + 0x14));
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar2;
      return;
    }
  }
  else {
    param_1 = puVar2;
    FUN_00630b30(this,puVar1,&param_1);
  }
  return;
}

// FUN_005d5b60 @ 0x005d5b60 (SporeApp(V2).c:232709) [frame]
void FUN_005d5b60(void *this, int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_c = *param_1;
  local_8 = param_1[1];
  puVar1 = *(undefined4 **)((int)this + 0x14);
  local_10 = param_3;
  local_4 = param_2;
  if (puVar1 < *(undefined4 **)((int)this + 0x18)) {
    *(undefined4 **)((int)this + 0x14) = puVar1 + 5;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = param_3;
      *puVar1 = this;
      puVar1[2] = local_c;
      puVar1[3] = local_8;
      puVar1[4] = param_2;
      return;
    }
  }
  else {
    local_14 = this;
    FUN_005d5830((void *)((int)this + 0x10),puVar1,&local_14);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_005d5be0 @ 0x005d5be0 (SporeApp(V2).c:232744) [frame]
void FUN_005d5be0(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
  int iVar2;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar2 = FUN_005d5250((void *)((int)this + 4),(float *)(param_1 + 4),&local_24);
  if (0 < iVar2) {
    local_8 = local_20;
    puVar1 = *(undefined4 **)((int)this + 0x14);
    local_10 = param_1;
    local_c = local_24;
    local_4 = 0;
    local_14 = this;
    if (puVar1 < *(undefined4 **)((int)this + 0x18)) {
      *(undefined4 **)((int)this + 0x14) = puVar1 + 5;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = this;
        puVar1[1] = param_1;
        puVar1[2] = local_24;
        puVar1[3] = local_20;
        puVar1[4] = 0;
      }
    }
    else {
      FUN_005d5830((void *)((int)this + 0x10),puVar1,&local_14);
    }
    puVar1 = *(undefined4 **)(param_1 + 0x14);
    if (puVar1 < *(undefined4 **)(param_1 + 0x18)) {
      *(undefined4 **)(param_1 + 0x14) = puVar1 + 5;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = local_14;
        puVar1[1] = local_10;
        puVar1[2] = local_c;
        puVar1[3] = local_8;
        puVar1[4] = local_4;
      }
    }
    else {
      FUN_005d5830((void *)(param_1 + 0x10),puVar1,&local_14);
    }
    if (1 < iVar2) {
      local_8 = local_18;
      local_c = (float)local_1c;
      FUN_005d5970((void *)((int)this + 0x10),&local_14);
      FUN_005d5970((void *)(param_1 + 0x10),&local_14);
    }
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_005d5cf0 @ 0x005d5cf0 (SporeApp(V2).c:232806) [ci_lift, frame, regvars]
void FUN_005d5cf0_ghidra(void *this, float *param_1, float *param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float *extraout_ECX;
  float *extraout_EDX;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar5 = CircleLineIntersection(*param_1,param_1[1],*param_2,param_2[1],*(float *)((int)this + 4),
                       *(float *)((int)this + 8),*(float *)((int)this + 0xc),&local_10);
  if (0 < iVar5) {
    pfVar6 = param_2;
    if (*param_1 <= *param_2) {
      pfVar6 = param_1;
    }
    fVar1 = *pfVar6;
    pfVar6 = extraout_ECX;
    if (*extraout_ECX < *extraout_EDX || *extraout_ECX == *extraout_EDX) {
      pfVar6 = extraout_EDX;
    }
    fVar2 = *pfVar6;
    if (*param_2 <= *param_1) {
      param_2 = param_1;
    }
    fVar3 = *param_2;
    pfVar6 = extraout_ECX;
    if (*extraout_EDX < *extraout_ECX || *extraout_EDX == *extraout_ECX) {
      pfVar6 = extraout_EDX;
    }
    fVar4 = *pfVar6;
    if ((((fVar1 <= local_10) && (local_10 <= fVar3)) && (fVar4 <= local_c)) && (local_c <= fVar2))
    {
      FUN_005d5b60(this,(int *)&local_10,1,param_3);
    }
    if (((1 < iVar5) && (fVar1 <= local_8)) &&
       ((local_8 <= fVar3 && ((fVar4 <= local_4 && (local_4 <= fVar2)))))) {
      FUN_005d5b60(this,(int *)&local_8,1,param_3);
    }
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_005d5e40 @ 0x005d5e40 (SporeApp(V2).c:232858)
undefined4 * FUN_005d5e40(undefined4 *param_1)
{
  FUN_006b5870(param_1);
  *param_1 = &PTR_FUN_013f8b14;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_00579a90(param_1 + 3,L"UnsetName");
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  FUN_00579a90(param_1 + 7,L"UnsetName");
  return param_1;
}

// FUN_005d60c0 @ 0x005d60c0 (SporeApp(V2).c:232918)
void FUN_005d60c0(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x1c),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  return;
}

// FUN_005d6120 @ 0x005d6120 (SporeApp(V2).c:232936) [vcall_this]
#undef DAT_016e4184
#define DAT_016e4184 (*(int * *)GIMG(0x16e4184))
void FUN_005d6120(undefined4 param_1)
{
  undefined4 *puVar1;
  
  puVar1 = DAT_016e4184;
  if (DAT_016e4184 != (undefined4 *)0x0) {
    if (*(short *)(DAT_016e4184 + 1) == 0) {
      DAT_016e4184 = (undefined4 *)param_1;
      return;
    }
    *(short *)((int)DAT_016e4184 + 6) = *(short *)((int)DAT_016e4184 + 6) + -1;
    if (*(short *)((int)puVar1 + 6) != 0) {
      DAT_016e4184 = (undefined4 *)param_1;
      return;
    }
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  DAT_016e4184 = (undefined4 *)param_1;
  return;
}
#undef DAT_016e4184
#define DAT_016e4184 (*(undefined4 * *)GIMG(0x16e4184))

// FUN_005d6670 @ 0x005d6670 (SporeApp(V2).c:233185)
void FUN_005d6670(void *this, uint param_1)
{
  ushort uVar1;
  undefined4 *puVar2;
  size_t _Size;
  void *_Dst;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Editor",0);
  memset(_Dst,0,_Size);
  uVar4 = 0;
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar5 = (ushort *)*puVar2;
        uVar3 = 0x811c9dc5;
        uVar1 = *puVar5;
        while (uVar1 != 0) {
          puVar5 = puVar5 + 1;
          uVar3 = uVar3 * 0x1000193 ^ (uint)uVar1;
          uVar1 = *puVar5;
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar4 * 4) = puVar2[2];
        puVar2[2] = *(undefined4 *)((int)_Dst + (uVar3 % param_1) * 4);
        *(undefined4 **)((int)_Dst + (uVar3 % param_1) * 4) = puVar2;
        puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 8));
  }
  if (*(uint *)((int)this + 8) < 2) {
    *(void **)((int)this + 4) = _Dst;
    *(uint *)((int)this + 8) = param_1;
    return;
  }
  FUN_00f47380(*(int *)((int)this + 4));
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_005d6740 @ 0x005d6740 (SporeApp(V2).c:233234)
void FUN_005d6740(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Editor",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[2];
        puVar1[2] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_005d67f0 @ 0x005d67f0 (SporeApp(V2).c:233271) [ci_lift, unknown_ret]
undefined4 FUN_005d67f0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f8bf4;
  param_1[1] = &PTR_LAB_013f8bf0;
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
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005d69a0 @ 0x005d69a0 (SporeApp(V2).c:233365) [frame]
void FUN_005d69a0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        puVar5[1] = param_2[1];
      }
      puVar5[2] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_005d6740(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[2] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[2];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_005d6a90 @ 0x005d6a90 (SporeApp(V2).c:233416)
undefined4 * FUN_005d6a90(undefined4 *param_1, undefined4 *param_2)
{
  short *psVar1;
  short sVar2;
  short *psVar3;
  short *psVar4;
  
  if (param_1 != (undefined4 *)0x0) {
    do {
      psVar4 = (short *)*param_1;
      sVar2 = *(short *)*param_2;
      psVar3 = (short *)*param_2;
      while ((sVar2 != 0 && (sVar2 == *psVar4))) {
        psVar1 = psVar3 + 1;
        psVar3 = psVar3 + 1;
        psVar4 = psVar4 + 1;
        sVar2 = *psVar1;
      }
      if (*psVar3 == *psVar4) {
        return param_1;
      }
      param_1 = (undefined4 *)param_1[2];
    } while (param_1 != (undefined4 *)0x0);
  }
  return (undefined4 *)0x0;
}

// FUN_005d6ae0 @ 0x005d6ae0 (SporeApp(V2).c:233446)
undefined4 * FUN_005d6ae0(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_FUN_013f8c60;
  long_4a34f0((undefined4 *)((int)this + 8));
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0x80000000;
  *(undefined4 *)((int)this + 0x20) = param_1;
  *(undefined4 *)((int)this + 0x24) = param_2;
  return this;
}

// FUN_005d6b20 @ 0x005d6b20 (SporeApp(V2).c:233462)
void FUN_005d6b20(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  if (param_2 != '\0') {
    FUN_0107e560((void *)((int)this + 8),param_1);
    return;
  }
  FUN_0107de70((void *)((int)this + 8),param_1,1);
  return;
}

// FUN_005d6ce0 @ 0x005d6ce0 (SporeApp(V2).c:233527) [ci_lift, regvars, vcall_this]
void FUN_005d6ce0_ghidra(void *this, char *param_1, char *param_2, undefined4 param_3)
{
  code *pcVar1;
  char *pcVar2;
  char *pcVar3;
  int unaff_EBX;
  char cVar4;
  
  pcVar2 = param_2;
  pcVar3 = (char *)(**(code **)(*(int *)this + 0x10))((void *)(this), &param_2,param_2);
  if (*pcVar3 == '\0') {
    return;
  }
  pcVar3 = "";
  cVar4 = '\0';
  switch(unaff_EBX) {
  case 0: ;
    pcVar3 = "Report";
    break;
  case 1: ;
    pcVar3 = "Warning";
    break;
  case 2: ;
    pcVar3 = "Assert";
    goto LAB_005d6d31;
  case 3: ;
    pcVar3 = "Error";
LAB_005d6d31: ;
    cVar4 = '\x01';
  }
  FUN_005d6b80(this,pcVar3,pcVar2,param_1,param_2,param_3,cVar4);
  if ((unaff_EBX != 2) && (unaff_EBX != 3)) {
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// FUN_005d6f70 @ 0x005d6f70 (SporeApp(V2).c:233635)
undefined4 * FUN_005d6f70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005d6850(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005d6fc0 @ 0x005d6fc0 (SporeApp(V2).c:233647)
void FUN_005d6fc0(void *this, int *param_1)
{
  short sVar1;
  int *piVar2;
  
  sVar1 = (short)*param_1;
  piVar2 = param_1;
  while (sVar1 != 0) {
    piVar2 = (int *)((int)piVar2 + 2);
    sVar1 = *(short *)piVar2;
  }
  FUN_00672750(this,param_1,(int *)((int)param_1 + ((int)piVar2 - (int)param_1 >> 1) * 2));
  return;
}

// FUN_005d6ff0 @ 0x005d6ff0 (SporeApp(V2).c:233665) [frame]
undefined4 * FUN_005d6ff0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar6 = (ushort *)*param_2;
  uVar8 = 0x811c9dc5;
  uVar2 = *puVar6;
  while (uVar2 != 0) {
    puVar6 = puVar6 + 1;
    uVar8 = uVar8 * 0x1000193 ^ (uint)uVar2;
    uVar2 = *puVar6;
  }
  uVar3 = *(uint *)((int)this + 8);
  uVar7 = uVar8 % uVar3;
  local_8 = (undefined4 *)(*(int *)((int)this + 4) + uVar7 * 4);
  puVar5 = FUN_005d6a90((undefined4 *)*local_8,param_2);
  if (puVar5 == (undefined4 *)0x0) {
    eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,uVar3,*(float *)((int)this + 0xc)
                 ,1.4013e-45);
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = *param_2;
      puVar5[1] = param_2[1];
    }
    puVar5[2] = 0;
    if ((char)local_8 != '\0') {
      uVar7 = uVar8 % local_4;
      FUN_005d6670(this,local_4);
    }
    iVar1 = uVar7 * 4;
    puVar5[2] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
    *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
    iVar4 = *(int *)((int)this + 4);
    *param_1 = puVar5;
    param_1[1] = iVar4 + iVar1;
    *(undefined1 *)(param_1 + 2) = 1;
    return param_1;
  }
  *param_1 = puVar5;
  param_1[1] = local_8;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}
#undef local_8
#undef local_4

// FUN_005d7110 @ 0x005d7110 (SporeApp(V2).c:233722) [vcall_this]
undefined4 * FUN_005d7110(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  LPVOID this_00;
  
  iVar1 = *(int *)((int)this + 0x1c);
  if (-1 < iVar1) {
    this_00 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this_00,*(undefined4 **)((int)this + 0x14),iVar1 * 4,0x14);
  }
  long_4a3540((undefined4 *)((int)this + 8));
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x15);
  }
  return this;
}

// FUN_005d7180 @ 0x005d7180 (SporeApp(V2).c:233743)
undefined4 * FUN_005d7180(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x1c);
  if ((2 < (int)(*(int *)((int)this + 0x24) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)((int)this + 8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005d71e0 @ 0x005d71e0 (SporeApp(V2).c:233765) [frame]
int FUN_005d71e0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  sym_1_find_082850(this,local_14,param_1);
  if (local_14[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_14[0] = *param_1;
    local_14[1] = 0;
    FUN_005d69a0(this,local_14 + 2,local_14);
    local_14[0] = local_14[2];
  }
  return local_14[0] + 4;
}
#undef local_14

// FUN_005d7240 @ 0x005d7240 (SporeApp(V2).c:233782)
void * FUN_005d7240(void *this, void *param_1)
{
  *(undefined2 *)((int)this + 0x12) = 0;
  *(undefined2 *)((int)this + 0x10) = 0;
  FUN_0093dd80(this,0x12,9,param_1,0x10,1);
  return this;
}

// FUN_005d7270 @ 0x005d7270 (SporeApp(V2).c:233793)
undefined4 * FUN_005d7270(void *this, undefined4 *param_1)
{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)this + 0x14);
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *(undefined2 **)((int)this + 4) = puVar1;
  *(undefined2 **)this = puVar1;
  *(int *)((int)this + 8) = (int)this + 0xd4;
  *puVar1 = 0;
  FUN_00672750(this,(int *)*param_1,(int *)param_1[1]);
  return this;
}

// FUN_005d72b0 @ 0x005d72b0 (SporeApp(V2).c:233810)
undefined4 * FUN_005d72b0(void *this, undefined4 *param_1)
{
  undefined2 *puVar1;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_013f8d08;
  *(undefined4 *)((int)this + 0x1c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x20) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  puVar1 = (undefined2 *)((int)this + 0x40);
  *(undefined4 *)((int)this + 0x14) = 1;
  *(undefined4 **)((int)this + 0x10) = &DAT_0154df28;
  *(undefined2 **)((int)this + 0x3c) = puVar1;
  *(int *)((int)this + 0x34) = (int)this + 0x100;
  *(undefined2 **)((int)this + 0x30) = puVar1;
  *(undefined4 *)((int)this + 0x2c) = puVar1;
  *puVar1 = 0;
  FUN_00672750((undefined4 *)((int)this + 0x2c),(int *)*param_1,(int *)param_1[1]);
  return this;
}

// FUN_005d7350 @ 0x005d7350 (SporeApp(V2).c:233836)
void FUN_005d7350(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013f8d08;
  iVar1 = param_1[0xb];
  if (((2 < (int)(param_1[0xd] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[0xf]))
  {
    FUN_00f47380(iVar1);
  }
  FUN_00693230(param_1[4],param_1[5]);
  param_1[6] = 0;
  if (1 < (uint)param_1[5]) {
    FUN_00f47380(param_1[4]);
  }
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_005d73b0 @ 0x005d73b0 (SporeApp(V2).c:233858)
undefined4 * FUN_005d73b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005d7350(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005d73f0 @ 0x005d73f0 (SporeApp(V2).c:233870)
undefined4 * FUN_005d73f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013f8d3c;
  FUN_00693230(*(int *)((int)this + 0x10),*(uint *)((int)this + 0x14));
  *(undefined4 *)((int)this + 0x18) = 0;
  if (1 < *(uint *)((int)this + 0x14)) {
    FUN_00f47380(*(int *)((int)this + 0x10));
  }
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005d7450 @ 0x005d7450 (SporeApp(V2).c:233888)
void FUN_005d7450(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013f8d74;
  iVar1 = param_1[10];
  if ((2 < (int)(param_1[0xc] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[6];
  if ((2 < (int)(param_1[8] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_0084aad0((int *)param_1[1],(int *)param_1[2]);
  iVar1 = param_1[1];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_005d8cc0 @ 0x005d8cc0 (SporeApp(V2).c:234037)
int FUN_005d8cc0(int param_1)
{
  *(undefined2 *)(param_1 + 0x3a) = 0;
  *(undefined2 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = DAT_015ef03c;
  *(undefined4 *)(param_1 + 0x40) = DAT_015ef040;
  *(undefined4 *)(param_1 + 0x44) = DAT_015ef044;
  *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
  FUN_0041cb40((void *)(param_1 + 0x4c),&DAT_015ef16c);
  *(undefined2 *)(param_1 + 0x70) = 0;
  *(undefined2 *)(param_1 + 0x72) = 0;
  *(undefined4 *)(param_1 + 0x74) = DAT_015ef03c;
  *(undefined4 *)(param_1 + 0x78) = DAT_015ef040;
  *(undefined4 *)(param_1 + 0x7c) = DAT_015ef044;
  *(undefined4 *)(param_1 + 0x80) = 0x3f800000;
  FUN_0041cb40((void *)(param_1 + 0x84),&DAT_015ef16c);
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  return param_1;
}

// FUN_005d8d80 @ 0x005d8d80 (SporeApp(V2).c:234062) [vcall_this]
void FUN_005d8d80(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  if (puVar2 != (undefined4 *)0x0) {
    if (1 < (int)puVar2[0x10]) {
      puVar2[0x10] = puVar2[0x10] + -1;
      FUN_00f47380(param_1);
      return;
    }
    (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
  }
  FUN_00f47380(param_1);
  return;
}

// FUN_005d8df0 @ 0x005d8df0 (SporeApp(V2).c:234087) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005d8df0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar4 = 1;
  }
  else {
    iVar4 = 0;
  }
  piVar3 = (int *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
  if ((uint *)(piVar3 + 4) != (uint *)0x0) {
    uVar1 = *param_3;
    piVar3[4] = uVar1;
    if (uVar1 != 0) {
      *(int *)(uVar1 + 0x40) = *(int *)(uVar1 + 0x40) + 1;
    }
    puVar2 = (undefined4 *)param_3[1];
    piVar3[5] = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
  }
  eastl_RBTreeInsert(piVar3,param_2,(undefined4 *)((int)this + 4),iVar4);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005d8e80 @ 0x005d8e80 (SporeApp(V2).c:234124) [code_label]
undefined4 * FUN_005d8e80(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_005d8ed5();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_005d8ed5;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_005d8ed5: ;
  FUN_005d8df0(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_005d8f10 @ 0x005d8f10 (SporeApp(V2).c:234167) [frame]
bool FUN_005d8f10(int param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x78);
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int iVar7;
  ushort *puVar8;
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FARR(float, [4], 0x34)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_74 = (*(float *)(param_1 + 0xac) - *(float *)(param_1 + 0xa8)) / *(float *)(param_1 + 0xac);
  bVar4 = 1.0 <= local_74;
  if (bVar4) {
    local_74 = 1.0;
  }
  pfVar5 = FUN_00472b80(&local_54,(float *)(param_1 + 0x4c),0.0);
  local_44 = *pfVar5;
  local_40 = pfVar5[1];
  local_3c = pfVar5[2];
  local_38 = pfVar5[3];
  pfVar5 = FUN_00472b80(&local_64,(float *)(param_1 + 0x84),0.0);
  local_54 = *pfVar5;
  local_50 = pfVar5[1];
  local_4c = pfVar5[2];
  local_48 = pfVar5[3];
  local_64 = *(float *)(param_1 + 0x3c);
  local_60 = *(float *)(param_1 + 0x40);
  local_5c = *(float *)(param_1 + 0x44);
  fVar1 = *(float *)(param_1 + 0x74);
  fVar2 = *(float *)(param_1 + 0x78);
  fVar3 = *(float *)(param_1 + 0x7c);
  pfVar5 = FUN_005b2500(local_34,&local_44,&local_54,local_74);
  local_44 = *pfVar5;
  local_40 = pfVar5[1];
  local_3c = pfVar5[2];
  local_38 = pfVar5[3];
  local_64 = (fVar1 - local_64) * local_74 + local_64;
  local_60 = (fVar2 - local_60) * local_74 + local_60;
  local_5c = (fVar3 - local_5c) * local_74 + local_5c;
  puVar6 = FUN_0059c190(local_24,&local_44);
  puVar8 = param_2 + 10;
  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
    *(undefined4 *)puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 2;
  }
  *param_2 = *param_2 | 6;
  param_2[1] = param_2[1] + 2;
  *(float *)(param_2 + 2) = local_64;
  *(float *)(param_2 + 4) = local_60;
  *(float *)(param_2 + 6) = local_5c;
  return bVar4;
}
#undef local_74
#undef local_64
#undef local_60
#undef local_5c
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_24

// eastl_map_erase @ 0x005d9110 (SporeApp(V2).c:234239) [ci_lift, vcall_unknown_this]
void FUN_005d9110_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar2 = eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  iVar1 = param_2[5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_2[4] != (int *)0x0) {
    (**(code **)(*(int *)param_2[4] + 8))();
  }
  FUN_00f47380((int)param_2);
  *param_1 = piVar2;
  return;
}

// FUN_005d9170 @ 0x005d9170 (SporeApp(V2).c:234262) [ci_lift, vcall_unknown_this]
void FUN_005d9170_ghidra(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_005d9170((undefined4 *)*param_1);
    iVar1 = param_1[5];
    puVar2 = (undefined4 *)param_1[1];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 8))();
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar2;
  }
  return;
}

// FUN_005d91d0 @ 0x005d91d0 (SporeApp(V2).c:234286) [vcall_this]
void FUN_005d91d0(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_005d91d0((undefined4 *)*param_1);
    iVar1 = param_1[5];
    puVar2 = (undefined4 *)param_1[1];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    puVar3 = (undefined4 *)param_1[4];
    if (puVar3 != (undefined4 *)0x0) {
      if ((int)puVar3[0x10] < 2) {
        (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
      }
      else {
        puVar3[0x10] = puVar3[0x10] + -1;
      }
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar2;
  }
  return;
}

// FUN_005d9250 @ 0x005d9250 (SporeApp(V2).c:234317) [ci_lift, vcall_unknown_this]
void FUN_005d9250_ghidra(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_005d9250((undefined4 *)*param_1);
    iVar1 = param_1[5];
    puVar2 = (undefined4 *)param_1[1];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 4))();
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar2;
  }
  return;
}

// eastl_rbtree_DoNukeSubtree @ 0x005d92b0 (SporeApp(V2).c:234341) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_005d92b0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    eastl_rbtree_DoNukeSubtree((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((int *)param_1[5] != (int *)0x0) {
      (**(code **)(*(int *)param_1[5] + 4))();
    }
    puVar2 = (undefined4 *)param_1[4];
    if (puVar2 != (undefined4 *)0x0) {
      if ((int)puVar2[0x10] < 2) {
        (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
      }
      else {
        puVar2[0x10] = puVar2[0x10] + -1;
      }
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_005d9320 @ 0x005d9320 (SporeApp(V2).c:234370)
void FUN_005d9320(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_005d9320((undefined4 *)*param_1);
    iVar1 = param_1[5];
    puVar2 = (undefined4 *)param_1[1];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar2;
  }
  return;
}

// eastl_pair_pair_5d9370 @ 0x005d9370 (SporeApp(V2).c:234391) [vcall_this]
int * eastl_pair_pair_5d9370(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  void *pvVar2;
  size_t _Size;
  
  piVar1 = (int *)*param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_0066aec0((undefined4 *)((int)this + 4),param_2[1] - *param_2 >> 2);
  _Size = param_2[1] - *param_2;
  pvVar2 = memcpy(*(void **)((int)this + 4),(void *)*param_2,_Size);
  *(void **)((int)this + 8) = (void *)((int)pvVar2 + ((int)_Size >> 2) * 4);
  return this;
}

// eastl_pair_pair_5d93d0 @ 0x005d93d0 (SporeApp(V2).c:234412)
int * eastl_pair_pair_5d93d0(void *this, int *param_1, int *param_2)
{
  int iVar1;
  void *pvVar2;
  size_t _Size;
  
  iVar1 = *param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
  }
  FUN_0066aec0((undefined4 *)((int)this + 4),param_2[1] - *param_2 >> 2);
  _Size = param_2[1] - *param_2;
  pvVar2 = memcpy(*(void **)((int)this + 4),(void *)*param_2,_Size);
  *(void **)((int)this + 8) = (void *)((int)pvVar2 + ((int)_Size >> 2) * 4);
  return this;
}

// eastl_pair_pair_5d9430 @ 0x005d9430 (SporeApp(V2).c:234433) [vcall_this]
int * eastl_pair_pair_5d9430(void *this, int *param_1, int *param_2)
{
  undefined4 *puVar1;
  void *pvVar2;
  size_t _Size;
  
  puVar1 = (undefined4 *)*param_1;
  *(undefined4 **)this = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  FUN_0066aec0((undefined4 *)((int)this + 4),param_2[1] - *param_2 >> 2);
  _Size = param_2[1] - *param_2;
  pvVar2 = memcpy(*(void **)((int)this + 4),(void *)*param_2,_Size);
  *(void **)((int)this + 8) = (void *)((int)pvVar2 + ((int)_Size >> 2) * 4);
  return this;
}

// FUN_005d9490 @ 0x005d9490 (SporeApp(V2).c:234454) [frame]
undefined4 * FUN_005d9490(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_005d8df0(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_005d8df0(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_005d8df0(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_005d8e80(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_005d9560 @ 0x005d9560 (SporeApp(V2).c:234485) [vcall_this]
int * FUN_005d9560(void *this, int *param_1)
{
  int *piVar1;
  void *pvVar2;
  size_t _Size;
  
  piVar1 = (int *)*param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_0066aec0((undefined4 *)((int)this + 4),param_1[2] - param_1[1] >> 2);
  _Size = param_1[2] - param_1[1];
  pvVar2 = memcpy(*(void **)((int)this + 4),(void *)param_1[1],_Size);
  *(void **)((int)this + 8) = (void *)((int)pvVar2 + ((int)_Size >> 2) * 4);
  return this;
}

// FUN_005d95c0 @ 0x005d95c0 (SporeApp(V2).c:234506)
int * FUN_005d95c0(void *this, int *param_1)
{
  int iVar1;
  void *pvVar2;
  size_t _Size;
  
  iVar1 = *param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
  }
  FUN_0066aec0((undefined4 *)((int)this + 4),param_1[2] - param_1[1] >> 2);
  _Size = param_1[2] - param_1[1];
  pvVar2 = memcpy(*(void **)((int)this + 4),(void *)param_1[1],_Size);
  *(void **)((int)this + 8) = (void *)((int)pvVar2 + ((int)_Size >> 2) * 4);
  return this;
}

// eastl_pair_pair_5d9620 @ 0x005d9620 (SporeApp(V2).c:234527) [vcall_this]
int * eastl_pair_pair_5d9620(void *this, int *param_1)
{
  undefined4 *puVar1;
  void *pvVar2;
  size_t _Size;
  
  puVar1 = (undefined4 *)*param_1;
  *(undefined4 **)this = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  FUN_0066aec0((undefined4 *)((int)this + 4),param_1[2] - param_1[1] >> 2);
  _Size = param_1[2] - param_1[1];
  pvVar2 = memcpy(*(void **)((int)this + 4),(void *)param_1[1],_Size);
  *(void **)((int)this + 8) = (void *)((int)pvVar2 + ((int)_Size >> 2) * 4);
  return this;
}

// FUN_005d9680 @ 0x005d9680 (SporeApp(V2).c:234548)
undefined4 * FUN_005d9680(void *this, undefined4 *param_1)
{
  void *pvVar1;
  size_t _Size;
  
  *(undefined4 *)this = *param_1;
  FUN_0066aec0((undefined4 *)((int)this + 4),(int)(param_1[2] - param_1[1]) >> 2);
  _Size = param_1[2] - (int)param_1[1];
  pvVar1 = memcpy(*(void **)((int)this + 4),(void *)param_1[1],_Size);
  *(void **)((int)this + 8) = (void *)((int)pvVar1 + ((int)_Size >> 2) * 4);
  return this;
}

// FUN_005d96d0 @ 0x005d96d0 (SporeApp(V2).c:234564) [ci_lift, unknown_ret]
undefined4 FUN_005d96d0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_LAB_013f9120;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  puVar1 = param_1 + 2;
  *puVar1 = puVar1;
  param_1[3] = puVar1;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  puVar1 = param_1 + 9;
  *puVar1 = puVar1;
  param_1[10] = puVar1;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x14] = 0;
  puVar1 = param_1 + 0x10;
  *puVar1 = puVar1;
  param_1[0x11] = puVar1;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  puVar1 = param_1 + 0x17;
  *puVar1 = puVar1;
  param_1[0x18] = puVar1;
  param_1[0x19] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  param_1[0x1b] = 0;
  puVar1 = param_1 + 0x1e;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *puVar1 = puVar1;
  param_1[0x1f] = puVar1;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  param_1[0x22] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005d9770 @ 0x005d9770 (SporeApp(V2).c:234620)
undefined4 * FUN_005d9770(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_013f9120;
  FUN_005d9320(*(undefined4 **)((int)this + 0x80));
  eastl_rbtree_DoNukeSubtree(*(undefined4 **)((int)this + 100));
  FUN_005d9250(*(undefined4 **)((int)this + 0x48));
  FUN_005d91d0(*(undefined4 **)((int)this + 0x2c));
  FUN_005d9170(*(undefined4 **)((int)this + 0x10));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005d9800 @ 0x005d9800 (SporeApp(V2).c:234653) [frame, vcall_this]
int * FUN_005d9800(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = (int *)((int)this + 4);
  piVar6 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar4[4] < *param_1) {
        piVar5 = (int *)*piVar4;
      }
      else {
        piVar5 = (int *)piVar4[1];
        piVar6 = piVar4;
      }
      piVar4 = piVar5;
    } while (piVar5 != (int *)0x0);
  }
  if ((piVar6 != piVar1) && ((uint)piVar6[4] <= *param_1)) {
    return piVar6 + 5;
  }
  puVar2 = (undefined4 *)*param_1;
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[0x10] = puVar2[0x10] + 1;
  }
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_4 = 0;
  local_8 = puVar2;
  FUN_005d9490(this,&param_1,piVar6,(uint *)&local_8);
  puVar3 = param_1;
  if (puVar2 != (undefined4 *)0x0) {
    if ((int)puVar2[0x10] < 2) {
      (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
      return (int *)(puVar3 + 5);
    }
    puVar2[0x10] = puVar2[0x10] + -1;
  }
  return (int *)(param_1 + 5);
}
#undef local_8
#undef local_4

// FUN_005d98d0 @ 0x005d98d0 (SporeApp(V2).c:234704) [ci_lift, unknown_ret]
undefined4 FUN_005d98d0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x28,"Editor",0);
  if (piVar1 + 4 != (int *)0x0) {
    FUN_005d9560(piVar1 + 4,(int *)param_3);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005d9950 @ 0x005d9950 (SporeApp(V2).c:234730) [ci_lift, unknown_ret]
undefined4 FUN_005d9950_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x28,"Editor",0);
  if (piVar1 + 4 != (int *)0x0) {
    FUN_005d95c0(piVar1 + 4,(int *)param_3);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005d99d0 @ 0x005d99d0 (SporeApp(V2).c:234756) [ci_lift, unknown_ret]
undefined4 FUN_005d99d0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x28,"Editor",0);
  if (piVar1 + 4 != (int *)0x0) {
    eastl_pair_pair_5d9620(piVar1 + 4,(int *)param_3);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005d9a50 @ 0x005d9a50 (SporeApp(V2).c:234782) [ci_lift, unknown_ret]
undefined4 FUN_005d9a50_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x28,"Editor",0);
  if (piVar1 + 4 != (int *)0x0) {
    FUN_005d9680(piVar1 + 4,param_3);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005d9ad0 @ 0x005d9ad0 (SporeApp(V2).c:234808) [code_label]
undefined4 * FUN_005d9ad0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_005d9b25();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_005d9b25;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_005d9b25: ;
  FUN_005d98d0(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_005d9b60 @ 0x005d9b60 (SporeApp(V2).c:234851) [code_label]
undefined4 * FUN_005d9b60(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_005d9bb5();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_005d9bb5;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_005d9bb5: ;
  FUN_005d9950(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_005d9bf0 @ 0x005d9bf0 (SporeApp(V2).c:234894) [code_label]
undefined4 * FUN_005d9bf0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_005d9c45();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_005d9c45;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_005d9c45: ;
  FUN_005d99d0(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_005dab20 @ 0x005dab20 (SporeApp(V2).c:234980) [frame]
undefined4 * FUN_005dab20(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_005d98d0(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_005d98d0(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_005d98d0(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_005d9ad0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_005dabf0 @ 0x005dabf0 (SporeApp(V2).c:235011) [frame]
undefined4 * FUN_005dabf0(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_005d9950(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_005d9950(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_005d9950(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_005d9b60(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_005dacc0 @ 0x005dacc0 (SporeApp(V2).c:235042) [frame]
undefined4 * FUN_005dacc0(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_005d99d0(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_005d99d0(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_005d99d0(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_005d9bf0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_005dad90 @ 0x005dad90 (SporeApp(V2).c:235073) [frame]
undefined4 * FUN_005dad90(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_005d9a50(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_005d9a50(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_005d9a50(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_005d9c80(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_005dae60 @ 0x005dae60 (SporeApp(V2).c:235104) [frame, vcall_this]
int * FUN_005dae60(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x30);
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
#define local_2c GHIDRA_FARR(int, [5], 0x2c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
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
    local_2c[0] = 0;
    local_2c[1] = 0;
    local_2c[2] = 0;
    puVar3 = (uint *)eastl_pair_pair_5d9370(&local_18,(int *)param_1,local_2c);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    FUN_005dab20(this,&param_1,(int *)puVar4,puVar3);
    puVar4 = param_1;
    if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
      FUN_00f47380(local_14);
    }
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 8))((void *)(local_18));
    }
  }
  return (int *)(puVar4 + 5);
}
#undef local_2c
#undef local_18
#undef local_14

// FUN_005daf10 @ 0x005daf10 (SporeApp(V2).c:235150) [frame, vcall_this]
int * FUN_005daf10(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x30);
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
#define local_2c GHIDRA_FARR(int, [5], 0x2c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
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
    local_2c[0] = 0;
    local_2c[1] = 0;
    local_2c[2] = 0;
    puVar3 = (uint *)eastl_pair_pair_5d93d0(&local_18,(int *)param_1,local_2c);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    FUN_005dabf0(this,&param_1,(int *)puVar4,puVar3);
    puVar4 = param_1;
    if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
      FUN_00f47380(local_14);
    }
    if (local_18 != (undefined4 *)0x0) {
      if (1 < (int)local_18[0x10]) {
        local_18[0x10] = local_18[0x10] + -1;
        return (int *)(puVar4 + 5);
      }
      (**(code **)(*(int *)*local_18 + 0x170))((void *)(*local_18), local_18,(uint)local_18[1] >> 0x1f);
    }
  }
  return (int *)(puVar4 + 5);
}
#undef local_2c
#undef local_18
#undef local_14

// FUN_005daff0 @ 0x005daff0 (SporeApp(V2).c:235200) [frame, vcall_this]
int * FUN_005daff0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x30);
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
#define local_2c GHIDRA_FARR(int, [5], 0x2c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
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
    local_2c[0] = 0;
    local_2c[1] = 0;
    local_2c[2] = 0;
    puVar3 = (uint *)eastl_pair_pair_5d9430(&local_18,(int *)param_1,local_2c);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    FUN_005dacc0(this,&param_1,(int *)puVar4,puVar3);
    puVar4 = param_1;
    if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
      FUN_00f47380(local_14);
    }
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 4))((void *)(local_18));
    }
  }
  return (int *)(puVar4 + 5);
}
#undef local_2c
#undef local_18
#undef local_14

// FUN_005db0a0 @ 0x005db0a0 (SporeApp(V2).c:235246) [frame]
int * FUN_005db0a0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
  
  puVar1 = (uint *)((int)this + 4);
  puVar4 = puVar1;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar2 = *(uint **)((int)this + 0xc);
    do {
      if (puVar2[4] < *param_1) {
        puVar3 = (uint *)*puVar2;
      }
      else {
        puVar3 = (uint *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (uint *)0x0);
  }
  if ((puVar4 == puVar1) || (*param_1 < puVar4[4])) {
    local_18 = *param_1;
    FUN_0066aec0(&local_14,0);
    local_10 = memcpy(local_14,(void *)0x0,0);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    FUN_005dad90(this,&param_1,(int *)puVar4,&local_18);
    puVar4 = param_1;
    if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
      FUN_00f47380((int)local_14);
    }
  }
  return (int *)(puVar4 + 5);
}
#undef local_18
#undef local_14
#undef local_10

// FUN_005dbb50 @ 0x005dbb50 (SporeApp(V2).c:235345)
void FUN_005dbb50(void)
{
  void *this;
  uint uVar1;
  
  uVar1 = 0xffffffff;
  this = (void *)FUN_0067de90();
  FUN_007ebce0(this,uVar1);
  return;
}

// FUN_005dbb60 @ 0x005dbb60 (SporeApp(V2).c:235359)
void * FUN_005dbb60(void *this, undefined4 *param_1)
{
  void *pvVar1;
  uint uVar2;
  
  uVar2 = 5;
  pvVar1 = (void *)FUN_0067de90();
  pvVar1 = (void *)FUN_007ec160(pvVar1,uVar2,param_1);
  if (pvVar1 != (void *)0x0) {
    FUN_007eb820(pvVar1,2);
    **(undefined4 **)((int)pvVar1 + 0xc) = *(undefined4 *)((int)this + 0x448);
    *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 4) =
         *(undefined4 *)(*(int *)((int)this + 0x98) + 0x58);
  }
  return pvVar1;
}

// FUN_005dbbb0 @ 0x005dbbb0 (SporeApp(V2).c:235379)
void FUN_005dbbb0(void *this, undefined4 param_1)
{
  void *pvVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)&DAT_00000004;
  uVar2 = 5;
  pvVar1 = (void *)FUN_0067de90();
  pvVar1 = (void *)FUN_007ec160(pvVar1,uVar2,puVar3);
  if (pvVar1 != (void *)0x0) {
    FUN_007eb820(pvVar1,2);
    **(undefined4 **)((int)pvVar1 + 0xc) = *(undefined4 *)((int)this + 0x448);
    *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 4) =
         *(undefined4 *)(*(int *)((int)this + 0x98) + 0x58);
    FUN_007eb820(pvVar1,3);
    *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 8) = param_1;
  }
  return;
}

// FUN_005dbc10 @ 0x005dbc10 (SporeApp(V2).c:235403)
void FUN_005dbc10(void *this, undefined4 param_1)
{
  void *pvVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)0x0;
  uVar2 = 5;
  pvVar1 = (void *)FUN_0067de90();
  pvVar1 = (void *)FUN_007ec160(pvVar1,uVar2,puVar3);
  if (pvVar1 != (void *)0x0) {
    FUN_007eb820(pvVar1,2);
    **(undefined4 **)((int)pvVar1 + 0xc) = *(undefined4 *)((int)this + 0x448);
    *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 4) =
         *(undefined4 *)(*(int *)((int)this + 0x98) + 0x58);
    FUN_007eb820(pvVar1,3);
    *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 8) = param_1;
  }
  return;
}

// FUN_005dbc70 @ 0x005dbc70 (SporeApp(V2).c:235427)
void FUN_005dbc70(undefined4 *param_1)
{
  param_1[4] = 0x3f800000;
  param_1[5] = 0x3f800000;
  param_1[7] = 0x3f800000;
  *param_1 = &PTR_LAB_013fb19c;
  param_1[6] = 0x3e800000;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0x3e4ccccd;
  return;
}

// FUN_005dc190 @ 0x005dc190 (SporeApp(V2).c:235539) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_005dc190_ghidra(void *this)
{
  undefined4 stack0x0000001c;
  int iVar1;
  uint uVar2;
  int iVar3;
  void *this_00;
  int *piVar4;
  undefined4 uVar5;
  undefined3 extraout_var;
  undefined4 uVar6;
  
  uVar2 = FUN_004f3b40();
  if (uVar2 != 0x1c) {
    iVar3 = FUN_004f3c40(uVar2);
    this_00 = (void *)FUN_0067cac0();
    iVar3 = FUN_0067aee0(this_00,iVar3);
    uVar2 = 0;
    if (iVar3 != 0) {
      piVar4 = (int *)FUN_0067de40();
      piVar4 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      iVar1 = *piVar4;
      uVar6 = 0;
      uVar5 = SP_cString_c_str(iVar3 + 0x78);
      (**(code **)(iVar1 + 0x34))(uVar5,uVar6);
      FUN_00809db0((int)this + 0xb4,(undefined4 *)&stack0x0000001c);
      return CONCAT31(extraout_var,1);
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_005dc250 @ 0x005dc250 (SporeApp(V2).c:235573)
undefined4 FUN_005dc250(int param_1)
{
  if (((param_1 != 0x102) && (param_1 != 0x103)) && (param_1 != 0x107)) {
    return 0;
  }
  return 1;
}

// FUN_005dc2b0 @ 0x005dc2b0 (SporeApp(V2).c:235584)
undefined4 FUN_005dc2b0(int param_1)
{
  return *(undefined4 *)(param_1 + 0xf8);
}

// FUN_005dc2c0 @ 0x005dc2c0 (SporeApp(V2).c:235592)
undefined4 FUN_005dc2c0(int param_1)
{
  return *(undefined4 *)(param_1 + 0xfc);
}

// FUN_005dc2d0 @ 0x005dc2d0 (SporeApp(V2).c:235600)
undefined1 FUN_005dc2d0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x102);
}

// FUN_005dc2e0 @ 0x005dc2e0 (SporeApp(V2).c:235608)
undefined1 FUN_005dc2e0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x100);
}

// FUN_005dc2f0 @ 0x005dc2f0 (SporeApp(V2).c:235616)
undefined1 FUN_005dc2f0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x105);
}

// FUN_005dc300 @ 0x005dc300 (SporeApp(V2).c:235624) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_005dc300_ghidra(int param_1)
{
  return (undefined4)FUN_00810070(param_1 + 0x14);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005dc560 @ 0x005dc560 (SporeApp(V2).c:235776)
void FUN_005dc560(int param_1)
{
  *(undefined4 *)(param_1 + 200) = DAT_01519940;
  FUN_00809db0(param_1 + 0xb4,&DAT_01519940);
  return;
}

// FUN_005dc580 @ 0x005dc580 (SporeApp(V2).c:235786)
void FUN_005dc580(int param_1)
{
  *(undefined4 *)(param_1 + 200) = DAT_0151994c;
  FUN_00809db0(param_1 + 0xb4,&DAT_0151994c);
  return;
}

// FUN_005dc5a0 @ 0x005dc5a0 (SporeApp(V2).c:235796) [reloc_const, vcall_this]
void FUN_005dc5a0(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = &DAT_01519a54;
  do {
    iVar2 = *piVar3;
    piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),iVar2,'\x01');
    if (piVar1 == (int *)0x0) {
      piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),iVar2,'\x01');
    }
    if (piVar1 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,iVar2 == param_1);
    }
    piVar3 = piVar3 + 1;
  } while ((int)piVar3 < ((int)GIMG(0x1519a60)));
  return;
}

// FUN_005dc6a0 @ 0x005dc6a0 (SporeApp(V2).c:235846) [vcall_this]
undefined4 FUN_005dc6a0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xaf1ee902);
    return uVar1;
  }
  return 0;
}

// FUN_005dc6c0 @ 0x005dc6c0 (SporeApp(V2).c:235860) [ci_lift, vcall_unknown_this]
void FUN_005dc6c0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_013f92dc;
  param_1[1] = &PTR_FUN_013f92c0;
  param_1[2] = &PTR_LAB_013f92b0;
  param_1[3] = &PTR_LAB_013f92a0;
  piVar1 = (int *)param_1[0x46];
  if (piVar1 != (int *)0x0) {
    param_1[0x46] = 0;
    FUN_00571db0(piVar1,param_1[0x47],param_1[0x48],param_1[0x49],param_1[0x4a]);
  }
  if ((int *)param_1[0x44] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x44] + 8))();
  }
  if ((int *)param_1[0x42] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x42] + 4))();
  }
  if ((int *)param_1[0x3a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3a] + 4))();
  }
  if ((int *)param_1[0x24] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x24] + 4))();
  }
  if ((int *)param_1[0x23] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x23] + 4))();
  }
  if ((int *)param_1[0x22] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x22] + 4))();
  }
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 4))();
  }
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
  }
  FUN_00811fe0(param_1 + 0x11);
  FUN_00811fe0(param_1 + 0xb);
  FUN_00811fe0(param_1 + 5);
  param_1[3] = &PTR_FUN_013ec458;
  param_1[2] = &PTR_FUN_013eb394;
  param_1[1] = &PTR_purecall_013eb938;
  return;
}

// FUN_005dc800 @ 0x005dc800 (SporeApp(V2).c:235909) [code_label, frame, vcall_this]
void FUN_005dc800(int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_005dc876();
  void *this;
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  ushort *puVar7;
  bool bVar8;
  char cVar9;
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  iVar3 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x40))((void *)(*(int *)(param_1 + 0x5c)));
  uVar4 = FUN_00641900((undefined4 *)(iVar3 + 0xc));
  bVar8 = (char)uVar4 == '\0';
  bVar1 = !bVar8;
  bVar2 = !bVar1;
  iVar5 = FUN_0057aaa0(*(void **)(param_1 + 0x5c));
  if (iVar5 == 3) {
    iVar3 = FUN_00552300((undefined4 *)(iVar3 + 0xc));
    if (iVar3 == 1) goto LAB_005dc876;
    bVar2 = false;
  }
  else {
    bVar8 = false;
    bVar2 = true;
  }
  bVar1 = false;
LAB_005dc876: ;
  if (*(char *)(param_1 + 0xd1) == '\0') {
    bVar8 = false;
  }
  if (*(char *)(param_1 + 0x104) == '\0') {
    bVar2 = false;
    bVar1 = false;
  }
  piVar6 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x14),0x612efea,'\x01');
  if (piVar6 == (int *)0x0) {
    piVar6 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x2c),0x612efea,'\x01');
  }
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,bVar2);
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 2,bVar2);
    FUN_006b5060(aiStack_14);
    if (bVar8) {
      iVar3 = 0x612f6b6;
    }
    else {
      iVar3 = 0x615dd1c;
    }
    FUN_006b54b0(aiStack_14,0xc0152a6d,iVar3);
    this = *(void **)(param_1 + 0x88);
    cVar9 = '\x01';
    uVar4 = 0xffffffff;
    puVar7 = (ushort *)SP_cString_c_str((int)aiStack_14);
    FUN_00835ed0(this,puVar7,uVar4,cVar9);
    SP_cString_cString(aiStack_14);
  }
  piVar6 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x14),0x612efeb,'\x01');
  if (piVar6 == (int *)0x0) {
    piVar6 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x2c),0x612efeb,'\x01');
  }
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,bVar1);
  }
  return;
}
#undef aiStack_14

// FUN_005dc970 @ 0x005dc970 (SporeApp(V2).c:235982) [vcall_this]
void FUN_005dc970(void *this, uint param_1)
{
  int *piVar1;
  bool bVar2;
  
  if (*(char *)((int)this + 0x103) == '\0') {
    param_1 = param_1 & 0xffffff00;
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),0x55fdca8,'\x01');
  bVar2 = false;
  if (piVar1 == (int *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),0x55fdca8,'\x01');
    bVar2 = piVar1 == (int *)0x0;
  }
  if (!bVar2) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),0x47bc958,'\x01');
  if ((piVar1 == (int *)0x0) &&
     (piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),0x47bc958,'\x01'), piVar1 == (int *)0x0)) {
    return;
  }
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  return;
}

// FUN_005dca00 @ 0x005dca00 (SporeApp(V2).c:236011) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_005dca00_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  int iVar2;
  void *this;
#define local_10 GHIDRA_FARR(uint, [4], 0x10)
  
  FUN_0057a960(*(void **)(param_1 + 0x5c),local_10);
  uVar1 = FUN_004f3b40();
  if (uVar1 != 0x1c) {
    iVar2 = FUN_004f3c40(uVar1);
    this = (void *)FUN_0067cac0();
    FUN_0067c830(this,iVar2);
  }
  if (((uVar1 == 4) || (uVar1 == 0x14)) || (uVar1 == 0x15)) {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x5c) + 0x358) + 0x1c))((void *)(*(int *)(*(int *)(param_1 + 0x5c) + 0x358)), 1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10

// FUN_005dcaa0 @ 0x005dcaa0 (SporeApp(V2).c:236034) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_005dcaa0_ghidra(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  void *this_00;
  int *piVar2;
  
  *(int *)((int)this + 0xcc) = param_1;
  if (((param_1 != 0x102) && (param_1 != 0x103)) && (param_1 != 0x107)) {
    FUN_005802f0(*(void **)((int)this + 0x5c),param_2,0);
    return GHIDRA_UNKNOWN_RET;
  }
  if (*(char *)((int)this + 0xec) != '\0') {
    *(undefined4 *)((int)this + 200) = 0x61c7098;
    this_00 = (void *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
    if (this_00 == (void *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005fe600(this_00,(int)this + 0xb4);
    }
    piVar1 = *(int **)((int)this + 0xe8);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0xe8) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_005fea60(*(void **)((int)this + 0xe8),*(int *)((int)this + 0xf0),
                 (uint)*(byte *)((int)this + 0xf4));
    FUN_005fe6c0(*(int *)((int)this + 0xe8));
    *(char *)((int)this + 0xe5) = param_2;
    return GHIDRA_UNKNOWN_RET;
  }
  *(undefined4 *)((int)this + 0xcc) = 0;
  return (undefined4)FUN_0058a350(*(void **)((int)this + 0x5c),0,2,param_2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005dd090 @ 0x005dd090 (SporeApp(V2).c:236216) [ci_lift, regvars, stackref, vcall_this]
void FUN_005dd090_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 stack0xffffffe8;
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  float fVar5;
  int *piVar6;
  float *pfVar7;
  
  cVar4 = *(char *)((int)this + 0xa1);
  *(char *)((int)this + 0xa1) = param_1;
  if (*(int **)((int)this + 0x78) != (int *)0x0) {
    fVar5 = (float)(uint)(param_1 == '\0');
    (**(code **)(**(int **)((int)this + 0x78) + 0x7c))((void *)(*(int *)((int)this + 0x78)), 1,fVar5);
    if ((*(char *)((int)this + 0xa1) == '\0') &&
       (piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x78) + 0x10))((void *)(*(int *)((int)this + 0x78))), piVar6 != (int *)0x0))
    {
      pfVar7 = (float *)(**(code **)(*piVar6 + 0x34))((void *)(piVar6));
      fVar1 = *pfVar7;
      fVar2 = pfVar7[1];
      fVar3 = pfVar7[2];
      (**(code **)(**(int **)((int)this + 0x78) + 0x60))((void *)(*(int *)((int)this + 0x78)), &stack0xffffffe8);
      (**(code **)(**(int **)((int)this + 0x78) + 100))((void *)(*(int *)((int)this + 0x78)), (fVar2 - fVar5) * 2.0,(fVar3 - fVar1) * 2.0)
      ;
    }
    piVar6 = (int *)WindowManager();
    if (*(char *)((int)this + 0xa1) != '\0') {
      if (cVar4 == '\0') {
        (**(code **)(*piVar6 + 0x5c))((void *)(piVar6), 0,*(undefined4 *)((int)this + 0x78));
        (**(code **)(*piVar6 + 0x5c))((void *)(piVar6), 1,*(undefined4 *)((int)this + 0x78));
        return;
      }
      if (*(char *)((int)this + 0xa1) != '\0') {
        return;
      }
    }
    (**(code **)(*piVar6 + 0x58))((void *)(piVar6), 0,*(undefined4 *)((int)this + 0x78));
    (**(code **)(*piVar6 + 0x58))((void *)(piVar6), 1,*(undefined4 *)((int)this + 0x78));
  }
  return;
}

// SP_cSPEditorUI_InitTypeGrid @ 0x005dd1d0 (SporeApp(V2).c:236262) [frame, vcall_this]
void SP_cSPEditorUI_InitTypeGrid(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
#define local_10 GHIDRA_FARR(undefined1, [8], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x5c) + 0x98) + 0x58);
  cVar2 = (**(code **)(**(int **)(param_1 + 0x74) + 0xc4))((void *)(*(int *)(param_1 + 0x74)), local_10);
  if ((cVar2 != '\0') && (iVar4 = 0, -1 < iStack_8)) {
    while (iVar3 = (**(code **)(**(int **)(param_1 + 0x74) + 0x1c4))((void *)(*(int *)(param_1 + 0x74)), 0,iVar4), iVar1 != iVar3) {
      iVar4 = iVar4 + 1;
      if (iStack_8 < iVar4) {
        return;
      }
    }
    (**(code **)(**(int **)(param_1 + 0x74) + 0xa8))((void *)(*(int *)(param_1 + 0x74)), 0,iVar4);
    (**(code **)(**(int **)(param_1 + 0x74) + 0x8c))((void *)(*(int *)(param_1 + 0x74)), iVar4);
  }
  return;
}
#undef local_10
#undef iStack_8

// FUN_005dd250 @ 0x005dd250 (SporeApp(V2).c:236289) [frame, vcall_this]
#undef DAT_015eebec
#define DAT_015eebec (*(undefined4 *)GIMG(0x15eebec))
void FUN_005dd250(int param_1)
{
  GHIDRA_FRAME(0x18);
  void *this;
  short *psVar1;
  undefined4 uVar2;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_006b5060(local_14);
  *(undefined4 *)(param_1 + 0xcc) = 0x10a;
  this = DAT_015eebec;
  psVar1 = (short *)(**(code **)(**(int **)(*(int *)(param_1 + 0x5c) + 0x98) + 4))((void *)(*(int *)(*(int *)(param_1 + 0x5c) + 0x98)));
  FUN_005d60c0(this,psVar1);
  uVar2 = FUN_00641900((undefined4 *)(*(int *)(*(int *)(param_1 + 0x5c) + 0x98) + 0xc));
  if ((char)uVar2 != '\0') {
    *(undefined4 *)(param_1 + 200) = DAT_01519928;
    FUN_00809db0(0,&DAT_01519928);
    FUN_005dc800(param_1);
    SP_cString_cString(local_14);
    return;
  }
  *(undefined4 *)(param_1 + 200) = DAT_01519934;
  FUN_00809db0(param_1 + 0xb4,&DAT_01519934);
  SP_cString_cString(local_14);
  return;
}
#undef local_14
#undef DAT_015eebec
#define DAT_015eebec (*(undefined * *)GIMG(0x15eebec))

// FUN_005dd300 @ 0x005dd300 (SporeApp(V2).c:236318) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005dd300_ghidra(int param_1)
{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_0057aaa0(*(void **)(param_1 + 0x5c));
  if (iVar2 == 3) {
    piVar3 = (int *)FUN_00607a60();
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    if (cVar1 == '\0') {
      FUN_005dd250(param_1);
      return GHIDRA_UNKNOWN_RET;
    }
    piVar3 = (int *)FUN_00607a60();
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), 0);
    (**(code **)(*piVar3 + 0x44))((void *)(piVar3));
    *(undefined4 *)(param_1 + 0xcc) = 0x10a;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005dd360 @ 0x005dd360 (SporeApp(V2).c:236343)
void FUN_005dd360(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (*(int *)((int)this + 0xcc) == 0x10a) {
    if (param_1 != '\0') {
      FUN_005dd250((int)this);
      return;
    }
    *(undefined4 *)((int)this + 0xcc) = 0;
  }
  return;
}

// FUN_005dd390 @ 0x005dd390 (SporeApp(V2).c:236358) [vcall_this]
void FUN_005dd390(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (*(void **)(param_1 + 0x110) != (void *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x110),0x864a77d,'\x01');
    if (piVar1 != (int *)0x0) {
      piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x110),0x864a77d,'\x01');
      (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1 + 4);
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x110),0x864a768,'\x01');
    if (piVar1 != (int *)0x0) {
      piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x110),0x864a768,'\x01');
      (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1 + 4);
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x110),0x864a771,'\x01');
    if (piVar1 != (int *)0x0) {
      piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x110),0x864a771,'\x01');
      (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1 + 4);
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x110),0x864a5fa,'\x01');
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)WindowManager();
      (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), 0,piVar1);
    }
    FUN_00811ad0(*(void **)(param_1 + 0x110),'\x01');
    piVar1 = *(int **)(param_1 + 0x110);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x110) = 0;
                    // WARNING: Could not recover jumptable at 0x005dd495. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return;
    }
  }
  return;
}
