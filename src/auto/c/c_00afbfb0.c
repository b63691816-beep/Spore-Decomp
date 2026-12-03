/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00afbfb0 @ 0x00afbfb0 (SporeApp(V2).c:1116177)
void FUN_00afbfb0(int *param_1, int param_2, double param_3_, double param_4_, double param_5_, int param_6)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_2 - (int)param_1 >> 2;
  if (1 < iVar2) {
    piVar3 = (int *)(param_2 + -4);
    do {
      iVar1 = *piVar3;
      *piVar3 = *param_1;
      FUN_00afb8f0((int)param_1,0,iVar2 + -1,0,iVar1,param_3,param_4,param_5,param_6);
      piVar3 = piVar3 + -1;
      iVar2 = (int)piVar3 + (4 - (int)param_1) >> 2;
    } while (1 < iVar2);
  }
  return;
}

// FUN_00afc030 @ 0x00afc030 (SporeApp(V2).c:1116201) [frame]
#undef DAT_0167aec4
#undef DAT_0167aec8
#undef DAT_0167aecc
#define DAT_0167aec4 (*(int *)GIMG(0x167aec4))
#define DAT_0167aec8 (*(int *)GIMG(0x167aec8))
#define DAT_0167aecc (*(int *)GIMG(0x167aecc))
int FUN_00afc030(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x30);
#define local_2c GHIDRA_FARR(int, [3], 0x2c)
#define local_20 GHIDRA_FARR(uint, [3], 0x20)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00afb0d0(this,local_2c,param_1);
  if (local_2c[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_20[0] = *param_1;
    local_20[1] = 0;
    local_20[2] = DAT_0167aec4;
    local_14 = DAT_0167aec8;
    local_10 = DAT_0167aecc;
    local_c = DAT_0167aec4;
    local_8 = DAT_0167aec8;
    local_4 = DAT_0167aecc;
    FUN_00afb7e0(this,local_2c,local_20);
  }
  return local_2c[0] + 4;
}
#undef local_2c
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0167aec4
#undef DAT_0167aec8
#undef DAT_0167aecc
#define DAT_0167aec4 (*(float *)GIMG(0x167aec4))
#define DAT_0167aec8 (*(float *)GIMG(0x167aec8))
#define DAT_0167aecc (*(float *)GIMG(0x167aecc))

// FUN_00afc0d0 @ 0x00afc0d0 (SporeApp(V2).c:1116229) [vcall_this]
undefined1 * FUN_00afc0d0(void *this, undefined1 *param_1, undefined1 *param_2)
{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = FUN_00afa430(param_2,*(undefined1 **)((int)this + 4),param_1);
  if (puVar1 < *(undefined1 **)((int)this + 4)) {
    piVar2 = (int *)(puVar1 + 4);
    iVar3 = (uint)(*(undefined1 **)((int)this + 4) + (-1 - (int)puVar1)) / 0x18 + 1;
    do {
      if ((int *)*piVar2 != (int *)0x0) {
        (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
      }
      piVar2 = piVar2 + 6;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 2) - (iVar3 >> 0x1f)) * 0x18;
  return param_1;
}

// FUN_00afc150 @ 0x00afc150 (SporeApp(V2).c:1116255)
void FUN_00afc150(void *this, undefined1 *param_1, undefined1 *param_2)
{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *this_00;
  undefined1 *puVar3;
  undefined1 *local_8;
  int local_4;
  
  puVar1 = *(undefined1 **)((int)this + 4);
  if (puVar1 != *(undefined1 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x18;
    }
    if (puVar1 != (undefined1 *)0x0) {
      FUN_00afa110(puVar1,puVar1 + -0x18);
    }
    FUN_00afa4a0((int)param_1,(int)(*(undefined1 **)((int)this + 4) + -0x18),
                 *(undefined1 **)((int)this + 4));
    FUN_00afa230(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x18;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined1 *)0x0;
      goto LAB_00afc208;
    }
  }
  local_8 = (undefined1 *)DoAllocateBuckets_e68c90(local_4 * 0x18,"Simulator",0);
LAB_00afc208: ;
  puVar1 = *(undefined1 **)this;
  this_00 = FUN_00afa380(puVar1,param_1,local_8);
  FUN_00afa3f0((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (undefined1 *)0x0) {
    FUN_00afa110(this_00,param_2);
  }
  puVar1 = *(undefined1 **)((int)this + 4);
  puVar3 = FUN_00afa380(param_1,puVar1,this_00 + 0x18);
  FUN_00afa3f0((int)param_1,(int)puVar1,(int)(this_00 + 0x18));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined1 **)((int)this + 4) = puVar3;
  *(undefined1 **)this = local_8;
  *(undefined1 **)((int)this + 8) = local_8 + local_4 * 0x18;
  return;
}

// FUN_00afc410 @ 0x00afc410 (SporeApp(V2).c:1116350) [regvars, vcall_this]
uint FUN_00afc410(void *this, undefined1 *param_1)
{
  undefined1 *puVar1;
  int *piVar2;
  uint in_EAX;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  
  puVar5 = *(undefined1 **)((int)this + 0x50);
  puVar1 = *(undefined1 **)((int)this + 0x54);
  uVar3 = in_EAX & 0xffffff00;
  if (puVar5 != puVar1) {
    while (param_1 != puVar5) {
      puVar5 = puVar5 + 0x18;
      if (puVar5 == puVar1) {
        return uVar3;
      }
    }
    puVar4 = puVar5 + 0x18;
    if (puVar4 < puVar1) {
      puVar4 = FUN_00afa430(puVar4,puVar1,puVar5);
    }
    *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + -0x18;
    piVar2 = *(int **)(*(int *)((int)this + 0x54) + 4);
    if (piVar2 != (int *)0x0) {
      puVar4 = (undefined1 *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    uVar3 = CONCAT31((int3)((uint)puVar4 >> 8),1);
  }
  return uVar3;
}

// FUN_00afc470 @ 0x00afc470 (SporeApp(V2).c:1116386) [vcall_this]
void FUN_00afc470(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)*param_1;
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
        return;
      }
    }
  }
  else {
    FUN_00bab900(this,piVar1,param_1);
  }
  return;
}

// FUN_00afc4b0 @ 0x00afc4b0 (SporeApp(V2).c:1116412) [vcall_this]
uint FUN_00afc4b0(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  piVar1 = (int *)param_1[1];
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == *param_2) {
        if (piVar2 + 1 < piVar1) {
          FUN_00c83c90(piVar2 + 1,piVar1,piVar2);
        }
        param_1[1] = param_1[1] + -4;
        piVar2 = (int *)param_1[1];
        if ((int *)*piVar2 != (int *)0x0) {
          piVar2 = (int *)(**(code **)(*(int *)*piVar2 + 0xc0))((void *)(*piVar2));
        }
        return CONCAT31((int3)((uint)piVar2 >> 8),1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar1);
  }
  return (uint)piVar2 & 0xffffff00;
}

// FUN_00afc640 @ 0x00afc640 (SporeApp(V2).c:1116476) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_0167aec4
#define DAT_0167aec4 (*(int *)GIMG(0x167aec4))
undefined4 FUN_00afc640_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0xc0);
  float param_1 = (float)param_1_;
  void *this_00;
  undefined1 *puVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  void *this_01;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(int *, 0x9c)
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
#define local_60 GHIDRA_FARR(undefined1, [4], 0x60)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_40 GHIDRA_FARR(float, [10], 0x40)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  *(undefined4 *)((int)this + 0x24) = 0;
  pfVar2 = (float *)&DAT_0167aec4;
  if (*(char *)((int)this + 0x28) == '\0') {
    pfVar2 = (float *)((int)this + 0x14);
  }
  local_88 = *pfVar2;
  local_84 = pfVar2[1];
  local_80 = pfVar2[2];
  if (*(char *)((int)this + 0x28) == '\0') {
    fVar3 = *(float *)((int)this + 0x14);
    local_ac = *(float *)((int)this + 0x18);
    fVar10 = *(float *)((int)this + 0x1c);
    pfVar2 = &local_a0;
    fVar11 = 1.0 / SQRT(fVar10 * fVar10 + local_ac * local_ac + fVar3 * fVar3 + 1e-08);
    local_a0 = fVar11 * fVar3;
    local_9c = (int *)ghidra_f2p((fVar11 * local_ac));
    local_98 = fVar11 * fVar10;
  }
  else {
    pfVar2 = (float *)&DAT_0167af18;
  }
  local_70 = *pfVar2;
  this_00 = (void *)((int)this + 0x50);
  local_6c = pfVar2[1];
  local_68 = pfVar2[2];
  FUN_00afc0d0(this_00,*(undefined1 **)((int)this + 0x50),*(undefined1 **)((int)this + 0x54));
  fVar10 = *(float *)((int)this + 0x10) * 2.0;
  local_a8 = 1.0 / fVar10;
  fVar11 = (*(float *)((int)this + 0xc) - *(float *)((int)this + 0x10)) * local_a8 + 1.0;
  fVar3 = (float)(int)ROUND(fVar11);
  if (fVar11 < (float)(int)fVar3) {
    fVar3 = (float)((int)fVar3 + -1);
  }
  fVar11 = *(float *)((int)this + 8);
  local_ac = *(float *)((int)this + 4);
  local_a0 = local_6c * fVar11 - local_68 * local_ac;
  local_64 = *(float *)this;
  local_9c = (int *)ghidra_f2p((local_68 * local_64 - local_70 * fVar11));
  local_98 = local_70 * local_ac - local_6c * local_64;
  local_bc = 0.0;
  local_a4 = fVar3;
  local_7c = DAT_0167af14 * 0.16666667;
  iVar6 = 6;
  pfVar2 = local_40;
  fVar8 = local_64;
  fVar9 = local_ac;
  do {
    fVar7 = (float10)fsin((float10)local_bc);
    iVar6 = iVar6 + -1;
    local_78 = (float)fVar7;
    fVar7 = (float10)fcos((float10)local_bc);
    local_74 = (float)fVar7;
    pfVar2[-2] = (fVar8 * local_74 + local_a0 * local_78) * fVar10;
    local_bc = DAT_0167af14 * 0.16666667 + local_bc;
    pfVar2[-1] = (fVar9 * local_74 + ghidra_p2f((void *)(local_9c)) * local_78) * fVar10;
    *pfVar2 = (fVar11 * local_74 + local_98 * local_78) * fVar10;
    pfVar2 = pfVar2 + 3;
    fVar8 = local_64;
    fVar9 = local_ac;
  } while (iVar6 != 0);
  if (param_1 == 0.0) {
    local_b4 = local_84;
    puVar1 = *(undefined1 **)((int)this + 0x54);
    local_b8 = local_88;
    local_b0 = local_80;
    local_a0 = (float)((uint)local_a0 & 0xffffff00);
    local_9c = (int *)0x0;
    local_98 = 0.0;
    local_94 = local_88;
    local_90 = local_84;
    local_8c = local_80;
    if (puVar1 < *(undefined1 **)((int)this + 0x58)) {
      *(undefined1 **)((int)this + 0x54) = puVar1 + 0x18;
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = 0;
        *(undefined4 *)(puVar1 + 4) = 0;
        *(undefined4 *)(puVar1 + 8) = 0;
        *(float *)(puVar1 + 0xc) = local_88;
        *(float *)(puVar1 + 0x10) = local_84;
        *(float *)(puVar1 + 0x14) = local_80;
        iVar4 = 1;
        goto LAB_00afca21;
      }
    }
    else {
      FUN_00afc150(this_00,puVar1,(undefined1 *)&local_a0);
      if (local_9c != (int *)0x0) {
        (**(code **)(*local_9c + 4))((void *)(local_9c));
      }
    }
    iVar4 = 1;
  }
  else {
    local_a0 = local_a8 * param_1;
    iVar6 = (int)ROUND(local_a0);
    if (local_a0 < (float)iVar6) {
      iVar6 = iVar6 + -1;
    }
    iVar4 = iVar6 + 1;
    fVar10 = (float)iVar6;
    local_a8 = (float)(iVar6 + 2);
    local_b8 = local_18 * fVar10 + local_88;
    local_b4 = local_14 * fVar10 + local_84;
    local_b0 = local_10 * fVar10 + local_80;
    pfVar2 = &local_a8;
    if (iVar6 + 2 <= (int)fVar3) {
      pfVar2 = &local_a4;
    }
    fVar3 = *pfVar2;
    local_a4 = fVar3;
  }
LAB_00afca21: ;
  if (iVar4 < (int)fVar3) {
    do {
      fVar3 = local_18 + local_b8;
      fVar10 = local_14 + local_b4;
      fVar11 = local_10 + local_b0;
      local_b8 = fVar3;
      local_b4 = fVar10;
      local_b0 = fVar11;
      pfVar2 = local_40;
      local_ac = 8.40779e-45;
      do {
        if (0 < iVar4) {
          local_7c = pfVar2[-2];
          local_74 = pfVar2[-1];
          local_78 = *pfVar2;
          local_bc = (float)iVar4;
          do {
            pfVar5 = &local_b8;
            if (*(char *)((int)this + 0x28) == '\0') {
              local_98 = *(float *)((int)this + 0x20);
              pfVar12 = &local_88;
              local_a8 = 1.0 / SQRT(local_b4 * local_b4 + local_b0 * local_b0 + local_b8 * local_b8
                                    + 1e-08);
              local_a0 = local_a8 * fVar3 * local_98;
              local_9c = (int *)ghidra_f2p((fVar10 * local_a8 * local_98));
              local_98 = fVar11 * local_a8 * local_98;
              this_01 = (void *)FUN_00b3d350();
              pfVar5 = (float *)FUN_00b815a0(this_01,pfVar12,pfVar5);
              local_70 = local_a0 + *pfVar5;
              local_6c = pfVar5[1] + ghidra_p2f((void *)(local_9c));
              local_68 = pfVar5[2] + local_98;
              pfVar5 = &local_70;
            }
            local_54 = *pfVar5;
            local_50 = pfVar5[1];
            local_4c = pfVar5[2];
            puVar1 = *(undefined1 **)((int)this + 0x54);
            local_60[0] = 0;
            local_5c = (int *)0x0;
            local_58 = 0;
            if (puVar1 < *(undefined1 **)((int)this + 0x58)) {
              *(undefined1 **)((int)this + 0x54) = puVar1 + 0x18;
              if (puVar1 != (undefined1 *)0x0) {
                *puVar1 = 0;
                *(undefined4 *)(puVar1 + 4) = 0;
                *(undefined4 *)(puVar1 + 8) = 0;
                *(float *)(puVar1 + 0xc) = local_54;
                *(float *)(puVar1 + 0x10) = local_50;
                *(float *)(puVar1 + 0x14) = local_4c;
              }
            }
            else {
              FUN_00afc150(this_00,puVar1,local_60);
              if (local_5c != (int *)0x0) {
                (**(code **)(*local_5c + 4))((void *)(local_5c));
              }
            }
            fVar11 = local_78 + local_b0;
            fVar3 = local_7c + local_b8;
            fVar10 = local_74 + local_b4;
            local_bc = (float)((int)local_bc + -1);
            local_b8 = fVar3;
            local_b4 = fVar10;
            local_b0 = fVar11;
          } while (local_bc != 0.0);
        }
        pfVar2 = pfVar2 + 3;
        local_ac = (float)((int)local_ac + -1);
      } while (local_ac != 0.0);
      iVar4 = iVar4 + 1;
      local_b4 = fVar10;
      local_b0 = fVar11;
      local_b8 = fVar3;
    } while (iVar4 < (int)local_a4);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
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
#undef local_40
#undef local_18
#undef local_14
#undef local_10
#undef DAT_0167aec4
#define DAT_0167aec4 (*(float *)GIMG(0x167aec4))

// FUN_00afcc80 @ 0x00afcc80 (SporeApp(V2).c:1116719) [frame, vcall_this]
#undef DAT_0167aec4
#define DAT_0167aec4 (*(int *)GIMG(0x167aec4))
void FUN_00afcc80(void *this, int param_1)
{
  GHIDRA_FRAME(0xb8);
  float fVar1;
  undefined1 *puVar2;
  float *pfVar3;
  float fVar4;
  void *this_00;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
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
#define local_70 GHIDRA_FARR(undefined1, [4], 0x70)
#define local_6c GHIDRA_FVAR(int *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FARR(float, [6], 0x58)
#define local_40 GHIDRA_FARR(float, [10], 0x40)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  pfVar3 = (float *)&DAT_0167aec4;
  if (*(char *)((int)this + 0x28) == '\0') {
    pfVar3 = (float *)((int)this + 0x14);
  }
  local_88 = *pfVar3;
  local_84 = pfVar3[1];
  local_80 = pfVar3[2];
  if (*(char *)((int)this + 0x28) == '\0') {
    fVar4 = *(float *)((int)this + 0x14);
    local_b0 = *(float *)((int)this + 0x18);
    local_a8 = *(float *)((int)this + 0x1c);
    pfVar3 = &local_98;
    local_b4 = 1.0 / SQRT(local_a8 * local_a8 + local_b0 * local_b0 + fVar4 * fVar4 + 1e-08);
    local_98 = fVar4 * local_b4;
    local_94 = local_b0 * local_b4;
    local_90 = local_a8 * local_b4;
  }
  else {
    pfVar3 = (float *)&DAT_0167af18;
  }
  local_98 = *(float *)((int)this + 8) * pfVar3[1] - *(float *)((int)this + 4) * pfVar3[2];
  local_90 = *(float *)((int)this + 4) * *pfVar3 - *(float *)this * pfVar3[1];
  local_94 = *(float *)this * pfVar3[2] - *(float *)((int)this + 8) * *pfVar3;
  fVar9 = *(float *)((int)this + 0x10) * 2.0;
  fVar8 = (*(float *)((int)this + 0xc) - *(float *)((int)this + 0x10)) * (1.0 / fVar9) + 1.0;
  fVar4 = (float)(int)ROUND(fVar8);
  if (fVar8 < (float)(int)fVar4) {
    fVar4 = (float)((int)fVar4 + -1);
  }
  fVar8 = (float)param_1 * fVar9 + *(float *)((int)this + 0xc);
  *(float *)((int)this + 0xc) = fVar8;
  local_58[0] = (fVar8 - *(float *)((int)this + 0x10)) * (1.0 / fVar9) + 1.0;
  local_a8 = (float)(int)ROUND(local_58[0]);
  if (local_58[0] < (float)(int)local_a8) {
    local_a8 = (float)((int)local_a8 + -1);
  }
  local_b4 = (float)((int)fVar4 + 1);
  pfVar3 = &local_b4;
  if ((int)fVar4 + 1 <= (int)local_a8) {
    pfVar3 = &local_a8;
  }
  local_a8 = *pfVar3;
  local_ac = 0.0;
  fVar8 = *(float *)this;
  local_78 = *(float *)((int)this + 4);
  local_8c = *(float *)((int)this + 8);
  local_7c = DAT_0167af14 * 0.16666667;
  iVar6 = 6;
  pfVar3 = local_40;
  fVar10 = local_98;
  fVar11 = local_94;
  do {
    fVar7 = (float10)fsin((float10)local_ac);
    iVar6 = iVar6 + -1;
    fVar1 = (float)fVar7;
    fVar7 = (float10)fcos((float10)local_ac);
    local_74 = (float)fVar7;
    pfVar3[-2] = (fVar8 * local_74 + fVar10 * fVar1) * fVar9;
    pfVar3[-1] = (local_78 * local_74 + fVar11 * fVar1) * fVar9;
    *pfVar3 = (local_8c * local_74 + local_90 * fVar1) * fVar9;
    local_ac = DAT_0167af14 * 0.16666667 + local_ac;
    pfVar3 = pfVar3 + 3;
    fVar10 = local_98;
    fVar11 = local_94;
  } while (iVar6 != 0);
  fVar10 = (float)((int)fVar4 + -1);
  fVar8 = local_18 * fVar10 + local_88;
  fVar9 = local_14 * fVar10 + local_84;
  fVar10 = local_10 * fVar10 + local_80;
  local_b4 = fVar4;
  if ((int)fVar4 < (int)local_a8) {
    do {
      fVar8 = local_18 + fVar8;
      fVar9 = local_14 + fVar9;
      fVar10 = local_10 + fVar10;
      local_a4 = fVar8;
      local_a0 = fVar9;
      local_9c = fVar10;
      pfVar3 = local_40;
      local_b0 = 8.40779e-45;
      local_b4 = fVar4;
      do {
        if (0 < (int)fVar4) {
          local_8c = pfVar3[-2];
          local_78 = pfVar3[-1];
          local_74 = *pfVar3;
          local_ac = fVar4;
          do {
            if (*(char *)((int)this + 0x28) == '\0') {
              local_80 = *(float *)((int)this + 0x20);
              pfVar5 = &local_a4;
              pfVar12 = local_58;
              local_7c = 1.0 / SQRT(local_a0 * local_a0 + local_9c * local_9c + local_a4 * local_a4
                                    + 1e-08);
              local_88 = local_7c * fVar8 * local_80;
              local_84 = fVar9 * local_7c * local_80;
              local_80 = fVar10 * local_7c * local_80;
              this_00 = (void *)FUN_00b3d350();
              pfVar5 = (float *)FUN_00b815a0(this_00,pfVar12,pfVar5);
              local_98 = local_88 + *pfVar5;
              local_94 = pfVar5[1] + local_84;
              local_90 = pfVar5[2] + local_80;
              pfVar5 = &local_98;
            }
            else {
              pfVar5 = &local_a4;
            }
            local_64 = *pfVar5;
            local_60 = pfVar5[1];
            local_5c = pfVar5[2];
            puVar2 = *(undefined1 **)((int)this + 0x54);
            local_70[0] = 0;
            local_6c = (int *)0x0;
            local_68 = 0;
            if (puVar2 < *(undefined1 **)((int)this + 0x58)) {
              *(undefined1 **)((int)this + 0x54) = puVar2 + 0x18;
              if (puVar2 != (undefined1 *)0x0) {
                *puVar2 = 0;
                *(undefined4 *)(puVar2 + 4) = 0;
                *(undefined4 *)(puVar2 + 8) = 0;
                *(float *)(puVar2 + 0xc) = local_64;
                *(float *)(puVar2 + 0x10) = local_60;
                *(float *)(puVar2 + 0x14) = local_5c;
              }
            }
            else {
              FUN_00afc150((void *)((int)this + 0x50),puVar2,local_70);
              if (local_6c != (int *)0x0) {
                (**(code **)(*local_6c + 4))((void *)(local_6c));
              }
            }
            local_ac = (float)((int)local_ac + -1);
            fVar10 = local_74 + local_9c;
            fVar8 = local_8c + local_a4;
            fVar9 = local_78 + local_a0;
            local_a4 = fVar8;
            local_a0 = fVar9;
            local_9c = fVar10;
            fVar4 = local_b4;
          } while (local_ac != 0.0);
        }
        pfVar3 = pfVar3 + 3;
        local_b0 = (float)((int)local_b0 + -1);
      } while (local_b0 != 0.0);
      fVar4 = (float)((int)fVar4 + 1);
      local_b4 = fVar4;
    } while ((int)fVar4 < (int)local_a8);
  }
  return;
}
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
#undef local_40
#undef local_18
#undef local_14
#undef local_10
#undef DAT_0167aec4
#define DAT_0167aec4 (*(float *)GIMG(0x167aec4))

// FUN_00afd1c0 @ 0x00afd1c0 (SporeApp(V2).c:1116917) [frame, vcall_this]
#undef DAT_0167aec4
#define DAT_0167aec4 (*(int *)GIMG(0x167aec4))
void FUN_00afd1c0(void *this, double param_1_, int param_2)
{
  GHIDRA_FRAME(0x98);
  float param_1 = (float)param_1_;
  undefined4 *this_00;
  float fVar1;
  undefined1 *puVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  void *this_01;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
#define local_98 GHIDRA_FVAR(int, 0x98)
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
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  this_00 = (undefined4 *)((int)this + 0x50);
  *(undefined4 *)((int)this + 0x24) = 7;
  *(float *)((int)this + 0x10) = param_1;
  FUN_00afc0d0(this_00,(undefined1 *)*this_00,*(undefined1 **)((int)this + 0x54));
  fVar7 = param_1 * 2.0;
  if (*(char *)((int)this + 0x28) == '\0') {
    fVar8 = *(float *)((int)this + 0x14);
    pfVar4 = &local_88;
    fVar9 = 1.0 / SQRT(fVar8 * fVar8 + *(float *)((int)this + 0x18) * *(float *)((int)this + 0x18) +
                       *(float *)((int)this + 0x1c) * *(float *)((int)this + 0x1c) + 1e-08);
    local_88 = fVar8 * fVar9;
    local_84 = fVar9 * *(float *)((int)this + 0x18);
    local_80 = fVar9 * *(float *)((int)this + 0x1c);
  }
  else {
    pfVar4 = (float *)&DAT_0167af18;
  }
  local_70 = *(float *)((int)this + 8);
  local_54 = *(float *)((int)this + 4);
  fVar8 = pfVar4[1] * local_70 - pfVar4[2] * local_54;
  local_34 = *(float *)this;
  fVar10 = pfVar4[2] * local_34 - local_70 * *pfVar4;
  fVar9 = local_54 * *pfVar4 - pfVar4[1] * local_34;
  pfVar4 = (float *)&DAT_0167aec4;
  if (*(char *)((int)this + 0x28) == '\0') {
    pfVar4 = (float *)((int)this + 0x14);
  }
  local_7c = *pfVar4;
  local_6c = local_7c;
  local_78 = pfVar4[1];
  local_68 = local_78;
  local_74 = pfVar4[2];
  fVar6 = (float10)fsin((float10)DAT_0167af14 * (float10)0.41666666);
  puVar2 = *(undefined1 **)((int)this + 0x54);
  local_64 = local_74;
  GHIDRA_PART(uchar, local_30, 0) = 0;
  local_2c = (int *)0x0;
  local_28 = 0;
  fVar1 = (float)fVar6;
  fVar6 = (float10)fcos((float10)DAT_0167af14 * (float10)0.41666666);
  local_44 = fVar9 * fVar1;
  local_50 = (float)fVar6;
  local_60 = (local_34 * local_50 + fVar8 * fVar1) * fVar7;
  local_88 = -fVar8 * fVar7;
  local_80 = -fVar9 * fVar7;
  local_5c = (local_54 * local_50 + fVar10 * fVar1) * fVar7;
  local_58 = (local_70 * local_50 + local_44) * fVar7;
  local_84 = -fVar10 * fVar7;
  local_24 = local_7c;
  local_20 = local_78;
  local_1c = local_74;
  if (puVar2 < *(undefined1 **)((int)this + 0x58)) {
    *(undefined1 **)((int)this + 0x54) = puVar2 + 0x18;
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 4) = 0;
      *(undefined4 *)(puVar2 + 8) = 0;
      *(float *)(puVar2 + 0xc) = local_7c;
      *(float *)(puVar2 + 0x10) = local_78;
      *(float *)(puVar2 + 0x14) = local_74;
    }
  }
  else {
    FUN_00afc150(this_00,puVar2,(undefined1 *)&local_30);
    if (local_2c != (int *)0x0) {
      (**(code **)(*local_2c + 4))((void *)(local_2c));
    }
  }
  iVar5 = param_2 + -1;
  iVar3 = 2;
  while (0 < iVar5) {
    local_7c = local_7c + local_60;
    local_78 = local_78 + local_5c;
    local_74 = local_74 + local_58;
    local_94 = local_7c;
    local_90 = local_78;
    local_8c = local_74;
    local_98 = iVar3;
    if (0 < iVar3) {
      do {
        if (*(char *)((int)this + 0x28) == '\0') {
          local_38 = *(float *)((int)this + 0x20);
          pfVar4 = &local_94;
          pfVar11 = &local_30;
          local_70 = 1.0 / SQRT(local_90 * local_90 + local_8c * local_8c + local_94 * local_94 +
                                1e-08);
          local_40 = local_70 * local_94 * local_38;
          local_3c = local_90 * local_70 * local_38;
          local_38 = local_8c * local_70 * local_38;
          this_01 = (void *)FUN_00b3d350();
          pfVar4 = (float *)FUN_00b815a0(this_01,pfVar11,pfVar4);
          local_4c = *pfVar4 + local_40;
          local_48 = pfVar4[1] + local_3c;
          local_44 = pfVar4[2] + local_38;
          pfVar4 = &local_4c;
        }
        else {
          pfVar4 = &local_94;
        }
        local_c = *pfVar4;
        local_8 = pfVar4[1];
        local_4 = pfVar4[2];
        puVar2 = *(undefined1 **)((int)this + 0x54);
        local_18[0] = 0;
        local_14 = (int *)0x0;
        local_10 = 0;
        if (puVar2 < *(undefined1 **)((int)this + 0x58)) {
          *(undefined1 **)((int)this + 0x54) = puVar2 + 0x18;
          if (puVar2 != (undefined1 *)0x0) {
            *puVar2 = 0;
            *(undefined4 *)(puVar2 + 4) = 0;
            *(undefined4 *)(puVar2 + 8) = 0;
            *(float *)(puVar2 + 0xc) = local_c;
            *(float *)(puVar2 + 0x10) = local_8;
            *(float *)(puVar2 + 0x14) = local_4;
          }
        }
        else {
          FUN_00afc150(this_00,puVar2,local_18);
          if (local_14 != (int *)0x0) {
            (**(code **)(*local_14 + 4))((void *)(local_14));
          }
        }
        local_98 = local_98 + -1;
        local_8c = local_8c + local_80;
        local_94 = local_94 + local_88;
        local_90 = local_90 + local_84;
      } while (local_98 != 0);
    }
    iVar5 = iVar5 - iVar3;
    iVar3 = iVar3 + 1;
  }
  iVar3 = *(int *)((int)this + 0x54);
  local_6c = *(float *)(iVar3 + -0xc) - local_6c;
  local_68 = *(float *)(iVar3 + -8) - local_68;
  local_64 = *(float *)(iVar3 + -4) - local_64;
  *(float *)((int)this + 0xc) =
       SQRT(local_64 * local_64 + local_68 * local_68 + local_6c * local_6c) + param_1;
  return;
}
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
#undef local_8
#undef local_4
#undef DAT_0167aec4
#define DAT_0167aec4 (*(float *)GIMG(0x167aec4))

// FUN_00afd6d0 @ 0x00afd6d0 (SporeApp(V2).c:1117115) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_0167aec4
#define DAT_0167aec4 (*(int *)GIMG(0x167aec4))
undefined4 FUN_00afd6d0_ghidra(void *this, double param_1_, double param_2_, int param_3)
{
  GHIDRA_FRAME(0xa8);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  undefined4 *this_00;
  float fVar1;
  undefined1 *puVar2;
  float *pfVar3;
  void *this_01;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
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
#define local_34 GHIDRA_FARR(undefined1, [4], 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  this_00 = (undefined4 *)((int)this + 0x50);
  *(undefined4 *)((int)this + 0x24) = 1;
  *(float *)((int)this + 0x10) = param_1;
  FUN_00afc0d0(this_00,(undefined1 *)*this_00,*(undefined1 **)((int)this + 0x54));
  local_a4 = 1.0;
  if (0 < param_3) {
    local_a4 = (float)param_3;
  }
  local_78 = 0.0;
  local_9c = 0.0;
  if (1 < param_3) {
    local_78 = DAT_0167af14 * param_2 * -0.5;
    if (0.95 <= param_2) {
      local_9c = (1.0 / local_a4) * DAT_0167af14;
    }
    else {
      local_9c = (1.0 / (local_a4 - 1.0)) * DAT_0167af14 * param_2;
    }
  }
  pfVar3 = (float *)&DAT_0167aec4;
  if (*(char *)((int)this + 0x28) == '\0') {
    pfVar3 = (float *)((int)this + 0x14);
  }
  local_4c = *pfVar3;
  local_48 = pfVar3[1];
  local_44 = pfVar3[2];
  if (*(char *)((int)this + 0x28) == '\0') {
    fVar1 = *(float *)((int)this + 0x14);
    pfVar3 = &local_88;
    fVar9 = 1.0 / SQRT(fVar1 * fVar1 + *(float *)((int)this + 0x18) * *(float *)((int)this + 0x18) +
                       *(float *)((int)this + 0x1c) * *(float *)((int)this + 0x1c) + 1e-08);
    local_88 = fVar1 * fVar9;
    local_84 = *(float *)((int)this + 0x18) * fVar9;
    local_80 = *(float *)((int)this + 0x1c) * fVar9;
  }
  else {
    pfVar3 = (float *)&DAT_0167af18;
  }
  local_58 = *pfVar3;
  local_54 = pfVar3[1];
  local_50 = pfVar3[2];
  local_a0 = 0.0;
  if (0.0 < local_a4) {
    do {
      fVar4 = ((float10)local_a0 * (float10)local_9c + (float10)local_78) * (float10)0.5;
      fVar5 = (float10)fsin(fVar4);
      fVar9 = (float)fVar5;
      fVar4 = (float10)fcos(fVar4);
      fVar10 = local_54 * fVar9;
      fVar11 = local_50 * fVar9;
      fVar9 = fVar9 * local_58;
      fVar6 = -*(float *)this;
      fVar7 = -*(float *)((int)this + 4);
      fVar8 = -*(float *)((int)this + 8);
      local_74 = fVar11 * fVar10;
      local_10 = (float)fVar4;
      local_7c = local_10 * fVar10;
      fVar1 = *(float *)((int)this + 0xc);
      local_70 = (((fVar10 * fVar9 - local_10 * fVar11) * fVar7 +
                  (local_7c + fVar11 * fVar9) * fVar8) * 2.0 +
                 (1.0 - (fVar11 * fVar11 + fVar10 * fVar10) * 2.0) * fVar6) * fVar1 + local_4c;
      local_6c = (((local_10 * fVar11 + fVar10 * fVar9) * fVar6 +
                  (local_74 - local_10 * fVar9) * fVar8) * 2.0 +
                 (1.0 - (fVar11 * fVar11 + fVar9 * fVar9) * 2.0) * fVar7) * fVar1 + local_48;
      local_68 = (((fVar11 * fVar9 - local_7c) * fVar6 + (local_10 * fVar9 + local_74) * fVar7) *
                  2.0 + (1.0 - (fVar10 * fVar10 + fVar9 * fVar9) * 2.0) * fVar8) * fVar1 + local_44;
      local_88 = local_70;
      local_84 = local_6c;
      local_80 = local_68;
      if (*(char *)((int)this + 0x28) == '\0') {
        local_5c = *(float *)((int)this + 0x20);
        pfVar3 = &local_88;
        pfVar12 = local_c;
        fVar1 = 1.0 / SQRT(local_6c * local_6c + local_68 * local_68 + local_70 * local_70 + 1e-08);
        local_64 = fVar1 * local_70 * local_5c;
        local_60 = local_6c * fVar1 * local_5c;
        local_5c = local_68 * fVar1 * local_5c;
        this_01 = (void *)FUN_00b3d350();
        pfVar3 = (float *)FUN_00b815a0(this_01,pfVar12,pfVar3);
        local_40 = *pfVar3 + local_64;
        local_3c = pfVar3[1] + local_60;
        local_38 = pfVar3[2] + local_5c;
        pfVar3 = &local_40;
      }
      else {
        pfVar3 = &local_88;
      }
      local_28 = *pfVar3;
      local_24 = pfVar3[1];
      local_20 = pfVar3[2];
      puVar2 = *(undefined1 **)((int)this + 0x54);
      local_34[0] = 0;
      local_30 = (int *)0x0;
      local_2c = 0;
      if (puVar2 < *(undefined1 **)((int)this + 0x58)) {
        *(undefined1 **)((int)this + 0x54) = puVar2 + 0x18;
        if (puVar2 != (undefined1 *)0x0) {
          *puVar2 = 0;
          *(undefined4 *)(puVar2 + 4) = 0;
          *(undefined4 *)(puVar2 + 8) = 0;
          *(float *)(puVar2 + 0xc) = local_28;
          *(float *)(puVar2 + 0x10) = local_24;
          *(float *)(puVar2 + 0x14) = local_20;
        }
      }
      else {
        FUN_00afc150(this_00,puVar2,local_34);
        if (local_30 != (int *)0x0) {
          (**(code **)(*local_30 + 4))((void *)(local_30));
        }
      }
      local_a0 = local_a0 + 1.0;
    } while (local_a0 < local_a4);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_a4
#undef local_a0
#undef local_9c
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
#undef local_10
#undef local_c
#undef DAT_0167aec4
#define DAT_0167aec4 (*(float *)GIMG(0x167aec4))

// FUN_00afdc00 @ 0x00afdc00 (SporeApp(V2).c:1117284) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00afdc00_ghidra(void *this, double param_1_, double param_2_, uint param_3)
{
  GHIDRA_FRAME(0x80);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  void *this_00;
  float fVar1;
  undefined1 *puVar2;
  uint uVar3;
  float *pfVar4;
  void *this_01;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
#define fStack_80 GHIDRA_FVAR(float, 0x80)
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
#define auStack_34 GHIDRA_FARR(undefined1, [4], 0x34)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  fVar6 = param_1 + param_2;
  *(undefined4 *)((int)this + 0x24) = 2;
  *(float *)((int)this + 0xc) = fVar6;
  *(float *)((int)this + 0x10) = param_1;
  fVar5 = (float10)ghidra_CIasin();
  afStack_10[0] = (float)((float10)DAT_0167af14 / (fVar5 + fVar5));
  uVar3 = (uint)ROUND(afStack_10[0]);
  if (afStack_10[0] < (float)(int)uVar3) {
    uVar3 = uVar3 - 1;
  }
  if ((0 < (int)param_3) && ((int)param_3 < (int)uVar3)) {
    uVar3 = param_3;
  }
  fStack_5c = DAT_0167af14 / (float)(int)uVar3;
  if (*(char *)((int)this + 0x28) == '\0') {
    fVar9 = *(float *)((int)this + 0x14);
    fVar1 = *(float *)((int)this + 0x18);
    fVar7 = *(float *)((int)this + 0x1c);
    pfVar4 = &fStack_74;
    fVar8 = 1.0 / SQRT(fVar7 * fVar7 + fVar1 * fVar1 + fVar9 * fVar9 + 1e-08);
    fStack_74 = *(float *)((int)this + 8) * fVar1 * fVar8 -
                *(float *)((int)this + 4) * fVar7 * fVar8;
    fStack_70 = *(float *)this * fVar7 * fVar8 - *(float *)((int)this + 8) * fVar9 * fVar8;
    fStack_6c = *(float *)((int)this + 4) * fVar9 * fVar8 - *(float *)this * fVar1 * fVar8;
  }
  else {
    pfVar4 = (float *)&DAT_0167af24;
  }
  fStack_58 = *pfVar4;
  this_00 = (void *)((int)this + 0x50);
  fStack_54 = pfVar4[1];
  fStack_50 = pfVar4[2];
  FUN_00afc0d0(this_00,*(undefined1 **)((int)this + 0x50),*(undefined1 **)((int)this + 0x54));
  FUN_00afbe80(this_00,uVar3);
  fStack_80 = 0.0;
  if (0 < (int)uVar3) {
    do {
      fVar5 = (float10)fsin((float10)fStack_80);
      fVar9 = (float)fVar5;
      fVar5 = (float10)fcos((float10)fStack_80);
      fVar1 = (float)fVar5;
      fVar7 = (*(float *)this * fVar1 + fStack_58 * fVar9) * fVar6;
      fVar8 = (*(float *)((int)this + 4) * fVar1 + fStack_54 * fVar9) * fVar6;
      fVar9 = (*(float *)((int)this + 8) * fVar1 + fStack_50 * fVar9) * fVar6;
      if (*(char *)((int)this + 0x28) == '\0') {
        fStack_68 = *(float *)((int)this + 0x14) + fVar7;
        fStack_64 = *(float *)((int)this + 0x18) + fVar8;
        fStack_60 = *(float *)((int)this + 0x1c) + fVar9;
        fStack_6c = *(float *)((int)this + 0x20);
        pfVar4 = &fStack_4c;
        pfVar10 = afStack_10;
        fVar9 = 1.0 / SQRT(fStack_64 * fStack_64 + fStack_60 * fStack_60 + fStack_68 * fStack_68 +
                           1e-08);
        fStack_74 = fVar9 * fStack_68 * fStack_6c;
        fStack_70 = fStack_64 * fVar9 * fStack_6c;
        fStack_6c = fStack_60 * fVar9 * fStack_6c;
        fStack_4c = fStack_68;
        fStack_48 = fStack_64;
        fStack_44 = fStack_60;
        this_01 = (void *)FUN_00b3d350();
        pfVar4 = (float *)FUN_00b815a0(this_01,pfVar10,pfVar4);
        fStack_40 = *pfVar4 + fStack_74;
        fStack_3c = pfVar4[1] + fStack_70;
        fStack_38 = pfVar4[2] + fStack_6c;
        pfVar4 = &fStack_40;
      }
      else {
        fStack_1c = fVar7;
        fStack_18 = fVar8;
        fStack_14 = fVar9;
        pfVar4 = &fStack_1c;
      }
      fStack_28 = *pfVar4;
      fStack_24 = pfVar4[1];
      fStack_20 = pfVar4[2];
      puVar2 = *(undefined1 **)((int)this + 0x54);
      auStack_34[0] = 0;
      piStack_30 = (int *)0x0;
      uStack_2c = 0;
      if (puVar2 < *(undefined1 **)((int)this + 0x58)) {
        *(undefined1 **)((int)this + 0x54) = puVar2 + 0x18;
        if (puVar2 != (undefined1 *)0x0) {
          *puVar2 = 0;
          *(undefined4 *)(puVar2 + 4) = 0;
          *(undefined4 *)(puVar2 + 8) = 0;
          *(float *)(puVar2 + 0xc) = fStack_28;
          *(float *)(puVar2 + 0x10) = fStack_24;
          *(float *)(puVar2 + 0x14) = fStack_20;
        }
      }
      else {
        FUN_00afc150(this_00,puVar2,auStack_34);
        if (piStack_30 != (int *)0x0) {
          (**(code **)(*piStack_30 + 4))((void *)(piStack_30));
        }
      }
      uVar3 = uVar3 - 1;
      fStack_80 = fStack_80 + fStack_5c;
    } while (uVar3 != 0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_80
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
#undef auStack_34
#undef piStack_30
#undef uStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_10

// FUN_00afdfe0 @ 0x00afdfe0 (SporeApp(V2).c:1117432) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_0167aec4
#define DAT_0167aec4 (*(int *)GIMG(0x167aec4))
undefined4 FUN_00afdfe0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0xa8);
  float param_1 = (float)param_1_;
  undefined4 *this_00;
  undefined1 *puVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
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
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FARR(undefined1, [4], 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FARR(float, [9], 0x30)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  this_00 = (undefined4 *)((int)this + 0x50);
  *(undefined4 *)((int)this + 0x24) = 3;
  FUN_00afc0d0(this_00,(undefined1 *)*this_00,*(undefined1 **)((int)this + 0x54));
  iVar2 = FUN_00b3d350();
  if (iVar2 != 0) {
    pfVar3 = (float *)&DAT_0167aec4;
    if (*(char *)((int)this + 0x28) == '\0') {
      pfVar3 = (float *)((int)this + 0x14);
    }
    local_78 = *pfVar3;
    local_74 = pfVar3[1];
    local_70 = pfVar3[2];
    if (*(char *)((int)this + 0x28) == '\0') {
      fVar4 = *(float *)((int)this + 0x14);
      pfVar3 = &local_9c;
      fVar5 = 1.0 / SQRT(fVar4 * fVar4 + *(float *)((int)this + 0x18) * *(float *)((int)this + 0x18)
                         + *(float *)((int)this + 0x1c) * *(float *)((int)this + 0x1c) + 1e-08);
      local_9c = fVar4 * fVar5;
      local_98 = *(float *)((int)this + 0x18) * fVar5;
      local_94 = *(float *)((int)this + 0x1c) * fVar5;
    }
    else {
      pfVar3 = (float *)&DAT_0167af18;
    }
    local_a8 = *pfVar3;
    local_a4 = pfVar3[1];
    local_a0 = pfVar3[2];
    FUN_0041cb40(local_30,&DAT_0167af30);
    local_30[0] = *(float *)((int)this + 8);
    local_38 = *(float *)this;
    local_34 = *(float *)((int)this + 4);
    local_90 = *(float *)((int)this + 4) * local_a0 - *(float *)((int)this + 8) * local_a4;
    local_8c = *(float *)((int)this + 8) * local_a8 - *(float *)this * local_a0;
    local_88 = *(float *)this * local_a4 - *(float *)((int)this + 4) * local_a8;
    local_6c = DAT_0167aef4;
    iVar2 = (int)(((*(float *)((int)this + 0xc) * *(float *)((int)this + 0xc) * DAT_01567354) /
                  (DAT_01567354 * param_1 * param_1)) * 0.5);
    local_68 = DAT_0167aef8;
    local_64 = 0;
    local_60 = 0;
    fVar4 = (float)FUN_00a68fb0(&DAT_01601760,12000);
    FUN_00a7c3d0(&local_6c,fVar4);
    if (0 < iVar2) {
      local_80 = local_a8 * 0.0;
      local_7c = local_a4 * 0.0;
      local_84 = local_a0 * 0.0;
      do {
        fVar4 = *(float *)((int)this + 0xc) - param_1;
        pfVar3 = (float *)FUN_00a7c630(&local_a8,local_6c,local_68);
        fVar5 = *pfVar3 * fVar4;
        fVar4 = pfVar3[1] * fVar4;
        local_9c = fVar5 * local_90 + local_38 * fVar4 + local_80 + local_78;
        local_98 = local_8c * fVar5 + local_34 * fVar4 + local_7c + local_74;
        local_94 = local_88 * fVar5 + local_30[0] * fVar4 + local_84 + local_70;
        pfVar3 = &local_9c;
        if (*(char *)((int)this + 0x28) == '\0') {
          pfVar3 = (float *)FUN_00afa510(local_c,pfVar3,*(float *)((int)this + 0x20));
        }
        local_50 = *pfVar3;
        local_4c = pfVar3[1];
        local_48 = pfVar3[2];
        puVar1 = *(undefined1 **)((int)this + 0x54);
        local_5c[0] = 0;
        local_58 = (int *)0x0;
        local_54 = 0;
        if (puVar1 < *(undefined1 **)((int)this + 0x58)) {
          *(undefined1 **)((int)this + 0x54) = puVar1 + 0x18;
          if (puVar1 != (undefined1 *)0x0) {
            *puVar1 = 0;
            *(undefined4 *)(puVar1 + 4) = 0;
            *(undefined4 *)(puVar1 + 8) = 0;
            *(float *)(puVar1 + 0xc) = local_50;
            *(float *)(puVar1 + 0x10) = local_4c;
            *(float *)(puVar1 + 0x14) = local_48;
          }
        }
        else {
          FUN_00afc150(this_00,puVar1,local_5c);
          if (local_58 != (int *)0x0) {
            (**(code **)(*local_58 + 4))((void *)(local_58));
          }
        }
        FUN_00a7c350(&local_6c);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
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
#undef local_38
#undef local_34
#undef local_30
#undef local_c
#undef DAT_0167aec4
#define DAT_0167aec4 (*(float *)GIMG(0x167aec4))

// FUN_00afe3a0 @ 0x00afe3a0 (SporeApp(V2).c:1117563) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_0167aec4
#define DAT_0167aec4 (*(int *)GIMG(0x167aec4))
undefined4 FUN_00afe3a0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x40);
  float param_1 = (float)param_1_;
  undefined1 *puVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  *(undefined4 *)((int)this + 0x24) = 4;
  iVar2 = FUN_00b3d350();
  if (iVar2 != 0) {
    pfVar3 = (float *)&DAT_0167aec4;
    if (*(char *)((int)this + 0x28) == '\0') {
      pfVar3 = (float *)((int)this + 0x14);
    }
    local_24 = *pfVar3;
    local_20 = (int *)ghidra_f2p(pfVar3[1]);
    local_1c = pfVar3[2];
    if (*(char *)((int)this + 0x28) == '\0') {
      fVar4 = *(float *)((int)this + 0x14);
      pfVar3 = &local_c;
      fVar5 = 1.0 / SQRT(fVar4 * fVar4 + *(float *)((int)this + 0x18) * *(float *)((int)this + 0x18)
                         + *(float *)((int)this + 0x1c) * *(float *)((int)this + 0x1c) + 1e-08);
      local_c = fVar4 * fVar5;
      local_8 = fVar5 * *(float *)((int)this + 0x18);
      local_4 = fVar5 * *(float *)((int)this + 0x1c);
    }
    else {
      pfVar3 = (float *)&DAT_0167af18;
    }
    local_30 = *pfVar3;
    local_2c = pfVar3[1];
    local_28 = pfVar3[2];
    FUN_00afc0d0((void *)((int)this + 0x50),*(undefined1 **)((int)this + 0x50),
                 *(undefined1 **)((int)this + 0x54));
    iVar2 = (int)ROUND(*(float *)((int)this + 0xc) / param_1);
    fVar4 = (*(float *)((int)this + 8) * local_2c - *(float *)((int)this + 4) * local_28) * param_1
            * 2.0;
    fVar6 = (*(float *)this * local_28 - *(float *)((int)this + 8) * local_30) * param_1 * 2.0;
    local_28 = (*(float *)((int)this + 4) * local_30 - *(float *)this * local_2c) * param_1 * 2.0;
    fVar5 = (float)iVar2 * 0.5;
    local_30 = fVar4;
    local_2c = fVar6;
    local_3c = local_24 - fVar4 * fVar5;
    local_38 = ghidra_p2f((void *)(local_20)) - fVar6 * fVar5;
    local_34 = local_1c - local_28 * fVar5;
    if (0 < iVar2) {
      do {
        if (*(char *)((int)this + 0x28) == '\0') {
          pfVar3 = (float *)FUN_00afa510(&local_c,&local_3c,*(float *)((int)this + 0x20));
        }
        else {
          pfVar3 = &local_3c;
        }
        local_18 = *pfVar3;
        local_14 = pfVar3[1];
        local_10 = pfVar3[2];
        puVar1 = *(undefined1 **)((int)this + 0x54);
        local_24 = (float)((uint)local_24 & 0xffffff00);
        local_20 = (int *)0x0;
        local_1c = 0.0;
        if (puVar1 < *(undefined1 **)((int)this + 0x58)) {
          *(undefined1 **)((int)this + 0x54) = puVar1 + 0x18;
          if (puVar1 != (undefined1 *)0x0) {
            *puVar1 = 0;
            *(undefined4 *)(puVar1 + 4) = 0;
            *(undefined4 *)(puVar1 + 8) = 0;
            *(float *)(puVar1 + 0xc) = local_18;
            *(float *)(puVar1 + 0x10) = local_14;
            *(float *)(puVar1 + 0x14) = local_10;
          }
        }
        else {
          FUN_00afc150((void *)((int)this + 0x50),puVar1,(undefined1 *)&local_24);
          if (local_20 != (int *)0x0) {
            (**(code **)(*local_20 + 4))((void *)(local_20));
          }
        }
        iVar2 = iVar2 + -1;
        local_3c = local_30 + local_3c;
        local_38 = local_38 + local_2c;
        local_34 = local_34 + local_28;
      } while (iVar2 != 0);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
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
#undef local_8
#undef local_4
#undef DAT_0167aec4
#define DAT_0167aec4 (*(float *)GIMG(0x167aec4))

// FUN_00afe670 @ 0x00afe670 (SporeApp(V2).c:1117670) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_0167aec4
#define DAT_0167aec4 (*(int *)GIMG(0x167aec4))
undefined4 FUN_00afe670_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x40);
  float param_1 = (float)param_1_;
  void *this_00;
  float fVar1;
  float fVar2;
  undefined1 *puVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  *(undefined4 *)((int)this + 0x24) = 5;
  pfVar4 = (float *)&DAT_0167aec4;
  if (*(char *)((int)this + 0x28) == '\0') {
    pfVar4 = (float *)((int)this + 0x14);
  }
  local_24 = *pfVar4;
  local_20 = pfVar4[1];
  local_1c = pfVar4[2];
  if (*(char *)((int)this + 0x28) == '\0') {
    fVar10 = *(float *)((int)this + 0x14);
    pfVar4 = &local_3c;
    fVar12 = 1.0 / SQRT(fVar10 * fVar10 +
                        *(float *)((int)this + 0x18) * *(float *)((int)this + 0x18) +
                        *(float *)((int)this + 0x1c) * *(float *)((int)this + 0x1c) + 1e-08);
    local_3c = fVar10 * fVar12;
    local_38 = (int *)ghidra_f2p((*(float *)((int)this + 0x18) * fVar12));
    local_34 = *(float *)((int)this + 0x1c) * fVar12;
  }
  else {
    pfVar4 = (float *)&DAT_0167af18;
  }
  fVar10 = *pfVar4;
  fVar12 = pfVar4[1];
  this_00 = (void *)((int)this + 0x50);
  fVar11 = pfVar4[2];
  FUN_00afc0d0(this_00,*(undefined1 **)((int)this + 0x50),*(undefined1 **)((int)this + 0x54));
  puVar3 = *(undefined1 **)((int)this + 0x54);
  local_3c = (float)((uint)local_3c & 0xffffff00);
  local_38 = (int *)0x0;
  local_34 = 0.0;
  local_30 = local_24;
  local_2c = local_20;
  local_28 = local_1c;
  if (puVar3 < *(undefined1 **)((int)this + 0x58)) {
    *(undefined1 **)((int)this + 0x54) = puVar3 + 0x18;
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 4) = 0;
      *(undefined4 *)(puVar3 + 8) = 0;
      *(float *)(puVar3 + 0xc) = local_24;
      *(float *)(puVar3 + 0x10) = local_20;
      *(float *)(puVar3 + 0x14) = local_1c;
    }
  }
  else {
    FUN_00afc150(this_00,puVar3,(undefined1 *)&local_3c);
    if (local_38 != (int *)0x0) {
      (**(code **)(*local_38 + 4))((void *)(local_38));
    }
  }
  fVar9 = param_1 * 2.0;
  param_1 = 1.4013e-45;
  iVar6 = 2;
  fVar14 = *(float *)this;
  fVar1 = *(float *)((int)this + 4);
  local_3c = fVar14 * fVar9;
  local_38 = (int *)ghidra_f2p((fVar1 * fVar9));
  fVar2 = *(float *)((int)this + 8);
  local_34 = fVar2 * fVar9;
  iVar5 = (int)ROUND(*(float *)((int)this + 0xc) / SQRT(fVar9 * fVar9 + fVar9 * fVar9)) + 1;
  fVar13 = (fVar11 * fVar1 - fVar12 * fVar2) * fVar9;
  fVar11 = (fVar2 * fVar10 - fVar11 * fVar14) * fVar9;
  fVar9 = (fVar12 * fVar14 - fVar1 * fVar10) * fVar9;
  if (1 < iVar5) {
    do {
      fVar10 = (float)(int)param_1;
      fVar12 = (local_3c * fVar10 + local_24) - fVar13 * fVar10;
      fVar14 = (ghidra_p2f((void *)(local_38)) * fVar10 + local_20) - fVar11 * fVar10;
      fVar10 = (local_34 * fVar10 + local_1c) - fVar9 * fVar10;
      iVar7 = iVar6;
      if (0 < iVar6) {
        do {
          puVar3 = *(undefined1 **)((int)this + 0x54);
          local_18[0] = 0;
          local_14 = (int *)0x0;
          local_10 = 0;
          if (puVar3 < *(undefined1 **)((int)this + 0x58)) {
            *(undefined1 **)((int)this + 0x54) = puVar3 + 0x18;
            if (puVar3 != (undefined1 *)0x0) {
              *puVar3 = 0;
              *(undefined4 *)(puVar3 + 4) = 0;
              *(undefined4 *)(puVar3 + 8) = 0;
              *(float *)(puVar3 + 0xc) = fVar12;
              *(float *)(puVar3 + 0x10) = fVar14;
              *(float *)(puVar3 + 0x14) = fVar10;
            }
          }
          else {
            local_c = fVar12;
            local_8 = fVar14;
            local_4 = fVar10;
            FUN_00afc150(this_00,puVar3,local_18);
            if (local_14 != (int *)0x0) {
              (**(code **)(*local_14 + 4))((void *)(local_14));
            }
          }
          iVar7 = iVar7 + -1;
          fVar14 = fVar14 + fVar11;
          fVar10 = fVar10 + fVar9;
          fVar12 = fVar13 + fVar12;
          iVar8 = iVar6;
        } while (iVar7 != 0);
        do {
          puVar3 = *(undefined1 **)((int)this + 0x54);
          local_18[0] = 0;
          local_14 = (int *)0x0;
          local_10 = 0;
          if (puVar3 < *(undefined1 **)((int)this + 0x58)) {
            *(undefined1 **)((int)this + 0x54) = puVar3 + 0x18;
            if (puVar3 != (undefined1 *)0x0) {
              *puVar3 = 0;
              *(undefined4 *)(puVar3 + 4) = 0;
              *(undefined4 *)(puVar3 + 8) = 0;
              *(float *)(puVar3 + 0xc) = fVar12;
              *(float *)(puVar3 + 0x10) = fVar14;
              *(float *)(puVar3 + 0x14) = fVar10;
            }
          }
          else {
            local_c = fVar12;
            local_8 = fVar14;
            local_4 = fVar10;
            FUN_00afc150(this_00,puVar3,local_18);
            if (local_14 != (int *)0x0) {
              (**(code **)(*local_14 + 4))((void *)(local_14));
            }
          }
          iVar8 = iVar8 + -1;
          fVar12 = fVar12 - local_3c;
          fVar14 = fVar14 - ghidra_p2f((void *)(local_38));
          fVar10 = fVar10 - local_34;
          iVar7 = iVar6;
        } while (iVar8 != 0);
        do {
          puVar3 = *(undefined1 **)((int)this + 0x54);
          local_18[0] = 0;
          local_14 = (int *)0x0;
          local_10 = 0;
          if (puVar3 < *(undefined1 **)((int)this + 0x58)) {
            *(undefined1 **)((int)this + 0x54) = puVar3 + 0x18;
            if (puVar3 != (undefined1 *)0x0) {
              *puVar3 = 0;
              *(undefined4 *)(puVar3 + 4) = 0;
              *(undefined4 *)(puVar3 + 8) = 0;
              *(float *)(puVar3 + 0xc) = fVar12;
              *(float *)(puVar3 + 0x10) = fVar14;
              *(float *)(puVar3 + 0x14) = fVar10;
            }
          }
          else {
            local_c = fVar12;
            local_8 = fVar14;
            local_4 = fVar10;
            FUN_00afc150(this_00,puVar3,local_18);
            if (local_14 != (int *)0x0) {
              (**(code **)(*local_14 + 4))((void *)(local_14));
            }
          }
          iVar7 = iVar7 + -1;
          fVar12 = fVar12 - fVar13;
          fVar14 = fVar14 - fVar11;
          fVar10 = fVar10 - fVar9;
          iVar8 = iVar6;
        } while (iVar7 != 0);
        do {
          puVar3 = *(undefined1 **)((int)this + 0x54);
          local_18[0] = 0;
          local_14 = (int *)0x0;
          local_10 = 0;
          if (puVar3 < *(undefined1 **)((int)this + 0x58)) {
            *(undefined1 **)((int)this + 0x54) = puVar3 + 0x18;
            if (puVar3 != (undefined1 *)0x0) {
              *puVar3 = 0;
              *(undefined4 *)(puVar3 + 4) = 0;
              *(undefined4 *)(puVar3 + 8) = 0;
              *(float *)(puVar3 + 0xc) = fVar12;
              *(float *)(puVar3 + 0x10) = fVar14;
              *(float *)(puVar3 + 0x14) = fVar10;
            }
          }
          else {
            local_c = fVar12;
            local_8 = fVar14;
            local_4 = fVar10;
            FUN_00afc150(this_00,puVar3,local_18);
            if (local_14 != (int *)0x0) {
              (**(code **)(*local_14 + 4))((void *)(local_14));
            }
          }
          iVar8 = iVar8 + -1;
          fVar12 = fVar12 + local_3c;
          fVar14 = fVar14 + ghidra_p2f((void *)(local_38));
          fVar10 = fVar10 + local_34;
        } while (iVar8 != 0);
      }
      param_1 = (float)((int)param_1 + 1);
      iVar6 = iVar6 + 2;
    } while ((int)param_1 < iVar5);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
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
#undef local_8
#undef local_4
#undef DAT_0167aec4
#define DAT_0167aec4 (*(float *)GIMG(0x167aec4))

// FUN_00afec00 @ 0x00afec00 (SporeApp(V2).c:1117908) [frame, vcall_this]
void FUN_00afec00(void *this, int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 *this_00;
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
#define local_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this_00 = (undefined4 *)((int)this + 0x50);
  *(undefined4 *)((int)this + 0x24) = 6;
  FUN_00afc0d0(this_00,(undefined1 *)*this_00,*(undefined1 **)((int)this + 0x54));
  *(undefined4 *)((int)this + 0x10) = param_2;
  if (*param_1 != param_1[1]) {
    uVar4 = (param_1[1] - *param_1) / 0xc;
    FUN_00afbe80(this_00,uVar4);
    if (0 < (int)uVar4) {
      iVar3 = 0;
      do {
        iVar1 = *param_1;
        local_c = *(undefined4 *)(iVar1 + iVar3);
        local_8 = *(undefined4 *)(iVar1 + 4 + iVar3);
        local_4 = *(undefined4 *)(iVar1 + 8 + iVar3);
        puVar2 = *(undefined1 **)((int)this + 0x54);
        local_18[0] = 0;
        local_14 = (int *)0x0;
        local_10 = 0;
        if (puVar2 < *(undefined1 **)((int)this + 0x58)) {
          *(undefined1 **)((int)this + 0x54) = puVar2 + 0x18;
          if (puVar2 != (undefined1 *)0x0) {
            *puVar2 = 0;
            *(undefined4 *)(puVar2 + 4) = 0;
            *(undefined4 *)(puVar2 + 8) = 0;
            *(undefined4 *)(puVar2 + 0xc) = local_c;
            *(undefined4 *)(puVar2 + 0x10) = local_8;
            *(undefined4 *)(puVar2 + 0x14) = local_4;
          }
        }
        else {
          FUN_00afc150(this_00,puVar2,local_18);
          if (local_14 != (int *)0x0) {
            (**(code **)(*local_14 + 4))((void *)(local_14));
          }
        }
        iVar3 = iVar3 + 0xc;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00afed00 @ 0x00afed00 (SporeApp(V2).c:1117968) [code_label, frame, vcall_this]
#undef DAT_0167aec4
#undef DAT_0167aec8
#undef DAT_0167aecc
#define DAT_0167aec4 (*(int *)GIMG(0x167aec4))
#define DAT_0167aec8 (*(int *)GIMG(0x167aec8))
#define DAT_0167aecc (*(int *)GIMG(0x167aecc))
void FUN_00afed00(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00afed6c();
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define auStack_1c GHIDRA_FARR(undefined4, [4], 0x1c)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar2 = param_1;
  local_20 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xbc))((void *)(param_1));
  }
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = piVar1 + 1;
    piVar5 = piVar2;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar2;
      if (piVar2 == (int *)0x0) goto LAB_00afed6c;
      (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
    }
  }
  else {
    FUN_00bab900(this,piVar1,(int *)&local_20);
    piVar5 = local_20;
  }
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0xc0))((void *)(piVar5));
  }
LAB_00afed6c: ;
  auStack_1c[0] = 0;
  auStack_1c[1] = DAT_0167aec4;
  auStack_1c[2] = DAT_0167aec8;
  auStack_1c[3] = DAT_0167aecc;
  uStack_c = DAT_0167aec4;
  uStack_8 = DAT_0167aec8;
  uStack_4 = DAT_0167aecc;
  puVar3 = (undefined4 *)FUN_00afc030((void *)((int)this + 0x38),(uint *)&param_1);
  puVar6 = auStack_1c;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar3 = puVar3 + 1;
  }
  piVar2[0x69] = *(int *)((int)this + 0x174);
  return;
}
#undef local_20
#undef auStack_1c
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_0167aec4
#undef DAT_0167aec8
#undef DAT_0167aecc
#define DAT_0167aec4 (*(float *)GIMG(0x167aec4))
#define DAT_0167aec8 (*(float *)GIMG(0x167aec8))
#define DAT_0167aecc (*(float *)GIMG(0x167aecc))

// FUN_00afedf0 @ 0x00afedf0 (SporeApp(V2).c:1118026)
void FUN_00afedf0(void *this, uint param_1)
{
  FUN_00afc4b0(this,(int *)&param_1);
  FUN_00afb130((void *)((int)this + 0x38),&param_1);
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  return;
}

// FUN_00afee20 @ 0x00afee20 (SporeApp(V2).c:1118037)
void FUN_00afee20(int *param_1, int *param_2, double param_3_, double param_4_, double param_5_, int param_6)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00afc500(param_1,param_2,iVar2 * 2 + -2,param_3,param_4,param_5,param_6);
    if (0x1c < iVar3) {
      FUN_00afb230(param_1,param_1 + 0x1c,param_3,param_4,param_5,param_6);
      FUN_00afb340(param_1 + 0x1c,param_2,param_3,param_4,param_5,param_6);
      return;
    }
    FUN_00afb230(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return;
}

// FUN_00afef10 @ 0x00afef10 (SporeApp(V2).c:1118064)
void FUN_00afef10(void *this, undefined4 param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  *(float *)((int)this + 0x10) = param_2;
  switch(param_1) {
  case 0: ;
    FUN_00afc640(this,0.0);
    return;
  case 1: ;
    FUN_00afd6d0(this,param_2,1.0,
                 (int)ROUND(((*(float *)((int)this + 0xc) - param_2) / param_2) * DAT_0167af14));
    return;
  case 2: ;
    FUN_00afdc00(this,param_2,*(float *)((int)this + 0xc) - param_2,0);
    return;
  case 3: ;
    FUN_00afdfe0(this,param_2);
    return;
  case 4: ;
    FUN_00afe3a0(this,param_2);
    return;
  case 5: ;
    FUN_00afe670(this,param_2);
  }
  return;
}

// FUN_00afeff0 @ 0x00afeff0 (SporeApp(V2).c:1118093)
void FUN_00afeff0(void *this, float *param_1, int *param_2)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = (*(int *)((int)this + 0x54) - *(int *)((int)this + 0x50)) / 0x18;
  FUN_004cd3c0(param_2,uVar1);
  iVar2 = 0;
  if (0 < (int)uVar1) {
    do {
      *(int *)(*param_2 + iVar2 * 4) = iVar2;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)uVar1);
  }
  FUN_00afee20((int *)*param_2,(int *)param_2[1],*param_1,param_1[1],param_1[2],(int)this);
  return;
}

// FUN_00aff070 @ 0x00aff070 (SporeApp(V2).c:1118114) [frame]
int FUN_00aff070(int param_1)
{
  GHIDRA_FRAME(0x118);
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
#define local_118 GHIDRA_FVAR(undefined4 *, 0x118)
#define local_114 GHIDRA_FVAR(undefined4 *, 0x114)
#define local_100 GHIDRA_FARR(undefined4, [64], 0x100)
  
  uVar3 = (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50)) / 0x18;
  if (uVar3 == 0) {
    return 0;
  }
  local_118 = local_100;
  local_114 = local_100;
  FUN_00454b80(&local_118,uVar3);
  iVar4 = 0;
  if (0 < (int)uVar3) {
    do {
      local_118[iVar4] = iVar4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uVar3);
  }
  FUN_00afb8a0((int)local_118,local_114,&DAT_01601760);
  iVar4 = 0;
  if (0 < (int)uVar3) {
    iVar1 = *(int *)(param_1 + 0x50);
    do {
      iVar2 = local_118[iVar4];
      if (*(char *)(iVar1 + iVar2 * 0x18) == '\0') {
        if ((local_118 != (undefined4 *)0x0) && (local_118 != local_100)) {
          FUN_00f47380((int)local_118);
        }
        return iVar1 + iVar2 * 0x18;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uVar3);
  }
  if ((local_118 != (undefined4 *)0x0) && (local_118 != local_100)) {
    FUN_00f47380((int)local_118);
  }
  return 0;
}
#undef local_118
#undef local_114
#undef local_100

// FUN_00aff160 @ 0x00aff160 (SporeApp(V2).c:1118162)
uint FUN_00aff160(uint param_1)
{
  uint uVar1;
  
  uVar1 = param_1 | param_1 >> 1;
  uVar1 = uVar1 | uVar1 >> 2;
  uVar1 = uVar1 | uVar1 >> 4;
  uVar1 = uVar1 | uVar1 >> 8;
  return uVar1 >> 0x10 | uVar1;
}

// FUN_00aff240 @ 0x00aff240 (SporeApp(V2).c:1118176)
float10 FUN_00aff240(int param_1)
{
  return (float10)*(float *)(param_1 + 0x74) * (float10)0.25;
}

// FUN_00aff250 @ 0x00aff250 (SporeApp(V2).c:1118184)
undefined4 FUN_00aff250(void *this, int param_1)
{
  if (param_1 == 0x29c388a) {
    return *(undefined4 *)((int)this + 0x18);
  }
  if (param_1 != 0x3a8be428) {
    if (param_1 != 0x6d60a1cc) {
      return 0;
    }
    return *(undefined4 *)((int)this + 0x1c);
  }
  return *(undefined4 *)((int)this + 0x14);
}

// FUN_00aff280 @ 0x00aff280 (SporeApp(V2).c:1118201)
void FUN_00aff280(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0145c5b8;
  param_1[1] = &PTR_LAB_0145c5a4;
  param_1[0xd] = &PTR_LAB_0145c4e0;
  param_1[0x4c] = &PTR_LAB_0145c4c0;
  param_1[0x56] = 0x6d60a1cc;
  param_1[0x57] = 0xffffffff;
  param_1[0x58] = 0xffffffff;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x59] = 0xffffffff;
  param_1[0x5a] = 0;
  FUN_00ac0520(param_1 + 0x4c);
  FUN_00c3fa70(param_1);
  return;
}

// FUN_00aff370 @ 0x00aff370 (SporeApp(V2).c:1118222)
void FUN_00aff370(void *param_1)
{
  FUN_00c3f880(param_1);
  *(undefined4 *)((int)param_1 + 0x150) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x154) = 0;
  *(undefined4 *)((int)param_1 + 0x164) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x158) = 0x6d60a1cc;
  *(undefined4 *)((int)param_1 + 0x15c) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x160) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x168) = 0;
  return;
}

// FUN_00aff520 @ 0x00aff520 (SporeApp(V2).c:1118238)
void * FUN_00aff520(void *this, int param_1)
{
  void *pvVar1;
  
  pvVar1 = this;
  if ((param_1 != 0x2e9688e) && (pvVar1 = (void *)FUN_00b18460(this,param_1), pvVar1 == (void *)0x0)
     ) {
    pvVar1 = (void *)FUN_00ac0320((void *)((int)this + 0x34),param_1);
    return pvVar1;
  }
  return pvVar1;
}

// FUN_00aff550 @ 0x00aff550 (SporeApp(V2).c:1118254)
float10 FUN_00aff550(int param_1)
{
  void *this;
  int iVar1;
  undefined8 uVar2;
  
  this = (void *)FUN_00b3d3c0();
  iVar1 = *(int *)(param_1 + 0x54);
  uVar2 = FUN_00b72410(*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x4c));
  iVar1 = FUN_00b74e90(this,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),iVar1);
  if (iVar1 != 0) {
    return (float10)*(float *)(iVar1 + 0x44);
  }
  return (float10)0;
}

// FUN_00aff870 @ 0x00aff870 (SporeApp(V2).c:1118273) [frame, regvars, vcall_this]
undefined4 FUN_00aff870(int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  undefined3 extraout_var;
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_8 = *param_2;
  uStack_4 = param_2[1];
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093ab10(piVar1,&uStack_8,1,0);
  return CONCAT31(extraout_var,1);
}
#undef uStack_8
#undef uStack_4

// FUN_00affbd0 @ 0x00affbd0 (SporeApp(V2).c:1118291)
undefined4 * FUN_00affbd0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007ced20(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00affbf0 @ 0x00affbf0 (SporeApp(V2).c:1118303) [ci_lift, frame, vcall_this]
int * FUN_00affbf0_ghidra(int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar1 = param_1;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,&uStack_4,1,0);
  puVar2 = param_2;
  uVar4 = 0;
  if (0 < (int)uStack_4) {
    do {
      param_1 = (int *)((uint)param_1 & 0xffffff00);
      piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3), &param_1);
      FUN_0093ac80(piVar3);
      if (uVar4 < 8) {
        if ((char)param_1 == '\0') {
          *puVar2 = *puVar2 & ~(1 << ((byte)uVar4 & 0x1f));
        }
        else {
          *puVar2 = *puVar2 | 1 << ((byte)uVar4 & 0x1f);
        }
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < (int)uStack_4);
  }
  return piVar1;
}
#undef uStack_4

// FUN_00affc90 @ 0x00affc90 (SporeApp(V2).c:1118340) [vcall_this]
void FUN_00affc90(int *param_1, int *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0x20) {
    (**(code **)(*param_1 + 8))((void *)(param_1), 0);
  }
  return;
}

// FUN_00affcc0 @ 0x00affcc0 (SporeApp(V2).c:1118351) [vcall_this]
int FUN_00affcc0(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    (**(code **)(*param_1 + 8))((void *)(param_1), 0);
    param_1 = param_1 + 0x20;
    param_3 = param_3 + 0x80;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00affd00 @ 0x00affd00 (SporeApp(V2).c:1118367) [vcall_this]
int FUN_00affd00(undefined4 *param_1, undefined4 *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    (**(code **)*param_1)((void *)(param_1), 0);
    param_1 = param_1 + 9;
    param_3 = param_3 + 0x24;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00affde0 @ 0x00affde0 (SporeApp(V2).c:1118383)
void FUN_00affde0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *(undefined4 *)((int)this + 0x10) = *param_1;
  *(undefined4 *)((int)this + 0x14) = param_1[1];
  uVar1 = param_1[2];
  *(ushort *)((int)this + 0xc) = *(ushort *)((int)this + 0xc) | 4;
  *(short *)((int)this + 0xe) = *(short *)((int)this + 0xe) + 1;
  *(undefined4 *)((int)this + 0x18) = uVar1;
  return;
}

// FUN_00affe10 @ 0x00affe10 (SporeApp(V2).c:1118399)
uint FUN_00affe10(int *param_1)
{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  
  uVar4 = 0;
  uVar2 = 0;
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)*param_1;
    uVar5 = param_1[1] - (int)piVar1 >> 2;
    iVar6 = 0;
    param_1 = (int *)0x0;
    if (1 < (int)uVar5) {
      iVar8 = (uVar5 - 2 >> 1) + 1;
      uVar4 = iVar8 * 2;
      piVar7 = piVar1;
      do {
        uVar3 = *(uint *)(*piVar7 + 0x48) - (*(uint *)(*piVar7 + 0x48) >> 1 & 0x55555555);
        uVar3 = (uVar3 >> 2 & 0x33333333) + (uVar3 & 0x33333333);
        iVar6 = iVar6 + (((uVar3 >> 4) + uVar3 & 0xf0f0f0f) * 0x1010101 >> 0x18);
        uVar3 = *(uint *)(piVar7[1] + 0x48) - (*(uint *)(piVar7[1] + 0x48) >> 1 & 0x55555555);
        uVar3 = (uVar3 >> 2 & 0x33333333) + (uVar3 & 0x33333333);
        param_1 = (int *)((int)param_1 + (((uVar3 >> 4) + uVar3 & 0xf0f0f0f) * 0x1010101 >> 0x18));
        piVar7 = piVar7 + 2;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    if (uVar4 < uVar5) {
      uVar4 = *(uint *)(piVar1[uVar4] + 0x48) - (*(uint *)(piVar1[uVar4] + 0x48) >> 1 & 0x55555555);
      uVar4 = (uVar4 >> 2 & 0x33333333) + (uVar4 & 0x33333333);
      uVar2 = ((uVar4 >> 4) + uVar4 & 0xf0f0f0f) * 0x1010101 >> 0x18;
    }
    uVar2 = (int)param_1 + uVar2 + iVar6;
  }
  return uVar2;
}

// FUN_00afff30 @ 0x00afff30 (SporeApp(V2).c:1118445)
undefined4 FUN_00afff30(int *param_1, uint param_2)
{
  if (param_1 != (int *)0x0) {
    if (param_2 < (uint)(param_1[1] - *param_1 >> 2)) {
      return *(undefined4 *)(*param_1 + param_2 * 4);
    }
  }
  return 0;
}

// FUN_00afffa0 @ 0x00afffa0 (SporeApp(V2).c:1118458) [ci_lift, vcall_this]
void FUN_00afffa0_ghidra(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1[3] + 0x75) != '\0') {
    iVar1 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
    if ((iVar1 == 0) && (uVar2 = FUN_00c888c0(param_1[3]), (char)uVar2 == '\0')) {
      return;
    }
    FUN_00e92ca0(param_1);
  }
  return;
}

// FUN_00afffe0 @ 0x00afffe0 (SporeApp(V2).c:1118476)
undefined4 * FUN_00afffe0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00aff280(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b00000 @ 0x00b00000 (SporeApp(V2).c:1118488)
#undef DAT_01567398
#undef DAT_0156739c
#define DAT_01567398 (*(undefined4 *)GIMG(0x1567398))
#define DAT_0156739c (*(undefined4 *)GIMG(0x156739c))
float10 FUN_00b00000(void)
{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  
  if ((DAT_01567398 == -1.0) || (DAT_0156739c == -1.0)) {
    return (float10)-1.0;
  }
  fVar1 = DAT_0156739c - DAT_01567398;
  fVar2 = FUN_009360d0((int *)&DAT_01601760);
  fVar3 = (float10)fVar1;
  fVar2 = fVar2 * fVar3;
  if ((fVar2 < fVar3) && (fVar3 = fVar2, fVar2 < (float10)0)) {
    return (float10)0 + (float10)DAT_01567398;
  }
  return fVar3 + (float10)DAT_01567398;
}
#undef DAT_01567398
#undef DAT_0156739c
#define DAT_01567398 (*(float *)GIMG(0x1567398))
#define DAT_0156739c (*(float *)GIMG(0x156739c))

// FUN_00b00080 @ 0x00b00080 (SporeApp(V2).c:1118510) [vcall_this]
void FUN_00b00080(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  
  if ((param_2 != '\0') || (param_1 != *(int *)((int)this + 0x16c))) {
    switch(param_1) {
    case 0: ;
      *(int *)((int)this + 0x16c) = param_1;
      *(undefined1 *)((int)this + 0xa4) = 1;
      *(undefined1 *)((int)this + 0xa3) = 1;
      return;
    case 2: ;
      *(int *)((int)this + 0x16c) = param_1;
      *(undefined4 *)((int)this + 0x168) = 0;
      return;
    case 3: ;
      *(int *)((int)this + 0x16c) = param_1;
      *(undefined1 *)((int)this + 0xa5) = 1;
      return;
    case 4: ;
      *(undefined1 *)((int)this + 0xa4) = 0;
      *(undefined1 *)((int)this + 0xa3) = 0;
      (**(code **)(*(int *)((int)this + 0x34) + 0x94))((void *)((int)this + 0x34), &DAT_01567410);
      *(int *)((int)this + 0x16c) = param_1;
      return;
    case 5: ;
    case 6: ;
      piVar1 = *(int **)((int)this + 0x108);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x108) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    case 1: ;
      *(int *)((int)this + 0x16c) = param_1;
    }
  }
  return;
}

// FUN_00b00150 @ 0x00b00150 (SporeApp(V2).c:1118552) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00b00150_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    param_1[4] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[5];
  if (piVar1 != (int *)0x0) {
    param_1[5] = 0;
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  }
  param_1[6] = 0;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 0x38))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00b0019f. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)param_1[4] + 4))();
    return;
  }
  return;
}

// FUN_00b001b0 @ 0x00b001b0 (SporeApp(V2).c:1118585) [vcall_this]
void FUN_00b001b0(int param_1)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)GetServer();
  uVar2 = 0;
  *(int **)(param_1 + 0x20) = piVar1;
  *(int *)(param_1 + 0x24) = param_1;
  *(undefined4 **)(param_1 + 0x28) = &DAT_0145c6a0;
  *(undefined4 *)(param_1 + 0x2c) = 4;
  *(undefined4 *)(param_1 + 0x30) = 0;
  if ((piVar1 != (int *)0x0) && (param_1 != 0)) {
    do {
      (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1,*(undefined4 *)((int)&DAT_0145c6a0 + uVar2));
      uVar2 = uVar2 + 4;
    } while (uVar2 < 0x10);
  }
  FUN_007cd950(*(void **)(param_1 + 0x1b8f30),0x30fc4ec);
  cConfigManagerS_Unnamed960(*(int *)(param_1 + 0x1b8f30));
  *(uint *)(param_1 + 0x1ba18c) = *(uint *)(param_1 + 0x1ba18c) | 0x28;
  return;
}

// FUN_00b00220 @ 0x00b00220 (SporeApp(V2).c:1118612) [vcall_this]
#undef DAT_0167af5c
#define DAT_0167af5c (*(float *)GIMG(0x167af5c))
int * FUN_00b00220(void)
{
  void *this;
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = 0x2c9cc91;
  this = (void *)FUN_00b3d300();
  piVar1 = FUN_00b20c60(this,uVar2);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
    piVar1[0x53] = DAT_0167af58;
    DAT_0167af58 = DAT_0167af58 + 1;
    (**(code **)(*piVar1 + 0x5c))((void *)(piVar1));
    *(undefined1 *)((int)piVar1 + 0xa5) = 1;
    *(undefined1 *)((int)piVar1 + 0xab) = 0;
    (**(code **)(piVar1[0xd] + 0x38))((void *)(piVar1 + 0xd), &DAT_0167af5c);
    (**(code **)(piVar1[0xd] + 0x94))((void *)(piVar1 + 0xd), &DAT_0156741c);
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return piVar1;
}
#undef DAT_0167af5c
#define DAT_0167af5c (*(undefined4 *)GIMG(0x167af5c))

// FUN_00b002a0 @ 0x00b002a0 (SporeApp(V2).c:1118638) [vcall_this]
void FUN_00b002a0(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)param_1[1];
  for (puVar3 = (undefined4 *)*param_1; puVar3 < puVar1; puVar3 = puVar3 + 9) {
    (**(code **)*puVar3)((void *)(puVar3), 0);
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_00b00390 @ 0x00b00390 (SporeApp(V2).c:1118658) [vcall_this]
void FUN_00b00390(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)(iVar1 - iVar2 >> 7);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_2,1,0);
  piVar3 = (int *)piVar4[1];
  for (piVar4 = (int *)*piVar4; piVar4 != piVar3; piVar4 = piVar4 + 0x20) {
    (**(code **)(*piVar4 + 0x10))((void *)(piVar4), param_1);
  }
                    // WARNING: Could not recover jumptable at 0x00b003ef. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00b00450 @ 0x00b00450 (SporeApp(V2).c:1118685) [vcall_this]
void FUN_00b00450(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  void *this;
  
  piVar5 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)((iVar1 - iVar2) / 0x38);
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093aa70(piVar4,(uint *)&param_2,1,0);
  pvVar3 = (void *)piVar5[1];
  for (this = (void *)*piVar5; this != pvVar3; this = (void *)((int)this + 0x38)) {
    piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
    FUN_006b9190(this,piVar5);
  }
                    // WARNING: Could not recover jumptable at 0x00b004cf. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00b00560 @ 0x00b00560 (SporeApp(V2).c:1118716) [vcall_this]
void FUN_00b00560(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 0x20) {
    (**(code **)(*piVar3 + 8))((void *)(piVar3), 0);
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_00b005a0 @ 0x00b005a0 (SporeApp(V2).c:1118736)
int FUN_00b005a0(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)((int)this + 4) = 0;
  iVar1 = (int)this + 4;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  iVar2 = *param_1;
  *(undefined4 *)((int)this + 0x18) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x18),iVar2,0x8000,0x20,8);
  *(int *)((int)this + 0x20) = iVar2;
  *(undefined4 *)((int)this + 0x28) = 0x20;
  *(int *)((int)this + 0x24) = iVar2 + 0x8000;
  *(int *)((int)this + 8) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  return (int)this;
}

// FUN_00b00610 @ 0x00b00610 (SporeApp(V2).c:1118764)
int FUN_00b00610(void *this, undefined4 param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)((int)this + 4) = 0;
  iVar1 = (int)this + 4;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  iVar2 = *param_2;
  *(undefined4 *)((int)this + 0x18) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x18),iVar2,0xe000,0x38,8);
  *(int *)((int)this + 0x20) = iVar2;
  *(undefined4 *)((int)this + 0x28) = 0x38;
  *(int *)((int)this + 0x24) = iVar2 + 0xe000;
  *(int *)((int)this + 8) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  return (int)this;
}

// FUN_00b00680 @ 0x00b00680 (SporeApp(V2).c:1118792)
int FUN_00b00680(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)((int)this + 4) = 0;
  iVar1 = (int)this + 4;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  iVar2 = *param_1;
  *(undefined4 *)((int)this + 0x18) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x18),iVar2,0xe000,0x38,8);
  *(int *)((int)this + 0x20) = iVar2;
  *(undefined4 *)((int)this + 0x28) = 0x38;
  *(int *)((int)this + 0x24) = iVar2 + 0xe000;
  *(int *)((int)this + 8) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  return (int)this;
}

// FUN_00b006f0 @ 0x00b006f0 (SporeApp(V2).c:1118820) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00b006f0_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  int *piVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 8) {
    *param_1 = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    piVar1 = (int *)param_1[4];
    if (piVar1 != (int *)0x0) {
      param_1[4] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = (int *)param_1[5];
    if (piVar1 != (int *)0x0) {
      param_1[5] = 0;
      (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    }
    param_1[6] = 0;
    if ((int *)param_1[5] != (int *)0x0) {
      (**(code **)(*(int *)param_1[5] + 0x38))();
    }
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 4))();
    }
  }
  return;
}

// FUN_00b00760 @ 0x00b00760 (SporeApp(V2).c:1118852) [vcall_this]
int * FUN_00b00760(int *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  piVar1 = param_1;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_1 = (int *)&DAT_00000008;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
  uVar3 = 0;
  uVar4 = 1;
  bVar5 = true;
  do {
    if (bVar5) {
      bVar5 = (*param_2 & uVar4) != 0;
    }
    else {
      bVar5 = false;
    }
    piVar2 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),bVar5);
    FUN_0093a9a0(piVar2,&param_1,1);
    uVar3 = uVar3 + 1;
    uVar4 = uVar4 << 1 | (uint)((int)uVar4 < 0);
    bVar5 = uVar3 < 8;
  } while ((int)uVar3 < 8);
  return piVar1;
}

// FUN_00b007f0 @ 0x00b007f0 (SporeApp(V2).c:1118889) [vcall_this]
void FUN_00b007f0(int *param_1, int *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    }
  }
  return;
}

// FUN_00b00820 @ 0x00b00820 (SporeApp(V2).c:1118902)
void FUN_00b00820(int *param_1, int *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  piVar6 = param_1;
  if (param_1 != param_2) {
    while (piVar6 = piVar6 + 1, piVar6 != param_2) {
      iVar4 = *piVar6;
      piVar7 = piVar6;
      if (piVar6 != param_1) {
        fVar1 = param_3[1];
        fVar2 = *param_3;
        fVar3 = param_3[2];
        fVar8 = fVar1 - *(float *)(iVar4 + 0x60);
        fVar13 = fVar2 - *(float *)(iVar4 + 0x5c);
        fVar10 = fVar3 - *(float *)(iVar4 + 100);
        do {
          iVar5 = piVar7[-1];
          fVar12 = fVar3 - *(float *)(iVar5 + 100);
          fVar11 = fVar1 - *(float *)(iVar5 + 0x60);
          fVar9 = fVar2 - *(float *)(iVar5 + 0x5c);
          if (fVar12 * fVar12 + fVar11 * fVar11 + fVar9 * fVar9 <=
              fVar13 * fVar13 + fVar8 * fVar8 + fVar10 * fVar10) break;
          *piVar7 = iVar5;
          piVar7 = piVar7 + -1;
        } while (piVar7 != param_1);
      }
      *piVar7 = iVar4;
    }
  }
  return;
}

// FUN_00b008f0 @ 0x00b008f0 (SporeApp(V2).c:1118950)
void FUN_00b008f0(int *param_1, int *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if (param_1 != param_2) {
    fVar1 = *param_3;
    fVar2 = param_3[1];
    fVar3 = param_3[2];
    do {
      iVar4 = *param_1;
      fVar8 = fVar2 - *(float *)(iVar4 + 0x60);
      fVar13 = fVar1 - *(float *)(iVar4 + 0x5c);
      fVar10 = fVar3 - *(float *)(iVar4 + 100);
      piVar6 = param_1;
      piVar7 = param_1;
      while( true ) {
        piVar7 = piVar7 + -1;
        iVar5 = *piVar7;
        fVar12 = fVar3 - *(float *)(iVar5 + 100);
        fVar11 = fVar2 - *(float *)(iVar5 + 0x60);
        fVar9 = fVar1 - *(float *)(iVar5 + 0x5c);
        if (fVar12 * fVar12 + fVar11 * fVar11 + fVar9 * fVar9 <=
            fVar13 * fVar13 + fVar8 * fVar8 + fVar10 * fVar10) break;
        *piVar6 = iVar5;
        piVar6 = piVar6 + -1;
      }
      param_1 = param_1 + 1;
      *piVar6 = iVar4;
    } while (param_1 != param_2);
  }
  return;
}

// FUN_00b009b0 @ 0x00b009b0 (SporeApp(V2).c:1118998)
void FUN_00b009b0(int *param_1, int *param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  piVar3 = param_1;
  if (param_1 != param_2) {
    while (piVar3 = piVar3 + 1, piVar3 != param_2) {
      iVar1 = *piVar3;
      piVar4 = piVar3;
      if (piVar3 != param_1) {
        fVar5 = param_3 - *(float *)(iVar1 + 0x10);
        fVar10 = param_4 - *(float *)(iVar1 + 0x14);
        fVar7 = param_5 - *(float *)(iVar1 + 0x18);
        do {
          iVar2 = piVar4[-1];
          fVar9 = param_5 - *(float *)(iVar2 + 0x18);
          fVar8 = param_4 - *(float *)(iVar2 + 0x14);
          fVar6 = param_3 - *(float *)(iVar2 + 0x10);
          if (fVar9 * fVar9 + fVar8 * fVar8 + fVar6 * fVar6 <=
              fVar10 * fVar10 + fVar5 * fVar5 + fVar7 * fVar7) break;
          *piVar4 = iVar2;
          piVar4 = piVar4 + -1;
        } while (piVar4 != param_1);
      }
      *piVar4 = iVar1;
    }
  }
  return;
}

// FUN_00b00a80 @ 0x00b00a80 (SporeApp(V2).c:1119040)
void FUN_00b00a80(int *param_1, int *param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar1 = *param_1;
    fVar5 = param_3 - *(float *)(iVar1 + 0x10);
    fVar10 = param_4 - *(float *)(iVar1 + 0x14);
    fVar7 = param_5 - *(float *)(iVar1 + 0x18);
    piVar3 = param_1;
    piVar4 = param_1;
    while( true ) {
      piVar4 = piVar4 + -1;
      iVar2 = *piVar4;
      fVar9 = param_5 - *(float *)(iVar2 + 0x18);
      fVar8 = param_4 - *(float *)(iVar2 + 0x14);
      fVar6 = param_3 - *(float *)(iVar2 + 0x10);
      if (fVar9 * fVar9 + fVar8 * fVar8 + fVar6 * fVar6 <=
          fVar10 * fVar10 + fVar5 * fVar5 + fVar7 * fVar7) break;
      *piVar3 = iVar2;
      piVar3 = piVar3 + -1;
    }
    *piVar3 = iVar1;
  }
  return;
}

// FUN_00b00b40 @ 0x00b00b40 (SporeApp(V2).c:1119079)
void FUN_00b00b40(undefined4 *param_1, undefined4 *param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar6 = param_1;
  if (param_1 != param_2) {
    while (puVar6 = puVar6 + 1, puVar6 != param_2) {
      pfVar4 = (float *)*puVar6;
      puVar7 = puVar6;
      if (puVar6 != param_1) {
        fVar1 = pfVar4[2];
        fVar2 = *pfVar4;
        fVar3 = pfVar4[1];
        do {
          pfVar5 = (float *)puVar7[-1];
          if ((param_5 - pfVar5[2]) * (param_5 - pfVar5[2]) +
              (param_4 - pfVar5[1]) * (param_4 - pfVar5[1]) +
              (param_3 - *pfVar5) * (param_3 - *pfVar5) <=
              (param_3 - fVar2) * (param_3 - fVar2) + (param_5 - fVar1) * (param_5 - fVar1) +
              (param_4 - fVar3) * (param_4 - fVar3)) break;
          *puVar7 = pfVar5;
          puVar7 = puVar7 + -1;
        } while (puVar7 != param_1);
      }
      *puVar7 = pfVar4;
    }
  }
  return;
}

// FUN_00b00c10 @ 0x00b00c10 (SporeApp(V2).c:1119119)
void FUN_00b00c10(undefined4 *param_1, undefined4 *param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    pfVar4 = (float *)*param_1;
    fVar1 = pfVar4[2];
    fVar2 = *pfVar4;
    fVar3 = pfVar4[1];
    puVar6 = param_1;
    puVar7 = param_1;
    while( true ) {
      puVar7 = puVar7 + -1;
      pfVar5 = (float *)*puVar7;
      if ((param_5 - pfVar5[2]) * (param_5 - pfVar5[2]) +
          (param_4 - pfVar5[1]) * (param_4 - pfVar5[1]) + (param_3 - *pfVar5) * (param_3 - *pfVar5)
          <= (param_3 - fVar2) * (param_3 - fVar2) + (param_5 - fVar1) * (param_5 - fVar1) +
             (param_4 - fVar3) * (param_4 - fVar3)) break;
      *puVar6 = pfVar5;
      puVar6 = puVar6 + -1;
    }
    *puVar6 = pfVar4;
  }
  return;
}

// FUN_00b00cd0 @ 0x00b00cd0 (SporeApp(V2).c:1119155)
int * FUN_00b00cd0(int *param_1, int *param_2, int *param_3, float *param_4)
{
  int iVar1;
  int iVar2;
  int iVar3;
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
  
  iVar1 = *param_1;
  iVar2 = *param_2;
  fVar5 = param_4[1];
  fVar6 = param_4[2];
  fVar4 = *param_4;
  fVar12 = fVar5 - *(float *)(iVar2 + 0x60);
  fVar13 = fVar6 - *(float *)(iVar2 + 100);
  fVar9 = fVar6 - *(float *)(iVar1 + 100);
  fVar7 = fVar4 - *(float *)(iVar1 + 0x5c);
  fVar8 = fVar5 - *(float *)(iVar1 + 0x60);
  fVar10 = fVar4 - *(float *)(iVar2 + 0x5c);
  iVar3 = *param_3;
  fVar14 = fVar5 - *(float *)(iVar3 + 0x60);
  fVar15 = fVar6 - *(float *)(iVar3 + 100);
  fVar11 = fVar4 - *(float *)(iVar3 + 0x5c);
  if (fVar13 * fVar13 + fVar12 * fVar12 + fVar10 * fVar10 <=
      fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8) {
    fVar7 = fVar4 - *(float *)(iVar1 + 0x5c);
    fVar9 = fVar6 - *(float *)(iVar1 + 100);
    fVar8 = fVar5 - *(float *)(iVar1 + 0x60);
    if (fVar7 * fVar7 + fVar9 * fVar9 + fVar8 * fVar8 <
        fVar11 * fVar11 + fVar15 * fVar15 + fVar14 * fVar14) {
      return param_1;
    }
    fVar9 = fVar6 - *(float *)(iVar2 + 100);
    fVar6 = fVar6 - *(float *)(iVar3 + 100);
    fVar8 = fVar5 - *(float *)(iVar2 + 0x60);
    fVar5 = fVar5 - *(float *)(iVar3 + 0x60);
    fVar7 = fVar4 - *(float *)(iVar2 + 0x5c);
    fVar4 = fVar4 - *(float *)(iVar3 + 0x5c);
    if (fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7 <
        fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4) {
      return param_3;
    }
  }
  else {
    fVar7 = fVar4 - *(float *)(iVar2 + 0x5c);
    fVar9 = fVar6 - *(float *)(iVar2 + 100);
    fVar8 = fVar5 - *(float *)(iVar2 + 0x60);
    if (fVar15 * fVar15 + fVar11 * fVar11 + fVar14 * fVar14 <=
        fVar7 * fVar7 + fVar9 * fVar9 + fVar8 * fVar8) {
      fVar7 = fVar4 - *(float *)(iVar1 + 0x5c);
      fVar4 = fVar4 - *(float *)(iVar3 + 0x5c);
      fVar9 = fVar6 - *(float *)(iVar1 + 100);
      fVar6 = fVar6 - *(float *)(iVar3 + 100);
      fVar8 = fVar5 - *(float *)(iVar1 + 0x60);
      fVar5 = fVar5 - *(float *)(iVar3 + 0x60);
      if (fVar4 * fVar4 + fVar6 * fVar6 + fVar5 * fVar5 <=
          fVar7 * fVar7 + fVar9 * fVar9 + fVar8 * fVar8) {
        return param_1;
      }
      return param_3;
    }
  }
  return param_2;
}

// FUN_00b00f50 @ 0x00b00f50 (SporeApp(V2).c:1119233)
int * FUN_00b00f50(int *param_1, int *param_2, int *param_3, double param_4_, double param_5_, double param_6_)
{
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  iVar1 = *param_1;
  iVar2 = *param_2;
  fVar7 = param_5 - *(float *)(iVar2 + 0x14);
  fVar8 = param_6 - *(float *)(iVar2 + 0x18);
  fVar4 = param_5 - *(float *)(iVar1 + 0x14);
  fVar5 = param_6 - *(float *)(iVar1 + 0x18);
  fVar3 = param_4 - *(float *)(iVar1 + 0x10);
  fVar6 = param_4 - *(float *)(iVar2 + 0x10);
  if (fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6 <= fVar4 * fVar4 + fVar5 * fVar5 + fVar3 * fVar3
     ) {
    fVar3 = param_4 - *(float *)(iVar1 + 0x10);
    fVar4 = param_5 - *(float *)(iVar1 + 0x14);
    fVar5 = param_6 - *(float *)(iVar1 + 0x18);
    iVar1 = *param_3;
    fVar7 = param_5 - *(float *)(iVar1 + 0x14);
    fVar6 = param_4 - *(float *)(iVar1 + 0x10);
    fVar8 = param_6 - *(float *)(iVar1 + 0x18);
    if (fVar3 * fVar3 + fVar5 * fVar5 + fVar4 * fVar4 <
        fVar6 * fVar6 + fVar8 * fVar8 + fVar7 * fVar7) {
      return param_1;
    }
    fVar8 = param_6 - *(float *)(iVar2 + 0x18);
    fVar5 = param_6 - *(float *)(iVar1 + 0x18);
    fVar7 = param_5 - *(float *)(iVar2 + 0x14);
    fVar4 = param_5 - *(float *)(iVar1 + 0x14);
    fVar6 = param_4 - *(float *)(iVar2 + 0x10);
    fVar3 = param_4 - *(float *)(iVar1 + 0x10);
    if (fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6 <
        fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3) {
      return param_3;
    }
  }
  else {
    fVar3 = param_4 - *(float *)(iVar2 + 0x10);
    fVar4 = param_5 - *(float *)(iVar2 + 0x14);
    fVar5 = param_6 - *(float *)(iVar2 + 0x18);
    iVar2 = *param_3;
    fVar7 = param_5 - *(float *)(iVar2 + 0x14);
    fVar6 = param_4 - *(float *)(iVar2 + 0x10);
    fVar8 = param_6 - *(float *)(iVar2 + 0x18);
    if (fVar6 * fVar6 + fVar8 * fVar8 + fVar7 * fVar7 <=
        fVar3 * fVar3 + fVar5 * fVar5 + fVar4 * fVar4) {
      fVar6 = param_4 - *(float *)(iVar1 + 0x10);
      fVar3 = param_4 - *(float *)(iVar2 + 0x10);
      fVar8 = param_6 - *(float *)(iVar1 + 0x18);
      fVar5 = param_6 - *(float *)(iVar2 + 0x18);
      fVar7 = param_5 - *(float *)(iVar1 + 0x14);
      fVar4 = param_5 - *(float *)(iVar2 + 0x14);
      if (fVar3 * fVar3 + fVar5 * fVar5 + fVar4 * fVar4 <=
          fVar6 * fVar6 + fVar8 * fVar8 + fVar7 * fVar7) {
        return param_1;
      }
      return param_3;
    }
  }
  return param_2;
}

// FUN_00b01470 @ 0x00b01470 (SporeApp(V2).c:1119358) [ci_lift, vcall_this, vcall_unknown_this]
int FUN_00b01470_ghidra(undefined4 *param_1, undefined4 *param_2, int param_3)
{
  int *piVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_1 = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    piVar1 = (int *)param_1[4];
    if (piVar1 != (int *)0x0) {
      param_1[4] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = (int *)param_1[5];
    if (piVar1 != (int *)0x0) {
      param_1[5] = 0;
      (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    }
    param_1[6] = 0;
    if ((int *)param_1[5] != (int *)0x0) {
      (**(code **)(*(int *)param_1[5] + 0x38))();
    }
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 4))();
    }
    param_1 = param_1 + 8;
    param_3 = param_3 + 0x20;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b014f0 @ 0x00b014f0 (SporeApp(V2).c:1119395)
void FUN_00b014f0(int param_1, int param_2, int param_3, int param_4, float *param_5)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if (param_3 <= param_2) {
    *(int *)(param_1 + param_3 * 4) = param_4;
    return;
  }
  fVar1 = param_5[1];
  fVar2 = *param_5;
  fVar3 = param_5[2];
  fVar8 = fVar1 - *(float *)(param_4 + 0x60);
  fVar6 = fVar2 - *(float *)(param_4 + 0x5c);
  fVar11 = fVar3 - *(float *)(param_4 + 100);
  do {
    iVar5 = param_3 + -1 >> 1;
    iVar4 = *(int *)(param_1 + iVar5 * 4);
    fVar7 = fVar2 - *(float *)(iVar4 + 0x5c);
    fVar9 = fVar1 - *(float *)(iVar4 + 0x60);
    fVar10 = fVar3 - *(float *)(iVar4 + 100);
    if (fVar11 * fVar11 + fVar8 * fVar8 + fVar6 * fVar6 <=
        fVar7 * fVar7 + fVar9 * fVar9 + fVar10 * fVar10) break;
    *(int *)(param_1 + param_3 * 4) = iVar4;
    param_3 = iVar5;
  } while (param_2 < iVar5);
  *(int *)(param_1 + param_3 * 4) = param_4;
  return;
}

// FUN_00b01770 @ 0x00b01770 (SporeApp(V2).c:1119509)
#undef DAT_0167af5c
#undef DAT_0167af60
#undef DAT_0167af64
#define DAT_0167af5c (*(float *)GIMG(0x167af5c))
#define DAT_0167af60 (*(float *)GIMG(0x167af60))
#define DAT_0167af64 (*(int * *)GIMG(0x167af64))
undefined4 * FUN_00b01770(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0145c668;
  param_1[1] = &PTR_LAB_0145c658;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[4] = DAT_0167af5c;
  param_1[5] = DAT_0167af60;
  param_1[6] = DAT_0167af64;
  param_1[7] = 0x3f800000;
  FUN_0041cb40(param_1 + 8,&DAT_0167b554);
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0x6d60a1cc;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0xffffffff;
  return param_1;
}
#undef DAT_0167af5c
#undef DAT_0167af60
#undef DAT_0167af64
#define DAT_0167af5c (*(undefined4 *)GIMG(0x167af5c))
#define DAT_0167af60 (*(undefined4 *)GIMG(0x167af60))
#define DAT_0167af64 (*(undefined4 *)GIMG(0x167af64))

// FUN_00b01820 @ 0x00b01820 (SporeApp(V2).c:1119542) [vcall_this]
undefined4 * FUN_00b01820(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0145c668;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0145c658;
  if (*(int **)((int)this + 0x68) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x68) + 4))((void *)(*(int *)((int)this + 0x68)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b01870 @ 0x00b01870 (SporeApp(V2).c:1119560)
undefined4 * FUN_00b01870(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  *param_1 = &PTR_FUN_0145c6c0;
  param_1[0xd] = 0;
  return param_1;
}

// FUN_00b01910 @ 0x00b01910 (SporeApp(V2).c:1119571) [vcall_this]
undefined4 * FUN_00b01910(undefined4 *param_1)
{
  int *piVar1;
  
  FUN_00c3f9b0(param_1);
  FUN_00ac03d0(param_1 + 0x4c);
  *param_1 = &PTR_FUN_0145c5b8;
  param_1[1] = &PTR_LAB_0145c5a4;
  param_1[0xd] = &PTR_LAB_0145c4e0;
  param_1[0x4c] = &PTR_LAB_0145c4c0;
  param_1[0x52] = 0;
  SP_cLocomotiveObject_SetAngleVelocity(param_1,4);
  param_1[0x22] = 6;
  param_1[0x21] = param_1[0x21] | 0x200;
  *(undefined1 *)((int)param_1 + 0xa5) = 0;
  param_1[0x56] = 0x6d60a1cc;
  param_1[0x57] = 0xffffffff;
  param_1[0x58] = 0xffffffff;
  param_1[0x59] = 0xffffffff;
  param_1[0x54] = 0xffffffff;
  param_1[0x55] = 0;
  param_1[0x5a] = 0;
  if (param_1[0x5b] != 6) {
    piVar1 = (int *)param_1[0x42];
    if (piVar1 != (int *)0x0) {
      param_1[0x42] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    param_1[0x5b] = 6;
  }
  return param_1;
}

// FUN_00b01a40 @ 0x00b01a40 (SporeApp(V2).c:1119607) [ci_lift, vcall_unknown_this]
void FUN_00b01a40_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0145c738;
  param_1[1] = &PTR_LAB_0145c728;
  param_1[0xd] = &PTR_LAB_0145c70c;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  if ((int *)param_1[0x74] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x74] + 4))();
  }
  if ((int *)param_1[0x71] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x71] + 4))();
  }
  iVar1 = param_1[0x67];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x29];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x28] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x28] + 4))();
  }
  FUN_00ac0520(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00b01b50 @ 0x00b01b50 (SporeApp(V2).c:1119641) [frame, vcall_this]
void FUN_00b01b50(void *this, uint param_1, int param_2_)
{
  GHIDRA_FRAME(0x38);
  char param_2 = (char)param_2_;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  if (((*(uint *)((int)this + 0x1cc) != param_1) || (param_2 != '\0')) && (param_1 < 3)) {
    piVar1 = (int *)((int)this + 0x1d0);
    *(uint *)((int)this + 0x1cc) = param_1;
    if (*(int **)((int)this + 0x1d0) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x1d0) + 0xc))((void *)(*(int *)((int)this + 0x1d0)), 1);
      piVar2 = (int *)*piVar1;
      if (piVar2 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (*(int *)((int)this + 0x1cc) == 1) {
      piVar3 = (int *)FUN_0067ddd0();
      piVar2 = (int *)*piVar1;
      if (piVar2 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), DAT_015673c0,DAT_015673c4,piVar1);
    }
    else if (*(int *)((int)this + 0x1cc) == 2) {
      piVar3 = (int *)FUN_0067ddd0();
      piVar2 = (int *)*piVar1;
      if (piVar2 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), DAT_015673c8,DAT_015673cc,piVar1);
    }
    if (*piVar1 != 0) {
      FUN_00434040(&uStack_38);
      uStack_30 = *(undefined4 *)((int)this + 0x60);
      uStack_34 = *(undefined4 *)((int)this + 0x5c);
      uStack_2c = *(undefined4 *)((int)this + 100);
      fStack_28 = *(float *)((int)this + 0x68) * 1.5;
      puVar5 = (undefined4 *)((int)this + 0x6c);
      puVar6 = auStack_24;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      uStack_38 = uStack_38 | 6;
      sStack_36 = sStack_36 + 3;
      (**(code **)(*(int *)*piVar1 + 0x18))((void *)(*piVar1), &uStack_38);
      (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
    }
  }
  return;
}
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef fStack_28
#undef auStack_24

// FUN_00b01cb0 @ 0x00b01cb0 (SporeApp(V2).c:1119711) [vcall_this]
undefined4 * FUN_00b01cb0(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  piVar1 = (int *)param_1[4];
  piVar2 = *(int **)((int)this + 0x10);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x10) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar1 = (int *)param_1[5];
  piVar2 = *(int **)((int)this + 0x14);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
    }
    *(int **)((int)this + 0x14) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    }
  }
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  return this;
}

// FUN_00b01d30 @ 0x00b01d30 (SporeApp(V2).c:1119750) [vcall_this]
undefined4 * FUN_00b01d30(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  piVar1 = (int *)param_1[4];
  piVar2 = *(int **)((int)this + 0x10);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x10) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar1 = (int *)param_1[5];
  piVar2 = *(int **)((int)this + 0x14);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
    }
    *(int **)((int)this + 0x14) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    }
  }
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  return this;
}

// FUN_00b01db0 @ 0x00b01db0 (SporeApp(V2).c:1119787) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_01567398
#undef DAT_0156739c
#undef DAT_015673a0
#undef DAT_015673a4
#undef DAT_0167b550
#define DAT_01567398 (*(undefined4 *)GIMG(0x1567398))
#define DAT_0156739c (*(undefined4 *)GIMG(0x156739c))
#define DAT_015673a0 (*(float *)GIMG(0x15673a0))
#define DAT_015673a4 (*(uint *)GIMG(0x15673a4))
#define DAT_0167b550 (*(uint *)GIMG(0x167b550))
void FUN_00b01db0_ghidra(void *this, undefined *param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xffffffd4;
  undefined4 stack0xffffffdc;
  int iVar1;
  char cVar2;
  char cVar3;
  void *this_00;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int *piVar7;
  float *pfVar8;
  undefined4 *unaff_ESI;
  int iVar9;
#define ppuStack_54 GHIDRA_FVAR(undefined4 **, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined8, 0x50)
#define uStack_48 GHIDRA_FVAR(undefined8, 0x48)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined4 *, 0x34)
  undefined4 **ppuVar10;
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FARR(undefined4 *, [4], 0x14)
  
  local_18 = this;
  if (param_1 == &DAT_01654c06) {
    param_1 = (undefined *)FUN_00b5b800();
  }
  cVar2 = '\x01';
  puStack_34 = (undefined4 *)0xb01dd9;
  this_00 = (void *)FUN_00b3d320();
  puStack_34 = (undefined4 *)0xb01de0;
  piVar4 = (int *)FUN_00b1daf0(this_00,param_1,cVar2);
  if (piVar4 != (int *)0x0) {
    (**(code **)*piVar4)((void *)(piVar4));
  }
  uStack_1c = (undefined4 *)((uint)uStack_1c & 0xffffff);
  if (piVar4 != (int *)0x0) {
    ppuVar10 = local_14;
    puStack_34 = (undefined4 *)0xb01e0e;
    cVar2 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    if ((cVar2 != '\0') && (*(short *)((int)uStack_1c + 0x12) == 1)) {
      puStack_34 = (undefined4 *)0xb01e22;
      puVar5 = FUN_0041e920(uStack_1c);
      unaff_ESI = (undefined4 *)CONCAT13(*(undefined1 *)puVar5,(int3)unaff_ESI);
    }
    puStack_34 = &uStack_1c;
    iStack_38 = 0x33385cd;
    cVar2 = '\0';
    puStack_3c = (undefined4 *)0xb01e3d;
    cVar3 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 1)) {
      puStack_3c = (undefined4 *)0xb01e51;
      pcVar6 = (char *)FUN_0041e920(unaff_ESI);
      cVar2 = *pcVar6;
    }
    if (cVar2 == '\0') {
      *(uint *)((int)this + 0x1ba18c) = *(uint *)((int)this + 0x1ba18c) & 0xfffffff7;
    }
    else {
      *(uint *)((int)this + 0x1ba18c) = *(uint *)((int)this + 0x1ba18c) | 8;
    }
    puStack_3c = (undefined4 *)&stack0xffffffdc;
    uStack_40 = 0x62978be;
    cVar2 = '\0';
    uStack_48 = CONCAT44(0xb01e7c,(int)uStack_48);
    cVar3 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    if ((cVar3 != '\0') && (*(short *)((int)ppuVar10 + 0x12) == 1)) {
      uStack_48 = CONCAT44(0xb01e90,(int)uStack_48);
      pcVar6 = (char *)FUN_0041e920(ppuVar10);
      cVar2 = *pcVar6;
    }
    if (cVar2 == '\0') {
      *(uint *)((int)this + 0x1ba18c) = *(uint *)((int)this + 0x1ba18c) & 0xffffffdf;
    }
    else {
      *(uint *)((int)this + 0x1ba18c) = *(uint *)((int)this + 0x1ba18c) | 0x20;
    }
    iVar1 = *(int *)((int)this + 0x1b8e10);
    uStack_48 = CONCAT44(&stack0xffffffd4,0x339ddf2);
    iVar9 = 0;
    uStack_50 = CONCAT44(0xb01ec1,(int)uStack_50);
    cVar2 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_34 + 0x12) == 9)) {
      uStack_50 = CONCAT44(0xb01ed5,(int)uStack_50);
      piVar7 = FUN_0041e990(puStack_34);
      iVar9 = *piVar7;
      if ((iVar9 < 0) || (1 < iVar9)) {
        iVar9 = 0;
      }
    }
    *(int *)(iStack_38 + 0x1b8e10) = iVar9;
    if (iVar1 != iVar9) {
      *(uint *)(iStack_38 + 0x1ba18c) = *(uint *)(iStack_38 + 0x1ba18c) | 4;
    }
    uStack_50 = CONCAT44(&puStack_34,0x302aa89);
    ppuStack_54 = (undefined4 **)0xb01f0b;
    cVar2 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_3c + 0x12) == 0xd)) {
      ppuStack_54 = (undefined4 **)0xb01f23;
      puVar5 = FUN_0041ea70(puStack_3c);
      DAT_01567398 = *puVar5;
    }
    ppuStack_54 = &puStack_3c;
    cVar2 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x302aa8f);
    if ((cVar2 != '\0') && (*(short *)((int)GHIDRA_PART(uint, uStack_48, 4) + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(GHIDRA_PART(uint, uStack_48, 4));
      DAT_0156739c = *puVar5;
    }
    cVar2 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x302aa93,(int)&uStack_48 + 4);
    if ((cVar2 != '\0') && (*(short *)((int)GHIDRA_PART(uint, uStack_50, 4) + 0x12) == 0xd)) {
      pfVar8 = (float *)FUN_0041ea70(GHIDRA_PART(uint, uStack_50, 4));
      uStack_50 = CONCAT44(*pfVar8 * 1000.0,(int)uStack_50);
      uStack_48 = (longlong)ROUND(*pfVar8 * 1000.0);
      DAT_015673a4 = (int)uStack_48;
    }
    cVar2 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x302aa9b,(int)&uStack_50 + 4);
    if ((cVar2 != '\0') && (*(short *)((int)ppuStack_54 + 0x12) == 0xd)) {
      pfVar8 = (float *)FUN_0041ea70(ppuStack_54);
      ppuStack_54 = (undefined4 **)ghidra_f2p((*pfVar8 * 1000.0));
      uStack_50 = (longlong)ROUND(ghidra_p2f((void *)(ppuStack_54)));
      DAT_0167b550 = DAT_0167b550 + (int)uStack_50 + DAT_015673a4;
    }
    cVar2 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x302aa97,&ppuStack_54);
    this = local_18;
    if ((cVar2 != '\0') && (*(short *)((int)local_14[0] + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_14[0]);
      DAT_015673a0 = *puVar5;
      this = local_18;
    }
  }
  if (GHIDRA_PART(uchar, uStack_1c, 3) == '\0') {
    *(uint *)((int)this + 0x1ba18c) = *(uint *)((int)this + 0x1ba18c) & 0xfffffffe;
  }
  else {
    *(uint *)((int)this + 0x1ba18c) = *(uint *)((int)this + 0x1ba18c) | 1;
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  return;
}
#undef ppuStack_54
#undef uStack_50
#undef uStack_48
#undef uStack_40
#undef puStack_3c
#undef iStack_38
#undef puStack_34
#undef uStack_1c
#undef local_18
#undef local_14
#undef DAT_01567398
#undef DAT_0156739c
#undef DAT_015673a0
#undef DAT_015673a4
#undef DAT_0167b550
#define DAT_01567398 (*(float *)GIMG(0x1567398))
#define DAT_0156739c (*(float *)GIMG(0x156739c))
#define DAT_015673a0 (*(undefined4 *)GIMG(0x15673a0))
#define DAT_015673a4 (*(int *)GIMG(0x15673a4))
#define DAT_0167b550 (*(int *)GIMG(0x167b550))

// FUN_00b02060 @ 0x00b02060 (SporeApp(V2).c:1119934) [ci_lift, vcall_this, vcall_unknown_this]
int * FUN_00b02060_ghidra(int param_1)
{
  int *piVar1;
  void *this;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x1b9178) - *(int *)(param_1 + 0x1b9174) >> 2 == 0) {
    uVar3 = 0x2e96892;
    this = (void *)FUN_00b3d300();
    piVar2 = FUN_00b20c60(this,uVar3);
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    (**(code **)*piVar2)((void *)(piVar2));
  }
  else {
    piVar1 = *(int **)(*(int *)(param_1 + 0x1b9178) + -4);
    piVar2 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
      piVar2 = piVar1;
    }
    *(int *)(param_1 + 0x1b9178) = *(int *)(param_1 + 0x1b9178) + -4;
    if ((int *)**(int **)(param_1 + 0x1b9178) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)(param_1 + 0x1b9178) + 4))();
    }
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  return piVar2;
}

// FUN_00b02120 @ 0x00b02120
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary - (have 'int *' and 'float') @@ fStack_10 = DAT_0167af64 - fStack_c; */
void FUN_00b02120_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_00b02120_ghidra");
}
#if 0
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float afStack_38 [4];
  float fStack_28;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar3 = FUN_00f48aa0();
  if (iVar3 != 0) {
    piVar4 = (int *)FUN_00f48aa0();
    iVar3 = (**(code **)(*piVar4 + 0xc))();
    if (iVar3 != 0) {
      piVar4 = (int *)FUN_00f48aa0();
      iVar3 = (**(code **)(*piVar4 + 0xc))();
      fStack_c = *(float *)(iVar3 + 0x38) * *(float *)(iVar3 + 0x54) + *(float *)(iVar3 + 0x34) +
                 50.0;
      fStack_14 = DAT_0167af60 - fStack_c;
      fStack_10 = DAT_0167af64 - fStack_c;
      fStack_8 = DAT_0167af60 + fStack_c;
      fStack_4 = DAT_0167af64 + fStack_c;
      fStack_18 = DAT_0167af5c - fStack_c;
      fStack_c = DAT_0167af5c + fStack_c;
      afStack_38[2] = fStack_4 - fStack_10;
      afStack_38[0] = fStack_c - fStack_18;
      afStack_38[1] = fStack_8 - fStack_14;
      pfVar5 = afStack_38 + 1;
      if (fStack_8 - fStack_14 <= fStack_c - fStack_18) {
        pfVar5 = afStack_38;
      }
      if (*pfVar5 <= afStack_38[2] && afStack_38[2] != *pfVar5) {
        pfVar5 = afStack_38 + 2;
      }
      puVar2 = *(undefined4 **)(param_1 + 0x16500);
      fVar1 = *pfVar5;
      if (puVar2[9] != puVar2[10]) {
        FUN_00704060(puVar2);
      }
      if (fStack_18 <= fStack_c) {
        afStack_38[0] = fVar1 * 2.0;
        fStack_28 = afStack_38[0] * 9.999999;
        afStack_38[0] = afStack_38[0] * 0.01;
        uVar6 = (uint)ROUND(afStack_38[0]);
        if ((float)(int)uVar6 < afStack_38[0]) {
          uVar6 = uVar6 + 1;
        }
        fVar8 = 0.0;
        for (; uVar6 != 0; uVar6 = uVar6 >> 1) {
          fVar8 = (float)((int)fVar8 + 1);
        }
        uVar6 = (uint)ROUND(fStack_28);
        if ((float)(int)uVar6 < fStack_28) {
          uVar6 = uVar6 + 1;
        }
        fVar9 = 0.0;
        for (; uVar6 != 0; uVar6 = uVar6 >> 1) {
          fVar9 = (float)((int)fVar9 + 1);
        }
        fVar7 = 0.0;
        if (0 < (int)fVar8) {
          fVar7 = fVar8;
        }
        fVar8 = 9.80909e-45;
        if ((int)fVar9 < 7) {
          fVar8 = fVar9;
        }
        if ((int)fVar8 < (int)fVar7) {
          fVar8 = fVar7;
        }
        FUN_00704260(*(void **)(param_1 + 0x16500),&fStack_18,fVar1,fVar7,fVar8);
      }
    }
  }
  return;
#endif

// FUN_00b02350 @ 0x00b02350 (SporeApp(V2).c:1120062)
void FUN_00b02350(void *this, int param_1_, int *param_2)
{
  char param_1 = (char)param_1_;
  int iVar1;
  void *pvVar2;
  int *piVar3;
  
  if ((param_2 != (int *)0x0) && (iVar1 = *(int *)((int)this + 0x16500), iVar1 != 0)) {
    if (*(int *)(iVar1 + 0x24) == *(int *)(iVar1 + 0x28)) {
      FUN_00b02120((int)this);
    }
    if (param_1 == '\0') {
      if (-1 < param_2[0x1e]) {
        pvVar2 = *(void **)((int)this + 0x16500);
        if (*(int *)((int)pvVar2 + 0x24) != *(int *)((int)pvVar2 + 0x28)) {
          FUN_00702da0(pvVar2,param_2[0x1e]);
        }
        param_2[0x1e] = -1;
      }
    }
    else if ((param_2[0x1e] == -1) &&
            (pvVar2 = *(void **)((int)this + 0x16500),
            *(int *)((int)pvVar2 + 0x24) != *(int *)((int)pvVar2 + 0x28))) {
      piVar3 = FUN_00703d50(pvVar2,(float)param_2[0x1b],(float *)(param_2 + 4),param_2);
      param_2[0x1e] = (int)piVar3;
      return;
    }
  }
  return;
}

// FUN_00b023d0 @ 0x00b023d0 (SporeApp(V2).c:1120095)
void FUN_00b023d0(void *this, uint param_1, uint param_2, undefined4 param_3)
{
  uint uVar1;
  
  uVar1 = param_2;
  if ((((param_1 != 0) && (param_2 != 0xffffffff)) &&
      (sym_1_find_5c3d00((void *)((int)this + 0x8080),(int *)&param_2,&param_1),
      param_2 != (int)this + 0x8084U)) &&
     ((*(int *)(param_2 + 0x30) != 0 && (uVar1 < *(uint *)(param_2 + 0x18))))) {
    FUN_00a887b0(*(void **)(param_2 + 0x2c),uVar1,param_3);
  }
  return;
}

// FUN_00b02430 @ 0x00b02430 (SporeApp(V2).c:1120112) [ci_lift, unknown_ret]
undefined4 FUN_00b02430_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)((int)this + 4);
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)((int)this + 0xc);
    do {
      if (((uint)puVar2[5] < param_2[1]) ||
         (((uint)puVar2[5] <= param_2[1] && ((uint)puVar2[4] <= *param_2)))) {
        puVar1 = (undefined4 *)*puVar2;
      }
      else {
        puVar1 = (undefined4 *)puVar2[1];
        puVar3 = puVar2;
      }
      puVar2 = puVar1;
    } while (puVar1 != (undefined4 *)0x0);
  }
  puVar2 = (undefined4 *)FUN_00a057f0(this,(int *)&param_2,param_2);
  *param_1 = *puVar2;
  param_1[1] = puVar3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b02480 @ 0x00b02480 (SporeApp(V2).c:1120142)
undefined4 * FUN_00b02480(void *this, undefined4 *param_1, undefined4 *param_2)
{
  *(undefined4 *)this = *param_1;
  FUN_00b01cb0((void *)((int)this + 8),param_2);
  return this;
}

// FUN_00b024a0 @ 0x00b024a0 (SporeApp(V2).c:1120154)
#undef DAT_0167af5c
#undef DAT_0167af60
#undef DAT_0167af64
#undef _DAT_0167bb50
#undef _DAT_0167bb52
#undef _DAT_0167bb54
#undef _DAT_0167bb58
#undef _DAT_0167bb5c
#undef _DAT_0167bb60
#undef _DAT_0167bb88
#define DAT_0167af5c (*(float *)GIMG(0x167af5c))
#define DAT_0167af60 (*(float *)GIMG(0x167af60))
#define DAT_0167af64 (*(int * *)GIMG(0x167af64))
#define _DAT_0167bb50 (*(undefined4 *)GIMG(0x167bb50))
#define _DAT_0167bb52 (*(undefined4 *)GIMG(0x167bb52))
#define _DAT_0167bb54 (*(undefined4 *)GIMG(0x167bb54))
#define _DAT_0167bb58 (*(undefined4 *)GIMG(0x167bb58))
#define _DAT_0167bb5c (*(undefined4 *)GIMG(0x167bb5c))
#define _DAT_0167bb60 (*(undefined4 *)GIMG(0x167bb60))
#define _DAT_0167bb88 (*(undefined4 *)GIMG(0x167bb88))
undefined * FUN_00b024a0(void)
{
  if ((_DAT_0167bb88 & 1) == 0) {
    _DAT_0167bb88 = _DAT_0167bb88 | 1;
    _DAT_0167bb54 = DAT_0167af5c;
    _DAT_0167bb58 = DAT_0167af60;
    _DAT_0167bb52 = 0;
    _DAT_0167bb5c = DAT_0167af64;
    _DAT_0167bb50 = 0;
    _DAT_0167bb60 = 0x3f800000;
    FUN_0041cb40(&DAT_0167bb64,&DAT_0167b554);
  }
  return &DAT_0167bb50;
}
#undef DAT_0167af5c
#undef DAT_0167af60
#undef DAT_0167af64
#undef _DAT_0167bb50
#undef _DAT_0167bb52
#undef _DAT_0167bb54
#undef _DAT_0167bb58
#undef _DAT_0167bb5c
#undef _DAT_0167bb60
#undef _DAT_0167bb88
#define DAT_0167af5c (*(undefined4 *)GIMG(0x167af5c))
#define DAT_0167af60 (*(undefined4 *)GIMG(0x167af60))
#define DAT_0167af64 (*(undefined4 *)GIMG(0x167af64))

// FUN_00b02540 @ 0x00b02540 (SporeApp(V2).c:1120172) [vcall_this]
undefined4 FUN_00b02540(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0xce9f6639,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00b02590 @ 0x00b02590 (SporeApp(V2).c:1120191)
#undef DAT_0167af5c
#undef DAT_0167af60
#undef DAT_0167af64
#undef _DAT_0167bb8c
#undef _DAT_0167bb8e
#undef _DAT_0167bb90
#undef _DAT_0167bb94
#undef _DAT_0167bb98
#undef _DAT_0167bb9c
#undef _DAT_0167bbc4
#define DAT_0167af5c (*(float *)GIMG(0x167af5c))
#define DAT_0167af60 (*(float *)GIMG(0x167af60))
#define DAT_0167af64 (*(int * *)GIMG(0x167af64))
#define _DAT_0167bb8c (*(undefined4 *)GIMG(0x167bb8c))
#define _DAT_0167bb8e (*(undefined4 *)GIMG(0x167bb8e))
#define _DAT_0167bb90 (*(undefined4 *)GIMG(0x167bb90))
#define _DAT_0167bb94 (*(undefined4 *)GIMG(0x167bb94))
#define _DAT_0167bb98 (*(undefined4 *)GIMG(0x167bb98))
#define _DAT_0167bb9c (*(undefined4 *)GIMG(0x167bb9c))
#define _DAT_0167bbc4 (*(undefined4 *)GIMG(0x167bbc4))
undefined * FUN_00b02590(void)
{
  if ((_DAT_0167bbc4 & 1) == 0) {
    _DAT_0167bbc4 = _DAT_0167bbc4 | 1;
    _DAT_0167bb90 = DAT_0167af5c;
    _DAT_0167bb94 = DAT_0167af60;
    _DAT_0167bb8e = 0;
    _DAT_0167bb98 = DAT_0167af64;
    _DAT_0167bb8c = 0;
    _DAT_0167bb9c = 0x3f800000;
    FUN_0041cb40(&DAT_0167bba0,&DAT_0167b554);
  }
  return &DAT_0167bb8c;
}
#undef DAT_0167af5c
#undef DAT_0167af60
#undef DAT_0167af64
#undef _DAT_0167bb8c
#undef _DAT_0167bb8e
#undef _DAT_0167bb90
#undef _DAT_0167bb94
#undef _DAT_0167bb98
#undef _DAT_0167bb9c
#undef _DAT_0167bbc4
#define DAT_0167af5c (*(undefined4 *)GIMG(0x167af5c))
#define DAT_0167af60 (*(undefined4 *)GIMG(0x167af60))
#define DAT_0167af64 (*(undefined4 *)GIMG(0x167af64))

// FUN_00b02710 @ 0x00b02710 (SporeApp(V2).c:1120209)
int * FUN_00b02710(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 8) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00b01cb0((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x20;
  }
  return param_1;
}

// FUN_00b02750 @ 0x00b02750 (SporeApp(V2).c:1120224)
uint * FUN_00b02750(uint *param_1, int param_2, uint *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_2 - (int)param_1) / 0x19a8;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if (param_1[iVar1 * 0x66a] < *param_3) {
        param_1 = param_1 + iVar1 * 0x66a + 0x66a;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return param_1;
}

// FUN_00b027b0 @ 0x00b027b0 (SporeApp(V2).c:1120246)
void * FUN_00b027b0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00b01cb0(param_3,param_1);
    }
    param_1 = param_1 + 8;
    param_3 = (void *)((int)param_3 + 0x20);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b027f0 @ 0x00b027f0 (SporeApp(V2).c:1120264)
void * FUN_00b027f0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00b01d30(param_3,param_1);
    param_1 = param_1 + 8;
    param_3 = (void *)((int)param_3 + 0x20);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b02830 @ 0x00b02830 (SporeApp(V2).c:1120280)
void FUN_00b02830(int param_1, int param_2, int param_3, int param_4, int param_5, float *param_6)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  iVar6 = param_4 * 2 + 2;
  if (iVar6 < param_3) {
    fVar1 = param_6[1];
    fVar2 = param_6[2];
    fVar3 = *param_6;
    iVar7 = param_4;
    do {
      iVar4 = *(int *)(param_1 + iVar6 * 4);
      iVar5 = *(int *)(param_1 + -4 + iVar6 * 4);
      fVar10 = fVar2 - *(float *)(iVar4 + 100);
      fVar13 = fVar2 - *(float *)(iVar5 + 100);
      fVar8 = fVar3 - *(float *)(iVar4 + 0x5c);
      fVar9 = fVar1 - *(float *)(iVar4 + 0x60);
      fVar12 = fVar1 - *(float *)(iVar5 + 0x60);
      fVar11 = fVar3 - *(float *)(iVar5 + 0x5c);
      param_4 = iVar6;
      if (fVar10 * fVar10 + fVar8 * fVar8 + fVar9 * fVar9 <
          fVar13 * fVar13 + fVar12 * fVar12 + fVar11 * fVar11) {
        param_4 = iVar6 + -1;
      }
      *(undefined4 *)(param_1 + iVar7 * 4) = *(undefined4 *)(param_1 + param_4 * 4);
      iVar6 = param_4 * 2 + 2;
      iVar7 = param_4;
    } while (iVar6 < param_3);
  }
  if (iVar6 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + -4 + iVar6 * 4);
    param_4 = iVar6 + -1;
  }
  FUN_00b014f0(param_1,param_2,param_4,param_5,param_6);
  return;
}

// FUN_00b02b50 @ 0x00b02b50 (SporeApp(V2).c:1120412)
void * FUN_00b02b50(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -8;
    param_3 = (void *)((int)param_3 + -0x20);
    FUN_00b01d30(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00b02b90 @ 0x00b02b90 (SporeApp(V2).c:1120428) [frame]
void FUN_00b02b90(void *this, undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x38);
  void *this_00;
  int iVar1;
  uint *puVar2;
#define local_38 GHIDRA_FVAR(undefined2, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  puVar2 = (uint *)((int)this + 0x5c);
  this_00 = (void *)FUN_00b3d420();
  iVar1 = FUN_00b90410(this_00,puVar2);
  iVar1 = FUN_00ad2830(iVar1);
  local_34 = *(undefined4 *)((int)this + 0x10);
  iVar1 = *(int *)(iVar1 + 0x6b8);
  local_30 = *(undefined4 *)((int)this + 0x14);
  local_38 = *(undefined2 *)((int)this + 0xc);
  local_2c = *(undefined4 *)((int)this + 0x18);
  local_36 = *(undefined2 *)((int)this + 0xe);
  local_28 = *(undefined4 *)((int)this + 0x1c);
  FUN_0041cb40(local_24,(undefined4 *)((int)this + 0x20));
  FUN_0040ccb0(&local_38,(ushort *)(iVar1 + param_2 * 0x38));
  *param_1 = local_34;
  param_1[1] = local_30;
  param_1[2] = local_2c;
  return;
}
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00b02c40 @ 0x00b02c40 (SporeApp(V2).c:1120463) [vcall_this]
undefined4 * FUN_00b02c40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  undefined4 *puVar1;
  
  *(undefined ***)this = &PTR_FUN_0145c6c0;
  puVar1 = *(undefined4 **)((int)this + 0x34);
  if (puVar1 != (undefined4 *)0x0) {
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  FUN_00e92660(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b02ca0 @ 0x00b02ca0 (SporeApp(V2).c:1120487)
#undef DAT_0167af5c
#undef DAT_0167af60
#undef DAT_0167af64
#define DAT_0167af5c (*(float *)GIMG(0x167af5c))
#define DAT_0167af60 (*(float *)GIMG(0x167af60))
#define DAT_0167af64 (*(int * *)GIMG(0x167af64))
undefined4 * FUN_00b02ca0(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00ac03d0(param_1 + 0xd);
  param_1[0xd] = &PTR_LAB_0145c70c;
  *param_1 = &PTR_FUN_0145c738;
  param_1[1] = &PTR_LAB_0145c728;
  param_1[0x13] = 0xffffffff;
  param_1[0x14] = 0x3a8be428;
  param_1[0x15] = 0;
  *(undefined2 *)((int)param_1 + 0x5a) = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  param_1[0x17] = DAT_0167af5c;
  param_1[0x18] = DAT_0167af60;
  param_1[0x19] = DAT_0167af64;
  param_1[0x1a] = 0x3f800000;
  FUN_0041cb40(param_1 + 0x1b,&DAT_0167b554);
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = param_1 + 0x2f;
  param_1[0x2a] = param_1 + 0x2f;
  param_1[0x2e] = 0;
  param_1[0x2b] = param_1 + 0x67;
  param_1[0x67] = param_1 + 0x6d;
  param_1[0x68] = param_1 + 0x6d;
  param_1[0x6c] = 0;
  param_1[0x69] = param_1 + 0x71;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  return param_1;
}
#undef DAT_0167af5c
#undef DAT_0167af60
#undef DAT_0167af64
#define DAT_0167af5c (*(undefined4 *)GIMG(0x167af5c))
#define DAT_0167af60 (*(undefined4 *)GIMG(0x167af60))
#define DAT_0167af64 (*(undefined4 *)GIMG(0x167af64))

// FUN_00b02db0 @ 0x00b02db0 (SporeApp(V2).c:1120527)
undefined4 * FUN_00b02db0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b01a40(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b02dd0 @ 0x00b02dd0 (SporeApp(V2).c:1120539) [frame, vcall_this]
#undef DAT_0167af5c
#undef DAT_0167af60
#undef DAT_0167af64
#define DAT_0167af5c (*(float *)GIMG(0x167af5c))
#define DAT_0167af60 (*(float *)GIMG(0x167af60))
#define DAT_0167af64 (*(int * *)GIMG(0x167af64))
void FUN_00b02dd0(void *param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  FUN_00b18550(param_1,(int *)0x0);
  *(undefined4 *)((int)param_1 + 0x4c) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x54) = 0;
  puVar5 = &DAT_0167b554;
  puVar6 = (undefined4 *)((int)param_1 + 0x6c);
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  *(undefined4 *)((int)param_1 + 0x68) = 0x3f800000;
  *(undefined4 *)((int)param_1 + 0x5c) = DAT_0167af5c;
  *(undefined4 *)((int)param_1 + 0x60) = DAT_0167af60;
  *(undefined4 *)((int)param_1 + 100) = DAT_0167af64;
  *(undefined2 *)((int)param_1 + 0x58) = 0;
  *(undefined2 *)((int)param_1 + 0x5a) = 0;
  *(undefined4 *)((int)param_1 + 0x90) = 0;
  *(undefined4 *)((int)param_1 + 0x50) = 0x3a8be428;
  if (*(int *)((int)param_1 + 0x1cc) != 0) {
    *(undefined4 *)((int)param_1 + 0x1cc) = 0;
    piVar1 = (int *)((int)param_1 + 0x1d0);
    if (*(int **)((int)param_1 + 0x1d0) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x1d0) + 0xc))((void *)(*(int *)((int)param_1 + 0x1d0)), 1);
      piVar2 = (int *)*piVar1;
      if (piVar2 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (*(int *)((int)param_1 + 0x1cc) == 1) {
      piVar3 = (int *)FUN_0067ddd0();
      piVar2 = (int *)*piVar1;
      if (piVar2 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), DAT_015673c0,DAT_015673c4,piVar1);
    }
    else if (*(int *)((int)param_1 + 0x1cc) == 2) {
      piVar3 = (int *)FUN_0067ddd0();
      piVar2 = (int *)*piVar1;
      if (piVar2 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), DAT_015673c8,DAT_015673cc,piVar1);
    }
    if (*piVar1 != 0) {
      FUN_00434040(&uStack_38);
      uStack_34 = *(undefined4 *)((int)param_1 + 0x5c);
      uStack_2c = *(undefined4 *)((int)param_1 + 100);
      uStack_30 = *(undefined4 *)((int)param_1 + 0x60);
      fStack_28 = *(float *)((int)param_1 + 0x68) * 1.5;
      puVar5 = (undefined4 *)((int)param_1 + 0x6c);
      puVar6 = auStack_24;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      uStack_38 = uStack_38 | 6;
      sStack_36 = sStack_36 + 3;
      (**(code **)(*(int *)*piVar1 + 0x18))((void *)(*piVar1), &uStack_38);
      (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
    }
  }
  piVar1 = *(int **)((int)param_1 + 0x1d0);
  if (piVar1 == (int *)0x0) {
    return;
  }
  *(undefined4 *)((int)param_1 + 0x1d0) = 0;
                    // WARNING: Could not recover jumptable at 0x00b02f93. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))((void *)(piVar1));
  return;
}
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef fStack_28
#undef auStack_24
#undef DAT_0167af5c
#undef DAT_0167af60
#undef DAT_0167af64
#define DAT_0167af5c (*(undefined4 *)GIMG(0x167af5c))
#define DAT_0167af60 (*(undefined4 *)GIMG(0x167af60))
#define DAT_0167af64 (*(undefined4 *)GIMG(0x167af64))

// FUN_00b02fa0 @ 0x00b02fa0
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'float' from type 'int *' @@ local_8c = DAT_0167af64; */
void FUN_00b02fa0_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_00b02fa0_ghidra");
}
#if 0
  void *pvVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint *puVar11;
  uint local_a8;
  int local_a0;
  int local_9c;
  ushort local_98;
  short local_96;
  float local_94;
  float local_90;
  float local_8c;
  undefined4 local_88;
  undefined4 local_84 [9];
  int local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  uint local_44;
  int local_40;
  void *local_3c;
  ushort local_38 [28];
  
  iVar3 = *(int *)(param_1 + 0x54);
  uVar10 = *(undefined4 *)(param_1 + 0x4c);
  uVar9 = *(undefined4 *)(param_1 + 0x50);
  local_a0 = 0;
  local_40 = param_1;
  pvVar1 = (void *)FUN_00b3d3b0();
  piVar2 = FUN_00b2a690(pvVar1,uVar9,uVar10,iVar3);
  if ((piVar2 == (int *)0x0) || (local_a0 = piVar2[4], local_a0 == 0)) {
    if ((*(byte *)(param_1 + 0x90) & 1) == 0) {
      return;
    }
    *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xfffffffe;
  }
  else {
    *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 1;
  }
  puVar11 = (uint *)(param_1 + 0x94);
  pvVar1 = (void *)FUN_00401090();
  pvVar1 = FUN_004df440(pvVar1,puVar11);
  if ((pvVar1 != (void *)0x0) && (iVar3 = FUN_004d9070((int)pvVar1), iVar3 != 0)) {
    local_a8 = 0;
    local_44 = FUN_004d9070((int)pvVar1);
    if (local_44 != 0) {
      local_9c = 0;
      do {
        local_3c = (void *)(*(int *)(param_1 + 0xa4) + local_9c);
        if (*(int *)(param_1 + 0x1c8) != 0) {
          local_94 = DAT_0167af5c;
          local_90 = DAT_0167af60;
          local_98 = 0;
          local_8c = DAT_0167af64;
          local_96 = 0;
          local_88 = 0x3f800000;
          FUN_0041cb40(local_84,&DAT_0167b554);
          if (local_a0 == 0) {
            FUN_00537dc0(&local_98,(ushort *)(*(int *)((int)pvVar1 + 0x6b8) + local_9c));
            local_98 = local_98 | 4;
            local_96 = local_96 + 1;
            local_50 = local_94;
            local_4c = local_90;
            local_48 = local_8c;
          }
          else {
            iVar3 = FUN_00c3e790(local_a0);
            if ((iVar3 != 0) && (*(int *)(iVar3 + 0x17c) != 0)) {
              piVar2 = (int *)FUN_004d9010(pvVar1,iVar3);
              uVar5 = *(uint *)(*piVar2 + local_a8 * 4);
              iVar6 = *(int *)(iVar3 + 0x17c);
              if ((uint)((*(int *)(iVar6 + 0x2e8) - *(int *)(iVar6 + 0x2e4)) / 700) <= uVar5) {
                uVar5 = 0;
              }
              iVar6 = uVar5 * 700 + *(int *)(iVar6 + 0x2e4);
              puVar4 = FUN_0059c190(local_38,(float *)(iVar6 + 0x1c));
              fVar8 = 1.0 / *(float *)(*(int *)(iVar3 + 0x17c) + 0x70);
              local_94 = *(float *)(iVar6 + 0x10);
              local_90 = *(float *)(iVar6 + 0x14);
              local_8c = *(float *)(iVar6 + 0x18);
              puVar7 = local_84;
              for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
                *puVar7 = *puVar4;
                puVar4 = puVar4 + 1;
                puVar7 = puVar7 + 1;
              }
              local_94 = local_94 * fVar8;
              local_90 = local_90 * fVar8;
              local_8c = local_8c * fVar8;
              local_98 = local_98 | 6;
              local_96 = local_96 + 2;
              param_1 = local_40;
              local_5c = local_94;
              local_58 = local_90;
              local_54 = local_8c;
            }
          }
          if (((local_94 != DAT_0167af5c) || (local_90 != DAT_0167af60)) ||
             (local_8c != DAT_0167af64)) {
            iVar6 = FUN_00b3d440();
            sym_1_find_5c3d00((void *)(iVar6 + 0x8080),&local_60,(uint *)(param_1 + 0x1c8));
            iVar3 = local_60;
            if (((local_60 != iVar6 + 0x8084) &&
                (uVar5 = *(uint *)(*(int *)(param_1 + 0x19c) + local_a8 * 4),
                *(int *)(local_60 + 0x30) != 0)) && (uVar5 < *(uint *)(local_60 + 0x18))) {
              FUN_006271a0(local_38,&local_98,(undefined2 *)(param_1 + 0x58));
              FUN_00537dc0((void *)(uVar5 * 0x4c + *(int *)(iVar3 + 0x30)),local_38);
            }
            FUN_00537dc0(local_3c,&local_98);
          }
        }
        local_a8 = local_a8 + 1;
        local_9c = local_9c + 0x38;
      } while (local_a8 < local_44);
    }
  }
  return;
#endif

// FUN_00b03320 @ 0x00b03320 (SporeApp(V2).c:1120769) [frame]
int FUN_00b03320(void *this, undefined4 param_1, uint param_2, uint param_3)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  uint uVar2;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_10 = param_2;
  local_c = param_1;
  FUN_00b02430((void *)((int)this + 0x34),&local_8,&local_10);
  uVar2 = 0;
  piVar1 = local_8;
  while (piVar1 != local_4) {
    piVar1 = eastl_RBTreeIncrement(piVar1);
    uVar2 = uVar2 + 1;
  }
  if (param_3 < uVar2) {
    for (; param_3 != 0; param_3 = param_3 - 1) {
      local_8 = eastl_RBTreeIncrement(local_8);
    }
    return local_8[6];
  }
  return 0;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b033b0 @ 0x00b033b0 (SporeApp(V2).c:1120799) [frame]
void FUN_00b033b0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = param_1;
  iVar3 = FUN_00b03320(this,*(undefined4 *)(param_1 + 0x58),*(uint *)(param_1 + 0x50),
                       *(uint *)(param_1 + 0x54));
  if (iVar3 != 0) {
    uVar6 = 0;
    param_1 = 0;
    uVar7 = __aullshr(0x20,*(uint *)(uVar2 + 0x4c));
    uVar4 = (uint)uVar7 - ((uint)uVar7 >> 1 & 0x55555555);
    uVar4 = (uVar4 >> 2 & 0x33333333) + (uVar4 & 0x33333333);
    local_4 = ((uVar4 >> 4) + uVar4 & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (local_4 != 0) {
      do {
        lVar8 = __allshl((byte)uVar6,0);
        uVar6 = param_1;
        uVar4 = (uint)((ulonglong)lVar8 >> 0x20);
        if ((((uint)lVar8 & *(uint *)(uVar2 + 0x48)) == 0) &&
           ((uVar4 & *(uint *)(uVar2 + 0x4c)) == 0)) {
          *(uint *)(uVar2 + 0x48) = (uint)lVar8 | *(uint *)(uVar2 + 0x48);
          *(uint *)(uVar2 + 0x4c) = uVar4 | *(uint *)(uVar2 + 0x4c);
          uVar4 = *(uint *)(iVar3 + 0x1c8);
          uVar1 = *(uint *)(*(int *)(iVar3 + 0x19c) + param_1 * 4);
          param_1 = uVar4;
          iVar5 = FUN_00b3d440();
          if (((uVar4 != 0) &&
              (((uVar1 != 0xffffffff &&
                (sym_1_find_5c3d00((void *)(iVar5 + 0x8080),&local_8,&param_1), local_8 != iVar5 + 0x8084
                )) && (*(int *)(local_8 + 0x30) != 0)))) && (uVar1 < *(uint *)(local_8 + 0x18))) {
            FUN_00a887b0(*(void **)(local_8 + 0x2c),uVar1,0x3f800000);
          }
        }
        uVar6 = uVar6 + 1;
        param_1 = uVar6;
      } while (uVar6 < local_4);
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00b034f0 @ 0x00b034f0 (SporeApp(V2).c:1120853) [frame]
uint FUN_00b034f0(int *param_1, undefined4 param_2, undefined4 param_3, int param_4, void *param_5)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int iVar3;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = (int *)FUN_00b02430(param_5,local_8,&param_2);
  piVar2 = (int *)*piVar1;
  *param_1 = (int)piVar2;
  piVar1 = (int *)piVar1[1];
  param_1[1] = (int)piVar1;
  iVar3 = 0;
  if (piVar2 != piVar1) {
    do {
      piVar2 = eastl_RBTreeIncrement(piVar2);
      iVar3 = iVar3 + 1;
    } while (piVar2 != piVar1);
    if ((iVar3 != 0) && (piVar2 = (int *)CONCAT31((int3)((uint)piVar2 >> 8),1), iVar3 == param_4)) {
      return (uint)piVar2;
    }
  }
  return (uint)piVar2 & 0xffffff00;
}
#undef local_8

// FUN_00b035b0 @ 0x00b035b0 (SporeApp(V2).c:1120881) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00b035b0_ghidra(int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  uVar2 = param_2;
  uVar1 = *(uint *)(param_2 + 0x14);
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = uVar1;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&param_2,1,0);
  for (piVar3 = *(int **)(uVar2 + 8); piVar3 != (int *)(uVar2 + 4); piVar3 = eastl_RBTreeIncrement(piVar3)) {
    piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    iStack_4 = piVar3[5];
    uStack_8 = piVar3[4];
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_0093ab10(piVar4,&uStack_8,1,0);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    uVar5 = 0;
    if ((int *)piVar3[6] != (int *)0x0) {
      uVar5 = (**(code **)(*(int *)piVar3[6] + 0xc))(0x179c807);
    }
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), uVar5);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x00b03672. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef uStack_8
#undef iStack_4

// FUN_00b03680 @ 0x00b03680 (SporeApp(V2).c:1120920) [vcall_this]
undefined4 * FUN_00b03680(void *this, int param_1)
{
  undefined4 *puVar1;
  
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_0145c668;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0145c658;
  *(undefined2 *)((int)this + 0xc) = *(undefined2 *)(param_1 + 0xc);
  *(undefined2 *)((int)this + 0xe) = *(undefined2 *)(param_1 + 0xe);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  FUN_0041cb40((void *)((int)this + 0x20),(undefined4 *)(param_1 + 0x20));
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)(param_1 + 100);
  puVar1 = *(undefined4 **)(param_1 + 0x68);
  *(undefined4 **)((int)this + 0x68) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)((int)this + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)((int)this + 0x74) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)((int)this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined1 *)((int)this + 0x7c) = *(undefined1 *)(param_1 + 0x7c);
  return this;
}

// FUN_00b03740 @ 0x00b03740 (SporeApp(V2).c:1120959) [vcall_this]
int FUN_00b03740(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  
  FUN_00537dc0((void *)((int)this + 0xc),(ushort *)(param_1 + 0xc));
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)(param_1 + 100);
  piVar1 = *(int **)(param_1 + 0x68);
  piVar2 = *(int **)((int)this + 0x68);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x68) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)((int)this + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)((int)this + 0x74) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)((int)this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined1 *)((int)this + 0x7c) = *(undefined1 *)(param_1 + 0x7c);
  return (int)this;
}

// FUN_00b037e0 @ 0x00b037e0 (SporeApp(V2).c:1120995)
int * FUN_00b037e0(int *param_1, int param_2, int param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x80) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00b03680((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x80;
  }
  return param_1;
}

// FUN_00b03820 @ 0x00b03820 (SporeApp(V2).c:1121010) [vcall_this]
undefined4 * FUN_00b03820(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)((int)this + 0x18);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x28),"Simulator",0);
  }
  else {
    *(undefined4 *)((int)this + 0x18) = *puVar2;
  }
  if (puVar2 + 4 != (undefined4 *)0x0) {
    puVar2[4] = *param_1;
    puVar2[5] = param_1[1];
    puVar1 = (undefined4 *)param_1[2];
    puVar2[6] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  return puVar2;
}

// FUN_00b03880 @ 0x00b03880 (SporeApp(V2).c:1121037)
undefined4 * FUN_00b03880(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x18);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x28),"Simulator",0);
  }
  else {
    *(undefined4 *)((int)this + 0x18) = *puVar1;
  }
  if (puVar1 + 4 != (undefined4 *)0x0) {
    puVar1[4] = *param_1;
    FUN_00b01cb0(puVar1 + 6,param_1 + 2);
  }
  return puVar1;
}

// FUN_00b038e0 @ 0x00b038e0 (SporeApp(V2).c:1121058) [ci_lift, unknown_ret]
undefined4 FUN_00b038e0_ghidra(int *param_1, int *param_2, int param_3, float *param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar1 = param_4[1];
  fVar2 = param_4[2];
  fVar3 = *param_4;
  while( true ) {
    while( true ) {
      iVar4 = *param_1;
      fVar7 = fVar1 - *(float *)(iVar4 + 0x60);
      fVar10 = fVar1 - *(float *)(param_3 + 0x60);
      fVar6 = fVar3 - *(float *)(iVar4 + 0x5c);
      fVar8 = fVar2 - *(float *)(iVar4 + 100);
      fVar11 = fVar2 - *(float *)(param_3 + 100);
      fVar9 = fVar3 - *(float *)(param_3 + 0x5c);
      if (fVar11 * fVar11 + fVar10 * fVar10 + fVar9 * fVar9 <=
          fVar7 * fVar7 + fVar6 * fVar6 + fVar8 * fVar8) break;
      param_1 = param_1 + 1;
    }
    fVar7 = fVar1 - *(float *)(param_3 + 0x60);
    fVar6 = fVar3 - *(float *)(param_3 + 0x5c);
    fVar8 = fVar2 - *(float *)(param_3 + 100);
    do {
      iVar5 = param_2[-1];
      param_2 = param_2 + -1;
      fVar11 = fVar2 - *(float *)(iVar5 + 100);
      fVar10 = fVar1 - *(float *)(iVar5 + 0x60);
      fVar9 = fVar3 - *(float *)(iVar5 + 0x5c);
    } while (fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6 <
             fVar11 * fVar11 + fVar10 * fVar10 + fVar9 * fVar9);
    if (param_2 <= param_1) break;
    *param_1 = *param_2;
    *param_2 = iVar4;
    param_1 = param_1 + 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b03a20 @ 0x00b03a20 (SporeApp(V2).c:1121110) [ci_lift, unknown_ret]
undefined4 FUN_00b03a20_ghidra(int *param_1, int *param_2, int param_3, double param_4_, double param_5_, double param_6_)
{
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  while( true ) {
    while( true ) {
      iVar1 = *param_1;
      fVar4 = param_5 - *(float *)(iVar1 + 0x14);
      fVar7 = param_5 - *(float *)(param_3 + 0x14);
      fVar3 = param_4 - *(float *)(iVar1 + 0x10);
      fVar5 = param_6 - *(float *)(iVar1 + 0x18);
      fVar6 = param_4 - *(float *)(param_3 + 0x10);
      fVar8 = param_6 - *(float *)(param_3 + 0x18);
      if (fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6 <=
          fVar4 * fVar4 + fVar5 * fVar5 + fVar3 * fVar3) break;
      param_1 = param_1 + 1;
    }
    fVar4 = param_5 - *(float *)(param_3 + 0x14);
    fVar3 = param_4 - *(float *)(param_3 + 0x10);
    fVar5 = param_6 - *(float *)(param_3 + 0x18);
    do {
      iVar2 = param_2[-1];
      param_2 = param_2 + -1;
      fVar8 = param_6 - *(float *)(iVar2 + 0x18);
      fVar7 = param_5 - *(float *)(iVar2 + 0x14);
      fVar6 = param_4 - *(float *)(iVar2 + 0x10);
    } while (fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3 <
             fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6);
    if (param_2 <= param_1) break;
    *param_1 = *param_2;
    *param_2 = iVar1;
    param_1 = param_1 + 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b03ca0 @ 0x00b03ca0 (SporeApp(V2).c:1121197)
void * FUN_00b03ca0(int param_1, int param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00b03680(param_3,param_1);
    }
    param_1 = param_1 + 0x80;
    param_3 = (void *)((int)param_3 + 0x80);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b03ce0 @ 0x00b03ce0 (SporeApp(V2).c:1121215)
void FUN_00b03ce0(int param_1, int param_2, float *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  if (1 < iVar3) {
    iVar2 = (iVar3 + -2 >> 1) + 1;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + -1;
      FUN_00b02830(param_1,iVar2,iVar3,iVar2,*(int *)(param_1 + -4 + iVar1),param_3);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00b03d20 @ 0x00b03d20 (SporeApp(V2).c:1121236)
void FUN_00b03d20(int *param_1, int param_2, float *param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_2 - (int)param_1 >> 2;
  if (1 < iVar2) {
    piVar3 = (int *)(param_2 + -4);
    do {
      iVar1 = *piVar3;
      *piVar3 = *param_1;
      FUN_00b02830((int)param_1,0,iVar2 + -1,0,iVar1,param_3);
      piVar3 = piVar3 + -1;
      iVar2 = (4 - (int)param_1) + (int)piVar3 >> 2;
    } while (1 < iVar2);
  }
  return;
}

// FUN_00b03d70 @ 0x00b03d70 (SporeApp(V2).c:1121259)
void FUN_00b03d70(int param_1, int param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 - param_1 >> 2;
  if (1 < iVar2) {
    iVar1 = (iVar2 + -2 >> 1) + 1;
    do {
      iVar1 = iVar1 + -1;
      FUN_00b02930(param_1,iVar1,iVar2,iVar1,*(int *)(param_1 + iVar1 * 4),param_3,param_4,param_5);
    } while (iVar1 != 0);
  }
  return;
}

// FUN_00b03dd0 @ 0x00b03dd0 (SporeApp(V2).c:1121278)
void FUN_00b03dd0(int *param_1, int param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_2 - (int)param_1 >> 2;
  if (1 < iVar2) {
    piVar3 = (int *)(param_2 + -4);
    do {
      iVar1 = *piVar3;
      *piVar3 = *param_1;
      FUN_00b02930((int)param_1,0,iVar2 + -1,0,iVar1,param_3,param_4,param_5);
      piVar3 = piVar3 + -1;
      iVar2 = (4 - (int)param_1) + (int)piVar3 >> 2;
    } while (1 < iVar2);
  }
  return;
}

// FUN_00b03e40 @ 0x00b03e40 (SporeApp(V2).c:1121301)
void FUN_00b03e40(int param_1, int param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 - param_1 >> 2;
  if (1 < iVar2) {
    iVar1 = (iVar2 + -2 >> 1) + 1;
    do {
      iVar1 = iVar1 + -1;
      FUN_00b02a40(param_1,iVar1,iVar2,iVar1,*(float **)(param_1 + iVar1 * 4),param_3,param_4,
                   param_5);
    } while (iVar1 != 0);
  }
  return;
}

// FUN_00b03ea0 @ 0x00b03ea0 (SporeApp(V2).c:1121321)
void FUN_00b03ea0(undefined4 *param_1, int param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = param_2 - (int)param_1 >> 2;
  if (1 < iVar2) {
    puVar3 = (undefined4 *)(param_2 + -4);
    do {
      pfVar1 = (float *)*puVar3;
      *puVar3 = *param_1;
      FUN_00b02a40((int)param_1,0,iVar2 + -1,0,pfVar1,param_3,param_4,param_5);
      puVar3 = puVar3 + -1;
      iVar2 = (4 - (int)param_1) + (int)puVar3 >> 2;
    } while (1 < iVar2);
  }
  return;
}

// FUN_00b03f10 @ 0x00b03f10 (SporeApp(V2).c:1121344)
void * FUN_00b03f10(int param_1, int param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00b03740(param_3,param_1);
    param_1 = param_1 + 0x80;
    param_3 = (void *)((int)param_3 + 0x80);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b03f50 @ 0x00b03f50 (SporeApp(V2).c:1121360)
void * FUN_00b03f50(int param_1, int param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x80;
    param_3 = (void *)((int)param_3 + -0x80);
    FUN_00b03740(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00b03f90 @ 0x00b03f90 (SporeApp(V2).c:1121376)
uint * FUN_00b03f90(void *this, uint *param_1)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = FUN_00b02750(*(uint **)this,(int)puVar1,param_1);
  if (((puVar2 == puVar1) || (*param_1 < *puVar2)) || (puVar2 == puVar2 + 0x66a)) {
    puVar2 = puVar1;
  }
  return puVar2;
}

// FUN_00b03fd0 @ 0x00b03fd0 (SporeApp(V2).c:1121392) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00b03fd0_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00b040cc();
  int iVar1;
  wchar_t *pwVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  wchar_t *pwVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar2 = local_20;
    pwVar8 = local_20;
    if (local_20 == local_1c) {
      pwVar8 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 0x80) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00b040cc: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00ac8050(param_1,(LPCWSTR)0x0);
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00b040cc;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    pwVar8 = pwVar2;
    if (pwVar2 == local_20) {
      pwVar8 = L"list";
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), pwVar8);
    if ((2 < (int)((int)local_20 - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wchar_t *)0x0)) {
      FUN_00f47380((int)pwVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00b04120 @ 0x00b04120 (SporeApp(V2).c:1121466) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00b04120_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00b0421f();
  int iVar1;
  undefined *puVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  undefined *puVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    puVar2 = local_20;
    puVar8 = local_20;
    if (local_20 == local_1c) {
      puVar8 = &DAT_013f6254;
    }
    (**(code **)*param_1)((void *)(param_1), puVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 0x19a8) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00b0421f: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00ac8050(param_1,(LPCWSTR)0x0);
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00b0421f;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    puVar8 = puVar2;
    if (puVar2 == local_20) {
      puVar8 = &DAT_013f6254;
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), puVar8);
    if ((2 < (int)((int)local_20 - (int)puVar2 & 0xfffffffeU)) && (puVar2 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00b04270 @ 0x00b04270 (SporeApp(V2).c:1121540) [ci_lift, unknown_ret]
undefined4 FUN_00b04270_ghidra(int param_1)
{
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(int *)(param_1 + 0x44) = param_1 + 0x5c;
  *(int *)(param_1 + 0x48) = param_1 + 0x5c;
  *(int *)(param_1 + 0x4c) = param_1 + 0x9c;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(int *)(param_1 + 0x9c) = param_1 + 0xb4;
  *(int *)(param_1 + 0xa0) = param_1 + 0xb4;
  *(int *)(param_1 + 0xa4) = param_1 + 0xf4;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(int *)(param_1 + 0xf4) = param_1 + 0x10c;
  *(int *)(param_1 + 0xf8) = param_1 + 0x10c;
  *(int *)(param_1 + 0xfc) = param_1 + 0x14c;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  *(int *)(param_1 + 0x158) = param_1 + 0x170;
  *(int *)(param_1 + 0x15c) = param_1 + 0x170;
  *(int *)(param_1 + 0x160) = param_1 + 0x970;
  *(int *)(param_1 + 0x970) = param_1 + 0x988;
  *(int *)(param_1 + 0x974) = param_1 + 0x988;
  *(undefined4 *)(param_1 + 0x984) = 0;
  *(int *)(param_1 + 0x978) = param_1 + 0x1188;
  *(undefined4 *)(param_1 + 0x119c) = 0;
  *(int *)(param_1 + 0x1188) = param_1 + 0x11a0;
  *(int *)(param_1 + 0x118c) = param_1 + 0x11a0;
  *(int *)(param_1 + 0x1190) = param_1 + 0x19a0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b04350 @ 0x00b04350 (SporeApp(V2).c:1121581) [ci_lift, vcall_unknown_this]
void FUN_00b04350_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00b04350(this,(undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((int *)param_1[6] != (int *)0x0) {
      (**(code **)(*(int *)param_1[6] + 4))();
    }
    if ((param_1 < *(undefined4 **)((int)this + 0x20)) ||
       (*(undefined4 **)((int)this + 0x24) <= param_1)) {
      FUN_00f47380((int)param_1);
      param_1 = puVar1;
    }
    else {
      *param_1 = *(undefined4 *)((int)this + 0x18);
      *(undefined4 **)((int)this + 0x18) = param_1;
      param_1 = puVar1;
    }
  }
  return;
}

// FUN_00b043b0 @ 0x00b043b0 (SporeApp(V2).c:1121608)
void FUN_00b043b0(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar1 = eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  FUN_00b00150(param_2 + 6);
  if ((*(int **)((int)this + 0x20) <= param_2) && (param_2 < *(int **)((int)this + 0x24))) {
    *param_2 = *(int *)((int)this + 0x18);
    *(int **)((int)this + 0x18) = param_2;
    *param_1 = piVar1;
    return;
  }
  FUN_00f47380((int)param_2);
  *param_1 = piVar1;
  return;
}

// FUN_00b04420 @ 0x00b04420 (SporeApp(V2).c:1121630) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00b04420_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00b04420(this,(undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    param_1[6] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    piVar2 = (int *)param_1[10];
    if (piVar2 != (int *)0x0) {
      param_1[10] = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = (int *)param_1[0xb];
    if (piVar2 != (int *)0x0) {
      param_1[0xb] = 0;
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    }
    param_1[0xc] = 0;
    if ((int *)param_1[0xb] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0xb] + 0x38))();
    }
    if ((int *)param_1[10] != (int *)0x0) {
      (**(code **)(*(int *)param_1[10] + 4))();
    }
    if ((param_1 < *(undefined4 **)((int)this + 0x20)) ||
       (*(undefined4 **)((int)this + 0x24) <= param_1)) {
      FUN_00f47380((int)param_1);
      param_1 = puVar1;
    }
    else {
      *param_1 = *(undefined4 *)((int)this + 0x18);
      *(undefined4 **)((int)this + 0x18) = param_1;
      param_1 = puVar1;
    }
  }
  return;
}

// FUN_00b044c0 @ 0x00b044c0 (SporeApp(V2).c:1121675)
int FUN_00b044c0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 << 5,"Simulator",0);
  }
  FUN_00b02710(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00b04520 @ 0x00b04520 (SporeApp(V2).c:1121692)
undefined4 * FUN_00b04520(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = param_1;
  *(undefined ***)this = &PTR_FUN_01411b88;
  *(undefined1 *)((int)this + 4) = *(undefined1 *)(param_1 + 4);
  FUN_00ac20d0((undefined4 *)((int)this + 8),*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 3);
  FUN_0076ffd0(&param_1,*(undefined4 **)(iVar1 + 8),*(undefined4 **)(iVar1 + 0xc),
               *(undefined4 **)((int)this + 8));
  *(int *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(iVar1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(iVar1 + 0x20);
  return this;
}

// FUN_00b04590 @ 0x00b04590 (SporeApp(V2).c:1121711)
void FUN_00b04590(int *param_1, int *param_2, int *param_3, float *param_4)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  FUN_00b03ce0((int)param_1,(int)param_2,param_4);
  for (piVar3 = param_2; piVar3 < param_3; piVar3 = piVar3 + 1) {
    iVar1 = *piVar3;
    iVar2 = *param_1;
    fVar9 = param_4[2] - *(float *)(iVar1 + 100);
    fVar8 = param_4[2] - *(float *)(iVar2 + 100);
    fVar5 = *param_4 - *(float *)(iVar1 + 0x5c);
    fVar4 = *param_4 - *(float *)(iVar2 + 0x5c);
    fVar7 = param_4[1] - *(float *)(iVar1 + 0x60);
    fVar6 = param_4[1] - *(float *)(iVar2 + 0x60);
    if (fVar9 * fVar9 + fVar5 * fVar5 + fVar7 * fVar7 <
        fVar8 * fVar8 + fVar6 * fVar6 + fVar4 * fVar4) {
      *piVar3 = iVar2;
      FUN_00b02830((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,iVar1,param_4);
    }
  }
  FUN_00b03d20(param_1,(int)param_2,param_4);
  return;
}

// FUN_00b04670 @ 0x00b04670 (SporeApp(V2).c:1121746)
void FUN_00b04670(int *param_1, int *param_2, int *param_3, double param_4_, double param_5_, double param_6_)
{
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  int iVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  FUN_00b03d70((int)param_1,(int)param_2,param_4,param_5,param_6);
  for (piVar3 = param_2; piVar3 < param_3; piVar3 = piVar3 + 1) {
    iVar1 = *piVar3;
    iVar2 = *param_1;
    fVar6 = param_6 - *(float *)(iVar1 + 0x18);
    fVar9 = param_6 - *(float *)(iVar2 + 0x18);
    fVar4 = param_4 - *(float *)(iVar1 + 0x10);
    fVar5 = param_5 - *(float *)(iVar1 + 0x14);
    fVar8 = param_5 - *(float *)(iVar2 + 0x14);
    fVar7 = param_4 - *(float *)(iVar2 + 0x10);
    if (fVar6 * fVar6 + fVar4 * fVar4 + fVar5 * fVar5 <
        fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7) {
      *piVar3 = iVar2;
      FUN_00b02930((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,iVar1,param_4,param_5,param_6);
    }
  }
  FUN_00b03dd0(param_1,(int)param_2,param_4,param_5,param_6);
  return;
}

// FUN_00b048f0 @ 0x00b048f0 (SporeApp(V2).c:1121810) [vcall_this]
int FUN_00b048f0(int param_1, int param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_1 != param_2) {
    piVar4 = (int *)(param_1 + 0x1190);
    do {
      piVar1 = (int *)piVar4[1];
      for (piVar3 = (int *)*piVar4; piVar3 < piVar1; piVar3 = piVar3 + 0x20) {
        (**(code **)(*piVar3 + 8))((void *)(piVar3), 0);
      }
      iVar2 = *piVar4;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      piVar1 = (int *)piVar4[-0x205];
      for (piVar3 = (int *)piVar4[-0x206]; piVar3 < piVar1; piVar3 = piVar3 + 0x20) {
        (**(code **)(*piVar3 + 8))((void *)(piVar3), 0);
      }
      iVar2 = piVar4[-0x206];
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      piVar1 = (int *)piVar4[-0x40b];
      for (piVar3 = (int *)piVar4[-0x40c]; piVar3 < piVar1; piVar3 = piVar3 + 0x20) {
        (**(code **)(*piVar3 + 8))((void *)(piVar3), 0);
      }
      iVar2 = piVar4[-0x40c];
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      piVar1 = (int *)piVar4[-0x424];
      for (piVar3 = (int *)piVar4[-0x425]; piVar3 < piVar1; piVar3 = piVar3 + 1) {
        if ((int *)*piVar3 != (int *)0x0) {
          (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
        }
      }
      iVar2 = piVar4[-0x425];
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      piVar1 = (int *)piVar4[-0x43a];
      for (piVar3 = (int *)piVar4[-0x43b]; piVar3 < piVar1; piVar3 = piVar3 + 1) {
        if ((int *)*piVar3 != (int *)0x0) {
          (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
        }
      }
      iVar2 = piVar4[-0x43b];
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      piVar1 = (int *)piVar4[-0x450];
      for (piVar3 = (int *)piVar4[-0x451]; piVar3 < piVar1; piVar3 = piVar3 + 1) {
        if ((int *)*piVar3 != (int *)0x0) {
          (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
        }
      }
      iVar2 = piVar4[-0x451];
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      param_3 = param_3 + 0x19a8;
      param_1 = param_1 + 0x19a8;
      piVar4 = piVar4 + 0x66a;
    } while (param_1 != param_2);
  }
  return param_3;
}

// FUN_00b04aa0 @ 0x00b04aa0 (SporeApp(V2).c:1121885) [frame, vcall_this]
void FUN_00b04aa0(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  byte *pbVar1;
  uint uVar2;
  uint *puVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar6 = param_1;
  pbVar1 = (byte *)(param_1 + 0x30);
  uVar2 = *(uint *)(param_1 + 0x20);
  piVar5 = (int *)(param_1 + 8);
  GHIDRA_PART(uchar, param_1, 0) = *pbVar1 & 1;
  if ((*piVar5 != 0) || ((*pbVar1 & 1) != 0)) {
    puVar7 = *(uint **)((int)this + 0x1e5f4);
    local_4 = uVar2;
    puVar3 = FUN_00b02750(*(uint **)((int)this + 0x1e5f0),(int)puVar7,&local_4);
    if ((puVar3 != puVar7) && ((*puVar3 <= uVar2 && (puVar3 != puVar3 + 0x66a)))) {
      puVar7 = puVar3;
    }
    if (puVar7 != *(uint **)((int)this + 0x1e5f4)) {
      pvVar4 = (void *)FUN_00b3d3b0();
      puVar3 = (uint *)FUN_00b2b1e0(pvVar4,iVar6);
      if (puVar3 != (uint *)0x0) {
        pvVar4 = (void *)FUN_00b3d420();
        piVar5 = (int *)FUN_00b90410(pvVar4,puVar3);
        if (piVar5 != (int *)0x0) {
          iVar6 = FUN_00b8f860((int)piVar5);
          if (iVar6 == 0x29c388a) {
            puVar7 = puVar7 + 0xd;
          }
          else if (iVar6 == 0x3a8be428) {
            puVar7 = puVar7 + 10;
          }
          else {
            if (iVar6 != 0x6d60a1cc) {
              return;
            }
            puVar7 = puVar7 + 0x10;
          }
          if (puVar7 != (uint *)0x0) {
            if ((byte)param_1 != 0) {
              *puVar7 = 0;
              puVar7[1] = 0;
              puVar7[2] = 0;
              return;
            }
            puVar3 = (uint *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
            *puVar7 = *puVar3;
            puVar7[1] = puVar3[1];
            puVar7[2] = puVar3[2];
          }
        }
      }
    }
  }
  return;
}
#undef local_4

// FUN_00b04ba0 @ 0x00b04ba0 (SporeApp(V2).c:1121950)
uint * FUN_00b04ba0(void *this, uint param_1, int param_2)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 0x1e5f4);
  puVar2 = FUN_00b02750(*(uint **)((int)this + 0x1e5f0),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 0x66a)) {
    puVar2 = puVar1;
  }
  if (puVar2 != puVar1) {
    if (param_2 == 0x29c388a) {
      return puVar2 + 0x29;
    }
    if (param_2 == 0x3a8be428) {
      return puVar2 + 0x13;
    }
    if (param_2 == 0x6d60a1cc) {
      return puVar2 + 0x3f;
    }
  }
  return (uint *)0x0;
}

// FUN_00b04c20 @ 0x00b04c20 (SporeApp(V2).c:1121977)
undefined4 FUN_00b04c20(void *this, uint param_1, int param_2, uint param_3)
{
  uint *puVar1;
  
  puVar1 = FUN_00b04ba0(this,param_1,param_2);
  if (puVar1 != (uint *)0x0) {
    if (param_3 < (uint)((int)(puVar1[1] - *puVar1) >> 2)) {
      return *(undefined4 *)(*puVar1 + param_3 * 4);
    }
  }
  return 0;
}

// FUN_00b04c50 @ 0x00b04c50 (SporeApp(V2).c:1121993)
void FUN_00b04c50(void *this, uint param_1)
{
  int iVar1;
  undefined2 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x38) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined2 *)0x0;
    }
    else {
      puVar2 = (undefined2 *)DoAllocateBuckets_e68c90(param_1 * 0x38,"Simulator",0);
    }
    EA_Swarm_cTransform_283de0(*(undefined2 **)this,*(undefined2 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined2 **)this = puVar2;
    *(undefined2 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0x38) * 0x1c;
    *(undefined2 **)((int)this + 8) = puVar2 + param_1 * 0x1c;
  }
  return;
}

// FUN_00b04e00 @ 0x00b04e00 (SporeApp(V2).c:1122021) [vcall_this]
void FUN_00b04e00(int *param_1, undefined4 *param_2)
{
  void *_Src;
  void *_Dst;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *this;
  int *piVar3;
  undefined4 *puVar4;
  
  this = param_2;
  _Src = (void *)param_2[1];
  _Dst = (void *)*param_2;
  memcpy(_Dst,_Src,0);
  piVar2 = param_1;
  this[1] = this[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  param_2 = (undefined4 *)0x0;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,(uint *)&param_2,1,0);
  FUN_004e0880(this,(uint)param_2);
  puVar4 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      piVar3 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
      FUN_0093a780(piVar3,(uint *)&param_1,1,0);
      puVar1 = (undefined4 *)this[1];
      if (puVar1 < (undefined4 *)this[2]) {
        this[1] = puVar1 + 1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = param_1;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30(this,puVar1,&param_1);
      }
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    } while (puVar4 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00b04ecc. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  return;
}

// FUN_00b04ed0 @ 0x00b04ed0 (SporeApp(V2).c:1122070) [ci_lift, vcall_unknown_this]
void FUN_00b04ed0_ghidra(void *this, int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  
  if ((param_2 == *(int **)((int)this + 8)) && (piVar1 = (int *)((int)this + 4), param_3 == piVar1))
  {
    FUN_00b04350(this,*(undefined4 **)((int)this + 0xc));
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined1 *)((int)this + 0x10) = 0;
    *(undefined4 *)((int)this + 0x14) = 0;
    *(int **)((int)this + 8) = piVar1;
    *piVar1 = (int)piVar1;
    *param_1 = (int)piVar1;
    return;
  }
  if (param_2 != param_3) {
    piVar1 = param_2;
    do {
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
      param_2 = eastl_RBTreeIncrement(piVar1);
      RBTreeErase(piVar1,(int *)((int)this + 4));
      if ((int *)piVar1[6] != (int *)0x0) {
        (**(code **)(*(int *)piVar1[6] + 4))();
      }
      if ((piVar1 < *(int **)((int)this + 0x20)) || (*(int **)((int)this + 0x24) <= piVar1)) {
        FUN_00f47380((int)piVar1);
      }
      else {
        *piVar1 = *(int *)((int)this + 0x18);
        *(int **)((int)this + 0x18) = piVar1;
      }
      piVar1 = param_2;
    } while (param_2 != param_3);
  }
  *param_1 = (int)param_2;
  return;
}

// FUN_00b04f70 @ 0x00b04f70 (SporeApp(V2).c:1122111)
void FUN_00b04f70(void *this, undefined4 *param_1, uint *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = (undefined4 *)((int)this + 4);
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)((int)this + 0xc);
    do {
      puVar3 = puVar1;
      if (((uint)puVar3[5] < param_2[1]) ||
         (((uint)puVar3[5] <= param_2[1] && ((uint)puVar3[4] <= *param_2)))) {
        puVar1 = (undefined4 *)*puVar3;
      }
      else {
        puVar1 = (undefined4 *)puVar3[1];
      }
    } while (puVar1 != (undefined4 *)0x0);
  }
  if (puVar3 != (undefined4 *)((int)this + 4)) {
    if (((uint)puVar3[5] <= param_2[1]) &&
       ((param_2[1] != puVar3[5] || ((uint)puVar3[4] <= *param_2)))) {
      iVar4 = 1;
      goto LAB_00b04fca;
    }
  }
  iVar4 = 0;
LAB_00b04fca: ;
  piVar2 = FUN_00b03820(this,param_2);
  eastl_RBTreeInsert(piVar2,puVar3,(undefined4 *)((int)this + 4),iVar4);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return;
}

// FUN_00b05000 @ 0x00b05000 (SporeApp(V2).c:1122151)
undefined4 * FUN_00b05000(void *this, int *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = FUN_00b03880(this,param_1 + 4);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = param_2;
  *(char *)(puVar1 + 3) = (char)param_1[3];
  if ((int *)*param_1 != (int *)0x0) {
    puVar2 = FUN_00b05000(this,(int *)*param_1,puVar1);
    *puVar1 = puVar2;
  }
  puVar2 = (undefined4 *)param_1[1];
  puVar4 = puVar1;
  if (puVar2 != (undefined4 *)0x0) {
    do {
      puVar3 = *(undefined4 **)((int)this + 0x18);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x28),"Simulator",0);
      }
      else {
        *(undefined4 *)((int)this + 0x18) = *puVar3;
      }
      if (puVar3 + 4 != (undefined4 *)0x0) {
        puVar3[4] = puVar2[4];
        FUN_00b01cb0(puVar3 + 6,puVar2 + 6);
      }
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = puVar4;
      *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(puVar2 + 3);
      puVar4[1] = puVar3;
      if ((int *)*puVar2 != (int *)0x0) {
        puVar4 = FUN_00b05000(this,(int *)*puVar2,puVar3);
        *puVar3 = puVar4;
      }
      puVar2 = (undefined4 *)puVar2[1];
      puVar4 = puVar3;
    } while (puVar2 != (undefined4 *)0x0);
    return puVar1;
  }
  return puVar1;
}

// FUN_00b050e0 @ 0x00b050e0 (SporeApp(V2).c:1122202)
void FUN_00b050e0(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar5 = true;
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      piVar4 = piVar2;
      bVar5 = *param_2 < (uint)piVar4[4];
      if (bVar5) {
        piVar2 = (int *)piVar4[1];
      }
      else {
        piVar2 = (int *)*piVar4;
      }
    } while (piVar2 != (int *)0x0);
  }
  piVar2 = piVar4;
  if (bVar5) {
    if (piVar4 == *(int **)((int)this + 8)) {
      if ((piVar4 == piVar1) || (local_4 = 1, *param_2 < (uint)piVar4[4])) {
        local_4 = 0;
      }
      piVar2 = FUN_00b03880(this,param_2);
      eastl_RBTreeInsert(piVar2,piVar4,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar2;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    piVar2 = eastl_RBTreeDecrement(piVar4);
  }
  if ((uint)piVar2[4] < *param_2) {
    if ((piVar4 == piVar1) || (*param_2 < (uint)piVar4[4])) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    piVar2 = FUN_00b03880(this,param_2);
    eastl_RBTreeInsert(piVar2,piVar4,piVar1,iVar3);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar2;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *param_1 = piVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}

// FUN_00b051f0 @ 0x00b051f0 (SporeApp(V2).c:1122264) [vcall_this]
void FUN_00b051f0(uint param_1, uint param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  if (param_1 < param_2) {
    piVar5 = (int *)(param_1 + 0x1190);
    iVar3 = ((param_2 - param_1) - 1) / 0x19a8 + 1;
    do {
      piVar1 = (int *)piVar5[1];
      for (piVar4 = (int *)*piVar5; piVar4 < piVar1; piVar4 = piVar4 + 0x20) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4), 0);
      }
      iVar2 = *piVar5;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      piVar1 = (int *)piVar5[-0x205];
      for (piVar4 = (int *)piVar5[-0x206]; piVar4 < piVar1; piVar4 = piVar4 + 0x20) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4), 0);
      }
      iVar2 = piVar5[-0x206];
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      piVar1 = (int *)piVar5[-0x40b];
      for (piVar4 = (int *)piVar5[-0x40c]; piVar4 < piVar1; piVar4 = piVar4 + 0x20) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4), 0);
      }
      iVar2 = piVar5[-0x40c];
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      piVar1 = (int *)piVar5[-0x424];
      for (piVar4 = (int *)piVar5[-0x425]; piVar4 < piVar1; piVar4 = piVar4 + 1) {
        if ((int *)*piVar4 != (int *)0x0) {
          (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
        }
      }
      iVar2 = piVar5[-0x425];
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      piVar1 = (int *)piVar5[-0x43a];
      for (piVar4 = (int *)piVar5[-0x43b]; piVar4 < piVar1; piVar4 = piVar4 + 1) {
        if ((int *)*piVar4 != (int *)0x0) {
          (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
        }
      }
      iVar2 = piVar5[-0x43b];
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      piVar1 = (int *)piVar5[-0x450];
      for (piVar4 = (int *)piVar5[-0x451]; piVar4 < piVar1; piVar4 = piVar4 + 1) {
        if ((int *)*piVar4 != (int *)0x0) {
          (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
        }
      }
      iVar2 = piVar5[-0x451];
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      piVar5 = piVar5 + 0x66a;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

// FUN_00b053b0 @ 0x00b053b0 (SporeApp(V2).c:1122340)
int FUN_00b053b0(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 << 7,"Simulator",0);
  }
  FUN_00b037e0(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00b05410 @ 0x00b05410 (SporeApp(V2).c:1122357)
void FUN_00b05410(int *param_1, int *param_2, int param_3, float *param_4)
{
  uint uVar1;
  int *piVar2;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    piVar2 = FUN_00b00cd0(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1,param_4);
    piVar2 = (int *)FUN_00b038e0(param_1,param_2,*piVar2,param_4);
    param_3 = param_3 + -1;
    FUN_00b05410(piVar2,param_2,param_3,param_4);
    uVar1 = (int)piVar2 - (int)param_1;
    param_2 = piVar2;
  }
  if (param_3 == 0) {
    FUN_00b04590(param_1,param_2,param_2,param_4);
  }
  return;
}

// FUN_00b054a0 @ 0x00b054a0 (SporeApp(V2).c:1122382)
void FUN_00b054a0(int *param_1, int *param_2, int param_3, double param_4_, double param_5_, double param_6_)
{
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  uint uVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    fVar3 = param_4;
    fVar4 = param_5;
    fVar5 = param_6;
    piVar2 = FUN_00b00f50(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1,param_4,param_5,param_6);
    piVar2 = (int *)FUN_00b03a20(param_1,param_2,*piVar2,fVar3,fVar4,fVar5);
    param_3 = param_3 + -1;
    FUN_00b054a0(piVar2,param_2,param_3,param_4,param_5,param_6);
    uVar1 = (int)piVar2 - (int)param_1;
    param_2 = piVar2;
  }
  if (param_3 == 0) {
    FUN_00b04670(param_1,param_2,param_2,param_4,param_5,param_6);
  }
  return;
}

// FUN_00b056e0 @ 0x00b056e0 (SporeApp(V2).c:1122447)
int * FUN_00b056e0(int *param_1, int param_2, int param_3, int param_4)
{
  undefined4 *this;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x24) {
    this = (undefined4 *)*param_1;
    if (this != (undefined4 *)0x0) {
      FUN_00b04520(this,param_2);
      *this = &PTR_FUN_0145c650;
    }
    *param_1 = *param_1 + 0x24;
  }
  return param_1;
}

// FUN_00b05730 @ 0x00b05730 (SporeApp(V2).c:1122466)
void FUN_00b05730(undefined4 *param_1, int param_2, int param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_00b04520(param_1,param_3);
      *param_1 = &PTR_FUN_0145c650;
    }
    param_1 = param_1 + 9;
  }
  return;
}

// FUN_00b05770 @ 0x00b05770 (SporeApp(V2).c:1122481)
undefined4 * FUN_00b05770(int param_1, int param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      FUN_00b04520(param_3,param_1);
      *param_3 = &PTR_FUN_0145c650;
    }
    param_1 = param_1 + 0x24;
    param_3 = param_3 + 9;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b057b0 @ 0x00b057b0 (SporeApp(V2).c:1122500) [vcall_this]
void FUN_00b057b0(int *param_1)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_1[1] - *param_1 >> 2;
  uVar4 = 0;
  if (uVar3 != 0) {
    do {
      iVar1 = *(int *)(*param_1 + uVar4 * 4);
      piVar2 = *(int **)(iVar1 + 0x68);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(iVar1 + 0x68) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      uVar4 = uVar4 + 1;
      *(undefined1 *)(iVar1 + 0x7c) = 1;
    } while (uVar4 < uVar3);
  }
  FUN_00e25bd0(param_1,(int *)*param_1,(int *)param_1[1]);
  return;
}

// FUN_00b058a0 @ 0x00b058a0 (SporeApp(V2).c:1122528)
undefined4 FUN_00b058a0(int param_1)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  void *this;
  uint *puVar4;
  
  uVar1 = *(uint *)(param_1 + 0x160);
  iVar2 = *(int *)(param_1 + 0x158);
  uVar3 = *(uint *)(param_1 + 0x15c);
  this = (void *)FUN_00b3d440();
  puVar4 = FUN_00b04ba0(this,uVar3,iVar2);
  if ((puVar4 != (uint *)0x0) && (uVar1 < (uint)((int)(puVar4[1] - *puVar4) >> 2))) {
    return *(undefined4 *)(*puVar4 + uVar1 * 4);
  }
  return 0;
}

// FUN_00b058f0 @ 0x00b058f0 (SporeApp(V2).c:1122550)
uint FUN_00b058f0(int param_1)
{
  int iVar1;
  uint uVar2;
  void *this;
  uint *puVar3;
  uint uVar4;
  ulonglong uVar5;
  
  uVar4 = *(uint *)(param_1 + 0x54);
  iVar1 = *(int *)(param_1 + 0x50);
  uVar2 = *(uint *)(param_1 + 0x4c);
  this = (void *)FUN_00b3d440();
  puVar3 = FUN_00b04ba0(this,uVar2,iVar1);
  if (((puVar3 != (uint *)0x0) && (uVar4 < (uint)((int)(puVar3[1] - *puVar3) >> 2))) &&
     (iVar1 = *(int *)(*puVar3 + uVar4 * 4), iVar1 != 0)) {
    uVar5 = __aullshr(0x20,*(uint *)(iVar1 + 0x4c));
    uVar4 = (uint)uVar5 - ((uint)uVar5 >> 1 & 0x55555555);
    uVar4 = (uVar4 >> 2 & 0x33333333) + (uVar4 & 0x33333333);
    return ((uVar4 >> 4) + uVar4 & 0xf0f0f0f) * 0x1010101 >> 0x18;
  }
  return 0;
}

// BitRec_F05980 @ 0x00b05980 (SporeApp(V2).c:1122577)
uint BitRec_F05980(int param_1)
{
  int iVar1;
  uint uVar2;
  void *this;
  uint *puVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 0x54);
  iVar1 = *(int *)(param_1 + 0x50);
  uVar2 = *(uint *)(param_1 + 0x4c);
  this = (void *)FUN_00b3d440();
  puVar3 = FUN_00b04ba0(this,uVar2,iVar1);
  if (((puVar3 != (uint *)0x0) && (uVar4 < (uint)((int)(puVar3[1] - *puVar3) >> 2))) &&
     (iVar1 = *(int *)(*puVar3 + uVar4 * 4), iVar1 != 0)) {
    uVar4 = *(uint *)(iVar1 + 0x48);
    uVar4 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar4 = (uVar4 >> 2 & 0x33333333) + (uVar4 & 0x33333333);
    return ((uVar4 >> 4) + uVar4 & 0xf0f0f0f) * 0x1010101 >> 0x18;
  }
  return 0;
}

// FUN_00b05a00 @ 0x00b05a00 (SporeApp(V2).c:1122603) [frame]
#undef DAT_0167af5c
#undef DAT_0167af60
#undef DAT_0167af64
#define DAT_0167af5c (*(float *)GIMG(0x167af5c))
#define DAT_0167af60 (*(float *)GIMG(0x167af60))
#define DAT_0167af64 (*(int * *)GIMG(0x167af64))
undefined4 * FUN_00b05a00(void *this, undefined4 *param_1, uint param_2)
{
  GHIDRA_FRAME(0x38);
  uint uVar1;
#define local_38 GHIDRA_FARR(undefined2, [2], 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
  
  *param_1 = DAT_0167af5c;
  param_1[1] = DAT_0167af60;
  param_1[2] = DAT_0167af64;
  uVar1 = FUN_00b058f0((int)this);
  if (param_2 < uVar1) {
    FUN_006271a0(local_38,(ushort *)(*(int *)((int)this + 0xa4) + param_2 * 0x38),
                 (undefined2 *)((int)this + 0x58));
    *param_1 = local_34;
    param_1[1] = local_30;
    param_1[2] = local_2c;
  }
  return param_1;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef DAT_0167af5c
#undef DAT_0167af60
#undef DAT_0167af64
#define DAT_0167af5c (*(undefined4 *)GIMG(0x167af5c))
#define DAT_0167af60 (*(undefined4 *)GIMG(0x167af60))
#define DAT_0167af64 (*(undefined4 *)GIMG(0x167af64))

// FUN_00b05a80 @ 0x00b05a80 (SporeApp(V2).c:1122628) [frame]
void * FUN_00b05a80(void *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14[0] = 0;
  eastl_fixed_pool_base_init(local_14,(int)param_1 + 0x2c,0x8000,0x20,8);
  local_8 = (int)param_1 + 0x802c;
  local_4 = 0x20;
  local_c = (int)param_1 + 0x2c;
  FUN_00b005a0(param_1,local_14);
  return param_1;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_00b05ae0 @ 0x00b05ae0 (SporeApp(V2).c:1122647) [frame]
void * FUN_00b05ae0(void *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14[0] = 0;
  eastl_fixed_pool_base_init(local_14,(int)param_1 + 0x2c,0xe000,0x38,8);
  local_8 = (int)param_1 + 0xe02c;
  local_4 = 0x38;
  local_c = (int)param_1 + 0x2c;
  FUN_00b00680(param_1,local_14);
  return param_1;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4
